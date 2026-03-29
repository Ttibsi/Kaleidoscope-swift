/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* DAG Instruction Selector for the Lanai target                              *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

// *** NOTE: This file is #included into the middle of the target
// *** instruction selector class.  These functions are really methods.

// If GET_DAGISEL_DECL is #defined with any value, only function
// declarations will be included when this file is included.
// If GET_DAGISEL_BODY is #defined, its value should be the name of
// the instruction selector class. Function bodies will be emitted
// and each function's name will be qualified with the name of the
// class.
//
// When neither of the GET_DAGISEL* macros is defined, the functions
// are emitted inline.

#if defined(GET_DAGISEL_DECL) && defined(GET_DAGISEL_BODY)
#error GET_DAGISEL_DECL and GET_DAGISEL_BODY cannot be both defined, undef both for inline definitions
#endif

#ifdef GET_DAGISEL_BODY
#define LOCAL_DAGISEL_STRINGIZE(X) LOCAL_DAGISEL_STRINGIZE_(X)
#define LOCAL_DAGISEL_STRINGIZE_(X) #X
static_assert(sizeof(LOCAL_DAGISEL_STRINGIZE(GET_DAGISEL_BODY)) > 1,
   "GET_DAGISEL_BODY is empty: it should be defined with the class name");
#undef LOCAL_DAGISEL_STRINGIZE_
#undef LOCAL_DAGISEL_STRINGIZE
#endif

#if !defined(GET_DAGISEL_DECL) && !defined(GET_DAGISEL_BODY)
#define DAGISEL_INLINE 1
#else
#define DAGISEL_INLINE 0
#endif

#if !DAGISEL_INLINE
#define DAGISEL_CLASS_COLONCOLON GET_DAGISEL_BODY ::
#else
#define DAGISEL_CLASS_COLONCOLON
#endif

#ifdef GET_DAGISEL_DECL
void SelectCode(SDNode *N);
#endif
#if defined(GET_DAGISEL_BODY) || DAGISEL_INLINE
void DAGISEL_CLASS_COLONCOLON SelectCode(SDNode *N)
{
  // Some target values are emitted as 2 bytes, TARGET_VAL handles
  // this. Coverage indexes are emitted as 4 bytes,
  // COVERAGE_IDX_VAL handles this.
  #define TARGET_VAL(X) X & 255, unsigned(X) >> 8
  #define COVERAGE_IDX_VAL(X) X & 255, (unsigned(X) >> 8) & 255, (unsigned(X) >> 16) & 255, (unsigned(X) >> 24) & 255
  static const uint8_t MatcherTable[] = {
 OPC_SwitchOpcode , 71|128,1, TARGET_VAL(ISD::LOAD),
  OPC_RecordMemRef,
  OPC_RecordNode,
  OPC_RecordChild1,
  OPC_CheckChild1TypeI32,
  OPC_CheckPredicate, 12,
  OPC_CheckTypeI32,
  OPC_Scope, 26,
   OPC_CheckPredicate, 9,
   OPC_Scope, 10,
    OPC_CheckComplexPat2, /*#*/1,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDW_RI), 0|OPFL_Chain|OPFL_MemRefs,
                    MVT::i32, 3, 17,
   10,
    OPC_CheckComplexPat1, /*#*/1,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDW_RR), 0|OPFL_Chain|OPFL_MemRefs,
                    MVT::i32, 3, 17,
   0,
  40,
   OPC_CheckPredicate4,
   OPC_Scope, 12,
    OPC_CheckPredicate, 13,
    OPC_CheckComplexPat1, /*#*/1,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDWz_RR), 0|OPFL_Chain|OPFL_MemRefs,
                    MVT::i32, 3, 17,
   11,
    OPC_CheckPredicate3,
    OPC_CheckComplexPat1, /*#*/1,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDHz_RR), 0|OPFL_Chain|OPFL_MemRefs,
                    MVT::i32, 3, 17,
   11,
    OPC_CheckPredicate2,
    OPC_CheckComplexPat1, /*#*/1,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDBz_RR), 0|OPFL_Chain|OPFL_MemRefs,
                    MVT::i32, 3, 17,
   0,
  27,
   OPC_CheckPredicate5,
   OPC_Scope, 11,
    OPC_CheckPredicate3,
    OPC_CheckComplexPat1, /*#*/1,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDHs_RR), 0|OPFL_Chain|OPFL_MemRefs,
                    MVT::i32, 3, 17,
   11,
    OPC_CheckPredicate2,
    OPC_CheckComplexPat1, /*#*/1,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDBs_RR), 0|OPFL_Chain|OPFL_MemRefs,
                    MVT::i32, 3, 17,
   0,
  12,
   OPC_CheckPredicate4,
   OPC_CheckPredicate3,
   OPC_CheckComplexPat0, /*#*/1,
   OPC_EmitMergeInputChains1_0,
   OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDHz_RI), 0|OPFL_Chain|OPFL_MemRefs,
                   MVT::i32, 3, 17,
  12,
   OPC_CheckPredicate5,
   OPC_CheckPredicate3,
   OPC_CheckComplexPat0, /*#*/1,
   OPC_EmitMergeInputChains1_0,
   OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDHs_RI), 0|OPFL_Chain|OPFL_MemRefs,
                   MVT::i32, 3, 17,
  12,
   OPC_CheckPredicate4,
   OPC_CheckPredicate2,
   OPC_CheckComplexPat0, /*#*/1,
   OPC_EmitMergeInputChains1_0,
   OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDBz_RI), 0|OPFL_Chain|OPFL_MemRefs,
                   MVT::i32, 3, 17,
  12,
   OPC_CheckPredicate5,
   OPC_CheckPredicate2,
   OPC_CheckComplexPat0, /*#*/1,
   OPC_EmitMergeInputChains1_0,
   OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDBs_RI), 0|OPFL_Chain|OPFL_MemRefs,
                   MVT::i32, 3, 17,
  28,
   OPC_CheckPredicate, 14,
   OPC_Scope, 11,
    OPC_CheckPredicate2,
    OPC_CheckComplexPat0, /*#*/1,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDBz_RI), 0|OPFL_Chain|OPFL_MemRefs,
                    MVT::i32, 3, 17,
   11,
    OPC_CheckPredicate3,
    OPC_CheckComplexPat0, /*#*/1,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDHz_RI), 0|OPFL_Chain|OPFL_MemRefs,
                    MVT::i32, 3, 17,
   0,
  12,
   OPC_CheckPredicate, 9,
   OPC_CheckComplexPat3, /*#*/1,
   OPC_EmitMergeInputChains1_0,
   OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDADDR), 0|OPFL_Chain|OPFL_MemRefs,
                   MVT::i32, 1, 5,
  0,
 96, TARGET_VAL(ISD::STORE),
  OPC_RecordMemRef,
  OPC_RecordNode,
  OPC_RecordChild1,
  OPC_CheckChild1TypeI32,
  OPC_RecordChild2,
  OPC_CheckChild2TypeI32,
  OPC_CheckPredicate, 15,
  OPC_Scope, 24,
   OPC_CheckPredicate, 10,
   OPC_Scope, 9,
    OPC_CheckComplexPat1, /*#*/2,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo0, TARGET_VAL(Lanai::SW_RR), 0|OPFL_Chain|OPFL_MemRefs,
                    4, 25,
   9,
    OPC_CheckComplexPat2, /*#*/2,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo0, TARGET_VAL(Lanai::SW_RI), 0|OPFL_Chain|OPFL_MemRefs,
                    4, 25,
   0,
  48,
   OPC_CheckPredicate, 16,
   OPC_Scope, 10,
    OPC_CheckPredicate3,
    OPC_CheckComplexPat1, /*#*/2,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo0, TARGET_VAL(Lanai::STH_RR), 0|OPFL_Chain|OPFL_MemRefs,
                    4, 25,
   10,
    OPC_CheckPredicate2,
    OPC_CheckComplexPat1, /*#*/2,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo0, TARGET_VAL(Lanai::STB_RR), 0|OPFL_Chain|OPFL_MemRefs,
                    4, 25,
   10,
    OPC_CheckPredicate3,
    OPC_CheckComplexPat0, /*#*/2,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo0, TARGET_VAL(Lanai::STH_RI), 0|OPFL_Chain|OPFL_MemRefs,
                    4, 25,
   10,
    OPC_CheckPredicate2,
    OPC_CheckComplexPat0, /*#*/2,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo0, TARGET_VAL(Lanai::STB_RI), 0|OPFL_Chain|OPFL_MemRefs,
                    4, 25,
   0,
  11,
   OPC_CheckPredicate, 10,
   OPC_CheckComplexPat3, /*#*/2,
   OPC_EmitMergeInputChains1_0,
   OPC_MorphNodeTo0, TARGET_VAL(Lanai::STADDR), 0|OPFL_Chain|OPFL_MemRefs,
                   2, 12,
  0,
 35, TARGET_VAL(ISD::ATOMIC_LOAD),
  OPC_RecordMemRef,
  OPC_RecordNode,
  OPC_RecordChild1,
  OPC_CheckChild1TypeI32,
  OPC_CheckTypeI32,
  OPC_Scope, 13,
   OPC_CheckPredicate, 17,
   OPC_CheckPredicate2,
   OPC_CheckComplexPat0, /*#*/1,
   OPC_EmitMergeInputChains1_0,
   OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDBz_RI), 0|OPFL_Chain|OPFL_MemRefs,
                   MVT::i32, 3, 17,
  13,
   OPC_CheckPredicate, 18,
   OPC_CheckPredicate2,
   OPC_CheckComplexPat0, /*#*/1,
   OPC_EmitMergeInputChains1_0,
   OPC_MorphNodeTo1, TARGET_VAL(Lanai::LDBz_RI), 0|OPFL_Chain|OPFL_MemRefs,
                   MVT::i32, 3, 17,
  0,
 20, TARGET_VAL(ISD::CALLSEQ_START),
  OPC_RecordNode,
  OPC_RecordChild1,
  OPC_MoveChild1,
  OPC_CheckOpcode, TARGET_VAL(ISD::TargetConstant),
  OPC_MoveSibling2,
  OPC_CheckOpcode, TARGET_VAL(ISD::TargetConstant),
  OPC_RecordNode,
  OPC_MoveParent,
  OPC_EmitMergeInputChains1_0,
  OPC_MorphNodeTo1, TARGET_VAL(Lanai::ADJCALLSTACKDOWN), 0|OPFL_Chain|OPFL_GlueOutput,
                  MVT::i32, 2, 7,
 21, TARGET_VAL(ISD::CALLSEQ_END),
  OPC_RecordNode,
  OPC_CaptureGlueInput,
  OPC_RecordChild1,
  OPC_MoveChild1,
  OPC_CheckOpcode, TARGET_VAL(ISD::TargetConstant),
  OPC_MoveSibling2,
  OPC_CheckOpcode, TARGET_VAL(ISD::TargetConstant),
  OPC_RecordNode,
  OPC_MoveParent,
  OPC_EmitMergeInputChains1_0,
  OPC_MorphNodeTo1, TARGET_VAL(Lanai::ADJCALLSTACKUP), 0|OPFL_Chain|OPFL_GlueInput|OPFL_GlueOutput,
                  MVT::i32, 2, 7,
 56|128,2, TARGET_VAL(ISD::OR),
  OPC_Scope, 20|128,1,
   OPC_RecordChild0,
   OPC_MoveChild1,
   OPC_SwitchOpcode , 64, TARGET_VAL(LanaiISD::LO),
    OPC_RecordChild0,
    OPC_MoveChild0,
    OPC_SwitchOpcode , 9, TARGET_VAL(ISD::TargetGlobalAddress),
     OPC_MoveParent,
     OPC_MoveParent,
     OPC_CheckTypeI32,
     OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                     MVT::i32, 2, 2,
    9, TARGET_VAL(ISD::TargetExternalSymbol),
     OPC_MoveParent,
     OPC_MoveParent,
     OPC_CheckTypeI32,
     OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                     MVT::i32, 2, 2,
    9, TARGET_VAL(ISD::TargetBlockAddress),
     OPC_MoveParent,
     OPC_MoveParent,
     OPC_CheckTypeI32,
     OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                     MVT::i32, 2, 2,
    9, TARGET_VAL(ISD::TargetJumpTable),
     OPC_MoveParent,
     OPC_MoveParent,
     OPC_CheckTypeI32,
     OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                     MVT::i32, 2, 2,
    9, TARGET_VAL(ISD::TargetConstantPool),
     OPC_MoveParent,
     OPC_MoveParent,
     OPC_CheckTypeI32,
     OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                     MVT::i32, 2, 2,
    0,
   74, TARGET_VAL(LanaiISD::SMALL),
    OPC_RecordChild0,
    OPC_MoveChild0,
    OPC_SwitchOpcode , 11, TARGET_VAL(ISD::TargetGlobalAddress),
     OPC_MoveParent,
     OPC_MoveParent,
     OPC_CheckTypeI32,
     OPC_EmitCopyToReg0, Lanai::R0,
     OPC_MorphNodeTo1GlueInput, TARGET_VAL(Lanai::SLI),
                     MVT::i32, 1, 3,
    11, TARGET_VAL(ISD::TargetExternalSymbol),
     OPC_MoveParent,
     OPC_MoveParent,
     OPC_CheckTypeI32,
     OPC_EmitCopyToReg0, Lanai::R0,
     OPC_MorphNodeTo1GlueInput, TARGET_VAL(Lanai::SLI),
                     MVT::i32, 1, 3,
    11, TARGET_VAL(ISD::TargetBlockAddress),
     OPC_MoveParent,
     OPC_MoveParent,
     OPC_CheckTypeI32,
     OPC_EmitCopyToReg0, Lanai::R0,
     OPC_MorphNodeTo1GlueInput, TARGET_VAL(Lanai::SLI),
                     MVT::i32, 1, 3,
    11, TARGET_VAL(ISD::TargetJumpTable),
     OPC_MoveParent,
     OPC_MoveParent,
     OPC_CheckTypeI32,
     OPC_EmitCopyToReg0, Lanai::R0,
     OPC_MorphNodeTo1GlueInput, TARGET_VAL(Lanai::SLI),
                     MVT::i32, 1, 3,
    11, TARGET_VAL(ISD::TargetConstantPool),
     OPC_MoveParent,
     OPC_MoveParent,
     OPC_CheckTypeI32,
     OPC_EmitCopyToReg0, Lanai::R0,
     OPC_MorphNodeTo1GlueInput, TARGET_VAL(Lanai::SLI),
                     MVT::i32, 1, 3,
    0,
   0,
  73,
   OPC_MoveChild0,
   OPC_CheckOpcode, TARGET_VAL(LanaiISD::LO),
   OPC_RecordChild0,
   OPC_MoveChild0,
   OPC_SwitchOpcode , 10, TARGET_VAL(ISD::TargetGlobalAddress),
    OPC_MoveParent,
    OPC_MoveParent,
    OPC_RecordChild1,
    OPC_CheckTypeI32,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                    MVT::i32, 2, 0,
   10, TARGET_VAL(ISD::TargetExternalSymbol),
    OPC_MoveParent,
    OPC_MoveParent,
    OPC_RecordChild1,
    OPC_CheckTypeI32,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                    MVT::i32, 2, 0,
   10, TARGET_VAL(ISD::TargetBlockAddress),
    OPC_MoveParent,
    OPC_MoveParent,
    OPC_RecordChild1,
    OPC_CheckTypeI32,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                    MVT::i32, 2, 0,
   10, TARGET_VAL(ISD::TargetJumpTable),
    OPC_MoveParent,
    OPC_MoveParent,
    OPC_RecordChild1,
    OPC_CheckTypeI32,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                    MVT::i32, 2, 0,
   10, TARGET_VAL(ISD::TargetConstantPool),
    OPC_MoveParent,
    OPC_MoveParent,
    OPC_RecordChild1,
    OPC_CheckTypeI32,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                    MVT::i32, 2, 0,
   0,
  85,
   OPC_RecordChild0,
   OPC_RecordChild1,
   OPC_Scope, 60,
    OPC_MoveChild1,
    OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
    OPC_Scope, 12,
     OPC_CheckPredicate0,
     OPC_MoveParent,
     OPC_EmitConvertToTarget1,
     OPC_EmitNodeXForm, 0, 2,
     OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                     MVT::i32, 2, 9,
    12,
     OPC_CheckPredicate1,
     OPC_MoveParent,
     OPC_EmitConvertToTarget1,
     OPC_EmitNodeXForm, 1, 2,
     OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_HI),
                     MVT::i32, 2, 9,
    13,
     OPC_CheckPredicate0,
     OPC_MoveParent,
     OPC_EmitConvertToTarget1,
     OPC_EmitNodeXForm, 0, 2,
     OPC_MorphNodeTo2None, TARGET_VAL(Lanai::OR_F_I_LO),
                     MVT::i32, MVT::i32, 2, 9,
    13,
     OPC_CheckPredicate1,
     OPC_MoveParent,
     OPC_EmitConvertToTarget1,
     OPC_EmitNodeXForm, 1, 2,
     OPC_MorphNodeTo2None, TARGET_VAL(Lanai::OR_F_I_HI),
                     MVT::i32, MVT::i32, 2, 9,
    0,
   19,
    OPC_EmitIntegerI32, 0,
    OPC_Scope, 6,
     OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_R),
                     MVT::i32, 3, 6,
    7,
     OPC_MorphNodeTo2None, TARGET_VAL(Lanai::OR_F_R),
                     MVT::i32, MVT::i32, 3, 6,
    0,
   0,
  0,
 85, TARGET_VAL(ISD::AND),
  OPC_RecordChild0,
  OPC_RecordChild1,
  OPC_Scope, 60,
   OPC_MoveChild1,
   OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
   OPC_Scope, 12,
    OPC_CheckPredicate6,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 0, 2,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::AND_I_LO),
                    MVT::i32, 2, 9,
   12,
    OPC_CheckPredicate7,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 1, 2,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::AND_I_HI),
                    MVT::i32, 2, 9,
   13,
    OPC_CheckPredicate6,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 0, 2,
    OPC_MorphNodeTo2None, TARGET_VAL(Lanai::AND_F_I_LO),
                    MVT::i32, MVT::i32, 2, 9,
   13,
    OPC_CheckPredicate7,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 1, 2,
    OPC_MorphNodeTo2None, TARGET_VAL(Lanai::AND_F_I_HI),
                    MVT::i32, MVT::i32, 2, 9,
   0,
  19,
   OPC_EmitIntegerI32, 0,
   OPC_Scope, 6,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::AND_R),
                    MVT::i32, 3, 6,
   7,
    OPC_MorphNodeTo2None, TARGET_VAL(Lanai::AND_F_R),
                    MVT::i32, MVT::i32, 3, 6,
   0,
  0,
 85, TARGET_VAL(ISD::XOR),
  OPC_RecordChild0,
  OPC_RecordChild1,
  OPC_Scope, 60,
   OPC_MoveChild1,
   OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
   OPC_Scope, 12,
    OPC_CheckPredicate0,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 0, 2,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::XOR_I_LO),
                    MVT::i32, 2, 9,
   12,
    OPC_CheckPredicate1,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 1, 2,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::XOR_I_HI),
                    MVT::i32, 2, 9,
   13,
    OPC_CheckPredicate0,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 0, 2,
    OPC_MorphNodeTo2None, TARGET_VAL(Lanai::XOR_F_I_LO),
                    MVT::i32, MVT::i32, 2, 9,
   13,
    OPC_CheckPredicate1,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 1, 2,
    OPC_MorphNodeTo2None, TARGET_VAL(Lanai::XOR_F_I_HI),
                    MVT::i32, MVT::i32, 2, 9,
   0,
  19,
   OPC_EmitIntegerI32, 0,
   OPC_Scope, 6,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::XOR_R),
                    MVT::i32, 3, 6,
   7,
    OPC_MorphNodeTo2None, TARGET_VAL(Lanai::XOR_F_R),
                    MVT::i32, MVT::i32, 3, 6,
   0,
  0,
 59, TARGET_VAL(ISD::ADD),
  OPC_RecordChild0,
  OPC_RecordChild1,
  OPC_Scope, 45,
   OPC_MoveChild1,
   OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
   OPC_Scope, 12,
    OPC_CheckPredicate0,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 0, 2,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::ADD_I_LO),
                    MVT::i32, 2, 9,
   12,
    OPC_CheckPredicate1,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 1, 2,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::ADD_I_HI),
                    MVT::i32, 2, 9,
   12,
    OPC_CheckPredicate, 11,
    OPC_MoveParent,
    OPC_EmitNodeXForm, 2, 1,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SUB_I_LO),
                    MVT::i32, 2, 4,
   0,
  8,
   OPC_EmitIntegerI32, 0,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::ADD_R),
                   MVT::i32, 3, 6,
  0,
 59, TARGET_VAL(ISD::SUB),
  OPC_RecordChild0,
  OPC_RecordChild1,
  OPC_Scope, 45,
   OPC_MoveChild1,
   OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
   OPC_Scope, 12,
    OPC_CheckPredicate0,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 0, 2,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SUB_I_LO),
                    MVT::i32, 2, 9,
   12,
    OPC_CheckPredicate1,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 1, 2,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SUB_I_HI),
                    MVT::i32, 2, 9,
   12,
    OPC_CheckPredicate, 11,
    OPC_MoveParent,
    OPC_EmitNodeXForm, 2, 1,
    OPC_MorphNodeTo1None, TARGET_VAL(Lanai::ADD_I_LO),
                    MVT::i32, 2, 4,
   0,
  8,
   OPC_EmitIntegerI32, 0,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SUB_R),
                   MVT::i32, 3, 6,
  0,
 49, TARGET_VAL(ISD::ADDC),
  OPC_RecordChild0,
  OPC_RecordChild1,
  OPC_Scope, 34,
   OPC_MoveChild1,
   OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
   OPC_Scope, 13,
    OPC_CheckPredicate0,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 0, 2,
    OPC_MorphNodeTo2GlueOutput, TARGET_VAL(Lanai::ADD_F_I_LO),
                    MVT::i32, MVT::i32, 2, 9,
   13,
    OPC_CheckPredicate1,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 1, 2,
    OPC_MorphNodeTo2GlueOutput, TARGET_VAL(Lanai::ADD_F_I_HI),
                    MVT::i32, MVT::i32, 2, 9,
   0,
  9,
   OPC_EmitIntegerI32, 0,
   OPC_MorphNodeTo2GlueOutput, TARGET_VAL(Lanai::ADD_F_R),
                   MVT::i32, MVT::i32, 3, 6,
  0,
 49, TARGET_VAL(ISD::SUBC),
  OPC_RecordChild0,
  OPC_RecordChild1,
  OPC_Scope, 34,
   OPC_MoveChild1,
   OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
   OPC_Scope, 13,
    OPC_CheckPredicate0,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 0, 2,
    OPC_MorphNodeTo2GlueOutput, TARGET_VAL(Lanai::SUB_F_I_LO),
                    MVT::i32, MVT::i32, 2, 9,
   13,
    OPC_CheckPredicate1,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 1, 2,
    OPC_MorphNodeTo2GlueOutput, TARGET_VAL(Lanai::SUB_F_I_HI),
                    MVT::i32, MVT::i32, 2, 9,
   0,
  9,
   OPC_EmitIntegerI32, 0,
   OPC_MorphNodeTo2GlueOutput, TARGET_VAL(Lanai::SUB_F_R),
                   MVT::i32, MVT::i32, 3, 6,
  0,
 62, TARGET_VAL(ISD::ADDE),
  OPC_CaptureGlueInput,
  OPC_RecordChild0,
  OPC_RecordChild1,
  OPC_Scope, 34,
   OPC_MoveChild1,
   OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
   OPC_Scope, 13,
    OPC_CheckPredicate0,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 0, 2,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::ADDC_I_LO), 0|OPFL_GlueInput|OPFL_GlueOutput,
                    MVT::i32, 2, 9,
   13,
    OPC_CheckPredicate1,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 1, 2,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::ADDC_I_HI), 0|OPFL_GlueInput|OPFL_GlueOutput,
                    MVT::i32, 2, 9,
   0,
  21,
   OPC_EmitIntegerI32, 0,
   OPC_Scope, 7,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::ADDC_R), 0|OPFL_GlueInput|OPFL_GlueOutput,
                    MVT::i32, 3, 6,
   8,
    OPC_MorphNodeTo2, TARGET_VAL(Lanai::ADDC_F_R), 0|OPFL_GlueInput|OPFL_GlueOutput,
                    MVT::i32, MVT::i32, 3, 6,
   0,
  0,
 62, TARGET_VAL(ISD::SUBE),
  OPC_CaptureGlueInput,
  OPC_RecordChild0,
  OPC_RecordChild1,
  OPC_Scope, 34,
   OPC_MoveChild1,
   OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
   OPC_Scope, 13,
    OPC_CheckPredicate0,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 0, 2,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::SUBB_I_LO), 0|OPFL_GlueInput|OPFL_GlueOutput,
                    MVT::i32, 2, 9,
   13,
    OPC_CheckPredicate1,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 1, 2,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::SUBB_I_HI), 0|OPFL_GlueInput|OPFL_GlueOutput,
                    MVT::i32, 2, 9,
   0,
  21,
   OPC_EmitIntegerI32, 0,
   OPC_Scope, 7,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::SUBB_R), 0|OPFL_GlueInput|OPFL_GlueOutput,
                    MVT::i32, 3, 6,
   8,
    OPC_MorphNodeTo2, TARGET_VAL(Lanai::SUBB_F_R), 0|OPFL_GlueInput|OPFL_GlueOutput,
                    MVT::i32, MVT::i32, 3, 6,
   0,
  0,
 55, TARGET_VAL(LanaiISD::SUBBF),
  OPC_CaptureGlueInput,
  OPC_RecordChild0,
  OPC_Scope, 37,
   OPC_RecordChild1,
   OPC_MoveChild1,
   OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
   OPC_Scope, 14,
    OPC_CheckPredicate0,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 0, 2,
    OPC_MorphNodeTo2, TARGET_VAL(Lanai::SUBB_F_I_LO), 0|OPFL_GlueInput|OPFL_GlueOutput,
                    MVT::i32, MVT::i32, 2, 9,
   14,
    OPC_CheckPredicate1,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 1, 2,
    OPC_MorphNodeTo2, TARGET_VAL(Lanai::SUBB_F_I_HI), 0|OPFL_GlueInput|OPFL_GlueOutput,
                    MVT::i32, MVT::i32, 2, 9,
   0,
  12,
   OPC_CheckChild0TypeI32,
   OPC_RecordChild1,
   OPC_EmitIntegerI32, 0,
   OPC_MorphNodeTo2, TARGET_VAL(Lanai::SUBB_F_R), 0|OPFL_GlueInput|OPFL_GlueOutput,
                   MVT::i32, MVT::i32, 3, 6,
  0,
 28, TARGET_VAL(ISD::SHL),
  OPC_RecordChild0,
  OPC_RecordChild1,
  OPC_Scope, 14,
   OPC_MoveChild1,
   OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
   OPC_CheckPredicate, 8,
   OPC_MoveParent,
   OPC_EmitConvertToTarget1,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SL_I),
                   MVT::i32, 2, 4,
  8,
   OPC_EmitIntegerI32, 0,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SHL_R),
                   MVT::i32, 3, 6,
  0,
 40, TARGET_VAL(ISD::SRL),
  OPC_RecordChild0,
  OPC_RecordChild1,
  OPC_Scope, 16,
   OPC_MoveChild1,
   OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
   OPC_CheckPredicate, 8,
   OPC_MoveParent,
   OPC_EmitNodeXForm, 2, 1,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SL_I),
                   MVT::i32, 2, 4,
  18,
   OPC_EmitRegisterI32, Lanai::R0,
   OPC_EmitIntegerI32, 0,
   OPC_EmitNode1None, TARGET_VAL(Lanai::SUB_R),
                   MVT::i32, 3, 14,
   OPC_EmitIntegerI32, 0,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SRL_R),
                   MVT::i32, 3, 22,
  0,
 40, TARGET_VAL(ISD::SRA),
  OPC_RecordChild0,
  OPC_RecordChild1,
  OPC_Scope, 16,
   OPC_MoveChild1,
   OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
   OPC_CheckPredicate, 8,
   OPC_MoveParent,
   OPC_EmitNodeXForm, 2, 1,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SA_I),
                   MVT::i32, 2, 4,
  18,
   OPC_EmitRegisterI32, Lanai::R0,
   OPC_EmitIntegerI32, 0,
   OPC_EmitNode1None, TARGET_VAL(Lanai::SUB_R),
                   MVT::i32, 3, 14,
   OPC_EmitIntegerI32, 0,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SRA_R),
                   MVT::i32, 3, 22,
  0,
 46, TARGET_VAL(LanaiISD::SET_FLAG),
  OPC_RecordChild0,
  OPC_Scope, 33,
   OPC_RecordChild1,
   OPC_MoveChild1,
   OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
   OPC_Scope, 12,
    OPC_CheckPredicate0,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 0, 2,
    OPC_MorphNodeTo1GlueOutput, TARGET_VAL(Lanai::SFSUB_F_RI_LO),
                    MVT::i32, 2, 9,
   12,
    OPC_CheckPredicate1,
    OPC_MoveParent,
    OPC_EmitConvertToTarget1,
    OPC_EmitNodeXForm, 1, 2,
    OPC_MorphNodeTo1GlueOutput, TARGET_VAL(Lanai::SFSUB_F_RI_HI),
                    MVT::i32, 2, 9,
   0,
  8,
   OPC_CheckChild0TypeI32,
   OPC_RecordChild1,
   OPC_MorphNodeTo1GlueOutput, TARGET_VAL(Lanai::SFSUB_F_RR),
                   MVT::i32, 2, 2,
  0,
 21, TARGET_VAL(LanaiISD::BR_CC),
  OPC_RecordNode,
  OPC_CaptureGlueInput,
  OPC_RecordChild1,
  OPC_MoveChild1,
  OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
  OPC_MoveSibling2,
  OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
  OPC_RecordNode,
  OPC_MoveParent,
  OPC_EmitMergeInputChains1_0,
  OPC_EmitConvertToTarget2,
  OPC_MorphNodeTo0, TARGET_VAL(Lanai::BRCC), 0|OPFL_Chain|OPFL_GlueInput,
                  2, 12,
 14, TARGET_VAL(LanaiISD::SETCC),
  OPC_CaptureGlueInput,
  OPC_RecordChild0,
  OPC_MoveChild0,
  OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
  OPC_MoveParent,
  OPC_EmitConvertToTarget0,
  OPC_MorphNodeTo1GlueInput, TARGET_VAL(Lanai::SCC),
                  MVT::i32, 1, 3,
 17, TARGET_VAL(LanaiISD::SELECT_CC),
  OPC_CaptureGlueInput,
  OPC_RecordChild0,
  OPC_RecordChild1,
  OPC_RecordChild2,
  OPC_MoveChild2,
  OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
  OPC_MoveParent,
  OPC_CheckTypeI32,
  OPC_EmitConvertToTarget2,
  OPC_MorphNodeTo1GlueInput, TARGET_VAL(Lanai::SELECT),
                  MVT::i32, 3, 11,
 42, TARGET_VAL(LanaiISD::CALL),
  OPC_RecordNode,
  OPC_CaptureGlueInput,
  OPC_RecordChild1,
  OPC_Scope, 27,
   OPC_MoveChild1,
   OPC_SwitchOpcode , 9, TARGET_VAL(ISD::TargetGlobalAddress),
    OPC_MoveParent,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::CALL), 0|OPFL_Chain|OPFL_GlueInput|OPFL_GlueOutput|OPFL_Variadic1,
                    MVT::i32, 1, 3,
   9, TARGET_VAL(ISD::TargetExternalSymbol),
    OPC_MoveParent,
    OPC_EmitMergeInputChains1_0,
    OPC_MorphNodeTo1, TARGET_VAL(Lanai::CALL), 0|OPFL_Chain|OPFL_GlueInput|OPFL_GlueOutput|OPFL_Variadic1,
                    MVT::i32, 1, 3,
   0,
  8,
   OPC_EmitMergeInputChains1_0,
   OPC_MorphNodeTo1, TARGET_VAL(Lanai::CALLR), 0|OPFL_Chain|OPFL_GlueInput|OPFL_GlueOutput|OPFL_Variadic1,
                   MVT::i32, 1, 3,
  0,
 59, TARGET_VAL(LanaiISD::HI),
  OPC_RecordChild0,
  OPC_MoveChild0,
  OPC_SwitchOpcode , 8, TARGET_VAL(ISD::TargetGlobalAddress),
   OPC_MoveParent,
   OPC_CheckTypeI32,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::MOVHI),
                   MVT::i32, 1, 1,
  8, TARGET_VAL(ISD::TargetExternalSymbol),
   OPC_MoveParent,
   OPC_CheckTypeI32,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::MOVHI),
                   MVT::i32, 1, 1,
  8, TARGET_VAL(ISD::TargetBlockAddress),
   OPC_MoveParent,
   OPC_CheckTypeI32,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::MOVHI),
                   MVT::i32, 1, 1,
  8, TARGET_VAL(ISD::TargetJumpTable),
   OPC_MoveParent,
   OPC_CheckTypeI32,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::MOVHI),
                   MVT::i32, 1, 1,
  8, TARGET_VAL(ISD::TargetConstantPool),
   OPC_MoveParent,
   OPC_CheckTypeI32,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::MOVHI),
                   MVT::i32, 1, 1,
  0,
 69, TARGET_VAL(LanaiISD::LO),
  OPC_RecordChild0,
  OPC_MoveChild0,
  OPC_SwitchOpcode , 10, TARGET_VAL(ISD::TargetGlobalAddress),
   OPC_MoveParent,
   OPC_CheckTypeI32,
   OPC_EmitRegisterI32, Lanai::R0,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                   MVT::i32, 2, 0,
  10, TARGET_VAL(ISD::TargetExternalSymbol),
   OPC_MoveParent,
   OPC_CheckTypeI32,
   OPC_EmitRegisterI32, Lanai::R0,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                   MVT::i32, 2, 0,
  10, TARGET_VAL(ISD::TargetBlockAddress),
   OPC_MoveParent,
   OPC_CheckTypeI32,
   OPC_EmitRegisterI32, Lanai::R0,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                   MVT::i32, 2, 0,
  10, TARGET_VAL(ISD::TargetJumpTable),
   OPC_MoveParent,
   OPC_CheckTypeI32,
   OPC_EmitRegisterI32, Lanai::R0,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                   MVT::i32, 2, 0,
  10, TARGET_VAL(ISD::TargetConstantPool),
   OPC_MoveParent,
   OPC_CheckTypeI32,
   OPC_EmitRegisterI32, Lanai::R0,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                   MVT::i32, 2, 0,
  0,
 59, TARGET_VAL(LanaiISD::SMALL),
  OPC_RecordChild0,
  OPC_MoveChild0,
  OPC_SwitchOpcode , 8, TARGET_VAL(ISD::TargetGlobalAddress),
   OPC_MoveParent,
   OPC_CheckTypeI32,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SLI),
                   MVT::i32, 1, 1,
  8, TARGET_VAL(ISD::TargetExternalSymbol),
   OPC_MoveParent,
   OPC_CheckTypeI32,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SLI),
                   MVT::i32, 1, 1,
  8, TARGET_VAL(ISD::TargetBlockAddress),
   OPC_MoveParent,
   OPC_CheckTypeI32,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SLI),
                   MVT::i32, 1, 1,
  8, TARGET_VAL(ISD::TargetJumpTable),
   OPC_MoveParent,
   OPC_CheckTypeI32,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SLI),
                   MVT::i32, 1, 1,
  8, TARGET_VAL(ISD::TargetConstantPool),
   OPC_MoveParent,
   OPC_CheckTypeI32,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SLI),
                   MVT::i32, 1, 1,
  0,
 88, TARGET_VAL(ISD::Constant),
  OPC_RecordNode,
  OPC_Scope, 13,
   OPC_CheckPredicate6,
   OPC_EmitRegisterI32, Lanai::R1,
   OPC_EmitConvertToTarget0,
   OPC_EmitNodeXForm, 0, 2,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::AND_I_LO),
                   MVT::i32, 2, 12,
  13,
   OPC_CheckPredicate7,
   OPC_EmitRegisterI32, Lanai::R1,
   OPC_EmitConvertToTarget0,
   OPC_EmitNodeXForm, 1, 2,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::AND_I_HI),
                   MVT::i32, 2, 12,
  11,
   OPC_CheckPredicate1,
   OPC_EmitConvertToTarget0,
   OPC_EmitNodeXForm, 1, 1,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::MOVHI),
                   MVT::i32, 1, 5,
  12,
   OPC_CheckPredicate, 19,
   OPC_EmitConvertToTarget0,
   OPC_EmitNodeXForm, 3, 1,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::SLI),
                   MVT::i32, 1, 5,
  10,
   OPC_CheckPredicate0,
   OPC_EmitRegisterI32, Lanai::R0,
   OPC_EmitConvertToTarget0,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                   MVT::i32, 2, 7,
  20,
   OPC_EmitConvertToTarget0,
   OPC_EmitNodeXForm, 1, 1,
   OPC_EmitNode1None, TARGET_VAL(Lanai::MOVHI),
                   MVT::i32, 1, 5,
   OPC_EmitConvertToTarget0,
   OPC_EmitNodeXForm, 0, 4,
   OPC_MorphNodeTo1None, TARGET_VAL(Lanai::OR_I_LO),
                   MVT::i32, 2, 20,
  0,
 13, TARGET_VAL(ISD::BR),
  OPC_RecordNode,
  OPC_RecordChild1,
  OPC_MoveChild1,
  OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
  OPC_MoveParent,
  OPC_EmitMergeInputChains1_0,
  OPC_MorphNodeTo0Chain, TARGET_VAL(Lanai::BT),
                  1, 3,
 9, TARGET_VAL(ISD::BRIND),
  OPC_RecordNode,
  OPC_RecordChild1,
  OPC_CheckChild1TypeI32,
  OPC_EmitMergeInputChains1_0,
  OPC_MorphNodeTo0Chain, TARGET_VAL(Lanai::JR),
                  1, 3,
 8, TARGET_VAL(LanaiISD::RET_GLUE),
  OPC_RecordNode,
  OPC_CaptureGlueInput,
  OPC_EmitMergeInputChains1_0,
  OPC_MorphNodeTo0, TARGET_VAL(Lanai::RET), 0|OPFL_Chain|OPFL_GlueInput|OPFL_Variadic0,
                  0,
 8, TARGET_VAL(LanaiISD::ADJDYNALLOC),
  OPC_RecordChild0,
  OPC_MorphNodeTo2None, TARGET_VAL(Lanai::ADJDYNALLOC),
                  MVT::i32, MVT::i32, 1, 1,
 7, TARGET_VAL(ISD::CTPOP),
  OPC_RecordChild0,
  OPC_MorphNodeTo1None, TARGET_VAL(Lanai::POPC),
                  MVT::i32, 1, 1,
 7, TARGET_VAL(ISD::CTLZ),
  OPC_RecordChild0,
  OPC_MorphNodeTo1None, TARGET_VAL(Lanai::LEADZ),
                  MVT::i32, 1, 1,
 7, TARGET_VAL(ISD::CTTZ),
  OPC_RecordChild0,
  OPC_MorphNodeTo1None, TARGET_VAL(Lanai::TRAILZ),
                  MVT::i32, 1, 1,
 0,
  }; // Total Array size is 1936 bytes

  static const uint8_t OperandLists[] = {
  /* 0 */ 1, 0, 
  /* 2 */ 0, 1, 
  /* 4 */ 0, 2, 
  /* 6 */ 0, 1, 2, 
  /* 9 */ 0, 3, 
  /* 11 */ 0, 1, 3, 
  /* 14 */ 2, 1, 3, 
  /* 17 */ 2, 3, 4, 
  /* 20 */ 3, 5, 
  /* 22 */ 0, 4, 5, 
  /* 25 */ 1, 3, 4, 5, 
  };

  #undef COVERAGE_IDX_VAL
  #undef TARGET_VAL
  SelectCodeCommon(N, MatcherTable, sizeof(MatcherTable),
                   OperandLists);
}
#endif // GET_DAGISEL_BODY

#ifdef GET_DAGISEL_DECL
bool CheckNodePredicate(SDValue Op, unsigned PredNo) const override;
#endif
#if defined(GET_DAGISEL_BODY) || DAGISEL_INLINE
bool DAGISEL_CLASS_COLONCOLON CheckNodePredicate(SDValue Op, unsigned PredNo) const
#if DAGISEL_INLINE
  override
#endif
{
  switch (PredNo) {
  default: llvm_unreachable("Invalid predicate in table?");
  case 0: {
    // Predicate_i32lo16z
    auto *N = cast<ConstantSDNode>(Op.getNode());
    (void)N;

    // i32lo16 predicate - true if the 32-bit immediate has only rightmost 16
    // bits set.
    return ((N->getZExtValue() & 0xFFFFUL) == N->getZExtValue());
  }
  case 1: {
    // Predicate_i32hi16
    auto *N = cast<ConstantSDNode>(Op.getNode());
    (void)N;

    // i32hi16 predicate - true if the 32-bit immediate has only leftmost 16
    // bits set.
    return ((N->getZExtValue() & 0xFFFF0000UL) == N->getZExtValue());
  }
  case 2: {
    // Predicate_atomic_load_aext_8
    // Predicate_atomic_load_zext_8
    // Predicate_extloadi8
    // Predicate_sextloadi8
    // Predicate_truncstorei8
    // Predicate_zextloadi8
    SDNode *N = Op.getNode();
    (void)N;
if (cast<MemSDNode>(N)->getMemoryVT() != MVT::i8) return false;
return true;

  }
  case 3: {
    // Predicate_extloadi16
    // Predicate_sextloadi16
    // Predicate_truncstorei16
    // Predicate_zextloadi16
    SDNode *N = Op.getNode();
    (void)N;
if (cast<MemSDNode>(N)->getMemoryVT() != MVT::i16) return false;
return true;

  }
  case 4: {
    // Predicate_zextload
    SDNode *N = Op.getNode();
    (void)N;
if (cast<LoadSDNode>(N)->getExtensionType() != ISD::ZEXTLOAD) return false;
return true;

  }
  case 5: {
    // Predicate_sextload
    SDNode *N = Op.getNode();
    (void)N;
if (cast<LoadSDNode>(N)->getExtensionType() != ISD::SEXTLOAD) return false;
return true;

  }
  case 6: {
    // Predicate_i32lo16and
    auto *N = cast<ConstantSDNode>(Op.getNode());
    (void)N;

    // i32lo16 predicate - true if the 32-bit immediate has the rightmost 16
    // bits set and the leftmost 16 bits 1's.
    return (N->getZExtValue() >= 0xFFFF0000UL);
  }
  case 7: {
    // Predicate_i32hi16and
    auto *N = cast<ConstantSDNode>(Op.getNode());
    (void)N;

    // i32lo16 predicate - true if the 32-bit immediate has the leftmost 16
    // bits set and the rightmost 16 bits 1's.
    return ((N->getZExtValue() & 0xFFFFUL) == 0xFFFFUL);
  }
  case 8: {
    // Predicate_immShift
    auto *N = cast<ConstantSDNode>(Op.getNode());
    (void)N;

    int Imm = N->getSExtValue();
    return Imm >= -31 && Imm <= 31;
  }
  case 9: {
    // Predicate_load
    SDNode *N = Op.getNode();
    (void)N;
if (cast<LoadSDNode>(N)->getExtensionType() != ISD::NON_EXTLOAD) return false;
return true;

  }
  case 10: {
    // Predicate_store
    SDNode *N = Op.getNode();
    (void)N;
 if (cast<StoreSDNode>(N)->isTruncatingStore()) return false;
return true;

  }
  case 11: {
    // Predicate_i32neg16
    auto *N = cast<ConstantSDNode>(Op.getNode());
    (void)N;

    // i32neg16 predicate - true if the 32-bit immediate is negative and can
    // be represented by a 16 bit integer.
    int Imm = N->getSExtValue();
    return (Imm < 0) && (isInt<16>(Imm));
  }
  case 12: {
    // Predicate_unindexedload
    SDNode *N = Op.getNode();
    (void)N;
if (cast<LoadSDNode>(N)->getAddressingMode() != ISD::UNINDEXED) return false;
return true;

  }
  case 13: {
    // Predicate_zextloadi32
    SDNode *N = Op.getNode();
    (void)N;
if (cast<MemSDNode>(N)->getMemoryVT() != MVT::i32) return false;
return true;

  }
  case 14: {
    // Predicate_extload
    SDNode *N = Op.getNode();
    (void)N;
if (cast<LoadSDNode>(N)->getExtensionType() != ISD::EXTLOAD) return false;
return true;

  }
  case 15: {
    // Predicate_unindexedstore
    SDNode *N = Op.getNode();
    (void)N;
if (cast<StoreSDNode>(N)->getAddressingMode() != ISD::UNINDEXED) return false;
return true;

  }
  case 16: {
    // Predicate_truncstore
    SDNode *N = Op.getNode();
    (void)N;
 if (!cast<StoreSDNode>(N)->isTruncatingStore()) return false;
return true;

  }
  case 17: {
    // Predicate_atomic_load_aext
    SDNode *N = Op.getNode();
    (void)N;
if (cast<AtomicSDNode>(N)->getExtensionType() != ISD::EXTLOAD) return false;
return true;

  }
  case 18: {
    // Predicate_atomic_load_zext
    SDNode *N = Op.getNode();
    (void)N;
if (cast<AtomicSDNode>(N)->getExtensionType() != ISD::ZEXTLOAD) return false;
return true;

  }
  case 19: {
    // Predicate_i32lo21
    auto *N = cast<ConstantSDNode>(Op.getNode());
    (void)N;

    // i32lo21 predicate - true if the 32-bit immediate has only rightmost 21
    // bits set.
    return ((N->getZExtValue() & 0x1FFFFFUL) == N->getZExtValue());
  }
  }
}
#endif // GET_DAGISEL_BODY

#ifdef GET_DAGISEL_DECL
bool CheckComplexPattern(SDNode *Root, SDNode *Parent,
      SDValue N, unsigned PatternNo,
      SmallVectorImpl<std::pair<SDValue, SDNode *>> &Result) override;
#endif
#if defined(GET_DAGISEL_BODY) || DAGISEL_INLINE
bool DAGISEL_CLASS_COLONCOLON CheckComplexPattern(SDNode *Root, SDNode *Parent,
      SDValue N, unsigned PatternNo,
      SmallVectorImpl<std::pair<SDValue, SDNode *>> &Result)
#if DAGISEL_INLINE
  override
#endif
{
  unsigned NextRes = Result.size();
  switch (PatternNo) {
  default: llvm_unreachable("Invalid pattern # in table?");
  case 0:
    Result.resize(NextRes+3);
  return selectAddrSpls(N, Result[NextRes+0].first, Result[NextRes+1].first, Result[NextRes+2].first);
  case 1:
    Result.resize(NextRes+3);
  return selectAddrRr(N, Result[NextRes+0].first, Result[NextRes+1].first, Result[NextRes+2].first);
  case 2:
    Result.resize(NextRes+3);
  return selectAddrRi(N, Result[NextRes+0].first, Result[NextRes+1].first, Result[NextRes+2].first);
  case 3:
    Result.resize(NextRes+1);
  return selectAddrSls(N, Result[NextRes+0].first);
  }
}
#endif // GET_DAGISEL_BODY

#ifdef GET_DAGISEL_DECL
SDValue RunSDNodeXForm(SDValue V, unsigned XFormNo) override;
#endif
#if defined(GET_DAGISEL_BODY) || DAGISEL_INLINE
SDValue DAGISEL_CLASS_COLONCOLON RunSDNodeXForm(SDValue V, unsigned XFormNo)
#if DAGISEL_INLINE
  override
#endif
{
  switch (XFormNo) {
  default: llvm_unreachable("Invalid xform # in table?");
  case 0: {  
    ConstantSDNode *N = cast<ConstantSDNode>(V.getNode());

  return CurDAG->getTargetConstant((uint64_t)N->getZExtValue() & 0xffff,
                                   SDLoc(N), MVT::i32);

  }
  case 1: {  
    ConstantSDNode *N = cast<ConstantSDNode>(V.getNode());

  return CurDAG->getTargetConstant((uint64_t)N->getZExtValue() >> 16, SDLoc(N),
                                   MVT::i32);

  }
  case 2: {  
    ConstantSDNode *N = cast<ConstantSDNode>(V.getNode());

  return CurDAG->getSignedTargetConstant(-N->getSExtValue(), SDLoc(N),
                                         MVT::i32);

  }
  case 3: {  
    ConstantSDNode *N = cast<ConstantSDNode>(V.getNode());

  return CurDAG->getTargetConstant((uint64_t)N->getZExtValue() & 0x1fffff,
                                   SDLoc(N), MVT::i32);

  }
  }
}
#endif // GET_DAGISEL_BODY


#ifdef DAGISEL_INLINE
#undef DAGISEL_INLINE
#endif
#ifdef DAGISEL_CLASS_COLONCOLON
#undef DAGISEL_CLASS_COLONCOLON
#endif
#ifdef GET_DAGISEL_DECL
#undef GET_DAGISEL_DECL
#endif
#ifdef GET_DAGISEL_BODY
#undef GET_DAGISEL_BODY
#endif
