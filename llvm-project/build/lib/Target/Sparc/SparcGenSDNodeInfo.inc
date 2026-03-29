/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target SDNode descriptions                                                 *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|* From: Sparc.td                                                             *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_SDNODE_ENUM
#undef GET_SDNODE_ENUM

namespace llvm::SPISD {

enum GenNodeType : unsigned {
  BPICC = ISD::BUILTIN_OP_END,
  BPXCC,
  BRFCC,
  BRFCC_V9,
  BRICC,
  BR_REG,
  CALL,
  CMPFCC,
  CMPFCC_V9,
  CMPICC,
  FLUSHW,
  FTOI,
  FTOX,
  GLOBAL_BASE_REG,
  Hi,
  ITOF,
  LOAD_GDOP,
  Lo,
  RET_GLUE,
  SELECT_FCC,
  SELECT_ICC,
  SELECT_REG,
  SELECT_XCC,
  TAIL_CALL,
  TLS_ADD,
  TLS_CALL,
  TLS_LD,
  XTOF,
};

static constexpr unsigned GENERATED_OPCODE_END = XTOF + 1;

} // namespace llvm::SPISD

#endif // GET_SDNODE_ENUM

#ifdef GET_SDNODE_DESC
#undef GET_SDNODE_DESC

namespace llvm {


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
static constexpr char SparcSDNodeNamesStorage[] =
  "\0"
  "SPISD::BPICC\0"
  "SPISD::BPXCC\0"
  "SPISD::BRFCC\0"
  "SPISD::BRFCC_V9\0"
  "SPISD::BRICC\0"
  "SPISD::BR_REG\0"
  "SPISD::CALL\0"
  "SPISD::CMPFCC\0"
  "SPISD::CMPFCC_V9\0"
  "SPISD::CMPICC\0"
  "SPISD::FLUSHW\0"
  "SPISD::FTOI\0"
  "SPISD::FTOX\0"
  "SPISD::GLOBAL_BASE_REG\0"
  "SPISD::Hi\0"
  "SPISD::ITOF\0"
  "SPISD::LOAD_GDOP\0"
  "SPISD::Lo\0"
  "SPISD::RET_GLUE\0"
  "SPISD::SELECT_FCC\0"
  "SPISD::SELECT_ICC\0"
  "SPISD::SELECT_REG\0"
  "SPISD::SELECT_XCC\0"
  "SPISD::TAIL_CALL\0"
  "SPISD::TLS_ADD\0"
  "SPISD::TLS_CALL\0"
  "SPISD::TLS_LD\0"
  "SPISD::XTOF\0"
  ;
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

static constexpr llvm::StringTable
SparcSDNodeNames = SparcSDNodeNamesStorage;

static const VTByHwModePair SparcVTByHwModeTable[] = {
  /* dummy */ {0, MVT::INVALID_SIMPLE_VALUE_TYPE}
};

static const SDTypeConstraint SparcSDTypeConstraints[] = {
  /* 0 */ {SDTCisVT, 2, 0, 0, MVT::i64}, {SDTCisVT, 1, 0, 0, MVT::i32}, {SDTCisVT, 0, 0, 0, MVT::Other}, 
  /* 3 */ {SDTCisVT, 0, 0, 0, MVT::i32}, 
  /* 4 */ {SDTCisFP, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVT, 0, 0, 0, MVT::f32}, 
  /* 6 */ {SDTCisFP, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVT, 0, 0, 0, MVT::f64}, 
  /* 8 */ {SDTCisVT, 0, 0, 0, MVT::iPTR}, 
  /* 9 */ {SDTCisPtrTy, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisPtrTy, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 11 */ {SDTCisPtrTy, 2, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 1, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisInt, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 14 */ {SDTCisSameAs, 0, 1, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisFP, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 16 */ {SDTCisVT, 1, 0, 0, MVT::f32}, {SDTCisFP, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 18 */ {SDTCisVT, 1, 0, 0, MVT::f64}, {SDTCisFP, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 20 */ {SDTCisInt, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 1, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 22 */ {SDTCisVT, 4, 0, 0, MVT::i64}, {SDTCisVT, 3, 0, 0, MVT::i32}, {SDTCisSameAs, 1, 2, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 1, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
};

static const SDNodeDesc SparcSDNodeDescs[] = {
    {0, 2, 0|1<<SDNPHasChain|1<<SDNPInGlue, 0, 0, 1, 1, 2}, // BPICC
    {0, 2, 0|1<<SDNPHasChain|1<<SDNPInGlue, 0, 0, 14, 1, 2}, // BPXCC
    {0, 2, 0|1<<SDNPHasChain|1<<SDNPInGlue, 0, 0, 27, 1, 2}, // BRFCC
    {0, 2, 0|1<<SDNPHasChain|1<<SDNPInGlue, 0, 0, 40, 1, 2}, // BRFCC_V9
    {0, 2, 0|1<<SDNPHasChain|1<<SDNPInGlue, 0, 0, 56, 1, 2}, // BRICC
    {0, 3, 0|1<<SDNPHasChain, 0, 0, 69, 0, 3}, // BR_REG
    {0, -1, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 83, 8, 1}, // CALL
    {0, 2, 0|1<<SDNPOutGlue, 0, 0, 95, 14, 2}, // CMPFCC
    {0, 2, 0|1<<SDNPOutGlue, 0, 0, 109, 14, 2}, // CMPFCC_V9
    {0, 2, 0|1<<SDNPOutGlue, 0, 0, 126, 12, 2}, // CMPICC
    {0, 0, 0|1<<SDNPHasChain, 0, 0, 140, 0, 0}, // FLUSHW
    {1, 1, 0, 0, 0, 154, 4, 2}, // FTOI
    {1, 1, 0, 0, 0, 166, 6, 2}, // FTOX
    {1, 0, 0, 0, 0, 178, 8, 1}, // GLOBAL_BASE_REG
    {1, 1, 0, 0, 0, 201, 20, 2}, // Hi
    {1, 1, 0, 0, 0, 211, 16, 2}, // ITOF
    {1, 2, 0, 0, 0, 223, 9, 2}, // LOAD_GDOP
    {1, 1, 0, 0, 0, 240, 20, 2}, // Lo
    {0, 1, 0|1<<SDNPHasChain|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 250, 3, 1}, // RET_GLUE
    {1, 3, 0|1<<SDNPInGlue, 0, 0, 266, 23, 3}, // SELECT_FCC
    {1, 3, 0|1<<SDNPInGlue, 0, 0, 284, 23, 3}, // SELECT_ICC
    {1, 4, 0, 0, 0, 302, 22, 4}, // SELECT_REG
    {1, 3, 0|1<<SDNPInGlue, 0, 0, 320, 23, 3}, // SELECT_XCC
    {0, -1, 0|1<<SDNPHasChain|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 338, 8, 1}, // TAIL_CALL
    {1, 3, 0, 0, 0, 355, 11, 3}, // TLS_ADD
    {0, -1, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 370, 8, 1}, // TLS_CALL
    {1, 2, 0, 0, 0, 386, 9, 2}, // TLS_LD
    {1, 1, 0, 0, 0, 400, 18, 2}, // XTOF
};

static const SDNodeInfo SparcGenSDNodeInfo(
    /*NumOpcodes=*/28, SparcSDNodeDescs, SparcSDNodeNames,
    SparcVTByHwModeTable, SparcSDTypeConstraints);

} // namespace llvm

#endif // GET_SDNODE_DESC

