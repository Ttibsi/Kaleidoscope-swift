/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* RISCVPostLegalizerCombinerImpl Combiner Match Table                        *|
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

struct RISCVPostLegalizerCombinerImplRuleConfig {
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
  case 10:	 // 3 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "2p_to_p2i", 9) != 0)
        break;
      return 11;	 // "i2p_to_p2i"
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "2i_to_i2p", 9) != 0)
        break;
      return 10;	 // "p2i_to_i2p"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ub_to_add", 9) != 0)
        break;
      return 0;	 // "sub_to_add"
    }
    break;
  case 11:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "add_sub_reg", 11) != 0)
      break;
    return 16;	 // "add_sub_reg"
  case 13:	 // 3 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'l':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "oad_and_mask", 12) != 0)
        break;
      return 2;	 // "load_and_mask"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "edundant_and", 12) != 0)
        break;
      return 3;	 // "redundant_and"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ame_val_zero", 12) != 0)
        break;
      return 7;	 // "same_val_zero"
    }
    break;
  case 14:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_same_val", 13) != 0)
        break;
      return 6;	 // "binop_same_val"
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "neg_fneg_fold", 13) != 0)
        break;
      return 13;	 // "fneg_fneg_fold"
    }
    break;
  case 15:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "xtending_loads", 14) != 0)
        break;
      return 1;	 // "extending_loads"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "elect_same_val", 14) != 0)
        break;
      return 4;	 // "select_same_val"
    }
    break;
  case 17:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'a':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nyext_trunc_fold", 16) != 0)
        break;
      return 12;	 // "anyext_trunc_fold"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "hift_immed_chain", 16) != 0)
        break;
      return 25;	 // "shift_immed_chain"
    }
    break;
  case 18:	 // 3 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_left_to_zero", 17) != 0)
        break;
      return 8;	 // "binop_left_to_zero"
    case 'f':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'o':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "ld_fp_zero_store", 16) != 0)
          break;
        return 29;	 // "fold_fp_zero_store"
      case 'p':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "trunc_fpext_fold", 16) != 0)
          break;
        return 21;	 // "fptrunc_fpext_fold"
      }
      break;
    }
    break;
  case 19:	 // 3 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_right_to_zero", 18) != 0)
        break;
      return 9;	 // "binop_right_to_zero"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_zero", 18) != 0)
        break;
      return 5;	 // "right_identity_zero"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "implify_neg_minmax", 18) != 0)
        break;
      return 28;	 // "simplify_neg_minmax"
    }
    break;
  case 20:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "bitcast_bitcast_fold", 20) != 0)
      break;
    return 20;	 // "bitcast_bitcast_fold"
  case 21:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "right_identity_one_fp", 21) != 0)
      break;
    return 15;	 // "right_identity_one_fp"
  case 22:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_one_int", 21) != 0)
        break;
      return 14;	 // "right_identity_one_int"
    case 't':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "runc_buildvector_fold", 21) != 0)
        break;
      return 18;	 // "trunc_buildvector_fold"
    }
    break;
  case 25:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "uildvector_identity_fold", 24) != 0)
        break;
      return 17;	 // "buildvector_identity_fold"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_neg_one_fp", 24) != 0)
        break;
      return 24;	 // "right_identity_neg_one_fp"
    }
    break;
  case 26:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ommute_fp_constant_to_rhs", 25) != 0)
        break;
      return 27;	 // "commute_fp_constant_to_rhs"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_neg_zero_fp", 25) != 0)
        break;
      return 22;	 // "right_identity_neg_zero_fp"
    }
    break;
  case 27:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ommute_int_constant_to_rhs", 26) != 0)
        break;
      return 26;	 // "commute_int_constant_to_rhs"
    case 't':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "runc_lshr_buildvector_fold", 26) != 0)
        break;
      return 19;	 // "trunc_lshr_buildvector_fold"
    }
    break;
  case 30:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "right_identity_neg_zero_fp_nsz", 30) != 0)
      break;
    return 23;	 // "right_identity_neg_zero_fp_nsz"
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
    return {{0, 30}};
  }
  const auto I = getRuleIdxForIdentifier(RangePair.first);
  if (!I)
    return std::nullopt;
  return {{*I, *I + 1}};
}

bool RISCVPostLegalizerCombinerImplRuleConfig::setRuleEnabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.reset(I);
  return true;
}

bool RISCVPostLegalizerCombinerImplRuleConfig::setRuleDisabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.set(I);
  return true;
}

static std::vector<std::string> RISCVPostLegalizerCombinerOption;
static cl::list<std::string> RISCVPostLegalizerCombinerDisableOption(
    "riscvpostlegalizercombiner-disable-rule",
    cl::desc("Disable one or more combiner rules temporarily in the RISCVPostLegalizerCombiner pass"),
    cl::CommaSeparated,
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &Str) {
      RISCVPostLegalizerCombinerOption.push_back(Str);
    }));
static cl::list<std::string> RISCVPostLegalizerCombinerOnlyEnableOption(
    "riscvpostlegalizercombiner-only-enable-rule",
    cl::desc("Disable all rules in the RISCVPostLegalizerCombiner pass then re-enable the specified ones"),
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &CommaSeparatedArg) {
      StringRef Str = CommaSeparatedArg;
      RISCVPostLegalizerCombinerOption.push_back("*");
      do {
        auto X = Str.split(",");
        RISCVPostLegalizerCombinerOption.push_back(("!" + X.first).str());
        Str = X.second;
      } while (!Str.empty());
    }));


bool RISCVPostLegalizerCombinerImplRuleConfig::isRuleEnabled(unsigned RuleID) const {
    return  !DisabledRules.test(RuleID);
}
bool RISCVPostLegalizerCombinerImplRuleConfig::parseCommandLineOption() {
  for (StringRef Identifier : RISCVPostLegalizerCombinerOption) {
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
computeAvailableModuleFeatures(const RISCVSubtarget *Subtarget) const;
PredicateBitset
computeAvailableFunctionFeatures(const RISCVSubtarget *Subtarget,
                                 const MachineFunction *MF) const;
void setupGeneratedPerFunctionState(MachineFunction &MF) override;

#endif // GET_GICOMBINER_CLASS_MEMBERS

#ifdef GET_GICOMBINER_CLASS_MEMBERS

  mutable MatcherState State;
  typedef ComplexRendererFns(RISCVPostLegalizerCombinerImpl::*ComplexMatcherMemFn)(MachineOperand &) const;
  typedef void(RISCVPostLegalizerCombinerImpl::*CustomRendererFn)(MachineInstrBuilder &, const MachineInstr &, int) const;
  const ExecInfoTy<PredicateBitset, ComplexMatcherMemFn, CustomRendererFn> ExecInfo;
  static RISCVPostLegalizerCombinerImpl::ComplexMatcherMemFn ComplexPredicateFns[];
  static RISCVPostLegalizerCombinerImpl::CustomRendererFn CustomRenderers[];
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

PredicateBitset RISCVPostLegalizerCombinerImpl::
computeAvailableModuleFeatures(const RISCVSubtarget *Subtarget) const {
  PredicateBitset Features{};
  return Features;
}

void RISCVPostLegalizerCombinerImpl::setupGeneratedPerFunctionState(MachineFunction &MF) {
  AvailableFunctionFeatures = computeAvailableFunctionFeatures((const RISCVSubtarget *)&MF.getSubtarget(), &MF);
}
PredicateBitset RISCVPostLegalizerCombinerImpl::
computeAvailableFunctionFeatures(const RISCVSubtarget *Subtarget, const MachineFunction *MF) const {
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

RISCVPostLegalizerCombinerImpl::ComplexMatcherMemFn
RISCVPostLegalizerCombinerImpl::ComplexPredicateFns[] = {
  nullptr, // GICP_Invalid
};

enum {
  GICXXPred_MI_Predicate_GICombiner0 = GICXXPred_Invalid + 1,
  GICXXPred_MI_Predicate_GICombiner1,
  GICXXPred_MI_Predicate_GICombiner2,
  GICXXPred_MI_Predicate_GICombiner3,
};
bool RISCVPostLegalizerCombinerImpl::testMIPredicate_MI(unsigned PredicateID, const MachineInstr & MI, const MatcherState &State) const {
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
bool RISCVPostLegalizerCombinerImpl::testMOPredicate_MO(unsigned PredicateID, const MachineOperand & MO, const MatcherState &State) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool RISCVPostLegalizerCombinerImpl::testImmPredicate_I64(unsigned PredicateID, int64_t Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool RISCVPostLegalizerCombinerImpl::testImmPredicate_APFloat(unsigned PredicateID, const APFloat & Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool RISCVPostLegalizerCombinerImpl::testImmPredicate_APInt(unsigned PredicateID, const APInt & Imm) const {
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
};

bool RISCVPostLegalizerCombinerImpl::testSimplePredicate(unsigned Predicate) const {
    return RuleConfig.isRuleEnabled(Predicate - GICXXPred_Invalid - 1);
}
// Custom renderers.
enum {
  GICR_Invalid,
};
RISCVPostLegalizerCombinerImpl::CustomRendererFn
RISCVPostLegalizerCombinerImpl::CustomRenderers[] = {
  nullptr, // GICR_Invalid
};

bool RISCVPostLegalizerCombinerImpl::tryCombineAll(MachineInstr &I) const {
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
  GICXXCustomAction_GICombiner12,
  GICXXCustomAction_GICombiner13,
  GICXXCustomAction_GICombiner14,
  GICXXCustomAction_GICombiner15,
  GICXXCustomAction_GICombiner16,
};
bool RISCVPostLegalizerCombinerImpl::runCustomAction(unsigned ApplyID, const MatcherState &State, NewMIVector &OutMIs) const {
  Helper.getBuilder().setInstrAndDebugLoc(*State.MIs[0]);
  switch(ApplyID) {
  case GICXXCustomAction_GICombiner0:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineSubToAdd(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnNoErase(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner1:{
    PreferredTuple GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineExtendingLoads(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineExtendingLoads(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner2:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineLoadWithAndMask(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner3:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchRedundantAnd(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner4:{
    // Match Patterns
    if(![&](){return Helper.matchSelectSameVal(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithOperand(*State.MIs[0], 2);
    return true;
  }
  case GICXXCustomAction_GICombiner5:{
    Register GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineI2PToP2I(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineI2PToP2I(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner6:{
    Register GIMatchData_info;
    // Match Patterns
    if(![&](){GIMatchData_info = State.MIs[1]->getOperand(1).getReg(); return true;}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineP2IToI2P(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner7:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineAnyExtTrunc(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner8:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchBuildVectorIdentityFold(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner9:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncBuildVectorFold(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner10:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncLshrBuildVectorFold(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner11:{
    // Match Patterns
    if(![&](){return MRI.getType(State.MIs[1]->getOperand(1).getReg()) == MRI.getType(State.MIs[0]->getOperand(0).getReg());}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], State.MIs[1]->getOperand(1).getReg());
    return true;
  }
  case GICXXCustomAction_GICombiner12:{
    RegisterImmPair GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchShiftImmedChain(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyShiftImmedChain(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner13:{
    // Match Patterns
    if(![&](){return Helper.matchCommuteConstantToRHS(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCommuteBinOpOperands(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner14:{
    // Match Patterns
    if(![&](){return Helper.matchCommuteFPConstantToRHS(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCommuteBinOpOperands(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner15:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchSimplifyNegMinMax(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner16:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchFoldFPZeroStore(*State.MIs[0], MRI, STI, GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    applyFoldFPZeroStore(*State.MIs[0], MRI, B, STI, GIMatchData_matchinfo);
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
const uint8_t *RISCVPostLegalizerCombinerImpl::getMatchTable() const {
  constexpr static uint8_t MatchTable0[] = {
     /*    0 */ GIM_SwitchOpcode, /*MI*/0, /*[*/GIMT_Encode2(55), GIMT_Encode2(244), /*)*//*default:*//*Label 56*/ GIMT_Encode4(2348),
     /*   10 */ /*TargetOpcode::G_ADD*//*Label 0*/ GIMT_Encode4(766),
     /*   14 */ /*TargetOpcode::G_SUB*//*Label 1*/ GIMT_Encode4(869),
     /*   18 */ /*TargetOpcode::G_MUL*//*Label 2*/ GIMT_Encode4(964),
     /*   22 */ /*TargetOpcode::G_SDIV*//*Label 3*/ GIMT_Encode4(1062),
     /*   26 */ /*TargetOpcode::G_UDIV*//*Label 4*/ GIMT_Encode4(1103),
     /*   30 */ /*TargetOpcode::G_SREM*//*Label 5*/ GIMT_Encode4(1144),
     /*   34 */ /*TargetOpcode::G_UREM*//*Label 6*/ GIMT_Encode4(1185), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   46 */ /*TargetOpcode::G_AND*//*Label 7*/ GIMT_Encode4(1226),
     /*   50 */ /*TargetOpcode::G_OR*//*Label 8*/ GIMT_Encode4(1284),
     /*   54 */ /*TargetOpcode::G_XOR*//*Label 9*/ GIMT_Encode4(1343), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  122 */ /*TargetOpcode::G_BUILD_VECTOR*//*Label 10*/ GIMT_Encode4(1417),
     /*  126 */ /*TargetOpcode::G_BUILD_VECTOR_TRUNC*//*Label 11*/ GIMT_Encode4(1429), GIMT_Encode4(0),
     /*  134 */ /*TargetOpcode::G_PTRTOINT*//*Label 12*/ GIMT_Encode4(1441),
     /*  138 */ /*TargetOpcode::G_INTTOPTR*//*Label 13*/ GIMT_Encode4(1463),
     /*  142 */ /*TargetOpcode::G_BITCAST*//*Label 14*/ GIMT_Encode4(1475), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  186 */ /*TargetOpcode::G_LOAD*//*Label 15*/ GIMT_Encode4(1497),
     /*  190 */ /*TargetOpcode::G_SEXTLOAD*//*Label 16*/ GIMT_Encode4(1509),
     /*  194 */ /*TargetOpcode::G_ZEXTLOAD*//*Label 17*/ GIMT_Encode4(1521), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  210 */ /*TargetOpcode::G_STORE*//*Label 18*/ GIMT_Encode4(1533), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  354 */ /*TargetOpcode::G_ANYEXT*//*Label 19*/ GIMT_Encode4(1545),
     /*  358 */ /*TargetOpcode::G_TRUNC*//*Label 20*/ GIMT_Encode4(1557), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  402 */ /*TargetOpcode::G_SHL*//*Label 21*/ GIMT_Encode4(1580),
     /*  406 */ /*TargetOpcode::G_LSHR*//*Label 22*/ GIMT_Encode4(1655),
     /*  410 */ /*TargetOpcode::G_ASHR*//*Label 23*/ GIMT_Encode4(1730), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  422 */ /*TargetOpcode::G_ROTR*//*Label 24*/ GIMT_Encode4(1805),
     /*  426 */ /*TargetOpcode::G_ROTL*//*Label 25*/ GIMT_Encode4(1829), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  446 */ /*TargetOpcode::G_SELECT*//*Label 26*/ GIMT_Encode4(1853),
     /*  450 */ /*TargetOpcode::G_UADDO*//*Label 27*/ GIMT_Encode4(1865), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  466 */ /*TargetOpcode::G_SADDO*//*Label 28*/ GIMT_Encode4(1877), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  482 */ /*TargetOpcode::G_UMULO*//*Label 29*/ GIMT_Encode4(1889),
     /*  486 */ /*TargetOpcode::G_SMULO*//*Label 30*/ GIMT_Encode4(1901),
     /*  490 */ /*TargetOpcode::G_UMULH*//*Label 31*/ GIMT_Encode4(1913),
     /*  494 */ /*TargetOpcode::G_SMULH*//*Label 32*/ GIMT_Encode4(1925),
     /*  498 */ /*TargetOpcode::G_UADDSAT*//*Label 33*/ GIMT_Encode4(1937),
     /*  502 */ /*TargetOpcode::G_SADDSAT*//*Label 34*/ GIMT_Encode4(1949), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  514 */ /*TargetOpcode::G_USHLSAT*//*Label 35*/ GIMT_Encode4(1961),
     /*  518 */ /*TargetOpcode::G_SSHLSAT*//*Label 36*/ GIMT_Encode4(1973),
     /*  522 */ /*TargetOpcode::G_SMULFIX*//*Label 37*/ GIMT_Encode4(1985),
     /*  526 */ /*TargetOpcode::G_UMULFIX*//*Label 38*/ GIMT_Encode4(1997),
     /*  530 */ /*TargetOpcode::G_SMULFIXSAT*//*Label 39*/ GIMT_Encode4(2009),
     /*  534 */ /*TargetOpcode::G_UMULFIXSAT*//*Label 40*/ GIMT_Encode4(2021), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  554 */ /*TargetOpcode::G_FADD*//*Label 41*/ GIMT_Encode4(2033), GIMT_Encode4(0),
     /*  562 */ /*TargetOpcode::G_FMUL*//*Label 42*/ GIMT_Encode4(2097), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  626 */ /*TargetOpcode::G_FNEG*//*Label 43*/ GIMT_Encode4(2152), GIMT_Encode4(0),
     /*  634 */ /*TargetOpcode::G_FPTRUNC*//*Label 44*/ GIMT_Encode4(2182), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  678 */ /*TargetOpcode::G_FMINNUM*//*Label 45*/ GIMT_Encode4(2204),
     /*  682 */ /*TargetOpcode::G_FMAXNUM*//*Label 46*/ GIMT_Encode4(2216),
     /*  686 */ /*TargetOpcode::G_FMINNUM_IEEE*//*Label 47*/ GIMT_Encode4(2228),
     /*  690 */ /*TargetOpcode::G_FMAXNUM_IEEE*//*Label 48*/ GIMT_Encode4(2240),
     /*  694 */ /*TargetOpcode::G_FMINIMUM*//*Label 49*/ GIMT_Encode4(2252),
     /*  698 */ /*TargetOpcode::G_FMAXIMUM*//*Label 50*/ GIMT_Encode4(2264), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  742 */ /*TargetOpcode::G_PTR_ADD*//*Label 51*/ GIMT_Encode4(2276), GIMT_Encode4(0),
     /*  750 */ /*TargetOpcode::G_SMIN*//*Label 52*/ GIMT_Encode4(2300),
     /*  754 */ /*TargetOpcode::G_SMAX*//*Label 53*/ GIMT_Encode4(2312),
     /*  758 */ /*TargetOpcode::G_UMIN*//*Label 54*/ GIMT_Encode4(2324),
     /*  762 */ /*TargetOpcode::G_UMAX*//*Label 55*/ GIMT_Encode4(2336),
     /*  766 */ // Label 0: @766
     /*  766 */ GIM_Try, /*On fail goto*//*Label 57*/ GIMT_Encode4(777), // Rule ID 52 //
     /*  771 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /*  774 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_ADD'
     /*  774 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /*  777 */ // Label 57: @777
     /*  777 */ GIM_Try, /*On fail goto*//*Label 58*/ GIMT_Encode4(811), // Rule ID 37 //
     /*  782 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule16Enabled),
     /*  785 */   // MIs[0] dst
     /*  785 */   // No operand predicates
     /*  785 */   // MIs[0] __add_sub_reg_match_0.tmp
     /*  785 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /*  789 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /*  793 */   // MIs[1] src
     /*  793 */   // No operand predicates
     /*  793 */   // MIs[1] __add_sub_reg_match_0.x
     /*  793 */   // No operand predicates
     /*  793 */   // MIs[0] __add_sub_reg_match_0.x
     /*  793 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/2,
     /*  798 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /*  803 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /*  805 */   // Combiner Rule #16: add_sub_reg @ [__add_sub_reg_match_0[1]]
     /*  805 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /*  810 */   GIR_EraseRootFromParent_Done,
     /*  811 */ // Label 58: @811
     /*  811 */ GIM_Try, /*On fail goto*//*Label 59*/ GIMT_Encode4(845), // Rule ID 36 //
     /*  816 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule16Enabled),
     /*  819 */   // MIs[0] dst
     /*  819 */   // No operand predicates
     /*  819 */   // MIs[0] __add_sub_reg_match_0.x
     /*  819 */   // No operand predicates
     /*  819 */   // MIs[0] __add_sub_reg_match_0.tmp
     /*  819 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /*  823 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /*  827 */   // MIs[1] src
     /*  827 */   // No operand predicates
     /*  827 */   // MIs[1] __add_sub_reg_match_0.x
     /*  827 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /*  832 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /*  837 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /*  839 */   // Combiner Rule #16: add_sub_reg @ [__add_sub_reg_match_0[0]]
     /*  839 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /*  844 */   GIR_EraseRootFromParent_Done,
     /*  845 */ // Label 59: @845
     /*  845 */ GIM_Try, /*On fail goto*//*Label 60*/ GIMT_Encode4(868), // Rule ID 8 //
     /*  850 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /*  853 */   // MIs[0] dst
     /*  853 */   // No operand predicates
     /*  853 */   // MIs[0] lhs
     /*  853 */   // No operand predicates
     /*  853 */   // MIs[0] Operand 2
     /*  853 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /*  857 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /*  862 */   // Combiner Rule #5: right_identity_zero @ [__right_identity_zero_match_0[1]]
     /*  862 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /*  867 */   GIR_EraseRootFromParent_Done,
     /*  868 */ // Label 60: @868
     /*  868 */ GIM_Reject,
     /*  869 */ // Label 1: @869
     /*  869 */ GIM_Try, /*On fail goto*//*Label 61*/ GIMT_Encode4(880), // Rule ID 81 //
     /*  874 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule28Enabled),
     /*  877 */   // Combiner Rule #28: simplify_neg_minmax; wip_match_opcode 'G_SUB'
     /*  877 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner15),
     /*  880 */ // Label 61: @880
     /*  880 */ GIM_Try, /*On fail goto*//*Label 62*/ GIMT_Encode4(919), // Rule ID 19 //
     /*  885 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule7Enabled),
     /*  888 */   // MIs[0] dst
     /*  888 */   // No operand predicates
     /*  888 */   // MIs[0] x
     /*  888 */   GIM_RecordRegType, /*MI*/0, /*Op*/1, /*TempTypeIdx*/255,
     /*  892 */   // MIs[0] x
     /*  892 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /*  897 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /*  900 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /*  910 */   // Combiner Rule #7: same_val_zero @ [__same_val_zero_match_0[0]]
     /*  910 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /*  913 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /*  915 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /*  918 */   GIR_EraseRootFromParent_Done,
     /*  919 */ // Label 62: @919
     /*  919 */ GIM_Try, /*On fail goto*//*Label 63*/ GIMT_Encode4(942), // Rule ID 7 //
     /*  924 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /*  927 */   // MIs[0] dst
     /*  927 */   // No operand predicates
     /*  927 */   // MIs[0] lhs
     /*  927 */   // No operand predicates
     /*  927 */   // MIs[0] Operand 2
     /*  927 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /*  931 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /*  936 */   // Combiner Rule #5: right_identity_zero @ [__right_identity_zero_match_0[0]]
     /*  936 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /*  941 */   GIR_EraseRootFromParent_Done,
     /*  942 */ // Label 63: @942
     /*  942 */ GIM_Try, /*On fail goto*//*Label 64*/ GIMT_Encode4(963), // Rule ID 0 //
     /*  947 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule0Enabled),
     /*  950 */   // MIs[0] d
     /*  950 */   // No operand predicates
     /*  950 */   // MIs[0] op1
     /*  950 */   // No operand predicates
     /*  950 */   // MIs[0] c
     /*  950 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /*  954 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /*  958 */   // MIs[1] imm
     /*  958 */   // No operand predicates
     /*  958 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /*  960 */   // Combiner Rule #0: sub_to_add
     /*  960 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner0),
     /*  963 */ // Label 64: @963
     /*  963 */ GIM_Reject,
     /*  964 */ // Label 2: @964
     /*  964 */ GIM_Try, /*On fail goto*//*Label 65*/ GIMT_Encode4(975), // Rule ID 53 //
     /*  969 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /*  972 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_MUL'
     /*  972 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /*  975 */ // Label 65: @975
     /*  975 */ GIM_Try, /*On fail goto*//*Label 66*/ GIMT_Encode4(1015), // Rule ID 28 //
     /*  980 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule8Enabled),
     /*  983 */   // MIs[0] dst
     /*  983 */   // No operand predicates
     /*  983 */   // MIs[0] zero
     /*  983 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /*  987 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /*  991 */   // MIs[1] Operand 1
     /*  991 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1002 */   // MIs[0] rhs
     /* 1002 */   // No operand predicates
     /* 1002 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1007 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1009 */   // Combiner Rule #8: binop_left_to_zero @ [__binop_left_to_zero_match_0[7]]
     /* 1009 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1014 */   GIR_EraseRootFromParent_Done,
     /* 1015 */ // Label 66: @1015
     /* 1015 */ GIM_Try, /*On fail goto*//*Label 67*/ GIMT_Encode4(1038), // Rule ID 29 //
     /* 1020 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule9Enabled),
     /* 1023 */   // MIs[0] dst
     /* 1023 */   // No operand predicates
     /* 1023 */   // MIs[0] lhs
     /* 1023 */   // No operand predicates
     /* 1023 */   // MIs[0] zero
     /* 1023 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1027 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 1032 */   // Combiner Rule #9: binop_right_to_zero
     /* 1032 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 1037 */   GIR_EraseRootFromParent_Done,
     /* 1038 */ // Label 67: @1038
     /* 1038 */ GIM_Try, /*On fail goto*//*Label 68*/ GIMT_Encode4(1061), // Rule ID 34 //
     /* 1043 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule14Enabled),
     /* 1046 */   // MIs[0] dst
     /* 1046 */   // No operand predicates
     /* 1046 */   // MIs[0] x
     /* 1046 */   // No operand predicates
     /* 1046 */   // MIs[0] Operand 2
     /* 1046 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 1,
     /* 1050 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1055 */   // Combiner Rule #14: right_identity_one_int
     /* 1055 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1060 */   GIR_EraseRootFromParent_Done,
     /* 1061 */ // Label 68: @1061
     /* 1061 */ GIM_Reject,
     /* 1062 */ // Label 3: @1062
     /* 1062 */ GIM_Try, /*On fail goto*//*Label 69*/ GIMT_Encode4(1102), // Rule ID 24 //
     /* 1067 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule8Enabled),
     /* 1070 */   // MIs[0] dst
     /* 1070 */   // No operand predicates
     /* 1070 */   // MIs[0] zero
     /* 1070 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1074 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1078 */   // MIs[1] Operand 1
     /* 1078 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1089 */   // MIs[0] rhs
     /* 1089 */   // No operand predicates
     /* 1089 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1094 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1096 */   // Combiner Rule #8: binop_left_to_zero @ [__binop_left_to_zero_match_0[3]]
     /* 1096 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1101 */   GIR_EraseRootFromParent_Done,
     /* 1102 */ // Label 69: @1102
     /* 1102 */ GIM_Reject,
     /* 1103 */ // Label 4: @1103
     /* 1103 */ GIM_Try, /*On fail goto*//*Label 70*/ GIMT_Encode4(1143), // Rule ID 25 //
     /* 1108 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule8Enabled),
     /* 1111 */   // MIs[0] dst
     /* 1111 */   // No operand predicates
     /* 1111 */   // MIs[0] zero
     /* 1111 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1115 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1119 */   // MIs[1] Operand 1
     /* 1119 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1130 */   // MIs[0] rhs
     /* 1130 */   // No operand predicates
     /* 1130 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1135 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1137 */   // Combiner Rule #8: binop_left_to_zero @ [__binop_left_to_zero_match_0[4]]
     /* 1137 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1142 */   GIR_EraseRootFromParent_Done,
     /* 1143 */ // Label 70: @1143
     /* 1143 */ GIM_Reject,
     /* 1144 */ // Label 5: @1144
     /* 1144 */ GIM_Try, /*On fail goto*//*Label 71*/ GIMT_Encode4(1184), // Rule ID 26 //
     /* 1149 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule8Enabled),
     /* 1152 */   // MIs[0] dst
     /* 1152 */   // No operand predicates
     /* 1152 */   // MIs[0] zero
     /* 1152 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1156 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1160 */   // MIs[1] Operand 1
     /* 1160 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1171 */   // MIs[0] rhs
     /* 1171 */   // No operand predicates
     /* 1171 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1176 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1178 */   // Combiner Rule #8: binop_left_to_zero @ [__binop_left_to_zero_match_0[5]]
     /* 1178 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1183 */   GIR_EraseRootFromParent_Done,
     /* 1184 */ // Label 71: @1184
     /* 1184 */ GIM_Reject,
     /* 1185 */ // Label 6: @1185
     /* 1185 */ GIM_Try, /*On fail goto*//*Label 72*/ GIMT_Encode4(1225), // Rule ID 27 //
     /* 1190 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule8Enabled),
     /* 1193 */   // MIs[0] dst
     /* 1193 */   // No operand predicates
     /* 1193 */   // MIs[0] zero
     /* 1193 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1197 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1201 */   // MIs[1] Operand 1
     /* 1201 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1212 */   // MIs[0] rhs
     /* 1212 */   // No operand predicates
     /* 1212 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1217 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1219 */   // Combiner Rule #8: binop_left_to_zero @ [__binop_left_to_zero_match_0[6]]
     /* 1219 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1224 */   GIR_EraseRootFromParent_Done,
     /* 1225 */ // Label 72: @1225
     /* 1225 */ GIM_Reject,
     /* 1226 */ // Label 7: @1226
     /* 1226 */ GIM_Try, /*On fail goto*//*Label 73*/ GIMT_Encode4(1237), // Rule ID 4 //
     /* 1231 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule2Enabled),
     /* 1234 */   // Combiner Rule #2: load_and_mask; wip_match_opcode 'G_AND'
     /* 1234 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner2),
     /* 1237 */ // Label 73: @1237
     /* 1237 */ GIM_Try, /*On fail goto*//*Label 74*/ GIMT_Encode4(1248), // Rule ID 5 //
     /* 1242 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule3Enabled),
     /* 1245 */   // Combiner Rule #3: redundant_and; wip_match_opcode 'G_AND'
     /* 1245 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner3),
     /* 1248 */ // Label 74: @1248
     /* 1248 */ GIM_Try, /*On fail goto*//*Label 75*/ GIMT_Encode4(1259), // Rule ID 54 //
     /* 1253 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 1256 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_AND'
     /* 1256 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1259 */ // Label 75: @1259
     /* 1259 */ GIM_Try, /*On fail goto*//*Label 76*/ GIMT_Encode4(1283), // Rule ID 17 //
     /* 1264 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule6Enabled),
     /* 1267 */   // MIs[0] dst
     /* 1267 */   // No operand predicates
     /* 1267 */   // MIs[0] src
     /* 1267 */   // No operand predicates
     /* 1267 */   // MIs[0] src
     /* 1267 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1272 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1277 */   // Combiner Rule #6: binop_same_val @ [__binop_same_val_match_0[0]]
     /* 1277 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1282 */   GIR_EraseRootFromParent_Done,
     /* 1283 */ // Label 76: @1283
     /* 1283 */ GIM_Reject,
     /* 1284 */ // Label 8: @1284
     /* 1284 */ GIM_Try, /*On fail goto*//*Label 77*/ GIMT_Encode4(1295), // Rule ID 55 //
     /* 1289 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 1292 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_OR'
     /* 1292 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1295 */ // Label 77: @1295
     /* 1295 */ GIM_Try, /*On fail goto*//*Label 78*/ GIMT_Encode4(1319), // Rule ID 18 //
     /* 1300 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule6Enabled),
     /* 1303 */   // MIs[0] dst
     /* 1303 */   // No operand predicates
     /* 1303 */   // MIs[0] src
     /* 1303 */   // No operand predicates
     /* 1303 */   // MIs[0] src
     /* 1303 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1308 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1313 */   // Combiner Rule #6: binop_same_val @ [__binop_same_val_match_0[1]]
     /* 1313 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1318 */   GIR_EraseRootFromParent_Done,
     /* 1319 */ // Label 78: @1319
     /* 1319 */ GIM_Try, /*On fail goto*//*Label 79*/ GIMT_Encode4(1342), // Rule ID 9 //
     /* 1324 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /* 1327 */   // MIs[0] dst
     /* 1327 */   // No operand predicates
     /* 1327 */   // MIs[0] lhs
     /* 1327 */   // No operand predicates
     /* 1327 */   // MIs[0] Operand 2
     /* 1327 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1331 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1336 */   // Combiner Rule #5: right_identity_zero @ [__right_identity_zero_match_0[2]]
     /* 1336 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1341 */   GIR_EraseRootFromParent_Done,
     /* 1342 */ // Label 79: @1342
     /* 1342 */ GIM_Reject,
     /* 1343 */ // Label 9: @1343
     /* 1343 */ GIM_Try, /*On fail goto*//*Label 80*/ GIMT_Encode4(1354), // Rule ID 56 //
     /* 1348 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 1351 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_XOR'
     /* 1351 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1354 */ // Label 80: @1354
     /* 1354 */ GIM_Try, /*On fail goto*//*Label 81*/ GIMT_Encode4(1393), // Rule ID 20 //
     /* 1359 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule7Enabled),
     /* 1362 */   // MIs[0] dst
     /* 1362 */   // No operand predicates
     /* 1362 */   // MIs[0] x
     /* 1362 */   GIM_RecordRegType, /*MI*/0, /*Op*/1, /*TempTypeIdx*/255,
     /* 1366 */   // MIs[0] x
     /* 1366 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1371 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 1374 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 1384 */   // Combiner Rule #7: same_val_zero @ [__same_val_zero_match_0[1]]
     /* 1384 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 1387 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 1389 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 1392 */   GIR_EraseRootFromParent_Done,
     /* 1393 */ // Label 81: @1393
     /* 1393 */ GIM_Try, /*On fail goto*//*Label 82*/ GIMT_Encode4(1416), // Rule ID 10 //
     /* 1398 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /* 1401 */   // MIs[0] dst
     /* 1401 */   // No operand predicates
     /* 1401 */   // MIs[0] lhs
     /* 1401 */   // No operand predicates
     /* 1401 */   // MIs[0] Operand 2
     /* 1401 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1405 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1410 */   // Combiner Rule #5: right_identity_zero @ [__right_identity_zero_match_0[3]]
     /* 1410 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1415 */   GIR_EraseRootFromParent_Done,
     /* 1416 */ // Label 82: @1416
     /* 1416 */ GIM_Reject,
     /* 1417 */ // Label 10: @1417
     /* 1417 */ GIM_Try, /*On fail goto*//*Label 83*/ GIMT_Encode4(1428), // Rule ID 39 //
     /* 1422 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 1425 */   // Combiner Rule #17: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR'
     /* 1425 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner8),
     /* 1428 */ // Label 83: @1428
     /* 1428 */ GIM_Reject,
     /* 1429 */ // Label 11: @1429
     /* 1429 */ GIM_Try, /*On fail goto*//*Label 84*/ GIMT_Encode4(1440), // Rule ID 38 //
     /* 1434 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 1437 */   // Combiner Rule #17: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR_TRUNC'
     /* 1437 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner8),
     /* 1440 */ // Label 84: @1440
     /* 1440 */ GIM_Reject,
     /* 1441 */ // Label 12: @1441
     /* 1441 */ GIM_Try, /*On fail goto*//*Label 85*/ GIMT_Encode4(1462), // Rule ID 31 //
     /* 1446 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule11Enabled),
     /* 1449 */   // MIs[0] dst
     /* 1449 */   // No operand predicates
     /* 1449 */   // MIs[0] t
     /* 1449 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1453 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INTTOPTR),
     /* 1457 */   // MIs[1] ptr
     /* 1457 */   // No operand predicates
     /* 1457 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1459 */   // Combiner Rule #11: i2p_to_p2i
     /* 1459 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner6),
     /* 1462 */ // Label 85: @1462
     /* 1462 */ GIM_Reject,
     /* 1463 */ // Label 13: @1463
     /* 1463 */ GIM_Try, /*On fail goto*//*Label 86*/ GIMT_Encode4(1474), // Rule ID 30 //
     /* 1468 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule10Enabled),
     /* 1471 */   // Combiner Rule #10: p2i_to_i2p; wip_match_opcode 'G_INTTOPTR'
     /* 1471 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner5),
     /* 1474 */ // Label 86: @1474
     /* 1474 */ GIM_Reject,
     /* 1475 */ // Label 14: @1475
     /* 1475 */ GIM_Try, /*On fail goto*//*Label 87*/ GIMT_Encode4(1496), // Rule ID 42 //
     /* 1480 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule20Enabled),
     /* 1483 */   // MIs[0] dst
     /* 1483 */   // No operand predicates
     /* 1483 */   // MIs[0] src1
     /* 1483 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1487 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BITCAST),
     /* 1491 */   // MIs[1] src0
     /* 1491 */   // No operand predicates
     /* 1491 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1493 */   // Combiner Rule #20: bitcast_bitcast_fold
     /* 1493 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner11),
     /* 1496 */ // Label 87: @1496
     /* 1496 */ GIM_Reject,
     /* 1497 */ // Label 15: @1497
     /* 1497 */ GIM_Try, /*On fail goto*//*Label 88*/ GIMT_Encode4(1508), // Rule ID 1 //
     /* 1502 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 1505 */   // Combiner Rule #1: extending_loads; wip_match_opcode 'G_LOAD'
     /* 1505 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 1508 */ // Label 88: @1508
     /* 1508 */ GIM_Reject,
     /* 1509 */ // Label 16: @1509
     /* 1509 */ GIM_Try, /*On fail goto*//*Label 89*/ GIMT_Encode4(1520), // Rule ID 2 //
     /* 1514 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 1517 */   // Combiner Rule #1: extending_loads; wip_match_opcode 'G_SEXTLOAD'
     /* 1517 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 1520 */ // Label 89: @1520
     /* 1520 */ GIM_Reject,
     /* 1521 */ // Label 17: @1521
     /* 1521 */ GIM_Try, /*On fail goto*//*Label 90*/ GIMT_Encode4(1532), // Rule ID 3 //
     /* 1526 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 1529 */   // Combiner Rule #1: extending_loads; wip_match_opcode 'G_ZEXTLOAD'
     /* 1529 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 1532 */ // Label 90: @1532
     /* 1532 */ GIM_Reject,
     /* 1533 */ // Label 18: @1533
     /* 1533 */ GIM_Try, /*On fail goto*//*Label 91*/ GIMT_Encode4(1544), // Rule ID 82 //
     /* 1538 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule29Enabled),
     /* 1541 */   // MIs[0] src
     /* 1541 */   // No operand predicates
     /* 1541 */   // MIs[0] addr
     /* 1541 */   // No operand predicates
     /* 1541 */   // Combiner Rule #29: fold_fp_zero_store
     /* 1541 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner16),
     /* 1544 */ // Label 91: @1544
     /* 1544 */ GIM_Reject,
     /* 1545 */ // Label 19: @1545
     /* 1545 */ GIM_Try, /*On fail goto*//*Label 92*/ GIMT_Encode4(1556), // Rule ID 32 //
     /* 1550 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule12Enabled),
     /* 1553 */   // Combiner Rule #12: anyext_trunc_fold; wip_match_opcode 'G_ANYEXT'
     /* 1553 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner7),
     /* 1556 */ // Label 92: @1556
     /* 1556 */ GIM_Reject,
     /* 1557 */ // Label 20: @1557
     /* 1557 */ GIM_Try, /*On fail goto*//*Label 93*/ GIMT_Encode4(1568), // Rule ID 40 //
     /* 1562 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule18Enabled),
     /* 1565 */   // Combiner Rule #18: trunc_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 1565 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner9),
     /* 1568 */ // Label 93: @1568
     /* 1568 */ GIM_Try, /*On fail goto*//*Label 94*/ GIMT_Encode4(1579), // Rule ID 41 //
     /* 1573 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule19Enabled),
     /* 1576 */   // Combiner Rule #19: trunc_lshr_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 1576 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 1579 */ // Label 94: @1579
     /* 1579 */ GIM_Reject,
     /* 1580 */ // Label 21: @1580
     /* 1580 */ GIM_Try, /*On fail goto*//*Label 95*/ GIMT_Encode4(1591), // Rule ID 47 //
     /* 1585 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule25Enabled),
     /* 1588 */   // Combiner Rule #25: shift_immed_chain; wip_match_opcode 'G_SHL'
     /* 1588 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner12),
     /* 1591 */ // Label 95: @1591
     /* 1591 */ GIM_Try, /*On fail goto*//*Label 96*/ GIMT_Encode4(1631), // Rule ID 21 //
     /* 1596 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule8Enabled),
     /* 1599 */   // MIs[0] dst
     /* 1599 */   // No operand predicates
     /* 1599 */   // MIs[0] zero
     /* 1599 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1603 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1607 */   // MIs[1] Operand 1
     /* 1607 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1618 */   // MIs[0] rhs
     /* 1618 */   // No operand predicates
     /* 1618 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1623 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1625 */   // Combiner Rule #8: binop_left_to_zero @ [__binop_left_to_zero_match_0[0]]
     /* 1625 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1630 */   GIR_EraseRootFromParent_Done,
     /* 1631 */ // Label 96: @1631
     /* 1631 */ GIM_Try, /*On fail goto*//*Label 97*/ GIMT_Encode4(1654), // Rule ID 11 //
     /* 1636 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /* 1639 */   // MIs[0] dst
     /* 1639 */   // No operand predicates
     /* 1639 */   // MIs[0] lhs
     /* 1639 */   // No operand predicates
     /* 1639 */   // MIs[0] Operand 2
     /* 1639 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1643 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1648 */   // Combiner Rule #5: right_identity_zero @ [__right_identity_zero_match_0[4]]
     /* 1648 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1653 */   GIR_EraseRootFromParent_Done,
     /* 1654 */ // Label 97: @1654
     /* 1654 */ GIM_Reject,
     /* 1655 */ // Label 22: @1655
     /* 1655 */ GIM_Try, /*On fail goto*//*Label 98*/ GIMT_Encode4(1666), // Rule ID 49 //
     /* 1660 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule25Enabled),
     /* 1663 */   // Combiner Rule #25: shift_immed_chain; wip_match_opcode 'G_LSHR'
     /* 1663 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner12),
     /* 1666 */ // Label 98: @1666
     /* 1666 */ GIM_Try, /*On fail goto*//*Label 99*/ GIMT_Encode4(1706), // Rule ID 22 //
     /* 1671 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule8Enabled),
     /* 1674 */   // MIs[0] dst
     /* 1674 */   // No operand predicates
     /* 1674 */   // MIs[0] zero
     /* 1674 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1678 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1682 */   // MIs[1] Operand 1
     /* 1682 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1693 */   // MIs[0] rhs
     /* 1693 */   // No operand predicates
     /* 1693 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1698 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1700 */   // Combiner Rule #8: binop_left_to_zero @ [__binop_left_to_zero_match_0[1]]
     /* 1700 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1705 */   GIR_EraseRootFromParent_Done,
     /* 1706 */ // Label 99: @1706
     /* 1706 */ GIM_Try, /*On fail goto*//*Label 100*/ GIMT_Encode4(1729), // Rule ID 13 //
     /* 1711 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /* 1714 */   // MIs[0] dst
     /* 1714 */   // No operand predicates
     /* 1714 */   // MIs[0] lhs
     /* 1714 */   // No operand predicates
     /* 1714 */   // MIs[0] Operand 2
     /* 1714 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1718 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1723 */   // Combiner Rule #5: right_identity_zero @ [__right_identity_zero_match_0[6]]
     /* 1723 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1728 */   GIR_EraseRootFromParent_Done,
     /* 1729 */ // Label 100: @1729
     /* 1729 */ GIM_Reject,
     /* 1730 */ // Label 23: @1730
     /* 1730 */ GIM_Try, /*On fail goto*//*Label 101*/ GIMT_Encode4(1741), // Rule ID 48 //
     /* 1735 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule25Enabled),
     /* 1738 */   // Combiner Rule #25: shift_immed_chain; wip_match_opcode 'G_ASHR'
     /* 1738 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner12),
     /* 1741 */ // Label 101: @1741
     /* 1741 */ GIM_Try, /*On fail goto*//*Label 102*/ GIMT_Encode4(1781), // Rule ID 23 //
     /* 1746 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule8Enabled),
     /* 1749 */   // MIs[0] dst
     /* 1749 */   // No operand predicates
     /* 1749 */   // MIs[0] zero
     /* 1749 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1753 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1757 */   // MIs[1] Operand 1
     /* 1757 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1768 */   // MIs[0] rhs
     /* 1768 */   // No operand predicates
     /* 1768 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1773 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1775 */   // Combiner Rule #8: binop_left_to_zero @ [__binop_left_to_zero_match_0[2]]
     /* 1775 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1780 */   GIR_EraseRootFromParent_Done,
     /* 1781 */ // Label 102: @1781
     /* 1781 */ GIM_Try, /*On fail goto*//*Label 103*/ GIMT_Encode4(1804), // Rule ID 12 //
     /* 1786 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /* 1789 */   // MIs[0] dst
     /* 1789 */   // No operand predicates
     /* 1789 */   // MIs[0] lhs
     /* 1789 */   // No operand predicates
     /* 1789 */   // MIs[0] Operand 2
     /* 1789 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1793 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1798 */   // Combiner Rule #5: right_identity_zero @ [__right_identity_zero_match_0[5]]
     /* 1798 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1803 */   GIR_EraseRootFromParent_Done,
     /* 1804 */ // Label 103: @1804
     /* 1804 */ GIM_Reject,
     /* 1805 */ // Label 24: @1805
     /* 1805 */ GIM_Try, /*On fail goto*//*Label 104*/ GIMT_Encode4(1828), // Rule ID 16 //
     /* 1810 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /* 1813 */   // MIs[0] dst
     /* 1813 */   // No operand predicates
     /* 1813 */   // MIs[0] lhs
     /* 1813 */   // No operand predicates
     /* 1813 */   // MIs[0] Operand 2
     /* 1813 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1817 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1822 */   // Combiner Rule #5: right_identity_zero @ [__right_identity_zero_match_0[9]]
     /* 1822 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1827 */   GIR_EraseRootFromParent_Done,
     /* 1828 */ // Label 104: @1828
     /* 1828 */ GIM_Reject,
     /* 1829 */ // Label 25: @1829
     /* 1829 */ GIM_Try, /*On fail goto*//*Label 105*/ GIMT_Encode4(1852), // Rule ID 15 //
     /* 1834 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /* 1837 */   // MIs[0] dst
     /* 1837 */   // No operand predicates
     /* 1837 */   // MIs[0] lhs
     /* 1837 */   // No operand predicates
     /* 1837 */   // MIs[0] Operand 2
     /* 1837 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1841 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1846 */   // Combiner Rule #5: right_identity_zero @ [__right_identity_zero_match_0[8]]
     /* 1846 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1851 */   GIR_EraseRootFromParent_Done,
     /* 1852 */ // Label 105: @1852
     /* 1852 */ GIM_Reject,
     /* 1853 */ // Label 26: @1853
     /* 1853 */ GIM_Try, /*On fail goto*//*Label 106*/ GIMT_Encode4(1864), // Rule ID 6 //
     /* 1858 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule4Enabled),
     /* 1861 */   // Combiner Rule #4: select_same_val; wip_match_opcode 'G_SELECT'
     /* 1861 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 1864 */ // Label 106: @1864
     /* 1864 */ GIM_Reject,
     /* 1865 */ // Label 27: @1865
     /* 1865 */ GIM_Try, /*On fail goto*//*Label 107*/ GIMT_Encode4(1876), // Rule ID 61 //
     /* 1870 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 1873 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_UADDO'
     /* 1873 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1876 */ // Label 107: @1876
     /* 1876 */ GIM_Reject,
     /* 1877 */ // Label 28: @1877
     /* 1877 */ GIM_Try, /*On fail goto*//*Label 108*/ GIMT_Encode4(1888), // Rule ID 62 //
     /* 1882 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 1885 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_SADDO'
     /* 1885 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1888 */ // Label 108: @1888
     /* 1888 */ GIM_Reject,
     /* 1889 */ // Label 29: @1889
     /* 1889 */ GIM_Try, /*On fail goto*//*Label 109*/ GIMT_Encode4(1900), // Rule ID 63 //
     /* 1894 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 1897 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULO'
     /* 1897 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1900 */ // Label 109: @1900
     /* 1900 */ GIM_Reject,
     /* 1901 */ // Label 30: @1901
     /* 1901 */ GIM_Try, /*On fail goto*//*Label 110*/ GIMT_Encode4(1912), // Rule ID 64 //
     /* 1906 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 1909 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULO'
     /* 1909 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1912 */ // Label 110: @1912
     /* 1912 */ GIM_Reject,
     /* 1913 */ // Label 31: @1913
     /* 1913 */ GIM_Try, /*On fail goto*//*Label 111*/ GIMT_Encode4(1924), // Rule ID 65 //
     /* 1918 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 1921 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULH'
     /* 1921 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1924 */ // Label 111: @1924
     /* 1924 */ GIM_Reject,
     /* 1925 */ // Label 32: @1925
     /* 1925 */ GIM_Try, /*On fail goto*//*Label 112*/ GIMT_Encode4(1936), // Rule ID 66 //
     /* 1930 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 1933 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULH'
     /* 1933 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1936 */ // Label 112: @1936
     /* 1936 */ GIM_Reject,
     /* 1937 */ // Label 33: @1937
     /* 1937 */ GIM_Try, /*On fail goto*//*Label 113*/ GIMT_Encode4(1948), // Rule ID 67 //
     /* 1942 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 1945 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_UADDSAT'
     /* 1945 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1948 */ // Label 113: @1948
     /* 1948 */ GIM_Reject,
     /* 1949 */ // Label 34: @1949
     /* 1949 */ GIM_Try, /*On fail goto*//*Label 114*/ GIMT_Encode4(1960), // Rule ID 68 //
     /* 1954 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 1957 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_SADDSAT'
     /* 1957 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1960 */ // Label 114: @1960
     /* 1960 */ GIM_Reject,
     /* 1961 */ // Label 35: @1961
     /* 1961 */ GIM_Try, /*On fail goto*//*Label 115*/ GIMT_Encode4(1972), // Rule ID 51 //
     /* 1966 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule25Enabled),
     /* 1969 */   // Combiner Rule #25: shift_immed_chain; wip_match_opcode 'G_USHLSAT'
     /* 1969 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner12),
     /* 1972 */ // Label 115: @1972
     /* 1972 */ GIM_Reject,
     /* 1973 */ // Label 36: @1973
     /* 1973 */ GIM_Try, /*On fail goto*//*Label 116*/ GIMT_Encode4(1984), // Rule ID 50 //
     /* 1978 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule25Enabled),
     /* 1981 */   // Combiner Rule #25: shift_immed_chain; wip_match_opcode 'G_SSHLSAT'
     /* 1981 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner12),
     /* 1984 */ // Label 116: @1984
     /* 1984 */ GIM_Reject,
     /* 1985 */ // Label 37: @1985
     /* 1985 */ GIM_Try, /*On fail goto*//*Label 117*/ GIMT_Encode4(1996), // Rule ID 69 //
     /* 1990 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 1993 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULFIX'
     /* 1993 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1996 */ // Label 117: @1996
     /* 1996 */ GIM_Reject,
     /* 1997 */ // Label 38: @1997
     /* 1997 */ GIM_Try, /*On fail goto*//*Label 118*/ GIMT_Encode4(2008), // Rule ID 70 //
     /* 2002 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 2005 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULFIX'
     /* 2005 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 2008 */ // Label 118: @2008
     /* 2008 */ GIM_Reject,
     /* 2009 */ // Label 39: @2009
     /* 2009 */ GIM_Try, /*On fail goto*//*Label 119*/ GIMT_Encode4(2020), // Rule ID 71 //
     /* 2014 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 2017 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULFIXSAT'
     /* 2017 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 2020 */ // Label 119: @2020
     /* 2020 */ GIM_Reject,
     /* 2021 */ // Label 40: @2021
     /* 2021 */ GIM_Try, /*On fail goto*//*Label 120*/ GIMT_Encode4(2032), // Rule ID 72 //
     /* 2026 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 2029 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULFIXSAT'
     /* 2029 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 2032 */ // Label 120: @2032
     /* 2032 */ GIM_Reject,
     /* 2033 */ // Label 41: @2033
     /* 2033 */ GIM_Try, /*On fail goto*//*Label 121*/ GIMT_Encode4(2044), // Rule ID 73 //
     /* 2038 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule27Enabled),
     /* 2041 */   // Combiner Rule #27: commute_fp_constant_to_rhs; wip_match_opcode 'G_FADD'
     /* 2041 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner14),
     /* 2044 */ // Label 121: @2044
     /* 2044 */ GIM_Try, /*On fail goto*//*Label 122*/ GIMT_Encode4(2067), // Rule ID 44 //
     /* 2049 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule22Enabled),
     /* 2052 */   // MIs[0] dst
     /* 2052 */   // No operand predicates
     /* 2052 */   // MIs[0] x
     /* 2052 */   // No operand predicates
     /* 2052 */   // MIs[0] y
     /* 2052 */   // No operand predicates
     /* 2052 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner1),
     /* 2056 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2061 */   // Combiner Rule #22: right_identity_neg_zero_fp
     /* 2061 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2066 */   GIR_EraseRootFromParent_Done,
     /* 2067 */ // Label 122: @2067
     /* 2067 */ GIM_Try, /*On fail goto*//*Label 123*/ GIMT_Encode4(2096), // Rule ID 45 //
     /* 2072 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule23Enabled),
     /* 2075 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::FmNsz),
     /* 2081 */   // MIs[0] dst
     /* 2081 */   // No operand predicates
     /* 2081 */   // MIs[0] x
     /* 2081 */   // No operand predicates
     /* 2081 */   // MIs[0] y
     /* 2081 */   // No operand predicates
     /* 2081 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner2),
     /* 2085 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2090 */   // Combiner Rule #23: right_identity_neg_zero_fp_nsz
     /* 2090 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2095 */   GIR_EraseRootFromParent_Done,
     /* 2096 */ // Label 123: @2096
     /* 2096 */ GIM_Reject,
     /* 2097 */ // Label 42: @2097
     /* 2097 */ GIM_Try, /*On fail goto*//*Label 124*/ GIMT_Encode4(2108), // Rule ID 74 //
     /* 2102 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule27Enabled),
     /* 2105 */   // Combiner Rule #27: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMUL'
     /* 2105 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner14),
     /* 2108 */ // Label 124: @2108
     /* 2108 */ GIM_Try, /*On fail goto*//*Label 125*/ GIMT_Encode4(2131), // Rule ID 35 //
     /* 2113 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule15Enabled),
     /* 2116 */   // MIs[0] dst
     /* 2116 */   // No operand predicates
     /* 2116 */   // MIs[0] x
     /* 2116 */   // No operand predicates
     /* 2116 */   // MIs[0] y
     /* 2116 */   // No operand predicates
     /* 2116 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner0),
     /* 2120 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2125 */   // Combiner Rule #15: right_identity_one_fp
     /* 2125 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2130 */   GIR_EraseRootFromParent_Done,
     /* 2131 */ // Label 125: @2131
     /* 2131 */ GIM_Try, /*On fail goto*//*Label 126*/ GIMT_Encode4(2151), // Rule ID 46 //
     /* 2136 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 2139 */   // MIs[0] dst
     /* 2139 */   // No operand predicates
     /* 2139 */   // MIs[0] x
     /* 2139 */   // No operand predicates
     /* 2139 */   // MIs[0] y
     /* 2139 */   // No operand predicates
     /* 2139 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner3),
     /* 2143 */   // Combiner Rule #24: right_identity_neg_one_fp
     /* 2143 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 2146 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 2148 */   GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 2150 */   GIR_EraseRootFromParent_Done,
     /* 2151 */ // Label 126: @2151
     /* 2151 */ GIM_Reject,
     /* 2152 */ // Label 43: @2152
     /* 2152 */ GIM_Try, /*On fail goto*//*Label 127*/ GIMT_Encode4(2181), // Rule ID 33 //
     /* 2157 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule13Enabled),
     /* 2160 */   // MIs[0] dst
     /* 2160 */   // No operand predicates
     /* 2160 */   // MIs[0] t
     /* 2160 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2164 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 2168 */   // MIs[1] src
     /* 2168 */   // No operand predicates
     /* 2168 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 2173 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2175 */   // Combiner Rule #13: fneg_fneg_fold
     /* 2175 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 2180 */   GIR_EraseRootFromParent_Done,
     /* 2181 */ // Label 127: @2181
     /* 2181 */ GIM_Reject,
     /* 2182 */ // Label 44: @2182
     /* 2182 */ GIM_Try, /*On fail goto*//*Label 128*/ GIMT_Encode4(2203), // Rule ID 43 //
     /* 2187 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule21Enabled),
     /* 2190 */   // MIs[0] dst
     /* 2190 */   // No operand predicates
     /* 2190 */   // MIs[0] src1
     /* 2190 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2194 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FPEXT),
     /* 2198 */   // MIs[1] src0
     /* 2198 */   // No operand predicates
     /* 2198 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2200 */   // Combiner Rule #21: fptrunc_fpext_fold
     /* 2200 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner11),
     /* 2203 */ // Label 128: @2203
     /* 2203 */ GIM_Reject,
     /* 2204 */ // Label 45: @2204
     /* 2204 */ GIM_Try, /*On fail goto*//*Label 129*/ GIMT_Encode4(2215), // Rule ID 75 //
     /* 2209 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule27Enabled),
     /* 2212 */   // Combiner Rule #27: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINNUM'
     /* 2212 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner14),
     /* 2215 */ // Label 129: @2215
     /* 2215 */ GIM_Reject,
     /* 2216 */ // Label 46: @2216
     /* 2216 */ GIM_Try, /*On fail goto*//*Label 130*/ GIMT_Encode4(2227), // Rule ID 76 //
     /* 2221 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule27Enabled),
     /* 2224 */   // Combiner Rule #27: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXNUM'
     /* 2224 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner14),
     /* 2227 */ // Label 130: @2227
     /* 2227 */ GIM_Reject,
     /* 2228 */ // Label 47: @2228
     /* 2228 */ GIM_Try, /*On fail goto*//*Label 131*/ GIMT_Encode4(2239), // Rule ID 77 //
     /* 2233 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule27Enabled),
     /* 2236 */   // Combiner Rule #27: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINNUM_IEEE'
     /* 2236 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner14),
     /* 2239 */ // Label 131: @2239
     /* 2239 */ GIM_Reject,
     /* 2240 */ // Label 48: @2240
     /* 2240 */ GIM_Try, /*On fail goto*//*Label 132*/ GIMT_Encode4(2251), // Rule ID 78 //
     /* 2245 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule27Enabled),
     /* 2248 */   // Combiner Rule #27: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXNUM_IEEE'
     /* 2248 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner14),
     /* 2251 */ // Label 132: @2251
     /* 2251 */ GIM_Reject,
     /* 2252 */ // Label 49: @2252
     /* 2252 */ GIM_Try, /*On fail goto*//*Label 133*/ GIMT_Encode4(2263), // Rule ID 79 //
     /* 2257 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule27Enabled),
     /* 2260 */   // Combiner Rule #27: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINIMUM'
     /* 2260 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner14),
     /* 2263 */ // Label 133: @2263
     /* 2263 */ GIM_Reject,
     /* 2264 */ // Label 50: @2264
     /* 2264 */ GIM_Try, /*On fail goto*//*Label 134*/ GIMT_Encode4(2275), // Rule ID 80 //
     /* 2269 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule27Enabled),
     /* 2272 */   // Combiner Rule #27: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXIMUM'
     /* 2272 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner14),
     /* 2275 */ // Label 134: @2275
     /* 2275 */ GIM_Reject,
     /* 2276 */ // Label 51: @2276
     /* 2276 */ GIM_Try, /*On fail goto*//*Label 135*/ GIMT_Encode4(2299), // Rule ID 14 //
     /* 2281 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /* 2284 */   // MIs[0] dst
     /* 2284 */   // No operand predicates
     /* 2284 */   // MIs[0] lhs
     /* 2284 */   // No operand predicates
     /* 2284 */   // MIs[0] Operand 2
     /* 2284 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 2288 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2293 */   // Combiner Rule #5: right_identity_zero @ [__right_identity_zero_match_0[7]]
     /* 2293 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2298 */   GIR_EraseRootFromParent_Done,
     /* 2299 */ // Label 135: @2299
     /* 2299 */ GIM_Reject,
     /* 2300 */ // Label 52: @2300
     /* 2300 */ GIM_Try, /*On fail goto*//*Label 136*/ GIMT_Encode4(2311), // Rule ID 57 //
     /* 2305 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 2308 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_SMIN'
     /* 2308 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 2311 */ // Label 136: @2311
     /* 2311 */ GIM_Reject,
     /* 2312 */ // Label 53: @2312
     /* 2312 */ GIM_Try, /*On fail goto*//*Label 137*/ GIMT_Encode4(2323), // Rule ID 58 //
     /* 2317 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 2320 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_SMAX'
     /* 2320 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 2323 */ // Label 137: @2323
     /* 2323 */ GIM_Reject,
     /* 2324 */ // Label 54: @2324
     /* 2324 */ GIM_Try, /*On fail goto*//*Label 138*/ GIMT_Encode4(2335), // Rule ID 59 //
     /* 2329 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 2332 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_UMIN'
     /* 2332 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 2335 */ // Label 138: @2335
     /* 2335 */ GIM_Reject,
     /* 2336 */ // Label 55: @2336
     /* 2336 */ GIM_Try, /*On fail goto*//*Label 139*/ GIMT_Encode4(2347), // Rule ID 60 //
     /* 2341 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 2344 */   // Combiner Rule #26: commute_int_constant_to_rhs; wip_match_opcode 'G_UMAX'
     /* 2344 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 2347 */ // Label 139: @2347
     /* 2347 */ GIM_Reject,
     /* 2348 */ // Label 56: @2348
     /* 2348 */ GIM_Reject,
     /* 2349 */ }; // Size: 2349 bytes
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

