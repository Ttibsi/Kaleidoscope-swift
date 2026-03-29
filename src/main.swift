import Foundation
import LLVM_C

func getchar() throws -> Character? {
    let data = try FileHandle.standardInput.read(upToCount: 1)
    guard let byte = data?.first else { return nil }
    let scalar = UnicodeScalar(byte)
    return Character(scalar)
}

struct Lexer {
    var identifierStr = ""
    var numVal: Float = 0.0

    enum TokenRaw: Int {
        case eof        = -1
        case `def`      = -2
        case extern     = -3
        case identifier = -4
        case number     = -5
    }

    enum Token {
        case raw(TokenRaw)
        case character(Int)   // ASCII code
        case invalid

        init(raw: Int) {
            if let known = TokenRaw(rawValue: raw) {
                self = .raw(known)
            } else if (0...255).contains(raw) {
                self = .character(raw)
            } else {
                self = .invalid
            }
        }

        static func construct()  -> Token {
            return Token(raw: -1)
        }

        func asChar() -> Character? {
            guard case let .character(code) = self,
            let scalar = UnicodeScalar(code) else { return nil }
            return Character(scalar)
        }

        func equals(_ ch: Character) -> Bool {
            return asChar() == ch
        }

        func ne(_ ch: Character) -> Bool {
            return asChar() != ch
        }
    }


    mutating func getTok() throws -> Token {
        var last: Character = " "
        while (last.isWhitespace) {
            last = try! getchar()!

            if (last.isLetter) {
                identifierStr.append(last)
                last = try! getchar()!

                while (last.isLetter) {
                    identifierStr.append(last)
                    last = try! getchar()!
                }

                if (identifierStr == "def") { return Token(raw: -2) }
                if (identifierStr == "extern") { return Token(raw: -3) }
                return Token(raw: -4)
            }

            if (last.isNumber) {
                var numStr: String = ""

                repeat {
                    numStr.append(last)
                    last = try! getchar()!
                } while(last.isNumber || last == ".")

                numVal = Float(numStr)!
                return Token(raw: -5)
            }


            // Comment
            if (last == "#") {
                repeat {
                    guard let ch = try getchar() else { return Token(raw: -1) }
                    last = ch
                } while last != "\n" && last != "\r"

                return try! getTok()
            }
        }

        return Token(raw: Int(last.asciiValue!))
    }
}

struct Parser {
    var L: Lexer
    var curTok: Lexer.Token

    let precedence: [Character: Int] = [
        "<": 10,
        "+": 20,
        "-": 30,
        "*": 40
    ]

    var ctx: LLVMContext

    class AST {
        func codegen() -> Value {}
    }

    class NumberAST: AST {
        let val: Double
        init(val: Double) { self.val = val }
        override func codegen() -> Value {}
    }

    class VariableAST: AST {
        let name: String
        init(str: String) { self.name = str }
    }

    class BinOpAST: AST {
        let op: Character
        let left: AST
        let right: AST

        init(op: Character, left: AST, right: AST) {
            self.op    = op
            self.left  = left
            self.right = right
        }
    }

    class CallAST: AST {
        let callee: String
        let args: [AST]

        init(str: String, args: [AST]) {
            self.callee = str
            self.args = args
        }
    }

    class PrototypeAST: AST {
        let name: String
        let args: [String]

        init(str: String, args: [String]) {
            self.name = str
            self.args = args
        }

        func getName() -> String {
            return self.name
        }
    }

    class FunctionAST: AST {
        let proto: PrototypeAST
        let body: AST

        init(proto: PrototypeAST, body: AST) {
            self.proto = proto
            self.body = body
        }
    }

    init() {
        self.L = Lexer()
        self.curTok = Lexer.Token.construct()
    }

    mutating func getNextTok() {
        self.curTok = try! self.L.getTok()
    }

    func logError(msg: String) -> AST?{
        print("ERROR: \(msg)")
        return Optional.none
    }

    func logErrorP(msg: String) -> AST? {
        return logError(msg: msg)
    }

    func logErrorV(msg: String) -> AST?{
        return logError(msg: msg)
    }

    mutating func parseNumber() -> AST {
        let ret = NumberAST(val: Double(self.L.numVal))
        getNextTok()
        return ret
    }

    mutating func parseBinRHS(prec: Int, lhs: AST) -> AST? {
        var lhs = lhs
        while (true) {
            let tokPrec = getPrec()
            if (tokPrec < prec) { return lhs }

            let binOp = curTok.asChar()
            getNextTok()

            let rhs = parsePrimary()
            if (rhs == nil) { return Optional.none }

            let next = getPrec()
            if (tokPrec < next) {
                lhs = BinOpAST(op: binOp!, left: lhs, right: rhs!)
            }
        }
    }

    mutating func parseExpression() -> AST? {
        if let lhs = parsePrimary() {
            return parseBinRHS(prec: 0, lhs: lhs)
        }

        return Optional.none

    }

    mutating func parseParen() -> AST? {
        getNextTok()
        if let V = parseExpression() {
            if (curTok.ne(")")) { return logError(msg: "Expected ')'") }

            getNextTok()
            return V;

        } else {
            return Optional.none
        }
    }

    mutating func parseIdentifier() -> AST? {
        let idName = self.L.identifierStr
        getNextTok()

        if (curTok.ne("(")) { return VariableAST(str: idName) }
        getNextTok()

        var args: [AST] = []
        if (curTok.ne(")")) {
            while (true) {
                if let arg = parseExpression() {
                    args.append(arg)
                } else {
                    return Optional.none
                }

                if (curTok.equals(")")) { break }
                if (curTok.ne(",")) { return logError(msg: "Expected ')' or ',' in arg list") }
                getNextTok()
            }
        }

        getNextTok()
        return CallAST(str: idName, args: args)
    }

    mutating func parsePrimary() -> AST? {
        switch curTok {
            case .raw(let raw) where raw == .identifier:
                return parseIdentifier()
            case .raw(let raw) where raw == .number:
                return parseNumber()
            case .character(let code) where code == Int("("):
                return parseParen()
            default:
                return logError(msg: "Unknown token")
        }
    }

    func getPrec() -> Int {
        if (!curTok.asChar()!.isLetter) { return -1 }
        if let val = precedence[curTok.asChar()!] {
            return val;
        } else {
            return -1
        }
    }

    mutating func parsePrototype() -> AST? {
        if case .raw(let raw) = curTok, raw == .identifier {
            let fnName = self.L.identifierStr

            getNextTok()
            if (curTok.ne("(")) { return logErrorP(msg: "Expected '(' in prototype") }

            var args: [String] = []
            while (true) {
                getNextTok()
                if case .raw(let raw) = curTok, raw == .identifier {
                    args.append(self.L.identifierStr)
                }

            }
            if (curTok.ne(")")) { return logErrorP(msg: "Expected ')' in prototype") }
            getNextTok()
            return PrototypeAST(str: fnName, args: args)

        } else {
            return logErrorP(msg: "Expected function name in prototype")
        }
    }

    mutating func parseFunction() -> AST? {
        getNextTok()
        if let proto = parsePrototype() {
            if let E = parseExpression() {
                return FunctionAST(proto:proto as! PrototypeAST, body:E)
            }
        }

        return Optional.none
    }

    mutating func parseExtern() -> AST? {
        getNextTok()
        return parsePrototype()
    }

    mutating func parseTopLevelExpr() -> AST? {
        if let E = parseExpression() {
            let proto = PrototypeAST(str: "__anonymous__", args: [])
            return FunctionAST(proto: proto, body: E)
        }

        return Optional.none
    }

    func handleDefinition() {}
    func handleTopLevelExpression() {}
    func handleExtern() {}

    func mainloop() {
        while (true) {
            print("Ready> ")

            switch (curTok) {
                case .raw(.eof):
                    return

                case .character(let code) where code == Int(";"):
                    let _ = try! getchar()!
                    break

                case .raw(.def):
                    handleDefinition()
                    break

                case .raw(.extern):
                    handleExtern()
                    break

                default:
                    handleTopLevelExpression()
                    break
            }
        }
    }
}

func main() {
    print("Hello, Swift!")
}
