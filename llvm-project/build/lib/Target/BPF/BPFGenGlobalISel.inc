/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Global Instruction Selector for the BPF target                             *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_GLOBALISEL_PREDICATE_BITSET

const unsigned MAX_SUBTARGET_PREDICATES = 12;
using PredicateBitset = llvm::Bitset<MAX_SUBTARGET_PREDICATES>;

#endif // GET_GLOBALISEL_PREDICATE_BITSET

#ifdef GET_GLOBALISEL_TEMPORARIES_DECL

  mutable MatcherState State;
  typedef ComplexRendererFns(BPFInstructionSelector::*ComplexMatcherMemFn)(MachineOperand &) const;
  typedef void(BPFInstructionSelector::*CustomRendererFn)(MachineInstrBuilder &, const MachineInstr &, int) const;
  const ExecInfoTy<PredicateBitset, ComplexMatcherMemFn, CustomRendererFn> ExecInfo;
  static BPFInstructionSelector::ComplexMatcherMemFn ComplexPredicateFns[];
  static BPFInstructionSelector::CustomRendererFn CustomRenderers[];
  bool testImmPredicate_I64(unsigned PredicateID, int64_t Imm) const override;
  bool testImmPredicate_APInt(unsigned PredicateID, const APInt &Imm) const override;
  bool testImmPredicate_APFloat(unsigned PredicateID, const APFloat &Imm) const override;
  const uint8_t *getMatchTable() const override;
  bool testMIPredicate_MI(unsigned PredicateID, const MachineInstr &MI, const MatcherState &State) const override;
  bool testMOPredicate_MO(unsigned PredicateID, const MachineOperand &MO, const MatcherState &State) const override;
  bool testSimplePredicate(unsigned PredicateID) const override;
  bool runCustomAction(unsigned FnID, const MatcherState &State, NewMIVector &OutMIs) const override;

#endif // GET_GLOBALISEL_TEMPORARIES_DECL

#ifdef GET_GLOBALISEL_TEMPORARIES_INIT

, State(0),
ExecInfo(TypeObjects, NumTypeObjects, FeatureBitsets, ComplexPredicateFns, CustomRenderers)

#endif // GET_GLOBALISEL_TEMPORARIES_INIT

#ifdef GET_GLOBALISEL_IMPL

// LLT Objects.
enum {
  GILLT_s32,
  GILLT_s64,
};
const static size_t NumTypeObjects = 2;
const static LLT TypeObjects[] = {
  LLT::scalar(32),
  LLT::scalar(64),
};

// Bits for subtarget features that participate in instruction matching.
enum SubtargetFeatureBits : uint8_t {
  Feature_BPFIsLittleEndianBit = 8,
  Feature_BPFIsBigEndianBit = 9,
  Feature_BPFHasALU32Bit = 6,
  Feature_BPFNoALU32Bit = 3,
  Feature_BPFHasLdsxBit = 5,
  Feature_BPFHasMovsxBit = 2,
  Feature_BPFHasBswapBit = 7,
  Feature_BPFHasSdivSmodBit = 1,
  Feature_BPFNoMovsxBit = 11,
  Feature_BPFHasStoreImmBit = 4,
  Feature_BPFHasLoadAcqStoreRelBit = 10,
  Feature_BPFHasGotoxBit = 0,
};

PredicateBitset BPFInstructionSelector::
computeAvailableModuleFeatures(const BPFSubtarget *Subtarget) const {
  PredicateBitset Features{};
  if (Subtarget->isLittleEndian())
    Features.set(Feature_BPFIsLittleEndianBit);
  if (!Subtarget->isLittleEndian())
    Features.set(Feature_BPFIsBigEndianBit);
  if (Subtarget->getHasAlu32())
    Features.set(Feature_BPFHasALU32Bit);
  if (!Subtarget->getHasAlu32())
    Features.set(Feature_BPFNoALU32Bit);
  if (Subtarget->hasLdsx())
    Features.set(Feature_BPFHasLdsxBit);
  if (Subtarget->hasMovsx())
    Features.set(Feature_BPFHasMovsxBit);
  if (Subtarget->hasBswap())
    Features.set(Feature_BPFHasBswapBit);
  if (Subtarget->hasSdivSmod())
    Features.set(Feature_BPFHasSdivSmodBit);
  if (!Subtarget->hasMovsx())
    Features.set(Feature_BPFNoMovsxBit);
  if (Subtarget->hasStoreImm())
    Features.set(Feature_BPFHasStoreImmBit);
  if (Subtarget->hasLoadAcqStoreRel())
    Features.set(Feature_BPFHasLoadAcqStoreRelBit);
  if (Subtarget->hasGotox())
    Features.set(Feature_BPFHasGotoxBit);
  return Features;
}

void BPFInstructionSelector::setupGeneratedPerFunctionState(MachineFunction &MF) {
  AvailableFunctionFeatures = computeAvailableFunctionFeatures((const BPFSubtarget *)&MF.getSubtarget(), &MF);
}
PredicateBitset BPFInstructionSelector::
computeAvailableFunctionFeatures(const BPFSubtarget *Subtarget, const MachineFunction *MF) const {
  PredicateBitset Features{};
  return Features;
}

// Feature bitsets.
enum {
  GIFBS_Invalid,
  GIFBS_BPFHasBswap,
  GIFBS_BPFHasMovsx,
  GIFBS_BPFHasSdivSmod,
  GIFBS_BPFIsBigEndian,
  GIFBS_BPFIsLittleEndian,
  GIFBS_BPFNoMovsx,
};
constexpr static PredicateBitset FeatureBitsets[] {
  {}, // GIFBS_Invalid
  {Feature_BPFHasBswapBit, },
  {Feature_BPFHasMovsxBit, },
  {Feature_BPFHasSdivSmodBit, },
  {Feature_BPFIsBigEndianBit, },
  {Feature_BPFIsLittleEndianBit, },
  {Feature_BPFNoMovsxBit, },
};

// ComplexPattern predicates.
enum {
  GICP_Invalid,
};
// See constructor for table contents

BPFInstructionSelector::ComplexMatcherMemFn
BPFInstructionSelector::ComplexPredicateFns[] = {
  nullptr, // GICP_Invalid
};

// PatFrag predicates.
enum {
  GICXXPred_MI_Predicate_ffloor_nnan = GICXXPred_Invalid + 1,
  GICXXPred_MI_Predicate_or_disjoint,
};
bool BPFInstructionSelector::testMIPredicate_MI(unsigned PredicateID, const MachineInstr & MI, const MatcherState &State) const {
  const MachineFunction &MF = *MI.getParent()->getParent();
  const MachineRegisterInfo &MRI = MF.getRegInfo();
  const auto &Operands = State.RecordedOperands;
  (void)Operands;
  (void)MRI;
  switch (PredicateID) {
  case GICXXPred_MI_Predicate_ffloor_nnan: {
    
        return MI.getFlag(MachineInstr::FmNoNans);
      
  }
  case GICXXPred_MI_Predicate_or_disjoint: {
    
        return MI.getFlag(MachineInstr::Disjoint);
      
  }
  }
  llvm_unreachable("Unknown predicate");
  return false;
}
// PatFrag predicates.
bool BPFInstructionSelector::testMOPredicate_MO(unsigned PredicateID, const MachineOperand & MO, const MatcherState &State) const {
  const auto &Operands = State.RecordedOperands;
  Register Reg = MO.getReg();
  (void)Operands;
  (void)Reg;
  llvm_unreachable("Unknown predicate");
  return false;
}
// PatFrag predicates.
bool BPFInstructionSelector::testImmPredicate_I64(unsigned PredicateID, int64_t Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
// PatFrag predicates.
bool BPFInstructionSelector::testImmPredicate_APFloat(unsigned PredicateID, const APFloat & Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
// PatFrag predicates.
bool BPFInstructionSelector::testImmPredicate_APInt(unsigned PredicateID, const APInt & Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool BPFInstructionSelector::testSimplePredicate(unsigned) const {
    llvm_unreachable("BPFInstructionSelector does not support simple predicates!");
  return false;
}
// Custom renderers.
enum {
  GICR_Invalid,
};
BPFInstructionSelector::CustomRendererFn
BPFInstructionSelector::CustomRenderers[] = {
  nullptr, // GICR_Invalid
};

bool BPFInstructionSelector::selectImpl(MachineInstr &I, CodeGenCoverage &CoverageInfo) const {
  const PredicateBitset AvailableFeatures = getAvailableFeatures();
  MachineIRBuilder B(I);
  State.MIs.clear();
  State.MIs.push_back(&I);

  if (executeMatchTable(*this, State, ExecInfo, B, getMatchTable(), TII, MF->getRegInfo(), TRI, RBI, AvailableFeatures, &CoverageInfo)) {
    return true;
  }

  return false;
}

bool BPFInstructionSelector::runCustomAction(unsigned, const MatcherState&, NewMIVector &) const {
    llvm_unreachable("BPFInstructionSelector does not support custom C++ actions!");
}
#if __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__
#define GIMT_Encode2(Val) uint8_t(Val), uint8_t((Val) >> 8)
#define GIMT_Encode4(Val) uint8_t(Val), uint8_t((Val) >> 8), uint8_t((Val) >> 16), uint8_t((Val) >> 24)
#define GIMT_Encode8(Val) uint8_t(Val), uint8_t((Val) >> 8), uint8_t((Val) >> 16), uint8_t((Val) >> 24),  uint8_t(uint64_t(Val) >> 32), uint8_t(uint64_t(Val) >> 40), uint8_t(uint64_t(Val) >> 48), uint8_t(uint64_t(Val) >> 56)
#else
#define GIMT_Encode2(Val) uint8_t((Val) >> 8), uint8_t(Val)
#define GIMT_Encode4(Val) uint8_t((Val) >> 24), uint8_t((Val) >> 16), uint8_t((Val) >> 8), uint8_t(Val)
#define GIMT_Encode8(Val) uint8_t(uint64_t(Val) >> 56), uint8_t(uint64_t(Val) >> 48), uint8_t(uint64_t(Val) >> 40), uint8_t(uint64_t(Val) >> 32),  uint8_t((Val) >> 24), uint8_t((Val) >> 16), uint8_t((Val) >> 8), uint8_t(Val)
#endif
const uint8_t *BPFInstructionSelector::getMatchTable() const {
  constexpr static uint8_t MatchTable0[] = {
     /*    0 */ GIM_SwitchOpcode, /*MI*/0, /*[*/GIMT_Encode2(55), GIMT_Encode2(265), /*)*//*default:*//*Label 22*/ GIMT_Encode4(2699),
     /*   10 */ /*TargetOpcode::G_ADD*//*Label 0*/ GIMT_Encode4(850),
     /*   14 */ /*TargetOpcode::G_SUB*//*Label 1*/ GIMT_Encode4(916),
     /*   18 */ /*TargetOpcode::G_MUL*//*Label 2*/ GIMT_Encode4(1030),
     /*   22 */ /*TargetOpcode::G_SDIV*//*Label 3*/ GIMT_Encode4(1096),
     /*   26 */ /*TargetOpcode::G_UDIV*//*Label 4*/ GIMT_Encode4(1168),
     /*   30 */ /*TargetOpcode::G_SREM*//*Label 5*/ GIMT_Encode4(1234),
     /*   34 */ /*TargetOpcode::G_UREM*//*Label 6*/ GIMT_Encode4(1306), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   46 */ /*TargetOpcode::G_AND*//*Label 7*/ GIMT_Encode4(1372),
     /*   50 */ /*TargetOpcode::G_OR*//*Label 8*/ GIMT_Encode4(1498),
     /*   54 */ /*TargetOpcode::G_XOR*//*Label 9*/ GIMT_Encode4(1564), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  342 */ /*TargetOpcode::G_INTRINSIC_W_SIDE_EFFECTS*//*Label 10*/ GIMT_Encode4(1630), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  354 */ /*TargetOpcode::G_ANYEXT*//*Label 11*/ GIMT_Encode4(1694),
     /*  358 */ /*TargetOpcode::G_TRUNC*//*Label 12*/ GIMT_Encode4(1757), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  374 */ /*TargetOpcode::G_CONSTANT*//*Label 13*/ GIMT_Encode4(1799), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  390 */ /*TargetOpcode::G_SEXT*//*Label 14*/ GIMT_Encode4(1822),
     /*  394 */ /*TargetOpcode::G_SEXT_INREG*//*Label 15*/ GIMT_Encode4(1938),
     /*  398 */ /*TargetOpcode::G_ZEXT*//*Label 16*/ GIMT_Encode4(2134),
     /*  402 */ /*TargetOpcode::G_SHL*//*Label 17*/ GIMT_Encode4(2161),
     /*  406 */ /*TargetOpcode::G_LSHR*//*Label 18*/ GIMT_Encode4(2227),
     /*  410 */ /*TargetOpcode::G_ASHR*//*Label 19*/ GIMT_Encode4(2551), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  778 */ /*TargetOpcode::G_BR*//*Label 20*/ GIMT_Encode4(2617), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  846 */ /*TargetOpcode::G_BSWAP*//*Label 21*/ GIMT_Encode4(2633),
     /*  850 */ // Label 0: @850
     /*  850 */ GIM_SwitchType, /*MI*/0, /*Op*/0, /*[*/GIMT_Encode2(0), GIMT_Encode2(2), /*)*//*default:*//*Label 25*/ GIMT_Encode4(915),
     /*  861 */ /*GILLT_s32*//*Label 23*/ GIMT_Encode4(869),
     /*  865 */ /*GILLT_s64*//*Label 24*/ GIMT_Encode4(892),
     /*  869 */ // Label 23: @869
     /*  869 */ GIM_Try, /*On fail goto*//*Label 26*/ GIMT_Encode4(891), // Rule ID 47 //
     /*  874 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /*  877 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s32,
     /*  880 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /*  884 */   // (add:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)  =>  (ADD_rr_32:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)
     /*  884 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::ADD_rr_32),
     /*  889 */   GIR_RootConstrainSelectedInstOperands,
     /*  890 */   // GIR_Coverage, 47,
     /*  890 */   GIR_Done,
     /*  891 */ // Label 26: @891
     /*  891 */ GIM_Reject,
     /*  892 */ // Label 24: @892
     /*  892 */ GIM_Try, /*On fail goto*//*Label 27*/ GIMT_Encode4(914), // Rule ID 45 //
     /*  897 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /*  900 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /*  903 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /*  907 */   // (add:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)  =>  (ADD_rr:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)
     /*  907 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::ADD_rr),
     /*  912 */   GIR_RootConstrainSelectedInstOperands,
     /*  913 */   // GIR_Coverage, 45,
     /*  913 */   GIR_Done,
     /*  914 */ // Label 27: @914
     /*  914 */ GIM_Reject,
     /*  915 */ // Label 25: @915
     /*  915 */ GIM_Reject,
     /*  916 */ // Label 1: @916
     /*  916 */ GIM_SwitchType, /*MI*/0, /*Op*/0, /*[*/GIMT_Encode2(0), GIMT_Encode2(2), /*)*//*default:*//*Label 30*/ GIMT_Encode4(1029),
     /*  927 */ /*GILLT_s32*//*Label 28*/ GIMT_Encode4(935),
     /*  931 */ /*GILLT_s64*//*Label 29*/ GIMT_Encode4(982),
     /*  935 */ // Label 28: @935
     /*  935 */ GIM_Try, /*On fail goto*//*Label 31*/ GIMT_Encode4(981),
     /*  940 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /*  943 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s32,
     /*  946 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /*  950 */   GIM_Try, /*On fail goto*//*Label 32*/ GIMT_Encode4(968), // Rule ID 98 //
     /*  955 */     GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /*  959 */     // (sub:{ *:[i32] } 0:{ *:[i32] }, i32:{ *:[i32] }:$src)  =>  (NEG_32:{ *:[i32] } i32:{ *:[i32] }:$src)
     /*  959 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::NEG_32),
     /*  962 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /*  964 */     GIR_RootToRootCopy, /*OpIdx*/2, // src
     /*  966 */     GIR_RootConstrainSelectedInstOperands,
     /*  967 */     // GIR_Coverage, 98,
     /*  967 */     GIR_EraseRootFromParent_Done,
     /*  968 */   // Label 32: @968
     /*  968 */   GIM_Try, /*On fail goto*//*Label 33*/ GIMT_Encode4(980), // Rule ID 51 //
     /*  973 */     // (sub:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)  =>  (SUB_rr_32:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)
     /*  973 */     GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::SUB_rr_32),
     /*  978 */     GIR_RootConstrainSelectedInstOperands,
     /*  979 */     // GIR_Coverage, 51,
     /*  979 */     GIR_Done,
     /*  980 */   // Label 33: @980
     /*  980 */   GIM_Reject,
     /*  981 */ // Label 31: @981
     /*  981 */ GIM_Reject,
     /*  982 */ // Label 29: @982
     /*  982 */ GIM_Try, /*On fail goto*//*Label 34*/ GIMT_Encode4(1028),
     /*  987 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /*  990 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /*  993 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /*  997 */   GIM_Try, /*On fail goto*//*Label 35*/ GIMT_Encode4(1015), // Rule ID 97 //
     /* 1002 */     GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 1006 */     // (sub:{ *:[i64] } 0:{ *:[i64] }, i64:{ *:[i64] }:$src)  =>  (NEG_64:{ *:[i64] } i64:{ *:[i64] }:$src)
     /* 1006 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::NEG_64),
     /* 1009 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 1011 */     GIR_RootToRootCopy, /*OpIdx*/2, // src
     /* 1013 */     GIR_RootConstrainSelectedInstOperands,
     /* 1014 */     // GIR_Coverage, 97,
     /* 1014 */     GIR_EraseRootFromParent_Done,
     /* 1015 */   // Label 35: @1015
     /* 1015 */   GIM_Try, /*On fail goto*//*Label 36*/ GIMT_Encode4(1027), // Rule ID 49 //
     /* 1020 */     // (sub:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)  =>  (SUB_rr:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)
     /* 1020 */     GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::SUB_rr),
     /* 1025 */     GIR_RootConstrainSelectedInstOperands,
     /* 1026 */     // GIR_Coverage, 49,
     /* 1026 */     GIR_Done,
     /* 1027 */   // Label 36: @1027
     /* 1027 */   GIM_Reject,
     /* 1028 */ // Label 34: @1028
     /* 1028 */ GIM_Reject,
     /* 1029 */ // Label 30: @1029
     /* 1029 */ GIM_Reject,
     /* 1030 */ // Label 2: @1030
     /* 1030 */ GIM_SwitchType, /*MI*/0, /*Op*/0, /*[*/GIMT_Encode2(0), GIMT_Encode2(2), /*)*//*default:*//*Label 39*/ GIMT_Encode4(1095),
     /* 1041 */ /*GILLT_s32*//*Label 37*/ GIMT_Encode4(1049),
     /* 1045 */ /*GILLT_s64*//*Label 38*/ GIMT_Encode4(1072),
     /* 1049 */ // Label 37: @1049
     /* 1049 */ GIM_Try, /*On fail goto*//*Label 40*/ GIMT_Encode4(1071), // Rule ID 79 //
     /* 1054 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /* 1057 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s32,
     /* 1060 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 1064 */   // (mul:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)  =>  (MUL_rr_32:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)
     /* 1064 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::MUL_rr_32),
     /* 1069 */   GIR_RootConstrainSelectedInstOperands,
     /* 1070 */   // GIR_Coverage, 79,
     /* 1070 */   GIR_Done,
     /* 1071 */ // Label 40: @1071
     /* 1071 */ GIM_Reject,
     /* 1072 */ // Label 38: @1072
     /* 1072 */ GIM_Try, /*On fail goto*//*Label 41*/ GIMT_Encode4(1094), // Rule ID 77 //
     /* 1077 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 1080 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 1083 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 1087 */   // (mul:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)  =>  (MUL_rr:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)
     /* 1087 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::MUL_rr),
     /* 1092 */   GIR_RootConstrainSelectedInstOperands,
     /* 1093 */   // GIR_Coverage, 77,
     /* 1093 */   GIR_Done,
     /* 1094 */ // Label 41: @1094
     /* 1094 */ GIM_Reject,
     /* 1095 */ // Label 39: @1095
     /* 1095 */ GIM_Reject,
     /* 1096 */ // Label 3: @1096
     /* 1096 */ GIM_SwitchType, /*MI*/0, /*Op*/0, /*[*/GIMT_Encode2(0), GIMT_Encode2(2), /*)*//*default:*//*Label 44*/ GIMT_Encode4(1167),
     /* 1107 */ /*GILLT_s32*//*Label 42*/ GIMT_Encode4(1115),
     /* 1111 */ /*GILLT_s64*//*Label 43*/ GIMT_Encode4(1141),
     /* 1115 */ // Label 42: @1115
     /* 1115 */ GIM_Try, /*On fail goto*//*Label 45*/ GIMT_Encode4(1140), // Rule ID 91 //
     /* 1120 */   GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFHasSdivSmod),
     /* 1123 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /* 1126 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s32,
     /* 1129 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 1133 */   // (sdiv:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)  =>  (SDIV_rr_32:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)
     /* 1133 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::SDIV_rr_32),
     /* 1138 */   GIR_RootConstrainSelectedInstOperands,
     /* 1139 */   // GIR_Coverage, 91,
     /* 1139 */   GIR_Done,
     /* 1140 */ // Label 45: @1140
     /* 1140 */ GIM_Reject,
     /* 1141 */ // Label 43: @1141
     /* 1141 */ GIM_Try, /*On fail goto*//*Label 46*/ GIMT_Encode4(1166), // Rule ID 89 //
     /* 1146 */   GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFHasSdivSmod),
     /* 1149 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 1152 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 1155 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 1159 */   // (sdiv:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)  =>  (SDIV_rr:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)
     /* 1159 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::SDIV_rr),
     /* 1164 */   GIR_RootConstrainSelectedInstOperands,
     /* 1165 */   // GIR_Coverage, 89,
     /* 1165 */   GIR_Done,
     /* 1166 */ // Label 46: @1166
     /* 1166 */ GIM_Reject,
     /* 1167 */ // Label 44: @1167
     /* 1167 */ GIM_Reject,
     /* 1168 */ // Label 4: @1168
     /* 1168 */ GIM_SwitchType, /*MI*/0, /*Op*/0, /*[*/GIMT_Encode2(0), GIMT_Encode2(2), /*)*//*default:*//*Label 49*/ GIMT_Encode4(1233),
     /* 1179 */ /*GILLT_s32*//*Label 47*/ GIMT_Encode4(1187),
     /* 1183 */ /*GILLT_s64*//*Label 48*/ GIMT_Encode4(1210),
     /* 1187 */ // Label 47: @1187
     /* 1187 */ GIM_Try, /*On fail goto*//*Label 50*/ GIMT_Encode4(1209), // Rule ID 83 //
     /* 1192 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /* 1195 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s32,
     /* 1198 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 1202 */   // (udiv:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)  =>  (DIV_rr_32:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)
     /* 1202 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::DIV_rr_32),
     /* 1207 */   GIR_RootConstrainSelectedInstOperands,
     /* 1208 */   // GIR_Coverage, 83,
     /* 1208 */   GIR_Done,
     /* 1209 */ // Label 50: @1209
     /* 1209 */ GIM_Reject,
     /* 1210 */ // Label 48: @1210
     /* 1210 */ GIM_Try, /*On fail goto*//*Label 51*/ GIMT_Encode4(1232), // Rule ID 81 //
     /* 1215 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 1218 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 1221 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 1225 */   // (udiv:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)  =>  (DIV_rr:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)
     /* 1225 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::DIV_rr),
     /* 1230 */   GIR_RootConstrainSelectedInstOperands,
     /* 1231 */   // GIR_Coverage, 81,
     /* 1231 */   GIR_Done,
     /* 1232 */ // Label 51: @1232
     /* 1232 */ GIM_Reject,
     /* 1233 */ // Label 49: @1233
     /* 1233 */ GIM_Reject,
     /* 1234 */ // Label 5: @1234
     /* 1234 */ GIM_SwitchType, /*MI*/0, /*Op*/0, /*[*/GIMT_Encode2(0), GIMT_Encode2(2), /*)*//*default:*//*Label 54*/ GIMT_Encode4(1305),
     /* 1245 */ /*GILLT_s32*//*Label 52*/ GIMT_Encode4(1253),
     /* 1249 */ /*GILLT_s64*//*Label 53*/ GIMT_Encode4(1279),
     /* 1253 */ // Label 52: @1253
     /* 1253 */ GIM_Try, /*On fail goto*//*Label 55*/ GIMT_Encode4(1278), // Rule ID 95 //
     /* 1258 */   GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFHasSdivSmod),
     /* 1261 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /* 1264 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s32,
     /* 1267 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 1271 */   // (srem:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)  =>  (SMOD_rr_32:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)
     /* 1271 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::SMOD_rr_32),
     /* 1276 */   GIR_RootConstrainSelectedInstOperands,
     /* 1277 */   // GIR_Coverage, 95,
     /* 1277 */   GIR_Done,
     /* 1278 */ // Label 55: @1278
     /* 1278 */ GIM_Reject,
     /* 1279 */ // Label 53: @1279
     /* 1279 */ GIM_Try, /*On fail goto*//*Label 56*/ GIMT_Encode4(1304), // Rule ID 93 //
     /* 1284 */   GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFHasSdivSmod),
     /* 1287 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 1290 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 1293 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 1297 */   // (srem:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)  =>  (SMOD_rr:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)
     /* 1297 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::SMOD_rr),
     /* 1302 */   GIR_RootConstrainSelectedInstOperands,
     /* 1303 */   // GIR_Coverage, 93,
     /* 1303 */   GIR_Done,
     /* 1304 */ // Label 56: @1304
     /* 1304 */ GIM_Reject,
     /* 1305 */ // Label 54: @1305
     /* 1305 */ GIM_Reject,
     /* 1306 */ // Label 6: @1306
     /* 1306 */ GIM_SwitchType, /*MI*/0, /*Op*/0, /*[*/GIMT_Encode2(0), GIMT_Encode2(2), /*)*//*default:*//*Label 59*/ GIMT_Encode4(1371),
     /* 1317 */ /*GILLT_s32*//*Label 57*/ GIMT_Encode4(1325),
     /* 1321 */ /*GILLT_s64*//*Label 58*/ GIMT_Encode4(1348),
     /* 1325 */ // Label 57: @1325
     /* 1325 */ GIM_Try, /*On fail goto*//*Label 60*/ GIMT_Encode4(1347), // Rule ID 87 //
     /* 1330 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /* 1333 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s32,
     /* 1336 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 1340 */   // (urem:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)  =>  (MOD_rr_32:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)
     /* 1340 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::MOD_rr_32),
     /* 1345 */   GIR_RootConstrainSelectedInstOperands,
     /* 1346 */   // GIR_Coverage, 87,
     /* 1346 */   GIR_Done,
     /* 1347 */ // Label 60: @1347
     /* 1347 */ GIM_Reject,
     /* 1348 */ // Label 58: @1348
     /* 1348 */ GIM_Try, /*On fail goto*//*Label 61*/ GIMT_Encode4(1370), // Rule ID 85 //
     /* 1353 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 1356 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 1359 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 1363 */   // (urem:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)  =>  (MOD_rr:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)
     /* 1363 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::MOD_rr),
     /* 1368 */   GIR_RootConstrainSelectedInstOperands,
     /* 1369 */   // GIR_Coverage, 85,
     /* 1369 */   GIR_Done,
     /* 1370 */ // Label 61: @1370
     /* 1370 */ GIM_Reject,
     /* 1371 */ // Label 59: @1371
     /* 1371 */ GIM_Reject,
     /* 1372 */ // Label 7: @1372
     /* 1372 */ GIM_SwitchType, /*MI*/0, /*Op*/0, /*[*/GIMT_Encode2(0), GIMT_Encode2(2), /*)*//*default:*//*Label 64*/ GIMT_Encode4(1497),
     /* 1383 */ /*GILLT_s32*//*Label 62*/ GIMT_Encode4(1391),
     /* 1387 */ /*GILLT_s64*//*Label 63*/ GIMT_Encode4(1414),
     /* 1391 */ // Label 62: @1391
     /* 1391 */ GIM_Try, /*On fail goto*//*Label 65*/ GIMT_Encode4(1413), // Rule ID 59 //
     /* 1396 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /* 1399 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s32,
     /* 1402 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 1406 */   // (and:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)  =>  (AND_rr_32:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)
     /* 1406 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::AND_rr_32),
     /* 1411 */   GIR_RootConstrainSelectedInstOperands,
     /* 1412 */   // GIR_Coverage, 59,
     /* 1412 */   GIR_Done,
     /* 1413 */ // Label 65: @1413
     /* 1413 */ GIM_Reject,
     /* 1414 */ // Label 63: @1414
     /* 1414 */ GIM_Try, /*On fail goto*//*Label 66*/ GIMT_Encode4(1496),
     /* 1419 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 1422 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 1425 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 1429 */   GIM_Try, /*On fail goto*//*Label 67*/ GIMT_Encode4(1483), // Rule ID 172 //
     /* 1434 */     GIM_RootCheckRegBankForClass, /*Op*/1, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 1438 */     GIM_CheckConstantInt, /*MI*/0, /*Op*/2, GIMT_Encode8(4294967295),
     /* 1449 */     // (and:{ *:[i64] } GPR:{ *:[i64] }:$src, 4294967295:{ *:[i64] })  =>  (SRL_ri:{ *:[i64] } (SLL_ri:{ *:[i64] } GPR:{ *:[i64] }:$src, 32:{ *:[i64] }), 32:{ *:[i64] })
     /* 1449 */     GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/GILLT_s64,
     /* 1452 */     GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(BPF::SLL_ri),
     /* 1456 */     GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 1461 */     GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/1, // src
     /* 1465 */     GIR_AddImm8, /*InsnID*/1, /*Imm*/32,
     /* 1468 */     GIR_ConstrainSelectedInstOperands, /*InsnID*/1,
     /* 1470 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::SRL_ri),
     /* 1473 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 1475 */     GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 1478 */     GIR_AddImm8, /*InsnID*/0, /*Imm*/32,
     /* 1481 */     GIR_RootConstrainSelectedInstOperands,
     /* 1482 */     // GIR_Coverage, 172,
     /* 1482 */     GIR_EraseRootFromParent_Done,
     /* 1483 */   // Label 67: @1483
     /* 1483 */   GIM_Try, /*On fail goto*//*Label 68*/ GIMT_Encode4(1495), // Rule ID 57 //
     /* 1488 */     // (and:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)  =>  (AND_rr:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)
     /* 1488 */     GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::AND_rr),
     /* 1493 */     GIR_RootConstrainSelectedInstOperands,
     /* 1494 */     // GIR_Coverage, 57,
     /* 1494 */     GIR_Done,
     /* 1495 */   // Label 68: @1495
     /* 1495 */   GIM_Reject,
     /* 1496 */ // Label 66: @1496
     /* 1496 */ GIM_Reject,
     /* 1497 */ // Label 64: @1497
     /* 1497 */ GIM_Reject,
     /* 1498 */ // Label 8: @1498
     /* 1498 */ GIM_SwitchType, /*MI*/0, /*Op*/0, /*[*/GIMT_Encode2(0), GIMT_Encode2(2), /*)*//*default:*//*Label 71*/ GIMT_Encode4(1563),
     /* 1509 */ /*GILLT_s32*//*Label 69*/ GIMT_Encode4(1517),
     /* 1513 */ /*GILLT_s64*//*Label 70*/ GIMT_Encode4(1540),
     /* 1517 */ // Label 69: @1517
     /* 1517 */ GIM_Try, /*On fail goto*//*Label 72*/ GIMT_Encode4(1539), // Rule ID 55 //
     /* 1522 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /* 1525 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s32,
     /* 1528 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 1532 */   // (or:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)  =>  (OR_rr_32:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)
     /* 1532 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::OR_rr_32),
     /* 1537 */   GIR_RootConstrainSelectedInstOperands,
     /* 1538 */   // GIR_Coverage, 55,
     /* 1538 */   GIR_Done,
     /* 1539 */ // Label 72: @1539
     /* 1539 */ GIM_Reject,
     /* 1540 */ // Label 70: @1540
     /* 1540 */ GIM_Try, /*On fail goto*//*Label 73*/ GIMT_Encode4(1562), // Rule ID 53 //
     /* 1545 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 1548 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 1551 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 1555 */   // (or:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)  =>  (OR_rr:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)
     /* 1555 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::OR_rr),
     /* 1560 */   GIR_RootConstrainSelectedInstOperands,
     /* 1561 */   // GIR_Coverage, 53,
     /* 1561 */   GIR_Done,
     /* 1562 */ // Label 73: @1562
     /* 1562 */ GIM_Reject,
     /* 1563 */ // Label 71: @1563
     /* 1563 */ GIM_Reject,
     /* 1564 */ // Label 9: @1564
     /* 1564 */ GIM_SwitchType, /*MI*/0, /*Op*/0, /*[*/GIMT_Encode2(0), GIMT_Encode2(2), /*)*//*default:*//*Label 76*/ GIMT_Encode4(1629),
     /* 1575 */ /*GILLT_s32*//*Label 74*/ GIMT_Encode4(1583),
     /* 1579 */ /*GILLT_s64*//*Label 75*/ GIMT_Encode4(1606),
     /* 1583 */ // Label 74: @1583
     /* 1583 */ GIM_Try, /*On fail goto*//*Label 77*/ GIMT_Encode4(1605), // Rule ID 71 //
     /* 1588 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /* 1591 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s32,
     /* 1594 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 1598 */   // (xor:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)  =>  (XOR_rr_32:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)
     /* 1598 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::XOR_rr_32),
     /* 1603 */   GIR_RootConstrainSelectedInstOperands,
     /* 1604 */   // GIR_Coverage, 71,
     /* 1604 */   GIR_Done,
     /* 1605 */ // Label 77: @1605
     /* 1605 */ GIM_Reject,
     /* 1606 */ // Label 75: @1606
     /* 1606 */ GIM_Try, /*On fail goto*//*Label 78*/ GIMT_Encode4(1628), // Rule ID 69 //
     /* 1611 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 1614 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 1617 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 1621 */   // (xor:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)  =>  (XOR_rr:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)
     /* 1621 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::XOR_rr),
     /* 1626 */   GIR_RootConstrainSelectedInstOperands,
     /* 1627 */   // GIR_Coverage, 69,
     /* 1627 */   GIR_Done,
     /* 1628 */ // Label 78: @1628
     /* 1628 */ GIM_Reject,
     /* 1629 */ // Label 76: @1629
     /* 1629 */ GIM_Reject,
     /* 1630 */ // Label 10: @1630
     /* 1630 */ GIM_Try, /*On fail goto*//*Label 79*/ GIMT_Encode4(1693), // Rule ID 108 //
     /* 1635 */   GIM_CheckNumOperands, /*MI*/0, /*Expected*/4,
     /* 1638 */   GIM_CheckIntrinsicID, /*MI*/0, /*Op*/1, GIMT_Encode2(Intrinsic::bpf_pseudo),
     /* 1643 */   GIM_RootCheckType, /*Op*/0, /*Type*/GILLT_s64,
     /* 1646 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 1649 */   GIM_RootCheckType, /*Op*/3, /*Type*/GILLT_s64,
     /* 1652 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 1656 */   GIM_RecordInsn, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1660 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1664 */   // MIs[1] Operand 1
     /* 1664 */   // No operand predicates
     /* 1664 */   GIM_RecordInsn, /*DefineMI*/2, /*MI*/0, /*OpIdx*/3, // MIs[2]
     /* 1668 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1672 */   // MIs[2] Operand 1
     /* 1672 */   // No operand predicates
     /* 1672 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 1674 */   // (intrinsic_w_chain:{ *:[i64] } 4214:{ *:[iPTR] }, (imm:{ *:[i64] }):$pseudo, (imm:{ *:[i64] }):$imm)  =>  (LD_pseudo:{ *:[i64] } (imm:{ *:[i64] }):$pseudo, (imm:{ *:[i64] }):$imm)
     /* 1674 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::LD_pseudo),
     /* 1677 */   GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 1679 */   GIR_CopyConstantAsSImm, /*NewInsnID*/0, /*OldInsnID*/1, // pseudo
     /* 1682 */   GIR_CopyConstantAsSImm, /*NewInsnID*/0, /*OldInsnID*/2, // imm
     /* 1685 */   GIR_MergeMemOperands, /*InsnID*/0, /*NumInsns*/3, /*MergeInsnID's*/0, 1, 2,
     /* 1691 */   GIR_RootConstrainSelectedInstOperands,
     /* 1692 */   // GIR_Coverage, 108,
     /* 1692 */   GIR_EraseRootFromParent_Done,
     /* 1693 */ // Label 79: @1693
     /* 1693 */ GIM_Reject,
     /* 1694 */ // Label 11: @1694
     /* 1694 */ GIM_Try, /*On fail goto*//*Label 80*/ GIMT_Encode4(1756), // Rule ID 239 //
     /* 1699 */   GIM_RootCheckType, /*Op*/0, /*Type*/GILLT_s64,
     /* 1702 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /* 1705 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 1709 */   GIM_RootCheckRegBankForClass, /*Op*/1, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 1713 */   // (anyext:{ *:[i64] } GPR32:{ *:[i32] }:$src)  =>  (INSERT_SUBREG:{ *:[i64] } (IMPLICIT_DEF:{ *:[i64] }), GPR32:{ *:[i32] }:$src, sub_32:{ *:[i32] })
     /* 1713 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/GILLT_s64,
     /* 1716 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::IMPLICIT_DEF),
     /* 1720 */   GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 1725 */   GIR_ConstrainSelectedInstOperands, /*InsnID*/1,
     /* 1727 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::INSERT_SUBREG),
     /* 1730 */   GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 1732 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 1735 */   GIR_RootToRootCopy, /*OpIdx*/1, // src
     /* 1737 */   GIR_AddImm8, /*InsnID*/0, /*Imm*/1,
     /* 1740 */   GIR_ConstrainOperandRC, /*InsnID*/0, /*Op*/0, GIMT_Encode2(BPF::GPRRegClassID),
     /* 1745 */   GIR_ConstrainOperandRC, /*InsnID*/0, /*Op*/1, GIMT_Encode2(BPF::GPRRegClassID),
     /* 1750 */   GIR_ConstrainOperandRC, /*InsnID*/0, /*Op*/2, GIMT_Encode2(BPF::GPR32RegClassID),
     /* 1755 */   // GIR_Coverage, 239,
     /* 1755 */   GIR_EraseRootFromParent_Done,
     /* 1756 */ // Label 80: @1756
     /* 1756 */ GIM_Reject,
     /* 1757 */ // Label 12: @1757
     /* 1757 */ GIM_Try, /*On fail goto*//*Label 81*/ GIMT_Encode4(1798), // Rule ID 238 //
     /* 1762 */   GIM_RootCheckType, /*Op*/0, /*Type*/GILLT_s32,
     /* 1765 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 1768 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 1772 */   GIM_RootCheckRegBankForClass, /*Op*/1, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 1776 */   // (trunc:{ *:[i32] } GPR:{ *:[i64] }:$src)  =>  (EXTRACT_SUBREG:{ *:[i32] } GPR:{ *:[i64] }:$src, sub_32:{ *:[i32] })
     /* 1776 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 1779 */   GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 1781 */   GIR_CopySubReg, /*NewInsnID*/0, /*OldInsnID*/0, /*OpIdx*/1, /*SubRegIdx*/GIMT_Encode2(1), // src
     /* 1787 */   GIR_ConstrainOperandRC, /*InsnID*/0, /*Op*/0, GIMT_Encode2(BPF::GPR32RegClassID),
     /* 1792 */   GIR_ConstrainOperandRC, /*InsnID*/0, /*Op*/1, GIMT_Encode2(BPF::GPRRegClassID),
     /* 1797 */   // GIR_Coverage, 238,
     /* 1797 */   GIR_EraseRootFromParent_Done,
     /* 1798 */ // Label 81: @1798
     /* 1798 */ GIM_Reject,
     /* 1799 */ // Label 13: @1799
     /* 1799 */ GIM_Try, /*On fail goto*//*Label 82*/ GIMT_Encode4(1821), // Rule ID 99 //
     /* 1804 */   GIM_RootCheckType, /*Op*/0, /*Type*/GILLT_s64,
     /* 1807 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 1811 */   // MIs[0] Operand 1
     /* 1811 */   // No operand predicates
     /* 1811 */   // (imm:{ *:[i64] }):$imm  =>  (LD_imm64:{ *:[i64] } (imm:{ *:[i64] }):$imm)
     /* 1811 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::LD_imm64),
     /* 1814 */   GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 1816 */   GIR_CopyConstantAsSImm, /*NewInsnID*/0, /*OldInsnID*/0, // imm
     /* 1819 */   GIR_RootConstrainSelectedInstOperands,
     /* 1820 */   // GIR_Coverage, 99,
     /* 1820 */   GIR_EraseRootFromParent_Done,
     /* 1821 */ // Label 82: @1821
     /* 1821 */ GIM_Reject,
     /* 1822 */ // Label 14: @1822
     /* 1822 */ GIM_Try, /*On fail goto*//*Label 83*/ GIMT_Encode4(1937),
     /* 1827 */   GIM_RootCheckType, /*Op*/0, /*Type*/GILLT_s64,
     /* 1830 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /* 1833 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 1837 */   GIM_RootCheckRegBankForClass, /*Op*/1, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 1841 */   GIM_Try, /*On fail goto*//*Label 84*/ GIMT_Encode4(1900), // Rule ID 235 //
     /* 1846 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFNoMovsx),
     /* 1849 */     // (sext:{ *:[i64] } GPR32:{ *:[i32] }:$src)  =>  (SRA_ri:{ *:[i64] } (SLL_ri:{ *:[i64] } (MOV_32_64:{ *:[i64] } GPR32:{ *:[i32] }:$src), 32:{ *:[i64] }), 32:{ *:[i64] })
     /* 1849 */     GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/GILLT_s64,
     /* 1852 */     GIR_BuildMI, /*InsnID*/2, /*Opcode*/GIMT_Encode2(BPF::MOV_32_64),
     /* 1856 */     GIR_AddTempRegister, /*InsnID*/2, /*TempRegID*/1, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 1861 */     GIR_Copy, /*NewInsnID*/2, /*OldInsnID*/0, /*OpIdx*/1, // src
     /* 1865 */     GIR_ConstrainSelectedInstOperands, /*InsnID*/2,
     /* 1867 */     GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/GILLT_s64,
     /* 1870 */     GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(BPF::SLL_ri),
     /* 1874 */     GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 1879 */     GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/1,
     /* 1882 */     GIR_AddImm8, /*InsnID*/1, /*Imm*/32,
     /* 1885 */     GIR_ConstrainSelectedInstOperands, /*InsnID*/1,
     /* 1887 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::SRA_ri),
     /* 1890 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 1892 */     GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 1895 */     GIR_AddImm8, /*InsnID*/0, /*Imm*/32,
     /* 1898 */     GIR_RootConstrainSelectedInstOperands,
     /* 1899 */     // GIR_Coverage, 235,
     /* 1899 */     GIR_EraseRootFromParent_Done,
     /* 1900 */   // Label 84: @1900
     /* 1900 */   GIM_Try, /*On fail goto*//*Label 85*/ GIMT_Encode4(1936), // Rule ID 236 //
     /* 1905 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFHasMovsx),
     /* 1908 */     // (sext:{ *:[i64] } GPR32:{ *:[i32] }:$src)  =>  (MOVSX_rr_32:{ *:[i64] } (MOV_32_64:{ *:[i64] } GPR32:{ *:[i32] }:$src))
     /* 1908 */     GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/GILLT_s64,
     /* 1911 */     GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(BPF::MOV_32_64),
     /* 1915 */     GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 1920 */     GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/1, // src
     /* 1924 */     GIR_ConstrainSelectedInstOperands, /*InsnID*/1,
     /* 1926 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::MOVSX_rr_32),
     /* 1929 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 1931 */     GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 1934 */     GIR_RootConstrainSelectedInstOperands,
     /* 1935 */     // GIR_Coverage, 236,
     /* 1935 */     GIR_EraseRootFromParent_Done,
     /* 1936 */   // Label 85: @1936
     /* 1936 */   GIM_Reject,
     /* 1937 */ // Label 83: @1937
     /* 1937 */ GIM_Reject,
     /* 1938 */ // Label 15: @1938
     /* 1938 */ GIM_SwitchType, /*MI*/0, /*Op*/0, /*[*/GIMT_Encode2(0), GIMT_Encode2(2), /*)*//*default:*//*Label 88*/ GIMT_Encode4(2133),
     /* 1949 */ /*GILLT_s32*//*Label 86*/ GIMT_Encode4(1957),
     /* 1953 */ /*GILLT_s64*//*Label 87*/ GIMT_Encode4(2031),
     /* 1957 */ // Label 86: @1957
     /* 1957 */ GIM_Try, /*On fail goto*//*Label 89*/ GIMT_Encode4(2030),
     /* 1962 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /* 1965 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 1969 */   GIM_RootCheckRegBankForClass, /*Op*/1, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 1973 */   GIM_Try, /*On fail goto*//*Label 90*/ GIMT_Encode4(2001), // Rule ID 105 //
     /* 1978 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFHasMovsx),
     /* 1981 */     // MIs[0] Operand 2
     /* 1981 */     GIM_CheckLiteralInt, /*MI*/0, /*Op*/2, GIMT_Encode8(8),
     /* 1992 */     // (sext_inreg:{ *:[i32] } GPR32:{ *:[i32] }:$src, i8:{ *:[Other] })  =>  (MOVSX_rr_32_8:{ *:[i32] } GPR32:{ *:[i32] }:$src)
     /* 1992 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::MOVSX_rr_32_8),
     /* 1995 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 1997 */     GIR_RootToRootCopy, /*OpIdx*/1, // src
     /* 1999 */     GIR_RootConstrainSelectedInstOperands,
     /* 2000 */     // GIR_Coverage, 105,
     /* 2000 */     GIR_EraseRootFromParent_Done,
     /* 2001 */   // Label 90: @2001
     /* 2001 */   GIM_Try, /*On fail goto*//*Label 91*/ GIMT_Encode4(2029), // Rule ID 106 //
     /* 2006 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFHasMovsx),
     /* 2009 */     // MIs[0] Operand 2
     /* 2009 */     GIM_CheckLiteralInt, /*MI*/0, /*Op*/2, GIMT_Encode8(16),
     /* 2020 */     // (sext_inreg:{ *:[i32] } GPR32:{ *:[i32] }:$src, i16:{ *:[Other] })  =>  (MOVSX_rr_32_16:{ *:[i32] } GPR32:{ *:[i32] }:$src)
     /* 2020 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::MOVSX_rr_32_16),
     /* 2023 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 2025 */     GIR_RootToRootCopy, /*OpIdx*/1, // src
     /* 2027 */     GIR_RootConstrainSelectedInstOperands,
     /* 2028 */     // GIR_Coverage, 106,
     /* 2028 */     GIR_EraseRootFromParent_Done,
     /* 2029 */   // Label 91: @2029
     /* 2029 */   GIM_Reject,
     /* 2030 */ // Label 89: @2030
     /* 2030 */ GIM_Reject,
     /* 2031 */ // Label 87: @2031
     /* 2031 */ GIM_Try, /*On fail goto*//*Label 92*/ GIMT_Encode4(2132),
     /* 2036 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 2039 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 2043 */   GIM_RootCheckRegBankForClass, /*Op*/1, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 2047 */   GIM_Try, /*On fail goto*//*Label 93*/ GIMT_Encode4(2075), // Rule ID 102 //
     /* 2052 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFHasMovsx),
     /* 2055 */     // MIs[0] Operand 2
     /* 2055 */     GIM_CheckLiteralInt, /*MI*/0, /*Op*/2, GIMT_Encode8(8),
     /* 2066 */     // (sext_inreg:{ *:[i64] } GPR:{ *:[i64] }:$src, i8:{ *:[Other] })  =>  (MOVSX_rr_8:{ *:[i64] } GPR:{ *:[i64] }:$src)
     /* 2066 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::MOVSX_rr_8),
     /* 2069 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 2071 */     GIR_RootToRootCopy, /*OpIdx*/1, // src
     /* 2073 */     GIR_RootConstrainSelectedInstOperands,
     /* 2074 */     // GIR_Coverage, 102,
     /* 2074 */     GIR_EraseRootFromParent_Done,
     /* 2075 */   // Label 93: @2075
     /* 2075 */   GIM_Try, /*On fail goto*//*Label 94*/ GIMT_Encode4(2103), // Rule ID 103 //
     /* 2080 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFHasMovsx),
     /* 2083 */     // MIs[0] Operand 2
     /* 2083 */     GIM_CheckLiteralInt, /*MI*/0, /*Op*/2, GIMT_Encode8(16),
     /* 2094 */     // (sext_inreg:{ *:[i64] } GPR:{ *:[i64] }:$src, i16:{ *:[Other] })  =>  (MOVSX_rr_16:{ *:[i64] } GPR:{ *:[i64] }:$src)
     /* 2094 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::MOVSX_rr_16),
     /* 2097 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 2099 */     GIR_RootToRootCopy, /*OpIdx*/1, // src
     /* 2101 */     GIR_RootConstrainSelectedInstOperands,
     /* 2102 */     // GIR_Coverage, 103,
     /* 2102 */     GIR_EraseRootFromParent_Done,
     /* 2103 */   // Label 94: @2103
     /* 2103 */   GIM_Try, /*On fail goto*//*Label 95*/ GIMT_Encode4(2131), // Rule ID 104 //
     /* 2108 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFHasMovsx),
     /* 2111 */     // MIs[0] Operand 2
     /* 2111 */     GIM_CheckLiteralInt, /*MI*/0, /*Op*/2, GIMT_Encode8(32),
     /* 2122 */     // (sext_inreg:{ *:[i64] } GPR:{ *:[i64] }:$src, i32:{ *:[Other] })  =>  (MOVSX_rr_32:{ *:[i64] } GPR:{ *:[i64] }:$src)
     /* 2122 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::MOVSX_rr_32),
     /* 2125 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 2127 */     GIR_RootToRootCopy, /*OpIdx*/1, // src
     /* 2129 */     GIR_RootConstrainSelectedInstOperands,
     /* 2130 */     // GIR_Coverage, 104,
     /* 2130 */     GIR_EraseRootFromParent_Done,
     /* 2131 */   // Label 95: @2131
     /* 2131 */   GIM_Reject,
     /* 2132 */ // Label 92: @2132
     /* 2132 */ GIM_Reject,
     /* 2133 */ // Label 88: @2133
     /* 2133 */ GIM_Reject,
     /* 2134 */ // Label 16: @2134
     /* 2134 */ GIM_Try, /*On fail goto*//*Label 96*/ GIMT_Encode4(2160), // Rule ID 237 //
     /* 2139 */   GIM_RootCheckType, /*Op*/0, /*Type*/GILLT_s64,
     /* 2142 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /* 2145 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 2149 */   GIM_RootCheckRegBankForClass, /*Op*/1, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 2153 */   // (zext:{ *:[i64] } GPR32:{ *:[i32] }:$src)  =>  (MOV_32_64:{ *:[i64] } GPR32:{ *:[i32] }:$src)
     /* 2153 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::MOV_32_64),
     /* 2158 */   GIR_RootConstrainSelectedInstOperands,
     /* 2159 */   // GIR_Coverage, 237,
     /* 2159 */   GIR_Done,
     /* 2160 */ // Label 96: @2160
     /* 2160 */ GIM_Reject,
     /* 2161 */ // Label 17: @2161
     /* 2161 */ GIM_SwitchType, /*MI*/0, /*Op*/0, /*[*/GIMT_Encode2(0), GIMT_Encode2(2), /*)*//*default:*//*Label 99*/ GIMT_Encode4(2226),
     /* 2172 */ /*GILLT_s32*//*Label 97*/ GIMT_Encode4(2180),
     /* 2176 */ /*GILLT_s64*//*Label 98*/ GIMT_Encode4(2203),
     /* 2180 */ // Label 97: @2180
     /* 2180 */ GIM_Try, /*On fail goto*//*Label 100*/ GIMT_Encode4(2202), // Rule ID 63 //
     /* 2185 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /* 2188 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s32,
     /* 2191 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 2195 */   // (shl:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)  =>  (SLL_rr_32:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)
     /* 2195 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::SLL_rr_32),
     /* 2200 */   GIR_RootConstrainSelectedInstOperands,
     /* 2201 */   // GIR_Coverage, 63,
     /* 2201 */   GIR_Done,
     /* 2202 */ // Label 100: @2202
     /* 2202 */ GIM_Reject,
     /* 2203 */ // Label 98: @2203
     /* 2203 */ GIM_Try, /*On fail goto*//*Label 101*/ GIMT_Encode4(2225), // Rule ID 61 //
     /* 2208 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 2211 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 2214 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 2218 */   // (shl:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)  =>  (SLL_rr:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)
     /* 2218 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::SLL_rr),
     /* 2223 */   GIR_RootConstrainSelectedInstOperands,
     /* 2224 */   // GIR_Coverage, 61,
     /* 2224 */   GIR_Done,
     /* 2225 */ // Label 101: @2225
     /* 2225 */ GIM_Reject,
     /* 2226 */ // Label 99: @2226
     /* 2226 */ GIM_Reject,
     /* 2227 */ // Label 18: @2227
     /* 2227 */ GIM_SwitchType, /*MI*/0, /*Op*/0, /*[*/GIMT_Encode2(0), GIMT_Encode2(2), /*)*//*default:*//*Label 104*/ GIMT_Encode4(2550),
     /* 2238 */ /*GILLT_s32*//*Label 102*/ GIMT_Encode4(2246),
     /* 2242 */ /*GILLT_s64*//*Label 103*/ GIMT_Encode4(2269),
     /* 2246 */ // Label 102: @2246
     /* 2246 */ GIM_Try, /*On fail goto*//*Label 105*/ GIMT_Encode4(2268), // Rule ID 67 //
     /* 2251 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /* 2254 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s32,
     /* 2257 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 2261 */   // (srl:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)  =>  (SRL_rr_32:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)
     /* 2261 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::SRL_rr_32),
     /* 2266 */   GIR_RootConstrainSelectedInstOperands,
     /* 2267 */   // GIR_Coverage, 67,
     /* 2267 */   GIR_Done,
     /* 2268 */ // Label 105: @2268
     /* 2268 */ GIM_Reject,
     /* 2269 */ // Label 103: @2269
     /* 2269 */ GIM_Try, /*On fail goto*//*Label 106*/ GIMT_Encode4(2549),
     /* 2274 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 2277 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 2280 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 2284 */   GIM_Try, /*On fail goto*//*Label 107*/ GIMT_Encode4(2326), // Rule ID 140 //
     /* 2289 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFHasBswap),
     /* 2292 */     GIM_RecordInsn, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2296 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BSWAP),
     /* 2300 */     GIM_CheckType, /*MI*/1, /*Op*/1, /*Type*/GILLT_s64,
     /* 2304 */     GIM_CheckRegBankForClass, /*MI*/1, /*Op*/1, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 2309 */     GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 48,
     /* 2313 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2315 */     // (srl:{ *:[i64] } (bswap:{ *:[i64] } GPR:{ *:[i64] }:$src), 48:{ *:[i64] })  =>  (BSWAP16:{ *:[i64] } GPR:{ *:[i64] }:$src)
     /* 2315 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::BSWAP16),
     /* 2318 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 2320 */     GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // src
     /* 2324 */     GIR_RootConstrainSelectedInstOperands,
     /* 2325 */     // GIR_Coverage, 140,
     /* 2325 */     GIR_EraseRootFromParent_Done,
     /* 2326 */   // Label 107: @2326
     /* 2326 */   GIM_Try, /*On fail goto*//*Label 108*/ GIMT_Encode4(2368), // Rule ID 141 //
     /* 2331 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFHasBswap),
     /* 2334 */     GIM_RecordInsn, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2338 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BSWAP),
     /* 2342 */     GIM_CheckType, /*MI*/1, /*Op*/1, /*Type*/GILLT_s64,
     /* 2346 */     GIM_CheckRegBankForClass, /*MI*/1, /*Op*/1, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 2351 */     GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 32,
     /* 2355 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2357 */     // (srl:{ *:[i64] } (bswap:{ *:[i64] } GPR:{ *:[i64] }:$src), 32:{ *:[i64] })  =>  (BSWAP32:{ *:[i64] } GPR:{ *:[i64] }:$src)
     /* 2357 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::BSWAP32),
     /* 2360 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 2362 */     GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // src
     /* 2366 */     GIR_RootConstrainSelectedInstOperands,
     /* 2367 */     // GIR_Coverage, 141,
     /* 2367 */     GIR_EraseRootFromParent_Done,
     /* 2368 */   // Label 108: @2368
     /* 2368 */   GIM_Try, /*On fail goto*//*Label 109*/ GIMT_Encode4(2410), // Rule ID 143 //
     /* 2373 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFIsLittleEndian),
     /* 2376 */     GIM_RecordInsn, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2380 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BSWAP),
     /* 2384 */     GIM_CheckType, /*MI*/1, /*Op*/1, /*Type*/GILLT_s64,
     /* 2388 */     GIM_CheckRegBankForClass, /*MI*/1, /*Op*/1, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 2393 */     GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 48,
     /* 2397 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2399 */     // (srl:{ *:[i64] } (bswap:{ *:[i64] } GPR:{ *:[i64] }:$src), 48:{ *:[i64] })  =>  (BE16:{ *:[i64] } GPR:{ *:[i64] }:$src)
     /* 2399 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::BE16),
     /* 2402 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 2404 */     GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // src
     /* 2408 */     GIR_RootConstrainSelectedInstOperands,
     /* 2409 */     // GIR_Coverage, 143,
     /* 2409 */     GIR_EraseRootFromParent_Done,
     /* 2410 */   // Label 109: @2410
     /* 2410 */   GIM_Try, /*On fail goto*//*Label 110*/ GIMT_Encode4(2452), // Rule ID 144 //
     /* 2415 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFIsLittleEndian),
     /* 2418 */     GIM_RecordInsn, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2422 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BSWAP),
     /* 2426 */     GIM_CheckType, /*MI*/1, /*Op*/1, /*Type*/GILLT_s64,
     /* 2430 */     GIM_CheckRegBankForClass, /*MI*/1, /*Op*/1, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 2435 */     GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 32,
     /* 2439 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2441 */     // (srl:{ *:[i64] } (bswap:{ *:[i64] } GPR:{ *:[i64] }:$src), 32:{ *:[i64] })  =>  (BE32:{ *:[i64] } GPR:{ *:[i64] }:$src)
     /* 2441 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::BE32),
     /* 2444 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 2446 */     GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // src
     /* 2450 */     GIR_RootConstrainSelectedInstOperands,
     /* 2451 */     // GIR_Coverage, 144,
     /* 2451 */     GIR_EraseRootFromParent_Done,
     /* 2452 */   // Label 110: @2452
     /* 2452 */   GIM_Try, /*On fail goto*//*Label 111*/ GIMT_Encode4(2494), // Rule ID 146 //
     /* 2457 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFIsBigEndian),
     /* 2460 */     GIM_RecordInsn, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2464 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BSWAP),
     /* 2468 */     GIM_CheckType, /*MI*/1, /*Op*/1, /*Type*/GILLT_s64,
     /* 2472 */     GIM_CheckRegBankForClass, /*MI*/1, /*Op*/1, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 2477 */     GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 48,
     /* 2481 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2483 */     // (srl:{ *:[i64] } (bswap:{ *:[i64] } GPR:{ *:[i64] }:$src), 48:{ *:[i64] })  =>  (LE16:{ *:[i64] } GPR:{ *:[i64] }:$src)
     /* 2483 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::LE16),
     /* 2486 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 2488 */     GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // src
     /* 2492 */     GIR_RootConstrainSelectedInstOperands,
     /* 2493 */     // GIR_Coverage, 146,
     /* 2493 */     GIR_EraseRootFromParent_Done,
     /* 2494 */   // Label 111: @2494
     /* 2494 */   GIM_Try, /*On fail goto*//*Label 112*/ GIMT_Encode4(2536), // Rule ID 147 //
     /* 2499 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFIsBigEndian),
     /* 2502 */     GIM_RecordInsn, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2506 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BSWAP),
     /* 2510 */     GIM_CheckType, /*MI*/1, /*Op*/1, /*Type*/GILLT_s64,
     /* 2514 */     GIM_CheckRegBankForClass, /*MI*/1, /*Op*/1, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 2519 */     GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 32,
     /* 2523 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2525 */     // (srl:{ *:[i64] } (bswap:{ *:[i64] } GPR:{ *:[i64] }:$src), 32:{ *:[i64] })  =>  (LE32:{ *:[i64] } GPR:{ *:[i64] }:$src)
     /* 2525 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(BPF::LE32),
     /* 2528 */     GIR_RootToRootCopy, /*OpIdx*/0, // DstI[dst]
     /* 2530 */     GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // src
     /* 2534 */     GIR_RootConstrainSelectedInstOperands,
     /* 2535 */     // GIR_Coverage, 147,
     /* 2535 */     GIR_EraseRootFromParent_Done,
     /* 2536 */   // Label 112: @2536
     /* 2536 */   GIM_Try, /*On fail goto*//*Label 113*/ GIMT_Encode4(2548), // Rule ID 65 //
     /* 2541 */     // (srl:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)  =>  (SRL_rr:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)
     /* 2541 */     GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::SRL_rr),
     /* 2546 */     GIR_RootConstrainSelectedInstOperands,
     /* 2547 */     // GIR_Coverage, 65,
     /* 2547 */     GIR_Done,
     /* 2548 */   // Label 113: @2548
     /* 2548 */   GIM_Reject,
     /* 2549 */ // Label 106: @2549
     /* 2549 */ GIM_Reject,
     /* 2550 */ // Label 104: @2550
     /* 2550 */ GIM_Reject,
     /* 2551 */ // Label 19: @2551
     /* 2551 */ GIM_SwitchType, /*MI*/0, /*Op*/0, /*[*/GIMT_Encode2(0), GIMT_Encode2(2), /*)*//*default:*//*Label 116*/ GIMT_Encode4(2616),
     /* 2562 */ /*GILLT_s32*//*Label 114*/ GIMT_Encode4(2570),
     /* 2566 */ /*GILLT_s64*//*Label 115*/ GIMT_Encode4(2593),
     /* 2570 */ // Label 114: @2570
     /* 2570 */ GIM_Try, /*On fail goto*//*Label 117*/ GIMT_Encode4(2592), // Rule ID 75 //
     /* 2575 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s32,
     /* 2578 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s32,
     /* 2581 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPR32RegClassID),
     /* 2585 */   // (sra:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)  =>  (SRA_rr_32:{ *:[i32] } i32:{ *:[i32] }:$src2, i32:{ *:[i32] }:$src)
     /* 2585 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::SRA_rr_32),
     /* 2590 */   GIR_RootConstrainSelectedInstOperands,
     /* 2591 */   // GIR_Coverage, 75,
     /* 2591 */   GIR_Done,
     /* 2592 */ // Label 117: @2592
     /* 2592 */ GIM_Reject,
     /* 2593 */ // Label 115: @2593
     /* 2593 */ GIM_Try, /*On fail goto*//*Label 118*/ GIMT_Encode4(2615), // Rule ID 73 //
     /* 2598 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 2601 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 2604 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 2608 */   // (sra:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)  =>  (SRA_rr:{ *:[i64] } i64:{ *:[i64] }:$src2, i64:{ *:[i64] }:$src)
     /* 2608 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::SRA_rr),
     /* 2613 */   GIR_RootConstrainSelectedInstOperands,
     /* 2614 */   // GIR_Coverage, 73,
     /* 2614 */   GIR_Done,
     /* 2615 */ // Label 118: @2615
     /* 2615 */ GIM_Reject,
     /* 2616 */ // Label 116: @2616
     /* 2616 */ GIM_Reject,
     /* 2617 */ // Label 20: @2617
     /* 2617 */ GIM_Try, /*On fail goto*//*Label 119*/ GIMT_Encode4(2632), // Rule ID 124 //
     /* 2622 */   // MIs[0] BrDst
     /* 2622 */   GIM_CheckIsMBB, /*MI*/0, /*Op*/0,
     /* 2625 */   // (br (bb:{ *:[Other] }):$BrDst)  =>  (JMP (bb:{ *:[Other] }):$BrDst)
     /* 2625 */   GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::JMP),
     /* 2630 */   GIR_RootConstrainSelectedInstOperands,
     /* 2631 */   // GIR_Coverage, 124,
     /* 2631 */   GIR_Done,
     /* 2632 */ // Label 119: @2632
     /* 2632 */ GIM_Reject,
     /* 2633 */ // Label 21: @2633
     /* 2633 */ GIM_Try, /*On fail goto*//*Label 120*/ GIMT_Encode4(2698),
     /* 2638 */   GIM_RootCheckType, /*Op*/0, /*Type*/GILLT_s64,
     /* 2641 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 2644 */   GIM_RootCheckRegBankForClass, /*Op*/0, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 2648 */   GIM_RootCheckRegBankForClass, /*Op*/1, /*RC*/GIMT_Encode2(BPF::GPRRegClassID),
     /* 2652 */   GIM_Try, /*On fail goto*//*Label 121*/ GIMT_Encode4(2667), // Rule ID 142 //
     /* 2657 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFHasBswap),
     /* 2660 */     // (bswap:{ *:[i64] } GPR:{ *:[i64] }:$src)  =>  (BSWAP64:{ *:[i64] } GPR:{ *:[i64] }:$src)
     /* 2660 */     GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::BSWAP64),
     /* 2665 */     GIR_RootConstrainSelectedInstOperands,
     /* 2666 */     // GIR_Coverage, 142,
     /* 2666 */     GIR_Done,
     /* 2667 */   // Label 121: @2667
     /* 2667 */   GIM_Try, /*On fail goto*//*Label 122*/ GIMT_Encode4(2682), // Rule ID 145 //
     /* 2672 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFIsLittleEndian),
     /* 2675 */     // (bswap:{ *:[i64] } GPR:{ *:[i64] }:$src)  =>  (BE64:{ *:[i64] } GPR:{ *:[i64] }:$src)
     /* 2675 */     GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::BE64),
     /* 2680 */     GIR_RootConstrainSelectedInstOperands,
     /* 2681 */     // GIR_Coverage, 145,
     /* 2681 */     GIR_Done,
     /* 2682 */   // Label 122: @2682
     /* 2682 */   GIM_Try, /*On fail goto*//*Label 123*/ GIMT_Encode4(2697), // Rule ID 148 //
     /* 2687 */     GIM_CheckFeatures, GIMT_Encode2(GIFBS_BPFIsBigEndian),
     /* 2690 */     // (bswap:{ *:[i64] } GPR:{ *:[i64] }:$src)  =>  (LE64:{ *:[i64] } GPR:{ *:[i64] }:$src)
     /* 2690 */     GIR_MutateOpcode, /*InsnID*/0, /*RecycleInsnID*/0, /*Opcode*/GIMT_Encode2(BPF::LE64),
     /* 2695 */     GIR_RootConstrainSelectedInstOperands,
     /* 2696 */     // GIR_Coverage, 148,
     /* 2696 */     GIR_Done,
     /* 2697 */   // Label 123: @2697
     /* 2697 */   GIM_Reject,
     /* 2698 */ // Label 120: @2698
     /* 2698 */ GIM_Reject,
     /* 2699 */ // Label 22: @2699
     /* 2699 */ GIM_Reject,
     /* 2700 */ }; // Size: 2700 bytes
  return MatchTable0;
}
#undef GIMT_Encode2
#undef GIMT_Encode4
#undef GIMT_Encode8


#endif // GET_GLOBALISEL_IMPL

#ifdef GET_GLOBALISEL_PREDICATES_DECL

PredicateBitset AvailableModuleFeatures;
mutable PredicateBitset AvailableFunctionFeatures;
PredicateBitset getAvailableFeatures() const {
  return AvailableModuleFeatures | AvailableFunctionFeatures;
}
PredicateBitset
computeAvailableModuleFeatures(const BPFSubtarget *Subtarget) const;
PredicateBitset
computeAvailableFunctionFeatures(const BPFSubtarget *Subtarget,
                                 const MachineFunction *MF) const;
void setupGeneratedPerFunctionState(MachineFunction &MF) override;

#endif // GET_GLOBALISEL_PREDICATES_DECL

#ifdef GET_GLOBALISEL_PREDICATES_INIT

AvailableModuleFeatures(computeAvailableModuleFeatures(&STI)),
AvailableFunctionFeatures()

#endif // GET_GLOBALISEL_PREDICATES_INIT

