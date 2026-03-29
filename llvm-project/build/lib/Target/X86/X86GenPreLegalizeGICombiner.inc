/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* X86PreLegalizerCombinerImpl Combiner Match Table                           *|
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

struct X86PreLegalizerCombinerImplRuleConfig {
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
  case 9:	 // 3 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "opy_prop", 8) != 0)
        break;
      return 57;	 // "copy_prop"
    case 'm':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "ulo_by_", 7) != 0)
        break;
      switch (RuleIdentifier[8]) {
      default: break;
      case '0':	 // 1 string to match.
        return 41;	 // "mulo_by_0"
      case '2':	 // 1 string to match.
        return 40;	 // "mulo_by_2"
      }
      break;
    }
    break;
  case 10:	 // 4 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "2p_to_p2i", 9) != 0)
        break;
      return 7;	 // "i2p_to_p2i"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ul_to_shl", 9) != 0)
        break;
      return 58;	 // "mul_to_shl"
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "2i_to_i2p", 9) != 0)
        break;
      return 6;	 // "p2i_to_i2p"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ub_to_add", 9) != 0)
        break;
      return 59;	 // "sub_to_add"
    }
    break;
  case 11:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "add_sub_reg", 11) != 0)
      break;
    return 12;	 // "add_sub_reg"
  case 12:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "adde_to_addo", 12) != 0)
      break;
    return 42;	 // "adde_to_addo"
  case 13:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "same_val_zero", 13) != 0)
      break;
    return 3;	 // "same_val_zero"
  case 14:	 // 4 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_same_val", 13) != 0)
        break;
      return 2;	 // "binop_same_val"
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "neg_fneg_fold", 13) != 0)
        break;
      return 9;	 // "fneg_fneg_fold"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ul_by_neg_one", 13) != 0)
        break;
      return 61;	 // "mul_by_neg_one"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "eassoc_ptradd", 13) != 0)
        break;
      return 21;	 // "reassoc_ptradd"
    }
    break;
  case 15:	 // 3 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "dempotent_prop", 14) != 0)
        break;
      return 62;	 // "idempotent_prop"
    case 'o':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "verlapping_and", 14) != 0)
        break;
      return 39;	 // "overlapping_and"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "elect_same_val", 14) != 0)
        break;
      return 0;	 // "select_same_val"
    }
    break;
  case 16:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "undef_to_fp_zero", 16) != 0)
      break;
    return 45;	 // "undef_to_fp_zero"
  case 17:	 // 4 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'a':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'd':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "d_p2i_to_ptradd", 15) != 0)
          break;
        return 60;	 // "add_p2i_to_ptradd"
      case 'n':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "yext_trunc_fold", 15) != 0)
          break;
        return 8;	 // "anyext_trunc_fold"
      }
      break;
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "rase_undef_store", 16) != 0)
        break;
      return 55;	 // "erase_undef_store"
    case 'u':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ndef_to_int_zero", 16) != 0)
        break;
      return 46;	 // "undef_to_int_zero"
    }
    break;
  case 18:	 // 6 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_left_to_zero", 17) != 0)
        break;
      return 4;	 // "binop_left_to_zero"
    case 'c':	 // 3 strings to match.
      if (RuleIdentifier[1] != 'o')
        break;
      switch (RuleIdentifier[2]) {
      default: break;
      case 'm':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "bine_minmax_nan", 15) != 0)
          break;
        return 43;	 // "combine_minmax_nan"
      case 'n':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+3, "stant_fold_f", 12) != 0)
          break;
        switch (RuleIdentifier[15]) {
        default: break;
        case 'a':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+16, "bs", 2) != 0)
            break;
          return 24;	 // "constant_fold_fabs"
        case 'n':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+16, "eg", 2) != 0)
            break;
          return 23;	 // "constant_fold_fneg"
        }
        break;
      }
      break;
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "xpand_const_fpowi", 17) != 0)
        break;
      return 44;	 // "expand_const_fpowi"
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ptrunc_fpext_fold", 17) != 0)
        break;
      return 17;	 // "fptrunc_fpext_fold"
    }
    break;
  case 19:	 // 11 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_right_to_zero", 18) != 0)
        break;
      return 5;	 // "binop_right_to_zero"
    case 'c':	 // 6 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "onst", 4) != 0)
        break;
      switch (RuleIdentifier[5]) {
      default: break;
      case '_':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+6, "ptradd_to_i2p", 13) != 0)
          break;
        return 38;	 // "const_ptradd_to_i2p"
      case 'a':	 // 5 strings to match.
        if (memcmp(RuleIdentifier.data()+6, "nt_fold_f", 9) != 0)
          break;
        switch (RuleIdentifier[15]) {
        default: break;
        case 'c':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+16, "eil", 3) != 0)
            break;
          return 29;	 // "constant_fold_fceil"
        case 'l':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+16, "og2", 3) != 0)
            break;
          return 26;	 // "constant_fold_flog2"
        case 'p':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+16, "ext", 3) != 0)
            break;
          return 28;	 // "constant_fold_fpext"
        case 'r':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+16, "int", 3) != 0)
            break;
          return 34;	 // "constant_fold_frint"
        case 's':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+16, "qrt", 3) != 0)
            break;
          return 25;	 // "constant_fold_fsqrt"
        }
        break;
      }
      break;
    case 'r':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'e':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "assoc_comm_binops", 17) != 0)
          break;
        return 22;	 // "reassoc_comm_binops"
      case 'i':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "ght_identity_zero", 17) != 0)
          break;
        return 1;	 // "right_identity_zero"
      }
      break;
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "implify_add_to_sub", 18) != 0)
        break;
      return 63;	 // "simplify_add_to_sub"
    case 'u':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nary_undef_to_zero", 18) != 0)
        break;
      return 50;	 // "unary_undef_to_zero"
    }
    break;
  case 20:	 // 3 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "itcast_bitcast_fold", 19) != 0)
        break;
      return 16;	 // "bitcast_bitcast_fold"
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "onstant_fold_ffloor", 19) != 0)
        break;
      return 30;	 // "constant_fold_ffloor"
    case 'u':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nary_undef_to_undef", 19) != 0)
        break;
      return 51;	 // "unary_undef_to_undef"
    }
    break;
  case 21:	 // 3 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "onstant_fold_fptrunc", 20) != 0)
        break;
      return 27;	 // "constant_fold_fptrunc"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_one_fp", 20) != 0)
        break;
      return 11;	 // "right_identity_one_fp"
    case 'u':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ndef_to_negative_one", 20) != 0)
        break;
      return 47;	 // "undef_to_negative_one"
    }
    break;
  case 22:	 // 3 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ropagate_undef_any_op", 21) != 0)
        break;
      return 52;	 // "propagate_undef_any_op"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_one_int", 21) != 0)
        break;
      return 10;	 // "right_identity_one_int"
    case 't':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "runc_buildvector_fold", 21) != 0)
        break;
      return 14;	 // "trunc_buildvector_fold"
    }
    break;
  case 23:	 // 3 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'i':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "tof_const_zero_fold_", 20) != 0)
        break;
      switch (RuleIdentifier[21]) {
      default: break;
      case 's':	 // 1 string to match.
        if (RuleIdentifier[22] != 'i')
          break;
        return 36;	 // "itof_const_zero_fold_si"
      case 'u':	 // 1 string to match.
        if (RuleIdentifier[22] != 'i')
          break;
        return 37;	 // "itof_const_zero_fold_ui"
      }
      break;
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ropagate_undef_all_ops", 22) != 0)
        break;
      return 53;	 // "propagate_undef_all_ops"
    }
    break;
  case 24:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_left_undef_to_zero", 23) != 0)
        break;
      return 48;	 // "binop_left_undef_to_zero"
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "onstant_fold_fnearbyint", 23) != 0)
        break;
      return 35;	 // "constant_fold_fnearbyint"
    }
    break;
  case 25:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "uildvector_identity_fold", 24) != 0)
        break;
      return 13;	 // "buildvector_identity_fold"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_neg_one_fp", 24) != 0)
        break;
      return 20;	 // "right_identity_neg_one_fp"
    }
    break;
  case 26:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_right_undef_to_undef", 25) != 0)
        break;
      return 49;	 // "binop_right_undef_to_undef"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_neg_zero_fp", 25) != 0)
        break;
      return 18;	 // "right_identity_neg_zero_fp"
    }
    break;
  case 27:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "trunc_lshr_buildvector_fold", 27) != 0)
      break;
    return 15;	 // "trunc_lshr_buildvector_fold"
  case 28:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "propagate_undef_shuffle_mask", 28) != 0)
      break;
    return 54;	 // "propagate_undef_shuffle_mask"
  case 29:	 // 2 strings to match.
    if (memcmp(RuleIdentifier.data()+0, "constant_fold_intrinsic_", 24) != 0)
      break;
    switch (RuleIdentifier[24]) {
    default: break;
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+25, "ound", 4) != 0)
        break;
      return 32;	 // "constant_fold_intrinsic_round"
    case 't':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+25, "runc", 4) != 0)
        break;
      return 31;	 // "constant_fold_intrinsic_trunc"
    }
    break;
  case 30:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "right_identity_neg_zero_fp_nsz", 30) != 0)
      break;
    return 19;	 // "right_identity_neg_zero_fp_nsz"
  case 33:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "constant_fold_intrinsic_roundeven", 33) != 0)
      break;
    return 33;	 // "constant_fold_intrinsic_roundeven"
  case 36:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "insert_extract_vec_elt_out_of_bounds", 36) != 0)
      break;
    return 56;	 // "insert_extract_vec_elt_out_of_bounds"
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
    return {{0, 64}};
  }
  const auto I = getRuleIdxForIdentifier(RangePair.first);
  if (!I)
    return std::nullopt;
  return {{*I, *I + 1}};
}

bool X86PreLegalizerCombinerImplRuleConfig::setRuleEnabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.reset(I);
  return true;
}

bool X86PreLegalizerCombinerImplRuleConfig::setRuleDisabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.set(I);
  return true;
}

static std::vector<std::string> X86PreLegalizerCombinerOption;
static cl::list<std::string> X86PreLegalizerCombinerDisableOption(
    "x86prelegalizercombiner-disable-rule",
    cl::desc("Disable one or more combiner rules temporarily in the X86PreLegalizerCombiner pass"),
    cl::CommaSeparated,
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &Str) {
      X86PreLegalizerCombinerOption.push_back(Str);
    }));
static cl::list<std::string> X86PreLegalizerCombinerOnlyEnableOption(
    "x86prelegalizercombiner-only-enable-rule",
    cl::desc("Disable all rules in the X86PreLegalizerCombiner pass then re-enable the specified ones"),
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &CommaSeparatedArg) {
      StringRef Str = CommaSeparatedArg;
      X86PreLegalizerCombinerOption.push_back("*");
      do {
        auto X = Str.split(",");
        X86PreLegalizerCombinerOption.push_back(("!" + X.first).str());
        Str = X.second;
      } while (!Str.empty());
    }));


bool X86PreLegalizerCombinerImplRuleConfig::isRuleEnabled(unsigned RuleID) const {
    return  !DisabledRules.test(RuleID);
}
bool X86PreLegalizerCombinerImplRuleConfig::parseCommandLineOption() {
  for (StringRef Identifier : X86PreLegalizerCombinerOption) {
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
  typedef ComplexRendererFns(X86PreLegalizerCombinerImpl::*ComplexMatcherMemFn)(MachineOperand &) const;
  typedef void(X86PreLegalizerCombinerImpl::*CustomRendererFn)(MachineInstrBuilder &, const MachineInstr &, int) const;
  const ExecInfoTy<PredicateBitset, ComplexMatcherMemFn, CustomRendererFn> ExecInfo;
  static X86PreLegalizerCombinerImpl::ComplexMatcherMemFn ComplexPredicateFns[];
  static X86PreLegalizerCombinerImpl::CustomRendererFn CustomRenderers[];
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

PredicateBitset X86PreLegalizerCombinerImpl::
computeAvailableModuleFeatures(const X86Subtarget *Subtarget) const {
  PredicateBitset Features{};
  return Features;
}

void X86PreLegalizerCombinerImpl::setupGeneratedPerFunctionState(MachineFunction &MF) {
  AvailableFunctionFeatures = computeAvailableFunctionFeatures((const X86Subtarget *)&MF.getSubtarget(), &MF);
}
PredicateBitset X86PreLegalizerCombinerImpl::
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

X86PreLegalizerCombinerImpl::ComplexMatcherMemFn
X86PreLegalizerCombinerImpl::ComplexPredicateFns[] = {
  nullptr, // GICP_Invalid
};

enum {
  GICXXPred_MI_Predicate_GICombiner0 = GICXXPred_Invalid + 1,
  GICXXPred_MI_Predicate_GICombiner1,
  GICXXPred_MI_Predicate_GICombiner2,
  GICXXPred_MI_Predicate_GICombiner3,
};
bool X86PreLegalizerCombinerImpl::testMIPredicate_MI(unsigned PredicateID, const MachineInstr & MI, const MatcherState &State) const {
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
bool X86PreLegalizerCombinerImpl::testMOPredicate_MO(unsigned PredicateID, const MachineOperand & MO, const MatcherState &State) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool X86PreLegalizerCombinerImpl::testImmPredicate_I64(unsigned PredicateID, int64_t Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool X86PreLegalizerCombinerImpl::testImmPredicate_APFloat(unsigned PredicateID, const APFloat & Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool X86PreLegalizerCombinerImpl::testImmPredicate_APInt(unsigned PredicateID, const APInt & Imm) const {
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
  GICXXPred_Simple_IsRule38Enabled,
  GICXXPred_Simple_IsRule39Enabled,
  GICXXPred_Simple_IsRule40Enabled,
  GICXXPred_Simple_IsRule41Enabled,
  GICXXPred_Simple_IsRule42Enabled,
  GICXXPred_Simple_IsRule43Enabled,
  GICXXPred_Simple_IsRule44Enabled,
  GICXXPred_Simple_IsRule45Enabled,
  GICXXPred_Simple_IsRule46Enabled,
  GICXXPred_Simple_IsRule47Enabled,
  GICXXPred_Simple_IsRule48Enabled,
  GICXXPred_Simple_IsRule49Enabled,
  GICXXPred_Simple_IsRule50Enabled,
  GICXXPred_Simple_IsRule51Enabled,
  GICXXPred_Simple_IsRule52Enabled,
  GICXXPred_Simple_IsRule53Enabled,
  GICXXPred_Simple_IsRule54Enabled,
  GICXXPred_Simple_IsRule55Enabled,
  GICXXPred_Simple_IsRule56Enabled,
  GICXXPred_Simple_IsRule57Enabled,
  GICXXPred_Simple_IsRule58Enabled,
  GICXXPred_Simple_IsRule59Enabled,
  GICXXPred_Simple_IsRule60Enabled,
  GICXXPred_Simple_IsRule61Enabled,
  GICXXPred_Simple_IsRule62Enabled,
  GICXXPred_Simple_IsRule63Enabled,
};

bool X86PreLegalizerCombinerImpl::testSimplePredicate(unsigned Predicate) const {
    return RuleConfig.isRuleEnabled(Predicate - GICXXPred_Invalid - 1);
}
// Custom renderers.
enum {
  GICR_Invalid,
};
X86PreLegalizerCombinerImpl::CustomRendererFn
X86PreLegalizerCombinerImpl::CustomRenderers[] = {
  nullptr, // GICR_Invalid
};

bool X86PreLegalizerCombinerImpl::tryCombineAllImpl(MachineInstr &I) const {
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
  GICXXCustomAction_GICombiner17,
  GICXXCustomAction_GICombiner18,
  GICXXCustomAction_GICombiner19,
  GICXXCustomAction_GICombiner20,
  GICXXCustomAction_GICombiner21,
  GICXXCustomAction_GICombiner22,
  GICXXCustomAction_GICombiner23,
  GICXXCustomAction_GICombiner24,
  GICXXCustomAction_GICombiner25,
  GICXXCustomAction_GICombiner26,
  GICXXCustomAction_GICombiner27,
  GICXXCustomAction_GICombiner28,
  GICXXCustomAction_GICombiner29,
  GICXXCustomAction_GICombiner30,
  GICXXCustomAction_GICombiner31,
  GICXXCustomAction_GICombiner32,
  GICXXCustomAction_GICombiner33,
  GICXXCustomAction_GICombiner34,
};
bool X86PreLegalizerCombinerImpl::runCustomAction(unsigned ApplyID, const MatcherState &State, NewMIVector &OutMIs) const {
  Helper.getBuilder().setInstrAndDebugLoc(*State.MIs[0]);
  switch(ApplyID) {
  case GICXXCustomAction_GICombiner0:{
    // Match Patterns
    if(![&](){return Helper.matchSelectSameVal(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithOperand(*State.MIs[0], 2);
    return true;
  }
  case GICXXCustomAction_GICombiner1:{
    Register GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineI2PToP2I(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineI2PToP2I(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner2:{
    Register GIMatchData_info;
    // Match Patterns
    if(![&](){GIMatchData_info = State.MIs[1]->getOperand(1).getReg(); return true;}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineP2IToI2P(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner3:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineAnyExtTrunc(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner4:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchBuildVectorIdentityFold(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner5:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncBuildVectorFold(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner6:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncLshrBuildVectorFold(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner7:{
    // Match Patterns
    if(![&](){return MRI.getType(State.MIs[1]->getOperand(1).getReg()) == MRI.getType(State.MIs[0]->getOperand(0).getReg());}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], State.MIs[1]->getOperand(1).getReg());
    return true;
  }
  case GICXXCustomAction_GICombiner8:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchReassocPtrAdd(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnNoErase(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner9:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchReassocCommBinOp(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner10:{
    // Apply Patterns
    Helper.applyCombineConstantFoldFpUnary(*State.MIs[0], State.MIs[1]->getOperand(1).getFPImm());
    return true;
  }
  case GICXXCustomAction_GICombiner11:{
    // Apply Patterns
    Helper.replaceInstWithFConstant(*State.MIs[0]->getOperand(0).getParent(), 0.0);
    return true;
  }
  case GICXXCustomAction_GICombiner12:{
    APInt GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineConstPtrAddToI2P(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineConstPtrAddToI2P(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner13:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchOverlappingAnd(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner14:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchMulOBy2(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnNoErase(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner15:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchMulOBy0(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner16:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchAddEToAddO(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnNoErase(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner17:{
    unsigned GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineFMinMaxNaN(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithOperand(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner18:{
    // Match Patterns
    if(![&](){return Helper.matchFPowIExpansion(*State.MIs[0], State.MIs[1]->getOperand(1).getCImm()->getSExtValue());}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyExpandFPowI(*State.MIs[0], State.MIs[1]->getOperand(1).getCImm()->getSExtValue());
    return true;
  }
  case GICXXCustomAction_GICombiner19:{
    // Match Patterns
    if(![&](){return Helper.matchAnyExplicitUseIsUndef(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithFConstant(*State.MIs[0], 0.0);
    return true;
  }
  case GICXXCustomAction_GICombiner20:{
    // Match Patterns
    if(![&](){return Helper.matchAnyExplicitUseIsUndef(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], 0);
    return true;
  }
  case GICXXCustomAction_GICombiner21:{
    // Match Patterns
    if(![&](){return Helper.matchAnyExplicitUseIsUndef(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], -1);
    return true;
  }
  case GICXXCustomAction_GICombiner22:{
    // Match Patterns
    if(![&](){return Helper.matchOperandIsUndef(*State.MIs[0], 1);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], 0);
    return true;
  }
  case GICXXCustomAction_GICombiner23:{
    // Match Patterns
    if(![&](){return Helper.matchOperandIsUndef(*State.MIs[0], 2);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner24:{
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]->getOperand(0).getParent());
    return true;
  }
  case GICXXCustomAction_GICombiner25:{
    // Match Patterns
    if(![&](){return Helper.matchAnyExplicitUseIsUndef(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner26:{
    // Match Patterns
    if(![&](){return Helper.matchAllExplicitUsesAreUndef(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner27:{
    // Match Patterns
    if(![&](){return Helper.matchUndefShuffleVectorMask(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner28:{
    // Match Patterns
    if(![&](){return Helper.matchUndefStore(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.eraseInst(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner29:{
    // Match Patterns
    if(![&](){return Helper.matchInsertExtractVecEltOutOfBounds(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner30:{
    // Match Patterns
    if(![&](){return Helper.matchCombineCopy(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineCopy(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner31:{
    unsigned GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineMulToShl(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineMulToShl(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner32:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineSubToAdd(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnNoErase(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner33:{
    std::pair<Register, bool> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineAddP2IToPtrAdd(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineAddP2IToPtrAdd(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner34:{
    std::tuple<Register, Register> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchSimplifyAddToSub(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applySimplifyAddToSub(*State.MIs[0], GIMatchData_info);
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
const uint8_t *X86PreLegalizerCombinerImpl::getMatchTable() const {
  constexpr static uint8_t MatchTable0[] = {
     /*    0 */ GIM_SwitchOpcode, /*MI*/0, /*[*/GIMT_Encode2(20), GIMT_Encode2(282), /*)*//*default:*//*Label 62*/ GIMT_Encode4(3244),
     /*   10 */ /*TargetOpcode::COPY*//*Label 0*/ GIMT_Encode4(1058), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  150 */ /*TargetOpcode::G_ADD*//*Label 1*/ GIMT_Encode4(1070),
     /*  154 */ /*TargetOpcode::G_SUB*//*Label 2*/ GIMT_Encode4(1206),
     /*  158 */ /*TargetOpcode::G_MUL*//*Label 3*/ GIMT_Encode4(1301),
     /*  162 */ /*TargetOpcode::G_SDIV*//*Label 4*/ GIMT_Encode4(1450),
     /*  166 */ /*TargetOpcode::G_UDIV*//*Label 5*/ GIMT_Encode4(1491),
     /*  170 */ /*TargetOpcode::G_SREM*//*Label 6*/ GIMT_Encode4(1543),
     /*  174 */ /*TargetOpcode::G_UREM*//*Label 7*/ GIMT_Encode4(1584), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  186 */ /*TargetOpcode::G_AND*//*Label 8*/ GIMT_Encode4(1636),
     /*  190 */ /*TargetOpcode::G_OR*//*Label 9*/ GIMT_Encode4(1683),
     /*  194 */ /*TargetOpcode::G_XOR*//*Label 10*/ GIMT_Encode4(1742), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  262 */ /*TargetOpcode::G_BUILD_VECTOR*//*Label 11*/ GIMT_Encode4(1816),
     /*  266 */ /*TargetOpcode::G_BUILD_VECTOR_TRUNC*//*Label 12*/ GIMT_Encode4(1839), GIMT_Encode4(0),
     /*  274 */ /*TargetOpcode::G_PTRTOINT*//*Label 13*/ GIMT_Encode4(1851),
     /*  278 */ /*TargetOpcode::G_INTTOPTR*//*Label 14*/ GIMT_Encode4(1894),
     /*  282 */ /*TargetOpcode::G_BITCAST*//*Label 15*/ GIMT_Encode4(1927),
     /*  286 */ /*TargetOpcode::G_FREEZE*//*Label 16*/ GIMT_Encode4(1970), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  298 */ /*TargetOpcode::G_INTRINSIC_TRUNC*//*Label 17*/ GIMT_Encode4(2000),
     /*  302 */ /*TargetOpcode::G_INTRINSIC_ROUND*//*Label 18*/ GIMT_Encode4(2022), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  314 */ /*TargetOpcode::G_INTRINSIC_ROUNDEVEN*//*Label 19*/ GIMT_Encode4(2044), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  350 */ /*TargetOpcode::G_STORE*//*Label 20*/ GIMT_Encode4(2066), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  494 */ /*TargetOpcode::G_ANYEXT*//*Label 21*/ GIMT_Encode4(2078),
     /*  498 */ /*TargetOpcode::G_TRUNC*//*Label 22*/ GIMT_Encode4(2111), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  542 */ /*TargetOpcode::G_SHL*//*Label 23*/ GIMT_Encode4(2155),
     /*  546 */ /*TargetOpcode::G_LSHR*//*Label 24*/ GIMT_Encode4(2241),
     /*  550 */ /*TargetOpcode::G_ASHR*//*Label 25*/ GIMT_Encode4(2316), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  562 */ /*TargetOpcode::G_ROTR*//*Label 26*/ GIMT_Encode4(2391),
     /*  566 */ /*TargetOpcode::G_ROTL*//*Label 27*/ GIMT_Encode4(2415), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  586 */ /*TargetOpcode::G_SELECT*//*Label 28*/ GIMT_Encode4(2439), GIMT_Encode4(0),
     /*  594 */ /*TargetOpcode::G_UADDE*//*Label 29*/ GIMT_Encode4(2451), GIMT_Encode4(0),
     /*  602 */ /*TargetOpcode::G_USUBE*//*Label 30*/ GIMT_Encode4(2463), GIMT_Encode4(0),
     /*  610 */ /*TargetOpcode::G_SADDE*//*Label 31*/ GIMT_Encode4(2475), GIMT_Encode4(0),
     /*  618 */ /*TargetOpcode::G_SSUBE*//*Label 32*/ GIMT_Encode4(2487),
     /*  622 */ /*TargetOpcode::G_UMULO*//*Label 33*/ GIMT_Encode4(2499),
     /*  626 */ /*TargetOpcode::G_SMULO*//*Label 34*/ GIMT_Encode4(2522), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  694 */ /*TargetOpcode::G_FADD*//*Label 35*/ GIMT_Encode4(2545), GIMT_Encode4(0),
     /*  702 */ /*TargetOpcode::G_FMUL*//*Label 36*/ GIMT_Encode4(2598), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  730 */ /*TargetOpcode::G_FPOWI*//*Label 37*/ GIMT_Encode4(2642), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  750 */ /*TargetOpcode::G_FLOG2*//*Label 38*/ GIMT_Encode4(2664), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  766 */ /*TargetOpcode::G_FNEG*//*Label 39*/ GIMT_Encode4(2686),
     /*  770 */ /*TargetOpcode::G_FPEXT*//*Label 40*/ GIMT_Encode4(2737),
     /*  774 */ /*TargetOpcode::G_FPTRUNC*//*Label 41*/ GIMT_Encode4(2759),
     /*  778 */ /*TargetOpcode::G_FPTOSI*//*Label 42*/ GIMT_Encode4(2802),
     /*  782 */ /*TargetOpcode::G_FPTOUI*//*Label 43*/ GIMT_Encode4(2824),
     /*  786 */ /*TargetOpcode::G_SITOFP*//*Label 44*/ GIMT_Encode4(2846),
     /*  790 */ /*TargetOpcode::G_UITOFP*//*Label 45*/ GIMT_Encode4(2873), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  802 */ /*TargetOpcode::G_FABS*//*Label 46*/ GIMT_Encode4(2900), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  814 */ /*TargetOpcode::G_FCANONICALIZE*//*Label 47*/ GIMT_Encode4(2951),
     /*  818 */ /*TargetOpcode::G_FMINNUM*//*Label 48*/ GIMT_Encode4(2981),
     /*  822 */ /*TargetOpcode::G_FMAXNUM*//*Label 49*/ GIMT_Encode4(2993), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  834 */ /*TargetOpcode::G_FMINIMUM*//*Label 50*/ GIMT_Encode4(3005),
     /*  838 */ /*TargetOpcode::G_FMAXIMUM*//*Label 51*/ GIMT_Encode4(3017), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  882 */ /*TargetOpcode::G_PTR_ADD*//*Label 52*/ GIMT_Encode4(3029), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  906 */ /*TargetOpcode::G_ABS*//*Label 53*/ GIMT_Encode4(3075), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  938 */ /*TargetOpcode::G_INSERT_VECTOR_ELT*//*Label 54*/ GIMT_Encode4(3087),
     /*  942 */ /*TargetOpcode::G_EXTRACT_VECTOR_ELT*//*Label 55*/ GIMT_Encode4(3099),
     /*  946 */ /*TargetOpcode::G_SHUFFLE_VECTOR*//*Label 56*/ GIMT_Encode4(3111), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  994 */ /*TargetOpcode::G_FCEIL*//*Label 57*/ GIMT_Encode4(3134), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /* 1042 */ /*TargetOpcode::G_FSQRT*//*Label 58*/ GIMT_Encode4(3156),
     /* 1046 */ /*TargetOpcode::G_FFLOOR*//*Label 59*/ GIMT_Encode4(3178),
     /* 1050 */ /*TargetOpcode::G_FRINT*//*Label 60*/ GIMT_Encode4(3200),
     /* 1054 */ /*TargetOpcode::G_FNEARBYINT*//*Label 61*/ GIMT_Encode4(3222),
     /* 1058 */ // Label 0: @1058
     /* 1058 */ GIM_Try, /*On fail goto*//*Label 63*/ GIMT_Encode4(1069), // Rule ID 101 //
     /* 1063 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule57Enabled),
     /* 1066 */   // MIs[0] d
     /* 1066 */   // No operand predicates
     /* 1066 */   // MIs[0] s
     /* 1066 */   // No operand predicates
     /* 1066 */   // Combiner Rule #57: copy_prop
     /* 1066 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner30),
     /* 1069 */ // Label 63: @1069
     /* 1069 */ GIM_Reject,
     /* 1070 */ // Label 1: @1070
     /* 1070 */ GIM_Try, /*On fail goto*//*Label 64*/ GIMT_Encode4(1081), // Rule ID 92 //
     /* 1075 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule52Enabled),
     /* 1078 */   // Combiner Rule #52: propagate_undef_any_op; wip_match_opcode 'G_ADD'
     /* 1078 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 1081 */ // Label 64: @1081
     /* 1081 */ GIM_Try, /*On fail goto*//*Label 65*/ GIMT_Encode4(1092), // Rule ID 104 //
     /* 1086 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule60Enabled),
     /* 1089 */   // Combiner Rule #60: add_p2i_to_ptradd; wip_match_opcode 'G_ADD'
     /* 1089 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner33),
     /* 1092 */ // Label 65: @1092
     /* 1092 */ GIM_Try, /*On fail goto*//*Label 66*/ GIMT_Encode4(1103), // Rule ID 109 //
     /* 1097 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule63Enabled),
     /* 1100 */   // Combiner Rule #63: simplify_add_to_sub; wip_match_opcode 'G_ADD'
     /* 1100 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner34),
     /* 1103 */ // Label 66: @1103
     /* 1103 */ GIM_Try, /*On fail goto*//*Label 67*/ GIMT_Encode4(1137), // Rule ID 31 //
     /* 1108 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule12Enabled),
     /* 1111 */   // MIs[0] dst
     /* 1111 */   // No operand predicates
     /* 1111 */   // MIs[0] __add_sub_reg_match_0.tmp
     /* 1111 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1115 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1119 */   // MIs[1] src
     /* 1119 */   // No operand predicates
     /* 1119 */   // MIs[1] __add_sub_reg_match_0.x
     /* 1119 */   // No operand predicates
     /* 1119 */   // MIs[0] __add_sub_reg_match_0.x
     /* 1119 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 1124 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1129 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1131 */   // Combiner Rule #12: add_sub_reg @ [__add_sub_reg_match_0[1]]
     /* 1131 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1136 */   GIR_EraseRootFromParent_Done,
     /* 1137 */ // Label 67: @1137
     /* 1137 */ GIM_Try, /*On fail goto*//*Label 68*/ GIMT_Encode4(1171), // Rule ID 30 //
     /* 1142 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule12Enabled),
     /* 1145 */   // MIs[0] dst
     /* 1145 */   // No operand predicates
     /* 1145 */   // MIs[0] __add_sub_reg_match_0.x
     /* 1145 */   // No operand predicates
     /* 1145 */   // MIs[0] __add_sub_reg_match_0.tmp
     /* 1145 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1149 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1153 */   // MIs[1] src
     /* 1153 */   // No operand predicates
     /* 1153 */   // MIs[1] __add_sub_reg_match_0.x
     /* 1153 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1158 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1163 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1165 */   // Combiner Rule #12: add_sub_reg @ [__add_sub_reg_match_0[0]]
     /* 1165 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1170 */   GIR_EraseRootFromParent_Done,
     /* 1171 */ // Label 68: @1171
     /* 1171 */ GIM_Try, /*On fail goto*//*Label 69*/ GIMT_Encode4(1194), // Rule ID 2 //
     /* 1176 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 1179 */   // MIs[0] dst
     /* 1179 */   // No operand predicates
     /* 1179 */   // MIs[0] lhs
     /* 1179 */   // No operand predicates
     /* 1179 */   // MIs[0] Operand 2
     /* 1179 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1183 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1188 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[1]]
     /* 1188 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1193 */   GIR_EraseRootFromParent_Done,
     /* 1194 */ // Label 69: @1194
     /* 1194 */ GIM_Try, /*On fail goto*//*Label 70*/ GIMT_Encode4(1205), // Rule ID 42 //
     /* 1199 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule22Enabled),
     /* 1202 */   // MIs[0] root
     /* 1202 */   // No operand predicates
     /* 1202 */   // MIs[0] src1
     /* 1202 */   // No operand predicates
     /* 1202 */   // MIs[0] src2
     /* 1202 */   // No operand predicates
     /* 1202 */   // Combiner Rule #22: reassoc_comm_binops
     /* 1202 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner9),
     /* 1205 */ // Label 70: @1205
     /* 1205 */ GIM_Reject,
     /* 1206 */ // Label 2: @1206
     /* 1206 */ GIM_Try, /*On fail goto*//*Label 71*/ GIMT_Encode4(1217), // Rule ID 93 //
     /* 1211 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule52Enabled),
     /* 1214 */   // Combiner Rule #52: propagate_undef_any_op; wip_match_opcode 'G_SUB'
     /* 1214 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 1217 */ // Label 71: @1217
     /* 1217 */ GIM_Try, /*On fail goto*//*Label 72*/ GIMT_Encode4(1256), // Rule ID 13 //
     /* 1222 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule3Enabled),
     /* 1225 */   // MIs[0] dst
     /* 1225 */   // No operand predicates
     /* 1225 */   // MIs[0] x
     /* 1225 */   GIM_RecordRegType, /*MI*/0, /*Op*/1, /*TempTypeIdx*/255,
     /* 1229 */   // MIs[0] x
     /* 1229 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1234 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 1237 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 1247 */   // Combiner Rule #3: same_val_zero @ [__same_val_zero_match_0[0]]
     /* 1247 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 1250 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 1252 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 1255 */   GIR_EraseRootFromParent_Done,
     /* 1256 */ // Label 72: @1256
     /* 1256 */ GIM_Try, /*On fail goto*//*Label 73*/ GIMT_Encode4(1279), // Rule ID 1 //
     /* 1261 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 1264 */   // MIs[0] dst
     /* 1264 */   // No operand predicates
     /* 1264 */   // MIs[0] lhs
     /* 1264 */   // No operand predicates
     /* 1264 */   // MIs[0] Operand 2
     /* 1264 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1268 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1273 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[0]]
     /* 1273 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1278 */   GIR_EraseRootFromParent_Done,
     /* 1279 */ // Label 73: @1279
     /* 1279 */ GIM_Try, /*On fail goto*//*Label 74*/ GIMT_Encode4(1300), // Rule ID 103 //
     /* 1284 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule59Enabled),
     /* 1287 */   // MIs[0] d
     /* 1287 */   // No operand predicates
     /* 1287 */   // MIs[0] op1
     /* 1287 */   // No operand predicates
     /* 1287 */   // MIs[0] c
     /* 1287 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1291 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1295 */   // MIs[1] imm
     /* 1295 */   // No operand predicates
     /* 1295 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1297 */   // Combiner Rule #59: sub_to_add
     /* 1297 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner32),
     /* 1300 */ // Label 74: @1300
     /* 1300 */ GIM_Reject,
     /* 1301 */ // Label 3: @1301
     /* 1301 */ GIM_Try, /*On fail goto*//*Label 75*/ GIMT_Encode4(1312), // Rule ID 76 //
     /* 1306 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule46Enabled),
     /* 1309 */   // Combiner Rule #46: undef_to_int_zero; wip_match_opcode 'G_MUL'
     /* 1309 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner20),
     /* 1312 */ // Label 75: @1312
     /* 1312 */ GIM_Try, /*On fail goto*//*Label 76*/ GIMT_Encode4(1352), // Rule ID 105 //
     /* 1317 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule61Enabled),
     /* 1320 */   // MIs[0] dst
     /* 1320 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 1324 */   // MIs[0] x
     /* 1324 */   // No operand predicates
     /* 1324 */   // MIs[0] Operand 2
     /* 1324 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 255,
     /* 1328 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 1331 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 1341 */   // Combiner Rule #61: mul_by_neg_one
     /* 1341 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1344 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 1346 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 1349 */   GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 1351 */   GIR_EraseRootFromParent_Done,
     /* 1352 */ // Label 76: @1352
     /* 1352 */ GIM_Try, /*On fail goto*//*Label 77*/ GIMT_Encode4(1392), // Rule ID 22 //
     /* 1357 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule4Enabled),
     /* 1360 */   // MIs[0] dst
     /* 1360 */   // No operand predicates
     /* 1360 */   // MIs[0] zero
     /* 1360 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1364 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1368 */   // MIs[1] Operand 1
     /* 1368 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1379 */   // MIs[0] rhs
     /* 1379 */   // No operand predicates
     /* 1379 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1384 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1386 */   // Combiner Rule #4: binop_left_to_zero @ [__binop_left_to_zero_match_0[7]]
     /* 1386 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1391 */   GIR_EraseRootFromParent_Done,
     /* 1392 */ // Label 77: @1392
     /* 1392 */ GIM_Try, /*On fail goto*//*Label 78*/ GIMT_Encode4(1415), // Rule ID 23 //
     /* 1397 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /* 1400 */   // MIs[0] dst
     /* 1400 */   // No operand predicates
     /* 1400 */   // MIs[0] lhs
     /* 1400 */   // No operand predicates
     /* 1400 */   // MIs[0] zero
     /* 1400 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1404 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 1409 */   // Combiner Rule #5: binop_right_to_zero
     /* 1409 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 1414 */   GIR_EraseRootFromParent_Done,
     /* 1415 */ // Label 78: @1415
     /* 1415 */ GIM_Try, /*On fail goto*//*Label 79*/ GIMT_Encode4(1438), // Rule ID 28 //
     /* 1420 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule10Enabled),
     /* 1423 */   // MIs[0] dst
     /* 1423 */   // No operand predicates
     /* 1423 */   // MIs[0] x
     /* 1423 */   // No operand predicates
     /* 1423 */   // MIs[0] Operand 2
     /* 1423 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 1,
     /* 1427 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1432 */   // Combiner Rule #10: right_identity_one_int
     /* 1432 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1437 */   GIR_EraseRootFromParent_Done,
     /* 1438 */ // Label 79: @1438
     /* 1438 */ GIM_Try, /*On fail goto*//*Label 80*/ GIMT_Encode4(1449), // Rule ID 102 //
     /* 1443 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule58Enabled),
     /* 1446 */   // MIs[0] d
     /* 1446 */   // No operand predicates
     /* 1446 */   // MIs[0] op1
     /* 1446 */   // No operand predicates
     /* 1446 */   // MIs[0] op2
     /* 1446 */   // No operand predicates
     /* 1446 */   // Combiner Rule #58: mul_to_shl
     /* 1446 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner31),
     /* 1449 */ // Label 80: @1449
     /* 1449 */ GIM_Reject,
     /* 1450 */ // Label 4: @1450
     /* 1450 */ GIM_Try, /*On fail goto*//*Label 81*/ GIMT_Encode4(1490), // Rule ID 18 //
     /* 1455 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule4Enabled),
     /* 1458 */   // MIs[0] dst
     /* 1458 */   // No operand predicates
     /* 1458 */   // MIs[0] zero
     /* 1458 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1462 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1466 */   // MIs[1] Operand 1
     /* 1466 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1477 */   // MIs[0] rhs
     /* 1477 */   // No operand predicates
     /* 1477 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1482 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1484 */   // Combiner Rule #4: binop_left_to_zero @ [__binop_left_to_zero_match_0[3]]
     /* 1484 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1489 */   GIR_EraseRootFromParent_Done,
     /* 1490 */ // Label 81: @1490
     /* 1490 */ GIM_Reject,
     /* 1491 */ // Label 5: @1491
     /* 1491 */ GIM_Try, /*On fail goto*//*Label 82*/ GIMT_Encode4(1502), // Rule ID 79 //
     /* 1496 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule48Enabled),
     /* 1499 */   // Combiner Rule #48: binop_left_undef_to_zero; wip_match_opcode 'G_UDIV'
     /* 1499 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner22),
     /* 1502 */ // Label 82: @1502
     /* 1502 */ GIM_Try, /*On fail goto*//*Label 83*/ GIMT_Encode4(1542), // Rule ID 19 //
     /* 1507 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule4Enabled),
     /* 1510 */   // MIs[0] dst
     /* 1510 */   // No operand predicates
     /* 1510 */   // MIs[0] zero
     /* 1510 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1514 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1518 */   // MIs[1] Operand 1
     /* 1518 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1529 */   // MIs[0] rhs
     /* 1529 */   // No operand predicates
     /* 1529 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1534 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1536 */   // Combiner Rule #4: binop_left_to_zero @ [__binop_left_to_zero_match_0[4]]
     /* 1536 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1541 */   GIR_EraseRootFromParent_Done,
     /* 1542 */ // Label 83: @1542
     /* 1542 */ GIM_Reject,
     /* 1543 */ // Label 6: @1543
     /* 1543 */ GIM_Try, /*On fail goto*//*Label 84*/ GIMT_Encode4(1583), // Rule ID 20 //
     /* 1548 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule4Enabled),
     /* 1551 */   // MIs[0] dst
     /* 1551 */   // No operand predicates
     /* 1551 */   // MIs[0] zero
     /* 1551 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1555 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1559 */   // MIs[1] Operand 1
     /* 1559 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1570 */   // MIs[0] rhs
     /* 1570 */   // No operand predicates
     /* 1570 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1575 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1577 */   // Combiner Rule #4: binop_left_to_zero @ [__binop_left_to_zero_match_0[5]]
     /* 1577 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1582 */   GIR_EraseRootFromParent_Done,
     /* 1583 */ // Label 84: @1583
     /* 1583 */ GIM_Reject,
     /* 1584 */ // Label 7: @1584
     /* 1584 */ GIM_Try, /*On fail goto*//*Label 85*/ GIMT_Encode4(1595), // Rule ID 80 //
     /* 1589 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule48Enabled),
     /* 1592 */   // Combiner Rule #48: binop_left_undef_to_zero; wip_match_opcode 'G_UREM'
     /* 1592 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner22),
     /* 1595 */ // Label 85: @1595
     /* 1595 */ GIM_Try, /*On fail goto*//*Label 86*/ GIMT_Encode4(1635), // Rule ID 21 //
     /* 1600 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule4Enabled),
     /* 1603 */   // MIs[0] dst
     /* 1603 */   // No operand predicates
     /* 1603 */   // MIs[0] zero
     /* 1603 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1607 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1611 */   // MIs[1] Operand 1
     /* 1611 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1622 */   // MIs[0] rhs
     /* 1622 */   // No operand predicates
     /* 1622 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1627 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1629 */   // Combiner Rule #4: binop_left_to_zero @ [__binop_left_to_zero_match_0[6]]
     /* 1629 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1634 */   GIR_EraseRootFromParent_Done,
     /* 1635 */ // Label 86: @1635
     /* 1635 */ GIM_Reject,
     /* 1636 */ // Label 8: @1636
     /* 1636 */ GIM_Try, /*On fail goto*//*Label 87*/ GIMT_Encode4(1647), // Rule ID 59 //
     /* 1641 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule39Enabled),
     /* 1644 */   // Combiner Rule #39: overlapping_and; wip_match_opcode 'G_AND'
     /* 1644 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1647 */ // Label 87: @1647
     /* 1647 */ GIM_Try, /*On fail goto*//*Label 88*/ GIMT_Encode4(1658), // Rule ID 75 //
     /* 1652 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule46Enabled),
     /* 1655 */   // Combiner Rule #46: undef_to_int_zero; wip_match_opcode 'G_AND'
     /* 1655 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner20),
     /* 1658 */ // Label 88: @1658
     /* 1658 */ GIM_Try, /*On fail goto*//*Label 89*/ GIMT_Encode4(1682), // Rule ID 11 //
     /* 1663 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule2Enabled),
     /* 1666 */   // MIs[0] dst
     /* 1666 */   // No operand predicates
     /* 1666 */   // MIs[0] src
     /* 1666 */   // No operand predicates
     /* 1666 */   // MIs[0] src
     /* 1666 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1671 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1676 */   // Combiner Rule #2: binop_same_val @ [__binop_same_val_match_0[0]]
     /* 1676 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1681 */   GIR_EraseRootFromParent_Done,
     /* 1682 */ // Label 89: @1682
     /* 1682 */ GIM_Reject,
     /* 1683 */ // Label 9: @1683
     /* 1683 */ GIM_Try, /*On fail goto*//*Label 90*/ GIMT_Encode4(1694), // Rule ID 77 //
     /* 1688 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule47Enabled),
     /* 1691 */   // Combiner Rule #47: undef_to_negative_one; wip_match_opcode 'G_OR'
     /* 1691 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 1694 */ // Label 90: @1694
     /* 1694 */ GIM_Try, /*On fail goto*//*Label 91*/ GIMT_Encode4(1718), // Rule ID 12 //
     /* 1699 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule2Enabled),
     /* 1702 */   // MIs[0] dst
     /* 1702 */   // No operand predicates
     /* 1702 */   // MIs[0] src
     /* 1702 */   // No operand predicates
     /* 1702 */   // MIs[0] src
     /* 1702 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1707 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1712 */   // Combiner Rule #2: binop_same_val @ [__binop_same_val_match_0[1]]
     /* 1712 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1717 */   GIR_EraseRootFromParent_Done,
     /* 1718 */ // Label 91: @1718
     /* 1718 */ GIM_Try, /*On fail goto*//*Label 92*/ GIMT_Encode4(1741), // Rule ID 3 //
     /* 1723 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 1726 */   // MIs[0] dst
     /* 1726 */   // No operand predicates
     /* 1726 */   // MIs[0] lhs
     /* 1726 */   // No operand predicates
     /* 1726 */   // MIs[0] Operand 2
     /* 1726 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1730 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1735 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[2]]
     /* 1735 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1740 */   GIR_EraseRootFromParent_Done,
     /* 1741 */ // Label 92: @1741
     /* 1741 */ GIM_Reject,
     /* 1742 */ // Label 10: @1742
     /* 1742 */ GIM_Try, /*On fail goto*//*Label 93*/ GIMT_Encode4(1753), // Rule ID 94 //
     /* 1747 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule52Enabled),
     /* 1750 */   // Combiner Rule #52: propagate_undef_any_op; wip_match_opcode 'G_XOR'
     /* 1750 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 1753 */ // Label 93: @1753
     /* 1753 */ GIM_Try, /*On fail goto*//*Label 94*/ GIMT_Encode4(1792), // Rule ID 14 //
     /* 1758 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule3Enabled),
     /* 1761 */   // MIs[0] dst
     /* 1761 */   // No operand predicates
     /* 1761 */   // MIs[0] x
     /* 1761 */   GIM_RecordRegType, /*MI*/0, /*Op*/1, /*TempTypeIdx*/255,
     /* 1765 */   // MIs[0] x
     /* 1765 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1770 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 1773 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 1783 */   // Combiner Rule #3: same_val_zero @ [__same_val_zero_match_0[1]]
     /* 1783 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 1786 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 1788 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 1791 */   GIR_EraseRootFromParent_Done,
     /* 1792 */ // Label 94: @1792
     /* 1792 */ GIM_Try, /*On fail goto*//*Label 95*/ GIMT_Encode4(1815), // Rule ID 4 //
     /* 1797 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 1800 */   // MIs[0] dst
     /* 1800 */   // No operand predicates
     /* 1800 */   // MIs[0] lhs
     /* 1800 */   // No operand predicates
     /* 1800 */   // MIs[0] Operand 2
     /* 1800 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1804 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1809 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[3]]
     /* 1809 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1814 */   GIR_EraseRootFromParent_Done,
     /* 1815 */ // Label 95: @1815
     /* 1815 */ GIM_Reject,
     /* 1816 */ // Label 11: @1816
     /* 1816 */ GIM_Try, /*On fail goto*//*Label 96*/ GIMT_Encode4(1827), // Rule ID 33 //
     /* 1821 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule13Enabled),
     /* 1824 */   // Combiner Rule #13: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR'
     /* 1824 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 1827 */ // Label 96: @1827
     /* 1827 */ GIM_Try, /*On fail goto*//*Label 97*/ GIMT_Encode4(1838), // Rule ID 96 //
     /* 1832 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule53Enabled),
     /* 1835 */   // Combiner Rule #53: propagate_undef_all_ops; wip_match_opcode 'G_BUILD_VECTOR'
     /* 1835 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner26),
     /* 1838 */ // Label 97: @1838
     /* 1838 */ GIM_Reject,
     /* 1839 */ // Label 12: @1839
     /* 1839 */ GIM_Try, /*On fail goto*//*Label 98*/ GIMT_Encode4(1850), // Rule ID 32 //
     /* 1844 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule13Enabled),
     /* 1847 */   // Combiner Rule #13: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR_TRUNC'
     /* 1847 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 1850 */ // Label 98: @1850
     /* 1850 */ GIM_Reject,
     /* 1851 */ // Label 13: @1851
     /* 1851 */ GIM_Try, /*On fail goto*//*Label 99*/ GIMT_Encode4(1872), // Rule ID 25 //
     /* 1856 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule7Enabled),
     /* 1859 */   // MIs[0] dst
     /* 1859 */   // No operand predicates
     /* 1859 */   // MIs[0] t
     /* 1859 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1863 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INTTOPTR),
     /* 1867 */   // MIs[1] ptr
     /* 1867 */   // No operand predicates
     /* 1867 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1869 */   // Combiner Rule #7: i2p_to_p2i
     /* 1869 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner2),
     /* 1872 */ // Label 99: @1872
     /* 1872 */ GIM_Try, /*On fail goto*//*Label 100*/ GIMT_Encode4(1893), // Rule ID 88 //
     /* 1877 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule51Enabled),
     /* 1880 */   // MIs[0] dst
     /* 1880 */   // No operand predicates
     /* 1880 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 1880 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1884 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 1888 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1890 */   // Combiner Rule #51: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[3]]
     /* 1890 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner24),
     /* 1893 */ // Label 100: @1893
     /* 1893 */ GIM_Reject,
     /* 1894 */ // Label 14: @1894
     /* 1894 */ GIM_Try, /*On fail goto*//*Label 101*/ GIMT_Encode4(1905), // Rule ID 24 //
     /* 1899 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule6Enabled),
     /* 1902 */   // Combiner Rule #6: p2i_to_i2p; wip_match_opcode 'G_INTTOPTR'
     /* 1902 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 1905 */ // Label 101: @1905
     /* 1905 */ GIM_Try, /*On fail goto*//*Label 102*/ GIMT_Encode4(1926), // Rule ID 89 //
     /* 1910 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule51Enabled),
     /* 1913 */   // MIs[0] dst
     /* 1913 */   // No operand predicates
     /* 1913 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 1913 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1917 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 1921 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1923 */   // Combiner Rule #51: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[4]]
     /* 1923 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner24),
     /* 1926 */ // Label 102: @1926
     /* 1926 */ GIM_Reject,
     /* 1927 */ // Label 15: @1927
     /* 1927 */ GIM_Try, /*On fail goto*//*Label 103*/ GIMT_Encode4(1948), // Rule ID 36 //
     /* 1932 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule16Enabled),
     /* 1935 */   // MIs[0] dst
     /* 1935 */   // No operand predicates
     /* 1935 */   // MIs[0] src1
     /* 1935 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1939 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BITCAST),
     /* 1943 */   // MIs[1] src0
     /* 1943 */   // No operand predicates
     /* 1943 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1945 */   // Combiner Rule #16: bitcast_bitcast_fold
     /* 1945 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner7),
     /* 1948 */ // Label 103: @1948
     /* 1948 */ GIM_Try, /*On fail goto*//*Label 104*/ GIMT_Encode4(1969), // Rule ID 86 //
     /* 1953 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule51Enabled),
     /* 1956 */   // MIs[0] dst
     /* 1956 */   // No operand predicates
     /* 1956 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 1956 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1960 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 1964 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1966 */   // Combiner Rule #51: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[1]]
     /* 1966 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner24),
     /* 1969 */ // Label 104: @1969
     /* 1969 */ GIM_Reject,
     /* 1970 */ // Label 16: @1970
     /* 1970 */ GIM_Try, /*On fail goto*//*Label 105*/ GIMT_Encode4(1999), // Rule ID 106 //
     /* 1975 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule62Enabled),
     /* 1978 */   // MIs[0] dst
     /* 1978 */   // No operand predicates
     /* 1978 */   // MIs[0] src
     /* 1978 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1982 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FREEZE),
     /* 1986 */   // MIs[1] __idempotent_prop_match_0.x
     /* 1986 */   // No operand predicates
     /* 1986 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1991 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1993 */   // Combiner Rule #62: idempotent_prop @ [__idempotent_prop_match_0[0]]
     /* 1993 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1998 */   GIR_EraseRootFromParent_Done,
     /* 1999 */ // Label 105: @1999
     /* 1999 */ GIM_Reject,
     /* 2000 */ // Label 17: @2000
     /* 2000 */ GIM_Try, /*On fail goto*//*Label 106*/ GIMT_Encode4(2021), // Rule ID 51 //
     /* 2005 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule31Enabled),
     /* 2008 */   // MIs[0] dst
     /* 2008 */   // No operand predicates
     /* 2008 */   // MIs[0] src0
     /* 2008 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2012 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2016 */   // MIs[1] cst
     /* 2016 */   // No operand predicates
     /* 2016 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2018 */   // Combiner Rule #31: constant_fold_intrinsic_trunc
     /* 2018 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 2021 */ // Label 106: @2021
     /* 2021 */ GIM_Reject,
     /* 2022 */ // Label 18: @2022
     /* 2022 */ GIM_Try, /*On fail goto*//*Label 107*/ GIMT_Encode4(2043), // Rule ID 52 //
     /* 2027 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule32Enabled),
     /* 2030 */   // MIs[0] dst
     /* 2030 */   // No operand predicates
     /* 2030 */   // MIs[0] src0
     /* 2030 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2034 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2038 */   // MIs[1] cst
     /* 2038 */   // No operand predicates
     /* 2038 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2040 */   // Combiner Rule #32: constant_fold_intrinsic_round
     /* 2040 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 2043 */ // Label 107: @2043
     /* 2043 */ GIM_Reject,
     /* 2044 */ // Label 19: @2044
     /* 2044 */ GIM_Try, /*On fail goto*//*Label 108*/ GIMT_Encode4(2065), // Rule ID 53 //
     /* 2049 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule33Enabled),
     /* 2052 */   // MIs[0] dst
     /* 2052 */   // No operand predicates
     /* 2052 */   // MIs[0] src0
     /* 2052 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2056 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2060 */   // MIs[1] cst
     /* 2060 */   // No operand predicates
     /* 2060 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2062 */   // Combiner Rule #33: constant_fold_intrinsic_roundeven
     /* 2062 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 2065 */ // Label 108: @2065
     /* 2065 */ GIM_Reject,
     /* 2066 */ // Label 20: @2066
     /* 2066 */ GIM_Try, /*On fail goto*//*Label 109*/ GIMT_Encode4(2077), // Rule ID 98 //
     /* 2071 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule55Enabled),
     /* 2074 */   // Combiner Rule #55: erase_undef_store; wip_match_opcode 'G_STORE'
     /* 2074 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner28),
     /* 2077 */ // Label 109: @2077
     /* 2077 */ GIM_Reject,
     /* 2078 */ // Label 21: @2078
     /* 2078 */ GIM_Try, /*On fail goto*//*Label 110*/ GIMT_Encode4(2089), // Rule ID 26 //
     /* 2083 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule8Enabled),
     /* 2086 */   // Combiner Rule #8: anyext_trunc_fold; wip_match_opcode 'G_ANYEXT'
     /* 2086 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner3),
     /* 2089 */ // Label 110: @2089
     /* 2089 */ GIM_Try, /*On fail goto*//*Label 111*/ GIMT_Encode4(2110), // Rule ID 87 //
     /* 2094 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule51Enabled),
     /* 2097 */   // MIs[0] dst
     /* 2097 */   // No operand predicates
     /* 2097 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 2097 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2101 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 2105 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2107 */   // Combiner Rule #51: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[2]]
     /* 2107 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner24),
     /* 2110 */ // Label 111: @2110
     /* 2110 */ GIM_Reject,
     /* 2111 */ // Label 22: @2111
     /* 2111 */ GIM_Try, /*On fail goto*//*Label 112*/ GIMT_Encode4(2122), // Rule ID 34 //
     /* 2116 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule14Enabled),
     /* 2119 */   // Combiner Rule #14: trunc_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 2119 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner5),
     /* 2122 */ // Label 112: @2122
     /* 2122 */ GIM_Try, /*On fail goto*//*Label 113*/ GIMT_Encode4(2133), // Rule ID 35 //
     /* 2127 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule15Enabled),
     /* 2130 */   // Combiner Rule #15: trunc_lshr_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 2130 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner6),
     /* 2133 */ // Label 113: @2133
     /* 2133 */ GIM_Try, /*On fail goto*//*Label 114*/ GIMT_Encode4(2154), // Rule ID 85 //
     /* 2138 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule51Enabled),
     /* 2141 */   // MIs[0] dst
     /* 2141 */   // No operand predicates
     /* 2141 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 2141 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2145 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 2149 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2151 */   // Combiner Rule #51: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[0]]
     /* 2151 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner24),
     /* 2154 */ // Label 114: @2154
     /* 2154 */ GIM_Reject,
     /* 2155 */ // Label 23: @2155
     /* 2155 */ GIM_Try, /*On fail goto*//*Label 115*/ GIMT_Encode4(2166), // Rule ID 78 //
     /* 2160 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule48Enabled),
     /* 2163 */   // Combiner Rule #48: binop_left_undef_to_zero; wip_match_opcode 'G_SHL'
     /* 2163 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner22),
     /* 2166 */ // Label 115: @2166
     /* 2166 */ GIM_Try, /*On fail goto*//*Label 116*/ GIMT_Encode4(2177), // Rule ID 81 //
     /* 2171 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule49Enabled),
     /* 2174 */   // Combiner Rule #49: binop_right_undef_to_undef; wip_match_opcode 'G_SHL'
     /* 2174 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 2177 */ // Label 116: @2177
     /* 2177 */ GIM_Try, /*On fail goto*//*Label 117*/ GIMT_Encode4(2217), // Rule ID 15 //
     /* 2182 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule4Enabled),
     /* 2185 */   // MIs[0] dst
     /* 2185 */   // No operand predicates
     /* 2185 */   // MIs[0] zero
     /* 2185 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2189 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2193 */   // MIs[1] Operand 1
     /* 2193 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 2204 */   // MIs[0] rhs
     /* 2204 */   // No operand predicates
     /* 2204 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2209 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2211 */   // Combiner Rule #4: binop_left_to_zero @ [__binop_left_to_zero_match_0[0]]
     /* 2211 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2216 */   GIR_EraseRootFromParent_Done,
     /* 2217 */ // Label 117: @2217
     /* 2217 */ GIM_Try, /*On fail goto*//*Label 118*/ GIMT_Encode4(2240), // Rule ID 5 //
     /* 2222 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 2225 */   // MIs[0] dst
     /* 2225 */   // No operand predicates
     /* 2225 */   // MIs[0] lhs
     /* 2225 */   // No operand predicates
     /* 2225 */   // MIs[0] Operand 2
     /* 2225 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 2229 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2234 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[4]]
     /* 2234 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2239 */   GIR_EraseRootFromParent_Done,
     /* 2240 */ // Label 118: @2240
     /* 2240 */ GIM_Reject,
     /* 2241 */ // Label 24: @2241
     /* 2241 */ GIM_Try, /*On fail goto*//*Label 119*/ GIMT_Encode4(2252), // Rule ID 83 //
     /* 2246 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule49Enabled),
     /* 2249 */   // Combiner Rule #49: binop_right_undef_to_undef; wip_match_opcode 'G_LSHR'
     /* 2249 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 2252 */ // Label 119: @2252
     /* 2252 */ GIM_Try, /*On fail goto*//*Label 120*/ GIMT_Encode4(2292), // Rule ID 16 //
     /* 2257 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule4Enabled),
     /* 2260 */   // MIs[0] dst
     /* 2260 */   // No operand predicates
     /* 2260 */   // MIs[0] zero
     /* 2260 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2264 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2268 */   // MIs[1] Operand 1
     /* 2268 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 2279 */   // MIs[0] rhs
     /* 2279 */   // No operand predicates
     /* 2279 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2284 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2286 */   // Combiner Rule #4: binop_left_to_zero @ [__binop_left_to_zero_match_0[1]]
     /* 2286 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2291 */   GIR_EraseRootFromParent_Done,
     /* 2292 */ // Label 120: @2292
     /* 2292 */ GIM_Try, /*On fail goto*//*Label 121*/ GIMT_Encode4(2315), // Rule ID 7 //
     /* 2297 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 2300 */   // MIs[0] dst
     /* 2300 */   // No operand predicates
     /* 2300 */   // MIs[0] lhs
     /* 2300 */   // No operand predicates
     /* 2300 */   // MIs[0] Operand 2
     /* 2300 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 2304 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2309 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[6]]
     /* 2309 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2314 */   GIR_EraseRootFromParent_Done,
     /* 2315 */ // Label 121: @2315
     /* 2315 */ GIM_Reject,
     /* 2316 */ // Label 25: @2316
     /* 2316 */ GIM_Try, /*On fail goto*//*Label 122*/ GIMT_Encode4(2327), // Rule ID 82 //
     /* 2321 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule49Enabled),
     /* 2324 */   // Combiner Rule #49: binop_right_undef_to_undef; wip_match_opcode 'G_ASHR'
     /* 2324 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 2327 */ // Label 122: @2327
     /* 2327 */ GIM_Try, /*On fail goto*//*Label 123*/ GIMT_Encode4(2367), // Rule ID 17 //
     /* 2332 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule4Enabled),
     /* 2335 */   // MIs[0] dst
     /* 2335 */   // No operand predicates
     /* 2335 */   // MIs[0] zero
     /* 2335 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2339 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2343 */   // MIs[1] Operand 1
     /* 2343 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 2354 */   // MIs[0] rhs
     /* 2354 */   // No operand predicates
     /* 2354 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2359 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2361 */   // Combiner Rule #4: binop_left_to_zero @ [__binop_left_to_zero_match_0[2]]
     /* 2361 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2366 */   GIR_EraseRootFromParent_Done,
     /* 2367 */ // Label 123: @2367
     /* 2367 */ GIM_Try, /*On fail goto*//*Label 124*/ GIMT_Encode4(2390), // Rule ID 6 //
     /* 2372 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 2375 */   // MIs[0] dst
     /* 2375 */   // No operand predicates
     /* 2375 */   // MIs[0] lhs
     /* 2375 */   // No operand predicates
     /* 2375 */   // MIs[0] Operand 2
     /* 2375 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 2379 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2384 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[5]]
     /* 2384 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2389 */   GIR_EraseRootFromParent_Done,
     /* 2390 */ // Label 124: @2390
     /* 2390 */ GIM_Reject,
     /* 2391 */ // Label 26: @2391
     /* 2391 */ GIM_Try, /*On fail goto*//*Label 125*/ GIMT_Encode4(2414), // Rule ID 10 //
     /* 2396 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 2399 */   // MIs[0] dst
     /* 2399 */   // No operand predicates
     /* 2399 */   // MIs[0] lhs
     /* 2399 */   // No operand predicates
     /* 2399 */   // MIs[0] Operand 2
     /* 2399 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 2403 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2408 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[9]]
     /* 2408 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2413 */   GIR_EraseRootFromParent_Done,
     /* 2414 */ // Label 125: @2414
     /* 2414 */ GIM_Reject,
     /* 2415 */ // Label 27: @2415
     /* 2415 */ GIM_Try, /*On fail goto*//*Label 126*/ GIMT_Encode4(2438), // Rule ID 9 //
     /* 2420 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 2423 */   // MIs[0] dst
     /* 2423 */   // No operand predicates
     /* 2423 */   // MIs[0] lhs
     /* 2423 */   // No operand predicates
     /* 2423 */   // MIs[0] Operand 2
     /* 2423 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 2427 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2432 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[8]]
     /* 2432 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2437 */   GIR_EraseRootFromParent_Done,
     /* 2438 */ // Label 126: @2438
     /* 2438 */ GIM_Reject,
     /* 2439 */ // Label 28: @2439
     /* 2439 */ GIM_Try, /*On fail goto*//*Label 127*/ GIMT_Encode4(2450), // Rule ID 0 //
     /* 2444 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule0Enabled),
     /* 2447 */   // Combiner Rule #0: select_same_val; wip_match_opcode 'G_SELECT'
     /* 2447 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner0),
     /* 2450 */ // Label 127: @2450
     /* 2450 */ GIM_Reject,
     /* 2451 */ // Label 29: @2451
     /* 2451 */ GIM_Try, /*On fail goto*//*Label 128*/ GIMT_Encode4(2462), // Rule ID 64 //
     /* 2456 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule42Enabled),
     /* 2459 */   // Combiner Rule #42: adde_to_addo; wip_match_opcode 'G_UADDE'
     /* 2459 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner16),
     /* 2462 */ // Label 128: @2462
     /* 2462 */ GIM_Reject,
     /* 2463 */ // Label 30: @2463
     /* 2463 */ GIM_Try, /*On fail goto*//*Label 129*/ GIMT_Encode4(2474), // Rule ID 66 //
     /* 2468 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule42Enabled),
     /* 2471 */   // Combiner Rule #42: adde_to_addo; wip_match_opcode 'G_USUBE'
     /* 2471 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner16),
     /* 2474 */ // Label 129: @2474
     /* 2474 */ GIM_Reject,
     /* 2475 */ // Label 31: @2475
     /* 2475 */ GIM_Try, /*On fail goto*//*Label 130*/ GIMT_Encode4(2486), // Rule ID 65 //
     /* 2480 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule42Enabled),
     /* 2483 */   // Combiner Rule #42: adde_to_addo; wip_match_opcode 'G_SADDE'
     /* 2483 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner16),
     /* 2486 */ // Label 130: @2486
     /* 2486 */ GIM_Reject,
     /* 2487 */ // Label 32: @2487
     /* 2487 */ GIM_Try, /*On fail goto*//*Label 131*/ GIMT_Encode4(2498), // Rule ID 67 //
     /* 2492 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule42Enabled),
     /* 2495 */   // Combiner Rule #42: adde_to_addo; wip_match_opcode 'G_SSUBE'
     /* 2495 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner16),
     /* 2498 */ // Label 131: @2498
     /* 2498 */ GIM_Reject,
     /* 2499 */ // Label 33: @2499
     /* 2499 */ GIM_Try, /*On fail goto*//*Label 132*/ GIMT_Encode4(2510), // Rule ID 60 //
     /* 2504 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule40Enabled),
     /* 2507 */   // Combiner Rule #40: mulo_by_2; wip_match_opcode 'G_UMULO'
     /* 2507 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner14),
     /* 2510 */ // Label 132: @2510
     /* 2510 */ GIM_Try, /*On fail goto*//*Label 133*/ GIMT_Encode4(2521), // Rule ID 62 //
     /* 2515 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule41Enabled),
     /* 2518 */   // Combiner Rule #41: mulo_by_0; wip_match_opcode 'G_UMULO'
     /* 2518 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner15),
     /* 2521 */ // Label 133: @2521
     /* 2521 */ GIM_Reject,
     /* 2522 */ // Label 34: @2522
     /* 2522 */ GIM_Try, /*On fail goto*//*Label 134*/ GIMT_Encode4(2533), // Rule ID 61 //
     /* 2527 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule40Enabled),
     /* 2530 */   // Combiner Rule #40: mulo_by_2; wip_match_opcode 'G_SMULO'
     /* 2530 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner14),
     /* 2533 */ // Label 134: @2533
     /* 2533 */ GIM_Try, /*On fail goto*//*Label 135*/ GIMT_Encode4(2544), // Rule ID 63 //
     /* 2538 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule41Enabled),
     /* 2541 */   // Combiner Rule #41: mulo_by_0; wip_match_opcode 'G_SMULO'
     /* 2541 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner15),
     /* 2544 */ // Label 135: @2544
     /* 2544 */ GIM_Reject,
     /* 2545 */ // Label 35: @2545
     /* 2545 */ GIM_Try, /*On fail goto*//*Label 136*/ GIMT_Encode4(2568), // Rule ID 38 //
     /* 2550 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule18Enabled),
     /* 2553 */   // MIs[0] dst
     /* 2553 */   // No operand predicates
     /* 2553 */   // MIs[0] x
     /* 2553 */   // No operand predicates
     /* 2553 */   // MIs[0] y
     /* 2553 */   // No operand predicates
     /* 2553 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner1),
     /* 2557 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2562 */   // Combiner Rule #18: right_identity_neg_zero_fp
     /* 2562 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2567 */   GIR_EraseRootFromParent_Done,
     /* 2568 */ // Label 136: @2568
     /* 2568 */ GIM_Try, /*On fail goto*//*Label 137*/ GIMT_Encode4(2597), // Rule ID 39 //
     /* 2573 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule19Enabled),
     /* 2576 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::FmNsz),
     /* 2582 */   // MIs[0] dst
     /* 2582 */   // No operand predicates
     /* 2582 */   // MIs[0] x
     /* 2582 */   // No operand predicates
     /* 2582 */   // MIs[0] y
     /* 2582 */   // No operand predicates
     /* 2582 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner2),
     /* 2586 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2591 */   // Combiner Rule #19: right_identity_neg_zero_fp_nsz
     /* 2591 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2596 */   GIR_EraseRootFromParent_Done,
     /* 2597 */ // Label 137: @2597
     /* 2597 */ GIM_Reject,
     /* 2598 */ // Label 36: @2598
     /* 2598 */ GIM_Try, /*On fail goto*//*Label 138*/ GIMT_Encode4(2621), // Rule ID 29 //
     /* 2603 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule11Enabled),
     /* 2606 */   // MIs[0] dst
     /* 2606 */   // No operand predicates
     /* 2606 */   // MIs[0] x
     /* 2606 */   // No operand predicates
     /* 2606 */   // MIs[0] y
     /* 2606 */   // No operand predicates
     /* 2606 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner0),
     /* 2610 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2615 */   // Combiner Rule #11: right_identity_one_fp
     /* 2615 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2620 */   GIR_EraseRootFromParent_Done,
     /* 2621 */ // Label 138: @2621
     /* 2621 */ GIM_Try, /*On fail goto*//*Label 139*/ GIMT_Encode4(2641), // Rule ID 40 //
     /* 2626 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule20Enabled),
     /* 2629 */   // MIs[0] dst
     /* 2629 */   // No operand predicates
     /* 2629 */   // MIs[0] x
     /* 2629 */   // No operand predicates
     /* 2629 */   // MIs[0] y
     /* 2629 */   // No operand predicates
     /* 2629 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner3),
     /* 2633 */   // Combiner Rule #20: right_identity_neg_one_fp
     /* 2633 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 2636 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 2638 */   GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 2640 */   GIR_EraseRootFromParent_Done,
     /* 2641 */ // Label 139: @2641
     /* 2641 */ GIM_Reject,
     /* 2642 */ // Label 37: @2642
     /* 2642 */ GIM_Try, /*On fail goto*//*Label 140*/ GIMT_Encode4(2663), // Rule ID 72 //
     /* 2647 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule44Enabled),
     /* 2650 */   // MIs[0] dst
     /* 2650 */   // No operand predicates
     /* 2650 */   // MIs[0] float
     /* 2650 */   // No operand predicates
     /* 2650 */   // MIs[0] int
     /* 2650 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 2654 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2658 */   // MIs[1] imm
     /* 2658 */   // No operand predicates
     /* 2658 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2660 */   // Combiner Rule #44: expand_const_fpowi
     /* 2660 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner18),
     /* 2663 */ // Label 140: @2663
     /* 2663 */ GIM_Reject,
     /* 2664 */ // Label 38: @2664
     /* 2664 */ GIM_Try, /*On fail goto*//*Label 141*/ GIMT_Encode4(2685), // Rule ID 46 //
     /* 2669 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 2672 */   // MIs[0] dst
     /* 2672 */   // No operand predicates
     /* 2672 */   // MIs[0] src0
     /* 2672 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2676 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2680 */   // MIs[1] cst
     /* 2680 */   // No operand predicates
     /* 2680 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2682 */   // Combiner Rule #26: constant_fold_flog2
     /* 2682 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 2685 */ // Label 141: @2685
     /* 2685 */ GIM_Reject,
     /* 2686 */ // Label 39: @2686
     /* 2686 */ GIM_Try, /*On fail goto*//*Label 142*/ GIMT_Encode4(2707), // Rule ID 43 //
     /* 2691 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule23Enabled),
     /* 2694 */   // MIs[0] dst
     /* 2694 */   // No operand predicates
     /* 2694 */   // MIs[0] src0
     /* 2694 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2698 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2702 */   // MIs[1] cst
     /* 2702 */   // No operand predicates
     /* 2702 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2704 */   // Combiner Rule #23: constant_fold_fneg
     /* 2704 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 2707 */ // Label 142: @2707
     /* 2707 */ GIM_Try, /*On fail goto*//*Label 143*/ GIMT_Encode4(2736), // Rule ID 27 //
     /* 2712 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule9Enabled),
     /* 2715 */   // MIs[0] dst
     /* 2715 */   // No operand predicates
     /* 2715 */   // MIs[0] t
     /* 2715 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2719 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 2723 */   // MIs[1] src
     /* 2723 */   // No operand predicates
     /* 2723 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 2728 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2730 */   // Combiner Rule #9: fneg_fneg_fold
     /* 2730 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 2735 */   GIR_EraseRootFromParent_Done,
     /* 2736 */ // Label 143: @2736
     /* 2736 */ GIM_Reject,
     /* 2737 */ // Label 40: @2737
     /* 2737 */ GIM_Try, /*On fail goto*//*Label 144*/ GIMT_Encode4(2758), // Rule ID 48 //
     /* 2742 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule28Enabled),
     /* 2745 */   // MIs[0] dst
     /* 2745 */   // No operand predicates
     /* 2745 */   // MIs[0] src0
     /* 2745 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2749 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2753 */   // MIs[1] cst
     /* 2753 */   // No operand predicates
     /* 2753 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2755 */   // Combiner Rule #28: constant_fold_fpext
     /* 2755 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 2758 */ // Label 144: @2758
     /* 2758 */ GIM_Reject,
     /* 2759 */ // Label 41: @2759
     /* 2759 */ GIM_Try, /*On fail goto*//*Label 145*/ GIMT_Encode4(2780), // Rule ID 47 //
     /* 2764 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule27Enabled),
     /* 2767 */   // MIs[0] dst
     /* 2767 */   // No operand predicates
     /* 2767 */   // MIs[0] src0
     /* 2767 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2771 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2775 */   // MIs[1] cst
     /* 2775 */   // No operand predicates
     /* 2775 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2777 */   // Combiner Rule #27: constant_fold_fptrunc
     /* 2777 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 2780 */ // Label 145: @2780
     /* 2780 */ GIM_Try, /*On fail goto*//*Label 146*/ GIMT_Encode4(2801), // Rule ID 37 //
     /* 2785 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 2788 */   // MIs[0] dst
     /* 2788 */   // No operand predicates
     /* 2788 */   // MIs[0] src1
     /* 2788 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2792 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FPEXT),
     /* 2796 */   // MIs[1] src0
     /* 2796 */   // No operand predicates
     /* 2796 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2798 */   // Combiner Rule #17: fptrunc_fpext_fold
     /* 2798 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner7),
     /* 2801 */ // Label 146: @2801
     /* 2801 */ GIM_Reject,
     /* 2802 */ // Label 42: @2802
     /* 2802 */ GIM_Try, /*On fail goto*//*Label 147*/ GIMT_Encode4(2823), // Rule ID 90 //
     /* 2807 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule51Enabled),
     /* 2810 */   // MIs[0] dst
     /* 2810 */   // No operand predicates
     /* 2810 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 2810 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2814 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 2818 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2820 */   // Combiner Rule #51: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[5]]
     /* 2820 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner24),
     /* 2823 */ // Label 147: @2823
     /* 2823 */ GIM_Reject,
     /* 2824 */ // Label 43: @2824
     /* 2824 */ GIM_Try, /*On fail goto*//*Label 148*/ GIMT_Encode4(2845), // Rule ID 91 //
     /* 2829 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule51Enabled),
     /* 2832 */   // MIs[0] dst
     /* 2832 */   // No operand predicates
     /* 2832 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 2832 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2836 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 2840 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2842 */   // Combiner Rule #51: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[6]]
     /* 2842 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner24),
     /* 2845 */ // Label 148: @2845
     /* 2845 */ GIM_Reject,
     /* 2846 */ // Label 44: @2846
     /* 2846 */ GIM_Try, /*On fail goto*//*Label 149*/ GIMT_Encode4(2857), // Rule ID 74 //
     /* 2851 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule45Enabled),
     /* 2854 */   // Combiner Rule #45: undef_to_fp_zero; wip_match_opcode 'G_SITOFP'
     /* 2854 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner19),
     /* 2857 */ // Label 149: @2857
     /* 2857 */ GIM_Try, /*On fail goto*//*Label 150*/ GIMT_Encode4(2872), // Rule ID 56 //
     /* 2862 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule36Enabled),
     /* 2865 */   // MIs[0] dst
     /* 2865 */   // No operand predicates
     /* 2865 */   // MIs[0] Operand 1
     /* 2865 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 2869 */   // Combiner Rule #36: itof_const_zero_fold_si
     /* 2869 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner11),
     /* 2872 */ // Label 150: @2872
     /* 2872 */ GIM_Reject,
     /* 2873 */ // Label 45: @2873
     /* 2873 */ GIM_Try, /*On fail goto*//*Label 151*/ GIMT_Encode4(2884), // Rule ID 73 //
     /* 2878 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule45Enabled),
     /* 2881 */   // Combiner Rule #45: undef_to_fp_zero; wip_match_opcode 'G_UITOFP'
     /* 2881 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner19),
     /* 2884 */ // Label 151: @2884
     /* 2884 */ GIM_Try, /*On fail goto*//*Label 152*/ GIMT_Encode4(2899), // Rule ID 57 //
     /* 2889 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule37Enabled),
     /* 2892 */   // MIs[0] dst
     /* 2892 */   // No operand predicates
     /* 2892 */   // MIs[0] Operand 1
     /* 2892 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 2896 */   // Combiner Rule #37: itof_const_zero_fold_ui
     /* 2896 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner11),
     /* 2899 */ // Label 152: @2899
     /* 2899 */ GIM_Reject,
     /* 2900 */ // Label 46: @2900
     /* 2900 */ GIM_Try, /*On fail goto*//*Label 153*/ GIMT_Encode4(2929), // Rule ID 107 //
     /* 2905 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule62Enabled),
     /* 2908 */   // MIs[0] dst
     /* 2908 */   // No operand predicates
     /* 2908 */   // MIs[0] src
     /* 2908 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2912 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FABS),
     /* 2916 */   // MIs[1] __idempotent_prop_match_0.x
     /* 2916 */   // No operand predicates
     /* 2916 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2921 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2923 */   // Combiner Rule #62: idempotent_prop @ [__idempotent_prop_match_0[1]]
     /* 2923 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2928 */   GIR_EraseRootFromParent_Done,
     /* 2929 */ // Label 153: @2929
     /* 2929 */ GIM_Try, /*On fail goto*//*Label 154*/ GIMT_Encode4(2950), // Rule ID 44 //
     /* 2934 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 2937 */   // MIs[0] dst
     /* 2937 */   // No operand predicates
     /* 2937 */   // MIs[0] src0
     /* 2937 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2941 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2945 */   // MIs[1] cst
     /* 2945 */   // No operand predicates
     /* 2945 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2947 */   // Combiner Rule #24: constant_fold_fabs
     /* 2947 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 2950 */ // Label 154: @2950
     /* 2950 */ GIM_Reject,
     /* 2951 */ // Label 47: @2951
     /* 2951 */ GIM_Try, /*On fail goto*//*Label 155*/ GIMT_Encode4(2980), // Rule ID 108 //
     /* 2956 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule62Enabled),
     /* 2959 */   // MIs[0] dst
     /* 2959 */   // No operand predicates
     /* 2959 */   // MIs[0] src
     /* 2959 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2963 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCANONICALIZE),
     /* 2967 */   // MIs[1] __idempotent_prop_match_0.x
     /* 2967 */   // No operand predicates
     /* 2967 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2972 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2974 */   // Combiner Rule #62: idempotent_prop @ [__idempotent_prop_match_0[2]]
     /* 2974 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2979 */   GIR_EraseRootFromParent_Done,
     /* 2980 */ // Label 155: @2980
     /* 2980 */ GIM_Reject,
     /* 2981 */ // Label 48: @2981
     /* 2981 */ GIM_Try, /*On fail goto*//*Label 156*/ GIMT_Encode4(2992), // Rule ID 68 //
     /* 2986 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule43Enabled),
     /* 2989 */   // Combiner Rule #43: combine_minmax_nan; wip_match_opcode 'G_FMINNUM'
     /* 2989 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner17),
     /* 2992 */ // Label 156: @2992
     /* 2992 */ GIM_Reject,
     /* 2993 */ // Label 49: @2993
     /* 2993 */ GIM_Try, /*On fail goto*//*Label 157*/ GIMT_Encode4(3004), // Rule ID 69 //
     /* 2998 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule43Enabled),
     /* 3001 */   // Combiner Rule #43: combine_minmax_nan; wip_match_opcode 'G_FMAXNUM'
     /* 3001 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner17),
     /* 3004 */ // Label 157: @3004
     /* 3004 */ GIM_Reject,
     /* 3005 */ // Label 50: @3005
     /* 3005 */ GIM_Try, /*On fail goto*//*Label 158*/ GIMT_Encode4(3016), // Rule ID 70 //
     /* 3010 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule43Enabled),
     /* 3013 */   // Combiner Rule #43: combine_minmax_nan; wip_match_opcode 'G_FMINIMUM'
     /* 3013 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner17),
     /* 3016 */ // Label 158: @3016
     /* 3016 */ GIM_Reject,
     /* 3017 */ // Label 51: @3017
     /* 3017 */ GIM_Try, /*On fail goto*//*Label 159*/ GIMT_Encode4(3028), // Rule ID 71 //
     /* 3022 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule43Enabled),
     /* 3025 */   // Combiner Rule #43: combine_minmax_nan; wip_match_opcode 'G_FMAXIMUM'
     /* 3025 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner17),
     /* 3028 */ // Label 159: @3028
     /* 3028 */ GIM_Reject,
     /* 3029 */ // Label 52: @3029
     /* 3029 */ GIM_Try, /*On fail goto*//*Label 160*/ GIMT_Encode4(3040), // Rule ID 41 //
     /* 3034 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule21Enabled),
     /* 3037 */   // Combiner Rule #21: reassoc_ptradd; wip_match_opcode 'G_PTR_ADD'
     /* 3037 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner8),
     /* 3040 */ // Label 160: @3040
     /* 3040 */ GIM_Try, /*On fail goto*//*Label 161*/ GIMT_Encode4(3051), // Rule ID 58 //
     /* 3045 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule38Enabled),
     /* 3048 */   // Combiner Rule #38: const_ptradd_to_i2p; wip_match_opcode 'G_PTR_ADD'
     /* 3048 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner12),
     /* 3051 */ // Label 161: @3051
     /* 3051 */ GIM_Try, /*On fail goto*//*Label 162*/ GIMT_Encode4(3074), // Rule ID 8 //
     /* 3056 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 3059 */   // MIs[0] dst
     /* 3059 */   // No operand predicates
     /* 3059 */   // MIs[0] lhs
     /* 3059 */   // No operand predicates
     /* 3059 */   // MIs[0] Operand 2
     /* 3059 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 3063 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3068 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[7]]
     /* 3068 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3073 */   GIR_EraseRootFromParent_Done,
     /* 3074 */ // Label 162: @3074
     /* 3074 */ GIM_Reject,
     /* 3075 */ // Label 53: @3075
     /* 3075 */ GIM_Try, /*On fail goto*//*Label 163*/ GIMT_Encode4(3086), // Rule ID 84 //
     /* 3080 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule50Enabled),
     /* 3083 */   // Combiner Rule #50: unary_undef_to_zero; wip_match_opcode 'G_ABS'
     /* 3083 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner22),
     /* 3086 */ // Label 163: @3086
     /* 3086 */ GIM_Reject,
     /* 3087 */ // Label 54: @3087
     /* 3087 */ GIM_Try, /*On fail goto*//*Label 164*/ GIMT_Encode4(3098), // Rule ID 99 //
     /* 3092 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule56Enabled),
     /* 3095 */   // Combiner Rule #56: insert_extract_vec_elt_out_of_bounds; wip_match_opcode 'G_INSERT_VECTOR_ELT'
     /* 3095 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner29),
     /* 3098 */ // Label 164: @3098
     /* 3098 */ GIM_Reject,
     /* 3099 */ // Label 55: @3099
     /* 3099 */ GIM_Try, /*On fail goto*//*Label 165*/ GIMT_Encode4(3110), // Rule ID 100 //
     /* 3104 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule56Enabled),
     /* 3107 */   // Combiner Rule #56: insert_extract_vec_elt_out_of_bounds; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 3107 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner29),
     /* 3110 */ // Label 165: @3110
     /* 3110 */ GIM_Reject,
     /* 3111 */ // Label 56: @3111
     /* 3111 */ GIM_Try, /*On fail goto*//*Label 166*/ GIMT_Encode4(3122), // Rule ID 95 //
     /* 3116 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule53Enabled),
     /* 3119 */   // Combiner Rule #53: propagate_undef_all_ops; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 3119 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner26),
     /* 3122 */ // Label 166: @3122
     /* 3122 */ GIM_Try, /*On fail goto*//*Label 167*/ GIMT_Encode4(3133), // Rule ID 97 //
     /* 3127 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule54Enabled),
     /* 3130 */   // Combiner Rule #54: propagate_undef_shuffle_mask; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 3130 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner27),
     /* 3133 */ // Label 167: @3133
     /* 3133 */ GIM_Reject,
     /* 3134 */ // Label 57: @3134
     /* 3134 */ GIM_Try, /*On fail goto*//*Label 168*/ GIMT_Encode4(3155), // Rule ID 49 //
     /* 3139 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule29Enabled),
     /* 3142 */   // MIs[0] dst
     /* 3142 */   // No operand predicates
     /* 3142 */   // MIs[0] src0
     /* 3142 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3146 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 3150 */   // MIs[1] cst
     /* 3150 */   // No operand predicates
     /* 3150 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3152 */   // Combiner Rule #29: constant_fold_fceil
     /* 3152 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 3155 */ // Label 168: @3155
     /* 3155 */ GIM_Reject,
     /* 3156 */ // Label 58: @3156
     /* 3156 */ GIM_Try, /*On fail goto*//*Label 169*/ GIMT_Encode4(3177), // Rule ID 45 //
     /* 3161 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule25Enabled),
     /* 3164 */   // MIs[0] dst
     /* 3164 */   // No operand predicates
     /* 3164 */   // MIs[0] src0
     /* 3164 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3168 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 3172 */   // MIs[1] cst
     /* 3172 */   // No operand predicates
     /* 3172 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3174 */   // Combiner Rule #25: constant_fold_fsqrt
     /* 3174 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 3177 */ // Label 169: @3177
     /* 3177 */ GIM_Reject,
     /* 3178 */ // Label 59: @3178
     /* 3178 */ GIM_Try, /*On fail goto*//*Label 170*/ GIMT_Encode4(3199), // Rule ID 50 //
     /* 3183 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule30Enabled),
     /* 3186 */   // MIs[0] dst
     /* 3186 */   // No operand predicates
     /* 3186 */   // MIs[0] src0
     /* 3186 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3190 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 3194 */   // MIs[1] cst
     /* 3194 */   // No operand predicates
     /* 3194 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3196 */   // Combiner Rule #30: constant_fold_ffloor
     /* 3196 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 3199 */ // Label 170: @3199
     /* 3199 */ GIM_Reject,
     /* 3200 */ // Label 60: @3200
     /* 3200 */ GIM_Try, /*On fail goto*//*Label 171*/ GIMT_Encode4(3221), // Rule ID 54 //
     /* 3205 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule34Enabled),
     /* 3208 */   // MIs[0] dst
     /* 3208 */   // No operand predicates
     /* 3208 */   // MIs[0] src0
     /* 3208 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3212 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 3216 */   // MIs[1] cst
     /* 3216 */   // No operand predicates
     /* 3216 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3218 */   // Combiner Rule #34: constant_fold_frint
     /* 3218 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 3221 */ // Label 171: @3221
     /* 3221 */ GIM_Reject,
     /* 3222 */ // Label 61: @3222
     /* 3222 */ GIM_Try, /*On fail goto*//*Label 172*/ GIMT_Encode4(3243), // Rule ID 55 //
     /* 3227 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule35Enabled),
     /* 3230 */   // MIs[0] dst
     /* 3230 */   // No operand predicates
     /* 3230 */   // MIs[0] src0
     /* 3230 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3234 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 3238 */   // MIs[1] cst
     /* 3238 */   // No operand predicates
     /* 3238 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3240 */   // Combiner Rule #35: constant_fold_fnearbyint
     /* 3240 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 3243 */ // Label 172: @3243
     /* 3243 */ GIM_Reject,
     /* 3244 */ // Label 62: @3244
     /* 3244 */ GIM_Reject,
     /* 3245 */ }; // Size: 3245 bytes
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

