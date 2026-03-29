/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* X86PostLegalizerCombinerImpl Combiner Match Table                          *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_GICOMBINER_DEPS

#include "llvm/ADT/SparseBitVector.h"
namespace llvm {

extern cl::OptionCategory GICombinerOptionCategory;

} // namespace llvm

#endif // GET_GICOMBINER_DEPS

#ifdef GET_GICOMBINER_TYPES

struct X86PostLegalizerCombinerImplRuleConfig {
  SparseBitVector<> DisabledRules;

  bool isRuleEnabled(unsigned RuleID) const;
  bool parseCommandLineOption();
  bool setRuleEnabled(StringRef RuleIdentifier);
  bool setRuleDisabled(StringRef RuleIdentifier);
};

static std::optional<uint64_t> getRuleIdxForIdentifier(StringRef RuleIdentifier) {
  uint64_t I;
  // getAtInteger(...) returns false on success
  bool Parsed = !RuleIdentifier.getAsInteger(0, I);
  if (Parsed)
    return I;

#ifndef NDEBUG
  switch (RuleIdentifier.size()) {
  default: break;
  case 9:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "copy_prop", 9) != 0)
      break;
    return 37;	 // "copy_prop"
  case 10:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "2p_to_p2i", 9) != 0)
        break;
      return 23;	 // "i2p_to_p2i"
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "2i_to_i2p", 9) != 0)
        break;
      return 22;	 // "p2i_to_i2p"
    }
    break;
  case 11:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "add_sub_reg", 11) != 0)
      break;
    return 28;	 // "add_sub_reg"
  case 12:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "redundant_or", 12) != 0)
      break;
    return 0;	 // "redundant_or"
  case 13:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "same_val_zero", 13) != 0)
      break;
    return 19;	 // "same_val_zero"
  case 14:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_same_val", 13) != 0)
        break;
      return 18;	 // "binop_same_val"
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "neg_fneg_fold", 13) != 0)
        break;
      return 25;	 // "fneg_fneg_fold"
    }
    break;
  case 15:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "select_same_val", 15) != 0)
      break;
    return 16;	 // "select_same_val"
  case 17:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "anyext_trunc_fold", 17) != 0)
      break;
    return 24;	 // "anyext_trunc_fold"
  case 18:	 // 4 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_left_to_zero", 17) != 0)
        break;
      return 20;	 // "binop_left_to_zero"
    case 'c':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "onstant_fold_f", 14) != 0)
        break;
      switch (RuleIdentifier[15]) {
      default: break;
      case 'a':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+16, "bs", 2) != 0)
          break;
        return 2;	 // "constant_fold_fabs"
      case 'n':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+16, "eg", 2) != 0)
          break;
        return 1;	 // "constant_fold_fneg"
      }
      break;
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ptrunc_fpext_fold", 17) != 0)
        break;
      return 33;	 // "fptrunc_fpext_fold"
    }
    break;
  case 19:	 // 7 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_right_to_zero", 18) != 0)
        break;
      return 21;	 // "binop_right_to_zero"
    case 'c':	 // 5 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "onstant_fold_f", 14) != 0)
        break;
      switch (RuleIdentifier[15]) {
      default: break;
      case 'c':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+16, "eil", 3) != 0)
          break;
        return 7;	 // "constant_fold_fceil"
      case 'l':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+16, "og2", 3) != 0)
          break;
        return 4;	 // "constant_fold_flog2"
      case 'p':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+16, "ext", 3) != 0)
          break;
        return 6;	 // "constant_fold_fpext"
      case 'r':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+16, "int", 3) != 0)
          break;
        return 12;	 // "constant_fold_frint"
      case 's':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+16, "qrt", 3) != 0)
          break;
        return 3;	 // "constant_fold_fsqrt"
      }
      break;
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_zero", 18) != 0)
        break;
      return 17;	 // "right_identity_zero"
    }
    break;
  case 20:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "itcast_bitcast_fold", 19) != 0)
        break;
      return 32;	 // "bitcast_bitcast_fold"
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "onstant_fold_ffloor", 19) != 0)
        break;
      return 8;	 // "constant_fold_ffloor"
    }
    break;
  case 21:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "onstant_fold_fptrunc", 20) != 0)
        break;
      return 5;	 // "constant_fold_fptrunc"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_one_fp", 20) != 0)
        break;
      return 27;	 // "right_identity_one_fp"
    }
    break;
  case 22:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_one_int", 21) != 0)
        break;
      return 26;	 // "right_identity_one_int"
    case 't':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "runc_buildvector_fold", 21) != 0)
        break;
      return 30;	 // "trunc_buildvector_fold"
    }
    break;
  case 23:	 // 2 strings to match.
    if (memcmp(RuleIdentifier.data()+0, "itof_const_zero_fold_", 21) != 0)
      break;
    switch (RuleIdentifier[21]) {
    default: break;
    case 's':	 // 1 string to match.
      if (RuleIdentifier[22] != 'i')
        break;
      return 14;	 // "itof_const_zero_fold_si"
    case 'u':	 // 1 string to match.
      if (RuleIdentifier[22] != 'i')
        break;
      return 15;	 // "itof_const_zero_fold_ui"
    }
    break;
  case 24:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "constant_fold_fnearbyint", 24) != 0)
      break;
    return 13;	 // "constant_fold_fnearbyint"
  case 25:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "uildvector_identity_fold", 24) != 0)
        break;
      return 29;	 // "buildvector_identity_fold"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_neg_one_fp", 24) != 0)
        break;
      return 36;	 // "right_identity_neg_one_fp"
    }
    break;
  case 26:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "right_identity_neg_zero_fp", 26) != 0)
      break;
    return 34;	 // "right_identity_neg_zero_fp"
  case 27:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "trunc_lshr_buildvector_fold", 27) != 0)
      break;
    return 31;	 // "trunc_lshr_buildvector_fold"
  case 29:	 // 2 strings to match.
    if (memcmp(RuleIdentifier.data()+0, "constant_fold_intrinsic_", 24) != 0)
      break;
    switch (RuleIdentifier[24]) {
    default: break;
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+25, "ound", 4) != 0)
        break;
      return 10;	 // "constant_fold_intrinsic_round"
    case 't':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+25, "runc", 4) != 0)
        break;
      return 9;	 // "constant_fold_intrinsic_trunc"
    }
    break;
  case 30:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "right_identity_neg_zero_fp_nsz", 30) != 0)
      break;
    return 35;	 // "right_identity_neg_zero_fp_nsz"
  case 33:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "constant_fold_intrinsic_roundeven", 33) != 0)
      break;
    return 11;	 // "constant_fold_intrinsic_roundeven"
  }
#endif // ifndef NDEBUG

  return std::nullopt;
}
static std::optional<std::pair<uint64_t, uint64_t>> getRuleRangeForIdentifier(StringRef RuleIdentifier) {
  std::pair<StringRef, StringRef> RangePair = RuleIdentifier.split('-');
  if (!RangePair.second.empty()) {
    const auto First = getRuleIdxForIdentifier(RangePair.first);
    const auto Last = getRuleIdxForIdentifier(RangePair.second);
    if (!First || !Last)
      return std::nullopt;
    if (First >= Last)
      report_fatal_error("Beginning of range should be before end of range");
    return {{*First, *Last + 1}};
  }
  if (RangePair.first == "*") {
    return {{0, 38}};
  }
  const auto I = getRuleIdxForIdentifier(RangePair.first);
  if (!I)
    return std::nullopt;
  return {{*I, *I + 1}};
}

bool X86PostLegalizerCombinerImplRuleConfig::setRuleEnabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.reset(I);
  return true;
}

bool X86PostLegalizerCombinerImplRuleConfig::setRuleDisabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.set(I);
  return true;
}

static std::vector<std::string> X86PostLegalizerCombinerOption;
static cl::list<std::string> X86PostLegalizerCombinerDisableOption(
    "x86postlegalizercombiner-disable-rule",
    cl::desc("Disable one or more combiner rules temporarily in the X86PostLegalizerCombiner pass"),
    cl::CommaSeparated,
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &Str) {
      X86PostLegalizerCombinerOption.push_back(Str);
    }));
static cl::list<std::string> X86PostLegalizerCombinerOnlyEnableOption(
    "x86postlegalizercombiner-only-enable-rule",
    cl::desc("Disable all rules in the X86PostLegalizerCombiner pass then re-enable the specified ones"),
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &CommaSeparatedArg) {
      StringRef Str = CommaSeparatedArg;
      X86PostLegalizerCombinerOption.push_back("*");
      do {
        auto X = Str.split(",");
        X86PostLegalizerCombinerOption.push_back(("!" + X.first).str());
        Str = X.second;
      } while (!Str.empty());
    }));


bool X86PostLegalizerCombinerImplRuleConfig::isRuleEnabled(unsigned RuleID) const {
    return  !DisabledRules.test(RuleID);
}
bool X86PostLegalizerCombinerImplRuleConfig::parseCommandLineOption() {
  for (StringRef Identifier : X86PostLegalizerCombinerOption) {
    bool Enabled = Identifier.consume_front("!");
    if (Enabled && !setRuleEnabled(Identifier))
      return false;
    if (!Enabled && !setRuleDisabled(Identifier))
      return false;
  }
  return true;
}


#endif // GET_GICOMBINER_TYPES

#ifdef GET_GICOMBINER_TYPES

const unsigned MAX_SUBTARGET_PREDICATES = 0;
using PredicateBitset = llvm::Bitset<MAX_SUBTARGET_PREDICATES>;

#endif // GET_GICOMBINER_TYPES

#ifdef GET_GICOMBINER_CLASS_MEMBERS

PredicateBitset AvailableModuleFeatures;
mutable PredicateBitset AvailableFunctionFeatures;
PredicateBitset getAvailableFeatures() const {
  return AvailableModuleFeatures | AvailableFunctionFeatures;
}
PredicateBitset
computeAvailableModuleFeatures(const X86Subtarget *Subtarget) const;
PredicateBitset
computeAvailableFunctionFeatures(const X86Subtarget *Subtarget,
                                 const MachineFunction *MF) const;
void setupGeneratedPerFunctionState(MachineFunction &MF) override;

#endif // GET_GICOMBINER_CLASS_MEMBERS

#ifdef GET_GICOMBINER_CLASS_MEMBERS

  mutable MatcherState State;
  typedef ComplexRendererFns(X86PostLegalizerCombinerImpl::*ComplexMatcherMemFn)(MachineOperand &) const;
  typedef void(X86PostLegalizerCombinerImpl::*CustomRendererFn)(MachineInstrBuilder &, const MachineInstr &, int) const;
  const ExecInfoTy<PredicateBitset, ComplexMatcherMemFn, CustomRendererFn> ExecInfo;
  static X86PostLegalizerCombinerImpl::ComplexMatcherMemFn ComplexPredicateFns[];
  static X86PostLegalizerCombinerImpl::CustomRendererFn CustomRenderers[];
  bool testImmPredicate_I64(unsigned PredicateID, int64_t Imm) const override;
  bool testImmPredicate_APInt(unsigned PredicateID, const APInt &Imm) const override;
  bool testImmPredicate_APFloat(unsigned PredicateID, const APFloat &Imm) const override;
  const uint8_t *getMatchTable() const override;
  bool testMIPredicate_MI(unsigned PredicateID, const MachineInstr &MI, const MatcherState &State) const override;
  bool testMOPredicate_MO(unsigned PredicateID, const MachineOperand &MO, const MatcherState &State) const override;
  bool testSimplePredicate(unsigned PredicateID) const override;
  bool runCustomAction(unsigned FnID, const MatcherState &State, NewMIVector &OutMIs) const override;

#endif // GET_GICOMBINER_CLASS_MEMBERS

#ifdef GET_GICOMBINER_IMPL

// LLT Objects.
enum {
  GILLT_s1,
};
const static size_t NumTypeObjects = 1;
const static LLT TypeObjects[] = {
  LLT::scalar(1),
};

// Bits for subtarget features that participate in instruction matching.
enum SubtargetFeatureBits : uint8_t {
};

PredicateBitset X86PostLegalizerCombinerImpl::
computeAvailableModuleFeatures(const X86Subtarget *Subtarget) const {
  PredicateBitset Features{};
  return Features;
}

void X86PostLegalizerCombinerImpl::setupGeneratedPerFunctionState(MachineFunction &MF) {
  AvailableFunctionFeatures = computeAvailableFunctionFeatures((const X86Subtarget *)&MF.getSubtarget(), &MF);
}
PredicateBitset X86PostLegalizerCombinerImpl::
computeAvailableFunctionFeatures(const X86Subtarget *Subtarget, const MachineFunction *MF) const {
  PredicateBitset Features{};
  return Features;
}

// Feature bitsets.
enum {
  GIFBS_Invalid,
};
constexpr static PredicateBitset FeatureBitsets[] {
  {}, // GIFBS_Invalid
};

// ComplexPattern predicates.
enum {
  GICP_Invalid,
};
// See constructor for table contents

X86PostLegalizerCombinerImpl::ComplexMatcherMemFn
X86PostLegalizerCombinerImpl::ComplexPredicateFns[] = {
  nullptr, // GICP_Invalid
};

enum {
  GICXXPred_MI_Predicate_GICombiner0 = GICXXPred_Invalid + 1,
  GICXXPred_MI_Predicate_GICombiner1,
  GICXXPred_MI_Predicate_GICombiner2,
  GICXXPred_MI_Predicate_GICombiner3,
};
bool X86PostLegalizerCombinerImpl::testMIPredicate_MI(unsigned PredicateID, const MachineInstr & MI, const MatcherState &State) const {
  switch (PredicateID) {
  case GICXXPred_MI_Predicate_GICombiner0: {
    return Helper.matchConstantFPOp(State.MIs[0]->getOperand(2), 1.0);
  }
  case GICXXPred_MI_Predicate_GICombiner1: {
    return Helper.matchConstantFPOp(State.MIs[0]->getOperand(2), -0.0);
  }
  case GICXXPred_MI_Predicate_GICombiner2: {
    return Helper.matchConstantFPOp(State.MIs[0]->getOperand(2), 0.0);
  }
  case GICXXPred_MI_Predicate_GICombiner3: {
    return Helper.matchConstantFPOp(State.MIs[0]->getOperand(2), -1.0);
  }
  }
  llvm_unreachable("Unknown predicate");
  return false;
}
bool X86PostLegalizerCombinerImpl::testMOPredicate_MO(unsigned PredicateID, const MachineOperand & MO, const MatcherState &State) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool X86PostLegalizerCombinerImpl::testImmPredicate_I64(unsigned PredicateID, int64_t Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool X86PostLegalizerCombinerImpl::testImmPredicate_APFloat(unsigned PredicateID, const APFloat & Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool X86PostLegalizerCombinerImpl::testImmPredicate_APInt(unsigned PredicateID, const APInt & Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
enum {
  GICXXPred_Simple_IsRule0Enabled = GICXXPred_Invalid + 1,
  GICXXPred_Simple_IsRule1Enabled,
  GICXXPred_Simple_IsRule2Enabled,
  GICXXPred_Simple_IsRule3Enabled,
  GICXXPred_Simple_IsRule4Enabled,
  GICXXPred_Simple_IsRule5Enabled,
  GICXXPred_Simple_IsRule6Enabled,
  GICXXPred_Simple_IsRule7Enabled,
  GICXXPred_Simple_IsRule8Enabled,
  GICXXPred_Simple_IsRule9Enabled,
  GICXXPred_Simple_IsRule10Enabled,
  GICXXPred_Simple_IsRule11Enabled,
  GICXXPred_Simple_IsRule12Enabled,
  GICXXPred_Simple_IsRule13Enabled,
  GICXXPred_Simple_IsRule14Enabled,
  GICXXPred_Simple_IsRule15Enabled,
  GICXXPred_Simple_IsRule16Enabled,
  GICXXPred_Simple_IsRule17Enabled,
  GICXXPred_Simple_IsRule18Enabled,
  GICXXPred_Simple_IsRule19Enabled,
  GICXXPred_Simple_IsRule20Enabled,
  GICXXPred_Simple_IsRule21Enabled,
  GICXXPred_Simple_IsRule22Enabled,
  GICXXPred_Simple_IsRule23Enabled,
  GICXXPred_Simple_IsRule24Enabled,
  GICXXPred_Simple_IsRule25Enabled,
  GICXXPred_Simple_IsRule26Enabled,
  GICXXPred_Simple_IsRule27Enabled,
  GICXXPred_Simple_IsRule28Enabled,
  GICXXPred_Simple_IsRule29Enabled,
  GICXXPred_Simple_IsRule30Enabled,
  GICXXPred_Simple_IsRule31Enabled,
  GICXXPred_Simple_IsRule32Enabled,
  GICXXPred_Simple_IsRule33Enabled,
  GICXXPred_Simple_IsRule34Enabled,
  GICXXPred_Simple_IsRule35Enabled,
  GICXXPred_Simple_IsRule36Enabled,
  GICXXPred_Simple_IsRule37Enabled,
};

bool X86PostLegalizerCombinerImpl::testSimplePredicate(unsigned Predicate) const {
    return RuleConfig.isRuleEnabled(Predicate - GICXXPred_Invalid - 1);
}
// Custom renderers.
enum {
  GICR_Invalid,
};
X86PostLegalizerCombinerImpl::CustomRendererFn
X86PostLegalizerCombinerImpl::CustomRenderers[] = {
  nullptr, // GICR_Invalid
};

bool X86PostLegalizerCombinerImpl::tryCombineAllImpl(MachineInstr &I) const {
  const TargetSubtargetInfo &ST = MF.getSubtarget();
  const PredicateBitset AvailableFeatures = getAvailableFeatures();
  B.setInstrAndDebugLoc(I);
  State.MIs.clear();
  State.MIs.push_back(&I);
  if (executeMatchTable(*this, State, ExecInfo, B, getMatchTable(), *ST.getInstrInfo(), MRI, *MRI.getTargetRegisterInfo(), *ST.getRegBankInfo(), AvailableFeatures, /*CoverageInfo*/ nullptr)) {
    return true;
  }

  return false;
}

enum {
  GICXXCustomAction_GICombiner0 = GICXXCustomAction_Invalid + 1,
  GICXXCustomAction_GICombiner1,
  GICXXCustomAction_GICombiner2,
  GICXXCustomAction_GICombiner3,
  GICXXCustomAction_GICombiner4,
  GICXXCustomAction_GICombiner5,
  GICXXCustomAction_GICombiner6,
  GICXXCustomAction_GICombiner7,
  GICXXCustomAction_GICombiner8,
  GICXXCustomAction_GICombiner9,
  GICXXCustomAction_GICombiner10,
  GICXXCustomAction_GICombiner11,
};
bool X86PostLegalizerCombinerImpl::runCustomAction(unsigned ApplyID, const MatcherState &State, NewMIVector &OutMIs) const {
  Helper.getBuilder().setInstrAndDebugLoc(*State.MIs[0]);
  switch(ApplyID) {
  case GICXXCustomAction_GICombiner0:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchRedundantOr(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner1:{
    // Apply Patterns
    Helper.applyCombineConstantFoldFpUnary(*State.MIs[0], State.MIs[1]->getOperand(1).getFPImm());
    return true;
  }
  case GICXXCustomAction_GICombiner2:{
    // Apply Patterns
    Helper.replaceInstWithFConstant(*State.MIs[0]->getOperand(0).getParent(), 0.0);
    return true;
  }
  case GICXXCustomAction_GICombiner3:{
    // Match Patterns
    if(![&](){return Helper.matchSelectSameVal(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithOperand(*State.MIs[0], 2);
    return true;
  }
  case GICXXCustomAction_GICombiner4:{
    Register GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineI2PToP2I(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineI2PToP2I(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner5:{
    Register GIMatchData_info;
    // Match Patterns
    if(![&](){GIMatchData_info = State.MIs[1]->getOperand(1).getReg(); return true;}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineP2IToI2P(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner6:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineAnyExtTrunc(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner7:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchBuildVectorIdentityFold(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner8:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncBuildVectorFold(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner9:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncLshrBuildVectorFold(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner10:{
    // Match Patterns
    if(![&](){return MRI.getType(State.MIs[1]->getOperand(1).getReg()) == MRI.getType(State.MIs[0]->getOperand(0).getReg());}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], State.MIs[1]->getOperand(1).getReg());
    return true;
  }
  case GICXXCustomAction_GICombiner11:{
    // Match Patterns
    if(![&](){return Helper.matchCombineCopy(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineCopy(*State.MIs[0]);
    return true;
  }
  }
  llvm_unreachable("Unknown Apply Action");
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
const uint8_t *X86PostLegalizerCombinerImpl::getMatchTable() const {
  constexpr static uint8_t MatchTable0[] = {
     /*    0 */ GIM_SwitchOpcode, /*MI*/0, /*[*/GIMT_Encode2(20), GIMT_Encode2(282), /*)*//*default:*//*Label 42*/ GIMT_Encode4(2479),
     /*   10 */ /*TargetOpcode::COPY*//*Label 0*/ GIMT_Encode4(1058), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  150 */ /*TargetOpcode::G_ADD*//*Label 1*/ GIMT_Encode4(1070),
     /*  154 */ /*TargetOpcode::G_SUB*//*Label 2*/ GIMT_Encode4(1162),
     /*  158 */ /*TargetOpcode::G_MUL*//*Label 3*/ GIMT_Encode4(1225),
     /*  162 */ /*TargetOpcode::G_SDIV*//*Label 4*/ GIMT_Encode4(1312),
     /*  166 */ /*TargetOpcode::G_UDIV*//*Label 5*/ GIMT_Encode4(1353),
     /*  170 */ /*TargetOpcode::G_SREM*//*Label 6*/ GIMT_Encode4(1394),
     /*  174 */ /*TargetOpcode::G_UREM*//*Label 7*/ GIMT_Encode4(1435), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  186 */ /*TargetOpcode::G_AND*//*Label 8*/ GIMT_Encode4(1476),
     /*  190 */ /*TargetOpcode::G_OR*//*Label 9*/ GIMT_Encode4(1501),
     /*  194 */ /*TargetOpcode::G_XOR*//*Label 10*/ GIMT_Encode4(1560), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  262 */ /*TargetOpcode::G_BUILD_VECTOR*//*Label 11*/ GIMT_Encode4(1623),
     /*  266 */ /*TargetOpcode::G_BUILD_VECTOR_TRUNC*//*Label 12*/ GIMT_Encode4(1635), GIMT_Encode4(0),
     /*  274 */ /*TargetOpcode::G_PTRTOINT*//*Label 13*/ GIMT_Encode4(1647),
     /*  278 */ /*TargetOpcode::G_INTTOPTR*//*Label 14*/ GIMT_Encode4(1669),
     /*  282 */ /*TargetOpcode::G_BITCAST*//*Label 15*/ GIMT_Encode4(1681), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  298 */ /*TargetOpcode::G_INTRINSIC_TRUNC*//*Label 16*/ GIMT_Encode4(1703),
     /*  302 */ /*TargetOpcode::G_INTRINSIC_ROUND*//*Label 17*/ GIMT_Encode4(1725), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  314 */ /*TargetOpcode::G_INTRINSIC_ROUNDEVEN*//*Label 18*/ GIMT_Encode4(1747), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  494 */ /*TargetOpcode::G_ANYEXT*//*Label 19*/ GIMT_Encode4(1769),
     /*  498 */ /*TargetOpcode::G_TRUNC*//*Label 20*/ GIMT_Encode4(1781), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  542 */ /*TargetOpcode::G_SHL*//*Label 21*/ GIMT_Encode4(1804),
     /*  546 */ /*TargetOpcode::G_LSHR*//*Label 22*/ GIMT_Encode4(1868),
     /*  550 */ /*TargetOpcode::G_ASHR*//*Label 23*/ GIMT_Encode4(1932), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  562 */ /*TargetOpcode::G_ROTR*//*Label 24*/ GIMT_Encode4(1996),
     /*  566 */ /*TargetOpcode::G_ROTL*//*Label 25*/ GIMT_Encode4(2020), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  586 */ /*TargetOpcode::G_SELECT*//*Label 26*/ GIMT_Encode4(2044), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  694 */ /*TargetOpcode::G_FADD*//*Label 27*/ GIMT_Encode4(2056), GIMT_Encode4(0),
     /*  702 */ /*TargetOpcode::G_FMUL*//*Label 28*/ GIMT_Encode4(2109), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  750 */ /*TargetOpcode::G_FLOG2*//*Label 29*/ GIMT_Encode4(2153), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  766 */ /*TargetOpcode::G_FNEG*//*Label 30*/ GIMT_Encode4(2175),
     /*  770 */ /*TargetOpcode::G_FPEXT*//*Label 31*/ GIMT_Encode4(2226),
     /*  774 */ /*TargetOpcode::G_FPTRUNC*//*Label 32*/ GIMT_Encode4(2248), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  786 */ /*TargetOpcode::G_SITOFP*//*Label 33*/ GIMT_Encode4(2291),
     /*  790 */ /*TargetOpcode::G_UITOFP*//*Label 34*/ GIMT_Encode4(2307), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  802 */ /*TargetOpcode::G_FABS*//*Label 35*/ GIMT_Encode4(2323), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  882 */ /*TargetOpcode::G_PTR_ADD*//*Label 36*/ GIMT_Encode4(2345), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  994 */ /*TargetOpcode::G_FCEIL*//*Label 37*/ GIMT_Encode4(2369), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /* 1042 */ /*TargetOpcode::G_FSQRT*//*Label 38*/ GIMT_Encode4(2391),
     /* 1046 */ /*TargetOpcode::G_FFLOOR*//*Label 39*/ GIMT_Encode4(2413),
     /* 1050 */ /*TargetOpcode::G_FRINT*//*Label 40*/ GIMT_Encode4(2435),
     /* 1054 */ /*TargetOpcode::G_FNEARBYINT*//*Label 41*/ GIMT_Encode4(2457),
     /* 1058 */ // Label 0: @1058
     /* 1058 */ GIM_Try, /*On fail goto*//*Label 43*/ GIMT_Encode4(1069), // Rule ID 57 //
     /* 1063 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule37Enabled),
     /* 1066 */   // MIs[0] d
     /* 1066 */   // No operand predicates
     /* 1066 */   // MIs[0] s
     /* 1066 */   // No operand predicates
     /* 1066 */   // Combiner Rule #37: copy_prop
     /* 1066 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner11),
     /* 1069 */ // Label 43: @1069
     /* 1069 */ GIM_Reject,
     /* 1070 */ // Label 1: @1070
     /* 1070 */ GIM_Try, /*On fail goto*//*Label 44*/ GIMT_Encode4(1104), // Rule ID 47 //
     /* 1075 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule28Enabled),
     /* 1078 */   // MIs[0] dst
     /* 1078 */   // No operand predicates
     /* 1078 */   // MIs[0] __add_sub_reg_match_0.tmp
     /* 1078 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1082 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1086 */   // MIs[1] src
     /* 1086 */   // No operand predicates
     /* 1086 */   // MIs[1] __add_sub_reg_match_0.x
     /* 1086 */   // No operand predicates
     /* 1086 */   // MIs[0] __add_sub_reg_match_0.x
     /* 1086 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 1091 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1096 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1098 */   // Combiner Rule #28: add_sub_reg @ [__add_sub_reg_match_0[1]]
     /* 1098 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1103 */   GIR_EraseRootFromParent_Done,
     /* 1104 */ // Label 44: @1104
     /* 1104 */ GIM_Try, /*On fail goto*//*Label 45*/ GIMT_Encode4(1138), // Rule ID 46 //
     /* 1109 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule28Enabled),
     /* 1112 */   // MIs[0] dst
     /* 1112 */   // No operand predicates
     /* 1112 */   // MIs[0] __add_sub_reg_match_0.x
     /* 1112 */   // No operand predicates
     /* 1112 */   // MIs[0] __add_sub_reg_match_0.tmp
     /* 1112 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1116 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1120 */   // MIs[1] src
     /* 1120 */   // No operand predicates
     /* 1120 */   // MIs[1] __add_sub_reg_match_0.x
     /* 1120 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1125 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1130 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1132 */   // Combiner Rule #28: add_sub_reg @ [__add_sub_reg_match_0[0]]
     /* 1132 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1137 */   GIR_EraseRootFromParent_Done,
     /* 1138 */ // Label 45: @1138
     /* 1138 */ GIM_Try, /*On fail goto*//*Label 46*/ GIMT_Encode4(1161), // Rule ID 18 //
     /* 1143 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 1146 */   // MIs[0] dst
     /* 1146 */   // No operand predicates
     /* 1146 */   // MIs[0] lhs
     /* 1146 */   // No operand predicates
     /* 1146 */   // MIs[0] Operand 2
     /* 1146 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1150 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1155 */   // Combiner Rule #17: right_identity_zero @ [__right_identity_zero_match_0[1]]
     /* 1155 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1160 */   GIR_EraseRootFromParent_Done,
     /* 1161 */ // Label 46: @1161
     /* 1161 */ GIM_Reject,
     /* 1162 */ // Label 2: @1162
     /* 1162 */ GIM_Try, /*On fail goto*//*Label 47*/ GIMT_Encode4(1201), // Rule ID 29 //
     /* 1167 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule19Enabled),
     /* 1170 */   // MIs[0] dst
     /* 1170 */   // No operand predicates
     /* 1170 */   // MIs[0] x
     /* 1170 */   GIM_RecordRegType, /*MI*/0, /*Op*/1, /*TempTypeIdx*/255,
     /* 1174 */   // MIs[0] x
     /* 1174 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1179 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 1182 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 1192 */   // Combiner Rule #19: same_val_zero @ [__same_val_zero_match_0[0]]
     /* 1192 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 1195 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 1197 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 1200 */   GIR_EraseRootFromParent_Done,
     /* 1201 */ // Label 47: @1201
     /* 1201 */ GIM_Try, /*On fail goto*//*Label 48*/ GIMT_Encode4(1224), // Rule ID 17 //
     /* 1206 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 1209 */   // MIs[0] dst
     /* 1209 */   // No operand predicates
     /* 1209 */   // MIs[0] lhs
     /* 1209 */   // No operand predicates
     /* 1209 */   // MIs[0] Operand 2
     /* 1209 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1213 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1218 */   // Combiner Rule #17: right_identity_zero @ [__right_identity_zero_match_0[0]]
     /* 1218 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1223 */   GIR_EraseRootFromParent_Done,
     /* 1224 */ // Label 48: @1224
     /* 1224 */ GIM_Reject,
     /* 1225 */ // Label 3: @1225
     /* 1225 */ GIM_Try, /*On fail goto*//*Label 49*/ GIMT_Encode4(1265), // Rule ID 38 //
     /* 1230 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule20Enabled),
     /* 1233 */   // MIs[0] dst
     /* 1233 */   // No operand predicates
     /* 1233 */   // MIs[0] zero
     /* 1233 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1237 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1241 */   // MIs[1] Operand 1
     /* 1241 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1252 */   // MIs[0] rhs
     /* 1252 */   // No operand predicates
     /* 1252 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1257 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1259 */   // Combiner Rule #20: binop_left_to_zero @ [__binop_left_to_zero_match_0[7]]
     /* 1259 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1264 */   GIR_EraseRootFromParent_Done,
     /* 1265 */ // Label 49: @1265
     /* 1265 */ GIM_Try, /*On fail goto*//*Label 50*/ GIMT_Encode4(1288), // Rule ID 39 //
     /* 1270 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule21Enabled),
     /* 1273 */   // MIs[0] dst
     /* 1273 */   // No operand predicates
     /* 1273 */   // MIs[0] lhs
     /* 1273 */   // No operand predicates
     /* 1273 */   // MIs[0] zero
     /* 1273 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1277 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 1282 */   // Combiner Rule #21: binop_right_to_zero
     /* 1282 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 1287 */   GIR_EraseRootFromParent_Done,
     /* 1288 */ // Label 50: @1288
     /* 1288 */ GIM_Try, /*On fail goto*//*Label 51*/ GIMT_Encode4(1311), // Rule ID 44 //
     /* 1293 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 1296 */   // MIs[0] dst
     /* 1296 */   // No operand predicates
     /* 1296 */   // MIs[0] x
     /* 1296 */   // No operand predicates
     /* 1296 */   // MIs[0] Operand 2
     /* 1296 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 1,
     /* 1300 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1305 */   // Combiner Rule #26: right_identity_one_int
     /* 1305 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1310 */   GIR_EraseRootFromParent_Done,
     /* 1311 */ // Label 51: @1311
     /* 1311 */ GIM_Reject,
     /* 1312 */ // Label 4: @1312
     /* 1312 */ GIM_Try, /*On fail goto*//*Label 52*/ GIMT_Encode4(1352), // Rule ID 34 //
     /* 1317 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule20Enabled),
     /* 1320 */   // MIs[0] dst
     /* 1320 */   // No operand predicates
     /* 1320 */   // MIs[0] zero
     /* 1320 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1324 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1328 */   // MIs[1] Operand 1
     /* 1328 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1339 */   // MIs[0] rhs
     /* 1339 */   // No operand predicates
     /* 1339 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1344 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1346 */   // Combiner Rule #20: binop_left_to_zero @ [__binop_left_to_zero_match_0[3]]
     /* 1346 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1351 */   GIR_EraseRootFromParent_Done,
     /* 1352 */ // Label 52: @1352
     /* 1352 */ GIM_Reject,
     /* 1353 */ // Label 5: @1353
     /* 1353 */ GIM_Try, /*On fail goto*//*Label 53*/ GIMT_Encode4(1393), // Rule ID 35 //
     /* 1358 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule20Enabled),
     /* 1361 */   // MIs[0] dst
     /* 1361 */   // No operand predicates
     /* 1361 */   // MIs[0] zero
     /* 1361 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1365 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1369 */   // MIs[1] Operand 1
     /* 1369 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1380 */   // MIs[0] rhs
     /* 1380 */   // No operand predicates
     /* 1380 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1385 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1387 */   // Combiner Rule #20: binop_left_to_zero @ [__binop_left_to_zero_match_0[4]]
     /* 1387 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1392 */   GIR_EraseRootFromParent_Done,
     /* 1393 */ // Label 53: @1393
     /* 1393 */ GIM_Reject,
     /* 1394 */ // Label 6: @1394
     /* 1394 */ GIM_Try, /*On fail goto*//*Label 54*/ GIMT_Encode4(1434), // Rule ID 36 //
     /* 1399 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule20Enabled),
     /* 1402 */   // MIs[0] dst
     /* 1402 */   // No operand predicates
     /* 1402 */   // MIs[0] zero
     /* 1402 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1406 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1410 */   // MIs[1] Operand 1
     /* 1410 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1421 */   // MIs[0] rhs
     /* 1421 */   // No operand predicates
     /* 1421 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1426 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1428 */   // Combiner Rule #20: binop_left_to_zero @ [__binop_left_to_zero_match_0[5]]
     /* 1428 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1433 */   GIR_EraseRootFromParent_Done,
     /* 1434 */ // Label 54: @1434
     /* 1434 */ GIM_Reject,
     /* 1435 */ // Label 7: @1435
     /* 1435 */ GIM_Try, /*On fail goto*//*Label 55*/ GIMT_Encode4(1475), // Rule ID 37 //
     /* 1440 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule20Enabled),
     /* 1443 */   // MIs[0] dst
     /* 1443 */   // No operand predicates
     /* 1443 */   // MIs[0] zero
     /* 1443 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1447 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1451 */   // MIs[1] Operand 1
     /* 1451 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1462 */   // MIs[0] rhs
     /* 1462 */   // No operand predicates
     /* 1462 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1467 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1469 */   // Combiner Rule #20: binop_left_to_zero @ [__binop_left_to_zero_match_0[6]]
     /* 1469 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1474 */   GIR_EraseRootFromParent_Done,
     /* 1475 */ // Label 55: @1475
     /* 1475 */ GIM_Reject,
     /* 1476 */ // Label 8: @1476
     /* 1476 */ GIM_Try, /*On fail goto*//*Label 56*/ GIMT_Encode4(1500), // Rule ID 27 //
     /* 1481 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule18Enabled),
     /* 1484 */   // MIs[0] dst
     /* 1484 */   // No operand predicates
     /* 1484 */   // MIs[0] src
     /* 1484 */   // No operand predicates
     /* 1484 */   // MIs[0] src
     /* 1484 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1489 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1494 */   // Combiner Rule #18: binop_same_val @ [__binop_same_val_match_0[0]]
     /* 1494 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1499 */   GIR_EraseRootFromParent_Done,
     /* 1500 */ // Label 56: @1500
     /* 1500 */ GIM_Reject,
     /* 1501 */ // Label 9: @1501
     /* 1501 */ GIM_Try, /*On fail goto*//*Label 57*/ GIMT_Encode4(1512), // Rule ID 0 //
     /* 1506 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule0Enabled),
     /* 1509 */   // Combiner Rule #0: redundant_or; wip_match_opcode 'G_OR'
     /* 1509 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner0),
     /* 1512 */ // Label 57: @1512
     /* 1512 */ GIM_Try, /*On fail goto*//*Label 58*/ GIMT_Encode4(1536), // Rule ID 28 //
     /* 1517 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule18Enabled),
     /* 1520 */   // MIs[0] dst
     /* 1520 */   // No operand predicates
     /* 1520 */   // MIs[0] src
     /* 1520 */   // No operand predicates
     /* 1520 */   // MIs[0] src
     /* 1520 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1525 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1530 */   // Combiner Rule #18: binop_same_val @ [__binop_same_val_match_0[1]]
     /* 1530 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1535 */   GIR_EraseRootFromParent_Done,
     /* 1536 */ // Label 58: @1536
     /* 1536 */ GIM_Try, /*On fail goto*//*Label 59*/ GIMT_Encode4(1559), // Rule ID 19 //
     /* 1541 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 1544 */   // MIs[0] dst
     /* 1544 */   // No operand predicates
     /* 1544 */   // MIs[0] lhs
     /* 1544 */   // No operand predicates
     /* 1544 */   // MIs[0] Operand 2
     /* 1544 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1548 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1553 */   // Combiner Rule #17: right_identity_zero @ [__right_identity_zero_match_0[2]]
     /* 1553 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1558 */   GIR_EraseRootFromParent_Done,
     /* 1559 */ // Label 59: @1559
     /* 1559 */ GIM_Reject,
     /* 1560 */ // Label 10: @1560
     /* 1560 */ GIM_Try, /*On fail goto*//*Label 60*/ GIMT_Encode4(1599), // Rule ID 30 //
     /* 1565 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule19Enabled),
     /* 1568 */   // MIs[0] dst
     /* 1568 */   // No operand predicates
     /* 1568 */   // MIs[0] x
     /* 1568 */   GIM_RecordRegType, /*MI*/0, /*Op*/1, /*TempTypeIdx*/255,
     /* 1572 */   // MIs[0] x
     /* 1572 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1577 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 1580 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 1590 */   // Combiner Rule #19: same_val_zero @ [__same_val_zero_match_0[1]]
     /* 1590 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 1593 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 1595 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 1598 */   GIR_EraseRootFromParent_Done,
     /* 1599 */ // Label 60: @1599
     /* 1599 */ GIM_Try, /*On fail goto*//*Label 61*/ GIMT_Encode4(1622), // Rule ID 20 //
     /* 1604 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 1607 */   // MIs[0] dst
     /* 1607 */   // No operand predicates
     /* 1607 */   // MIs[0] lhs
     /* 1607 */   // No operand predicates
     /* 1607 */   // MIs[0] Operand 2
     /* 1607 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1611 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1616 */   // Combiner Rule #17: right_identity_zero @ [__right_identity_zero_match_0[3]]
     /* 1616 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1621 */   GIR_EraseRootFromParent_Done,
     /* 1622 */ // Label 61: @1622
     /* 1622 */ GIM_Reject,
     /* 1623 */ // Label 11: @1623
     /* 1623 */ GIM_Try, /*On fail goto*//*Label 62*/ GIMT_Encode4(1634), // Rule ID 49 //
     /* 1628 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule29Enabled),
     /* 1631 */   // Combiner Rule #29: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR'
     /* 1631 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner7),
     /* 1634 */ // Label 62: @1634
     /* 1634 */ GIM_Reject,
     /* 1635 */ // Label 12: @1635
     /* 1635 */ GIM_Try, /*On fail goto*//*Label 63*/ GIMT_Encode4(1646), // Rule ID 48 //
     /* 1640 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule29Enabled),
     /* 1643 */   // Combiner Rule #29: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR_TRUNC'
     /* 1643 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner7),
     /* 1646 */ // Label 63: @1646
     /* 1646 */ GIM_Reject,
     /* 1647 */ // Label 13: @1647
     /* 1647 */ GIM_Try, /*On fail goto*//*Label 64*/ GIMT_Encode4(1668), // Rule ID 41 //
     /* 1652 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule23Enabled),
     /* 1655 */   // MIs[0] dst
     /* 1655 */   // No operand predicates
     /* 1655 */   // MIs[0] t
     /* 1655 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1659 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INTTOPTR),
     /* 1663 */   // MIs[1] ptr
     /* 1663 */   // No operand predicates
     /* 1663 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1665 */   // Combiner Rule #23: i2p_to_p2i
     /* 1665 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner5),
     /* 1668 */ // Label 64: @1668
     /* 1668 */ GIM_Reject,
     /* 1669 */ // Label 14: @1669
     /* 1669 */ GIM_Try, /*On fail goto*//*Label 65*/ GIMT_Encode4(1680), // Rule ID 40 //
     /* 1674 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule22Enabled),
     /* 1677 */   // Combiner Rule #22: p2i_to_i2p; wip_match_opcode 'G_INTTOPTR'
     /* 1677 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 1680 */ // Label 65: @1680
     /* 1680 */ GIM_Reject,
     /* 1681 */ // Label 15: @1681
     /* 1681 */ GIM_Try, /*On fail goto*//*Label 66*/ GIMT_Encode4(1702), // Rule ID 52 //
     /* 1686 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule32Enabled),
     /* 1689 */   // MIs[0] dst
     /* 1689 */   // No operand predicates
     /* 1689 */   // MIs[0] src1
     /* 1689 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1693 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BITCAST),
     /* 1697 */   // MIs[1] src0
     /* 1697 */   // No operand predicates
     /* 1697 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1699 */   // Combiner Rule #32: bitcast_bitcast_fold
     /* 1699 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 1702 */ // Label 66: @1702
     /* 1702 */ GIM_Reject,
     /* 1703 */ // Label 16: @1703
     /* 1703 */ GIM_Try, /*On fail goto*//*Label 67*/ GIMT_Encode4(1724), // Rule ID 9 //
     /* 1708 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule9Enabled),
     /* 1711 */   // MIs[0] dst
     /* 1711 */   // No operand predicates
     /* 1711 */   // MIs[0] src0
     /* 1711 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1715 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 1719 */   // MIs[1] cst
     /* 1719 */   // No operand predicates
     /* 1719 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1721 */   // Combiner Rule #9: constant_fold_intrinsic_trunc
     /* 1721 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 1724 */ // Label 67: @1724
     /* 1724 */ GIM_Reject,
     /* 1725 */ // Label 17: @1725
     /* 1725 */ GIM_Try, /*On fail goto*//*Label 68*/ GIMT_Encode4(1746), // Rule ID 10 //
     /* 1730 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule10Enabled),
     /* 1733 */   // MIs[0] dst
     /* 1733 */   // No operand predicates
     /* 1733 */   // MIs[0] src0
     /* 1733 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1737 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 1741 */   // MIs[1] cst
     /* 1741 */   // No operand predicates
     /* 1741 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1743 */   // Combiner Rule #10: constant_fold_intrinsic_round
     /* 1743 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 1746 */ // Label 68: @1746
     /* 1746 */ GIM_Reject,
     /* 1747 */ // Label 18: @1747
     /* 1747 */ GIM_Try, /*On fail goto*//*Label 69*/ GIMT_Encode4(1768), // Rule ID 11 //
     /* 1752 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule11Enabled),
     /* 1755 */   // MIs[0] dst
     /* 1755 */   // No operand predicates
     /* 1755 */   // MIs[0] src0
     /* 1755 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1759 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 1763 */   // MIs[1] cst
     /* 1763 */   // No operand predicates
     /* 1763 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1765 */   // Combiner Rule #11: constant_fold_intrinsic_roundeven
     /* 1765 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 1768 */ // Label 69: @1768
     /* 1768 */ GIM_Reject,
     /* 1769 */ // Label 19: @1769
     /* 1769 */ GIM_Try, /*On fail goto*//*Label 70*/ GIMT_Encode4(1780), // Rule ID 42 //
     /* 1774 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 1777 */   // Combiner Rule #24: anyext_trunc_fold; wip_match_opcode 'G_ANYEXT'
     /* 1777 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner6),
     /* 1780 */ // Label 70: @1780
     /* 1780 */ GIM_Reject,
     /* 1781 */ // Label 20: @1781
     /* 1781 */ GIM_Try, /*On fail goto*//*Label 71*/ GIMT_Encode4(1792), // Rule ID 50 //
     /* 1786 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule30Enabled),
     /* 1789 */   // Combiner Rule #30: trunc_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 1789 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner8),
     /* 1792 */ // Label 71: @1792
     /* 1792 */ GIM_Try, /*On fail goto*//*Label 72*/ GIMT_Encode4(1803), // Rule ID 51 //
     /* 1797 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule31Enabled),
     /* 1800 */   // Combiner Rule #31: trunc_lshr_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 1800 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner9),
     /* 1803 */ // Label 72: @1803
     /* 1803 */ GIM_Reject,
     /* 1804 */ // Label 21: @1804
     /* 1804 */ GIM_Try, /*On fail goto*//*Label 73*/ GIMT_Encode4(1844), // Rule ID 31 //
     /* 1809 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule20Enabled),
     /* 1812 */   // MIs[0] dst
     /* 1812 */   // No operand predicates
     /* 1812 */   // MIs[0] zero
     /* 1812 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1816 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1820 */   // MIs[1] Operand 1
     /* 1820 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1831 */   // MIs[0] rhs
     /* 1831 */   // No operand predicates
     /* 1831 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1836 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1838 */   // Combiner Rule #20: binop_left_to_zero @ [__binop_left_to_zero_match_0[0]]
     /* 1838 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1843 */   GIR_EraseRootFromParent_Done,
     /* 1844 */ // Label 73: @1844
     /* 1844 */ GIM_Try, /*On fail goto*//*Label 74*/ GIMT_Encode4(1867), // Rule ID 21 //
     /* 1849 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 1852 */   // MIs[0] dst
     /* 1852 */   // No operand predicates
     /* 1852 */   // MIs[0] lhs
     /* 1852 */   // No operand predicates
     /* 1852 */   // MIs[0] Operand 2
     /* 1852 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1856 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1861 */   // Combiner Rule #17: right_identity_zero @ [__right_identity_zero_match_0[4]]
     /* 1861 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1866 */   GIR_EraseRootFromParent_Done,
     /* 1867 */ // Label 74: @1867
     /* 1867 */ GIM_Reject,
     /* 1868 */ // Label 22: @1868
     /* 1868 */ GIM_Try, /*On fail goto*//*Label 75*/ GIMT_Encode4(1908), // Rule ID 32 //
     /* 1873 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule20Enabled),
     /* 1876 */   // MIs[0] dst
     /* 1876 */   // No operand predicates
     /* 1876 */   // MIs[0] zero
     /* 1876 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1880 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1884 */   // MIs[1] Operand 1
     /* 1884 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1895 */   // MIs[0] rhs
     /* 1895 */   // No operand predicates
     /* 1895 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1900 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1902 */   // Combiner Rule #20: binop_left_to_zero @ [__binop_left_to_zero_match_0[1]]
     /* 1902 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1907 */   GIR_EraseRootFromParent_Done,
     /* 1908 */ // Label 75: @1908
     /* 1908 */ GIM_Try, /*On fail goto*//*Label 76*/ GIMT_Encode4(1931), // Rule ID 23 //
     /* 1913 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 1916 */   // MIs[0] dst
     /* 1916 */   // No operand predicates
     /* 1916 */   // MIs[0] lhs
     /* 1916 */   // No operand predicates
     /* 1916 */   // MIs[0] Operand 2
     /* 1916 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1920 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1925 */   // Combiner Rule #17: right_identity_zero @ [__right_identity_zero_match_0[6]]
     /* 1925 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1930 */   GIR_EraseRootFromParent_Done,
     /* 1931 */ // Label 76: @1931
     /* 1931 */ GIM_Reject,
     /* 1932 */ // Label 23: @1932
     /* 1932 */ GIM_Try, /*On fail goto*//*Label 77*/ GIMT_Encode4(1972), // Rule ID 33 //
     /* 1937 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule20Enabled),
     /* 1940 */   // MIs[0] dst
     /* 1940 */   // No operand predicates
     /* 1940 */   // MIs[0] zero
     /* 1940 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1944 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1948 */   // MIs[1] Operand 1
     /* 1948 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1959 */   // MIs[0] rhs
     /* 1959 */   // No operand predicates
     /* 1959 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1964 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1966 */   // Combiner Rule #20: binop_left_to_zero @ [__binop_left_to_zero_match_0[2]]
     /* 1966 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1971 */   GIR_EraseRootFromParent_Done,
     /* 1972 */ // Label 77: @1972
     /* 1972 */ GIM_Try, /*On fail goto*//*Label 78*/ GIMT_Encode4(1995), // Rule ID 22 //
     /* 1977 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 1980 */   // MIs[0] dst
     /* 1980 */   // No operand predicates
     /* 1980 */   // MIs[0] lhs
     /* 1980 */   // No operand predicates
     /* 1980 */   // MIs[0] Operand 2
     /* 1980 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1984 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1989 */   // Combiner Rule #17: right_identity_zero @ [__right_identity_zero_match_0[5]]
     /* 1989 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1994 */   GIR_EraseRootFromParent_Done,
     /* 1995 */ // Label 78: @1995
     /* 1995 */ GIM_Reject,
     /* 1996 */ // Label 24: @1996
     /* 1996 */ GIM_Try, /*On fail goto*//*Label 79*/ GIMT_Encode4(2019), // Rule ID 26 //
     /* 2001 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 2004 */   // MIs[0] dst
     /* 2004 */   // No operand predicates
     /* 2004 */   // MIs[0] lhs
     /* 2004 */   // No operand predicates
     /* 2004 */   // MIs[0] Operand 2
     /* 2004 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 2008 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2013 */   // Combiner Rule #17: right_identity_zero @ [__right_identity_zero_match_0[9]]
     /* 2013 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2018 */   GIR_EraseRootFromParent_Done,
     /* 2019 */ // Label 79: @2019
     /* 2019 */ GIM_Reject,
     /* 2020 */ // Label 25: @2020
     /* 2020 */ GIM_Try, /*On fail goto*//*Label 80*/ GIMT_Encode4(2043), // Rule ID 25 //
     /* 2025 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 2028 */   // MIs[0] dst
     /* 2028 */   // No operand predicates
     /* 2028 */   // MIs[0] lhs
     /* 2028 */   // No operand predicates
     /* 2028 */   // MIs[0] Operand 2
     /* 2028 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 2032 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2037 */   // Combiner Rule #17: right_identity_zero @ [__right_identity_zero_match_0[8]]
     /* 2037 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2042 */   GIR_EraseRootFromParent_Done,
     /* 2043 */ // Label 80: @2043
     /* 2043 */ GIM_Reject,
     /* 2044 */ // Label 26: @2044
     /* 2044 */ GIM_Try, /*On fail goto*//*Label 81*/ GIMT_Encode4(2055), // Rule ID 16 //
     /* 2049 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule16Enabled),
     /* 2052 */   // Combiner Rule #16: select_same_val; wip_match_opcode 'G_SELECT'
     /* 2052 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner3),
     /* 2055 */ // Label 81: @2055
     /* 2055 */ GIM_Reject,
     /* 2056 */ // Label 27: @2056
     /* 2056 */ GIM_Try, /*On fail goto*//*Label 82*/ GIMT_Encode4(2079), // Rule ID 54 //
     /* 2061 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule34Enabled),
     /* 2064 */   // MIs[0] dst
     /* 2064 */   // No operand predicates
     /* 2064 */   // MIs[0] x
     /* 2064 */   // No operand predicates
     /* 2064 */   // MIs[0] y
     /* 2064 */   // No operand predicates
     /* 2064 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner1),
     /* 2068 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2073 */   // Combiner Rule #34: right_identity_neg_zero_fp
     /* 2073 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2078 */   GIR_EraseRootFromParent_Done,
     /* 2079 */ // Label 82: @2079
     /* 2079 */ GIM_Try, /*On fail goto*//*Label 83*/ GIMT_Encode4(2108), // Rule ID 55 //
     /* 2084 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule35Enabled),
     /* 2087 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::FmNsz),
     /* 2093 */   // MIs[0] dst
     /* 2093 */   // No operand predicates
     /* 2093 */   // MIs[0] x
     /* 2093 */   // No operand predicates
     /* 2093 */   // MIs[0] y
     /* 2093 */   // No operand predicates
     /* 2093 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner2),
     /* 2097 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2102 */   // Combiner Rule #35: right_identity_neg_zero_fp_nsz
     /* 2102 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2107 */   GIR_EraseRootFromParent_Done,
     /* 2108 */ // Label 83: @2108
     /* 2108 */ GIM_Reject,
     /* 2109 */ // Label 28: @2109
     /* 2109 */ GIM_Try, /*On fail goto*//*Label 84*/ GIMT_Encode4(2132), // Rule ID 45 //
     /* 2114 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule27Enabled),
     /* 2117 */   // MIs[0] dst
     /* 2117 */   // No operand predicates
     /* 2117 */   // MIs[0] x
     /* 2117 */   // No operand predicates
     /* 2117 */   // MIs[0] y
     /* 2117 */   // No operand predicates
     /* 2117 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner0),
     /* 2121 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2126 */   // Combiner Rule #27: right_identity_one_fp
     /* 2126 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2131 */   GIR_EraseRootFromParent_Done,
     /* 2132 */ // Label 84: @2132
     /* 2132 */ GIM_Try, /*On fail goto*//*Label 85*/ GIMT_Encode4(2152), // Rule ID 56 //
     /* 2137 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule36Enabled),
     /* 2140 */   // MIs[0] dst
     /* 2140 */   // No operand predicates
     /* 2140 */   // MIs[0] x
     /* 2140 */   // No operand predicates
     /* 2140 */   // MIs[0] y
     /* 2140 */   // No operand predicates
     /* 2140 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner3),
     /* 2144 */   // Combiner Rule #36: right_identity_neg_one_fp
     /* 2144 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 2147 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 2149 */   GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 2151 */   GIR_EraseRootFromParent_Done,
     /* 2152 */ // Label 85: @2152
     /* 2152 */ GIM_Reject,
     /* 2153 */ // Label 29: @2153
     /* 2153 */ GIM_Try, /*On fail goto*//*Label 86*/ GIMT_Encode4(2174), // Rule ID 4 //
     /* 2158 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule4Enabled),
     /* 2161 */   // MIs[0] dst
     /* 2161 */   // No operand predicates
     /* 2161 */   // MIs[0] src0
     /* 2161 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2165 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2169 */   // MIs[1] cst
     /* 2169 */   // No operand predicates
     /* 2169 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2171 */   // Combiner Rule #4: constant_fold_flog2
     /* 2171 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 2174 */ // Label 86: @2174
     /* 2174 */ GIM_Reject,
     /* 2175 */ // Label 30: @2175
     /* 2175 */ GIM_Try, /*On fail goto*//*Label 87*/ GIMT_Encode4(2196), // Rule ID 1 //
     /* 2180 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 2183 */   // MIs[0] dst
     /* 2183 */   // No operand predicates
     /* 2183 */   // MIs[0] src0
     /* 2183 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2187 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2191 */   // MIs[1] cst
     /* 2191 */   // No operand predicates
     /* 2191 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2193 */   // Combiner Rule #1: constant_fold_fneg
     /* 2193 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 2196 */ // Label 87: @2196
     /* 2196 */ GIM_Try, /*On fail goto*//*Label 88*/ GIMT_Encode4(2225), // Rule ID 43 //
     /* 2201 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule25Enabled),
     /* 2204 */   // MIs[0] dst
     /* 2204 */   // No operand predicates
     /* 2204 */   // MIs[0] t
     /* 2204 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2208 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 2212 */   // MIs[1] src
     /* 2212 */   // No operand predicates
     /* 2212 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 2217 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2219 */   // Combiner Rule #25: fneg_fneg_fold
     /* 2219 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 2224 */   GIR_EraseRootFromParent_Done,
     /* 2225 */ // Label 88: @2225
     /* 2225 */ GIM_Reject,
     /* 2226 */ // Label 31: @2226
     /* 2226 */ GIM_Try, /*On fail goto*//*Label 89*/ GIMT_Encode4(2247), // Rule ID 6 //
     /* 2231 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule6Enabled),
     /* 2234 */   // MIs[0] dst
     /* 2234 */   // No operand predicates
     /* 2234 */   // MIs[0] src0
     /* 2234 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2238 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2242 */   // MIs[1] cst
     /* 2242 */   // No operand predicates
     /* 2242 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2244 */   // Combiner Rule #6: constant_fold_fpext
     /* 2244 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 2247 */ // Label 89: @2247
     /* 2247 */ GIM_Reject,
     /* 2248 */ // Label 32: @2248
     /* 2248 */ GIM_Try, /*On fail goto*//*Label 90*/ GIMT_Encode4(2269), // Rule ID 5 //
     /* 2253 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /* 2256 */   // MIs[0] dst
     /* 2256 */   // No operand predicates
     /* 2256 */   // MIs[0] src0
     /* 2256 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2260 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2264 */   // MIs[1] cst
     /* 2264 */   // No operand predicates
     /* 2264 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2266 */   // Combiner Rule #5: constant_fold_fptrunc
     /* 2266 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 2269 */ // Label 90: @2269
     /* 2269 */ GIM_Try, /*On fail goto*//*Label 91*/ GIMT_Encode4(2290), // Rule ID 53 //
     /* 2274 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule33Enabled),
     /* 2277 */   // MIs[0] dst
     /* 2277 */   // No operand predicates
     /* 2277 */   // MIs[0] src1
     /* 2277 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2281 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FPEXT),
     /* 2285 */   // MIs[1] src0
     /* 2285 */   // No operand predicates
     /* 2285 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2287 */   // Combiner Rule #33: fptrunc_fpext_fold
     /* 2287 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 2290 */ // Label 91: @2290
     /* 2290 */ GIM_Reject,
     /* 2291 */ // Label 33: @2291
     /* 2291 */ GIM_Try, /*On fail goto*//*Label 92*/ GIMT_Encode4(2306), // Rule ID 14 //
     /* 2296 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule14Enabled),
     /* 2299 */   // MIs[0] dst
     /* 2299 */   // No operand predicates
     /* 2299 */   // MIs[0] Operand 1
     /* 2299 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 2303 */   // Combiner Rule #14: itof_const_zero_fold_si
     /* 2303 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner2),
     /* 2306 */ // Label 92: @2306
     /* 2306 */ GIM_Reject,
     /* 2307 */ // Label 34: @2307
     /* 2307 */ GIM_Try, /*On fail goto*//*Label 93*/ GIMT_Encode4(2322), // Rule ID 15 //
     /* 2312 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule15Enabled),
     /* 2315 */   // MIs[0] dst
     /* 2315 */   // No operand predicates
     /* 2315 */   // MIs[0] Operand 1
     /* 2315 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 2319 */   // Combiner Rule #15: itof_const_zero_fold_ui
     /* 2319 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner2),
     /* 2322 */ // Label 93: @2322
     /* 2322 */ GIM_Reject,
     /* 2323 */ // Label 35: @2323
     /* 2323 */ GIM_Try, /*On fail goto*//*Label 94*/ GIMT_Encode4(2344), // Rule ID 2 //
     /* 2328 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule2Enabled),
     /* 2331 */   // MIs[0] dst
     /* 2331 */   // No operand predicates
     /* 2331 */   // MIs[0] src0
     /* 2331 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2335 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2339 */   // MIs[1] cst
     /* 2339 */   // No operand predicates
     /* 2339 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2341 */   // Combiner Rule #2: constant_fold_fabs
     /* 2341 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 2344 */ // Label 94: @2344
     /* 2344 */ GIM_Reject,
     /* 2345 */ // Label 36: @2345
     /* 2345 */ GIM_Try, /*On fail goto*//*Label 95*/ GIMT_Encode4(2368), // Rule ID 24 //
     /* 2350 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 2353 */   // MIs[0] dst
     /* 2353 */   // No operand predicates
     /* 2353 */   // MIs[0] lhs
     /* 2353 */   // No operand predicates
     /* 2353 */   // MIs[0] Operand 2
     /* 2353 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 2357 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2362 */   // Combiner Rule #17: right_identity_zero @ [__right_identity_zero_match_0[7]]
     /* 2362 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2367 */   GIR_EraseRootFromParent_Done,
     /* 2368 */ // Label 95: @2368
     /* 2368 */ GIM_Reject,
     /* 2369 */ // Label 37: @2369
     /* 2369 */ GIM_Try, /*On fail goto*//*Label 96*/ GIMT_Encode4(2390), // Rule ID 7 //
     /* 2374 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule7Enabled),
     /* 2377 */   // MIs[0] dst
     /* 2377 */   // No operand predicates
     /* 2377 */   // MIs[0] src0
     /* 2377 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2381 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2385 */   // MIs[1] cst
     /* 2385 */   // No operand predicates
     /* 2385 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2387 */   // Combiner Rule #7: constant_fold_fceil
     /* 2387 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 2390 */ // Label 96: @2390
     /* 2390 */ GIM_Reject,
     /* 2391 */ // Label 38: @2391
     /* 2391 */ GIM_Try, /*On fail goto*//*Label 97*/ GIMT_Encode4(2412), // Rule ID 3 //
     /* 2396 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule3Enabled),
     /* 2399 */   // MIs[0] dst
     /* 2399 */   // No operand predicates
     /* 2399 */   // MIs[0] src0
     /* 2399 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2403 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2407 */   // MIs[1] cst
     /* 2407 */   // No operand predicates
     /* 2407 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2409 */   // Combiner Rule #3: constant_fold_fsqrt
     /* 2409 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 2412 */ // Label 97: @2412
     /* 2412 */ GIM_Reject,
     /* 2413 */ // Label 39: @2413
     /* 2413 */ GIM_Try, /*On fail goto*//*Label 98*/ GIMT_Encode4(2434), // Rule ID 8 //
     /* 2418 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule8Enabled),
     /* 2421 */   // MIs[0] dst
     /* 2421 */   // No operand predicates
     /* 2421 */   // MIs[0] src0
     /* 2421 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2425 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2429 */   // MIs[1] cst
     /* 2429 */   // No operand predicates
     /* 2429 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2431 */   // Combiner Rule #8: constant_fold_ffloor
     /* 2431 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 2434 */ // Label 98: @2434
     /* 2434 */ GIM_Reject,
     /* 2435 */ // Label 40: @2435
     /* 2435 */ GIM_Try, /*On fail goto*//*Label 99*/ GIMT_Encode4(2456), // Rule ID 12 //
     /* 2440 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule12Enabled),
     /* 2443 */   // MIs[0] dst
     /* 2443 */   // No operand predicates
     /* 2443 */   // MIs[0] src0
     /* 2443 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2447 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2451 */   // MIs[1] cst
     /* 2451 */   // No operand predicates
     /* 2451 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2453 */   // Combiner Rule #12: constant_fold_frint
     /* 2453 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 2456 */ // Label 99: @2456
     /* 2456 */ GIM_Reject,
     /* 2457 */ // Label 41: @2457
     /* 2457 */ GIM_Try, /*On fail goto*//*Label 100*/ GIMT_Encode4(2478), // Rule ID 13 //
     /* 2462 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule13Enabled),
     /* 2465 */   // MIs[0] dst
     /* 2465 */   // No operand predicates
     /* 2465 */   // MIs[0] src0
     /* 2465 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2469 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2473 */   // MIs[1] cst
     /* 2473 */   // No operand predicates
     /* 2473 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2475 */   // Combiner Rule #13: constant_fold_fnearbyint
     /* 2475 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 2478 */ // Label 100: @2478
     /* 2478 */ GIM_Reject,
     /* 2479 */ // Label 42: @2479
     /* 2479 */ GIM_Reject,
     /* 2480 */ }; // Size: 2480 bytes
  return MatchTable0;
}
#undef GIMT_Encode2
#undef GIMT_Encode4
#undef GIMT_Encode8


#endif // GET_GICOMBINER_IMPL

#ifdef GET_GICOMBINER_CONSTRUCTOR_INITS

AvailableModuleFeatures(computeAvailableModuleFeatures(&STI)),
AvailableFunctionFeatures()

#endif // GET_GICOMBINER_CONSTRUCTOR_INITS

#ifdef GET_GICOMBINER_CONSTRUCTOR_INITS

, State(0),
ExecInfo(TypeObjects, NumTypeObjects, FeatureBitsets, ComplexPredicateFns, CustomRenderers)

#endif // GET_GICOMBINER_CONSTRUCTOR_INITS

