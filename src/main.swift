import Foundation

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
    class AST {}

    class NumberAST: AST {
        let val: Double
        init(V: Double) { self.val = V }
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
        let args: [AST]

        init(str: String, args: [AST]) {
            self.name = str
            self.args = args
        }

        func getName() -> String {
            return self.name
        }
    }

    class FunctionAST: AST {
        let proto: PrototypeAST 
        let body: [AST]

        init(proto: PrototypeAST, body: [AST]) {
            self.proto = proto 
            self.body = body
        }
    }
}

@main
struct Kaleidoscope {
    static func main() {
        print("Hello, Swift!")
    }
}
