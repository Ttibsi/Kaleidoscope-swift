/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target SDNode descriptions                                                 *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|* From: PPC.td                                                               *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_SDNODE_ENUM
#undef GET_SDNODE_ENUM

namespace llvm::PPCISD {

enum GenNodeType : unsigned {
  ACC_BUILD = ISD::BUILTIN_OP_END,
  ADDC,
  ADDE,
  ADDIS_DTPREL_HA,
  ADDIS_GOT_TPREL_HA,
  ADDIS_TLSGD_HA,
  ADDIS_TLSLD_HA,
  ADDI_DTPREL_L,
  ADDI_TLSGD_L,
  ADDI_TLSGD_L_ADDR,
  ADDI_TLSLD_L,
  ADDI_TLSLD_L_ADDR,
  ADD_TLS,
  ATOMIC_CMP_SWAP_16,
  ATOMIC_CMP_SWAP_8,
  BCDSHIFT,
  BCDSHIFTROUND,
  BCDTRUNC,
  BCDUSHIFT,
  BCDUTRUNC,
  BCTRL,
  BCTRL_LOAD_TOC,
  BCTRL_LOAD_TOC_RM,
  BCTRL_RM,
  BUILD_FP128,
  BUILD_SPE64,
  CALL,
  CALL_NOP,
  CALL_NOP_RM,
  CALL_NOTOC,
  CALL_NOTOC_RM,
  CALL_RM,
  CMPB,
  COND_BRANCH,
  CR6SET,
  CR6UNSET,
  DYNALLOC,
  DYNAREAOFFSET,
  EH_SJLJ_LONGJMP,
  EH_SJLJ_SETJMP,
  EXTRACT_SPE,
  EXTRACT_VSX_REG,
  EXTSWSLI,
  FADDRTZ,
  FCFID,
  FCFIDS,
  FCFIDU,
  FCFIDUS,
  FCTIDUZ,
  FCTIDZ,
  FCTIWUZ,
  FCTIWZ,
  FNMSUB,
  FP_EXTEND_HALF,
  FRE,
  FRSQRTE,
  FSEL,
  FSQRT,
  FTSQRT,
  GET_TLSLD_ADDR,
  GET_TLS_ADDR,
  GET_TLS_MOD_AIX,
  GET_TPOINTER,
  Hi,
  INST256,
  INST512,
  INST512HI,
  LBRX,
  LD_GOT_TPREL_L,
  LD_SPLAT,
  LD_VSX_LH,
  LFIWAX,
  LFIWZX,
  LOAD_VEC_BE,
  LXSIZX,
  LXVD2X,
  LXVRZX,
  Lo,
  MAT_PCREL_ADDR,
  MFFS,
  MFVSR,
  MTCTR,
  MTVSRA,
  MTVSRZ,
  PADDI_DTPREL,
  PAIR_BUILD,
  PPC32_GOT,
  PROBED_ALLOCA,
  RET_GLUE,
  SCALAR_TO_VECTOR_PERMUTED,
  SETBC,
  SETBCR,
  SEXT_LD_SPLAT,
  SHL,
  SINT_VEC_TO_FP,
  SRA,
  SRL,
  STAT,
  STBRX,
  STFIWX,
  STORE_COND,
  STORE_VEC_BE,
  STRICT_FADDRTZ,
  STRICT_FCFID,
  STRICT_FCFIDS,
  STRICT_FCFIDU,
  STRICT_FCFIDUS,
  STRICT_FCTIDUZ,
  STRICT_FCTIDZ,
  STRICT_FCTIWUZ,
  STRICT_FCTIWZ,
  STXSIX,
  STXVD2X,
  ST_VSR_SCAL_INT,
  SUBC,
  SUBE,
  SWAP_NO_CHAIN,
  TC_RETURN,
  TLSGD_AIX,
  TLSLD_AIX,
  TLS_DYNAMIC_MAT_PCREL_ADDR,
  TLS_LOCAL_EXEC_MAT_ADDR,
  TOC_ENTRY,
  UINT_VEC_TO_FP,
  VCMP,
  VCMP_rec,
  VECINSERT,
  VECSHL,
  VEXTS,
  VPERM,
  VSRQ,
  XSMAXC,
  XSMINC,
  XXMFACC,
  XXPERM,
  XXPERMDI,
  XXSPLT,
  XXSPLTI32DX,
  XXSPLTI_SP_TO_DP,
  XXSWAPD,
  ZEXT_LD_SPLAT,
};

static constexpr unsigned GENERATED_OPCODE_END = ZEXT_LD_SPLAT + 1;

} // namespace llvm::PPCISD

#endif // GET_SDNODE_ENUM

#ifdef GET_SDNODE_DESC
#undef GET_SDNODE_DESC

namespace llvm {


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
static constexpr char PPCSDNodeNamesStorage[] =
  "\0"
  "PPCISD::ACC_BUILD\0"
  "PPCISD::ADDC\0"
  "PPCISD::ADDE\0"
  "PPCISD::ADDIS_DTPREL_HA\0"
  "PPCISD::ADDIS_GOT_TPREL_HA\0"
  "PPCISD::ADDIS_TLSGD_HA\0"
  "PPCISD::ADDIS_TLSLD_HA\0"
  "PPCISD::ADDI_DTPREL_L\0"
  "PPCISD::ADDI_TLSGD_L\0"
  "PPCISD::ADDI_TLSGD_L_ADDR\0"
  "PPCISD::ADDI_TLSLD_L\0"
  "PPCISD::ADDI_TLSLD_L_ADDR\0"
  "PPCISD::ADD_TLS\0"
  "PPCISD::ATOMIC_CMP_SWAP_16\0"
  "PPCISD::ATOMIC_CMP_SWAP_8\0"
  "PPCISD::BCDSHIFT\0"
  "PPCISD::BCDSHIFTROUND\0"
  "PPCISD::BCDTRUNC\0"
  "PPCISD::BCDUSHIFT\0"
  "PPCISD::BCDUTRUNC\0"
  "PPCISD::BCTRL\0"
  "PPCISD::BCTRL_LOAD_TOC\0"
  "PPCISD::BCTRL_LOAD_TOC_RM\0"
  "PPCISD::BCTRL_RM\0"
  "PPCISD::BUILD_FP128\0"
  "PPCISD::BUILD_SPE64\0"
  "PPCISD::CALL\0"
  "PPCISD::CALL_NOP\0"
  "PPCISD::CALL_NOP_RM\0"
  "PPCISD::CALL_NOTOC\0"
  "PPCISD::CALL_NOTOC_RM\0"
  "PPCISD::CALL_RM\0"
  "PPCISD::CMPB\0"
  "PPCISD::COND_BRANCH\0"
  "PPCISD::CR6SET\0"
  "PPCISD::CR6UNSET\0"
  "PPCISD::DYNALLOC\0"
  "PPCISD::DYNAREAOFFSET\0"
  "PPCISD::EH_SJLJ_LONGJMP\0"
  "PPCISD::EH_SJLJ_SETJMP\0"
  "PPCISD::EXTRACT_SPE\0"
  "PPCISD::EXTRACT_VSX_REG\0"
  "PPCISD::EXTSWSLI\0"
  "PPCISD::FADDRTZ\0"
  "PPCISD::FCFID\0"
  "PPCISD::FCFIDS\0"
  "PPCISD::FCFIDU\0"
  "PPCISD::FCFIDUS\0"
  "PPCISD::FCTIDUZ\0"
  "PPCISD::FCTIDZ\0"
  "PPCISD::FCTIWUZ\0"
  "PPCISD::FCTIWZ\0"
  "PPCISD::FNMSUB\0"
  "PPCISD::FP_EXTEND_HALF\0"
  "PPCISD::FRE\0"
  "PPCISD::FRSQRTE\0"
  "PPCISD::FSEL\0"
  "PPCISD::FSQRT\0"
  "PPCISD::FTSQRT\0"
  "PPCISD::GET_TLSLD_ADDR\0"
  "PPCISD::GET_TLS_ADDR\0"
  "PPCISD::GET_TLS_MOD_AIX\0"
  "PPCISD::GET_TPOINTER\0"
  "PPCISD::Hi\0"
  "PPCISD::INST256\0"
  "PPCISD::INST512\0"
  "PPCISD::INST512HI\0"
  "PPCISD::LBRX\0"
  "PPCISD::LD_GOT_TPREL_L\0"
  "PPCISD::LD_SPLAT\0"
  "PPCISD::LD_VSX_LH\0"
  "PPCISD::LFIWAX\0"
  "PPCISD::LFIWZX\0"
  "PPCISD::LOAD_VEC_BE\0"
  "PPCISD::LXSIZX\0"
  "PPCISD::LXVD2X\0"
  "PPCISD::LXVRZX\0"
  "PPCISD::Lo\0"
  "PPCISD::MAT_PCREL_ADDR\0"
  "PPCISD::MFFS\0"
  "PPCISD::MFVSR\0"
  "PPCISD::MTCTR\0"
  "PPCISD::MTVSRA\0"
  "PPCISD::MTVSRZ\0"
  "PPCISD::PADDI_DTPREL\0"
  "PPCISD::PAIR_BUILD\0"
  "PPCISD::PPC32_GOT\0"
  "PPCISD::PROBED_ALLOCA\0"
  "PPCISD::RET_GLUE\0"
  "PPCISD::SCALAR_TO_VECTOR_PERMUTED\0"
  "PPCISD::SETBC\0"
  "PPCISD::SETBCR\0"
  "PPCISD::SEXT_LD_SPLAT\0"
  "PPCISD::SHL\0"
  "PPCISD::SINT_VEC_TO_FP\0"
  "PPCISD::SRA\0"
  "PPCISD::SRL\0"
  "PPCISD::STAT\0"
  "PPCISD::STBRX\0"
  "PPCISD::STFIWX\0"
  "PPCISD::STORE_COND\0"
  "PPCISD::STORE_VEC_BE\0"
  "PPCISD::STRICT_FADDRTZ\0"
  "PPCISD::STRICT_FCFID\0"
  "PPCISD::STRICT_FCFIDS\0"
  "PPCISD::STRICT_FCFIDU\0"
  "PPCISD::STRICT_FCFIDUS\0"
  "PPCISD::STRICT_FCTIDUZ\0"
  "PPCISD::STRICT_FCTIDZ\0"
  "PPCISD::STRICT_FCTIWUZ\0"
  "PPCISD::STRICT_FCTIWZ\0"
  "PPCISD::STXSIX\0"
  "PPCISD::STXVD2X\0"
  "PPCISD::ST_VSR_SCAL_INT\0"
  "PPCISD::SUBC\0"
  "PPCISD::SUBE\0"
  "PPCISD::SWAP_NO_CHAIN\0"
  "PPCISD::TC_RETURN\0"
  "PPCISD::TLSGD_AIX\0"
  "PPCISD::TLSLD_AIX\0"
  "PPCISD::TLS_DYNAMIC_MAT_PCREL_ADDR\0"
  "PPCISD::TLS_LOCAL_EXEC_MAT_ADDR\0"
  "PPCISD::TOC_ENTRY\0"
  "PPCISD::UINT_VEC_TO_FP\0"
  "PPCISD::VCMP\0"
  "PPCISD::VCMP_rec\0"
  "PPCISD::VECINSERT\0"
  "PPCISD::VECSHL\0"
  "PPCISD::VEXTS\0"
  "PPCISD::VPERM\0"
  "PPCISD::VSRQ\0"
  "PPCISD::XSMAXC\0"
  "PPCISD::XSMINC\0"
  "PPCISD::XXMFACC\0"
  "PPCISD::XXPERM\0"
  "PPCISD::XXPERMDI\0"
  "PPCISD::XXSPLT\0"
  "PPCISD::XXSPLTI32DX\0"
  "PPCISD::XXSPLTI_SP_TO_DP\0"
  "PPCISD::XXSWAPD\0"
  "PPCISD::ZEXT_LD_SPLAT\0"
  ;
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

static constexpr llvm::StringTable
PPCSDNodeNames = PPCSDNodeNamesStorage;

static const VTByHwModePair PPCVTByHwModeTable[] = {
  /* dummy */ {0, MVT::INVALID_SIMPLE_VALUE_TYPE}
};

static const SDTypeConstraint PPCSDTypeConstraints[] = {
  /* 0 */ {SDTCisPtrTy, 2, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVT, 1, 0, 0, MVT::f64}, {SDTCisVT, 0, 0, 0, MVT::i32}, 
  /* 3 */ {SDTCisVT, 2, 0, 0, MVT::Other}, {SDTCisVT, 0, 0, 0, MVT::i32}, 
  /* 5 */ {SDTCisVT, 1, 0, 0, MVT::i32}, {SDTCisVT, 1, 0, 0, MVT::i32}, {SDTCisVT, 0, 0, 0, MVT::f64}, 
  /* 8 */ {SDTCisPtrTy, 2, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVT, 1, 0, 0, MVT::f64}, {SDTCisVT, 0, 0, 0, MVT::f64}, 
  /* 11 */ {SDTCisPtrTy, 2, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisPtrTy, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVT, 0, 0, 0, MVT::f64}, 
  /* 14 */ {SDTCisVT, 2, 0, 0, MVT::i32}, {SDTCisVT, 1, 0, 0, MVT::v256i1}, {SDTCisVT, 0, 0, 0, MVT::v256i1}, 
  /* 17 */ {SDTCisVT, 2, 0, 0, MVT::v4i32}, {SDTCisVT, 1, 0, 0, MVT::v4i32}, {SDTCisVT, 0, 0, 0, MVT::v256i1}, 
  /* 20 */ {SDTCisVT, 2, 0, 0, MVT::v256i1}, {SDTCisVT, 1, 0, 0, MVT::v256i1}, {SDTCisVT, 0, 0, 0, MVT::v512i1}, 
  /* 23 */ {SDTCisVT, 1, 0, 0, MVT::v512i1}, {SDTCisVT, 0, 0, 0, MVT::v512i1}, 
  /* 25 */ {SDTCisVT, 4, 0, 0, MVT::v4i32}, {SDTCisVT, 3, 0, 0, MVT::v4i32}, {SDTCisVT, 2, 0, 0, MVT::v4i32}, {SDTCisVT, 1, 0, 0, MVT::v4i32}, {SDTCisVT, 0, 0, 0, MVT::v512i1}, 
  /* 30 */ {SDTCisInt, 3, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVT, 2, 0, 0, MVT::v16i8}, {SDTCisVT, 1, 0, 0, MVT::v4i32}, {SDTCisVT, 0, 0, 0, MVT::v16i8}, 
  /* 34 */ {SDTCisInt, 3, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisInt, 2, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVec, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVT, 0, 0, 0, MVT::v2i64}, 
  /* 38 */ {SDTCisPtrTy, 2, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisPtrTy, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVT, 0, 0, 0, MVT::v1i128}, 
  /* 41 */ {SDTCisPtrTy, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVT, 0, 0, 0, MVT::v4f32}, 
  /* 43 */ {SDTCisPtrTy, 2, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVT, 1, 0, 0, MVT::v4f32}, {SDTCisVT, 0, 0, 0, MVT::v2f64}, 
  /* 46 */ {SDTCisVT, 3, 0, 0, MVT::v4i32}, {SDTCisVT, 2, 0, 0, MVT::v2f64}, {SDTCisVT, 1, 0, 0, MVT::v2f64}, {SDTCisVT, 0, 0, 0, MVT::v2f64}, 
  /* 50 */ {SDTCisPtrTy, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVT, 0, 0, 0, MVT::v2f64}, 
  /* 52 */ {SDTCisInt, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVT, 0, 0, 0, MVT::v2f64}, 
  /* 54 */ {SDTCisVT, 1, 0, 0, MVT::i32}, {SDTCisPtrTy, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 56 */ {SDTCisPtrTy, 2, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisInt, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisPtrTy, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 59 */ {SDTCisVT, 2, 0, 0, MVT::Other}, {SDTCisPtrTy, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisInt, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 62 */ {SDTCisVT, 2, 0, 0, MVT::i32}, {SDTCisPtrTy, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisInt, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 65 */ {SDTCisInt, 2, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisOpSmallerThanOp, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisInt, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisInt, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 69 */ {SDTCisPtrTy, 2, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisPtrTy, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisFP, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 72 */ {SDTCisSameNumEltsAs, 0, 1, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisOpSmallerThanOp, 0, 1, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisFP, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisFP, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 76 */ {SDTCisSameAs, 1, 2, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameSizeAs, 1, 2, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisFP, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 79 */ {SDTCisSameAs, 0, 2, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 1, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVec, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 82 */ {SDTCisPtrTy, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVec, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 84 */ {SDTCisPtrTy, 2, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVec, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVec, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 87 */ {SDTCisInt, 2, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVec, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVec, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 90 */ {SDTCisPtrTy, 3, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVec, 2, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVec, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVec, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 94 */ {SDTCisInt, 3, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVec, 2, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVec, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVec, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 98 */ {SDTCisSameNumEltsAs, 0, 2, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisInt, 2, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisInt, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 1, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 102 */ {SDTCisFP, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 1, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 104 */ {SDTCisInt, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 2, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 1, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 107 */ {SDTCisFP, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 2, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 1, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 110 */ {SDTCisInt, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 3, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 2, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 1, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 114 */ {SDTCisFP, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 3, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 2, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 1, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 118 */ {SDTCisVT, 3, 0, 0, MVT::i32}, {SDTCisSameAs, 1, 2, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 1, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 121 */ {SDTCisVT, 1, 0, 0, MVT::i32}, {SDTCisInt, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 3, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 2, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 125 */ {SDTCisPtrTy, 1, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisInt, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 3, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 2, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 129 */ {SDTCisVT, 1, 0, 0, MVT::i32}, {SDTCisSameAs, 1, 4, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisInt, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 3, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 2, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 134 */ {SDTCisVT, 1, 0, 0, MVT::f64}, {SDTCisFP, 0, 0, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 3, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 2, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, 
  /* 138 */ {SDTCisSameAs, 0, 2, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisSameAs, 0, 1, 0, MVT::INVALID_SIMPLE_VALUE_TYPE}, {SDTCisVT, 3, 0, 0, MVT::v16i8}, 
};

static const SDNodeDesc PPCSDNodeDescs[] = {
    {1, 4, 0, 0, 0, 1, 25, 5}, // ACC_BUILD
    {2, 2, 0, 0, 0, 19, 121, 4}, // ADDC
    {2, 3, 0, 0, 0, 32, 129, 5}, // ADDE
    {1, 2, 0, 0, 0, 45, 104, 3}, // ADDIS_DTPREL_HA
    {1, 2, 0, 0, 0, 69, 104, 3}, // ADDIS_GOT_TPREL_HA
    {1, 2, 0, 0, 0, 96, 104, 3}, // ADDIS_TLSGD_HA
    {1, 2, 0, 0, 0, 119, 104, 3}, // ADDIS_TLSLD_HA
    {1, 2, 0, 0, 0, 142, 104, 3}, // ADDI_DTPREL_L
    {1, 2, 0, 0, 0, 164, 104, 3}, // ADDI_TLSGD_L
    {1, 3, 0, 0, 0, 185, 110, 4}, // ADDI_TLSGD_L_ADDR
    {1, 2, 0, 0, 0, 211, 104, 3}, // ADDI_TLSLD_L
    {1, 3, 0, 0, 0, 232, 110, 4}, // ADDI_TLSLD_L_ADDR
    {1, 2, 0, 0, 0, 258, 104, 3}, // ADD_TLS
    {1, 3, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 274, 125, 4}, // ATOMIC_CMP_SWAP_16
    {1, 3, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 301, 125, 4}, // ATOMIC_CMP_SWAP_8
    {1, 3, 0, 0, 0, 327, 30, 4}, // BCDSHIFT
    {1, 3, 0, 0, 0, 344, 30, 4}, // BCDSHIFTROUND
    {1, 3, 0, 0, 0, 366, 30, 4}, // BCDTRUNC
    {1, 2, 0, 0, 0, 383, 31, 3}, // BCDUSHIFT
    {1, 2, 0, 0, 0, 401, 31, 3}, // BCDUTRUNC
    {0, 0, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 419, 0, 0}, // BCTRL
    {0, 1, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 433, 0, 0}, // BCTRL_LOAD_TOC
    {0, 1, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 456, 0, 0}, // BCTRL_LOAD_TOC_RM
    {0, 0, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 482, 0, 0}, // BCTRL_RM
    {1, 2, 0, 0, 0, 499, 76, 3}, // BUILD_FP128
    {1, 2, 0, 0, 0, 519, 5, 3}, // BUILD_SPE64
    {0, -1, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 539, 61, 1}, // CALL
    {0, -1, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 552, 61, 1}, // CALL_NOP
    {0, -1, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 569, 61, 1}, // CALL_NOP_RM
    {0, -1, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 589, 61, 1}, // CALL_NOTOC
    {0, -1, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 608, 61, 1}, // CALL_NOTOC_RM
    {0, -1, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 630, 61, 1}, // CALL_RM
    {1, 2, 0, 0, 0, 646, 104, 3}, // CMPB
    {0, 3, 0|1<<SDNPHasChain|1<<SDNPOptInGlue, 0, 0, 659, 3, 2}, // COND_BRANCH
    {0, 0, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPOptInGlue, 0, 0, 679, 0, 0}, // CR6SET
    {0, 0, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPOptInGlue, 0, 0, 694, 0, 0}, // CR6UNSET
    {1, 2, 0|1<<SDNPHasChain, 0, 0, 711, 0, 0}, // DYNALLOC
    {1, 1, 0|1<<SDNPHasChain, 0, 0, 728, 0, 0}, // DYNAREAOFFSET
    {0, 1, 0|1<<SDNPHasChain, 0, 0, 750, 55, 1}, // EH_SJLJ_LONGJMP
    {1, 1, 0|1<<SDNPHasChain, 0, 0, 774, 60, 2}, // EH_SJLJ_SETJMP
    {1, 2, 0, 0, 0, 797, 0, 3}, // EXTRACT_SPE
    {1, 2, 0, 0, 0, 817, 0, 0}, // EXTRACT_VSX_REG
    {1, 2, 0, 0, 0, 841, 65, 4}, // EXTSWSLI
    {1, 2, 0, 0, 0, 858, 107, 3}, // FADDRTZ
    {1, 1, 0, 0, 0, 874, 102, 2}, // FCFID
    {1, 1, 0, 0, 0, 888, 72, 4}, // FCFIDS
    {1, 1, 0, 0, 0, 903, 102, 2}, // FCFIDU
    {1, 1, 0, 0, 0, 918, 72, 4}, // FCFIDUS
    {1, 1, 0, 0, 0, 934, 102, 2}, // FCTIDUZ
    {1, 1, 0, 0, 0, 950, 102, 2}, // FCTIDZ
    {1, 1, 0, 0, 0, 965, 102, 2}, // FCTIWUZ
    {1, 1, 0, 0, 0, 981, 102, 2}, // FCTIWZ
    {1, 3, 0, 0, 0, 996, 114, 4}, // FNMSUB
    {1, 2, 0, 0, 0, 1011, 43, 3}, // FP_EXTEND_HALF
    {1, 1, 0, 0, 0, 1034, 102, 2}, // FRE
    {1, 1, 0, 0, 0, 1046, 102, 2}, // FRSQRTE
    {1, 3, 0, 0, 0, 1062, 134, 4}, // FSEL
    {1, 1, 0, 0, 0, 1075, 102, 2}, // FSQRT
    {1, 1, 0, 0, 0, 1089, 2, 1}, // FTSQRT
    {1, 2, 0, 0, 0, 1104, 104, 3}, // GET_TLSLD_ADDR
    {1, 2, 0, 0, 0, 1127, 104, 3}, // GET_TLS_ADDR
    {1, 1, 0, 0, 0, 1148, 100, 2}, // GET_TLS_MOD_AIX
    {1, 0, 0, 0, 0, 1172, 61, 1}, // GET_TPOINTER
    {1, 2, 0, 0, 0, 1193, 104, 3}, // Hi
    {1, 2, 0, 0, 0, 1204, 14, 3}, // INST256
    {1, 2, 0, 0, 0, 1220, 20, 3}, // INST512
    {1, 2, 0, 0, 0, 1236, 20, 3}, // INST512HI
    {1, 2, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 1254, 59, 3}, // LBRX
    {1, 2, 0, 0, 0, 1267, 104, 3}, // LD_GOT_TPREL_L
    {1, 1, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 1290, 82, 2}, // LD_SPLAT
    {1, 1, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 1307, 41, 2}, // LD_VSX_LH
    {1, 1, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 1325, 12, 2}, // LFIWAX
    {1, 1, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 1340, 12, 2}, // LFIWZX
    {1, 1, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 1355, 82, 2}, // LOAD_VEC_BE
    {1, 2, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 1375, 11, 3}, // LXSIZX
    {1, 1, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 1390, 50, 2}, // LXVD2X
    {1, 2, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 1405, 38, 3}, // LXVRZX
    {1, 2, 0, 0, 0, 1420, 104, 3}, // Lo
    {1, 1, 0, 0, 0, 1431, 100, 2}, // MAT_PCREL_ADDR
    {1, 0, 0|1<<SDNPHasChain, 0, 0, 1454, 7, 1}, // MFFS
    {1, 1, 0, 0, 0, 1467, 0, 0}, // MFVSR
    {0, -1, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPOptInGlue, 0, 0, 1481, 61, 1}, // MTCTR
    {1, 1, 0, 0, 0, 1495, 0, 0}, // MTVSRA
    {1, 1, 0, 0, 0, 1510, 0, 0}, // MTVSRZ
    {1, 2, 0, 0, 0, 1525, 104, 3}, // PADDI_DTPREL
    {1, 2, 0, 0, 0, 1546, 17, 3}, // PAIR_BUILD
    {1, 0, 0, 0, 0, 1565, 61, 1}, // PPC32_GOT
    {1, 2, 0|1<<SDNPHasChain, 0, 0, 1583, 0, 0}, // PROBED_ALLOCA
    {0, 0, 0|1<<SDNPHasChain|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 1605, 0, 0}, // RET_GLUE
    {1, 1, 0, 0, 0, 1622, 0, 0}, // SCALAR_TO_VECTOR_PERMUTED
    {1, 1, 0, 0, 0, 1656, 67, 2}, // SETBC
    {1, 1, 0, 0, 0, 1670, 67, 2}, // SETBCR
    {1, 1, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 1685, 82, 2}, // SEXT_LD_SPLAT
    {1, 2, 0, 0, 0, 1707, 98, 4}, // SHL
    {1, 2, 0, 0, 0, 1719, 84, 3}, // SINT_VEC_TO_FP
    {1, 2, 0, 0, 0, 1742, 98, 4}, // SRA
    {1, 2, 0, 0, 0, 1754, 98, 4}, // SRL
    {0, 3, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 1766, 62, 3}, // STAT
    {0, 3, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 1779, 59, 3}, // STBRX
    {0, 2, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 1793, 12, 2}, // STFIWX
    {0, 3, 0|1<<SDNPHasChain|1<<SDNPOutGlue|1<<SDNPMemOperand, 0, 0, 1808, 56, 3}, // STORE_COND
    {0, 2, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 1827, 82, 2}, // STORE_VEC_BE
    {1, 2, 0|1<<SDNPHasChain, 0|1<<SDNFIsStrictFP, 0, 1848, 107, 3}, // STRICT_FADDRTZ
    {1, 1, 0|1<<SDNPHasChain, 0|1<<SDNFIsStrictFP, 0, 1871, 102, 2}, // STRICT_FCFID
    {1, 1, 0|1<<SDNPHasChain, 0|1<<SDNFIsStrictFP, 0, 1892, 72, 4}, // STRICT_FCFIDS
    {1, 1, 0|1<<SDNPHasChain, 0|1<<SDNFIsStrictFP, 0, 1914, 102, 2}, // STRICT_FCFIDU
    {1, 1, 0|1<<SDNPHasChain, 0|1<<SDNFIsStrictFP, 0, 1936, 72, 4}, // STRICT_FCFIDUS
    {1, 1, 0|1<<SDNPHasChain, 0|1<<SDNFIsStrictFP, 0, 1959, 102, 2}, // STRICT_FCTIDUZ
    {1, 1, 0|1<<SDNPHasChain, 0|1<<SDNFIsStrictFP, 0, 1982, 102, 2}, // STRICT_FCTIDZ
    {1, 1, 0|1<<SDNPHasChain, 0|1<<SDNFIsStrictFP, 0, 2004, 102, 2}, // STRICT_FCTIWUZ
    {1, 1, 0|1<<SDNPHasChain, 0|1<<SDNFIsStrictFP, 0, 2027, 102, 2}, // STRICT_FCTIWZ
    {0, 3, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 2049, 11, 3}, // STXSIX
    {0, 2, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 2064, 50, 2}, // STXVD2X
    {0, 3, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 2080, 69, 3}, // ST_VSR_SCAL_INT
    {2, 2, 0, 0, 0, 2104, 121, 4}, // SUBC
    {2, 3, 0, 0, 0, 2117, 129, 5}, // SUBE
    {1, 1, 0, 0, 0, 2130, 101, 1}, // SWAP_NO_CHAIN
    {0, 2, 0|1<<SDNPHasChain|1<<SDNPOptInGlue|1<<SDNPVariadic, 0, 0, 2152, 54, 2}, // TC_RETURN
    {1, 2, 0, 0, 0, 2170, 104, 3}, // TLSGD_AIX
    {1, 1, 0, 0, 0, 2188, 100, 2}, // TLSLD_AIX
    {1, 1, 0, 0, 0, 2206, 100, 2}, // TLS_DYNAMIC_MAT_PCREL_ADDR
    {1, 1, 0, 0, 0, 2241, 100, 2}, // TLS_LOCAL_EXEC_MAT_ADDR
    {1, 2, 0|1<<SDNPMemOperand, 0, 0, 2273, 104, 3}, // TOC_ENTRY
    {1, 2, 0, 0, 0, 2291, 84, 3}, // UINT_VEC_TO_FP
    {1, 3, 0, 0, 0, 2314, 118, 3}, // VCMP
    {1, 3, 0|1<<SDNPOutGlue, 0, 0, 2327, 118, 3}, // VCMP_rec
    {1, 3, 0, 0, 0, 2344, 94, 4}, // VECINSERT
    {1, 3, 0, 0, 0, 2362, 90, 4}, // VECSHL
    {1, 2, 0, 0, 0, 2377, 8, 3}, // VEXTS
    {1, 3, 0, 0, 0, 2391, 138, 3}, // VPERM
    {1, 2, 0, 0, 0, 2405, 79, 3}, // VSRQ
    {1, 2, 0, 0, 0, 2418, 107, 3}, // XSMAXC
    {1, 2, 0, 0, 0, 2433, 107, 3}, // XSMINC
    {1, 1, 0, 0, 0, 2448, 23, 2}, // XXMFACC
    {1, 3, 0, 0, 0, 2464, 46, 4}, // XXPERM
    {1, 3, 0, 0, 0, 2479, 94, 4}, // XXPERMDI
    {1, 2, 0, 0, 0, 2496, 87, 3}, // XXSPLT
    {1, 3, 0, 0, 0, 2511, 34, 4}, // XXSPLTI32DX
    {1, 1, 0, 0, 0, 2531, 52, 2}, // XXSPLTI_SP_TO_DP
    {1, 1, 0|1<<SDNPHasChain, 0, 0, 2556, 101, 1}, // XXSWAPD
    {1, 1, 0|1<<SDNPHasChain|1<<SDNPMemOperand, 0, 0, 2572, 82, 2}, // ZEXT_LD_SPLAT
};

static const SDNodeInfo PPCGenSDNodeInfo(
    /*NumOpcodes=*/141, PPCSDNodeDescs, PPCSDNodeNames,
    PPCVTByHwModeTable, PPCSDTypeConstraints);

} // namespace llvm

#endif // GET_SDNODE_DESC

