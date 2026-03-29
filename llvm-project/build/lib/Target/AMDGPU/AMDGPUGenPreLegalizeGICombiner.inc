/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* AMDGPUPreLegalizerCombinerImpl Combiner Match Table                        *|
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

struct AMDGPUPreLegalizerCombinerImplRuleConfig {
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
  case 9:	 // 6 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'a':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "dd_shift", 8) != 0)
        break;
      return 243;	 // "add_shift"
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "opy_prop", 8) != 0)
        break;
      return 19;	 // "copy_prop"
    case 'm':	 // 3 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'a':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "tch_ors", 7) != 0)
          break;
        return 214;	 // "match_ors"
      case 'u':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+2, "lo_by_", 6) != 0)
          break;
        switch (RuleIdentifier[8]) {
        default: break;
        case '0':	 // 1 string to match.
          return 160;	 // "mulo_by_0"
        case '2':	 // 1 string to match.
          return 159;	 // "mulo_by_2"
        }
        break;
      }
      break;
    case 'n':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "neg_zext", 8) != 0)
        break;
      return 219;	 // "nneg_zext"
    }
    break;
  case 10:	 // 7 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "2p_to_p2i", 9) != 0)
        break;
      return 96;	 // "i2p_to_p2i"
    case 'm':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'a':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "tch_ands", 8) != 0)
          break;
        return 213;	 // "match_ands"
      case 'u':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "l_to_shl", 8) != 0)
          break;
        return 20;	 // "mul_to_shl"
      }
      break;
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "2i_to_i2p", 9) != 0)
        break;
      return 95;	 // "p2i_to_i2p"
    case 's':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'e':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "xt_trunc", 8) != 0)
          break;
        return 217;	 // "sext_trunc"
      case 'u':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "b_to_add", 8) != 0)
          break;
        return 21;	 // "sub_to_add"
      }
      break;
    case 'z':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ext_trunc", 9) != 0)
        break;
      return 218;	 // "zext_trunc"
    }
    break;
  case 11:	 // 8 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'a':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "dd_sub_reg", 10) != 0)
        break;
      return 101;	 // "add_sub_reg"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "atch_addos", 10) != 0)
        break;
      return 234;	 // "match_addos"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ub_add_reg", 10) != 0)
        break;
      return 208;	 // "sub_add_reg"
    case 't':	 // 4 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "runc_", 5) != 0)
        break;
      switch (RuleIdentifier[6]) {
      default: break;
      case 's':	 // 3 strings to match.
        switch (RuleIdentifier[7]) {
        default: break;
        case 'h':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+8, "ift", 3) != 0)
            break;
          return 139;	 // "trunc_shift"
        case 's':	 // 2 strings to match.
          if (memcmp(RuleIdentifier.data()+8, "at", 2) != 0)
            break;
          switch (RuleIdentifier[10]) {
          default: break;
          case 's':	 // 1 string to match.
            return 236;	 // "trunc_ssats"
          case 'u':	 // 1 string to match.
            return 237;	 // "trunc_ssatu"
          }
          break;
        }
        break;
      case 'u':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+7, "satu", 4) != 0)
          break;
        return 238;	 // "trunc_usatu"
      }
      break;
    case 'u':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nmerge_cst", 10) != 0)
        break;
      return 227;	 // "unmerge_cst"
    }
    break;
  case 12:	 // 12 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'A':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "PlusBMinusB", 11) != 0)
        break;
      return 4;	 // "APlusBMinusB"
    case 'B':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "MinusAPlusA", 11) != 0)
        break;
      return 5;	 // "BMinusAPlusA"
    case 'a':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "dde_to_addo", 11) != 0)
        break;
      return 161;	 // "adde_to_addo"
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "tlz_to_ctls", 11) != 0)
        break;
      return 241;	 // "ctlz_to_ctls"
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "sub_to_fneg", 11) != 0)
        break;
      return 210;	 // "fsub_to_fneg"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ulh_to_lshr", 11) != 0)
        break;
      return 189;	 // "mulh_to_lshr"
    case 'n':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ot_cmp_fold", 11) != 0)
        break;
      return 140;	 // "not_cmp_fold"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "edundant_or", 11) != 0)
        break;
      return 135;	 // "redundant_or"
    case 's':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'd':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "iv_by_pow2", 10) != 0)
          break;
        return 204;	 // "sdiv_by_pow2"
      case 'e':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "xt_of_sext", 10) != 0)
          break;
        return 54;	 // "sext_of_sext"
      }
      break;
    case 'u':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "div_by_pow2", 11) != 0)
        break;
      return 203;	 // "udiv_by_pow2"
    case 'z':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ext_of_zext", 11) != 0)
        break;
      return 52;	 // "zext_of_zext"
    }
    break;
  case 13:	 // 19 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'A':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "MinusBMinus", 11) != 0)
        break;
      switch (RuleIdentifier[12]) {
      default: break;
      case 'A':	 // 1 string to match.
        return 12;	 // "AMinusBMinusA"
      case 'C':	 // 1 string to match.
        return 9;	 // "AMinusBMinusC"
      }
      break;
    case 'a':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "dd_of_vscale", 12) != 0)
        break;
      return 43;	 // "add_of_vscale"
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ommute_shift", 12) != 0)
        break;
      return 179;	 // "commute_shift"
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "oldable_fneg", 12) != 0)
        break;
      return 248;	 // "foldable_fneg"
    case 'l':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "oad_and_mask", 12) != 0)
        break;
      return 75;	 // "load_and_mask"
    case 'm':	 // 3 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'a':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "tch_selects", 11) != 0)
          break;
        return 132;	 // "match_selects"
      case 'e':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "rge_unmerge", 11) != 0)
          break;
        return 226;	 // "merge_unmerge"
      case 'u':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "l_of_vscale", 11) != 0)
          break;
        return 44;	 // "mul_of_vscale"
      }
      break;
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "edundant_and", 12) != 0)
        break;
      return 133;	 // "redundant_and"
    case 's':	 // 5 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'a':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "me_val_zero", 11) != 0)
          break;
        return 92;	 // "same_val_zero"
      case 'd':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "iv_by_const", 11) != 0)
          break;
        return 206;	 // "sdiv_by_const"
      case 'h':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "l_of_vscale", 11) != 0)
          break;
        return 45;	 // "shl_of_vscale"
      case 'r':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "em_by_const", 11) != 0)
          break;
        return 202;	 // "srem_by_const"
      case 'u':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "b_of_vscale", 11) != 0)
          break;
        return 46;	 // "sub_of_vscale"
      }
      break;
    case 'u':	 // 4 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'd':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "iv_by_const", 11) != 0)
          break;
        return 205;	 // "udiv_by_const"
      case 'n':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+2, "merge_", 6) != 0)
          break;
        switch (RuleIdentifier[8]) {
        default: break;
        case 'm':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+9, "erge", 4) != 0)
            break;
          return 225;	 // "unmerge_merge"
        case 'u':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+9, "ndef", 4) != 0)
            break;
          return 228;	 // "unmerge_undef"
        }
        break;
      case 'r':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "em_by_const", 11) != 0)
          break;
        return 201;	 // "urem_by_const"
      }
      break;
    }
    break;
  case 14:	 // 17 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'A':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'M':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "inusC1PlusC2", 12) != 0)
          break;
        return 18;	 // "AMinusC1PlusC2"
      case 'P':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "lusC1MinusC2", 12) != 0)
          break;
        return 14;	 // "APlusC1MinusC2"
      }
      break;
    case 'C':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "2MinusAPlusC1", 13) != 0)
        break;
      return 15;	 // "C2MinusAPlusC1"
    case 'N':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "otAPlusNegOne", 13) != 0)
        break;
      return 13;	 // "NotAPlusNegOne"
    case 'a':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "nyext_of_", 9) != 0)
        break;
      switch (RuleIdentifier[10]) {
      default: break;
      case 's':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+11, "ext", 3) != 0)
          break;
        return 58;	 // "anyext_of_sext"
      case 'z':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+11, "ext", 3) != 0)
          break;
        return 57;	 // "anyext_of_zext"
      }
      break;
    case 'b':	 // 3 strings to match.
      if (RuleIdentifier[1] != 'i')
        break;
      switch (RuleIdentifier[2]) {
      default: break;
      case 'n':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+3, "op_", 3) != 0)
          break;
        switch (RuleIdentifier[6]) {
        default: break;
        case 's':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+7, "ame_val", 7) != 0)
            break;
          return 91;	 // "binop_same_val"
        case 'w':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+7, "ith_neg", 7) != 0)
            break;
          return 245;	 // "binop_with_neg"
        }
        break;
      case 't':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "reverse_shl", 11) != 0)
          break;
        return 177;	 // "bitreverse_shl"
      }
      break;
    case 'f':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'a':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "bs_fneg_fold", 12) != 0)
          break;
        return 188;	 // "fabs_fneg_fold"
      case 'n':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "eg_fneg_fold", 12) != 0)
          break;
        return 98;	 // "fneg_fneg_fold"
      }
      break;
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ul_by_neg_one", 13) != 0)
        break;
      return 23;	 // "mul_by_neg_one"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "eassoc_ptradd", 13) != 0)
        break;
      return 114;	 // "reassoc_ptradd"
    case 's':	 // 3 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'e':	 // 2 strings to match.
        switch (RuleIdentifier[2]) {
        default: break;
        case 'l':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+3, "ect_of_zext", 11) != 0)
            break;
          return 60;	 // "select_of_zext"
        case 'x':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+3, "t_of_anyext", 11) != 0)
            break;
          return 55;	 // "sext_of_anyext"
        }
        break;
      case 'h':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "ifts_too_big", 12) != 0)
          break;
        return 113;	 // "shifts_too_big"
      }
      break;
    case 'z':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ext_of_anyext", 13) != 0)
        break;
      return 53;	 // "zext_of_anyext"
    }
    break;
  case 15:	 // 12 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'A':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'M':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "inusC1MinusC2", 13) != 0)
          break;
        return 16;	 // "AMinusC1MinusC2"
      case 'P':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "lusZeroMinusB", 13) != 0)
          break;
        return 3;	 // "APlusZeroMinusB"
      }
      break;
    case 'C':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "1Minus2MinusC2", 14) != 0)
        break;
      return 17;	 // "C1Minus2MinusC2"
    case 'Z':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "eroMinusAPlusB", 14) != 0)
        break;
      return 2;	 // "ZeroMinusAPlusB"
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "itreverse_lshr", 14) != 0)
        break;
      return 178;	 // "bitreverse_lshr"
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "xtending_loads", 14) != 0)
        break;
      return 74;	 // "extending_loads"
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "dempotent_prop", 14) != 0)
        break;
      return 24;	 // "idempotent_prop"
    case 'l':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "oad_or_combine", 14) != 0)
        break;
      return 168;	 // "load_or_combine"
    case 'n':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "arrow_binop_or", 14) != 0)
        break;
      return 68;	 // "narrow_binop_or"
    case 'o':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "verlapping_and", 14) != 0)
        break;
      return 158;	 // "overlapping_and"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "elect_same_val", 14) != 0)
        break;
      return 89;	 // "select_same_val"
    case 'z':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ext_trunc_fold", 14) != 0)
        break;
      return 137;	 // "zext_trunc_fold"
    }
    break;
  case 16:	 // 15 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'A':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "MinusZeroMinusB", 15) != 0)
        break;
      return 11;	 // "AMinusZeroMinusB"
    case 'a':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nyext_of_anyext", 15) != 0)
        break;
      return 56;	 // "anyext_of_anyext"
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "lamp_i64_to_i16", 15) != 0)
        break;
      return 247;	 // "clamp_i64_to_i16"
    case 'n':	 // 5 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "arrow_binop_", 12) != 0)
        break;
      switch (RuleIdentifier[13]) {
      default: break;
      case 'a':	 // 2 strings to match.
        switch (RuleIdentifier[14]) {
        default: break;
        case 'd':	 // 1 string to match.
          if (RuleIdentifier[15] != 'd')
            break;
          return 64;	 // "narrow_binop_add"
        case 'n':	 // 1 string to match.
          if (RuleIdentifier[15] != 'd')
            break;
          return 67;	 // "narrow_binop_and"
        }
        break;
      case 'm':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+14, "ul", 2) != 0)
          break;
        return 66;	 // "narrow_binop_mul"
      case 's':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+14, "ub", 2) != 0)
          break;
        return 65;	 // "narrow_binop_sub"
      case 'x':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+14, "or", 2) != 0)
          break;
        return 69;	 // "narrow_binop_xor"
      }
      break;
    case 's':	 // 4 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'e':	 // 3 strings to match.
        if (memcmp(RuleIdentifier.data()+2, "lect_", 5) != 0)
          break;
        switch (RuleIdentifier[7]) {
        default: break;
        case 'o':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+8, "f_anyext", 8) != 0)
            break;
          return 61;	 // "select_of_anyext"
        case 't':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+8, "o_minmax", 8) != 0)
            break;
          return 209;	 // "select_to_minmax"
        case 'u':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+8, "ndef_cmp", 8) != 0)
            break;
          return 129;	 // "select_undef_cmp"
        }
        break;
      case 'u':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "b_one_from_sub", 14) != 0)
          break;
        return 244;	 // "sub_one_from_sub"
      }
      break;
    case 't':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "runcate_of_", 11) != 0)
        break;
      switch (RuleIdentifier[12]) {
      default: break;
      case 's':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+13, "ext", 3) != 0)
          break;
        return 50;	 // "truncate_of_sext"
      case 'z':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+13, "ext", 3) != 0)
          break;
        return 49;	 // "truncate_of_zext"
      }
      break;
    case 'u':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ndef_to_fp_zero", 15) != 0)
        break;
      return 77;	 // "undef_to_fp_zero"
    }
    break;
  case 17:	 // 14 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'A':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "PlusBMinus", 10) != 0)
        break;
      switch (RuleIdentifier[11]) {
      default: break;
      case 'A':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+12, "plusC", 5) != 0)
          break;
        return 8;	 // "APlusBMinusAplusC"
      case 'C':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+12, "PlusA", 5) != 0)
          break;
        return 10;	 // "APlusBMinusCPlusA"
      }
      break;
    case 'a':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'd':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "d_p2i_to_ptradd", 15) != 0)
          break;
        return 22;	 // "add_p2i_to_ptradd"
      case 'n':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "yext_trunc_fold", 15) != 0)
          break;
        return 97;	 // "anyext_trunc_fold"
      }
      break;
    case 'c':	 // 3 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'a':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+2, "nonicalize_", 11) != 0)
          break;
        switch (RuleIdentifier[13]) {
        default: break;
        case 'f':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+14, "cmp", 3) != 0)
            break;
          return 118;	 // "canonicalize_fcmp"
        case 'i':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+14, "cmp", 3) != 0)
            break;
          return 117;	 // "canonicalize_icmp"
        }
        break;
      case 'o':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "nstant_fold_fma", 15) != 0)
          break;
        return 186;	 // "constant_fold_fma"
      }
      break;
    case 'd':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "iv_rem_to_divrem", 16) != 0)
        break;
      return 169;	 // "div_rem_to_divrem"
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "rase_undef_store", 16) != 0)
        break;
      return 87;	 // "erase_undef_store"
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "tr_add_with_zero", 16) != 0)
        break;
      return 165;	 // "ptr_add_with_zero"
    case 's':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'e':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "lect_to_iminmax", 15) != 0)
          break;
        return 131;	 // "select_to_iminmax"
      case 'h':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "ift_immed_chain", 15) != 0)
          break;
        return 166;	 // "shift_immed_chain"
      }
      break;
    case 'u':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'n':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "def_to_int_zero", 15) != 0)
          break;
        return 78;	 // "undef_to_int_zero"
      case 'r':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "em_pow2_to_mask", 15) != 0)
          break;
        return 136;	 // "urem_pow2_to_mask"
      }
      break;
    }
    break;
  case 18:	 // 13 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'A':	 // 3 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'M':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+2, "inusBPlus", 9) != 0)
          break;
        switch (RuleIdentifier[11]) {
        default: break;
        case 'B':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+12, "MinusC", 6) != 0)
            break;
          return 7;	 // "AMinusBPlusBMinusC"
        case 'C':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+12, "MinusA", 6) != 0)
            break;
          return 6;	 // "AMinusBPlusCMinusA"
        }
        break;
      case 'P':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "lusBMinusCMinusB", 16) != 0)
          break;
        return 0;	 // "APlusBMinusCMinusB"
      }
      break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_left_to_zero", 17) != 0)
        break;
      return 93;	 // "binop_left_to_zero"
    case 'c':	 // 4 strings to match.
      if (RuleIdentifier[1] != 'o')
        break;
      switch (RuleIdentifier[2]) {
      default: break;
      case 'm':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+3, "bine_", 5) != 0)
          break;
        switch (RuleIdentifier[8]) {
        default: break;
        case 'm':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+9, "inmax_nan", 9) != 0)
            break;
          return 162;	 // "combine_minmax_nan"
        case 'o':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+9, "r_s64_s32", 9) != 0)
            break;
          return 252;	 // "combine_or_s64_s32"
        }
        break;
      case 'n':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+3, "stant_fold_f", 12) != 0)
          break;
        switch (RuleIdentifier[15]) {
        default: break;
        case 'a':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+16, "bs", 2) != 0)
            break;
          return 143;	 // "constant_fold_fabs"
        case 'n':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+16, "eg", 2) != 0)
            break;
          return 142;	 // "constant_fold_fneg"
        }
        break;
      }
      break;
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "xpand_const_fpowi", 17) != 0)
        break;
      return 163;	 // "expand_const_fpowi"
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ptrunc_fpext_fold", 17) != 0)
        break;
      return 106;	 // "fptrunc_fpext_fold"
    case 's':	 // 2 strings to match.
      if (RuleIdentifier[1] != 'e')
        break;
      switch (RuleIdentifier[2]) {
      default: break;
      case 'l':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "ect_of_truncate", 15) != 0)
          break;
        return 62;	 // "select_of_truncate"
      case 'x':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "t_inreg_of_load", 15) != 0)
          break;
        return 126;	 // "sext_inreg_of_load"
      }
      break;
    case 't':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "runcate_of_anyext", 17) != 0)
        break;
      return 51;	 // "truncate_of_anyext"
    }
    break;
  case 19:	 // 19 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'A':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "MinusBMinusCMinusC", 18) != 0)
        break;
      return 1;	 // "AMinusBMinusCMinusC"
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_right_to_zero", 18) != 0)
        break;
      return 94;	 // "binop_right_to_zero"
    case 'c':	 // 7 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "onst", 4) != 0)
        break;
      switch (RuleIdentifier[5]) {
      default: break;
      case '_':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+6, "ptradd_to_i2p", 13) != 0)
          break;
        return 157;	 // "const_ptradd_to_i2p"
      case 'a':	 // 6 strings to match.
        if (memcmp(RuleIdentifier.data()+6, "nt_fold_", 8) != 0)
          break;
        switch (RuleIdentifier[14]) {
        default: break;
        case 'b':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+15, "inop", 4) != 0)
            break;
          return 184;	 // "constant_fold_binop"
        case 'f':	 // 5 strings to match.
          switch (RuleIdentifier[15]) {
          default: break;
          case 'c':	 // 1 string to match.
            if (memcmp(RuleIdentifier.data()+16, "eil", 3) != 0)
              break;
            return 148;	 // "constant_fold_fceil"
          case 'l':	 // 1 string to match.
            if (memcmp(RuleIdentifier.data()+16, "og2", 3) != 0)
              break;
            return 145;	 // "constant_fold_flog2"
          case 'p':	 // 1 string to match.
            if (memcmp(RuleIdentifier.data()+16, "ext", 3) != 0)
              break;
            return 147;	 // "constant_fold_fpext"
          case 'r':	 // 1 string to match.
            if (memcmp(RuleIdentifier.data()+16, "int", 3) != 0)
              break;
            return 153;	 // "constant_fold_frint"
          case 's':	 // 1 string to match.
            if (memcmp(RuleIdentifier.data()+16, "qrt", 3) != 0)
              break;
            return 144;	 // "constant_fold_fsqrt"
          }
          break;
        }
        break;
      }
      break;
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "xtend_through_phis", 18) != 0)
        break;
      return 110;	 // "extend_through_phis"
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nteger_of_truncate", 18) != 0)
        break;
      return 70;	 // "integer_of_truncate"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "erge_of_x_and_zero", 18) != 0)
        break;
      return 232;	 // "merge_of_x_and_zero"
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "tr_add_immed_chain", 18) != 0)
        break;
      return 116;	 // "ptr_add_immed_chain"
    case 'r':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'e':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "assoc_comm_binops", 17) != 0)
          break;
        return 115;	 // "reassoc_comm_binops"
      case 'i':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "ght_identity_zero", 17) != 0)
          break;
        return 90;	 // "right_identity_zero"
      }
      break;
    case 's':	 // 3 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'e':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "lect_constant_cmp", 17) != 0)
          break;
        return 130;	 // "select_constant_cmp"
      case 'i':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+2, "mplify_", 7) != 0)
          break;
        switch (RuleIdentifier[9]) {
        default: break;
        case 'a':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+10, "dd_to_sub", 9) != 0)
            break;
          return 111;	 // "simplify_add_to_sub"
        case 'n':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+10, "eg_minmax", 9) != 0)
            break;
          return 215;	 // "simplify_neg_minmax"
        }
        break;
      }
      break;
    case 'u':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nary_undef_to_zero", 18) != 0)
        break;
      return 82;	 // "unary_undef_to_zero"
    }
    break;
  case 20:	 // 8 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'a':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nd_or_disjoint_mask", 19) != 0)
        break;
      return 191;	 // "and_or_disjoint_mask"
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "itcast_bitcast_fold", 19) != 0)
        break;
      return 105;	 // "bitcast_bitcast_fold"
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "onstant_fold_ffloor", 19) != 0)
        break;
      return 149;	 // "constant_fold_ffloor"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "erge_of_x_and_undef", 19) != 0)
        break;
      return 231;	 // "merge_of_x_and_undef"
    case 'r':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "edu", 3) != 0)
        break;
      switch (RuleIdentifier[4]) {
      default: break;
      case 'c':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+5, "e_shl_of_extend", 15) != 0)
          break;
        return 127;	 // "reduce_shl_of_extend"
      case 'n':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+5, "dant_sext_inreg", 15) != 0)
          break;
        return 134;	 // "redundant_sext_inreg"
      }
      break;
    case 'u':	 // 2 strings to match.
      if (RuleIdentifier[1] != 'n')
        break;
      switch (RuleIdentifier[2]) {
      default: break;
      case 'a':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "ry_undef_to_undef", 17) != 0)
          break;
        return 83;	 // "unary_undef_to_undef"
      case 'm':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "erge_zext_to_zext", 17) != 0)
          break;
        return 230;	 // "unmerge_zext_to_zext"
      }
      break;
    }
    break;
  case 21:	 // 10 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 4 strings to match.
      if (RuleIdentifier[1] != 'o')
        break;
      switch (RuleIdentifier[2]) {
      default: break;
      case 'm':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+3, "bine_", 5) != 0)
          break;
        switch (RuleIdentifier[8]) {
        default: break;
        case 'b':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+9, "uild_unmerge", 12) != 0)
            break;
          return 233;	 // "combine_build_unmerge"
        case 'c':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+9, "oncat_vector", 12) != 0)
            break;
          return 216;	 // "combine_concat_vector"
        }
        break;
      case 'n':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+3, "stant_fold_", 11) != 0)
          break;
        switch (RuleIdentifier[14]) {
        default: break;
        case 'c':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+15, "ast_op", 6) != 0)
            break;
          return 187;	 // "constant_fold_cast_op"
        case 'f':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+15, "ptrunc", 6) != 0)
            break;
          return 146;	 // "constant_fold_fptrunc"
        }
        break;
      }
      break;
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "div_repeated_divison", 20) != 0)
        break;
      return 207;	 // "fdiv_repeated_divison"
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nsert_vector_elt_oob", 20) != 0)
        break;
      return 30;	 // "insert_vector_elt_oob"
    case 'l':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "shr_of_trunc_of_lshr", 20) != 0)
        break;
      return 240;	 // "lshr_of_trunc_of_lshr"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_one_fp", 20) != 0)
        break;
      return 100;	 // "right_identity_one_fp"
    case 'u':	 // 2 strings to match.
      if (RuleIdentifier[1] != 'n')
        break;
      switch (RuleIdentifier[2]) {
      default: break;
      case 'd':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "ef_to_negative_one", 18) != 0)
          break;
        return 79;	 // "undef_to_negative_one"
      case 'm':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "erge_dead_to_trunc", 18) != 0)
          break;
        return 229;	 // "unmerge_dead_to_trunc"
      }
      break;
    }
    break;
  case 22:	 // 13 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 2 strings to match.
      if (RuleIdentifier[1] != 'o')
        break;
      switch (RuleIdentifier[2]) {
      default: break;
      case 'm':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "bine_shuffle_concat", 19) != 0)
          break;
        return 220;	 // "combine_shuffle_concat"
      case 'n':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "stant_fold_fp_binop", 19) != 0)
          break;
        return 185;	 // "constant_fold_fp_binop"
      }
      break;
    case 'f':	 // 4 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'o':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "ld_binop_into_select", 20) != 0)
          break;
        return 200;	 // "fold_binop_into_select"
      case 'u':	 // 3 strings to match.
        if (memcmp(RuleIdentifier.data()+2, "nnel_shift_", 11) != 0)
          break;
        switch (RuleIdentifier[13]) {
        default: break;
        case 'l':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+14, "eft_zero", 8) != 0)
            break;
          return 173;	 // "funnel_shift_left_zero"
        case 'o':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+14, "vershift", 8) != 0)
            break;
          return 174;	 // "funnel_shift_overshift"
        case 't':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+14, "o_rotate", 8) != 0)
            break;
          return 171;	 // "funnel_shift_to_rotate"
        }
        break;
      }
      break;
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "cmp_to_lhs_known_bits", 21) != 0)
        break;
      return 120;	 // "icmp_to_lhs_known_bits"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "atch_subo_no_overflow", 21) != 0)
        break;
      return 235;	 // "match_subo_no_overflow"
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ropagate_undef_any_op", 21) != 0)
        break;
      return 84;	 // "propagate_undef_any_op"
    case 'r':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'e':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "dundant_neg_operands", 20) != 0)
          break;
        return 190;	 // "redundant_neg_operands"
      case 'i':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "ght_identity_one_int", 20) != 0)
          break;
        return 99;	 // "right_identity_one_int"
      }
      break;
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "hl_ashr_to_sext_inreg", 21) != 0)
        break;
      return 124;	 // "shl_ashr_to_sext_inreg"
    case 't':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "runc_buildvector_fold", 21) != 0)
        break;
      return 103;	 // "trunc_buildvector_fold"
    }
    break;
  case 23:	 // 7 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "uildvector_of_truncate", 22) != 0)
        break;
      return 63;	 // "buildvector_of_truncate"
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "tlz_zero_undef_to_ctls", 22) != 0)
        break;
      return 242;	 // "ctlz_zero_undef_to_ctls"
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "unnel_shift_right_zero", 22) != 0)
        break;
      return 172;	 // "funnel_shift_right_zero"
    case 'i':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "tof_const_zero_fold_", 20) != 0)
        break;
      switch (RuleIdentifier[21]) {
      default: break;
      case 's':	 // 1 string to match.
        if (RuleIdentifier[22] != 'i')
          break;
        return 155;	 // "itof_const_zero_fold_si"
      case 'u':	 // 1 string to match.
        if (RuleIdentifier[22] != 'i')
          break;
        return 156;	 // "itof_const_zero_fold_ui"
      }
      break;
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ropagate_undef_all_ops", 22) != 0)
        break;
      return 85;	 // "propagate_undef_all_ops"
    case 't':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "runcusatu_to_fptouisat", 22) != 0)
        break;
      return 239;	 // "truncusatu_to_fptouisat"
    }
    break;
  case 24:	 // 7 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_left_undef_to_zero", 23) != 0)
        break;
      return 80;	 // "binop_left_undef_to_zero"
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "onstant_fold_fnearbyint", 23) != 0)
        break;
      return 154;	 // "constant_fold_fnearbyint"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "atch_extract_of_element", 23) != 0)
        break;
      return 29;	 // "match_extract_of_element"
    case 'n':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "arrow_binop_feeding_and", 23) != 0)
        break;
      return 128;	 // "narrow_binop_feeding_and"
    case 's':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "ext_inreg_", 10) != 0)
        break;
      switch (RuleIdentifier[11]) {
      default: break;
      case 'o':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+12, "f_sext_inreg", 12) != 0)
          break;
        return 59;	 // "sext_inreg_of_sext_inreg"
      case 't':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+12, "o_zext_inreg", 12) != 0)
          break;
        return 138;	 // "sext_inreg_to_zext_inreg"
      }
      break;
    case 'x':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "or_of_and_with_same_reg", 23) != 0)
        break;
      return 164;	 // "xor_of_and_with_same_reg"
    }
    break;
  case 25:	 // 7 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 3 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'i':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+2, "tfield_extract_from_", 20) != 0)
          break;
        switch (RuleIdentifier[22]) {
        default: break;
        case 'a':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+23, "nd", 2) != 0)
            break;
          return 181;	 // "bitfield_extract_from_and"
        case 's':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+23, "hr", 2) != 0)
            break;
          return 182;	 // "bitfield_extract_from_shr"
        }
        break;
      case 'u':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "ildvector_identity_fold", 23) != 0)
          break;
        return 102;	 // "buildvector_identity_fold"
      }
      break;
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ombine_shuffle_undef_rhs", 24) != 0)
        break;
      return 221;	 // "combine_shuffle_undef_rhs"
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "xtract_vec_elt_build_vec", 24) != 0)
        break;
      return 72;	 // "extract_vec_elt_build_vec"
    case 'n':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "eg_and_one_to_sext_inreg", 24) != 0)
        break;
      return 125;	 // "neg_and_one_to_sext_inreg"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_neg_one_fp", 24) != 0)
        break;
      return 109;	 // "right_identity_neg_one_fp"
    }
    break;
  case 26:	 // 4 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_right_undef_to_undef", 25) != 0)
        break;
      return 81;	 // "binop_right_undef_to_undef"
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ommute_fp_constant_to_rhs", 25) != 0)
        break;
      return 212;	 // "commute_fp_constant_to_rhs"
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "unnel_shift_from_or_shift", 25) != 0)
        break;
      return 170;	 // "funnel_shift_from_or_shift"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_neg_zero_fp", 25) != 0)
        break;
      return 107;	 // "right_identity_neg_zero_fp"
    }
    break;
  case 27:	 // 6 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "om", 2) != 0)
        break;
      switch (RuleIdentifier[3]) {
      default: break;
      case 'b':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+4, "ine_use_vector_truncate", 23) != 0)
          break;
        return 223;	 // "combine_use_vector_truncate"
      case 'm':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+4, "ute_int_constant_to_rhs", 23) != 0)
          break;
        return 211;	 // "commute_int_constant_to_rhs"
      }
      break;
    case 'd':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ouble_icmp_zero_or_combine", 26) != 0)
        break;
      return 122;	 // "double_icmp_zero_or_combine"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "edundant_binop_in_equality", 26) != 0)
        break;
      return 123;	 // "redundant_binop_in_equality"
    case 't':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "runc_lshr_buildvector_fold", 26) != 0)
        break;
      return 104;	 // "trunc_lshr_buildvector_fold"
    case 'u':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nmerge_anyext_build_vector", 26) != 0)
        break;
      return 224;	 // "unmerge_anyext_build_vector"
    }
    break;
  case 28:	 // 5 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ombine_or_s64_with_s32_mask", 27) != 0)
        break;
      return 250;	 // "combine_or_s64_with_s32_mask"
    case 'd':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ouble_icmp_zero_and_combine", 27) != 0)
        break;
      return 121;	 // "double_icmp_zero_and_combine"
    case 'o':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "pt_brcond_by_inverting_cond", 27) != 0)
        break;
      return 141;	 // "opt_brcond_by_inverting_cond"
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ropagate_undef_shuffle_mask", 27) != 0)
        break;
      return 86;	 // "propagate_undef_shuffle_mask"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "hift_of_shifted_logic_chain", 27) != 0)
        break;
      return 167;	 // "shift_of_shifted_logic_chain"
    }
    break;
  case 29:	 // 7 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "itfield_extract_from_shr_and", 28) != 0)
        break;
      return 183;	 // "bitfield_extract_from_shr_and"
    case 'c':	 // 5 strings to match.
      if (RuleIdentifier[1] != 'o')
        break;
      switch (RuleIdentifier[2]) {
      default: break;
      case 'm':	 // 3 strings to match.
        if (memcmp(RuleIdentifier.data()+3, "bine_", 5) != 0)
          break;
        switch (RuleIdentifier[8]) {
        default: break;
        case 'a':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+9, "nd_s64_with_s32_mask", 20) != 0)
            break;
          return 251;	 // "combine_and_s64_with_s32_mask"
        case 'e':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+9, "xtracted_vector_load", 20) != 0)
            break;
          return 76;	 // "combine_extracted_vector_load"
        case 's':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+9, "huffle_disjoint_mask", 20) != 0)
            break;
          return 222;	 // "combine_shuffle_disjoint_mask"
        }
        break;
      case 'n':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+3, "stant_fold_intrinsic_", 21) != 0)
          break;
        switch (RuleIdentifier[24]) {
        default: break;
        case 'r':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+25, "ound", 4) != 0)
            break;
          return 151;	 // "constant_fold_intrinsic_round"
        case 't':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+25, "runc", 4) != 0)
            break;
          return 150;	 // "constant_fold_intrinsic_trunc"
        }
        break;
      }
      break;
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "cmp_to_true_false_known_bits", 28) != 0)
        break;
      return 119;	 // "icmp_to_true_false_known_bits"
    }
    break;
  case 30:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "reeze_of_non_undef_non_poison", 29) != 0)
        break;
      return 47;	 // "freeze_of_non_undef_non_poison"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_neg_zero_fp_nsz", 29) != 0)
        break;
      return 108;	 // "right_identity_neg_zero_fp_nsz"
    }
    break;
  case 31:	 // 2 strings to match.
    if (memcmp(RuleIdentifier.data()+0, "insert_vector_element_", 22) != 0)
      break;
    switch (RuleIdentifier[22]) {
    default: break;
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+23, "lt_undef", 8) != 0)
        break;
      return 28;	 // "insert_vector_element_elt_undef"
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+23, "dx_undef", 8) != 0)
        break;
      return 27;	 // "insert_vector_element_idx_undef"
    }
    break;
  case 32:	 // 4 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "itfield_extract_from_sext_inreg", 31) != 0)
        break;
      return 180;	 // "bitfield_extract_from_sext_inreg"
    case 'c':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "ombine_f", 8) != 0)
        break;
      switch (RuleIdentifier[9]) {
      default: break;
      case 'a':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+10, "dd_fmul_to_fmad_or_fma", 22) != 0)
          break;
        return 192;	 // "combine_fadd_fmul_to_fmad_or_fma"
      case 's':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+10, "ub_fmul_to_fmad_or_fma", 22) != 0)
          break;
        return 196;	 // "combine_fsub_fmul_to_fmad_or_fma"
      }
      break;
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "xtract_vector_element_not_const", 31) != 0)
        break;
      return 31;	 // "extract_vector_element_not_const"
    }
    break;
  case 33:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "constant_fold_intrinsic_roundeven", 33) != 0)
      break;
    return 152;	 // "constant_fold_intrinsic_roundeven"
  case 34:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ombine_fmul_with_select_to_fldexp", 33) != 0)
        break;
      return 246;	 // "combine_fmul_with_select_to_fldexp"
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "xtract_all_elts_from_build_vector", 33) != 0)
        break;
      return 73;	 // "extract_all_elts_from_build_vector"
    }
    break;
  case 35:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "extract_vector_element_build_vector", 35) != 0)
      break;
    return 33;	 // "extract_vector_element_build_vector"
  case 36:	 // 4 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "ombine_", 7) != 0)
        break;
      switch (RuleIdentifier[8]) {
      default: break;
      case 'f':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+9, "add_fma_fmul_to_fmad_or_fma", 27) != 0)
          break;
        return 194;	 // "combine_fadd_fma_fmul_to_fmad_or_fma"
      case 'i':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+9, "nsert_vec_elts_build_vector", 27) != 0)
          break;
        return 71;	 // "combine_insert_vec_elts_build_vector"
      }
      break;
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nsert_extract_vec_elt_out_of_bounds", 35) != 0)
        break;
      return 88;	 // "insert_extract_vec_elt_out_of_bounds"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "atch_extract_of_element_undef_index", 35) != 0)
        break;
      return 26;	 // "match_extract_of_element_undef_index"
    }
    break;
  case 37:	 // 4 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ombine_fsub_fneg_fmul_to_fmad_or_fma", 36) != 0)
        break;
      return 197;	 // "combine_fsub_fneg_fmul_to_fmad_or_fma"
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "xtract_vector_element_shuffle_vector", 36) != 0)
        break;
      return 41;	 // "extract_vector_element_shuffle_vector"
    case 'h':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "oist_logic_op_with_same_opcode_hands", 36) != 0)
        break;
      return 112;	 // "hoist_logic_op_with_same_opcode_hands"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "atch_extract_of_element_undef_vector", 36) != 0)
        break;
      return 25;	 // "match_extract_of_element_undef_vector"
    }
    break;
  case 38:	 // 3 strings to match.
    if (memcmp(RuleIdentifier.data()+0, "combine_", 8) != 0)
      break;
    switch (RuleIdentifier[8]) {
    default: break;
    case 'f':	 // 2 strings to match.
      switch (RuleIdentifier[9]) {
      default: break;
      case 'a':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+10, "dd_fpext_fmul_to_fmad_or_fma", 28) != 0)
          break;
        return 193;	 // "combine_fadd_fpext_fmul_to_fmad_or_fma"
      case 's':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+10, "ub_fpext_fmul_to_fmad_or_fma", 28) != 0)
          break;
        return 198;	 // "combine_fsub_fpext_fmul_to_fmad_or_fma"
      }
      break;
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+9, "huffle_vector_to_build_vector", 29) != 0)
        break;
      return 249;	 // "combine_shuffle_vector_to_build_vector"
    }
    break;
  case 40:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "extract_vector_element_different_indices", 40) != 0)
      break;
    return 32;	 // "extract_vector_element_different_indices"
  case 42:	 // 9 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ombine_fadd_fpext_fma_fmul_to_fmad_or_fma", 41) != 0)
        break;
      return 195;	 // "combine_fadd_fpext_fma_fmul_to_fmad_or_fma"
    case 'e':	 // 7 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "xtract_vector_element_build_vector_trunc", 40) != 0)
        break;
      switch (RuleIdentifier[41]) {
      default: break;
      case '2':	 // 1 string to match.
        return 34;	 // "extract_vector_element_build_vector_trunc2"
      case '3':	 // 1 string to match.
        return 35;	 // "extract_vector_element_build_vector_trunc3"
      case '4':	 // 1 string to match.
        return 36;	 // "extract_vector_element_build_vector_trunc4"
      case '5':	 // 1 string to match.
        return 37;	 // "extract_vector_element_build_vector_trunc5"
      case '6':	 // 1 string to match.
        return 38;	 // "extract_vector_element_build_vector_trunc6"
      case '7':	 // 1 string to match.
        return 39;	 // "extract_vector_element_build_vector_trunc7"
      case '8':	 // 1 string to match.
        return 40;	 // "extract_vector_element_build_vector_trunc8"
      }
      break;
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "unnel_shift_or_shift_to_funnel_shift_left", 41) != 0)
        break;
      return 175;	 // "funnel_shift_or_shift_to_funnel_shift_left"
    }
    break;
  case 43:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ombine_fsub_fpext_fneg_fmul_to_fmad_or_fma", 42) != 0)
        break;
      return 199;	 // "combine_fsub_fpext_fneg_fmul_to_fmad_or_fma"
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "unnel_shift_or_shift_to_funnel_shift_right", 42) != 0)
        break;
      return 176;	 // "funnel_shift_or_shift_to_funnel_shift_right"
    }
    break;
  case 44:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "insert_vector_element_extract_vector_element", 44) != 0)
      break;
    return 42;	 // "insert_vector_element_extract_vector_element"
  case 46:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "push_freeze_to_prevent_poison_from_propagating", 46) != 0)
      break;
    return 48;	 // "push_freeze_to_prevent_poison_from_propagating"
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
    return {{0, 253}};
  }
  const auto I = getRuleIdxForIdentifier(RangePair.first);
  if (!I)
    return std::nullopt;
  return {{*I, *I + 1}};
}

bool AMDGPUPreLegalizerCombinerImplRuleConfig::setRuleEnabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.reset(I);
  return true;
}

bool AMDGPUPreLegalizerCombinerImplRuleConfig::setRuleDisabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.set(I);
  return true;
}

static std::vector<std::string> AMDGPUPreLegalizerCombinerOption;
static cl::list<std::string> AMDGPUPreLegalizerCombinerDisableOption(
    "amdgpuprelegalizercombiner-disable-rule",
    cl::desc("Disable one or more combiner rules temporarily in the AMDGPUPreLegalizerCombiner pass"),
    cl::CommaSeparated,
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &Str) {
      AMDGPUPreLegalizerCombinerOption.push_back(Str);
    }));
static cl::list<std::string> AMDGPUPreLegalizerCombinerOnlyEnableOption(
    "amdgpuprelegalizercombiner-only-enable-rule",
    cl::desc("Disable all rules in the AMDGPUPreLegalizerCombiner pass then re-enable the specified ones"),
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &CommaSeparatedArg) {
      StringRef Str = CommaSeparatedArg;
      AMDGPUPreLegalizerCombinerOption.push_back("*");
      do {
        auto X = Str.split(",");
        AMDGPUPreLegalizerCombinerOption.push_back(("!" + X.first).str());
        Str = X.second;
      } while (!Str.empty());
    }));


bool AMDGPUPreLegalizerCombinerImplRuleConfig::isRuleEnabled(unsigned RuleID) const {
    return  !DisabledRules.test(RuleID);
}
bool AMDGPUPreLegalizerCombinerImplRuleConfig::parseCommandLineOption() {
  for (StringRef Identifier : AMDGPUPreLegalizerCombinerOption) {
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
computeAvailableModuleFeatures(const AMDGPUSubtarget *Subtarget) const;
PredicateBitset
computeAvailableFunctionFeatures(const AMDGPUSubtarget *Subtarget,
                                 const MachineFunction *MF) const;
void setupGeneratedPerFunctionState(MachineFunction &MF) override;

#endif // GET_GICOMBINER_CLASS_MEMBERS

#ifdef GET_GICOMBINER_CLASS_MEMBERS

  mutable MatcherState State;
  typedef ComplexRendererFns(AMDGPUPreLegalizerCombinerImpl::*ComplexMatcherMemFn)(MachineOperand &) const;
  typedef void(AMDGPUPreLegalizerCombinerImpl::*CustomRendererFn)(MachineInstrBuilder &, const MachineInstr &, int) const;
  const ExecInfoTy<PredicateBitset, ComplexMatcherMemFn, CustomRendererFn> ExecInfo;
  static AMDGPUPreLegalizerCombinerImpl::ComplexMatcherMemFn ComplexPredicateFns[];
  static AMDGPUPreLegalizerCombinerImpl::CustomRendererFn CustomRenderers[];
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
};

PredicateBitset AMDGPUPreLegalizerCombinerImpl::
computeAvailableModuleFeatures(const AMDGPUSubtarget *Subtarget) const {
  PredicateBitset Features{};
  return Features;
}

void AMDGPUPreLegalizerCombinerImpl::setupGeneratedPerFunctionState(MachineFunction &MF) {
  AvailableFunctionFeatures = computeAvailableFunctionFeatures((const AMDGPUSubtarget *)&MF.getSubtarget(), &MF);
}
PredicateBitset AMDGPUPreLegalizerCombinerImpl::
computeAvailableFunctionFeatures(const AMDGPUSubtarget *Subtarget, const MachineFunction *MF) const {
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

AMDGPUPreLegalizerCombinerImpl::ComplexMatcherMemFn
AMDGPUPreLegalizerCombinerImpl::ComplexPredicateFns[] = {
  nullptr, // GICP_Invalid
};

enum {
  GICXXPred_MI_Predicate_GICombiner0 = GICXXPred_Invalid + 1,
  GICXXPred_MI_Predicate_GICombiner1,
  GICXXPred_MI_Predicate_GICombiner2,
  GICXXPred_MI_Predicate_GICombiner3,
  GICXXPred_MI_Predicate_GICombiner4,
  GICXXPred_MI_Predicate_GICombiner5,
  GICXXPred_MI_Predicate_GICombiner6,
  GICXXPred_MI_Predicate_GICombiner7,
  GICXXPred_MI_Predicate_GICombiner8,
  GICXXPred_MI_Predicate_GICombiner9,
  GICXXPred_MI_Predicate_GICombiner10,
  GICXXPred_MI_Predicate_GICombiner11,
  GICXXPred_MI_Predicate_GICombiner12,
  GICXXPred_MI_Predicate_GICombiner13,
  GICXXPred_MI_Predicate_GICombiner14,
  GICXXPred_MI_Predicate_GICombiner15,
  GICXXPred_MI_Predicate_GICombiner16,
  GICXXPred_MI_Predicate_GICombiner17,
};
bool AMDGPUPreLegalizerCombinerImpl::testMIPredicate_MI(unsigned PredicateID, const MachineInstr & MI, const MatcherState &State) const {
  switch (PredicateID) {
  case GICXXPred_MI_Predicate_GICombiner0: {
    return MRI.hasOneNonDBGUse(State.MIs[0]->getOperand(2).getReg());
  }
  case GICXXPred_MI_Predicate_GICombiner1: {
    return MRI.hasOneNonDBGUse(State.MIs[0]->getOperand(1).getReg());
  }
  case GICXXPred_MI_Predicate_GICombiner2: {
    return isGuaranteedNotToBePoison(State.MIs[0]->getOperand(1).getReg(), MRI);
  }
  case GICXXPred_MI_Predicate_GICombiner3: {
    return isGuaranteedNotToBeUndefOrPoison(State.MIs[0]->getOperand(1).getReg(), MRI);
  }
  case GICXXPred_MI_Predicate_GICombiner4: {
    return Helper.matchConstantFPOp(State.MIs[0]->getOperand(2), 1.0);
  }
  case GICXXPred_MI_Predicate_GICombiner5: {
    return Helper.matchConstantFPOp(State.MIs[0]->getOperand(2), -0.0);
  }
  case GICXXPred_MI_Predicate_GICombiner6: {
    return Helper.matchConstantFPOp(State.MIs[0]->getOperand(2), 0.0);
  }
  case GICXXPred_MI_Predicate_GICombiner7: {
    return Helper.matchConstantFPOp(State.MIs[0]->getOperand(2), -1.0);
  }
  case GICXXPred_MI_Predicate_GICombiner8: {
    return State.MIs[1]->getOperand(1).getPredicate() == CmpInst::ICMP_EQ &&
                               !MRI.getType(State.MIs[1]->getOperand(2).getReg()).getScalarType().isPointer() &&
                               (MRI.getType(State.MIs[1]->getOperand(2).getReg()) ==
                                   MRI.getType(State.MIs[2]->getOperand(2).getReg()));
  }
  case GICXXPred_MI_Predicate_GICombiner9: {
    return State.MIs[1]->getOperand(1).getPredicate() == CmpInst::ICMP_NE &&
                               !MRI.getType(State.MIs[1]->getOperand(2).getReg()).getScalarType().isPointer() &&
                               (MRI.getType(State.MIs[1]->getOperand(2).getReg()) ==
                                   MRI.getType(State.MIs[2]->getOperand(2).getReg()));
  }
  case GICXXPred_MI_Predicate_GICombiner10: {
    return MRI.hasOneNonDBGUse(State.MIs[0]->getOperand(2).getReg()) &&
                    Helper.isLegalOrBeforeLegalizer(
                      {TargetOpcode::G_SEXT_INREG, {MRI.getType(State.MIs[1]->getOperand(1).getReg())}});
  }
  case GICXXPred_MI_Predicate_GICombiner11: {
    return Helper.isLegalOrBeforeLegalizer({TargetOpcode::G_LSHR,
                                                           {MRI.getType(State.MIs[2]->getOperand(1).getReg()),
                                                            MRI.getType(State.MIs[1]->getOperand(2).getReg())}});
  }
  case GICXXPred_MI_Predicate_GICombiner12: {
    return Helper.isLegalOrBeforeLegalizer({TargetOpcode::G_SHL,
                                                           {MRI.getType(State.MIs[2]->getOperand(1).getReg()),
                                                            MRI.getType(State.MIs[1]->getOperand(2).getReg())}});
  }
  case GICXXPred_MI_Predicate_GICombiner13: {
    return Helper.matchTruncUSatU(*State.MIs[0], *State.MIs[1]);
  }
  case GICXXPred_MI_Predicate_GICombiner14: {
    return Helper.matchTruncUSatUToFPTOUISat(*State.MIs[0], *State.MIs[1]);
  }
  case GICXXPred_MI_Predicate_GICombiner15: {
    return MRI.hasOneNonDBGUse(State.MIs[0]->getOperand(2).getReg()) &&
                               MRI.hasOneNonDBGUse(State.MIs[1]->getOperand(1).getReg());
  }
  case GICXXPred_MI_Predicate_GICombiner16: {
    return MRI.hasOneNonDBGUse(State.MIs[0]->getOperand(1).getReg()) &&
                               MRI.hasOneNonDBGUse(State.MIs[1]->getOperand(1).getReg());
  }
  case GICXXPred_MI_Predicate_GICombiner17: {
    return Helper.matchConstantIs32BitMask(State.MIs[0]->getOperand(1).getReg()) ||
                           Helper.matchConstantIs32BitMask(State.MIs[0]->getOperand(2).getReg());
  }
  }
  llvm_unreachable("Unknown predicate");
  return false;
}
bool AMDGPUPreLegalizerCombinerImpl::testMOPredicate_MO(unsigned PredicateID, const MachineOperand & MO, const MatcherState &State) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool AMDGPUPreLegalizerCombinerImpl::testImmPredicate_I64(unsigned PredicateID, int64_t Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool AMDGPUPreLegalizerCombinerImpl::testImmPredicate_APFloat(unsigned PredicateID, const APFloat & Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool AMDGPUPreLegalizerCombinerImpl::testImmPredicate_APInt(unsigned PredicateID, const APInt & Imm) const {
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
  GICXXPred_Simple_IsRule64Enabled,
  GICXXPred_Simple_IsRule65Enabled,
  GICXXPred_Simple_IsRule66Enabled,
  GICXXPred_Simple_IsRule67Enabled,
  GICXXPred_Simple_IsRule68Enabled,
  GICXXPred_Simple_IsRule69Enabled,
  GICXXPred_Simple_IsRule70Enabled,
  GICXXPred_Simple_IsRule71Enabled,
  GICXXPred_Simple_IsRule72Enabled,
  GICXXPred_Simple_IsRule73Enabled,
  GICXXPred_Simple_IsRule74Enabled,
  GICXXPred_Simple_IsRule75Enabled,
  GICXXPred_Simple_IsRule76Enabled,
  GICXXPred_Simple_IsRule77Enabled,
  GICXXPred_Simple_IsRule78Enabled,
  GICXXPred_Simple_IsRule79Enabled,
  GICXXPred_Simple_IsRule80Enabled,
  GICXXPred_Simple_IsRule81Enabled,
  GICXXPred_Simple_IsRule82Enabled,
  GICXXPred_Simple_IsRule83Enabled,
  GICXXPred_Simple_IsRule84Enabled,
  GICXXPred_Simple_IsRule85Enabled,
  GICXXPred_Simple_IsRule86Enabled,
  GICXXPred_Simple_IsRule87Enabled,
  GICXXPred_Simple_IsRule88Enabled,
  GICXXPred_Simple_IsRule89Enabled,
  GICXXPred_Simple_IsRule90Enabled,
  GICXXPred_Simple_IsRule91Enabled,
  GICXXPred_Simple_IsRule92Enabled,
  GICXXPred_Simple_IsRule93Enabled,
  GICXXPred_Simple_IsRule94Enabled,
  GICXXPred_Simple_IsRule95Enabled,
  GICXXPred_Simple_IsRule96Enabled,
  GICXXPred_Simple_IsRule97Enabled,
  GICXXPred_Simple_IsRule98Enabled,
  GICXXPred_Simple_IsRule99Enabled,
  GICXXPred_Simple_IsRule100Enabled,
  GICXXPred_Simple_IsRule101Enabled,
  GICXXPred_Simple_IsRule102Enabled,
  GICXXPred_Simple_IsRule103Enabled,
  GICXXPred_Simple_IsRule104Enabled,
  GICXXPred_Simple_IsRule105Enabled,
  GICXXPred_Simple_IsRule106Enabled,
  GICXXPred_Simple_IsRule107Enabled,
  GICXXPred_Simple_IsRule108Enabled,
  GICXXPred_Simple_IsRule109Enabled,
  GICXXPred_Simple_IsRule110Enabled,
  GICXXPred_Simple_IsRule111Enabled,
  GICXXPred_Simple_IsRule112Enabled,
  GICXXPred_Simple_IsRule113Enabled,
  GICXXPred_Simple_IsRule114Enabled,
  GICXXPred_Simple_IsRule115Enabled,
  GICXXPred_Simple_IsRule116Enabled,
  GICXXPred_Simple_IsRule117Enabled,
  GICXXPred_Simple_IsRule118Enabled,
  GICXXPred_Simple_IsRule119Enabled,
  GICXXPred_Simple_IsRule120Enabled,
  GICXXPred_Simple_IsRule121Enabled,
  GICXXPred_Simple_IsRule122Enabled,
  GICXXPred_Simple_IsRule123Enabled,
  GICXXPred_Simple_IsRule124Enabled,
  GICXXPred_Simple_IsRule125Enabled,
  GICXXPred_Simple_IsRule126Enabled,
  GICXXPred_Simple_IsRule127Enabled,
  GICXXPred_Simple_IsRule128Enabled,
  GICXXPred_Simple_IsRule129Enabled,
  GICXXPred_Simple_IsRule130Enabled,
  GICXXPred_Simple_IsRule131Enabled,
  GICXXPred_Simple_IsRule132Enabled,
  GICXXPred_Simple_IsRule133Enabled,
  GICXXPred_Simple_IsRule134Enabled,
  GICXXPred_Simple_IsRule135Enabled,
  GICXXPred_Simple_IsRule136Enabled,
  GICXXPred_Simple_IsRule137Enabled,
  GICXXPred_Simple_IsRule138Enabled,
  GICXXPred_Simple_IsRule139Enabled,
  GICXXPred_Simple_IsRule140Enabled,
  GICXXPred_Simple_IsRule141Enabled,
  GICXXPred_Simple_IsRule142Enabled,
  GICXXPred_Simple_IsRule143Enabled,
  GICXXPred_Simple_IsRule144Enabled,
  GICXXPred_Simple_IsRule145Enabled,
  GICXXPred_Simple_IsRule146Enabled,
  GICXXPred_Simple_IsRule147Enabled,
  GICXXPred_Simple_IsRule148Enabled,
  GICXXPred_Simple_IsRule149Enabled,
  GICXXPred_Simple_IsRule150Enabled,
  GICXXPred_Simple_IsRule151Enabled,
  GICXXPred_Simple_IsRule152Enabled,
  GICXXPred_Simple_IsRule153Enabled,
  GICXXPred_Simple_IsRule154Enabled,
  GICXXPred_Simple_IsRule155Enabled,
  GICXXPred_Simple_IsRule156Enabled,
  GICXXPred_Simple_IsRule157Enabled,
  GICXXPred_Simple_IsRule158Enabled,
  GICXXPred_Simple_IsRule159Enabled,
  GICXXPred_Simple_IsRule160Enabled,
  GICXXPred_Simple_IsRule161Enabled,
  GICXXPred_Simple_IsRule162Enabled,
  GICXXPred_Simple_IsRule163Enabled,
  GICXXPred_Simple_IsRule164Enabled,
  GICXXPred_Simple_IsRule165Enabled,
  GICXXPred_Simple_IsRule166Enabled,
  GICXXPred_Simple_IsRule167Enabled,
  GICXXPred_Simple_IsRule168Enabled,
  GICXXPred_Simple_IsRule169Enabled,
  GICXXPred_Simple_IsRule170Enabled,
  GICXXPred_Simple_IsRule171Enabled,
  GICXXPred_Simple_IsRule172Enabled,
  GICXXPred_Simple_IsRule173Enabled,
  GICXXPred_Simple_IsRule174Enabled,
  GICXXPred_Simple_IsRule175Enabled,
  GICXXPred_Simple_IsRule176Enabled,
  GICXXPred_Simple_IsRule177Enabled,
  GICXXPred_Simple_IsRule178Enabled,
  GICXXPred_Simple_IsRule179Enabled,
  GICXXPred_Simple_IsRule180Enabled,
  GICXXPred_Simple_IsRule181Enabled,
  GICXXPred_Simple_IsRule182Enabled,
  GICXXPred_Simple_IsRule183Enabled,
  GICXXPred_Simple_IsRule184Enabled,
  GICXXPred_Simple_IsRule185Enabled,
  GICXXPred_Simple_IsRule186Enabled,
  GICXXPred_Simple_IsRule187Enabled,
  GICXXPred_Simple_IsRule188Enabled,
  GICXXPred_Simple_IsRule189Enabled,
  GICXXPred_Simple_IsRule190Enabled,
  GICXXPred_Simple_IsRule191Enabled,
  GICXXPred_Simple_IsRule192Enabled,
  GICXXPred_Simple_IsRule193Enabled,
  GICXXPred_Simple_IsRule194Enabled,
  GICXXPred_Simple_IsRule195Enabled,
  GICXXPred_Simple_IsRule196Enabled,
  GICXXPred_Simple_IsRule197Enabled,
  GICXXPred_Simple_IsRule198Enabled,
  GICXXPred_Simple_IsRule199Enabled,
  GICXXPred_Simple_IsRule200Enabled,
  GICXXPred_Simple_IsRule201Enabled,
  GICXXPred_Simple_IsRule202Enabled,
  GICXXPred_Simple_IsRule203Enabled,
  GICXXPred_Simple_IsRule204Enabled,
  GICXXPred_Simple_IsRule205Enabled,
  GICXXPred_Simple_IsRule206Enabled,
  GICXXPred_Simple_IsRule207Enabled,
  GICXXPred_Simple_IsRule208Enabled,
  GICXXPred_Simple_IsRule209Enabled,
  GICXXPred_Simple_IsRule210Enabled,
  GICXXPred_Simple_IsRule211Enabled,
  GICXXPred_Simple_IsRule212Enabled,
  GICXXPred_Simple_IsRule213Enabled,
  GICXXPred_Simple_IsRule214Enabled,
  GICXXPred_Simple_IsRule215Enabled,
  GICXXPred_Simple_IsRule216Enabled,
  GICXXPred_Simple_IsRule217Enabled,
  GICXXPred_Simple_IsRule218Enabled,
  GICXXPred_Simple_IsRule219Enabled,
  GICXXPred_Simple_IsRule220Enabled,
  GICXXPred_Simple_IsRule221Enabled,
  GICXXPred_Simple_IsRule222Enabled,
  GICXXPred_Simple_IsRule223Enabled,
  GICXXPred_Simple_IsRule224Enabled,
  GICXXPred_Simple_IsRule225Enabled,
  GICXXPred_Simple_IsRule226Enabled,
  GICXXPred_Simple_IsRule227Enabled,
  GICXXPred_Simple_IsRule228Enabled,
  GICXXPred_Simple_IsRule229Enabled,
  GICXXPred_Simple_IsRule230Enabled,
  GICXXPred_Simple_IsRule231Enabled,
  GICXXPred_Simple_IsRule232Enabled,
  GICXXPred_Simple_IsRule233Enabled,
  GICXXPred_Simple_IsRule234Enabled,
  GICXXPred_Simple_IsRule235Enabled,
  GICXXPred_Simple_IsRule236Enabled,
  GICXXPred_Simple_IsRule237Enabled,
  GICXXPred_Simple_IsRule238Enabled,
  GICXXPred_Simple_IsRule239Enabled,
  GICXXPred_Simple_IsRule240Enabled,
  GICXXPred_Simple_IsRule241Enabled,
  GICXXPred_Simple_IsRule242Enabled,
  GICXXPred_Simple_IsRule243Enabled,
  GICXXPred_Simple_IsRule244Enabled,
  GICXXPred_Simple_IsRule245Enabled,
  GICXXPred_Simple_IsRule246Enabled,
  GICXXPred_Simple_IsRule247Enabled,
  GICXXPred_Simple_IsRule248Enabled,
  GICXXPred_Simple_IsRule249Enabled,
  GICXXPred_Simple_IsRule250Enabled,
  GICXXPred_Simple_IsRule251Enabled,
  GICXXPred_Simple_IsRule252Enabled,
};

bool AMDGPUPreLegalizerCombinerImpl::testSimplePredicate(unsigned Predicate) const {
    return RuleConfig.isRuleEnabled(Predicate - GICXXPred_Invalid - 1);
}
// Custom renderers.
enum {
  GICR_Invalid,
};
AMDGPUPreLegalizerCombinerImpl::CustomRendererFn
AMDGPUPreLegalizerCombinerImpl::CustomRenderers[] = {
  nullptr, // GICR_Invalid
};

bool AMDGPUPreLegalizerCombinerImpl::tryCombineAllImpl(MachineInstr &I) const {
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
  GICXXCustomAction_GICombiner35,
  GICXXCustomAction_GICombiner36,
  GICXXCustomAction_GICombiner37,
  GICXXCustomAction_GICombiner38,
  GICXXCustomAction_GICombiner39,
  GICXXCustomAction_GICombiner40,
  GICXXCustomAction_GICombiner41,
  GICXXCustomAction_GICombiner42,
  GICXXCustomAction_GICombiner43,
  GICXXCustomAction_GICombiner44,
  GICXXCustomAction_GICombiner45,
  GICXXCustomAction_GICombiner46,
  GICXXCustomAction_GICombiner47,
  GICXXCustomAction_GICombiner48,
  GICXXCustomAction_GICombiner49,
  GICXXCustomAction_GICombiner50,
  GICXXCustomAction_GICombiner51,
  GICXXCustomAction_GICombiner52,
  GICXXCustomAction_GICombiner53,
  GICXXCustomAction_GICombiner54,
  GICXXCustomAction_GICombiner55,
  GICXXCustomAction_GICombiner56,
  GICXXCustomAction_GICombiner57,
  GICXXCustomAction_GICombiner58,
  GICXXCustomAction_GICombiner59,
  GICXXCustomAction_GICombiner60,
  GICXXCustomAction_GICombiner61,
  GICXXCustomAction_GICombiner62,
  GICXXCustomAction_GICombiner63,
  GICXXCustomAction_GICombiner64,
  GICXXCustomAction_GICombiner65,
  GICXXCustomAction_GICombiner66,
  GICXXCustomAction_GICombiner67,
  GICXXCustomAction_GICombiner68,
  GICXXCustomAction_GICombiner69,
  GICXXCustomAction_GICombiner70,
  GICXXCustomAction_GICombiner71,
  GICXXCustomAction_GICombiner72,
  GICXXCustomAction_GICombiner73,
  GICXXCustomAction_GICombiner74,
  GICXXCustomAction_GICombiner75,
  GICXXCustomAction_GICombiner76,
  GICXXCustomAction_GICombiner77,
  GICXXCustomAction_GICombiner78,
  GICXXCustomAction_GICombiner79,
  GICXXCustomAction_GICombiner80,
  GICXXCustomAction_GICombiner81,
  GICXXCustomAction_GICombiner82,
  GICXXCustomAction_GICombiner83,
  GICXXCustomAction_GICombiner84,
  GICXXCustomAction_GICombiner85,
  GICXXCustomAction_GICombiner86,
  GICXXCustomAction_GICombiner87,
  GICXXCustomAction_GICombiner88,
  GICXXCustomAction_GICombiner89,
  GICXXCustomAction_GICombiner90,
  GICXXCustomAction_GICombiner91,
  GICXXCustomAction_GICombiner92,
  GICXXCustomAction_GICombiner93,
  GICXXCustomAction_GICombiner94,
  GICXXCustomAction_GICombiner95,
  GICXXCustomAction_GICombiner96,
  GICXXCustomAction_GICombiner97,
  GICXXCustomAction_GICombiner98,
  GICXXCustomAction_GICombiner99,
  GICXXCustomAction_GICombiner100,
  GICXXCustomAction_GICombiner101,
  GICXXCustomAction_GICombiner102,
  GICXXCustomAction_GICombiner103,
  GICXXCustomAction_GICombiner104,
  GICXXCustomAction_GICombiner105,
  GICXXCustomAction_GICombiner106,
  GICXXCustomAction_GICombiner107,
  GICXXCustomAction_GICombiner108,
  GICXXCustomAction_GICombiner109,
  GICXXCustomAction_GICombiner110,
  GICXXCustomAction_GICombiner111,
  GICXXCustomAction_GICombiner112,
  GICXXCustomAction_GICombiner113,
  GICXXCustomAction_GICombiner114,
  GICXXCustomAction_GICombiner115,
  GICXXCustomAction_GICombiner116,
  GICXXCustomAction_GICombiner117,
  GICXXCustomAction_GICombiner118,
  GICXXCustomAction_GICombiner119,
  GICXXCustomAction_GICombiner120,
  GICXXCustomAction_GICombiner121,
  GICXXCustomAction_GICombiner122,
  GICXXCustomAction_GICombiner123,
  GICXXCustomAction_GICombiner124,
  GICXXCustomAction_GICombiner125,
  GICXXCustomAction_GICombiner126,
  GICXXCustomAction_GICombiner127,
  GICXXCustomAction_GICombiner128,
  GICXXCustomAction_GICombiner129,
  GICXXCustomAction_GICombiner130,
  GICXXCustomAction_GICombiner131,
  GICXXCustomAction_GICombiner132,
  GICXXCustomAction_GICombiner133,
  GICXXCustomAction_GICombiner134,
  GICXXCustomAction_GICombiner135,
  GICXXCustomAction_GICombiner136,
  GICXXCustomAction_GICombiner137,
  GICXXCustomAction_GICombiner138,
  GICXXCustomAction_GICombiner139,
  GICXXCustomAction_GICombiner140,
  GICXXCustomAction_GICombiner141,
  GICXXCustomAction_GICombiner142,
  GICXXCustomAction_GICombiner143,
  GICXXCustomAction_GICombiner144,
  GICXXCustomAction_GICombiner145,
  GICXXCustomAction_GICombiner146,
  GICXXCustomAction_GICombiner147,
  GICXXCustomAction_GICombiner148,
  GICXXCustomAction_GICombiner149,
  GICXXCustomAction_GICombiner150,
  GICXXCustomAction_GICombiner151,
  GICXXCustomAction_GICombiner152,
  GICXXCustomAction_GICombiner153,
  GICXXCustomAction_GICombiner154,
  GICXXCustomAction_GICombiner155,
  GICXXCustomAction_GICombiner156,
  GICXXCustomAction_GICombiner157,
  GICXXCustomAction_GICombiner158,
  GICXXCustomAction_GICombiner159,
  GICXXCustomAction_GICombiner160,
};
bool AMDGPUPreLegalizerCombinerImpl::runCustomAction(unsigned ApplyID, const MatcherState &State, NewMIVector &OutMIs) const {
  Helper.getBuilder().setInstrAndDebugLoc(*State.MIs[0]);
  switch(ApplyID) {
  case GICXXCustomAction_GICombiner0:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchFoldAPlusC1MinusC2(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner1:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchFoldC2MinusAPlusC1(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner2:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchFoldAMinusC1MinusC2(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner3:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchFoldC1Minus2MinusC2(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner4:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchFoldAMinusC1PlusC2(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner5:{
    // Match Patterns
    if(![&](){return Helper.matchCombineCopy(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineCopy(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner6:{
    unsigned GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineMulToShl(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineMulToShl(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner7:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineSubToAdd(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnNoErase(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner8:{
    std::pair<Register, bool> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineAddP2IToPtrAdd(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineAddP2IToPtrAdd(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner9:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchExtractVectorElement(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner10:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchInsertVectorElementOOB(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner11:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchExtractVectorElementWithDifferentIndices(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnMO(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner12:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchExtractVectorElementWithBuildVector(*State.MIs[0], *State.MIs[1],
              GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner13:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchExtractVectorElementWithBuildVectorTrunc(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnMO(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner14:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchExtractVectorElementWithShuffleVector(*State.MIs[0], *State.MIs[1],
              GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner15:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchAddOfVScale(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnMO(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner16:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchMulOfVScale(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnMO(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner17:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchShlOfVScale(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnMO(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner18:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchSubOfVScale(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnMO(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner19:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return !isGuaranteedNotToBePoison(State.MIs[0]->getOperand(1).getReg(), MRI) && Helper.matchFreezeOfSingleMaybePoisonOperand(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner20:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncateOfExt(*State.MIs[0], *State.MIs[1], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner21:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchExtOfExt(*State.MIs[0], *State.MIs[1], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner22:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchRedundantSextInReg(*State.MIs[0], *State.MIs[1], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner23:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCastOfSelect(*State.MIs[0], *State.MIs[1], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner24:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCastOfBuildVector(*State.MIs[0], *State.MIs[1], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner25:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchNarrowBinop(*State.MIs[0], *State.MIs[1], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner26:{
    APInt GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCastOfInteger(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner27:{
    SmallVector<Register> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineInsertVecElts(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineInsertVecElts(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner28:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchExtractVecEltBuildVec(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyExtractVecEltBuildVec(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner29:{
    SmallVector<std::pair<Register, MachineInstr*>> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchExtractAllEltsFromBuildVector(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyExtractAllEltsFromBuildVector(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner30:{
    PreferredTuple GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineExtendingLoads(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineExtendingLoads(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner31:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineLoadWithAndMask(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner32:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineExtractedVectorLoad(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner33:{
    // Match Patterns
    if(![&](){return Helper.matchAnyExplicitUseIsUndef(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithFConstant(*State.MIs[0], 0.0);
    return true;
  }
  case GICXXCustomAction_GICombiner34:{
    // Match Patterns
    if(![&](){return Helper.matchAnyExplicitUseIsUndef(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], 0);
    return true;
  }
  case GICXXCustomAction_GICombiner35:{
    // Match Patterns
    if(![&](){return Helper.matchAnyExplicitUseIsUndef(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], -1);
    return true;
  }
  case GICXXCustomAction_GICombiner36:{
    // Match Patterns
    if(![&](){return Helper.matchOperandIsUndef(*State.MIs[0], 1);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], 0);
    return true;
  }
  case GICXXCustomAction_GICombiner37:{
    // Match Patterns
    if(![&](){return Helper.matchOperandIsUndef(*State.MIs[0], 2);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner38:{
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]->getOperand(0).getParent());
    return true;
  }
  case GICXXCustomAction_GICombiner39:{
    // Match Patterns
    if(![&](){return Helper.matchAnyExplicitUseIsUndef(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner40:{
    // Match Patterns
    if(![&](){return Helper.matchAllExplicitUsesAreUndef(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner41:{
    // Match Patterns
    if(![&](){return Helper.matchUndefShuffleVectorMask(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner42:{
    // Match Patterns
    if(![&](){return Helper.matchUndefStore(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.eraseInst(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner43:{
    // Match Patterns
    if(![&](){return Helper.matchInsertExtractVecEltOutOfBounds(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner44:{
    // Match Patterns
    if(![&](){return Helper.matchSelectSameVal(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithOperand(*State.MIs[0], 2);
    return true;
  }
  case GICXXCustomAction_GICombiner45:{
    Register GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineI2PToP2I(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineI2PToP2I(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner46:{
    Register GIMatchData_info;
    // Match Patterns
    if(![&](){GIMatchData_info = State.MIs[1]->getOperand(1).getReg(); return true;}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineP2IToI2P(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner47:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineAnyExtTrunc(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner48:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchBuildVectorIdentityFold(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner49:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncBuildVectorFold(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner50:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncLshrBuildVectorFold(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner51:{
    // Match Patterns
    if(![&](){return MRI.getType(State.MIs[1]->getOperand(1).getReg()) == MRI.getType(State.MIs[0]->getOperand(0).getReg());}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], State.MIs[1]->getOperand(1).getReg());
    return true;
  }
  case GICXXCustomAction_GICombiner52:{
    MachineInstr* GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchExtendThroughPhis(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyExtendThroughPhis(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner53:{
    std::tuple<Register, Register> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchSimplifyAddToSub(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applySimplifyAddToSub(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner54:{
    InstructionStepsMatchInfo GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchHoistLogicOpWithSameOpcodeHands(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildInstructionSteps(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner55:{
    std::optional<int64_t> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchShiftsTooBig(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    if (GIMatchData_matchinfo) {
              Helper.replaceInstWithConstant(*State.MIs[0], *GIMatchData_matchinfo);
            } else {
              Helper.replaceInstWithUndef(*State.MIs[0]);
            }
    return true;
  }
  case GICXXCustomAction_GICombiner56:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchReassocPtrAdd(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnNoErase(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner57:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchReassocCommBinOp(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner58:{
    PtrAddChain GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchPtrAddImmedChain(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyPtrAddImmedChain(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner59:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCanonicalizeICmp(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner60:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCanonicalizeFCmp(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner61:{
    int64_t GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchICmpToTrueFalseKnownBits(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner62:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchICmpToLHSKnownBits(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner63:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchRedundantBinOpInEquality(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner64:{
    std::tuple<Register, int64_t> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchAshrShlToSextInreg(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyAshShlToSextInreg(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner65:{
    std::tuple<Register, unsigned> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchSextInRegOfLoad(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applySextInRegOfLoad(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner66:{
    RegisterImmPair GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineShlOfExtend(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineShlOfExtend(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner67:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchNarrowBinopFeedingAnd(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnNoErase(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner68:{
    unsigned GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchConstantSelectCmp(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithOperand(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner69:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchSelectIMinMax(State.MIs[0]->getOperand(0), GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnMO(State.MIs[0]->getOperand(0), GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner70:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchSelect(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner71:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchRedundantAnd(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner72:{
    // Match Patterns
    if(![&](){return Helper.matchRedundantSExtInReg(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithOperand(*State.MIs[0], 1);
    return true;
  }
  case GICXXCustomAction_GICombiner73:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchRedundantOr(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner74:{
    // Match Patterns
    if(![&](){return Helper.matchOperandIsKnownToBeAPowerOfTwo(*State.MIs[0], 2);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applySimplifyURemByPow2(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner75:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineZextTrunc(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner76:{
    // Match Patterns
    if(![&](){unsigned BitWidth = MRI.getType(State.MIs[0]->getOperand(1).getReg()).getScalarSizeInBits();
                return Helper.getValueTracking()->maskedValueIsZero(State.MIs[0]->getOperand(1).getReg(),
                         APInt::getOneBitSet(BitWidth, State.MIs[0]->getOperand(2).getImm() - 1));}()) {
      return false;
    }
    // Apply Patterns
    Helper.getBuilder().setInstrAndDebugLoc(*State.MIs[0]);
              Helper.getBuilder().buildZExtInReg(State.MIs[0]->getOperand(0), State.MIs[0]->getOperand(1), State.MIs[0]->getOperand(2).getImm());
              State.MIs[0]->eraseFromParent();
    return true;
  }
  case GICXXCustomAction_GICombiner77:{
    std::pair<MachineInstr*, LLT> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineTruncOfShift(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineTruncOfShift(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner78:{
    SmallVector<Register> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchNotCmp(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyNotCmp(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner79:{
    MachineInstr * GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchOptBrCondByInvertingCond(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyOptBrCondByInvertingCond(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner80:{
    // Apply Patterns
    Helper.applyCombineConstantFoldFpUnary(*State.MIs[0], State.MIs[1]->getOperand(1).getFPImm());
    return true;
  }
  case GICXXCustomAction_GICombiner81:{
    // Apply Patterns
    Helper.replaceInstWithFConstant(*State.MIs[0]->getOperand(0).getParent(), 0.0);
    return true;
  }
  case GICXXCustomAction_GICombiner82:{
    APInt GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineConstPtrAddToI2P(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineConstPtrAddToI2P(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner83:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchOverlappingAnd(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner84:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchMulOBy2(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnNoErase(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner85:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchMulOBy0(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner86:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchAddEToAddO(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnNoErase(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner87:{
    unsigned GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineFMinMaxNaN(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithOperand(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner88:{
    // Match Patterns
    if(![&](){return Helper.matchFPowIExpansion(*State.MIs[0], State.MIs[1]->getOperand(1).getCImm()->getSExtValue());}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyExpandFPowI(*State.MIs[0], State.MIs[1]->getOperand(1).getCImm()->getSExtValue());
    return true;
  }
  case GICXXCustomAction_GICombiner89:{
    std::pair<Register, Register> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchXorOfAndWithSameReg(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyXorOfAndWithSameReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner90:{
    // Match Patterns
    if(![&](){return Helper.matchPtrAddZero(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyPtrAddZero(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner91:{
    RegisterImmPair GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchShiftImmedChain(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyShiftImmedChain(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner92:{
    ShiftOfShiftedLogic GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchShiftOfShiftedLogic(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyShiftOfShiftedLogic(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner93:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchLoadOrCombine(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner94:{
    MachineInstr * GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineDivRem(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineDivRem(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner95:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchOrShiftToFunnelShift(*State.MIs[0], false, GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner96:{
    // Match Patterns
    if(![&](){return Helper.matchFunnelShiftToRotate(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyFunnelShiftToRotate(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner97:{
    // Match Patterns
    if(![&](){return Helper.matchConstantLargerBitWidth(*State.MIs[0], 3);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyFunnelShiftConstantModulo(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner98:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCommuteShift(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner99:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchBitfieldExtractFromSExtInReg(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner100:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchBitfieldExtractFromAnd(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner101:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchBitfieldExtractFromShr(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner102:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchBitfieldExtractFromShrAnd(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner103:{
    APInt GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchConstantFoldBinOp(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner104:{
    ConstantFP* GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchConstantFoldFPBinOp(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithFConstant(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner105:{
    ConstantFP* GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchConstantFoldFMA(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithFConstant(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner106:{
    APInt GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchConstantFoldCastOp(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner107:{
    // Match Patterns
    if(![&](){return Helper.matchUMulHToLShr(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyUMulHToLShr(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner108:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchRedundantNegOperands(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnNoErase(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner109:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchAndOrDisjointMask(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnNoErase(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner110:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineFAddFMulToFMadOrFMA(*State.MIs[0],
                                                                  GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner111:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineFAddFpExtFMulToFMadOrFMA(*State.MIs[0],
                                                                       GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner112:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineFAddFMAFMulToFMadOrFMA(*State.MIs[0],
                                                                     GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner113:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineFAddFpExtFMulToFMadOrFMAAggressive(
                                                          *State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner114:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineFSubFMulToFMadOrFMA(*State.MIs[0],
                                                                  GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner115:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineFSubFNegFMulToFMadOrFMA(*State.MIs[0],
                                                                      GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner116:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineFSubFpExtFMulToFMadOrFMA(*State.MIs[0],
                                                                       GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner117:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineFSubFpExtFNegFMulToFMadOrFMA(
                                                    *State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner118:{
    unsigned GIMatchData_select_op_no;
    // Match Patterns
    if(![&](){return Helper.matchFoldBinOpIntoSelect(*State.MIs[0], GIMatchData_select_op_no);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyFoldBinOpIntoSelect(*State.MIs[0], GIMatchData_select_op_no);
    return true;
  }
  case GICXXCustomAction_GICombiner119:{
    // Match Patterns
    if(![&](){return Helper.matchUDivOrURemByConst(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyUDivOrURemByConst(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner120:{
    // Match Patterns
    if(![&](){return Helper.matchSDivOrSRemByConst(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applySDivOrSRemByConst(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner121:{
    // Match Patterns
    if(![&](){return Helper.matchDivByPow2(*State.MIs[0], /*IsSigned=*/false);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyUDivByPow2(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner122:{
    // Match Patterns
    if(![&](){return Helper.matchDivByPow2(*State.MIs[0], /*IsSigned=*/true);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applySDivByPow2(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner123:{
    SmallVector<MachineInstr *> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchRepeatedFPDivisor(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyRepeatedFPDivisor(GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner124:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchSubAddSameReg(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner125:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchSimplifySelectToMinMax(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner126:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchFsubToFneg(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyFsubToFneg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner127:{
    // Match Patterns
    if(![&](){return Helper.matchCommuteConstantToRHS(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCommuteBinOpOperands(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner128:{
    // Match Patterns
    if(![&](){return Helper.matchCommuteFPConstantToRHS(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCommuteBinOpOperands(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner129:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchAnd(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner130:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchOr(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner131:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchSimplifyNegMinMax(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner132:{
    SmallVector<Register> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineConcatVectors(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineConcatVectors(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner133:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchSextOfTrunc(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnMO(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner134:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchZextOfTrunc(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnMO(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner135:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchNonNegZext(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnMO(State.MIs[0]->getOperand(0), GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner136:{
    SmallVector<Register> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineShuffleConcat(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineShuffleConcat(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner137:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchShuffleUndefRHS(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner138:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchShuffleDisjointMask(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner139:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchUseVectorTruncate(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyUseVectorTruncate(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner140:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchUnmergeValuesAnyExtBuildVector(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner141:{
    SmallVector<Register> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineUnmergeMergeToPlainValues(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineUnmergeMergeToPlainValues(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner142:{
    Register GIMatchData_src;
    // Match Patterns
    if(![&](){// Check if first source comes from G_UNMERGE_VALUES.
                   Register FirstMergeSrc = getRemainingOperands(*State.MIs[0], 1)[0].getReg();
                   MachineInstr *UnmergeMI = MRI.getVRegDef(FirstMergeSrc);
                   if (!UnmergeMI || UnmergeMI->getOpcode() != TargetOpcode::G_UNMERGE_VALUES)
                     return false;
        
                   // Check counts match.
                   unsigned NumMergeSrcs = getRemainingOperands(*State.MIs[0], 1).size();
                   unsigned NumUnmergeDefs = UnmergeMI->getNumDefs();
                   if (NumMergeSrcs != NumUnmergeDefs)
                     return false;
        
                   // Verify all merge sources match unmerge defs in order.
                   for (unsigned I = 0; I < NumMergeSrcs; ++I) {
                     Register MergeSrc = getRemainingOperands(*State.MIs[0], 1)[I].getReg();
                     Register UnmergeDef = UnmergeMI->getOperand(I).getReg();
        
                     if (MergeSrc != UnmergeDef)
                       return false;
        
                     if (!MRI.hasOneNonDBGUse(MergeSrc))
                       return false;
                   }
        
                   // Check size compatibility.
                   GIMatchData_src = UnmergeMI->getOperand(NumUnmergeDefs).getReg();
                   LLT SrcTy = MRI.getType(GIMatchData_src);
                   LLT DstTy = MRI.getType(State.MIs[0]->getOperand(0).getReg());
                   if (SrcTy.getSizeInBits() != DstTy.getSizeInBits())
                     return false;
        
                   // Check bitcast legality.
                   if (SrcTy != DstTy) {
                     std::array<LLT, 2> Types = {{DstTy, SrcTy}};
                     LegalityQuery Query(TargetOpcode::G_BITCAST, Types);
                     if (!Helper.isLegalOrBeforeLegalizer(Query))
                       return false;
                   }
        
                   return true;}()) {
      return false;
    }
    // Apply Patterns
    LLT SrcTy = MRI.getType(GIMatchData_src);
                   LLT DstTy = MRI.getType(State.MIs[0]->getOperand(0).getReg());
        
                   Helper.getBuilder().setInstrAndDebugLoc(*State.MIs[0]);
        
                   if (SrcTy == DstTy) {
                     Helper.replaceRegWith(MRI, State.MIs[0]->getOperand(0).getReg(), GIMatchData_src);
                   } else {
                     Helper.getBuilder().buildBitcast(State.MIs[0]->getOperand(0).getReg(), GIMatchData_src);
                   }
        
                   State.MIs[0]->eraseFromParent();
    return true;
  }
  case GICXXCustomAction_GICombiner143:{
    SmallVector<APInt, 8> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineUnmergeConstant(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineUnmergeConstant(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner144:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineUnmergeUndef(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner145:{
    // Match Patterns
    if(![&](){return Helper.matchCombineUnmergeWithDeadLanesToTrunc(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineUnmergeWithDeadLanesToTrunc(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner146:{
    // Match Patterns
    if(![&](){return Helper.matchCombineUnmergeZExtToZExt(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineUnmergeZExtToZExt(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner147:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchMergeXAndUndef(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner148:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchMergeXAndZero(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner149:{
    Register GIMatchData_unmergeSrc;
    // Match Patterns
    if(![&](){return Helper.matchCombineBuildUnmerge(*State.MIs[0], MRI, GIMatchData_unmergeSrc);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineBuildUnmerge(*State.MIs[0], MRI, B, GIMatchData_unmergeSrc);
    return true;
  }
  case GICXXCustomAction_GICombiner150:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchAddOverflow(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner151:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchSuboCarryOut(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner152:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncSSatS(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyTruncSSatS(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner153:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncSSatU(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyTruncSSatU(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner154:{
    LshrOfTruncOfLshr GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchLshrOfTruncOfLshr(*State.MIs[0], GIMatchData_matchinfo, *State.MIs[2]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyLshrOfTruncOfLshr(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner155:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCtls(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner156:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchBinopWithNeg(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner157:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineFmulWithSelectToFldexp(*State.MIs[0], *State.MIs[1], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner158:{
    ClampI64ToI16MatchInfo GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchClampI64ToI16(*State.MIs[0], MRI, MF, GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    applyClampI64ToI16(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner159:{
    MachineInstr * GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchFoldableFneg(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyFoldableFneg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner160:{
    // Apply Patterns
    Helper.applyCombineShuffleToBuildVector(*State.MIs[0]);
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
const uint8_t *AMDGPUPreLegalizerCombinerImpl::getMatchTable() const {
  constexpr static uint8_t MatchTable0[] = {
     /*    0 */ GIM_SwitchOpcode, /*MI*/0, /*[*/GIMT_Encode2(20), GIMT_Encode2(282), /*)*//*default:*//*Label 106*/ GIMT_Encode4(9019),
     /*   10 */ /*TargetOpcode::COPY*//*Label 0*/ GIMT_Encode4(1058), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  150 */ /*TargetOpcode::G_ADD*//*Label 1*/ GIMT_Encode4(1070),
     /*  154 */ /*TargetOpcode::G_SUB*//*Label 2*/ GIMT_Encode4(1803),
     /*  158 */ /*TargetOpcode::G_MUL*//*Label 3*/ GIMT_Encode4(2456),
     /*  162 */ /*TargetOpcode::G_SDIV*//*Label 4*/ GIMT_Encode4(2662),
     /*  166 */ /*TargetOpcode::G_UDIV*//*Label 5*/ GIMT_Encode4(2764),
     /*  170 */ /*TargetOpcode::G_SREM*//*Label 6*/ GIMT_Encode4(2877),
     /*  174 */ /*TargetOpcode::G_UREM*//*Label 7*/ GIMT_Encode4(2962), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  186 */ /*TargetOpcode::G_AND*//*Label 8*/ GIMT_Encode4(3069),
     /*  190 */ /*TargetOpcode::G_OR*//*Label 9*/ GIMT_Encode4(3475),
     /*  194 */ /*TargetOpcode::G_XOR*//*Label 10*/ GIMT_Encode4(4207), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  226 */ /*TargetOpcode::G_PHI*//*Label 11*/ GIMT_Encode4(4418), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  250 */ /*TargetOpcode::G_UNMERGE_VALUES*//*Label 12*/ GIMT_Encode4(4430), GIMT_Encode4(0),
     /*  258 */ /*TargetOpcode::G_MERGE_VALUES*//*Label 13*/ GIMT_Encode4(4497),
     /*  262 */ /*TargetOpcode::G_BUILD_VECTOR*//*Label 14*/ GIMT_Encode4(4574),
     /*  266 */ /*TargetOpcode::G_BUILD_VECTOR_TRUNC*//*Label 15*/ GIMT_Encode4(4639),
     /*  270 */ /*TargetOpcode::G_CONCAT_VECTORS*//*Label 16*/ GIMT_Encode4(4651),
     /*  274 */ /*TargetOpcode::G_PTRTOINT*//*Label 17*/ GIMT_Encode4(4663),
     /*  278 */ /*TargetOpcode::G_INTTOPTR*//*Label 18*/ GIMT_Encode4(4706),
     /*  282 */ /*TargetOpcode::G_BITCAST*//*Label 19*/ GIMT_Encode4(4739),
     /*  286 */ /*TargetOpcode::G_FREEZE*//*Label 20*/ GIMT_Encode4(4782), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  298 */ /*TargetOpcode::G_INTRINSIC_TRUNC*//*Label 21*/ GIMT_Encode4(4846),
     /*  302 */ /*TargetOpcode::G_INTRINSIC_ROUND*//*Label 22*/ GIMT_Encode4(4868), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  314 */ /*TargetOpcode::G_INTRINSIC_ROUNDEVEN*//*Label 23*/ GIMT_Encode4(4890), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  326 */ /*TargetOpcode::G_LOAD*//*Label 24*/ GIMT_Encode4(4912),
     /*  330 */ /*TargetOpcode::G_SEXTLOAD*//*Label 25*/ GIMT_Encode4(4924),
     /*  334 */ /*TargetOpcode::G_ZEXTLOAD*//*Label 26*/ GIMT_Encode4(4936), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  350 */ /*TargetOpcode::G_STORE*//*Label 27*/ GIMT_Encode4(4948), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  494 */ /*TargetOpcode::G_ANYEXT*//*Label 28*/ GIMT_Encode4(4960),
     /*  498 */ /*TargetOpcode::G_TRUNC*//*Label 29*/ GIMT_Encode4(5088), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  510 */ /*TargetOpcode::G_TRUNC_USAT_U*//*Label 30*/ GIMT_Encode4(5511), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  530 */ /*TargetOpcode::G_SEXT*//*Label 31*/ GIMT_Encode4(5544),
     /*  534 */ /*TargetOpcode::G_SEXT_INREG*//*Label 32*/ GIMT_Encode4(5619),
     /*  538 */ /*TargetOpcode::G_ZEXT*//*Label 33*/ GIMT_Encode4(5685),
     /*  542 */ /*TargetOpcode::G_SHL*//*Label 34*/ GIMT_Encode4(5815),
     /*  546 */ /*TargetOpcode::G_LSHR*//*Label 35*/ GIMT_Encode4(6013),
     /*  550 */ /*TargetOpcode::G_ASHR*//*Label 36*/ GIMT_Encode4(6194),
     /*  554 */ /*TargetOpcode::G_FSHL*//*Label 37*/ GIMT_Encode4(6357),
     /*  558 */ /*TargetOpcode::G_FSHR*//*Label 38*/ GIMT_Encode4(6400),
     /*  562 */ /*TargetOpcode::G_ROTR*//*Label 39*/ GIMT_Encode4(6443),
     /*  566 */ /*TargetOpcode::G_ROTL*//*Label 40*/ GIMT_Encode4(6467),
     /*  570 */ /*TargetOpcode::G_ICMP*//*Label 41*/ GIMT_Encode4(6491),
     /*  574 */ /*TargetOpcode::G_FCMP*//*Label 42*/ GIMT_Encode4(6536), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  586 */ /*TargetOpcode::G_SELECT*//*Label 43*/ GIMT_Encode4(6548),
     /*  590 */ /*TargetOpcode::G_UADDO*//*Label 44*/ GIMT_Encode4(6643),
     /*  594 */ /*TargetOpcode::G_UADDE*//*Label 45*/ GIMT_Encode4(6666),
     /*  598 */ /*TargetOpcode::G_USUBO*//*Label 46*/ GIMT_Encode4(6678),
     /*  602 */ /*TargetOpcode::G_USUBE*//*Label 47*/ GIMT_Encode4(6690),
     /*  606 */ /*TargetOpcode::G_SADDO*//*Label 48*/ GIMT_Encode4(6702),
     /*  610 */ /*TargetOpcode::G_SADDE*//*Label 49*/ GIMT_Encode4(6725),
     /*  614 */ /*TargetOpcode::G_SSUBO*//*Label 50*/ GIMT_Encode4(6737),
     /*  618 */ /*TargetOpcode::G_SSUBE*//*Label 51*/ GIMT_Encode4(6749),
     /*  622 */ /*TargetOpcode::G_UMULO*//*Label 52*/ GIMT_Encode4(6761),
     /*  626 */ /*TargetOpcode::G_SMULO*//*Label 53*/ GIMT_Encode4(6795),
     /*  630 */ /*TargetOpcode::G_UMULH*//*Label 54*/ GIMT_Encode4(6829),
     /*  634 */ /*TargetOpcode::G_SMULH*//*Label 55*/ GIMT_Encode4(6852),
     /*  638 */ /*TargetOpcode::G_UADDSAT*//*Label 56*/ GIMT_Encode4(6864),
     /*  642 */ /*TargetOpcode::G_SADDSAT*//*Label 57*/ GIMT_Encode4(6876), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  654 */ /*TargetOpcode::G_USHLSAT*//*Label 58*/ GIMT_Encode4(6888),
     /*  658 */ /*TargetOpcode::G_SSHLSAT*//*Label 59*/ GIMT_Encode4(6911),
     /*  662 */ /*TargetOpcode::G_SMULFIX*//*Label 60*/ GIMT_Encode4(6934),
     /*  666 */ /*TargetOpcode::G_UMULFIX*//*Label 61*/ GIMT_Encode4(6946),
     /*  670 */ /*TargetOpcode::G_SMULFIXSAT*//*Label 62*/ GIMT_Encode4(6958),
     /*  674 */ /*TargetOpcode::G_UMULFIXSAT*//*Label 63*/ GIMT_Encode4(6970), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  694 */ /*TargetOpcode::G_FADD*//*Label 64*/ GIMT_Encode4(6982),
     /*  698 */ /*TargetOpcode::G_FSUB*//*Label 65*/ GIMT_Encode4(7123),
     /*  702 */ /*TargetOpcode::G_FMUL*//*Label 66*/ GIMT_Encode4(7212),
     /*  706 */ /*TargetOpcode::G_FMA*//*Label 67*/ GIMT_Encode4(7321),
     /*  710 */ /*TargetOpcode::G_FMAD*//*Label 68*/ GIMT_Encode4(7344),
     /*  714 */ /*TargetOpcode::G_FDIV*//*Label 69*/ GIMT_Encode4(7367),
     /*  718 */ /*TargetOpcode::G_FREM*//*Label 70*/ GIMT_Encode4(7412), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  730 */ /*TargetOpcode::G_FPOWI*//*Label 71*/ GIMT_Encode4(7424), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  750 */ /*TargetOpcode::G_FLOG2*//*Label 72*/ GIMT_Encode4(7446), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  766 */ /*TargetOpcode::G_FNEG*//*Label 73*/ GIMT_Encode4(7468),
     /*  770 */ /*TargetOpcode::G_FPEXT*//*Label 74*/ GIMT_Encode4(7530),
     /*  774 */ /*TargetOpcode::G_FPTRUNC*//*Label 75*/ GIMT_Encode4(7552),
     /*  778 */ /*TargetOpcode::G_FPTOSI*//*Label 76*/ GIMT_Encode4(7595),
     /*  782 */ /*TargetOpcode::G_FPTOUI*//*Label 77*/ GIMT_Encode4(7617),
     /*  786 */ /*TargetOpcode::G_SITOFP*//*Label 78*/ GIMT_Encode4(7639),
     /*  790 */ /*TargetOpcode::G_UITOFP*//*Label 79*/ GIMT_Encode4(7666), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  802 */ /*TargetOpcode::G_FABS*//*Label 80*/ GIMT_Encode4(7693), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  814 */ /*TargetOpcode::G_FCANONICALIZE*//*Label 81*/ GIMT_Encode4(7772),
     /*  818 */ /*TargetOpcode::G_FMINNUM*//*Label 82*/ GIMT_Encode4(7802),
     /*  822 */ /*TargetOpcode::G_FMAXNUM*//*Label 83*/ GIMT_Encode4(7836),
     /*  826 */ /*TargetOpcode::G_FMINNUM_IEEE*//*Label 84*/ GIMT_Encode4(7870),
     /*  830 */ /*TargetOpcode::G_FMAXNUM_IEEE*//*Label 85*/ GIMT_Encode4(7882),
     /*  834 */ /*TargetOpcode::G_FMINIMUM*//*Label 86*/ GIMT_Encode4(7894),
     /*  838 */ /*TargetOpcode::G_FMAXIMUM*//*Label 87*/ GIMT_Encode4(7928), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  882 */ /*TargetOpcode::G_PTR_ADD*//*Label 88*/ GIMT_Encode4(7962), GIMT_Encode4(0),
     /*  890 */ /*TargetOpcode::G_SMIN*//*Label 89*/ GIMT_Encode4(8052),
     /*  894 */ /*TargetOpcode::G_SMAX*//*Label 90*/ GIMT_Encode4(8086),
     /*  898 */ /*TargetOpcode::G_UMIN*//*Label 91*/ GIMT_Encode4(8120),
     /*  902 */ /*TargetOpcode::G_UMAX*//*Label 92*/ GIMT_Encode4(8154),
     /*  906 */ /*TargetOpcode::G_ABS*//*Label 93*/ GIMT_Encode4(8188), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  918 */ /*TargetOpcode::G_BR*//*Label 94*/ GIMT_Encode4(8200), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  938 */ /*TargetOpcode::G_INSERT_VECTOR_ELT*//*Label 95*/ GIMT_Encode4(8212),
     /*  942 */ /*TargetOpcode::G_EXTRACT_VECTOR_ELT*//*Label 96*/ GIMT_Encode4(8342),
     /*  946 */ /*TargetOpcode::G_SHUFFLE_VECTOR*//*Label 97*/ GIMT_Encode4(8719), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  970 */ /*TargetOpcode::G_CTLZ*//*Label 98*/ GIMT_Encode4(8796),
     /*  974 */ /*TargetOpcode::G_CTLZ_ZERO_UNDEF*//*Label 99*/ GIMT_Encode4(8808), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  990 */ /*TargetOpcode::G_BITREVERSE*//*Label 100*/ GIMT_Encode4(8820),
     /*  994 */ /*TargetOpcode::G_FCEIL*//*Label 101*/ GIMT_Encode4(8909), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /* 1042 */ /*TargetOpcode::G_FSQRT*//*Label 102*/ GIMT_Encode4(8931),
     /* 1046 */ /*TargetOpcode::G_FFLOOR*//*Label 103*/ GIMT_Encode4(8953),
     /* 1050 */ /*TargetOpcode::G_FRINT*//*Label 104*/ GIMT_Encode4(8975),
     /* 1054 */ /*TargetOpcode::G_FNEARBYINT*//*Label 105*/ GIMT_Encode4(8997),
     /* 1058 */ // Label 0: @1058
     /* 1058 */ GIM_Try, /*On fail goto*//*Label 107*/ GIMT_Encode4(1069), // Rule ID 19 //
     /* 1063 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule19Enabled),
     /* 1066 */   // MIs[0] d
     /* 1066 */   // No operand predicates
     /* 1066 */   // MIs[0] s
     /* 1066 */   // No operand predicates
     /* 1066 */   // Combiner Rule #19: copy_prop
     /* 1066 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner5),
     /* 1069 */ // Label 107: @1069
     /* 1069 */ GIM_Reject,
     /* 1070 */ // Label 1: @1070
     /* 1070 */ GIM_Try, /*On fail goto*//*Label 108*/ GIMT_Encode4(1081), // Rule ID 22 //
     /* 1075 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule22Enabled),
     /* 1078 */   // Combiner Rule #22: add_p2i_to_ptradd; wip_match_opcode 'G_ADD'
     /* 1078 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner8),
     /* 1081 */ // Label 108: @1081
     /* 1081 */ GIM_Try, /*On fail goto*//*Label 109*/ GIMT_Encode4(1092), // Rule ID 100 //
     /* 1086 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule84Enabled),
     /* 1089 */   // Combiner Rule #84: propagate_undef_any_op; wip_match_opcode 'G_ADD'
     /* 1089 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner39),
     /* 1092 */ // Label 109: @1092
     /* 1092 */ GIM_Try, /*On fail goto*//*Label 110*/ GIMT_Encode4(1103), // Rule ID 151 //
     /* 1097 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule111Enabled),
     /* 1100 */   // Combiner Rule #111: simplify_add_to_sub; wip_match_opcode 'G_ADD'
     /* 1100 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner53),
     /* 1103 */ // Label 110: @1103
     /* 1103 */ GIM_Try, /*On fail goto*//*Label 111*/ GIMT_Encode4(1114), // Rule ID 253 //
     /* 1108 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 1111 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_ADD'
     /* 1111 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 1114 */ // Label 111: @1114
     /* 1114 */ GIM_Try, /*On fail goto*//*Label 112*/ GIMT_Encode4(1125), // Rule ID 297 //
     /* 1119 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 1122 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_ADD'
     /* 1122 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 1125 */ // Label 112: @1125
     /* 1125 */ GIM_Try, /*On fail goto*//*Label 113*/ GIMT_Encode4(1136), // Rule ID 333 //
     /* 1130 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 1133 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_ADD'
     /* 1133 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 1136 */ // Label 113: @1136
     /* 1136 */ GIM_Try, /*On fail goto*//*Label 114*/ GIMT_Encode4(1224), // Rule ID 395 //
     /* 1141 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule243Enabled),
     /* 1144 */   // MIs[0] dst
     /* 1144 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 1148 */   // MIs[0] __add_shift_match_0.shl_neg
     /* 1148 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1152 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 1156 */   // MIs[1] __add_shift_match_0.neg_y
     /* 1156 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 1160 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1164 */   // MIs[2] __add_shift_match_0.zero
     /* 1164 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/2, /*OpIdx*/1, // MIs[3]
     /* 1168 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1172 */   // MIs[3] Operand 1
     /* 1172 */   GIM_CheckLiteralInt, /*MI*/3, /*Op*/1, GIMT_Encode8(0),
     /* 1183 */   // MIs[2] y
     /* 1183 */   // No operand predicates
     /* 1183 */   // MIs[1] n
     /* 1183 */   // No operand predicates
     /* 1183 */   // MIs[0] x
     /* 1183 */   // No operand predicates
     /* 1183 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner16),
     /* 1187 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 1189 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 1192 */   // Combiner Rule #243: add_shift @ [__add_shift_match_0[1]]
     /* 1192 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SHL),
     /* 1195 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 1200 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // y
     /* 1204 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // n
     /* 1208 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1212 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 1216 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/2, // x
     /* 1220 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 1223 */   GIR_EraseRootFromParent_Done,
     /* 1224 */ // Label 114: @1224
     /* 1224 */ GIM_Try, /*On fail goto*//*Label 115*/ GIMT_Encode4(1312), // Rule ID 394 //
     /* 1229 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule243Enabled),
     /* 1232 */   // MIs[0] dst
     /* 1232 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 1236 */   // MIs[0] x
     /* 1236 */   // No operand predicates
     /* 1236 */   // MIs[0] __add_shift_match_0.shl_neg
     /* 1236 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1240 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 1244 */   // MIs[1] __add_shift_match_0.neg_y
     /* 1244 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 1248 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1252 */   // MIs[2] __add_shift_match_0.zero
     /* 1252 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/2, /*OpIdx*/1, // MIs[3]
     /* 1256 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1260 */   // MIs[3] Operand 1
     /* 1260 */   GIM_CheckLiteralInt, /*MI*/3, /*Op*/1, GIMT_Encode8(0),
     /* 1271 */   // MIs[2] y
     /* 1271 */   // No operand predicates
     /* 1271 */   // MIs[1] n
     /* 1271 */   // No operand predicates
     /* 1271 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner15),
     /* 1275 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 1277 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 1280 */   // Combiner Rule #243: add_shift @ [__add_shift_match_0[0]]
     /* 1280 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SHL),
     /* 1283 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 1288 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // y
     /* 1292 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // n
     /* 1296 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1300 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 1304 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/1, // x
     /* 1308 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 1311 */   GIR_EraseRootFromParent_Done,
     /* 1312 */ // Label 115: @1312
     /* 1312 */ GIM_Try, /*On fail goto*//*Label 116*/ GIMT_Encode4(1346), // Rule ID 2 //
     /* 1317 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule2Enabled),
     /* 1320 */   // MIs[0] root
     /* 1320 */   // No operand predicates
     /* 1320 */   // MIs[0] sub
     /* 1320 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1324 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1328 */   // MIs[1] Operand 1
     /* 1328 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/1, 0,
     /* 1332 */   // MIs[1] A
     /* 1332 */   // No operand predicates
     /* 1332 */   // MIs[0] B
     /* 1332 */   // No operand predicates
     /* 1332 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1334 */   // Combiner Rule #2: ZeroMinusAPlusB
     /* 1334 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1337 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 1339 */   GIR_RootToRootCopy, /*OpIdx*/2, // B
     /* 1341 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // A
     /* 1345 */   GIR_EraseRootFromParent_Done,
     /* 1346 */ // Label 116: @1346
     /* 1346 */ GIM_Try, /*On fail goto*//*Label 117*/ GIMT_Encode4(1383), // Rule ID 18 //
     /* 1351 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule18Enabled),
     /* 1354 */   // MIs[0] root
     /* 1354 */   // No operand predicates
     /* 1354 */   // MIs[0] sub
     /* 1354 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1358 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1362 */   // MIs[1] A
     /* 1362 */   // No operand predicates
     /* 1362 */   // MIs[1] c1
     /* 1362 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 1366 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1370 */   // MIs[2] imm1
     /* 1370 */   // No operand predicates
     /* 1370 */   // MIs[0] c2
     /* 1370 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 1374 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1378 */   // MIs[3] imm2
     /* 1378 */   // No operand predicates
     /* 1378 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 1380 */   // Combiner Rule #18: AMinusC1PlusC2
     /* 1380 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 1383 */ // Label 117: @1383
     /* 1383 */ GIM_Try, /*On fail goto*//*Label 118*/ GIMT_Encode4(1417), // Rule ID 5 //
     /* 1388 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /* 1391 */   // MIs[0] root
     /* 1391 */   // No operand predicates
     /* 1391 */   // MIs[0] sub
     /* 1391 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1395 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1399 */   // MIs[1] B
     /* 1399 */   // No operand predicates
     /* 1399 */   // MIs[1] A
     /* 1399 */   // No operand predicates
     /* 1399 */   // MIs[0] A
     /* 1399 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 1404 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1409 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1411 */   // Combiner Rule #5: BMinusAPlusA
     /* 1411 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1416 */   GIR_EraseRootFromParent_Done,
     /* 1417 */ // Label 118: @1417
     /* 1417 */ GIM_Try, /*On fail goto*//*Label 119*/ GIMT_Encode4(1451), // Rule ID 140 //
     /* 1422 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule101Enabled),
     /* 1425 */   // MIs[0] dst
     /* 1425 */   // No operand predicates
     /* 1425 */   // MIs[0] __add_sub_reg_match_0.tmp
     /* 1425 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1429 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1433 */   // MIs[1] src
     /* 1433 */   // No operand predicates
     /* 1433 */   // MIs[1] __add_sub_reg_match_0.x
     /* 1433 */   // No operand predicates
     /* 1433 */   // MIs[0] __add_sub_reg_match_0.x
     /* 1433 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 1438 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1443 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1445 */   // Combiner Rule #101: add_sub_reg @ [__add_sub_reg_match_0[1]]
     /* 1445 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1450 */   GIR_EraseRootFromParent_Done,
     /* 1451 */ // Label 119: @1451
     /* 1451 */ GIM_Try, /*On fail goto*//*Label 120*/ GIMT_Encode4(1496), // Rule ID 7 //
     /* 1456 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule7Enabled),
     /* 1459 */   // MIs[0] root
     /* 1459 */   // No operand predicates
     /* 1459 */   // MIs[0] sub1
     /* 1459 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1463 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1467 */   // MIs[1] A
     /* 1467 */   // No operand predicates
     /* 1467 */   // MIs[1] B
     /* 1467 */   // No operand predicates
     /* 1467 */   // MIs[0] sub2
     /* 1467 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 1471 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1475 */   // MIs[2] B
     /* 1475 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 1480 */   // MIs[2] C
     /* 1480 */   // No operand predicates
     /* 1480 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 1482 */   // Combiner Rule #7: AMinusBPlusBMinusC
     /* 1482 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1485 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 1487 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // A
     /* 1491 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // C
     /* 1495 */   GIR_EraseRootFromParent_Done,
     /* 1496 */ // Label 120: @1496
     /* 1496 */ GIM_Try, /*On fail goto*//*Label 121*/ GIMT_Encode4(1541), // Rule ID 6 //
     /* 1501 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule6Enabled),
     /* 1504 */   // MIs[0] root
     /* 1504 */   // No operand predicates
     /* 1504 */   // MIs[0] sub1
     /* 1504 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1508 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1512 */   // MIs[1] A
     /* 1512 */   // No operand predicates
     /* 1512 */   // MIs[1] B
     /* 1512 */   // No operand predicates
     /* 1512 */   // MIs[0] sub2
     /* 1512 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 1516 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1520 */   // MIs[2] C
     /* 1520 */   // No operand predicates
     /* 1520 */   // MIs[2] A
     /* 1520 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 1525 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 1527 */   // Combiner Rule #6: AMinusBPlusCMinusA
     /* 1527 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1530 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 1532 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // C
     /* 1536 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // B
     /* 1540 */   GIR_EraseRootFromParent_Done,
     /* 1541 */ // Label 121: @1541
     /* 1541 */ GIM_Try, /*On fail goto*//*Label 122*/ GIMT_Encode4(1576), // Rule ID 45 //
     /* 1546 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule43Enabled),
     /* 1549 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NoSWrap),
     /* 1555 */   // MIs[0] root
     /* 1555 */   // No operand predicates
     /* 1555 */   // MIs[0] left
     /* 1555 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1559 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 1563 */   // MIs[1] imm1
     /* 1563 */   // No operand predicates
     /* 1563 */   // MIs[0] right
     /* 1563 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 1567 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 1571 */   // MIs[2] imm2
     /* 1571 */   // No operand predicates
     /* 1571 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 1573 */   // Combiner Rule #43: add_of_vscale
     /* 1573 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner15),
     /* 1576 */ // Label 122: @1576
     /* 1576 */ GIM_Try, /*On fail goto*//*Label 123*/ GIMT_Encode4(1610), // Rule ID 3 //
     /* 1581 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule3Enabled),
     /* 1584 */   // MIs[0] root
     /* 1584 */   // No operand predicates
     /* 1584 */   // MIs[0] A
     /* 1584 */   // No operand predicates
     /* 1584 */   // MIs[0] sub
     /* 1584 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1588 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1592 */   // MIs[1] Operand 1
     /* 1592 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/1, 0,
     /* 1596 */   // MIs[1] B
     /* 1596 */   // No operand predicates
     /* 1596 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1598 */   // Combiner Rule #3: APlusZeroMinusB
     /* 1598 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1601 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 1603 */   GIR_RootToRootCopy, /*OpIdx*/1, // A
     /* 1605 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // B
     /* 1609 */   GIR_EraseRootFromParent_Done,
     /* 1610 */ // Label 123: @1610
     /* 1610 */ GIM_Try, /*On fail goto*//*Label 124*/ GIMT_Encode4(1644), // Rule ID 4 //
     /* 1615 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule4Enabled),
     /* 1618 */   // MIs[0] root
     /* 1618 */   // No operand predicates
     /* 1618 */   // MIs[0] A
     /* 1618 */   // No operand predicates
     /* 1618 */   // MIs[0] sub
     /* 1618 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1622 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1626 */   // MIs[1] B
     /* 1626 */   // No operand predicates
     /* 1626 */   // MIs[1] A
     /* 1626 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1631 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1636 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1638 */   // Combiner Rule #4: APlusBMinusB
     /* 1638 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1643 */   GIR_EraseRootFromParent_Done,
     /* 1644 */ // Label 124: @1644
     /* 1644 */ GIM_Try, /*On fail goto*//*Label 125*/ GIMT_Encode4(1678), // Rule ID 139 //
     /* 1649 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule101Enabled),
     /* 1652 */   // MIs[0] dst
     /* 1652 */   // No operand predicates
     /* 1652 */   // MIs[0] __add_sub_reg_match_0.x
     /* 1652 */   // No operand predicates
     /* 1652 */   // MIs[0] __add_sub_reg_match_0.tmp
     /* 1652 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1656 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1660 */   // MIs[1] src
     /* 1660 */   // No operand predicates
     /* 1660 */   // MIs[1] __add_sub_reg_match_0.x
     /* 1660 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1665 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1670 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1672 */   // Combiner Rule #101: add_sub_reg @ [__add_sub_reg_match_0[0]]
     /* 1672 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1677 */   GIR_EraseRootFromParent_Done,
     /* 1678 */ // Label 125: @1678
     /* 1678 */ GIM_Try, /*On fail goto*//*Label 126*/ GIMT_Encode4(1723), // Rule ID 8 //
     /* 1683 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule8Enabled),
     /* 1686 */   // MIs[0] root
     /* 1686 */   // No operand predicates
     /* 1686 */   // MIs[0] A
     /* 1686 */   // No operand predicates
     /* 1686 */   // MIs[0] sub1
     /* 1686 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1690 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1694 */   // MIs[1] B
     /* 1694 */   // No operand predicates
     /* 1694 */   // MIs[1] add1
     /* 1694 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 1698 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 1702 */   // MIs[2] A
     /* 1702 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1707 */   // MIs[2] C
     /* 1707 */   // No operand predicates
     /* 1707 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 1709 */   // Combiner Rule #8: APlusBMinusAplusC
     /* 1709 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1712 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 1714 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // B
     /* 1718 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // C
     /* 1722 */   GIR_EraseRootFromParent_Done,
     /* 1723 */ // Label 126: @1723
     /* 1723 */ GIM_Try, /*On fail goto*//*Label 127*/ GIMT_Encode4(1768), // Rule ID 10 //
     /* 1728 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule10Enabled),
     /* 1731 */   // MIs[0] root
     /* 1731 */   // No operand predicates
     /* 1731 */   // MIs[0] A
     /* 1731 */   // No operand predicates
     /* 1731 */   // MIs[0] sub1
     /* 1731 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1735 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1739 */   // MIs[1] B
     /* 1739 */   // No operand predicates
     /* 1739 */   // MIs[1] add1
     /* 1739 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 1743 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 1747 */   // MIs[2] C
     /* 1747 */   // No operand predicates
     /* 1747 */   // MIs[2] A
     /* 1747 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1752 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 1754 */   // Combiner Rule #10: APlusBMinusCPlusA
     /* 1754 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1757 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 1759 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // B
     /* 1763 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // C
     /* 1767 */   GIR_EraseRootFromParent_Done,
     /* 1768 */ // Label 127: @1768
     /* 1768 */ GIM_Try, /*On fail goto*//*Label 128*/ GIMT_Encode4(1791), // Rule ID 111 //
     /* 1773 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 1776 */   // MIs[0] dst
     /* 1776 */   // No operand predicates
     /* 1776 */   // MIs[0] lhs
     /* 1776 */   // No operand predicates
     /* 1776 */   // MIs[0] Operand 2
     /* 1776 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1780 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1785 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[1]]
     /* 1785 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1790 */   GIR_EraseRootFromParent_Done,
     /* 1791 */ // Label 128: @1791
     /* 1791 */ GIM_Try, /*On fail goto*//*Label 129*/ GIMT_Encode4(1802), // Rule ID 159 //
     /* 1796 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule115Enabled),
     /* 1799 */   // MIs[0] root
     /* 1799 */   // No operand predicates
     /* 1799 */   // MIs[0] src1
     /* 1799 */   // No operand predicates
     /* 1799 */   // MIs[0] src2
     /* 1799 */   // No operand predicates
     /* 1799 */   // Combiner Rule #115: reassoc_comm_binops
     /* 1799 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner57),
     /* 1802 */ // Label 129: @1802
     /* 1802 */ GIM_Reject,
     /* 1803 */ // Label 2: @1803
     /* 1803 */ GIM_Try, /*On fail goto*//*Label 130*/ GIMT_Encode4(1814), // Rule ID 101 //
     /* 1808 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule84Enabled),
     /* 1811 */   // Combiner Rule #84: propagate_undef_any_op; wip_match_opcode 'G_SUB'
     /* 1811 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner39),
     /* 1814 */ // Label 130: @1814
     /* 1814 */ GIM_Try, /*On fail goto*//*Label 131*/ GIMT_Encode4(1825), // Rule ID 261 //
     /* 1819 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 1822 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SUB'
     /* 1822 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 1825 */ // Label 131: @1825
     /* 1825 */ GIM_Try, /*On fail goto*//*Label 132*/ GIMT_Encode4(1836), // Rule ID 298 //
     /* 1830 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 1833 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SUB'
     /* 1833 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 1836 */ // Label 132: @1836
     /* 1836 */ GIM_Try, /*On fail goto*//*Label 133*/ GIMT_Encode4(1847), // Rule ID 330 //
     /* 1841 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule208Enabled),
     /* 1844 */   // Combiner Rule #208: sub_add_reg; wip_match_opcode 'G_SUB'
     /* 1844 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner124),
     /* 1847 */ // Label 133: @1847
     /* 1847 */ GIM_Try, /*On fail goto*//*Label 134*/ GIMT_Encode4(1858), // Rule ID 364 //
     /* 1852 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule215Enabled),
     /* 1855 */   // Combiner Rule #215: simplify_neg_minmax; wip_match_opcode 'G_SUB'
     /* 1855 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner131),
     /* 1858 */ // Label 134: @1858
     /* 1858 */ GIM_Try, /*On fail goto*//*Label 135*/ GIMT_Encode4(1935), // Rule ID 396 //
     /* 1863 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule244Enabled),
     /* 1866 */   // MIs[0] dst
     /* 1866 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 1870 */   // MIs[0] sub1
     /* 1870 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1874 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1878 */   // MIs[1] a
     /* 1878 */   // No operand predicates
     /* 1878 */   // MIs[1] b
     /* 1878 */   // No operand predicates
     /* 1878 */   // MIs[0] Operand 2
     /* 1878 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 1,
     /* 1882 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner1),
     /* 1886 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1888 */   GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/255,
     /* 1891 */   GIR_BuildConstant, /*TempRegID*/1, /*Val*/GIMT_Encode8(18446744073709551615u),
     /* 1901 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 1904 */   // Combiner Rule #244: sub_one_from_sub
     /* 1904 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_XOR),
     /* 1907 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 1912 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // b
     /* 1916 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/1,
     /* 1919 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ADD),
     /* 1923 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 1927 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 1930 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/1, /*OpIdx*/1, // a
     /* 1934 */   GIR_EraseRootFromParent_Done,
     /* 1935 */ // Label 135: @1935
     /* 1935 */ GIM_Try, /*On fail goto*//*Label 136*/ GIMT_Encode4(1996), // Rule ID 9 //
     /* 1940 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule9Enabled),
     /* 1943 */   // MIs[0] root
     /* 1943 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 1947 */   // MIs[0] A
     /* 1947 */   // No operand predicates
     /* 1947 */   // MIs[0] sub1
     /* 1947 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1951 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1955 */   // MIs[1] B
     /* 1955 */   // No operand predicates
     /* 1955 */   // MIs[1] C
     /* 1955 */   // No operand predicates
     /* 1955 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner0),
     /* 1959 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1961 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 1964 */   // Combiner Rule #9: AMinusBMinusC
     /* 1964 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1967 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 1972 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // C
     /* 1976 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // B
     /* 1980 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ADD),
     /* 1984 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // root
     /* 1988 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/1, // A
     /* 1992 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 1995 */   GIR_EraseRootFromParent_Done,
     /* 1996 */ // Label 136: @1996
     /* 1996 */ GIM_Try, /*On fail goto*//*Label 137*/ GIMT_Encode4(2041), // Rule ID 0 //
     /* 2001 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule0Enabled),
     /* 2004 */   // MIs[0] root
     /* 2004 */   // No operand predicates
     /* 2004 */   // MIs[0] add1
     /* 2004 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2008 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 2012 */   // MIs[1] A
     /* 2012 */   // No operand predicates
     /* 2012 */   // MIs[1] sub1
     /* 2012 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 2016 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2020 */   // MIs[2] B
     /* 2020 */   // No operand predicates
     /* 2020 */   // MIs[2] C
     /* 2020 */   // No operand predicates
     /* 2020 */   // MIs[0] B
     /* 2020 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/2, /*OtherOpIdx*/1,
     /* 2025 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 2027 */   // Combiner Rule #0: APlusBMinusCMinusB
     /* 2027 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2030 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 2032 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // A
     /* 2036 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // C
     /* 2040 */   GIR_EraseRootFromParent_Done,
     /* 2041 */ // Label 137: @2041
     /* 2041 */ GIM_Try, /*On fail goto*//*Label 138*/ GIMT_Encode4(2078), // Rule ID 14 //
     /* 2046 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule14Enabled),
     /* 2049 */   // MIs[0] root
     /* 2049 */   // No operand predicates
     /* 2049 */   // MIs[0] add
     /* 2049 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2053 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 2057 */   // MIs[1] A
     /* 2057 */   // No operand predicates
     /* 2057 */   // MIs[1] c1
     /* 2057 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 2061 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2065 */   // MIs[2] imm1
     /* 2065 */   // No operand predicates
     /* 2065 */   // MIs[0] c2
     /* 2065 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 2069 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2073 */   // MIs[3] imm2
     /* 2073 */   // No operand predicates
     /* 2073 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 2075 */   // Combiner Rule #14: APlusC1MinusC2
     /* 2075 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner0),
     /* 2078 */ // Label 138: @2078
     /* 2078 */ GIM_Try, /*On fail goto*//*Label 139*/ GIMT_Encode4(2115), // Rule ID 17 //
     /* 2083 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 2086 */   // MIs[0] root
     /* 2086 */   // No operand predicates
     /* 2086 */   // MIs[0] sub1
     /* 2086 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2090 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2094 */   // MIs[1] c1
     /* 2094 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 2098 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2102 */   // MIs[2] imm1
     /* 2102 */   // No operand predicates
     /* 2102 */   // MIs[1] A
     /* 2102 */   // No operand predicates
     /* 2102 */   // MIs[0] c2
     /* 2102 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 2106 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2110 */   // MIs[3] imm2
     /* 2110 */   // No operand predicates
     /* 2110 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 2112 */   // Combiner Rule #17: C1Minus2MinusC2
     /* 2112 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner3),
     /* 2115 */ // Label 139: @2115
     /* 2115 */ GIM_Try, /*On fail goto*//*Label 140*/ GIMT_Encode4(2160), // Rule ID 1 //
     /* 2120 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 2123 */   // MIs[0] root
     /* 2123 */   // No operand predicates
     /* 2123 */   // MIs[0] sub2
     /* 2123 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2127 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2131 */   // MIs[1] A
     /* 2131 */   // No operand predicates
     /* 2131 */   // MIs[1] sub1
     /* 2131 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 2135 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2139 */   // MIs[2] B
     /* 2139 */   // No operand predicates
     /* 2139 */   // MIs[2] C
     /* 2139 */   // No operand predicates
     /* 2139 */   // MIs[0] C
     /* 2139 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/2, /*OtherOpIdx*/2,
     /* 2144 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 2146 */   // Combiner Rule #1: AMinusBMinusCMinusC
     /* 2146 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2149 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 2151 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // A
     /* 2155 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // B
     /* 2159 */   GIR_EraseRootFromParent_Done,
     /* 2160 */ // Label 140: @2160
     /* 2160 */ GIM_Try, /*On fail goto*//*Label 141*/ GIMT_Encode4(2197), // Rule ID 16 //
     /* 2165 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule16Enabled),
     /* 2168 */   // MIs[0] root
     /* 2168 */   // No operand predicates
     /* 2168 */   // MIs[0] sub1
     /* 2168 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2172 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2176 */   // MIs[1] A
     /* 2176 */   // No operand predicates
     /* 2176 */   // MIs[1] c1
     /* 2176 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 2180 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2184 */   // MIs[2] imm1
     /* 2184 */   // No operand predicates
     /* 2184 */   // MIs[0] c2
     /* 2184 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 2188 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2192 */   // MIs[3] imm2
     /* 2192 */   // No operand predicates
     /* 2192 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 2194 */   // Combiner Rule #16: AMinusC1MinusC2
     /* 2194 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner2),
     /* 2197 */ // Label 141: @2197
     /* 2197 */ GIM_Try, /*On fail goto*//*Label 142*/ GIMT_Encode4(2240), // Rule ID 169 //
     /* 2202 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule125Enabled),
     /* 2205 */   // MIs[0] dst
     /* 2205 */   // No operand predicates
     /* 2205 */   // MIs[0] Operand 1
     /* 2205 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 2209 */   // MIs[0] and
     /* 2209 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 2213 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_AND),
     /* 2217 */   // MIs[1] x
     /* 2217 */   // No operand predicates
     /* 2217 */   // MIs[1] Operand 2
     /* 2217 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/2, 1,
     /* 2221 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner10),
     /* 2225 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2227 */   // Combiner Rule #125: neg_and_one_to_sext_inreg
     /* 2227 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SEXT_INREG),
     /* 2230 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 2232 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 2236 */   GIR_AddImm8, /*InsnID*/0, /*Imm*/1,
     /* 2239 */   GIR_EraseRootFromParent_Done,
     /* 2240 */ // Label 142: @2240
     /* 2240 */ GIM_Try, /*On fail goto*//*Label 143*/ GIMT_Encode4(2277), // Rule ID 15 //
     /* 2245 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule15Enabled),
     /* 2248 */   // MIs[0] root
     /* 2248 */   // No operand predicates
     /* 2248 */   // MIs[0] c2
     /* 2248 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2252 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2256 */   // MIs[1] imm2
     /* 2256 */   // No operand predicates
     /* 2256 */   // MIs[0] add
     /* 2256 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 2260 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 2264 */   // MIs[2] A
     /* 2264 */   // No operand predicates
     /* 2264 */   // MIs[2] c1
     /* 2264 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/2, /*OpIdx*/2, // MIs[3]
     /* 2268 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2272 */   // MIs[3] imm1
     /* 2272 */   // No operand predicates
     /* 2272 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 2274 */   // Combiner Rule #15: C2MinusAPlusC1
     /* 2274 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 2277 */ // Label 143: @2277
     /* 2277 */ GIM_Try, /*On fail goto*//*Label 144*/ GIMT_Encode4(2316), // Rule ID 122 //
     /* 2282 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule92Enabled),
     /* 2285 */   // MIs[0] dst
     /* 2285 */   // No operand predicates
     /* 2285 */   // MIs[0] x
     /* 2285 */   GIM_RecordRegType, /*MI*/0, /*Op*/1, /*TempTypeIdx*/255,
     /* 2289 */   // MIs[0] x
     /* 2289 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 2294 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 2297 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 2307 */   // Combiner Rule #92: same_val_zero @ [__same_val_zero_match_0[0]]
     /* 2307 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 2310 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 2312 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 2315 */   GIR_EraseRootFromParent_Done,
     /* 2316 */ // Label 144: @2316
     /* 2316 */ GIM_Try, /*On fail goto*//*Label 145*/ GIMT_Encode4(2350), // Rule ID 12 //
     /* 2321 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule12Enabled),
     /* 2324 */   // MIs[0] root
     /* 2324 */   // No operand predicates
     /* 2324 */   // MIs[0] A
     /* 2324 */   // No operand predicates
     /* 2324 */   // MIs[0] add
     /* 2324 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 2328 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2332 */   // MIs[1] A
     /* 2332 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/1, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 2337 */   // MIs[1] B
     /* 2337 */   // No operand predicates
     /* 2337 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/2,
     /* 2342 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2344 */   // Combiner Rule #12: AMinusBMinusA
     /* 2344 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/2,
     /* 2349 */   GIR_EraseRootFromParent_Done,
     /* 2350 */ // Label 145: @2350
     /* 2350 */ GIM_Try, /*On fail goto*//*Label 146*/ GIMT_Encode4(2384), // Rule ID 11 //
     /* 2355 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule11Enabled),
     /* 2358 */   // MIs[0] root
     /* 2358 */   // No operand predicates
     /* 2358 */   // MIs[0] A
     /* 2358 */   // No operand predicates
     /* 2358 */   // MIs[0] sub1
     /* 2358 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 2362 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2366 */   // MIs[1] Operand 1
     /* 2366 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/1, 0,
     /* 2370 */   // MIs[1] B
     /* 2370 */   // No operand predicates
     /* 2370 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2372 */   // Combiner Rule #11: AMinusZeroMinusB
     /* 2372 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ADD),
     /* 2375 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 2377 */   GIR_RootToRootCopy, /*OpIdx*/1, // A
     /* 2379 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // B
     /* 2383 */   GIR_EraseRootFromParent_Done,
     /* 2384 */ // Label 146: @2384
     /* 2384 */ GIM_Try, /*On fail goto*//*Label 147*/ GIMT_Encode4(2411), // Rule ID 48 //
     /* 2389 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule46Enabled),
     /* 2392 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NoSWrap),
     /* 2398 */   // MIs[0] root
     /* 2398 */   // No operand predicates
     /* 2398 */   // MIs[0] x
     /* 2398 */   // No operand predicates
     /* 2398 */   // MIs[0] right
     /* 2398 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 2402 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 2406 */   // MIs[1] imm
     /* 2406 */   // No operand predicates
     /* 2406 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2408 */   // Combiner Rule #46: sub_of_vscale
     /* 2408 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner18),
     /* 2411 */ // Label 147: @2411
     /* 2411 */ GIM_Try, /*On fail goto*//*Label 148*/ GIMT_Encode4(2434), // Rule ID 110 //
     /* 2416 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 2419 */   // MIs[0] dst
     /* 2419 */   // No operand predicates
     /* 2419 */   // MIs[0] lhs
     /* 2419 */   // No operand predicates
     /* 2419 */   // MIs[0] Operand 2
     /* 2419 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 2423 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2428 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[0]]
     /* 2428 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2433 */   GIR_EraseRootFromParent_Done,
     /* 2434 */ // Label 148: @2434
     /* 2434 */ GIM_Try, /*On fail goto*//*Label 149*/ GIMT_Encode4(2455), // Rule ID 21 //
     /* 2439 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule21Enabled),
     /* 2442 */   // MIs[0] d
     /* 2442 */   // No operand predicates
     /* 2442 */   // MIs[0] op1
     /* 2442 */   // No operand predicates
     /* 2442 */   // MIs[0] c
     /* 2442 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 2446 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2450 */   // MIs[1] imm
     /* 2450 */   // No operand predicates
     /* 2450 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2452 */   // Combiner Rule #21: sub_to_add
     /* 2452 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner7),
     /* 2455 */ // Label 149: @2455
     /* 2455 */ GIM_Reject,
     /* 2456 */ // Label 3: @2456
     /* 2456 */ GIM_Try, /*On fail goto*//*Label 150*/ GIMT_Encode4(2467), // Rule ID 84 //
     /* 2461 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule78Enabled),
     /* 2464 */   // Combiner Rule #78: undef_to_int_zero; wip_match_opcode 'G_MUL'
     /* 2464 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner34),
     /* 2467 */ // Label 150: @2467
     /* 2467 */ GIM_Try, /*On fail goto*//*Label 151*/ GIMT_Encode4(2478), // Rule ID 258 //
     /* 2472 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 2475 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_MUL'
     /* 2475 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 2478 */ // Label 151: @2478
     /* 2478 */ GIM_Try, /*On fail goto*//*Label 152*/ GIMT_Encode4(2489), // Rule ID 334 //
     /* 2483 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 2486 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_MUL'
     /* 2486 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 2489 */ // Label 152: @2489
     /* 2489 */ GIM_Try, /*On fail goto*//*Label 153*/ GIMT_Encode4(2529), // Rule ID 23 //
     /* 2494 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule23Enabled),
     /* 2497 */   // MIs[0] dst
     /* 2497 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 2501 */   // MIs[0] x
     /* 2501 */   // No operand predicates
     /* 2501 */   // MIs[0] Operand 2
     /* 2501 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 255,
     /* 2505 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 2508 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 2518 */   // Combiner Rule #23: mul_by_neg_one
     /* 2518 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2521 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 2523 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 2526 */   GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 2528 */   GIR_EraseRootFromParent_Done,
     /* 2529 */ // Label 153: @2529
     /* 2529 */ GIM_Try, /*On fail goto*//*Label 154*/ GIMT_Encode4(2564), // Rule ID 46 //
     /* 2534 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule44Enabled),
     /* 2537 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NoSWrap),
     /* 2543 */   // MIs[0] root
     /* 2543 */   // No operand predicates
     /* 2543 */   // MIs[0] left
     /* 2543 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2547 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 2551 */   // MIs[1] scale
     /* 2551 */   // No operand predicates
     /* 2551 */   // MIs[0] x
     /* 2551 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 2555 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2559 */   // MIs[2] imm1
     /* 2559 */   // No operand predicates
     /* 2559 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 2561 */   // Combiner Rule #44: mul_of_vscale
     /* 2561 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner16),
     /* 2564 */ // Label 154: @2564
     /* 2564 */ GIM_Try, /*On fail goto*//*Label 155*/ GIMT_Encode4(2604), // Rule ID 131 //
     /* 2569 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 2572 */   // MIs[0] dst
     /* 2572 */   // No operand predicates
     /* 2572 */   // MIs[0] zero
     /* 2572 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2576 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2580 */   // MIs[1] Operand 1
     /* 2580 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 2591 */   // MIs[0] rhs
     /* 2591 */   // No operand predicates
     /* 2591 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2596 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2598 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[7]]
     /* 2598 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2603 */   GIR_EraseRootFromParent_Done,
     /* 2604 */ // Label 155: @2604
     /* 2604 */ GIM_Try, /*On fail goto*//*Label 156*/ GIMT_Encode4(2627), // Rule ID 132 //
     /* 2609 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule94Enabled),
     /* 2612 */   // MIs[0] dst
     /* 2612 */   // No operand predicates
     /* 2612 */   // MIs[0] lhs
     /* 2612 */   // No operand predicates
     /* 2612 */   // MIs[0] zero
     /* 2612 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 2616 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 2621 */   // Combiner Rule #94: binop_right_to_zero
     /* 2621 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 2626 */   GIR_EraseRootFromParent_Done,
     /* 2627 */ // Label 156: @2627
     /* 2627 */ GIM_Try, /*On fail goto*//*Label 157*/ GIMT_Encode4(2650), // Rule ID 137 //
     /* 2632 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule99Enabled),
     /* 2635 */   // MIs[0] dst
     /* 2635 */   // No operand predicates
     /* 2635 */   // MIs[0] x
     /* 2635 */   // No operand predicates
     /* 2635 */   // MIs[0] Operand 2
     /* 2635 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 1,
     /* 2639 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2644 */   // Combiner Rule #99: right_identity_one_int
     /* 2644 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2649 */   GIR_EraseRootFromParent_Done,
     /* 2650 */ // Label 157: @2650
     /* 2650 */ GIM_Try, /*On fail goto*//*Label 158*/ GIMT_Encode4(2661), // Rule ID 20 //
     /* 2655 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule20Enabled),
     /* 2658 */   // MIs[0] d
     /* 2658 */   // No operand predicates
     /* 2658 */   // MIs[0] op1
     /* 2658 */   // No operand predicates
     /* 2658 */   // MIs[0] op2
     /* 2658 */   // No operand predicates
     /* 2658 */   // Combiner Rule #20: mul_to_shl
     /* 2658 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner6),
     /* 2661 */ // Label 158: @2661
     /* 2661 */ GIM_Reject,
     /* 2662 */ // Label 4: @2662
     /* 2662 */ GIM_Try, /*On fail goto*//*Label 159*/ GIMT_Encode4(2673), // Rule ID 229 //
     /* 2667 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule169Enabled),
     /* 2670 */   // Combiner Rule #169: div_rem_to_divrem; wip_match_opcode 'G_SDIV'
     /* 2670 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner94),
     /* 2673 */ // Label 159: @2673
     /* 2673 */ GIM_Try, /*On fail goto*//*Label 160*/ GIMT_Encode4(2684), // Rule ID 264 //
     /* 2678 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 2681 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SDIV'
     /* 2681 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 2684 */ // Label 160: @2684
     /* 2684 */ GIM_Try, /*On fail goto*//*Label 161*/ GIMT_Encode4(2695), // Rule ID 303 //
     /* 2689 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 2692 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SDIV'
     /* 2692 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 2695 */ // Label 161: @2695
     /* 2695 */ GIM_Try, /*On fail goto*//*Label 162*/ GIMT_Encode4(2735), // Rule ID 127 //
     /* 2700 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 2703 */   // MIs[0] dst
     /* 2703 */   // No operand predicates
     /* 2703 */   // MIs[0] zero
     /* 2703 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2707 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2711 */   // MIs[1] Operand 1
     /* 2711 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 2722 */   // MIs[0] rhs
     /* 2722 */   // No operand predicates
     /* 2722 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2727 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2729 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[3]]
     /* 2729 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2734 */   GIR_EraseRootFromParent_Done,
     /* 2735 */ // Label 162: @2735
     /* 2735 */ GIM_Try, /*On fail goto*//*Label 163*/ GIMT_Encode4(2752), // Rule ID 326 //
     /* 2740 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule204Enabled),
     /* 2743 */   GIM_MIFlagsNot, /*MI*/0, GIMT_Encode4(MachineInstr::IsExact),
     /* 2749 */   // MIs[0] dst
     /* 2749 */   // No operand predicates
     /* 2749 */   // MIs[0] x
     /* 2749 */   // No operand predicates
     /* 2749 */   // MIs[0] y
     /* 2749 */   // No operand predicates
     /* 2749 */   // Combiner Rule #204: sdiv_by_pow2
     /* 2749 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner122),
     /* 2752 */ // Label 163: @2752
     /* 2752 */ GIM_Try, /*On fail goto*//*Label 164*/ GIMT_Encode4(2763), // Rule ID 328 //
     /* 2757 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule206Enabled),
     /* 2760 */   // MIs[0] dst
     /* 2760 */   // No operand predicates
     /* 2760 */   // MIs[0] x
     /* 2760 */   // No operand predicates
     /* 2760 */   // MIs[0] y
     /* 2760 */   // No operand predicates
     /* 2760 */   // Combiner Rule #206: sdiv_by_const
     /* 2760 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner120),
     /* 2763 */ // Label 164: @2763
     /* 2763 */ GIM_Reject,
     /* 2764 */ // Label 5: @2764
     /* 2764 */ GIM_Try, /*On fail goto*//*Label 165*/ GIMT_Encode4(2775), // Rule ID 87 //
     /* 2769 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule80Enabled),
     /* 2772 */   // Combiner Rule #80: binop_left_undef_to_zero; wip_match_opcode 'G_UDIV'
     /* 2772 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner36),
     /* 2775 */ // Label 165: @2775
     /* 2775 */ GIM_Try, /*On fail goto*//*Label 166*/ GIMT_Encode4(2786), // Rule ID 230 //
     /* 2780 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule169Enabled),
     /* 2783 */   // Combiner Rule #169: div_rem_to_divrem; wip_match_opcode 'G_UDIV'
     /* 2783 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner94),
     /* 2786 */ // Label 166: @2786
     /* 2786 */ GIM_Try, /*On fail goto*//*Label 167*/ GIMT_Encode4(2797), // Rule ID 263 //
     /* 2791 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 2794 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_UDIV'
     /* 2794 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 2797 */ // Label 167: @2797
     /* 2797 */ GIM_Try, /*On fail goto*//*Label 168*/ GIMT_Encode4(2808), // Rule ID 305 //
     /* 2802 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 2805 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_UDIV'
     /* 2805 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 2808 */ // Label 168: @2808
     /* 2808 */ GIM_Try, /*On fail goto*//*Label 169*/ GIMT_Encode4(2848), // Rule ID 128 //
     /* 2813 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 2816 */   // MIs[0] dst
     /* 2816 */   // No operand predicates
     /* 2816 */   // MIs[0] zero
     /* 2816 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2820 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2824 */   // MIs[1] Operand 1
     /* 2824 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 2835 */   // MIs[0] rhs
     /* 2835 */   // No operand predicates
     /* 2835 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2840 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2842 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[4]]
     /* 2842 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2847 */   GIR_EraseRootFromParent_Done,
     /* 2848 */ // Label 169: @2848
     /* 2848 */ GIM_Try, /*On fail goto*//*Label 170*/ GIMT_Encode4(2865), // Rule ID 325 //
     /* 2853 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule203Enabled),
     /* 2856 */   GIM_MIFlagsNot, /*MI*/0, GIMT_Encode4(MachineInstr::IsExact),
     /* 2862 */   // MIs[0] dst
     /* 2862 */   // No operand predicates
     /* 2862 */   // MIs[0] x
     /* 2862 */   // No operand predicates
     /* 2862 */   // MIs[0] y
     /* 2862 */   // No operand predicates
     /* 2862 */   // Combiner Rule #203: udiv_by_pow2
     /* 2862 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner121),
     /* 2865 */ // Label 170: @2865
     /* 2865 */ GIM_Try, /*On fail goto*//*Label 171*/ GIMT_Encode4(2876), // Rule ID 327 //
     /* 2870 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule205Enabled),
     /* 2873 */   // MIs[0] dst
     /* 2873 */   // No operand predicates
     /* 2873 */   // MIs[0] x
     /* 2873 */   // No operand predicates
     /* 2873 */   // MIs[0] y
     /* 2873 */   // No operand predicates
     /* 2873 */   // Combiner Rule #205: udiv_by_const
     /* 2873 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner119),
     /* 2876 */ // Label 171: @2876
     /* 2876 */ GIM_Reject,
     /* 2877 */ // Label 6: @2877
     /* 2877 */ GIM_Try, /*On fail goto*//*Label 172*/ GIMT_Encode4(2888), // Rule ID 231 //
     /* 2882 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule169Enabled),
     /* 2885 */   // Combiner Rule #169: div_rem_to_divrem; wip_match_opcode 'G_SREM'
     /* 2885 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner94),
     /* 2888 */ // Label 172: @2888
     /* 2888 */ GIM_Try, /*On fail goto*//*Label 173*/ GIMT_Encode4(2899), // Rule ID 266 //
     /* 2893 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 2896 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SREM'
     /* 2896 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 2899 */ // Label 173: @2899
     /* 2899 */ GIM_Try, /*On fail goto*//*Label 174*/ GIMT_Encode4(2910), // Rule ID 304 //
     /* 2904 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 2907 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SREM'
     /* 2907 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 2910 */ // Label 174: @2910
     /* 2910 */ GIM_Try, /*On fail goto*//*Label 175*/ GIMT_Encode4(2950), // Rule ID 129 //
     /* 2915 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 2918 */   // MIs[0] dst
     /* 2918 */   // No operand predicates
     /* 2918 */   // MIs[0] zero
     /* 2918 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2922 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2926 */   // MIs[1] Operand 1
     /* 2926 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 2937 */   // MIs[0] rhs
     /* 2937 */   // No operand predicates
     /* 2937 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2942 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2944 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[5]]
     /* 2944 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2949 */   GIR_EraseRootFromParent_Done,
     /* 2950 */ // Label 175: @2950
     /* 2950 */ GIM_Try, /*On fail goto*//*Label 176*/ GIMT_Encode4(2961), // Rule ID 324 //
     /* 2955 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule202Enabled),
     /* 2958 */   // MIs[0] dst
     /* 2958 */   // No operand predicates
     /* 2958 */   // MIs[0] x
     /* 2958 */   // No operand predicates
     /* 2958 */   // MIs[0] y
     /* 2958 */   // No operand predicates
     /* 2958 */   // Combiner Rule #202: srem_by_const
     /* 2958 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner120),
     /* 2961 */ // Label 176: @2961
     /* 2961 */ GIM_Reject,
     /* 2962 */ // Label 7: @2962
     /* 2962 */ GIM_Try, /*On fail goto*//*Label 177*/ GIMT_Encode4(2973), // Rule ID 88 //
     /* 2967 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule80Enabled),
     /* 2970 */   // Combiner Rule #80: binop_left_undef_to_zero; wip_match_opcode 'G_UREM'
     /* 2970 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner36),
     /* 2973 */ // Label 177: @2973
     /* 2973 */ GIM_Try, /*On fail goto*//*Label 178*/ GIMT_Encode4(2984), // Rule ID 180 //
     /* 2978 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule136Enabled),
     /* 2981 */   // Combiner Rule #136: urem_pow2_to_mask; wip_match_opcode 'G_UREM'
     /* 2981 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner74),
     /* 2984 */ // Label 178: @2984
     /* 2984 */ GIM_Try, /*On fail goto*//*Label 179*/ GIMT_Encode4(2995), // Rule ID 232 //
     /* 2989 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule169Enabled),
     /* 2992 */   // Combiner Rule #169: div_rem_to_divrem; wip_match_opcode 'G_UREM'
     /* 2992 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner94),
     /* 2995 */ // Label 179: @2995
     /* 2995 */ GIM_Try, /*On fail goto*//*Label 180*/ GIMT_Encode4(3006), // Rule ID 265 //
     /* 3000 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 3003 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_UREM'
     /* 3003 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 3006 */ // Label 180: @3006
     /* 3006 */ GIM_Try, /*On fail goto*//*Label 181*/ GIMT_Encode4(3017), // Rule ID 306 //
     /* 3011 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 3014 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_UREM'
     /* 3014 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 3017 */ // Label 181: @3017
     /* 3017 */ GIM_Try, /*On fail goto*//*Label 182*/ GIMT_Encode4(3057), // Rule ID 130 //
     /* 3022 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 3025 */   // MIs[0] dst
     /* 3025 */   // No operand predicates
     /* 3025 */   // MIs[0] zero
     /* 3025 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3029 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 3033 */   // MIs[1] Operand 1
     /* 3033 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 3044 */   // MIs[0] rhs
     /* 3044 */   // No operand predicates
     /* 3044 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3049 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3051 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[6]]
     /* 3051 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3056 */   GIR_EraseRootFromParent_Done,
     /* 3057 */ // Label 182: @3057
     /* 3057 */ GIM_Try, /*On fail goto*//*Label 183*/ GIMT_Encode4(3068), // Rule ID 323 //
     /* 3062 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule201Enabled),
     /* 3065 */   // MIs[0] dst
     /* 3065 */   // No operand predicates
     /* 3065 */   // MIs[0] x
     /* 3065 */   // No operand predicates
     /* 3065 */   // MIs[0] y
     /* 3065 */   // No operand predicates
     /* 3065 */   // Combiner Rule #201: urem_by_const
     /* 3065 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner119),
     /* 3068 */ // Label 183: @3068
     /* 3068 */ GIM_Reject,
     /* 3069 */ // Label 8: @3069
     /* 3069 */ GIM_Try, /*On fail goto*//*Label 184*/ GIMT_Encode4(3080), // Rule ID 79 //
     /* 3074 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule75Enabled),
     /* 3077 */   // Combiner Rule #75: load_and_mask; wip_match_opcode 'G_AND'
     /* 3077 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner31),
     /* 3080 */ // Label 184: @3080
     /* 3080 */ GIM_Try, /*On fail goto*//*Label 185*/ GIMT_Encode4(3091), // Rule ID 83 //
     /* 3085 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule78Enabled),
     /* 3088 */   // Combiner Rule #78: undef_to_int_zero; wip_match_opcode 'G_AND'
     /* 3088 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner34),
     /* 3091 */ // Label 185: @3091
     /* 3091 */ GIM_Try, /*On fail goto*//*Label 186*/ GIMT_Encode4(3102), // Rule ID 152 //
     /* 3096 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule112Enabled),
     /* 3099 */   // Combiner Rule #112: hoist_logic_op_with_same_opcode_hands; wip_match_opcode 'G_AND'
     /* 3099 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner54),
     /* 3102 */ // Label 186: @3102
     /* 3102 */ GIM_Try, /*On fail goto*//*Label 187*/ GIMT_Encode4(3113), // Rule ID 172 //
     /* 3107 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule128Enabled),
     /* 3110 */   // Combiner Rule #128: narrow_binop_feeding_and; wip_match_opcode 'G_AND'
     /* 3110 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner67),
     /* 3113 */ // Label 187: @3113
     /* 3113 */ GIM_Try, /*On fail goto*//*Label 188*/ GIMT_Encode4(3124), // Rule ID 177 //
     /* 3118 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule133Enabled),
     /* 3121 */   // Combiner Rule #133: redundant_and; wip_match_opcode 'G_AND'
     /* 3121 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner71),
     /* 3124 */ // Label 188: @3124
     /* 3124 */ GIM_Try, /*On fail goto*//*Label 189*/ GIMT_Encode4(3135), // Rule ID 202 //
     /* 3129 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule158Enabled),
     /* 3132 */   // Combiner Rule #158: overlapping_and; wip_match_opcode 'G_AND'
     /* 3132 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner83),
     /* 3135 */ // Label 189: @3135
     /* 3135 */ GIM_Try, /*On fail goto*//*Label 190*/ GIMT_Encode4(3146), // Rule ID 255 //
     /* 3140 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 3143 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_AND'
     /* 3143 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 3146 */ // Label 190: @3146
     /* 3146 */ GIM_Try, /*On fail goto*//*Label 191*/ GIMT_Encode4(3157), // Rule ID 288 //
     /* 3151 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule191Enabled),
     /* 3154 */   // Combiner Rule #191: and_or_disjoint_mask; wip_match_opcode 'G_AND'
     /* 3154 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner109),
     /* 3157 */ // Label 191: @3157
     /* 3157 */ GIM_Try, /*On fail goto*//*Label 192*/ GIMT_Encode4(3168), // Rule ID 300 //
     /* 3162 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 3165 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_AND'
     /* 3165 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 3168 */ // Label 192: @3168
     /* 3168 */ GIM_Try, /*On fail goto*//*Label 193*/ GIMT_Encode4(3179), // Rule ID 335 //
     /* 3173 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 3176 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_AND'
     /* 3176 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 3179 */ // Label 193: @3179
     /* 3179 */ GIM_Try, /*On fail goto*//*Label 194*/ GIMT_Encode4(3190), // Rule ID 362 //
     /* 3184 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule213Enabled),
     /* 3187 */   // Combiner Rule #213: match_ands; wip_match_opcode 'G_AND'
     /* 3187 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner129),
     /* 3190 */ // Label 194: @3190
     /* 3190 */ GIM_Try, /*On fail goto*//*Label 195*/ GIMT_Encode4(3201), // Rule ID 397 //
     /* 3195 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule245Enabled),
     /* 3198 */   // Combiner Rule #245: binop_with_neg; wip_match_opcode 'G_AND'
     /* 3198 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner156),
     /* 3201 */ // Label 195: @3201
     /* 3201 */ GIM_Try, /*On fail goto*//*Label 196*/ GIMT_Encode4(3299), // Rule ID 165 //
     /* 3206 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule121Enabled),
     /* 3209 */   // MIs[0] root
     /* 3209 */   // No operand predicates
     /* 3209 */   // MIs[0] d1
     /* 3209 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3213 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3217 */   // MIs[1] p
     /* 3217 */   // No operand predicates
     /* 3217 */   // MIs[1] s1
     /* 3217 */   GIM_RecordRegType, /*MI*/1, /*Op*/2, /*TempTypeIdx*/255,
     /* 3221 */   // MIs[1] Operand 3
     /* 3221 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/3, 0,
     /* 3225 */   // MIs[0] d2
     /* 3225 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3229 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3233 */   // MIs[2] p
     /* 3233 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 3238 */   // MIs[2] s2
     /* 3238 */   // No operand predicates
     /* 3238 */   // MIs[2] Operand 3
     /* 3238 */   GIM_CheckConstantInt8, /*MI*/2, /*Op*/3, 0,
     /* 3242 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner8),
     /* 3246 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3248 */   GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/255,
     /* 3251 */   GIR_BuildConstant, /*TempRegID*/1, /*Val*/GIMT_Encode8(0),
     /* 3261 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 3264 */   // Combiner Rule #121: double_icmp_zero_and_combine
     /* 3264 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_OR),
     /* 3267 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 3272 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // s1
     /* 3276 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // s2
     /* 3280 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3284 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // root
     /* 3288 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/1, /*OpIdx*/1, // p
     /* 3292 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 3295 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/1,
     /* 3298 */   GIR_EraseRootFromParent_Done,
     /* 3299 */ // Label 196: @3299
     /* 3299 */ GIM_Try, /*On fail goto*//*Label 197*/ GIMT_Encode4(3336), // Rule ID 248 //
     /* 3304 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule181Enabled),
     /* 3307 */   // MIs[0] root
     /* 3307 */   // No operand predicates
     /* 3307 */   // MIs[0] shift
     /* 3307 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3311 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 3315 */   // MIs[1] x
     /* 3315 */   // No operand predicates
     /* 3315 */   // MIs[1] lsb
     /* 3315 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 3319 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 3323 */   // MIs[2] imm1
     /* 3323 */   // No operand predicates
     /* 3323 */   // MIs[0] mask
     /* 3323 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 3327 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 3331 */   // MIs[3] imm2
     /* 3331 */   // No operand predicates
     /* 3331 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 3333 */   // Combiner Rule #181: bitfield_extract_from_and
     /* 3333 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner100),
     /* 3336 */ // Label 197: @3336
     /* 3336 */ GIM_Try, /*On fail goto*//*Label 198*/ GIMT_Encode4(3450), // Rule ID 405 //
     /* 3341 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule251Enabled),
     /* 3344 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 3347 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 3350 */   // MIs[0] dst
     /* 3350 */   // No operand predicates
     /* 3350 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner17),
     /* 3354 */   GIR_MakeTempReg, /*TempRegID*/5, /*TypeID*/GILLT_s32,
     /* 3357 */   GIR_MakeTempReg, /*TempRegID*/4, /*TypeID*/GILLT_s32,
     /* 3360 */   GIR_MakeTempReg, /*TempRegID*/3, /*TypeID*/GILLT_s32,
     /* 3363 */   GIR_MakeTempReg, /*TempRegID*/2, /*TypeID*/GILLT_s32,
     /* 3366 */   GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/GILLT_s32,
     /* 3369 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/GILLT_s32,
     /* 3372 */   // Combiner Rule #251: combine_and_s64_with_s32_mask
     /* 3372 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_UNMERGE_VALUES),
     /* 3375 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 3380 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/1, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 3385 */   GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 3387 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_UNMERGE_VALUES),
     /* 3391 */   GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/2, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 3396 */   GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/3, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 3401 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/2, // y
     /* 3405 */   GIR_BuildMI, /*InsnID*/2, /*Opcode*/GIMT_Encode2(TargetOpcode::G_AND),
     /* 3409 */   GIR_AddTempRegister, /*InsnID*/2, /*TempRegID*/4, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 3414 */   GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/0,
     /* 3417 */   GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/2,
     /* 3420 */   GIR_BuildMI, /*InsnID*/3, /*Opcode*/GIMT_Encode2(TargetOpcode::G_AND),
     /* 3424 */   GIR_AddTempRegister, /*InsnID*/3, /*TempRegID*/5, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 3429 */   GIR_AddSimpleTempRegister, /*InsnID*/3, /*TempRegID*/1,
     /* 3432 */   GIR_AddSimpleTempRegister, /*InsnID*/3, /*TempRegID*/3,
     /* 3435 */   GIR_BuildMI, /*InsnID*/4, /*Opcode*/GIMT_Encode2(TargetOpcode::G_MERGE_VALUES),
     /* 3439 */   GIR_Copy, /*NewInsnID*/4, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 3443 */   GIR_AddSimpleTempRegister, /*InsnID*/4, /*TempRegID*/4,
     /* 3446 */   GIR_AddSimpleTempRegister, /*InsnID*/4, /*TempRegID*/5,
     /* 3449 */   GIR_EraseRootFromParent_Done,
     /* 3450 */ // Label 198: @3450
     /* 3450 */ GIM_Try, /*On fail goto*//*Label 199*/ GIMT_Encode4(3474), // Rule ID 120 //
     /* 3455 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule91Enabled),
     /* 3458 */   // MIs[0] dst
     /* 3458 */   // No operand predicates
     /* 3458 */   // MIs[0] src
     /* 3458 */   // No operand predicates
     /* 3458 */   // MIs[0] src
     /* 3458 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 3463 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3468 */   // Combiner Rule #91: binop_same_val @ [__binop_same_val_match_0[0]]
     /* 3468 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3473 */   GIR_EraseRootFromParent_Done,
     /* 3474 */ // Label 199: @3474
     /* 3474 */ GIM_Reject,
     /* 3475 */ // Label 9: @3475
     /* 3475 */ GIM_Try, /*On fail goto*//*Label 200*/ GIMT_Encode4(3486), // Rule ID 85 //
     /* 3480 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule79Enabled),
     /* 3483 */   // Combiner Rule #79: undef_to_negative_one; wip_match_opcode 'G_OR'
     /* 3483 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner35),
     /* 3486 */ // Label 200: @3486
     /* 3486 */ GIM_Try, /*On fail goto*//*Label 201*/ GIMT_Encode4(3497), // Rule ID 153 //
     /* 3491 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule112Enabled),
     /* 3494 */   // Combiner Rule #112: hoist_logic_op_with_same_opcode_hands; wip_match_opcode 'G_OR'
     /* 3494 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner54),
     /* 3497 */ // Label 201: @3497
     /* 3497 */ GIM_Try, /*On fail goto*//*Label 202*/ GIMT_Encode4(3508), // Rule ID 179 //
     /* 3502 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule135Enabled),
     /* 3505 */   // Combiner Rule #135: redundant_or; wip_match_opcode 'G_OR'
     /* 3505 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner73),
     /* 3508 */ // Label 202: @3508
     /* 3508 */ GIM_Try, /*On fail goto*//*Label 203*/ GIMT_Encode4(3519), // Rule ID 228 //
     /* 3513 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule168Enabled),
     /* 3516 */   // Combiner Rule #168: load_or_combine; wip_match_opcode 'G_OR'
     /* 3516 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner93),
     /* 3519 */ // Label 203: @3519
     /* 3519 */ GIM_Try, /*On fail goto*//*Label 204*/ GIMT_Encode4(3530), // Rule ID 233 //
     /* 3524 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule170Enabled),
     /* 3527 */   // Combiner Rule #170: funnel_shift_from_or_shift; wip_match_opcode 'G_OR'
     /* 3527 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner95),
     /* 3530 */ // Label 204: @3530
     /* 3530 */ GIM_Try, /*On fail goto*//*Label 205*/ GIMT_Encode4(3541), // Rule ID 259 //
     /* 3535 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 3538 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_OR'
     /* 3538 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 3541 */ // Label 205: @3541
     /* 3541 */ GIM_Try, /*On fail goto*//*Label 206*/ GIMT_Encode4(3552), // Rule ID 301 //
     /* 3546 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 3549 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_OR'
     /* 3549 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 3552 */ // Label 206: @3552
     /* 3552 */ GIM_Try, /*On fail goto*//*Label 207*/ GIMT_Encode4(3563), // Rule ID 336 //
     /* 3557 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 3560 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_OR'
     /* 3560 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 3563 */ // Label 207: @3563
     /* 3563 */ GIM_Try, /*On fail goto*//*Label 208*/ GIMT_Encode4(3574), // Rule ID 363 //
     /* 3568 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule214Enabled),
     /* 3571 */   // Combiner Rule #214: match_ors; wip_match_opcode 'G_OR'
     /* 3571 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner130),
     /* 3574 */ // Label 208: @3574
     /* 3574 */ GIM_Try, /*On fail goto*//*Label 209*/ GIMT_Encode4(3585), // Rule ID 398 //
     /* 3579 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule245Enabled),
     /* 3582 */   // Combiner Rule #245: binop_with_neg; wip_match_opcode 'G_OR'
     /* 3582 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner156),
     /* 3585 */ // Label 209: @3585
     /* 3585 */ GIM_Try, /*On fail goto*//*Label 210*/ GIMT_Encode4(3672), // Rule ID 407 //
     /* 3590 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule252Enabled),
     /* 3593 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 3596 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 3599 */   // MIs[0] dst
     /* 3599 */   // No operand predicates
     /* 3599 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3603 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 3607 */   GIM_CheckType, /*MI*/1, /*Op*/1, /*Type*/GILLT_s32,
     /* 3611 */   GIM_RecordRegType, /*MI*/1, /*Op*/1, /*TempTypeIdx*/255,
     /* 3615 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3617 */   GIR_MakeTempReg, /*TempRegID*/2, /*TypeID*/255,
     /* 3620 */   GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/255,
     /* 3623 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 3626 */   // Combiner Rule #252: combine_or_s64_s32 @ [dst[1]]
     /* 3626 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_UNMERGE_VALUES),
     /* 3629 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 3634 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/1, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 3639 */   GIR_RootToRootCopy, /*OpIdx*/2, // x
     /* 3641 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_OR),
     /* 3645 */   GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/2, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 3650 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 3653 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/1, /*OpIdx*/1, // y
     /* 3657 */   GIR_BuildMI, /*InsnID*/2, /*Opcode*/GIMT_Encode2(TargetOpcode::G_MERGE_VALUES),
     /* 3661 */   GIR_Copy, /*NewInsnID*/2, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 3665 */   GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/2,
     /* 3668 */   GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/1,
     /* 3671 */   GIR_EraseRootFromParent_Done,
     /* 3672 */ // Label 210: @3672
     /* 3672 */ GIM_Try, /*On fail goto*//*Label 211*/ GIMT_Encode4(3719), // Rule ID 240 //
     /* 3677 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule175Enabled),
     /* 3680 */   // MIs[0] root
     /* 3680 */   // No operand predicates
     /* 3680 */   // MIs[0] out1
     /* 3680 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3684 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FSHL),
     /* 3688 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 3688 */   // No operand predicates
     /* 3688 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.z
     /* 3688 */   // No operand predicates
     /* 3688 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 3688 */   // No operand predicates
     /* 3688 */   // MIs[0] out2
     /* 3688 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3692 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 3696 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 3696 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 3701 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 3701 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/3,
     /* 3706 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3711 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3713 */   // Combiner Rule #175: funnel_shift_or_shift_to_funnel_shift_left @ [__funnel_shift_or_shift_to_funnel_shift_left_match_0[0]]
     /* 3713 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3718 */   GIR_EraseRootFromParent_Done,
     /* 3719 */ // Label 211: @3719
     /* 3719 */ GIM_Try, /*On fail goto*//*Label 212*/ GIMT_Encode4(3766), // Rule ID 242 //
     /* 3724 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule176Enabled),
     /* 3727 */   // MIs[0] root
     /* 3727 */   // No operand predicates
     /* 3727 */   // MIs[0] out1
     /* 3727 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3731 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FSHR),
     /* 3735 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.z
     /* 3735 */   // No operand predicates
     /* 3735 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 3735 */   // No operand predicates
     /* 3735 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 3735 */   // No operand predicates
     /* 3735 */   // MIs[0] out2
     /* 3735 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3739 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 3743 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 3743 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 3748 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 3748 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/3,
     /* 3753 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3758 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3760 */   // Combiner Rule #176: funnel_shift_or_shift_to_funnel_shift_right @ [__funnel_shift_or_shift_to_funnel_shift_right_match_0[0]]
     /* 3760 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3765 */   GIR_EraseRootFromParent_Done,
     /* 3766 */ // Label 212: @3766
     /* 3766 */ GIM_Try, /*On fail goto*//*Label 213*/ GIMT_Encode4(3864), // Rule ID 166 //
     /* 3771 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule122Enabled),
     /* 3774 */   // MIs[0] root
     /* 3774 */   // No operand predicates
     /* 3774 */   // MIs[0] d1
     /* 3774 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3778 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3782 */   // MIs[1] p
     /* 3782 */   // No operand predicates
     /* 3782 */   // MIs[1] s1
     /* 3782 */   GIM_RecordRegType, /*MI*/1, /*Op*/2, /*TempTypeIdx*/255,
     /* 3786 */   // MIs[1] Operand 3
     /* 3786 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/3, 0,
     /* 3790 */   // MIs[0] d2
     /* 3790 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3794 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3798 */   // MIs[2] p
     /* 3798 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 3803 */   // MIs[2] s2
     /* 3803 */   // No operand predicates
     /* 3803 */   // MIs[2] Operand 3
     /* 3803 */   GIM_CheckConstantInt8, /*MI*/2, /*Op*/3, 0,
     /* 3807 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner9),
     /* 3811 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3813 */   GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/255,
     /* 3816 */   GIR_BuildConstant, /*TempRegID*/1, /*Val*/GIMT_Encode8(0),
     /* 3826 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 3829 */   // Combiner Rule #122: double_icmp_zero_or_combine
     /* 3829 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_OR),
     /* 3832 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 3837 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // s1
     /* 3841 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // s2
     /* 3845 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3849 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // root
     /* 3853 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/1, /*OpIdx*/1, // p
     /* 3857 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 3860 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/1,
     /* 3863 */   GIR_EraseRootFromParent_Done,
     /* 3864 */ // Label 213: @3864
     /* 3864 */ GIM_Try, /*On fail goto*//*Label 214*/ GIMT_Encode4(3911), // Rule ID 243 //
     /* 3869 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule176Enabled),
     /* 3872 */   // MIs[0] root
     /* 3872 */   // No operand predicates
     /* 3872 */   // MIs[0] out2
     /* 3872 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3876 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 3880 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 3880 */   // No operand predicates
     /* 3880 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 3880 */   // No operand predicates
     /* 3880 */   // MIs[0] out1
     /* 3880 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3884 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_FSHR),
     /* 3888 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.z
     /* 3888 */   // No operand predicates
     /* 3888 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 3888 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 3893 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 3893 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/3, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 3898 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 3903 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3905 */   // Combiner Rule #176: funnel_shift_or_shift_to_funnel_shift_right @ [__funnel_shift_or_shift_to_funnel_shift_right_match_0[1]]
     /* 3905 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 3910 */   GIR_EraseRootFromParent_Done,
     /* 3911 */ // Label 214: @3911
     /* 3911 */ GIM_Try, /*On fail goto*//*Label 215*/ GIMT_Encode4(3958), // Rule ID 241 //
     /* 3916 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule175Enabled),
     /* 3919 */   // MIs[0] root
     /* 3919 */   // No operand predicates
     /* 3919 */   // MIs[0] out2
     /* 3919 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3923 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 3927 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 3927 */   // No operand predicates
     /* 3927 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 3927 */   // No operand predicates
     /* 3927 */   // MIs[0] out1
     /* 3927 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3931 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_FSHL),
     /* 3935 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 3935 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 3940 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.z
     /* 3940 */   // No operand predicates
     /* 3940 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 3940 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/3, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 3945 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 3950 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3952 */   // Combiner Rule #175: funnel_shift_or_shift_to_funnel_shift_left @ [__funnel_shift_or_shift_to_funnel_shift_left_match_0[1]]
     /* 3952 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 3957 */   GIR_EraseRootFromParent_Done,
     /* 3958 */ // Label 215: @3958
     /* 3958 */ GIM_Try, /*On fail goto*//*Label 216*/ GIMT_Encode4(4159),
     /* 3963 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 3966 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 3969 */   GIM_Try, /*On fail goto*//*Label 217*/ GIMT_Encode4(4050), // Rule ID 406 //
     /* 3974 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule252Enabled),
     /* 3977 */     // MIs[0] dst
     /* 3977 */     // No operand predicates
     /* 3977 */     GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 3981 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 3985 */     GIM_CheckType, /*MI*/1, /*Op*/1, /*Type*/GILLT_s32,
     /* 3989 */     GIM_RecordRegType, /*MI*/1, /*Op*/1, /*TempTypeIdx*/255,
     /* 3993 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3995 */     GIR_MakeTempReg, /*TempRegID*/2, /*TypeID*/255,
     /* 3998 */     GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/255,
     /* 4001 */     GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 4004 */     // Combiner Rule #252: combine_or_s64_s32 @ [dst[0]]
     /* 4004 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_UNMERGE_VALUES),
     /* 4007 */     GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 4012 */     GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/1, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 4017 */     GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 4019 */     GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_OR),
     /* 4023 */     GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/2, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 4028 */     GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 4031 */     GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/1, /*OpIdx*/1, // y
     /* 4035 */     GIR_BuildMI, /*InsnID*/2, /*Opcode*/GIMT_Encode2(TargetOpcode::G_MERGE_VALUES),
     /* 4039 */     GIR_Copy, /*NewInsnID*/2, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 4043 */     GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/2,
     /* 4046 */     GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/1,
     /* 4049 */     GIR_EraseRootFromParent_Done,
     /* 4050 */   // Label 217: @4050
     /* 4050 */   GIM_Try, /*On fail goto*//*Label 218*/ GIMT_Encode4(4158), // Rule ID 404 //
     /* 4055 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule250Enabled),
     /* 4058 */     // MIs[0] dst
     /* 4058 */     // No operand predicates
     /* 4058 */     GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner17),
     /* 4062 */     GIR_MakeTempReg, /*TempRegID*/5, /*TypeID*/GILLT_s32,
     /* 4065 */     GIR_MakeTempReg, /*TempRegID*/4, /*TypeID*/GILLT_s32,
     /* 4068 */     GIR_MakeTempReg, /*TempRegID*/3, /*TypeID*/GILLT_s32,
     /* 4071 */     GIR_MakeTempReg, /*TempRegID*/2, /*TypeID*/GILLT_s32,
     /* 4074 */     GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/GILLT_s32,
     /* 4077 */     GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/GILLT_s32,
     /* 4080 */     // Combiner Rule #250: combine_or_s64_with_s32_mask
     /* 4080 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_UNMERGE_VALUES),
     /* 4083 */     GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 4088 */     GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/1, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 4093 */     GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 4095 */     GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_UNMERGE_VALUES),
     /* 4099 */     GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/2, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 4104 */     GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/3, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 4109 */     GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/2, // y
     /* 4113 */     GIR_BuildMI, /*InsnID*/2, /*Opcode*/GIMT_Encode2(TargetOpcode::G_OR),
     /* 4117 */     GIR_AddTempRegister, /*InsnID*/2, /*TempRegID*/4, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 4122 */     GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/0,
     /* 4125 */     GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/2,
     /* 4128 */     GIR_BuildMI, /*InsnID*/3, /*Opcode*/GIMT_Encode2(TargetOpcode::G_OR),
     /* 4132 */     GIR_AddTempRegister, /*InsnID*/3, /*TempRegID*/5, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 4137 */     GIR_AddSimpleTempRegister, /*InsnID*/3, /*TempRegID*/1,
     /* 4140 */     GIR_AddSimpleTempRegister, /*InsnID*/3, /*TempRegID*/3,
     /* 4143 */     GIR_BuildMI, /*InsnID*/4, /*Opcode*/GIMT_Encode2(TargetOpcode::G_MERGE_VALUES),
     /* 4147 */     GIR_Copy, /*NewInsnID*/4, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 4151 */     GIR_AddSimpleTempRegister, /*InsnID*/4, /*TempRegID*/4,
     /* 4154 */     GIR_AddSimpleTempRegister, /*InsnID*/4, /*TempRegID*/5,
     /* 4157 */     GIR_EraseRootFromParent_Done,
     /* 4158 */   // Label 218: @4158
     /* 4158 */   GIM_Reject,
     /* 4159 */ // Label 216: @4159
     /* 4159 */ GIM_Try, /*On fail goto*//*Label 219*/ GIMT_Encode4(4183), // Rule ID 121 //
     /* 4164 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule91Enabled),
     /* 4167 */   // MIs[0] dst
     /* 4167 */   // No operand predicates
     /* 4167 */   // MIs[0] src
     /* 4167 */   // No operand predicates
     /* 4167 */   // MIs[0] src
     /* 4167 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 4172 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4177 */   // Combiner Rule #91: binop_same_val @ [__binop_same_val_match_0[1]]
     /* 4177 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4182 */   GIR_EraseRootFromParent_Done,
     /* 4183 */ // Label 219: @4183
     /* 4183 */ GIM_Try, /*On fail goto*//*Label 220*/ GIMT_Encode4(4206), // Rule ID 112 //
     /* 4188 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 4191 */   // MIs[0] dst
     /* 4191 */   // No operand predicates
     /* 4191 */   // MIs[0] lhs
     /* 4191 */   // No operand predicates
     /* 4191 */   // MIs[0] Operand 2
     /* 4191 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 4195 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4200 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[2]]
     /* 4200 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4205 */   GIR_EraseRootFromParent_Done,
     /* 4206 */ // Label 220: @4206
     /* 4206 */ GIM_Reject,
     /* 4207 */ // Label 10: @4207
     /* 4207 */ GIM_Try, /*On fail goto*//*Label 221*/ GIMT_Encode4(4218), // Rule ID 102 //
     /* 4212 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule84Enabled),
     /* 4215 */   // Combiner Rule #84: propagate_undef_any_op; wip_match_opcode 'G_XOR'
     /* 4215 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner39),
     /* 4218 */ // Label 221: @4218
     /* 4218 */ GIM_Try, /*On fail goto*//*Label 222*/ GIMT_Encode4(4229), // Rule ID 154 //
     /* 4223 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule112Enabled),
     /* 4226 */   // Combiner Rule #112: hoist_logic_op_with_same_opcode_hands; wip_match_opcode 'G_XOR'
     /* 4226 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner54),
     /* 4229 */ // Label 222: @4229
     /* 4229 */ GIM_Try, /*On fail goto*//*Label 223*/ GIMT_Encode4(4240), // Rule ID 184 //
     /* 4234 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule140Enabled),
     /* 4237 */   // Combiner Rule #140: not_cmp_fold; wip_match_opcode 'G_XOR'
     /* 4237 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner78),
     /* 4240 */ // Label 223: @4240
     /* 4240 */ GIM_Try, /*On fail goto*//*Label 224*/ GIMT_Encode4(4251), // Rule ID 216 //
     /* 4245 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule164Enabled),
     /* 4248 */   // Combiner Rule #164: xor_of_and_with_same_reg; wip_match_opcode 'G_XOR'
     /* 4248 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner89),
     /* 4251 */ // Label 224: @4251
     /* 4251 */ GIM_Try, /*On fail goto*//*Label 225*/ GIMT_Encode4(4262), // Rule ID 262 //
     /* 4256 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 4259 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_XOR'
     /* 4259 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 4262 */ // Label 225: @4262
     /* 4262 */ GIM_Try, /*On fail goto*//*Label 226*/ GIMT_Encode4(4273), // Rule ID 302 //
     /* 4267 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 4270 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_XOR'
     /* 4270 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 4273 */ // Label 226: @4273
     /* 4273 */ GIM_Try, /*On fail goto*//*Label 227*/ GIMT_Encode4(4284), // Rule ID 337 //
     /* 4278 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 4281 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_XOR'
     /* 4281 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 4284 */ // Label 227: @4284
     /* 4284 */ GIM_Try, /*On fail goto*//*Label 228*/ GIMT_Encode4(4295), // Rule ID 399 //
     /* 4289 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule245Enabled),
     /* 4292 */   // Combiner Rule #245: binop_with_neg; wip_match_opcode 'G_XOR'
     /* 4292 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner156),
     /* 4295 */ // Label 228: @4295
     /* 4295 */ GIM_Try, /*On fail goto*//*Label 229*/ GIMT_Encode4(4355), // Rule ID 13 //
     /* 4300 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule13Enabled),
     /* 4303 */   // MIs[0] root
     /* 4303 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 4307 */   // MIs[0] add
     /* 4307 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4311 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 4315 */   // MIs[1] A
     /* 4315 */   // No operand predicates
     /* 4315 */   // MIs[1] Operand 2
     /* 4315 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/2, 255,
     /* 4319 */   // MIs[0] Operand 2
     /* 4319 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 255,
     /* 4323 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner1),
     /* 4327 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4329 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 4332 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 4342 */   // Combiner Rule #13: NotAPlusNegOne
     /* 4342 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 4345 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 4347 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 4350 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // A
     /* 4354 */   GIR_EraseRootFromParent_Done,
     /* 4355 */ // Label 229: @4355
     /* 4355 */ GIM_Try, /*On fail goto*//*Label 230*/ GIMT_Encode4(4394), // Rule ID 123 //
     /* 4360 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule92Enabled),
     /* 4363 */   // MIs[0] dst
     /* 4363 */   // No operand predicates
     /* 4363 */   // MIs[0] x
     /* 4363 */   GIM_RecordRegType, /*MI*/0, /*Op*/1, /*TempTypeIdx*/255,
     /* 4367 */   // MIs[0] x
     /* 4367 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 4372 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 4375 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 4385 */   // Combiner Rule #92: same_val_zero @ [__same_val_zero_match_0[1]]
     /* 4385 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 4388 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 4390 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 4393 */   GIR_EraseRootFromParent_Done,
     /* 4394 */ // Label 230: @4394
     /* 4394 */ GIM_Try, /*On fail goto*//*Label 231*/ GIMT_Encode4(4417), // Rule ID 113 //
     /* 4399 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 4402 */   // MIs[0] dst
     /* 4402 */   // No operand predicates
     /* 4402 */   // MIs[0] lhs
     /* 4402 */   // No operand predicates
     /* 4402 */   // MIs[0] Operand 2
     /* 4402 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 4406 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4411 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[3]]
     /* 4411 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4416 */   GIR_EraseRootFromParent_Done,
     /* 4417 */ // Label 231: @4417
     /* 4417 */ GIM_Reject,
     /* 4418 */ // Label 11: @4418
     /* 4418 */ GIM_Try, /*On fail goto*//*Label 232*/ GIMT_Encode4(4429), // Rule ID 150 //
     /* 4423 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule110Enabled),
     /* 4426 */   // Combiner Rule #110: extend_through_phis; wip_match_opcode 'G_PHI'
     /* 4426 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner52),
     /* 4429 */ // Label 232: @4429
     /* 4429 */ GIM_Reject,
     /* 4430 */ // Label 12: @4430
     /* 4430 */ GIM_Try, /*On fail goto*//*Label 233*/ GIMT_Encode4(4441), // Rule ID 373 //
     /* 4435 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule224Enabled),
     /* 4438 */   // Combiner Rule #224: unmerge_anyext_build_vector; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4438 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner140),
     /* 4441 */ // Label 233: @4441
     /* 4441 */ GIM_Try, /*On fail goto*//*Label 234*/ GIMT_Encode4(4452), // Rule ID 374 //
     /* 4446 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule225Enabled),
     /* 4449 */   // Combiner Rule #225: unmerge_merge; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4449 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner141),
     /* 4452 */ // Label 234: @4452
     /* 4452 */ GIM_Try, /*On fail goto*//*Label 235*/ GIMT_Encode4(4463), // Rule ID 376 //
     /* 4457 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule227Enabled),
     /* 4460 */   // Combiner Rule #227: unmerge_cst; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4460 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner143),
     /* 4463 */ // Label 235: @4463
     /* 4463 */ GIM_Try, /*On fail goto*//*Label 236*/ GIMT_Encode4(4474), // Rule ID 377 //
     /* 4468 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule228Enabled),
     /* 4471 */   // Combiner Rule #228: unmerge_undef; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4471 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner144),
     /* 4474 */ // Label 236: @4474
     /* 4474 */ GIM_Try, /*On fail goto*//*Label 237*/ GIMT_Encode4(4485), // Rule ID 378 //
     /* 4479 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule229Enabled),
     /* 4482 */   // Combiner Rule #229: unmerge_dead_to_trunc; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4482 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner145),
     /* 4485 */ // Label 237: @4485
     /* 4485 */ GIM_Try, /*On fail goto*//*Label 238*/ GIMT_Encode4(4496), // Rule ID 379 //
     /* 4490 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule230Enabled),
     /* 4493 */   // Combiner Rule #230: unmerge_zext_to_zext; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4493 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner146),
     /* 4496 */ // Label 238: @4496
     /* 4496 */ GIM_Reject,
     /* 4497 */ // Label 13: @4497
     /* 4497 */ GIM_Try, /*On fail goto*//*Label 239*/ GIMT_Encode4(4511), // Rule ID 375 //
     /* 4502 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule226Enabled),
     /* 4505 */   GIM_CheckNumOperandsGE, /*MI*/0, /*Expected*/2,
     /* 4508 */   // MIs[0] dst
     /* 4508 */   // No operand predicates
     /* 4508 */   // MIs[0] merge_srcs
     /* 4508 */   // No operand predicates
     /* 4508 */   // Combiner Rule #226: merge_unmerge
     /* 4508 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner142),
     /* 4511 */ // Label 239: @4511
     /* 4511 */ GIM_Try, /*On fail goto*//*Label 240*/ GIMT_Encode4(4573),
     /* 4516 */   GIM_CheckNumOperands, /*MI*/0, /*Expected*/3,
     /* 4519 */   GIM_Try, /*On fail goto*//*Label 241*/ GIMT_Encode4(4540), // Rule ID 380 //
     /* 4524 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule231Enabled),
     /* 4527 */     // MIs[0] root
     /* 4527 */     // No operand predicates
     /* 4527 */     // MIs[0] x
     /* 4527 */     // No operand predicates
     /* 4527 */     // MIs[0] undef
     /* 4527 */     GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 4531 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4535 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4537 */     // Combiner Rule #231: merge_of_x_and_undef
     /* 4537 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner147),
     /* 4540 */   // Label 241: @4540
     /* 4540 */   GIM_Try, /*On fail goto*//*Label 242*/ GIMT_Encode4(4572), // Rule ID 381 //
     /* 4545 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule232Enabled),
     /* 4548 */     // MIs[0] root
     /* 4548 */     // No operand predicates
     /* 4548 */     // MIs[0] x
     /* 4548 */     // No operand predicates
     /* 4548 */     // MIs[0] zero
     /* 4548 */     GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 4552 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 4556 */     // MIs[1] Operand 1
     /* 4556 */     GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 4567 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4569 */     // Combiner Rule #232: merge_of_x_and_zero
     /* 4569 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner148),
     /* 4572 */   // Label 242: @4572
     /* 4572 */   GIM_Reject,
     /* 4573 */ // Label 240: @4573
     /* 4573 */ GIM_Reject,
     /* 4574 */ // Label 14: @4574
     /* 4574 */ GIM_Try, /*On fail goto*//*Label 243*/ GIMT_Encode4(4585), // Rule ID 75 //
     /* 4579 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule73Enabled),
     /* 4582 */   // Combiner Rule #73: extract_all_elts_from_build_vector; wip_match_opcode 'G_BUILD_VECTOR'
     /* 4582 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner29),
     /* 4585 */ // Label 243: @4585
     /* 4585 */ GIM_Try, /*On fail goto*//*Label 244*/ GIMT_Encode4(4596), // Rule ID 104 //
     /* 4590 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule85Enabled),
     /* 4593 */   // Combiner Rule #85: propagate_undef_all_ops; wip_match_opcode 'G_BUILD_VECTOR'
     /* 4593 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner40),
     /* 4596 */ // Label 244: @4596
     /* 4596 */ GIM_Try, /*On fail goto*//*Label 245*/ GIMT_Encode4(4607), // Rule ID 142 //
     /* 4601 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule102Enabled),
     /* 4604 */   // Combiner Rule #102: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR'
     /* 4604 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner48),
     /* 4607 */ // Label 245: @4607
     /* 4607 */ GIM_Try, /*On fail goto*//*Label 246*/ GIMT_Encode4(4638),
     /* 4612 */   GIM_CheckNumOperandsGE, /*MI*/0, /*Expected*/2,
     /* 4615 */   GIM_Try, /*On fail goto*//*Label 247*/ GIMT_Encode4(4626), // Rule ID 372 //
     /* 4620 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule223Enabled),
     /* 4623 */     // MIs[0] dst
     /* 4623 */     // No operand predicates
     /* 4623 */     // MIs[0] unused
     /* 4623 */     // No operand predicates
     /* 4623 */     // Combiner Rule #223: combine_use_vector_truncate
     /* 4623 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner139),
     /* 4626 */   // Label 247: @4626
     /* 4626 */   GIM_Try, /*On fail goto*//*Label 248*/ GIMT_Encode4(4637), // Rule ID 382 //
     /* 4631 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule233Enabled),
     /* 4634 */     // MIs[0] dst
     /* 4634 */     // No operand predicates
     /* 4634 */     // MIs[0] unused
     /* 4634 */     // No operand predicates
     /* 4634 */     // Combiner Rule #233: combine_build_unmerge
     /* 4634 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner149),
     /* 4637 */   // Label 248: @4637
     /* 4637 */   GIM_Reject,
     /* 4638 */ // Label 246: @4638
     /* 4638 */ GIM_Reject,
     /* 4639 */ // Label 15: @4639
     /* 4639 */ GIM_Try, /*On fail goto*//*Label 249*/ GIMT_Encode4(4650), // Rule ID 141 //
     /* 4644 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule102Enabled),
     /* 4647 */   // Combiner Rule #102: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR_TRUNC'
     /* 4647 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner48),
     /* 4650 */ // Label 249: @4650
     /* 4650 */ GIM_Reject,
     /* 4651 */ // Label 16: @4651
     /* 4651 */ GIM_Try, /*On fail goto*//*Label 250*/ GIMT_Encode4(4662), // Rule ID 365 //
     /* 4656 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule216Enabled),
     /* 4659 */   // Combiner Rule #216: combine_concat_vector; wip_match_opcode 'G_CONCAT_VECTORS'
     /* 4659 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner132),
     /* 4662 */ // Label 250: @4662
     /* 4662 */ GIM_Reject,
     /* 4663 */ // Label 17: @4663
     /* 4663 */ GIM_Try, /*On fail goto*//*Label 251*/ GIMT_Encode4(4684), // Rule ID 134 //
     /* 4668 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule96Enabled),
     /* 4671 */   // MIs[0] dst
     /* 4671 */   // No operand predicates
     /* 4671 */   // MIs[0] t
     /* 4671 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4675 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INTTOPTR),
     /* 4679 */   // MIs[1] ptr
     /* 4679 */   // No operand predicates
     /* 4679 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4681 */   // Combiner Rule #96: i2p_to_p2i
     /* 4681 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner46),
     /* 4684 */ // Label 251: @4684
     /* 4684 */ GIM_Try, /*On fail goto*//*Label 252*/ GIMT_Encode4(4705), // Rule ID 96 //
     /* 4689 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 4692 */   // MIs[0] dst
     /* 4692 */   // No operand predicates
     /* 4692 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 4692 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4696 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4700 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4702 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[3]]
     /* 4702 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 4705 */ // Label 252: @4705
     /* 4705 */ GIM_Reject,
     /* 4706 */ // Label 18: @4706
     /* 4706 */ GIM_Try, /*On fail goto*//*Label 253*/ GIMT_Encode4(4717), // Rule ID 133 //
     /* 4711 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule95Enabled),
     /* 4714 */   // Combiner Rule #95: p2i_to_i2p; wip_match_opcode 'G_INTTOPTR'
     /* 4714 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner45),
     /* 4717 */ // Label 253: @4717
     /* 4717 */ GIM_Try, /*On fail goto*//*Label 254*/ GIMT_Encode4(4738), // Rule ID 97 //
     /* 4722 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 4725 */   // MIs[0] dst
     /* 4725 */   // No operand predicates
     /* 4725 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 4725 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4729 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4733 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4735 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[4]]
     /* 4735 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 4738 */ // Label 254: @4738
     /* 4738 */ GIM_Reject,
     /* 4739 */ // Label 19: @4739
     /* 4739 */ GIM_Try, /*On fail goto*//*Label 255*/ GIMT_Encode4(4760), // Rule ID 145 //
     /* 4744 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 4747 */   // MIs[0] dst
     /* 4747 */   // No operand predicates
     /* 4747 */   // MIs[0] src1
     /* 4747 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4751 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BITCAST),
     /* 4755 */   // MIs[1] src0
     /* 4755 */   // No operand predicates
     /* 4755 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4757 */   // Combiner Rule #105: bitcast_bitcast_fold
     /* 4757 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner51),
     /* 4760 */ // Label 255: @4760
     /* 4760 */ GIM_Try, /*On fail goto*//*Label 256*/ GIMT_Encode4(4781), // Rule ID 94 //
     /* 4765 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 4768 */   // MIs[0] dst
     /* 4768 */   // No operand predicates
     /* 4768 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 4768 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4772 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4776 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4778 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[1]]
     /* 4778 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 4781 */ // Label 256: @4781
     /* 4781 */ GIM_Reject,
     /* 4782 */ // Label 20: @4782
     /* 4782 */ GIM_Try, /*On fail goto*//*Label 257*/ GIMT_Encode4(4811), // Rule ID 24 //
     /* 4787 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 4790 */   // MIs[0] dst
     /* 4790 */   // No operand predicates
     /* 4790 */   // MIs[0] src
     /* 4790 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4794 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FREEZE),
     /* 4798 */   // MIs[1] __idempotent_prop_match_0.x
     /* 4798 */   // No operand predicates
     /* 4798 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4803 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4805 */   // Combiner Rule #24: idempotent_prop @ [__idempotent_prop_match_0[0]]
     /* 4805 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4810 */   GIR_EraseRootFromParent_Done,
     /* 4811 */ // Label 257: @4811
     /* 4811 */ GIM_Try, /*On fail goto*//*Label 258*/ GIMT_Encode4(4834), // Rule ID 49 //
     /* 4816 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule47Enabled),
     /* 4819 */   // MIs[0] root
     /* 4819 */   // No operand predicates
     /* 4819 */   // MIs[0] src
     /* 4819 */   // No operand predicates
     /* 4819 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner3),
     /* 4823 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4828 */   // Combiner Rule #47: freeze_of_non_undef_non_poison
     /* 4828 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4833 */   GIR_EraseRootFromParent_Done,
     /* 4834 */ // Label 258: @4834
     /* 4834 */ GIM_Try, /*On fail goto*//*Label 259*/ GIMT_Encode4(4845), // Rule ID 50 //
     /* 4839 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule48Enabled),
     /* 4842 */   // MIs[0] dst
     /* 4842 */   // No operand predicates
     /* 4842 */   // MIs[0] src
     /* 4842 */   // No operand predicates
     /* 4842 */   // Combiner Rule #48: push_freeze_to_prevent_poison_from_propagating
     /* 4842 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner19),
     /* 4845 */ // Label 259: @4845
     /* 4845 */ GIM_Reject,
     /* 4846 */ // Label 21: @4846
     /* 4846 */ GIM_Try, /*On fail goto*//*Label 260*/ GIMT_Encode4(4867), // Rule ID 194 //
     /* 4851 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule150Enabled),
     /* 4854 */   // MIs[0] dst
     /* 4854 */   // No operand predicates
     /* 4854 */   // MIs[0] src0
     /* 4854 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4858 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4862 */   // MIs[1] cst
     /* 4862 */   // No operand predicates
     /* 4862 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4864 */   // Combiner Rule #150: constant_fold_intrinsic_trunc
     /* 4864 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 4867 */ // Label 260: @4867
     /* 4867 */ GIM_Reject,
     /* 4868 */ // Label 22: @4868
     /* 4868 */ GIM_Try, /*On fail goto*//*Label 261*/ GIMT_Encode4(4889), // Rule ID 195 //
     /* 4873 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule151Enabled),
     /* 4876 */   // MIs[0] dst
     /* 4876 */   // No operand predicates
     /* 4876 */   // MIs[0] src0
     /* 4876 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4880 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4884 */   // MIs[1] cst
     /* 4884 */   // No operand predicates
     /* 4884 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4886 */   // Combiner Rule #151: constant_fold_intrinsic_round
     /* 4886 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 4889 */ // Label 261: @4889
     /* 4889 */ GIM_Reject,
     /* 4890 */ // Label 23: @4890
     /* 4890 */ GIM_Try, /*On fail goto*//*Label 262*/ GIMT_Encode4(4911), // Rule ID 196 //
     /* 4895 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule152Enabled),
     /* 4898 */   // MIs[0] dst
     /* 4898 */   // No operand predicates
     /* 4898 */   // MIs[0] src0
     /* 4898 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4902 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4906 */   // MIs[1] cst
     /* 4906 */   // No operand predicates
     /* 4906 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4908 */   // Combiner Rule #152: constant_fold_intrinsic_roundeven
     /* 4908 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 4911 */ // Label 262: @4911
     /* 4911 */ GIM_Reject,
     /* 4912 */ // Label 24: @4912
     /* 4912 */ GIM_Try, /*On fail goto*//*Label 263*/ GIMT_Encode4(4923), // Rule ID 76 //
     /* 4917 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule74Enabled),
     /* 4920 */   // Combiner Rule #74: extending_loads; wip_match_opcode 'G_LOAD'
     /* 4920 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner30),
     /* 4923 */ // Label 263: @4923
     /* 4923 */ GIM_Reject,
     /* 4924 */ // Label 25: @4924
     /* 4924 */ GIM_Try, /*On fail goto*//*Label 264*/ GIMT_Encode4(4935), // Rule ID 77 //
     /* 4929 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule74Enabled),
     /* 4932 */   // Combiner Rule #74: extending_loads; wip_match_opcode 'G_SEXTLOAD'
     /* 4932 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner30),
     /* 4935 */ // Label 264: @4935
     /* 4935 */ GIM_Reject,
     /* 4936 */ // Label 26: @4936
     /* 4936 */ GIM_Try, /*On fail goto*//*Label 265*/ GIMT_Encode4(4947), // Rule ID 78 //
     /* 4941 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule74Enabled),
     /* 4944 */   // Combiner Rule #74: extending_loads; wip_match_opcode 'G_ZEXTLOAD'
     /* 4944 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner30),
     /* 4947 */ // Label 265: @4947
     /* 4947 */ GIM_Reject,
     /* 4948 */ // Label 27: @4948
     /* 4948 */ GIM_Try, /*On fail goto*//*Label 266*/ GIMT_Encode4(4959), // Rule ID 106 //
     /* 4953 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule87Enabled),
     /* 4956 */   // Combiner Rule #87: erase_undef_store; wip_match_opcode 'G_STORE'
     /* 4956 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 4959 */ // Label 266: @4959
     /* 4959 */ GIM_Reject,
     /* 4960 */ // Label 28: @4960
     /* 4960 */ GIM_Try, /*On fail goto*//*Label 267*/ GIMT_Encode4(4971), // Rule ID 135 //
     /* 4965 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule97Enabled),
     /* 4968 */   // Combiner Rule #97: anyext_trunc_fold; wip_match_opcode 'G_ANYEXT'
     /* 4968 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner47),
     /* 4971 */ // Label 267: @4971
     /* 4971 */ GIM_Try, /*On fail goto*//*Label 268*/ GIMT_Encode4(4982), // Rule ID 279 //
     /* 4976 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule187Enabled),
     /* 4979 */   // Combiner Rule #187: constant_fold_cast_op; wip_match_opcode 'G_ANYEXT'
     /* 4979 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner106),
     /* 4982 */ // Label 268: @4982
     /* 4982 */ GIM_Try, /*On fail goto*//*Label 269*/ GIMT_Encode4(5003), // Rule ID 63 //
     /* 4987 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule61Enabled),
     /* 4990 */   // MIs[0] root
     /* 4990 */   // No operand predicates
     /* 4990 */   // MIs[0] select
     /* 4990 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4994 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SELECT),
     /* 4998 */   // MIs[1] cond
     /* 4998 */   // No operand predicates
     /* 4998 */   // MIs[1] true
     /* 4998 */   // No operand predicates
     /* 4998 */   // MIs[1] false
     /* 4998 */   // No operand predicates
     /* 4998 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5000 */   // Combiner Rule #61: select_of_anyext
     /* 5000 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 5003 */ // Label 269: @5003
     /* 5003 */ GIM_Try, /*On fail goto*//*Label 270*/ GIMT_Encode4(5024), // Rule ID 58 //
     /* 5008 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule56Enabled),
     /* 5011 */   // MIs[0] root
     /* 5011 */   // No operand predicates
     /* 5011 */   // MIs[0] second
     /* 5011 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5015 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 5019 */   // MIs[1] src
     /* 5019 */   // No operand predicates
     /* 5019 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5021 */   // Combiner Rule #56: anyext_of_anyext
     /* 5021 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 5024 */ // Label 270: @5024
     /* 5024 */ GIM_Try, /*On fail goto*//*Label 271*/ GIMT_Encode4(5045), // Rule ID 60 //
     /* 5029 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule58Enabled),
     /* 5032 */   // MIs[0] root
     /* 5032 */   // No operand predicates
     /* 5032 */   // MIs[0] second
     /* 5032 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5036 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 5040 */   // MIs[1] src
     /* 5040 */   // No operand predicates
     /* 5040 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5042 */   // Combiner Rule #58: anyext_of_sext
     /* 5042 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 5045 */ // Label 271: @5045
     /* 5045 */ GIM_Try, /*On fail goto*//*Label 272*/ GIMT_Encode4(5066), // Rule ID 59 //
     /* 5050 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule57Enabled),
     /* 5053 */   // MIs[0] root
     /* 5053 */   // No operand predicates
     /* 5053 */   // MIs[0] second
     /* 5053 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5057 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 5061 */   // MIs[1] src
     /* 5061 */   // No operand predicates
     /* 5061 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5063 */   // Combiner Rule #57: anyext_of_zext
     /* 5063 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 5066 */ // Label 272: @5066
     /* 5066 */ GIM_Try, /*On fail goto*//*Label 273*/ GIMT_Encode4(5087), // Rule ID 95 //
     /* 5071 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 5074 */   // MIs[0] dst
     /* 5074 */   // No operand predicates
     /* 5074 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 5074 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5078 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 5082 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5084 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[2]]
     /* 5084 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 5087 */ // Label 273: @5087
     /* 5087 */ GIM_Reject,
     /* 5088 */ // Label 29: @5088
     /* 5088 */ GIM_Try, /*On fail goto*//*Label 274*/ GIMT_Encode4(5099), // Rule ID 143 //
     /* 5093 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule103Enabled),
     /* 5096 */   // Combiner Rule #103: trunc_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 5096 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner49),
     /* 5099 */ // Label 274: @5099
     /* 5099 */ GIM_Try, /*On fail goto*//*Label 275*/ GIMT_Encode4(5110), // Rule ID 144 //
     /* 5104 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule104Enabled),
     /* 5107 */   // Combiner Rule #104: trunc_lshr_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 5107 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner50),
     /* 5110 */ // Label 275: @5110
     /* 5110 */ GIM_Try, /*On fail goto*//*Label 276*/ GIMT_Encode4(5121), // Rule ID 183 //
     /* 5115 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule139Enabled),
     /* 5118 */   // Combiner Rule #139: trunc_shift; wip_match_opcode 'G_TRUNC'
     /* 5118 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner77),
     /* 5121 */ // Label 276: @5121
     /* 5121 */ GIM_Try, /*On fail goto*//*Label 277*/ GIMT_Encode4(5132), // Rule ID 401 //
     /* 5126 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule247Enabled),
     /* 5129 */   // Combiner Rule #247: clamp_i64_to_i16; wip_match_opcode 'G_TRUNC'
     /* 5129 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner158),
     /* 5132 */ // Label 277: @5132
     /* 5132 */ GIM_Try, /*On fail goto*//*Label 278*/ GIMT_Encode4(5153), // Rule ID 64 //
     /* 5137 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule62Enabled),
     /* 5140 */   // MIs[0] root
     /* 5140 */   // No operand predicates
     /* 5140 */   // MIs[0] select
     /* 5140 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5144 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SELECT),
     /* 5148 */   // MIs[1] cond
     /* 5148 */   // No operand predicates
     /* 5148 */   // MIs[1] true
     /* 5148 */   // No operand predicates
     /* 5148 */   // MIs[1] false
     /* 5148 */   // No operand predicates
     /* 5148 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5150 */   // Combiner Rule #62: select_of_truncate
     /* 5150 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 5153 */ // Label 278: @5153
     /* 5153 */ GIM_Try, /*On fail goto*//*Label 279*/ GIMT_Encode4(5182), // Rule ID 66 //
     /* 5158 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 5161 */   // MIs[0] root
     /* 5161 */   // No operand predicates
     /* 5161 */   // MIs[0] binop
     /* 5161 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5165 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 5169 */   // MIs[1] x
     /* 5169 */   // No operand predicates
     /* 5169 */   // MIs[1] const
     /* 5169 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 5173 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5177 */   // MIs[2] imm
     /* 5177 */   // No operand predicates
     /* 5177 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5179 */   // Combiner Rule #64: narrow_binop_add
     /* 5179 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 5182 */ // Label 279: @5182
     /* 5182 */ GIM_Try, /*On fail goto*//*Label 280*/ GIMT_Encode4(5211), // Rule ID 69 //
     /* 5187 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule67Enabled),
     /* 5190 */   // MIs[0] root
     /* 5190 */   // No operand predicates
     /* 5190 */   // MIs[0] binop
     /* 5190 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5194 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_AND),
     /* 5198 */   // MIs[1] x
     /* 5198 */   // No operand predicates
     /* 5198 */   // MIs[1] const
     /* 5198 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 5202 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5206 */   // MIs[2] imm
     /* 5206 */   // No operand predicates
     /* 5206 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5208 */   // Combiner Rule #67: narrow_binop_and
     /* 5208 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 5211 */ // Label 280: @5211
     /* 5211 */ GIM_Try, /*On fail goto*//*Label 281*/ GIMT_Encode4(5240), // Rule ID 68 //
     /* 5216 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule66Enabled),
     /* 5219 */   // MIs[0] root
     /* 5219 */   // No operand predicates
     /* 5219 */   // MIs[0] binop
     /* 5219 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5223 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_MUL),
     /* 5227 */   // MIs[1] x
     /* 5227 */   // No operand predicates
     /* 5227 */   // MIs[1] const
     /* 5227 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 5231 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5235 */   // MIs[2] imm
     /* 5235 */   // No operand predicates
     /* 5235 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5237 */   // Combiner Rule #66: narrow_binop_mul
     /* 5237 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 5240 */ // Label 281: @5240
     /* 5240 */ GIM_Try, /*On fail goto*//*Label 282*/ GIMT_Encode4(5269), // Rule ID 70 //
     /* 5245 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule68Enabled),
     /* 5248 */   // MIs[0] root
     /* 5248 */   // No operand predicates
     /* 5248 */   // MIs[0] binop
     /* 5248 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5252 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_OR),
     /* 5256 */   // MIs[1] x
     /* 5256 */   // No operand predicates
     /* 5256 */   // MIs[1] const
     /* 5256 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 5260 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5264 */   // MIs[2] imm
     /* 5264 */   // No operand predicates
     /* 5264 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5266 */   // Combiner Rule #68: narrow_binop_or
     /* 5266 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 5269 */ // Label 282: @5269
     /* 5269 */ GIM_Try, /*On fail goto*//*Label 283*/ GIMT_Encode4(5298), // Rule ID 67 //
     /* 5274 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule65Enabled),
     /* 5277 */   // MIs[0] root
     /* 5277 */   // No operand predicates
     /* 5277 */   // MIs[0] binop
     /* 5277 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5281 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 5285 */   // MIs[1] x
     /* 5285 */   // No operand predicates
     /* 5285 */   // MIs[1] const
     /* 5285 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 5289 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5293 */   // MIs[2] imm
     /* 5293 */   // No operand predicates
     /* 5293 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5295 */   // Combiner Rule #65: narrow_binop_sub
     /* 5295 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 5298 */ // Label 283: @5298
     /* 5298 */ GIM_Try, /*On fail goto*//*Label 284*/ GIMT_Encode4(5330), // Rule ID 389 //
     /* 5303 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule238Enabled),
     /* 5306 */   // MIs[0] dst
     /* 5306 */   // No operand predicates
     /* 5306 */   // MIs[0] min
     /* 5306 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5310 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_UMIN),
     /* 5314 */   // MIs[1] x
     /* 5314 */   // No operand predicates
     /* 5314 */   // MIs[1] y
     /* 5314 */   // No operand predicates
     /* 5314 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner13),
     /* 5318 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5320 */   // Combiner Rule #238: trunc_usatu
     /* 5320 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_TRUNC_USAT_U),
     /* 5323 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 5325 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 5329 */   GIR_EraseRootFromParent_Done,
     /* 5330 */ // Label 284: @5330
     /* 5330 */ GIM_Try, /*On fail goto*//*Label 285*/ GIMT_Encode4(5359), // Rule ID 71 //
     /* 5335 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule69Enabled),
     /* 5338 */   // MIs[0] root
     /* 5338 */   // No operand predicates
     /* 5338 */   // MIs[0] binop
     /* 5338 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5342 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_XOR),
     /* 5346 */   // MIs[1] x
     /* 5346 */   // No operand predicates
     /* 5346 */   // MIs[1] const
     /* 5346 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 5350 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5354 */   // MIs[2] imm
     /* 5354 */   // No operand predicates
     /* 5354 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5356 */   // Combiner Rule #69: narrow_binop_xor
     /* 5356 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 5359 */ // Label 285: @5359
     /* 5359 */ GIM_Try, /*On fail goto*//*Label 286*/ GIMT_Encode4(5380), // Rule ID 53 //
     /* 5364 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule51Enabled),
     /* 5367 */   // MIs[0] root
     /* 5367 */   // No operand predicates
     /* 5367 */   // MIs[0] ext
     /* 5367 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5371 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 5375 */   // MIs[1] src
     /* 5375 */   // No operand predicates
     /* 5375 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5377 */   // Combiner Rule #51: truncate_of_anyext
     /* 5377 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner20),
     /* 5380 */ // Label 286: @5380
     /* 5380 */ GIM_Try, /*On fail goto*//*Label 287*/ GIMT_Encode4(5404), // Rule ID 65 //
     /* 5385 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule63Enabled),
     /* 5388 */   // MIs[0] root
     /* 5388 */   // No operand predicates
     /* 5388 */   // MIs[0] bv
     /* 5388 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5392 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR),
     /* 5396 */   GIM_CheckNumOperandsGE, /*MI*/1, /*Expected*/2,
     /* 5399 */   // MIs[1] unused
     /* 5399 */   // No operand predicates
     /* 5399 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5401 */   // Combiner Rule #63: buildvector_of_truncate
     /* 5401 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner24),
     /* 5404 */ // Label 287: @5404
     /* 5404 */ GIM_Try, /*On fail goto*//*Label 288*/ GIMT_Encode4(5425), // Rule ID 52 //
     /* 5409 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule50Enabled),
     /* 5412 */   // MIs[0] root
     /* 5412 */   // No operand predicates
     /* 5412 */   // MIs[0] ext
     /* 5412 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5416 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 5420 */   // MIs[1] src
     /* 5420 */   // No operand predicates
     /* 5420 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5422 */   // Combiner Rule #50: truncate_of_sext
     /* 5422 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner20),
     /* 5425 */ // Label 288: @5425
     /* 5425 */ GIM_Try, /*On fail goto*//*Label 289*/ GIMT_Encode4(5446), // Rule ID 51 //
     /* 5430 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule49Enabled),
     /* 5433 */   // MIs[0] root
     /* 5433 */   // No operand predicates
     /* 5433 */   // MIs[0] ext
     /* 5433 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5437 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 5441 */   // MIs[1] src
     /* 5441 */   // No operand predicates
     /* 5441 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5443 */   // Combiner Rule #49: truncate_of_zext
     /* 5443 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner20),
     /* 5446 */ // Label 289: @5446
     /* 5446 */ GIM_Try, /*On fail goto*//*Label 290*/ GIMT_Encode4(5467), // Rule ID 93 //
     /* 5451 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 5454 */   // MIs[0] dst
     /* 5454 */   // No operand predicates
     /* 5454 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 5454 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5458 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 5462 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5464 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[0]]
     /* 5464 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 5467 */ // Label 290: @5467
     /* 5467 */ GIM_Try, /*On fail goto*//*Label 291*/ GIMT_Encode4(5488), // Rule ID 72 //
     /* 5472 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule70Enabled),
     /* 5475 */   // MIs[0] root
     /* 5475 */   // No operand predicates
     /* 5475 */   // MIs[0] int
     /* 5475 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5479 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5483 */   // MIs[1] imm
     /* 5483 */   // No operand predicates
     /* 5483 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5485 */   // Combiner Rule #70: integer_of_truncate
     /* 5485 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner26),
     /* 5488 */ // Label 291: @5488
     /* 5488 */ GIM_Try, /*On fail goto*//*Label 292*/ GIMT_Encode4(5499), // Rule ID 387 //
     /* 5493 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule236Enabled),
     /* 5496 */   // MIs[0] dst
     /* 5496 */   // No operand predicates
     /* 5496 */   // MIs[0] src
     /* 5496 */   // No operand predicates
     /* 5496 */   // Combiner Rule #236: trunc_ssats
     /* 5496 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner152),
     /* 5499 */ // Label 292: @5499
     /* 5499 */ GIM_Try, /*On fail goto*//*Label 293*/ GIMT_Encode4(5510), // Rule ID 388 //
     /* 5504 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule237Enabled),
     /* 5507 */   // MIs[0] dst
     /* 5507 */   // No operand predicates
     /* 5507 */   // MIs[0] src
     /* 5507 */   // No operand predicates
     /* 5507 */   // Combiner Rule #237: trunc_ssatu
     /* 5507 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner153),
     /* 5510 */ // Label 293: @5510
     /* 5510 */ GIM_Reject,
     /* 5511 */ // Label 30: @5511
     /* 5511 */ GIM_Try, /*On fail goto*//*Label 294*/ GIMT_Encode4(5543), // Rule ID 390 //
     /* 5516 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule239Enabled),
     /* 5519 */   // MIs[0] dst
     /* 5519 */   // No operand predicates
     /* 5519 */   // MIs[0] src
     /* 5519 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5523 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FPTOUI),
     /* 5527 */   // MIs[1] x
     /* 5527 */   // No operand predicates
     /* 5527 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner14),
     /* 5531 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5533 */   // Combiner Rule #239: truncusatu_to_fptouisat
     /* 5533 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FPTOUI_SAT),
     /* 5536 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 5538 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 5542 */   GIR_EraseRootFromParent_Done,
     /* 5543 */ // Label 294: @5543
     /* 5543 */ GIM_Reject,
     /* 5544 */ // Label 31: @5544
     /* 5544 */ GIM_Try, /*On fail goto*//*Label 295*/ GIMT_Encode4(5555), // Rule ID 278 //
     /* 5549 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule187Enabled),
     /* 5552 */   // Combiner Rule #187: constant_fold_cast_op; wip_match_opcode 'G_SEXT'
     /* 5552 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner106),
     /* 5555 */ // Label 295: @5555
     /* 5555 */ GIM_Try, /*On fail goto*//*Label 296*/ GIMT_Encode4(5576), // Rule ID 57 //
     /* 5560 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule55Enabled),
     /* 5563 */   // MIs[0] root
     /* 5563 */   // No operand predicates
     /* 5563 */   // MIs[0] second
     /* 5563 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5567 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 5571 */   // MIs[1] src
     /* 5571 */   // No operand predicates
     /* 5571 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5573 */   // Combiner Rule #55: sext_of_anyext
     /* 5573 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 5576 */ // Label 296: @5576
     /* 5576 */ GIM_Try, /*On fail goto*//*Label 297*/ GIMT_Encode4(5597), // Rule ID 56 //
     /* 5581 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule54Enabled),
     /* 5584 */   // MIs[0] root
     /* 5584 */   // No operand predicates
     /* 5584 */   // MIs[0] second
     /* 5584 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5588 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 5592 */   // MIs[1] src
     /* 5592 */   // No operand predicates
     /* 5592 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5594 */   // Combiner Rule #54: sext_of_sext
     /* 5594 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 5597 */ // Label 297: @5597
     /* 5597 */ GIM_Try, /*On fail goto*//*Label 298*/ GIMT_Encode4(5618), // Rule ID 366 //
     /* 5602 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule217Enabled),
     /* 5605 */   // MIs[0] root
     /* 5605 */   // No operand predicates
     /* 5605 */   // MIs[0] src
     /* 5605 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5609 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_TRUNC),
     /* 5613 */   // MIs[1] x
     /* 5613 */   // No operand predicates
     /* 5613 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5615 */   // Combiner Rule #217: sext_trunc
     /* 5615 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner133),
     /* 5618 */ // Label 298: @5618
     /* 5618 */ GIM_Reject,
     /* 5619 */ // Label 32: @5619
     /* 5619 */ GIM_Try, /*On fail goto*//*Label 299*/ GIMT_Encode4(5630), // Rule ID 170 //
     /* 5624 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule126Enabled),
     /* 5627 */   // Combiner Rule #126: sext_inreg_of_load; wip_match_opcode 'G_SEXT_INREG'
     /* 5627 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner65),
     /* 5630 */ // Label 299: @5630
     /* 5630 */ GIM_Try, /*On fail goto*//*Label 300*/ GIMT_Encode4(5641), // Rule ID 178 //
     /* 5635 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule134Enabled),
     /* 5638 */   // Combiner Rule #134: redundant_sext_inreg; wip_match_opcode 'G_SEXT_INREG'
     /* 5638 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner72),
     /* 5641 */ // Label 300: @5641
     /* 5641 */ GIM_Try, /*On fail goto*//*Label 301*/ GIMT_Encode4(5652), // Rule ID 247 //
     /* 5646 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule180Enabled),
     /* 5649 */   // Combiner Rule #180: bitfield_extract_from_sext_inreg; wip_match_opcode 'G_SEXT_INREG'
     /* 5649 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner99),
     /* 5652 */ // Label 301: @5652
     /* 5652 */ GIM_Try, /*On fail goto*//*Label 302*/ GIMT_Encode4(5673), // Rule ID 61 //
     /* 5657 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule59Enabled),
     /* 5660 */   // MIs[0] dst
     /* 5660 */   // No operand predicates
     /* 5660 */   // MIs[0] x
     /* 5660 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5664 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT_INREG),
     /* 5668 */   // MIs[1] src
     /* 5668 */   // No operand predicates
     /* 5668 */   // MIs[1] a
     /* 5668 */   // No operand predicates
     /* 5668 */   // MIs[0] b
     /* 5668 */   // No operand predicates
     /* 5668 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5670 */   // Combiner Rule #59: sext_inreg_of_sext_inreg
     /* 5670 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner22),
     /* 5673 */ // Label 302: @5673
     /* 5673 */ GIM_Try, /*On fail goto*//*Label 303*/ GIMT_Encode4(5684), // Rule ID 182 //
     /* 5678 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule138Enabled),
     /* 5681 */   // MIs[0] dst
     /* 5681 */   // No operand predicates
     /* 5681 */   // MIs[0] src
     /* 5681 */   // No operand predicates
     /* 5681 */   // MIs[0] imm
     /* 5681 */   // No operand predicates
     /* 5681 */   // Combiner Rule #138: sext_inreg_to_zext_inreg
     /* 5681 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner76),
     /* 5684 */ // Label 303: @5684
     /* 5684 */ GIM_Reject,
     /* 5685 */ // Label 33: @5685
     /* 5685 */ GIM_Try, /*On fail goto*//*Label 304*/ GIMT_Encode4(5696), // Rule ID 181 //
     /* 5690 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule137Enabled),
     /* 5693 */   // Combiner Rule #137: zext_trunc_fold; wip_match_opcode 'G_ZEXT'
     /* 5693 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner75),
     /* 5696 */ // Label 304: @5696
     /* 5696 */ GIM_Try, /*On fail goto*//*Label 305*/ GIMT_Encode4(5707), // Rule ID 277 //
     /* 5701 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule187Enabled),
     /* 5704 */   // Combiner Rule #187: constant_fold_cast_op; wip_match_opcode 'G_ZEXT'
     /* 5704 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner106),
     /* 5707 */ // Label 305: @5707
     /* 5707 */ GIM_Try, /*On fail goto*//*Label 306*/ GIMT_Encode4(5728), // Rule ID 62 //
     /* 5712 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule60Enabled),
     /* 5715 */   // MIs[0] root
     /* 5715 */   // No operand predicates
     /* 5715 */   // MIs[0] select
     /* 5715 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5719 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SELECT),
     /* 5723 */   // MIs[1] cond
     /* 5723 */   // No operand predicates
     /* 5723 */   // MIs[1] true
     /* 5723 */   // No operand predicates
     /* 5723 */   // MIs[1] false
     /* 5723 */   // No operand predicates
     /* 5723 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5725 */   // Combiner Rule #60: select_of_zext
     /* 5725 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 5728 */ // Label 306: @5728
     /* 5728 */ GIM_Try, /*On fail goto*//*Label 307*/ GIMT_Encode4(5749), // Rule ID 55 //
     /* 5733 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule53Enabled),
     /* 5736 */   // MIs[0] root
     /* 5736 */   // No operand predicates
     /* 5736 */   // MIs[0] second
     /* 5736 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5740 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 5744 */   // MIs[1] src
     /* 5744 */   // No operand predicates
     /* 5744 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5746 */   // Combiner Rule #53: zext_of_anyext
     /* 5746 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 5749 */ // Label 307: @5749
     /* 5749 */ GIM_Try, /*On fail goto*//*Label 308*/ GIMT_Encode4(5776), // Rule ID 367 //
     /* 5754 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule218Enabled),
     /* 5757 */   // MIs[0] root
     /* 5757 */   // No operand predicates
     /* 5757 */   // MIs[0] src
     /* 5757 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5761 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_TRUNC),
     /* 5765 */   GIM_MIFlags, /*MI*/1, GIMT_Encode4(MachineInstr::NoUWrap),
     /* 5771 */   // MIs[1] x
     /* 5771 */   // No operand predicates
     /* 5771 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5773 */   // Combiner Rule #218: zext_trunc
     /* 5773 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner134),
     /* 5776 */ // Label 308: @5776
     /* 5776 */ GIM_Try, /*On fail goto*//*Label 309*/ GIMT_Encode4(5797), // Rule ID 54 //
     /* 5781 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule52Enabled),
     /* 5784 */   // MIs[0] root
     /* 5784 */   // No operand predicates
     /* 5784 */   // MIs[0] second
     /* 5784 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5788 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 5792 */   // MIs[1] src
     /* 5792 */   // No operand predicates
     /* 5792 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5794 */   // Combiner Rule #52: zext_of_zext
     /* 5794 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 5797 */ // Label 309: @5797
     /* 5797 */ GIM_Try, /*On fail goto*//*Label 310*/ GIMT_Encode4(5814), // Rule ID 368 //
     /* 5802 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule219Enabled),
     /* 5805 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NonNeg),
     /* 5811 */   // MIs[0] root
     /* 5811 */   // No operand predicates
     /* 5811 */   // MIs[0] x
     /* 5811 */   // No operand predicates
     /* 5811 */   // Combiner Rule #219: nneg_zext
     /* 5811 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner135),
     /* 5814 */ // Label 310: @5814
     /* 5814 */ GIM_Reject,
     /* 5815 */ // Label 34: @5815
     /* 5815 */ GIM_Try, /*On fail goto*//*Label 311*/ GIMT_Encode4(5826), // Rule ID 86 //
     /* 5820 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule80Enabled),
     /* 5823 */   // Combiner Rule #80: binop_left_undef_to_zero; wip_match_opcode 'G_SHL'
     /* 5823 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner36),
     /* 5826 */ // Label 311: @5826
     /* 5826 */ GIM_Try, /*On fail goto*//*Label 312*/ GIMT_Encode4(5837), // Rule ID 89 //
     /* 5831 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule81Enabled),
     /* 5834 */   // Combiner Rule #81: binop_right_undef_to_undef; wip_match_opcode 'G_SHL'
     /* 5834 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner37),
     /* 5837 */ // Label 312: @5837
     /* 5837 */ GIM_Try, /*On fail goto*//*Label 313*/ GIMT_Encode4(5848), // Rule ID 218 //
     /* 5842 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 5845 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_SHL'
     /* 5845 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 5848 */ // Label 313: @5848
     /* 5848 */ GIM_Try, /*On fail goto*//*Label 314*/ GIMT_Encode4(5859), // Rule ID 223 //
     /* 5853 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 5856 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_SHL'
     /* 5856 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 5859 */ // Label 314: @5859
     /* 5859 */ GIM_Try, /*On fail goto*//*Label 315*/ GIMT_Encode4(5870), // Rule ID 246 //
     /* 5864 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule179Enabled),
     /* 5867 */   // Combiner Rule #179: commute_shift; wip_match_opcode 'G_SHL'
     /* 5867 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner98),
     /* 5870 */ // Label 315: @5870
     /* 5870 */ GIM_Try, /*On fail goto*//*Label 316*/ GIMT_Encode4(5881), // Rule ID 260 //
     /* 5875 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 5878 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SHL'
     /* 5878 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 5881 */ // Label 316: @5881
     /* 5881 */ GIM_Try, /*On fail goto*//*Label 317*/ GIMT_Encode4(5892), // Rule ID 309 //
     /* 5886 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 5889 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SHL'
     /* 5889 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 5892 */ // Label 317: @5892
     /* 5892 */ GIM_Try, /*On fail goto*//*Label 318*/ GIMT_Encode4(5927), // Rule ID 47 //
     /* 5897 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule45Enabled),
     /* 5900 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NoSWrap),
     /* 5906 */   // MIs[0] root
     /* 5906 */   // No operand predicates
     /* 5906 */   // MIs[0] left
     /* 5906 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5910 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 5914 */   // MIs[1] imm
     /* 5914 */   // No operand predicates
     /* 5914 */   // MIs[0] x
     /* 5914 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 5918 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5922 */   // MIs[2] imm1
     /* 5922 */   // No operand predicates
     /* 5922 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5924 */   // Combiner Rule #45: shl_of_vscale
     /* 5924 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner17),
     /* 5927 */ // Label 318: @5927
     /* 5927 */ GIM_Try, /*On fail goto*//*Label 319*/ GIMT_Encode4(5967), // Rule ID 124 //
     /* 5932 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 5935 */   // MIs[0] dst
     /* 5935 */   // No operand predicates
     /* 5935 */   // MIs[0] zero
     /* 5935 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5939 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5943 */   // MIs[1] Operand 1
     /* 5943 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 5954 */   // MIs[0] rhs
     /* 5954 */   // No operand predicates
     /* 5954 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5959 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5961 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[0]]
     /* 5961 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5966 */   GIR_EraseRootFromParent_Done,
     /* 5967 */ // Label 319: @5967
     /* 5967 */ GIM_Try, /*On fail goto*//*Label 320*/ GIMT_Encode4(5990), // Rule ID 114 //
     /* 5972 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 5975 */   // MIs[0] dst
     /* 5975 */   // No operand predicates
     /* 5975 */   // MIs[0] lhs
     /* 5975 */   // No operand predicates
     /* 5975 */   // MIs[0] Operand 2
     /* 5975 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 5979 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5984 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[4]]
     /* 5984 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5989 */   GIR_EraseRootFromParent_Done,
     /* 5990 */ // Label 320: @5990
     /* 5990 */ GIM_Try, /*On fail goto*//*Label 321*/ GIMT_Encode4(6001), // Rule ID 155 //
     /* 5995 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule113Enabled),
     /* 5998 */   // MIs[0] root
     /* 5998 */   // No operand predicates
     /* 5998 */   // MIs[0] mi.shifted
     /* 5998 */   // No operand predicates
     /* 5998 */   // MIs[0] mi.amt
     /* 5998 */   // No operand predicates
     /* 5998 */   // Combiner Rule #113: shifts_too_big @ [mi[0]]
     /* 5998 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner55),
     /* 6001 */ // Label 321: @6001
     /* 6001 */ GIM_Try, /*On fail goto*//*Label 322*/ GIMT_Encode4(6012), // Rule ID 171 //
     /* 6006 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule127Enabled),
     /* 6009 */   // MIs[0] dst
     /* 6009 */   // No operand predicates
     /* 6009 */   // MIs[0] src0
     /* 6009 */   // No operand predicates
     /* 6009 */   // MIs[0] src1
     /* 6009 */   // No operand predicates
     /* 6009 */   // Combiner Rule #127: reduce_shl_of_extend
     /* 6009 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner66),
     /* 6012 */ // Label 322: @6012
     /* 6012 */ GIM_Reject,
     /* 6013 */ // Label 35: @6013
     /* 6013 */ GIM_Try, /*On fail goto*//*Label 323*/ GIMT_Encode4(6024), // Rule ID 91 //
     /* 6018 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule81Enabled),
     /* 6021 */   // Combiner Rule #81: binop_right_undef_to_undef; wip_match_opcode 'G_LSHR'
     /* 6021 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner37),
     /* 6024 */ // Label 323: @6024
     /* 6024 */ GIM_Try, /*On fail goto*//*Label 324*/ GIMT_Encode4(6035), // Rule ID 220 //
     /* 6029 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 6032 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_LSHR'
     /* 6032 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 6035 */ // Label 324: @6035
     /* 6035 */ GIM_Try, /*On fail goto*//*Label 325*/ GIMT_Encode4(6046), // Rule ID 225 //
     /* 6040 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 6043 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_LSHR'
     /* 6043 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 6046 */ // Label 325: @6046
     /* 6046 */ GIM_Try, /*On fail goto*//*Label 326*/ GIMT_Encode4(6057), // Rule ID 250 //
     /* 6051 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule182Enabled),
     /* 6054 */   // Combiner Rule #182: bitfield_extract_from_shr; wip_match_opcode 'G_LSHR'
     /* 6054 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner101),
     /* 6057 */ // Label 326: @6057
     /* 6057 */ GIM_Try, /*On fail goto*//*Label 327*/ GIMT_Encode4(6068), // Rule ID 252 //
     /* 6062 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule183Enabled),
     /* 6065 */   // Combiner Rule #183: bitfield_extract_from_shr_and; wip_match_opcode 'G_LSHR'
     /* 6065 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner102),
     /* 6068 */ // Label 327: @6068
     /* 6068 */ GIM_Try, /*On fail goto*//*Label 328*/ GIMT_Encode4(6079), // Rule ID 257 //
     /* 6073 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 6076 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_LSHR'
     /* 6076 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 6079 */ // Label 328: @6079
     /* 6079 */ GIM_Try, /*On fail goto*//*Label 329*/ GIMT_Encode4(6090), // Rule ID 307 //
     /* 6084 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 6087 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_LSHR'
     /* 6087 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 6090 */ // Label 329: @6090
     /* 6090 */ GIM_Try, /*On fail goto*//*Label 330*/ GIMT_Encode4(6119), // Rule ID 391 //
     /* 6095 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule240Enabled),
     /* 6098 */   // MIs[0] dst
     /* 6098 */   // No operand predicates
     /* 6098 */   // MIs[0] d2
     /* 6098 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 6102 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_TRUNC),
     /* 6106 */   // MIs[1] d1
     /* 6106 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 6110 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 6114 */   // MIs[2] x
     /* 6114 */   // No operand predicates
     /* 6114 */   // MIs[2] y
     /* 6114 */   // No operand predicates
     /* 6114 */   // MIs[0] z
     /* 6114 */   // No operand predicates
     /* 6114 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 6116 */   // Combiner Rule #240: lshr_of_trunc_of_lshr
     /* 6116 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner154),
     /* 6119 */ // Label 330: @6119
     /* 6119 */ GIM_Try, /*On fail goto*//*Label 331*/ GIMT_Encode4(6159), // Rule ID 125 //
     /* 6124 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 6127 */   // MIs[0] dst
     /* 6127 */   // No operand predicates
     /* 6127 */   // MIs[0] zero
     /* 6127 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 6131 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 6135 */   // MIs[1] Operand 1
     /* 6135 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 6146 */   // MIs[0] rhs
     /* 6146 */   // No operand predicates
     /* 6146 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6151 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 6153 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[1]]
     /* 6153 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6158 */   GIR_EraseRootFromParent_Done,
     /* 6159 */ // Label 331: @6159
     /* 6159 */ GIM_Try, /*On fail goto*//*Label 332*/ GIMT_Encode4(6182), // Rule ID 116 //
     /* 6164 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 6167 */   // MIs[0] dst
     /* 6167 */   // No operand predicates
     /* 6167 */   // MIs[0] lhs
     /* 6167 */   // No operand predicates
     /* 6167 */   // MIs[0] Operand 2
     /* 6167 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 6171 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6176 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[6]]
     /* 6176 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6181 */   GIR_EraseRootFromParent_Done,
     /* 6182 */ // Label 332: @6182
     /* 6182 */ GIM_Try, /*On fail goto*//*Label 333*/ GIMT_Encode4(6193), // Rule ID 157 //
     /* 6187 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule113Enabled),
     /* 6190 */   // MIs[0] root
     /* 6190 */   // No operand predicates
     /* 6190 */   // MIs[0] mi.shifted
     /* 6190 */   // No operand predicates
     /* 6190 */   // MIs[0] mi.amt
     /* 6190 */   // No operand predicates
     /* 6190 */   // Combiner Rule #113: shifts_too_big @ [mi[2]]
     /* 6190 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner55),
     /* 6193 */ // Label 333: @6193
     /* 6193 */ GIM_Reject,
     /* 6194 */ // Label 36: @6194
     /* 6194 */ GIM_Try, /*On fail goto*//*Label 334*/ GIMT_Encode4(6205), // Rule ID 90 //
     /* 6199 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule81Enabled),
     /* 6202 */   // Combiner Rule #81: binop_right_undef_to_undef; wip_match_opcode 'G_ASHR'
     /* 6202 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner37),
     /* 6205 */ // Label 334: @6205
     /* 6205 */ GIM_Try, /*On fail goto*//*Label 335*/ GIMT_Encode4(6216), // Rule ID 168 //
     /* 6210 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule124Enabled),
     /* 6213 */   // Combiner Rule #124: shl_ashr_to_sext_inreg; wip_match_opcode 'G_ASHR'
     /* 6213 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner64),
     /* 6216 */ // Label 335: @6216
     /* 6216 */ GIM_Try, /*On fail goto*//*Label 336*/ GIMT_Encode4(6227), // Rule ID 219 //
     /* 6221 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 6224 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_ASHR'
     /* 6224 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 6227 */ // Label 336: @6227
     /* 6227 */ GIM_Try, /*On fail goto*//*Label 337*/ GIMT_Encode4(6238), // Rule ID 224 //
     /* 6232 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 6235 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_ASHR'
     /* 6235 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 6238 */ // Label 337: @6238
     /* 6238 */ GIM_Try, /*On fail goto*//*Label 338*/ GIMT_Encode4(6249), // Rule ID 249 //
     /* 6243 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule182Enabled),
     /* 6246 */   // Combiner Rule #182: bitfield_extract_from_shr; wip_match_opcode 'G_ASHR'
     /* 6246 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner101),
     /* 6249 */ // Label 338: @6249
     /* 6249 */ GIM_Try, /*On fail goto*//*Label 339*/ GIMT_Encode4(6260), // Rule ID 251 //
     /* 6254 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule183Enabled),
     /* 6257 */   // Combiner Rule #183: bitfield_extract_from_shr_and; wip_match_opcode 'G_ASHR'
     /* 6257 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner102),
     /* 6260 */ // Label 339: @6260
     /* 6260 */ GIM_Try, /*On fail goto*//*Label 340*/ GIMT_Encode4(6271), // Rule ID 256 //
     /* 6265 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 6268 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_ASHR'
     /* 6268 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 6271 */ // Label 340: @6271
     /* 6271 */ GIM_Try, /*On fail goto*//*Label 341*/ GIMT_Encode4(6282), // Rule ID 308 //
     /* 6276 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 6279 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_ASHR'
     /* 6279 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 6282 */ // Label 341: @6282
     /* 6282 */ GIM_Try, /*On fail goto*//*Label 342*/ GIMT_Encode4(6322), // Rule ID 126 //
     /* 6287 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 6290 */   // MIs[0] dst
     /* 6290 */   // No operand predicates
     /* 6290 */   // MIs[0] zero
     /* 6290 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 6294 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 6298 */   // MIs[1] Operand 1
     /* 6298 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 6309 */   // MIs[0] rhs
     /* 6309 */   // No operand predicates
     /* 6309 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6314 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 6316 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[2]]
     /* 6316 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6321 */   GIR_EraseRootFromParent_Done,
     /* 6322 */ // Label 342: @6322
     /* 6322 */ GIM_Try, /*On fail goto*//*Label 343*/ GIMT_Encode4(6345), // Rule ID 115 //
     /* 6327 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 6330 */   // MIs[0] dst
     /* 6330 */   // No operand predicates
     /* 6330 */   // MIs[0] lhs
     /* 6330 */   // No operand predicates
     /* 6330 */   // MIs[0] Operand 2
     /* 6330 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 6334 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6339 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[5]]
     /* 6339 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6344 */   GIR_EraseRootFromParent_Done,
     /* 6345 */ // Label 343: @6345
     /* 6345 */ GIM_Try, /*On fail goto*//*Label 344*/ GIMT_Encode4(6356), // Rule ID 156 //
     /* 6350 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule113Enabled),
     /* 6353 */   // MIs[0] root
     /* 6353 */   // No operand predicates
     /* 6353 */   // MIs[0] mi.shifted
     /* 6353 */   // No operand predicates
     /* 6353 */   // MIs[0] mi.amt
     /* 6353 */   // No operand predicates
     /* 6353 */   // Combiner Rule #113: shifts_too_big @ [mi[1]]
     /* 6353 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner55),
     /* 6356 */ // Label 344: @6356
     /* 6356 */ GIM_Reject,
     /* 6357 */ // Label 37: @6357
     /* 6357 */ GIM_Try, /*On fail goto*//*Label 345*/ GIMT_Encode4(6368), // Rule ID 234 //
     /* 6362 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule171Enabled),
     /* 6365 */   // Combiner Rule #171: funnel_shift_to_rotate; wip_match_opcode 'G_FSHL'
     /* 6365 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner96),
     /* 6368 */ // Label 345: @6368
     /* 6368 */ GIM_Try, /*On fail goto*//*Label 346*/ GIMT_Encode4(6379), // Rule ID 238 //
     /* 6373 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule174Enabled),
     /* 6376 */   // Combiner Rule #174: funnel_shift_overshift; wip_match_opcode 'G_FSHL'
     /* 6376 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner97),
     /* 6379 */ // Label 346: @6379
     /* 6379 */ GIM_Try, /*On fail goto*//*Label 347*/ GIMT_Encode4(6399), // Rule ID 237 //
     /* 6384 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule173Enabled),
     /* 6387 */   // MIs[0] x
     /* 6387 */   // No operand predicates
     /* 6387 */   // MIs[0] y
     /* 6387 */   // No operand predicates
     /* 6387 */   // MIs[0] z
     /* 6387 */   // No operand predicates
     /* 6387 */   // MIs[0] Operand 3
     /* 6387 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/3, 0,
     /* 6391 */   // Combiner Rule #173: funnel_shift_left_zero
     /* 6391 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 6394 */   GIR_RootToRootCopy, /*OpIdx*/0, // x
     /* 6396 */   GIR_RootToRootCopy, /*OpIdx*/1, // y
     /* 6398 */   GIR_EraseRootFromParent_Done,
     /* 6399 */ // Label 347: @6399
     /* 6399 */ GIM_Reject,
     /* 6400 */ // Label 38: @6400
     /* 6400 */ GIM_Try, /*On fail goto*//*Label 348*/ GIMT_Encode4(6411), // Rule ID 235 //
     /* 6405 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule171Enabled),
     /* 6408 */   // Combiner Rule #171: funnel_shift_to_rotate; wip_match_opcode 'G_FSHR'
     /* 6408 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner96),
     /* 6411 */ // Label 348: @6411
     /* 6411 */ GIM_Try, /*On fail goto*//*Label 349*/ GIMT_Encode4(6422), // Rule ID 239 //
     /* 6416 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule174Enabled),
     /* 6419 */   // Combiner Rule #174: funnel_shift_overshift; wip_match_opcode 'G_FSHR'
     /* 6419 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner97),
     /* 6422 */ // Label 349: @6422
     /* 6422 */ GIM_Try, /*On fail goto*//*Label 350*/ GIMT_Encode4(6442), // Rule ID 236 //
     /* 6427 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule172Enabled),
     /* 6430 */   // MIs[0] x
     /* 6430 */   // No operand predicates
     /* 6430 */   // MIs[0] y
     /* 6430 */   // No operand predicates
     /* 6430 */   // MIs[0] z
     /* 6430 */   // No operand predicates
     /* 6430 */   // MIs[0] Operand 3
     /* 6430 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/3, 0,
     /* 6434 */   // Combiner Rule #172: funnel_shift_right_zero
     /* 6434 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 6437 */   GIR_RootToRootCopy, /*OpIdx*/0, // x
     /* 6439 */   GIR_RootToRootCopy, /*OpIdx*/2, // z
     /* 6441 */   GIR_EraseRootFromParent_Done,
     /* 6442 */ // Label 350: @6442
     /* 6442 */ GIM_Reject,
     /* 6443 */ // Label 39: @6443
     /* 6443 */ GIM_Try, /*On fail goto*//*Label 351*/ GIMT_Encode4(6466), // Rule ID 119 //
     /* 6448 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 6451 */   // MIs[0] dst
     /* 6451 */   // No operand predicates
     /* 6451 */   // MIs[0] lhs
     /* 6451 */   // No operand predicates
     /* 6451 */   // MIs[0] Operand 2
     /* 6451 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 6455 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6460 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[9]]
     /* 6460 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6465 */   GIR_EraseRootFromParent_Done,
     /* 6466 */ // Label 351: @6466
     /* 6466 */ GIM_Reject,
     /* 6467 */ // Label 40: @6467
     /* 6467 */ GIM_Try, /*On fail goto*//*Label 352*/ GIMT_Encode4(6490), // Rule ID 118 //
     /* 6472 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 6475 */   // MIs[0] dst
     /* 6475 */   // No operand predicates
     /* 6475 */   // MIs[0] lhs
     /* 6475 */   // No operand predicates
     /* 6475 */   // MIs[0] Operand 2
     /* 6475 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 6479 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6484 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[8]]
     /* 6484 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6489 */   GIR_EraseRootFromParent_Done,
     /* 6490 */ // Label 352: @6490
     /* 6490 */ GIM_Reject,
     /* 6491 */ // Label 41: @6491
     /* 6491 */ GIM_Try, /*On fail goto*//*Label 353*/ GIMT_Encode4(6502), // Rule ID 163 //
     /* 6496 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule119Enabled),
     /* 6499 */   // Combiner Rule #119: icmp_to_true_false_known_bits; wip_match_opcode 'G_ICMP'
     /* 6499 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner61),
     /* 6502 */ // Label 353: @6502
     /* 6502 */ GIM_Try, /*On fail goto*//*Label 354*/ GIMT_Encode4(6513), // Rule ID 164 //
     /* 6507 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule120Enabled),
     /* 6510 */   // Combiner Rule #120: icmp_to_lhs_known_bits; wip_match_opcode 'G_ICMP'
     /* 6510 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner62),
     /* 6513 */ // Label 354: @6513
     /* 6513 */ GIM_Try, /*On fail goto*//*Label 355*/ GIMT_Encode4(6524), // Rule ID 167 //
     /* 6518 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule123Enabled),
     /* 6521 */   // Combiner Rule #123: redundant_binop_in_equality; wip_match_opcode 'G_ICMP'
     /* 6521 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner63),
     /* 6524 */ // Label 355: @6524
     /* 6524 */ GIM_Try, /*On fail goto*//*Label 356*/ GIMT_Encode4(6535), // Rule ID 161 //
     /* 6529 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule117Enabled),
     /* 6532 */   // MIs[0] root
     /* 6532 */   // No operand predicates
     /* 6532 */   // MIs[0] pred
     /* 6532 */   // No operand predicates
     /* 6532 */   // MIs[0] lhs
     /* 6532 */   // No operand predicates
     /* 6532 */   // MIs[0] rhs
     /* 6532 */   // No operand predicates
     /* 6532 */   // Combiner Rule #117: canonicalize_icmp
     /* 6532 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner59),
     /* 6535 */ // Label 356: @6535
     /* 6535 */ GIM_Reject,
     /* 6536 */ // Label 42: @6536
     /* 6536 */ GIM_Try, /*On fail goto*//*Label 357*/ GIMT_Encode4(6547), // Rule ID 162 //
     /* 6541 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule118Enabled),
     /* 6544 */   // MIs[0] root
     /* 6544 */   // No operand predicates
     /* 6544 */   // MIs[0] pred
     /* 6544 */   // No operand predicates
     /* 6544 */   // MIs[0] lhs
     /* 6544 */   // No operand predicates
     /* 6544 */   // MIs[0] rhs
     /* 6544 */   // No operand predicates
     /* 6544 */   // Combiner Rule #118: canonicalize_fcmp
     /* 6544 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner60),
     /* 6547 */ // Label 357: @6547
     /* 6547 */ GIM_Reject,
     /* 6548 */ // Label 43: @6548
     /* 6548 */ GIM_Try, /*On fail goto*//*Label 358*/ GIMT_Encode4(6559), // Rule ID 109 //
     /* 6553 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule89Enabled),
     /* 6556 */   // Combiner Rule #89: select_same_val; wip_match_opcode 'G_SELECT'
     /* 6556 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner44),
     /* 6559 */ // Label 358: @6559
     /* 6559 */ GIM_Try, /*On fail goto*//*Label 359*/ GIMT_Encode4(6570), // Rule ID 174 //
     /* 6564 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule130Enabled),
     /* 6567 */   // Combiner Rule #130: select_constant_cmp; wip_match_opcode 'G_SELECT'
     /* 6567 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner68),
     /* 6570 */ // Label 359: @6570
     /* 6570 */ GIM_Try, /*On fail goto*//*Label 360*/ GIMT_Encode4(6581), // Rule ID 176 //
     /* 6575 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule132Enabled),
     /* 6578 */   // Combiner Rule #132: match_selects; wip_match_opcode 'G_SELECT'
     /* 6578 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner70),
     /* 6581 */ // Label 360: @6581
     /* 6581 */ GIM_Try, /*On fail goto*//*Label 361*/ GIMT_Encode4(6592), // Rule ID 331 //
     /* 6586 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule209Enabled),
     /* 6589 */   // Combiner Rule #209: select_to_minmax; wip_match_opcode 'G_SELECT'
     /* 6589 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner125),
     /* 6592 */ // Label 361: @6592
     /* 6592 */ GIM_Try, /*On fail goto*//*Label 362*/ GIMT_Encode4(6613), // Rule ID 175 //
     /* 6597 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule131Enabled),
     /* 6600 */   // MIs[0] root
     /* 6600 */   // No operand predicates
     /* 6600 */   // MIs[0] tst
     /* 6600 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 6604 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 6608 */   // MIs[1] tst1
     /* 6608 */   // No operand predicates
     /* 6608 */   // MIs[1] a
     /* 6608 */   // No operand predicates
     /* 6608 */   // MIs[1] b
     /* 6608 */   // No operand predicates
     /* 6608 */   // MIs[0] x
     /* 6608 */   // No operand predicates
     /* 6608 */   // MIs[0] y
     /* 6608 */   // No operand predicates
     /* 6608 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 6610 */   // Combiner Rule #131: select_to_iminmax
     /* 6610 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 6613 */ // Label 362: @6613
     /* 6613 */ GIM_Try, /*On fail goto*//*Label 363*/ GIMT_Encode4(6642), // Rule ID 173 //
     /* 6618 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule129Enabled),
     /* 6621 */   // MIs[0] dst
     /* 6621 */   // No operand predicates
     /* 6621 */   // MIs[0] undef
     /* 6621 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 6625 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 6629 */   // MIs[0] x
     /* 6629 */   // No operand predicates
     /* 6629 */   // MIs[0] y
     /* 6629 */   // No operand predicates
     /* 6629 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/3,
     /* 6634 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 6636 */   // Combiner Rule #129: select_undef_cmp
     /* 6636 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/3,
     /* 6641 */   GIR_EraseRootFromParent_Done,
     /* 6642 */ // Label 363: @6642
     /* 6642 */ GIM_Reject,
     /* 6643 */ // Label 44: @6643
     /* 6643 */ GIM_Try, /*On fail goto*//*Label 364*/ GIMT_Encode4(6654), // Rule ID 342 //
     /* 6648 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6651 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UADDO'
     /* 6651 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6654 */ // Label 364: @6654
     /* 6654 */ GIM_Try, /*On fail goto*//*Label 365*/ GIMT_Encode4(6665), // Rule ID 384 //
     /* 6659 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule234Enabled),
     /* 6662 */   // Combiner Rule #234: match_addos; wip_match_opcode 'G_UADDO'
     /* 6662 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner150),
     /* 6665 */ // Label 365: @6665
     /* 6665 */ GIM_Reject,
     /* 6666 */ // Label 45: @6666
     /* 6666 */ GIM_Try, /*On fail goto*//*Label 366*/ GIMT_Encode4(6677), // Rule ID 207 //
     /* 6671 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 6674 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_UADDE'
     /* 6674 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 6677 */ // Label 366: @6677
     /* 6677 */ GIM_Reject,
     /* 6678 */ // Label 46: @6678
     /* 6678 */ GIM_Try, /*On fail goto*//*Label 367*/ GIMT_Encode4(6689), // Rule ID 386 //
     /* 6683 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule235Enabled),
     /* 6686 */   // Combiner Rule #235: match_subo_no_overflow; wip_match_opcode 'G_USUBO'
     /* 6686 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner151),
     /* 6689 */ // Label 367: @6689
     /* 6689 */ GIM_Reject,
     /* 6690 */ // Label 47: @6690
     /* 6690 */ GIM_Try, /*On fail goto*//*Label 368*/ GIMT_Encode4(6701), // Rule ID 209 //
     /* 6695 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 6698 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_USUBE'
     /* 6698 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 6701 */ // Label 368: @6701
     /* 6701 */ GIM_Reject,
     /* 6702 */ // Label 48: @6702
     /* 6702 */ GIM_Try, /*On fail goto*//*Label 369*/ GIMT_Encode4(6713), // Rule ID 343 //
     /* 6707 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6710 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SADDO'
     /* 6710 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6713 */ // Label 369: @6713
     /* 6713 */ GIM_Try, /*On fail goto*//*Label 370*/ GIMT_Encode4(6724), // Rule ID 383 //
     /* 6718 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule234Enabled),
     /* 6721 */   // Combiner Rule #234: match_addos; wip_match_opcode 'G_SADDO'
     /* 6721 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner150),
     /* 6724 */ // Label 370: @6724
     /* 6724 */ GIM_Reject,
     /* 6725 */ // Label 49: @6725
     /* 6725 */ GIM_Try, /*On fail goto*//*Label 371*/ GIMT_Encode4(6736), // Rule ID 208 //
     /* 6730 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 6733 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_SADDE'
     /* 6733 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 6736 */ // Label 371: @6736
     /* 6736 */ GIM_Reject,
     /* 6737 */ // Label 50: @6737
     /* 6737 */ GIM_Try, /*On fail goto*//*Label 372*/ GIMT_Encode4(6748), // Rule ID 385 //
     /* 6742 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule235Enabled),
     /* 6745 */   // Combiner Rule #235: match_subo_no_overflow; wip_match_opcode 'G_SSUBO'
     /* 6745 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner151),
     /* 6748 */ // Label 372: @6748
     /* 6748 */ GIM_Reject,
     /* 6749 */ // Label 51: @6749
     /* 6749 */ GIM_Try, /*On fail goto*//*Label 373*/ GIMT_Encode4(6760), // Rule ID 210 //
     /* 6754 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 6757 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_SSUBE'
     /* 6757 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 6760 */ // Label 373: @6760
     /* 6760 */ GIM_Reject,
     /* 6761 */ // Label 52: @6761
     /* 6761 */ GIM_Try, /*On fail goto*//*Label 374*/ GIMT_Encode4(6772), // Rule ID 203 //
     /* 6766 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule159Enabled),
     /* 6769 */   // Combiner Rule #159: mulo_by_2; wip_match_opcode 'G_UMULO'
     /* 6769 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner84),
     /* 6772 */ // Label 374: @6772
     /* 6772 */ GIM_Try, /*On fail goto*//*Label 375*/ GIMT_Encode4(6783), // Rule ID 205 //
     /* 6777 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule160Enabled),
     /* 6780 */   // Combiner Rule #160: mulo_by_0; wip_match_opcode 'G_UMULO'
     /* 6780 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner85),
     /* 6783 */ // Label 375: @6783
     /* 6783 */ GIM_Try, /*On fail goto*//*Label 376*/ GIMT_Encode4(6794), // Rule ID 344 //
     /* 6788 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6791 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULO'
     /* 6791 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6794 */ // Label 376: @6794
     /* 6794 */ GIM_Reject,
     /* 6795 */ // Label 53: @6795
     /* 6795 */ GIM_Try, /*On fail goto*//*Label 377*/ GIMT_Encode4(6806), // Rule ID 204 //
     /* 6800 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule159Enabled),
     /* 6803 */   // Combiner Rule #159: mulo_by_2; wip_match_opcode 'G_SMULO'
     /* 6803 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner84),
     /* 6806 */ // Label 377: @6806
     /* 6806 */ GIM_Try, /*On fail goto*//*Label 378*/ GIMT_Encode4(6817), // Rule ID 206 //
     /* 6811 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule160Enabled),
     /* 6814 */   // Combiner Rule #160: mulo_by_0; wip_match_opcode 'G_SMULO'
     /* 6814 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner85),
     /* 6817 */ // Label 378: @6817
     /* 6817 */ GIM_Try, /*On fail goto*//*Label 379*/ GIMT_Encode4(6828), // Rule ID 345 //
     /* 6822 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6825 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULO'
     /* 6825 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6828 */ // Label 379: @6828
     /* 6828 */ GIM_Reject,
     /* 6829 */ // Label 54: @6829
     /* 6829 */ GIM_Try, /*On fail goto*//*Label 380*/ GIMT_Encode4(6840), // Rule ID 281 //
     /* 6834 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule189Enabled),
     /* 6837 */   // Combiner Rule #189: mulh_to_lshr; wip_match_opcode 'G_UMULH'
     /* 6837 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner107),
     /* 6840 */ // Label 380: @6840
     /* 6840 */ GIM_Try, /*On fail goto*//*Label 381*/ GIMT_Encode4(6851), // Rule ID 346 //
     /* 6845 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6848 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULH'
     /* 6848 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6851 */ // Label 381: @6851
     /* 6851 */ GIM_Reject,
     /* 6852 */ // Label 55: @6852
     /* 6852 */ GIM_Try, /*On fail goto*//*Label 382*/ GIMT_Encode4(6863), // Rule ID 347 //
     /* 6857 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6860 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULH'
     /* 6860 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6863 */ // Label 382: @6863
     /* 6863 */ GIM_Reject,
     /* 6864 */ // Label 56: @6864
     /* 6864 */ GIM_Try, /*On fail goto*//*Label 383*/ GIMT_Encode4(6875), // Rule ID 348 //
     /* 6869 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6872 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UADDSAT'
     /* 6872 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6875 */ // Label 383: @6875
     /* 6875 */ GIM_Reject,
     /* 6876 */ // Label 57: @6876
     /* 6876 */ GIM_Try, /*On fail goto*//*Label 384*/ GIMT_Encode4(6887), // Rule ID 349 //
     /* 6881 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6884 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SADDSAT'
     /* 6884 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6887 */ // Label 384: @6887
     /* 6887 */ GIM_Reject,
     /* 6888 */ // Label 58: @6888
     /* 6888 */ GIM_Try, /*On fail goto*//*Label 385*/ GIMT_Encode4(6899), // Rule ID 222 //
     /* 6893 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 6896 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_USHLSAT'
     /* 6896 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 6899 */ // Label 385: @6899
     /* 6899 */ GIM_Try, /*On fail goto*//*Label 386*/ GIMT_Encode4(6910), // Rule ID 226 //
     /* 6904 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 6907 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_USHLSAT'
     /* 6907 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 6910 */ // Label 386: @6910
     /* 6910 */ GIM_Reject,
     /* 6911 */ // Label 59: @6911
     /* 6911 */ GIM_Try, /*On fail goto*//*Label 387*/ GIMT_Encode4(6922), // Rule ID 221 //
     /* 6916 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 6919 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_SSHLSAT'
     /* 6919 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 6922 */ // Label 387: @6922
     /* 6922 */ GIM_Try, /*On fail goto*//*Label 388*/ GIMT_Encode4(6933), // Rule ID 227 //
     /* 6927 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 6930 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_SSHLSAT'
     /* 6930 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 6933 */ // Label 388: @6933
     /* 6933 */ GIM_Reject,
     /* 6934 */ // Label 60: @6934
     /* 6934 */ GIM_Try, /*On fail goto*//*Label 389*/ GIMT_Encode4(6945), // Rule ID 350 //
     /* 6939 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6942 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULFIX'
     /* 6942 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6945 */ // Label 389: @6945
     /* 6945 */ GIM_Reject,
     /* 6946 */ // Label 61: @6946
     /* 6946 */ GIM_Try, /*On fail goto*//*Label 390*/ GIMT_Encode4(6957), // Rule ID 351 //
     /* 6951 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6954 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULFIX'
     /* 6954 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6957 */ // Label 390: @6957
     /* 6957 */ GIM_Reject,
     /* 6958 */ // Label 62: @6958
     /* 6958 */ GIM_Try, /*On fail goto*//*Label 391*/ GIMT_Encode4(6969), // Rule ID 352 //
     /* 6963 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6966 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULFIXSAT'
     /* 6966 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6969 */ // Label 391: @6969
     /* 6969 */ GIM_Reject,
     /* 6970 */ // Label 63: @6970
     /* 6970 */ GIM_Try, /*On fail goto*//*Label 392*/ GIMT_Encode4(6981), // Rule ID 353 //
     /* 6975 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6978 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULFIXSAT'
     /* 6978 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6981 */ // Label 392: @6981
     /* 6981 */ GIM_Reject,
     /* 6982 */ // Label 64: @6982
     /* 6982 */ GIM_Try, /*On fail goto*//*Label 393*/ GIMT_Encode4(6993), // Rule ID 271 //
     /* 6987 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 6990 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FADD'
     /* 6990 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 6993 */ // Label 393: @6993
     /* 6993 */ GIM_Try, /*On fail goto*//*Label 394*/ GIMT_Encode4(7004), // Rule ID 282 //
     /* 6998 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 7001 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FADD'
     /* 7001 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 7004 */ // Label 394: @7004
     /* 7004 */ GIM_Try, /*On fail goto*//*Label 395*/ GIMT_Encode4(7015), // Rule ID 289 //
     /* 7009 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule192Enabled),
     /* 7012 */   // Combiner Rule #192: combine_fadd_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 7012 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner110),
     /* 7015 */ // Label 395: @7015
     /* 7015 */ GIM_Try, /*On fail goto*//*Label 396*/ GIMT_Encode4(7026), // Rule ID 290 //
     /* 7020 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule193Enabled),
     /* 7023 */   // Combiner Rule #193: combine_fadd_fpext_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 7023 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner111),
     /* 7026 */ // Label 396: @7026
     /* 7026 */ GIM_Try, /*On fail goto*//*Label 397*/ GIMT_Encode4(7037), // Rule ID 291 //
     /* 7031 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule194Enabled),
     /* 7034 */   // Combiner Rule #194: combine_fadd_fma_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 7034 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner112),
     /* 7037 */ // Label 397: @7037
     /* 7037 */ GIM_Try, /*On fail goto*//*Label 398*/ GIMT_Encode4(7048), // Rule ID 292 //
     /* 7042 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule195Enabled),
     /* 7045 */   // Combiner Rule #195: combine_fadd_fpext_fma_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 7045 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner113),
     /* 7048 */ // Label 398: @7048
     /* 7048 */ GIM_Try, /*On fail goto*//*Label 399*/ GIMT_Encode4(7059), // Rule ID 315 //
     /* 7053 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7056 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FADD'
     /* 7056 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7059 */ // Label 399: @7059
     /* 7059 */ GIM_Try, /*On fail goto*//*Label 400*/ GIMT_Encode4(7070), // Rule ID 354 //
     /* 7064 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7067 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FADD'
     /* 7067 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7070 */ // Label 400: @7070
     /* 7070 */ GIM_Try, /*On fail goto*//*Label 401*/ GIMT_Encode4(7093), // Rule ID 147 //
     /* 7075 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule107Enabled),
     /* 7078 */   // MIs[0] dst
     /* 7078 */   // No operand predicates
     /* 7078 */   // MIs[0] x
     /* 7078 */   // No operand predicates
     /* 7078 */   // MIs[0] y
     /* 7078 */   // No operand predicates
     /* 7078 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner5),
     /* 7082 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7087 */   // Combiner Rule #107: right_identity_neg_zero_fp
     /* 7087 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7092 */   GIR_EraseRootFromParent_Done,
     /* 7093 */ // Label 401: @7093
     /* 7093 */ GIM_Try, /*On fail goto*//*Label 402*/ GIMT_Encode4(7122), // Rule ID 148 //
     /* 7098 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule108Enabled),
     /* 7101 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::FmNsz),
     /* 7107 */   // MIs[0] dst
     /* 7107 */   // No operand predicates
     /* 7107 */   // MIs[0] x
     /* 7107 */   // No operand predicates
     /* 7107 */   // MIs[0] y
     /* 7107 */   // No operand predicates
     /* 7107 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner6),
     /* 7111 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7116 */   // Combiner Rule #108: right_identity_neg_zero_fp_nsz
     /* 7116 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7121 */   GIR_EraseRootFromParent_Done,
     /* 7122 */ // Label 402: @7122
     /* 7122 */ GIM_Reject,
     /* 7123 */ // Label 65: @7123
     /* 7123 */ GIM_Try, /*On fail goto*//*Label 403*/ GIMT_Encode4(7134), // Rule ID 272 //
     /* 7128 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 7131 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FSUB'
     /* 7131 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 7134 */ // Label 403: @7134
     /* 7134 */ GIM_Try, /*On fail goto*//*Label 404*/ GIMT_Encode4(7145), // Rule ID 283 //
     /* 7139 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 7142 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FSUB'
     /* 7142 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 7145 */ // Label 404: @7145
     /* 7145 */ GIM_Try, /*On fail goto*//*Label 405*/ GIMT_Encode4(7156), // Rule ID 293 //
     /* 7150 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule196Enabled),
     /* 7153 */   // Combiner Rule #196: combine_fsub_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 7153 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner114),
     /* 7156 */ // Label 405: @7156
     /* 7156 */ GIM_Try, /*On fail goto*//*Label 406*/ GIMT_Encode4(7167), // Rule ID 294 //
     /* 7161 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule197Enabled),
     /* 7164 */   // Combiner Rule #197: combine_fsub_fneg_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 7164 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner115),
     /* 7167 */ // Label 406: @7167
     /* 7167 */ GIM_Try, /*On fail goto*//*Label 407*/ GIMT_Encode4(7178), // Rule ID 295 //
     /* 7172 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule198Enabled),
     /* 7175 */   // Combiner Rule #198: combine_fsub_fpext_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 7175 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner116),
     /* 7178 */ // Label 407: @7178
     /* 7178 */ GIM_Try, /*On fail goto*//*Label 408*/ GIMT_Encode4(7189), // Rule ID 296 //
     /* 7183 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule199Enabled),
     /* 7186 */   // Combiner Rule #199: combine_fsub_fpext_fneg_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 7186 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner117),
     /* 7189 */ // Label 408: @7189
     /* 7189 */ GIM_Try, /*On fail goto*//*Label 409*/ GIMT_Encode4(7200), // Rule ID 316 //
     /* 7194 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7197 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FSUB'
     /* 7197 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7200 */ // Label 409: @7200
     /* 7200 */ GIM_Try, /*On fail goto*//*Label 410*/ GIMT_Encode4(7211), // Rule ID 332 //
     /* 7205 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule210Enabled),
     /* 7208 */   // Combiner Rule #210: fsub_to_fneg; wip_match_opcode 'G_FSUB'
     /* 7208 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner126),
     /* 7211 */ // Label 410: @7211
     /* 7211 */ GIM_Reject,
     /* 7212 */ // Label 66: @7212
     /* 7212 */ GIM_Try, /*On fail goto*//*Label 411*/ GIMT_Encode4(7223), // Rule ID 273 //
     /* 7217 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 7220 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FMUL'
     /* 7220 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 7223 */ // Label 411: @7223
     /* 7223 */ GIM_Try, /*On fail goto*//*Label 412*/ GIMT_Encode4(7234), // Rule ID 284 //
     /* 7228 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 7231 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FMUL'
     /* 7231 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 7234 */ // Label 412: @7234
     /* 7234 */ GIM_Try, /*On fail goto*//*Label 413*/ GIMT_Encode4(7245), // Rule ID 314 //
     /* 7239 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7242 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMUL'
     /* 7242 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7245 */ // Label 413: @7245
     /* 7245 */ GIM_Try, /*On fail goto*//*Label 414*/ GIMT_Encode4(7256), // Rule ID 355 //
     /* 7250 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7253 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMUL'
     /* 7253 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7256 */ // Label 414: @7256
     /* 7256 */ GIM_Try, /*On fail goto*//*Label 415*/ GIMT_Encode4(7277), // Rule ID 400 //
     /* 7261 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule246Enabled),
     /* 7264 */   // MIs[0] dst
     /* 7264 */   // No operand predicates
     /* 7264 */   // MIs[0] x
     /* 7264 */   // No operand predicates
     /* 7264 */   // MIs[0] select
     /* 7264 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 7268 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SELECT),
     /* 7272 */   // MIs[1] y
     /* 7272 */   // No operand predicates
     /* 7272 */   // MIs[1] A
     /* 7272 */   // No operand predicates
     /* 7272 */   // MIs[1] B
     /* 7272 */   // No operand predicates
     /* 7272 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7274 */   // Combiner Rule #246: combine_fmul_with_select_to_fldexp
     /* 7274 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner157),
     /* 7277 */ // Label 415: @7277
     /* 7277 */ GIM_Try, /*On fail goto*//*Label 416*/ GIMT_Encode4(7300), // Rule ID 138 //
     /* 7282 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule100Enabled),
     /* 7285 */   // MIs[0] dst
     /* 7285 */   // No operand predicates
     /* 7285 */   // MIs[0] x
     /* 7285 */   // No operand predicates
     /* 7285 */   // MIs[0] y
     /* 7285 */   // No operand predicates
     /* 7285 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner4),
     /* 7289 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7294 */   // Combiner Rule #100: right_identity_one_fp
     /* 7294 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7299 */   GIR_EraseRootFromParent_Done,
     /* 7300 */ // Label 416: @7300
     /* 7300 */ GIM_Try, /*On fail goto*//*Label 417*/ GIMT_Encode4(7320), // Rule ID 149 //
     /* 7305 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule109Enabled),
     /* 7308 */   // MIs[0] dst
     /* 7308 */   // No operand predicates
     /* 7308 */   // MIs[0] x
     /* 7308 */   // No operand predicates
     /* 7308 */   // MIs[0] y
     /* 7308 */   // No operand predicates
     /* 7308 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner7),
     /* 7312 */   // Combiner Rule #109: right_identity_neg_one_fp
     /* 7312 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 7315 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 7317 */   GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 7319 */   GIR_EraseRootFromParent_Done,
     /* 7320 */ // Label 417: @7320
     /* 7320 */ GIM_Reject,
     /* 7321 */ // Label 67: @7321
     /* 7321 */ GIM_Try, /*On fail goto*//*Label 418*/ GIMT_Encode4(7332), // Rule ID 276 //
     /* 7326 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule186Enabled),
     /* 7329 */   // Combiner Rule #186: constant_fold_fma; wip_match_opcode 'G_FMA'
     /* 7329 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner105),
     /* 7332 */ // Label 418: @7332
     /* 7332 */ GIM_Try, /*On fail goto*//*Label 419*/ GIMT_Encode4(7343), // Rule ID 287 //
     /* 7337 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 7340 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FMA'
     /* 7340 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 7343 */ // Label 419: @7343
     /* 7343 */ GIM_Reject,
     /* 7344 */ // Label 68: @7344
     /* 7344 */ GIM_Try, /*On fail goto*//*Label 420*/ GIMT_Encode4(7355), // Rule ID 275 //
     /* 7349 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule186Enabled),
     /* 7352 */   // Combiner Rule #186: constant_fold_fma; wip_match_opcode 'G_FMAD'
     /* 7352 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner105),
     /* 7355 */ // Label 420: @7355
     /* 7355 */ GIM_Try, /*On fail goto*//*Label 421*/ GIMT_Encode4(7366), // Rule ID 286 //
     /* 7360 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 7363 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FMAD'
     /* 7363 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 7366 */ // Label 421: @7366
     /* 7366 */ GIM_Reject,
     /* 7367 */ // Label 69: @7367
     /* 7367 */ GIM_Try, /*On fail goto*//*Label 422*/ GIMT_Encode4(7378), // Rule ID 274 //
     /* 7372 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 7375 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FDIV'
     /* 7375 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 7378 */ // Label 422: @7378
     /* 7378 */ GIM_Try, /*On fail goto*//*Label 423*/ GIMT_Encode4(7389), // Rule ID 285 //
     /* 7383 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 7386 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FDIV'
     /* 7386 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 7389 */ // Label 423: @7389
     /* 7389 */ GIM_Try, /*On fail goto*//*Label 424*/ GIMT_Encode4(7400), // Rule ID 317 //
     /* 7394 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7397 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FDIV'
     /* 7397 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7400 */ // Label 424: @7400
     /* 7400 */ GIM_Try, /*On fail goto*//*Label 425*/ GIMT_Encode4(7411), // Rule ID 329 //
     /* 7405 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule207Enabled),
     /* 7408 */   // MIs[0] dst
     /* 7408 */   // No operand predicates
     /* 7408 */   // MIs[0] src1
     /* 7408 */   // No operand predicates
     /* 7408 */   // MIs[0] src2
     /* 7408 */   // No operand predicates
     /* 7408 */   // Combiner Rule #207: fdiv_repeated_divison
     /* 7408 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner123),
     /* 7411 */ // Label 425: @7411
     /* 7411 */ GIM_Reject,
     /* 7412 */ // Label 70: @7412
     /* 7412 */ GIM_Try, /*On fail goto*//*Label 426*/ GIMT_Encode4(7423), // Rule ID 318 //
     /* 7417 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7420 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FREM'
     /* 7420 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7423 */ // Label 426: @7423
     /* 7423 */ GIM_Reject,
     /* 7424 */ // Label 71: @7424
     /* 7424 */ GIM_Try, /*On fail goto*//*Label 427*/ GIMT_Encode4(7445), // Rule ID 215 //
     /* 7429 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule163Enabled),
     /* 7432 */   // MIs[0] dst
     /* 7432 */   // No operand predicates
     /* 7432 */   // MIs[0] float
     /* 7432 */   // No operand predicates
     /* 7432 */   // MIs[0] int
     /* 7432 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 7436 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 7440 */   // MIs[1] imm
     /* 7440 */   // No operand predicates
     /* 7440 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7442 */   // Combiner Rule #163: expand_const_fpowi
     /* 7442 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner88),
     /* 7445 */ // Label 427: @7445
     /* 7445 */ GIM_Reject,
     /* 7446 */ // Label 72: @7446
     /* 7446 */ GIM_Try, /*On fail goto*//*Label 428*/ GIMT_Encode4(7467), // Rule ID 189 //
     /* 7451 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule145Enabled),
     /* 7454 */   // MIs[0] dst
     /* 7454 */   // No operand predicates
     /* 7454 */   // MIs[0] src0
     /* 7454 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7458 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 7462 */   // MIs[1] cst
     /* 7462 */   // No operand predicates
     /* 7462 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7464 */   // Combiner Rule #145: constant_fold_flog2
     /* 7464 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 7467 */ // Label 428: @7467
     /* 7467 */ GIM_Reject,
     /* 7468 */ // Label 73: @7468
     /* 7468 */ GIM_Try, /*On fail goto*//*Label 429*/ GIMT_Encode4(7479), // Rule ID 402 //
     /* 7473 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule248Enabled),
     /* 7476 */   // Combiner Rule #248: foldable_fneg; wip_match_opcode 'G_FNEG'
     /* 7476 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner159),
     /* 7479 */ // Label 429: @7479
     /* 7479 */ GIM_Try, /*On fail goto*//*Label 430*/ GIMT_Encode4(7500), // Rule ID 186 //
     /* 7484 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule142Enabled),
     /* 7487 */   // MIs[0] dst
     /* 7487 */   // No operand predicates
     /* 7487 */   // MIs[0] src0
     /* 7487 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7491 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 7495 */   // MIs[1] cst
     /* 7495 */   // No operand predicates
     /* 7495 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7497 */   // Combiner Rule #142: constant_fold_fneg
     /* 7497 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 7500 */ // Label 430: @7500
     /* 7500 */ GIM_Try, /*On fail goto*//*Label 431*/ GIMT_Encode4(7529), // Rule ID 136 //
     /* 7505 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule98Enabled),
     /* 7508 */   // MIs[0] dst
     /* 7508 */   // No operand predicates
     /* 7508 */   // MIs[0] t
     /* 7508 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7512 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 7516 */   // MIs[1] src
     /* 7516 */   // No operand predicates
     /* 7516 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 7521 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7523 */   // Combiner Rule #98: fneg_fneg_fold
     /* 7523 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 7528 */   GIR_EraseRootFromParent_Done,
     /* 7529 */ // Label 431: @7529
     /* 7529 */ GIM_Reject,
     /* 7530 */ // Label 74: @7530
     /* 7530 */ GIM_Try, /*On fail goto*//*Label 432*/ GIMT_Encode4(7551), // Rule ID 191 //
     /* 7535 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule147Enabled),
     /* 7538 */   // MIs[0] dst
     /* 7538 */   // No operand predicates
     /* 7538 */   // MIs[0] src0
     /* 7538 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7542 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 7546 */   // MIs[1] cst
     /* 7546 */   // No operand predicates
     /* 7546 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7548 */   // Combiner Rule #147: constant_fold_fpext
     /* 7548 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 7551 */ // Label 432: @7551
     /* 7551 */ GIM_Reject,
     /* 7552 */ // Label 75: @7552
     /* 7552 */ GIM_Try, /*On fail goto*//*Label 433*/ GIMT_Encode4(7573), // Rule ID 190 //
     /* 7557 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule146Enabled),
     /* 7560 */   // MIs[0] dst
     /* 7560 */   // No operand predicates
     /* 7560 */   // MIs[0] src0
     /* 7560 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7564 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 7568 */   // MIs[1] cst
     /* 7568 */   // No operand predicates
     /* 7568 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7570 */   // Combiner Rule #146: constant_fold_fptrunc
     /* 7570 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 7573 */ // Label 433: @7573
     /* 7573 */ GIM_Try, /*On fail goto*//*Label 434*/ GIMT_Encode4(7594), // Rule ID 146 //
     /* 7578 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule106Enabled),
     /* 7581 */   // MIs[0] dst
     /* 7581 */   // No operand predicates
     /* 7581 */   // MIs[0] src1
     /* 7581 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7585 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FPEXT),
     /* 7589 */   // MIs[1] src0
     /* 7589 */   // No operand predicates
     /* 7589 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7591 */   // Combiner Rule #106: fptrunc_fpext_fold
     /* 7591 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner51),
     /* 7594 */ // Label 434: @7594
     /* 7594 */ GIM_Reject,
     /* 7595 */ // Label 76: @7595
     /* 7595 */ GIM_Try, /*On fail goto*//*Label 435*/ GIMT_Encode4(7616), // Rule ID 98 //
     /* 7600 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 7603 */   // MIs[0] dst
     /* 7603 */   // No operand predicates
     /* 7603 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 7603 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7607 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 7611 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7613 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[5]]
     /* 7613 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 7616 */ // Label 435: @7616
     /* 7616 */ GIM_Reject,
     /* 7617 */ // Label 77: @7617
     /* 7617 */ GIM_Try, /*On fail goto*//*Label 436*/ GIMT_Encode4(7638), // Rule ID 99 //
     /* 7622 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 7625 */   // MIs[0] dst
     /* 7625 */   // No operand predicates
     /* 7625 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 7625 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7629 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 7633 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7635 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[6]]
     /* 7635 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 7638 */ // Label 436: @7638
     /* 7638 */ GIM_Reject,
     /* 7639 */ // Label 78: @7639
     /* 7639 */ GIM_Try, /*On fail goto*//*Label 437*/ GIMT_Encode4(7650), // Rule ID 82 //
     /* 7644 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule77Enabled),
     /* 7647 */   // Combiner Rule #77: undef_to_fp_zero; wip_match_opcode 'G_SITOFP'
     /* 7647 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner33),
     /* 7650 */ // Label 437: @7650
     /* 7650 */ GIM_Try, /*On fail goto*//*Label 438*/ GIMT_Encode4(7665), // Rule ID 199 //
     /* 7655 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule155Enabled),
     /* 7658 */   // MIs[0] dst
     /* 7658 */   // No operand predicates
     /* 7658 */   // MIs[0] Operand 1
     /* 7658 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 7662 */   // Combiner Rule #155: itof_const_zero_fold_si
     /* 7662 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner81),
     /* 7665 */ // Label 438: @7665
     /* 7665 */ GIM_Reject,
     /* 7666 */ // Label 79: @7666
     /* 7666 */ GIM_Try, /*On fail goto*//*Label 439*/ GIMT_Encode4(7677), // Rule ID 81 //
     /* 7671 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule77Enabled),
     /* 7674 */   // Combiner Rule #77: undef_to_fp_zero; wip_match_opcode 'G_UITOFP'
     /* 7674 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner33),
     /* 7677 */ // Label 439: @7677
     /* 7677 */ GIM_Try, /*On fail goto*//*Label 440*/ GIMT_Encode4(7692), // Rule ID 200 //
     /* 7682 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule156Enabled),
     /* 7685 */   // MIs[0] dst
     /* 7685 */   // No operand predicates
     /* 7685 */   // MIs[0] Operand 1
     /* 7685 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 7689 */   // Combiner Rule #156: itof_const_zero_fold_ui
     /* 7689 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner81),
     /* 7692 */ // Label 440: @7692
     /* 7692 */ GIM_Reject,
     /* 7693 */ // Label 80: @7693
     /* 7693 */ GIM_Try, /*On fail goto*//*Label 441*/ GIMT_Encode4(7722), // Rule ID 25 //
     /* 7698 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 7701 */   // MIs[0] dst
     /* 7701 */   // No operand predicates
     /* 7701 */   // MIs[0] src
     /* 7701 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7705 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FABS),
     /* 7709 */   // MIs[1] __idempotent_prop_match_0.x
     /* 7709 */   // No operand predicates
     /* 7709 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7714 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7716 */   // Combiner Rule #24: idempotent_prop @ [__idempotent_prop_match_0[1]]
     /* 7716 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7721 */   GIR_EraseRootFromParent_Done,
     /* 7722 */ // Label 441: @7722
     /* 7722 */ GIM_Try, /*On fail goto*//*Label 442*/ GIMT_Encode4(7743), // Rule ID 187 //
     /* 7727 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule143Enabled),
     /* 7730 */   // MIs[0] dst
     /* 7730 */   // No operand predicates
     /* 7730 */   // MIs[0] src0
     /* 7730 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7734 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 7738 */   // MIs[1] cst
     /* 7738 */   // No operand predicates
     /* 7738 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7740 */   // Combiner Rule #143: constant_fold_fabs
     /* 7740 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 7743 */ // Label 442: @7743
     /* 7743 */ GIM_Try, /*On fail goto*//*Label 443*/ GIMT_Encode4(7771), // Rule ID 280 //
     /* 7748 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule188Enabled),
     /* 7751 */   // MIs[0] dst
     /* 7751 */   // No operand predicates
     /* 7751 */   // MIs[0] tmp
     /* 7751 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7755 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 7759 */   // MIs[1] x
     /* 7759 */   // No operand predicates
     /* 7759 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7761 */   // Combiner Rule #188: fabs_fneg_fold
     /* 7761 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FABS),
     /* 7764 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 7766 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 7770 */   GIR_EraseRootFromParent_Done,
     /* 7771 */ // Label 443: @7771
     /* 7771 */ GIM_Reject,
     /* 7772 */ // Label 81: @7772
     /* 7772 */ GIM_Try, /*On fail goto*//*Label 444*/ GIMT_Encode4(7801), // Rule ID 26 //
     /* 7777 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 7780 */   // MIs[0] dst
     /* 7780 */   // No operand predicates
     /* 7780 */   // MIs[0] src
     /* 7780 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7784 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCANONICALIZE),
     /* 7788 */   // MIs[1] __idempotent_prop_match_0.x
     /* 7788 */   // No operand predicates
     /* 7788 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7793 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7795 */   // Combiner Rule #24: idempotent_prop @ [__idempotent_prop_match_0[2]]
     /* 7795 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7800 */   GIR_EraseRootFromParent_Done,
     /* 7801 */ // Label 444: @7801
     /* 7801 */ GIM_Reject,
     /* 7802 */ // Label 82: @7802
     /* 7802 */ GIM_Try, /*On fail goto*//*Label 445*/ GIMT_Encode4(7813), // Rule ID 211 //
     /* 7807 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 7810 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMINNUM'
     /* 7810 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 7813 */ // Label 445: @7813
     /* 7813 */ GIM_Try, /*On fail goto*//*Label 446*/ GIMT_Encode4(7824), // Rule ID 319 //
     /* 7818 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7821 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMINNUM'
     /* 7821 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7824 */ // Label 446: @7824
     /* 7824 */ GIM_Try, /*On fail goto*//*Label 447*/ GIMT_Encode4(7835), // Rule ID 356 //
     /* 7829 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7832 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINNUM'
     /* 7832 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7835 */ // Label 447: @7835
     /* 7835 */ GIM_Reject,
     /* 7836 */ // Label 83: @7836
     /* 7836 */ GIM_Try, /*On fail goto*//*Label 448*/ GIMT_Encode4(7847), // Rule ID 212 //
     /* 7841 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 7844 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMAXNUM'
     /* 7844 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 7847 */ // Label 448: @7847
     /* 7847 */ GIM_Try, /*On fail goto*//*Label 449*/ GIMT_Encode4(7858), // Rule ID 320 //
     /* 7852 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7855 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMAXNUM'
     /* 7855 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7858 */ // Label 449: @7858
     /* 7858 */ GIM_Try, /*On fail goto*//*Label 450*/ GIMT_Encode4(7869), // Rule ID 357 //
     /* 7863 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7866 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXNUM'
     /* 7866 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7869 */ // Label 450: @7869
     /* 7869 */ GIM_Reject,
     /* 7870 */ // Label 84: @7870
     /* 7870 */ GIM_Try, /*On fail goto*//*Label 451*/ GIMT_Encode4(7881), // Rule ID 358 //
     /* 7875 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7878 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINNUM_IEEE'
     /* 7878 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7881 */ // Label 451: @7881
     /* 7881 */ GIM_Reject,
     /* 7882 */ // Label 85: @7882
     /* 7882 */ GIM_Try, /*On fail goto*//*Label 452*/ GIMT_Encode4(7893), // Rule ID 359 //
     /* 7887 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7890 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXNUM_IEEE'
     /* 7890 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7893 */ // Label 452: @7893
     /* 7893 */ GIM_Reject,
     /* 7894 */ // Label 86: @7894
     /* 7894 */ GIM_Try, /*On fail goto*//*Label 453*/ GIMT_Encode4(7905), // Rule ID 213 //
     /* 7899 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 7902 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMINIMUM'
     /* 7902 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 7905 */ // Label 453: @7905
     /* 7905 */ GIM_Try, /*On fail goto*//*Label 454*/ GIMT_Encode4(7916), // Rule ID 321 //
     /* 7910 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7913 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMINIMUM'
     /* 7913 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7916 */ // Label 454: @7916
     /* 7916 */ GIM_Try, /*On fail goto*//*Label 455*/ GIMT_Encode4(7927), // Rule ID 360 //
     /* 7921 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7924 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINIMUM'
     /* 7924 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7927 */ // Label 455: @7927
     /* 7927 */ GIM_Reject,
     /* 7928 */ // Label 87: @7928
     /* 7928 */ GIM_Try, /*On fail goto*//*Label 456*/ GIMT_Encode4(7939), // Rule ID 214 //
     /* 7933 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 7936 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMAXIMUM'
     /* 7936 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 7939 */ // Label 456: @7939
     /* 7939 */ GIM_Try, /*On fail goto*//*Label 457*/ GIMT_Encode4(7950), // Rule ID 322 //
     /* 7944 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7947 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMAXIMUM'
     /* 7947 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7950 */ // Label 457: @7950
     /* 7950 */ GIM_Try, /*On fail goto*//*Label 458*/ GIMT_Encode4(7961), // Rule ID 361 //
     /* 7955 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7958 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXIMUM'
     /* 7958 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7961 */ // Label 458: @7961
     /* 7961 */ GIM_Reject,
     /* 7962 */ // Label 88: @7962
     /* 7962 */ GIM_Try, /*On fail goto*//*Label 459*/ GIMT_Encode4(7973), // Rule ID 158 //
     /* 7967 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule114Enabled),
     /* 7970 */   // Combiner Rule #114: reassoc_ptradd; wip_match_opcode 'G_PTR_ADD'
     /* 7970 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner56),
     /* 7973 */ // Label 459: @7973
     /* 7973 */ GIM_Try, /*On fail goto*//*Label 460*/ GIMT_Encode4(7984), // Rule ID 160 //
     /* 7978 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule116Enabled),
     /* 7981 */   // Combiner Rule #116: ptr_add_immed_chain; wip_match_opcode 'G_PTR_ADD'
     /* 7981 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner58),
     /* 7984 */ // Label 460: @7984
     /* 7984 */ GIM_Try, /*On fail goto*//*Label 461*/ GIMT_Encode4(7995), // Rule ID 201 //
     /* 7989 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule157Enabled),
     /* 7992 */   // Combiner Rule #157: const_ptradd_to_i2p; wip_match_opcode 'G_PTR_ADD'
     /* 7992 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner82),
     /* 7995 */ // Label 461: @7995
     /* 7995 */ GIM_Try, /*On fail goto*//*Label 462*/ GIMT_Encode4(8006), // Rule ID 217 //
     /* 8000 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule165Enabled),
     /* 8003 */   // Combiner Rule #165: ptr_add_with_zero; wip_match_opcode 'G_PTR_ADD'
     /* 8003 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner90),
     /* 8006 */ // Label 462: @8006
     /* 8006 */ GIM_Try, /*On fail goto*//*Label 463*/ GIMT_Encode4(8017), // Rule ID 254 //
     /* 8011 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 8014 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_PTR_ADD'
     /* 8014 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 8017 */ // Label 463: @8017
     /* 8017 */ GIM_Try, /*On fail goto*//*Label 464*/ GIMT_Encode4(8028), // Rule ID 299 //
     /* 8022 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 8025 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_PTR_ADD'
     /* 8025 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 8028 */ // Label 464: @8028
     /* 8028 */ GIM_Try, /*On fail goto*//*Label 465*/ GIMT_Encode4(8051), // Rule ID 117 //
     /* 8033 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 8036 */   // MIs[0] dst
     /* 8036 */   // No operand predicates
     /* 8036 */   // MIs[0] lhs
     /* 8036 */   // No operand predicates
     /* 8036 */   // MIs[0] Operand 2
     /* 8036 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 8040 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 8045 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[7]]
     /* 8045 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 8050 */   GIR_EraseRootFromParent_Done,
     /* 8051 */ // Label 465: @8051
     /* 8051 */ GIM_Reject,
     /* 8052 */ // Label 89: @8052
     /* 8052 */ GIM_Try, /*On fail goto*//*Label 466*/ GIMT_Encode4(8063), // Rule ID 267 //
     /* 8057 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 8060 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SMIN'
     /* 8060 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 8063 */ // Label 466: @8063
     /* 8063 */ GIM_Try, /*On fail goto*//*Label 467*/ GIMT_Encode4(8074), // Rule ID 310 //
     /* 8068 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 8071 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SMIN'
     /* 8071 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 8074 */ // Label 467: @8074
     /* 8074 */ GIM_Try, /*On fail goto*//*Label 468*/ GIMT_Encode4(8085), // Rule ID 338 //
     /* 8079 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 8082 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMIN'
     /* 8082 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 8085 */ // Label 468: @8085
     /* 8085 */ GIM_Reject,
     /* 8086 */ // Label 90: @8086
     /* 8086 */ GIM_Try, /*On fail goto*//*Label 469*/ GIMT_Encode4(8097), // Rule ID 268 //
     /* 8091 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 8094 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SMAX'
     /* 8094 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 8097 */ // Label 469: @8097
     /* 8097 */ GIM_Try, /*On fail goto*//*Label 470*/ GIMT_Encode4(8108), // Rule ID 311 //
     /* 8102 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 8105 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SMAX'
     /* 8105 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 8108 */ // Label 470: @8108
     /* 8108 */ GIM_Try, /*On fail goto*//*Label 471*/ GIMT_Encode4(8119), // Rule ID 339 //
     /* 8113 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 8116 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMAX'
     /* 8116 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 8119 */ // Label 471: @8119
     /* 8119 */ GIM_Reject,
     /* 8120 */ // Label 91: @8120
     /* 8120 */ GIM_Try, /*On fail goto*//*Label 472*/ GIMT_Encode4(8131), // Rule ID 269 //
     /* 8125 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 8128 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_UMIN'
     /* 8128 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 8131 */ // Label 472: @8131
     /* 8131 */ GIM_Try, /*On fail goto*//*Label 473*/ GIMT_Encode4(8142), // Rule ID 312 //
     /* 8136 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 8139 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_UMIN'
     /* 8139 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 8142 */ // Label 473: @8142
     /* 8142 */ GIM_Try, /*On fail goto*//*Label 474*/ GIMT_Encode4(8153), // Rule ID 340 //
     /* 8147 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 8150 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMIN'
     /* 8150 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 8153 */ // Label 474: @8153
     /* 8153 */ GIM_Reject,
     /* 8154 */ // Label 92: @8154
     /* 8154 */ GIM_Try, /*On fail goto*//*Label 475*/ GIMT_Encode4(8165), // Rule ID 270 //
     /* 8159 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 8162 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_UMAX'
     /* 8162 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 8165 */ // Label 475: @8165
     /* 8165 */ GIM_Try, /*On fail goto*//*Label 476*/ GIMT_Encode4(8176), // Rule ID 313 //
     /* 8170 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 8173 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_UMAX'
     /* 8173 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 8176 */ // Label 476: @8176
     /* 8176 */ GIM_Try, /*On fail goto*//*Label 477*/ GIMT_Encode4(8187), // Rule ID 341 //
     /* 8181 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 8184 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMAX'
     /* 8184 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 8187 */ // Label 477: @8187
     /* 8187 */ GIM_Reject,
     /* 8188 */ // Label 93: @8188
     /* 8188 */ GIM_Try, /*On fail goto*//*Label 478*/ GIMT_Encode4(8199), // Rule ID 92 //
     /* 8193 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule82Enabled),
     /* 8196 */   // Combiner Rule #82: unary_undef_to_zero; wip_match_opcode 'G_ABS'
     /* 8196 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner36),
     /* 8199 */ // Label 478: @8199
     /* 8199 */ GIM_Reject,
     /* 8200 */ // Label 94: @8200
     /* 8200 */ GIM_Try, /*On fail goto*//*Label 479*/ GIMT_Encode4(8211), // Rule ID 185 //
     /* 8205 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule141Enabled),
     /* 8208 */   // Combiner Rule #141: opt_brcond_by_inverting_cond; wip_match_opcode 'G_BR'
     /* 8208 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner79),
     /* 8211 */ // Label 479: @8211
     /* 8211 */ GIM_Reject,
     /* 8212 */ // Label 95: @8212
     /* 8212 */ GIM_Try, /*On fail goto*//*Label 480*/ GIMT_Encode4(8223), // Rule ID 32 //
     /* 8217 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule30Enabled),
     /* 8220 */   // Combiner Rule #30: insert_vector_elt_oob; wip_match_opcode 'G_INSERT_VECTOR_ELT'
     /* 8220 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 8223 */ // Label 480: @8223
     /* 8223 */ GIM_Try, /*On fail goto*//*Label 481*/ GIMT_Encode4(8234), // Rule ID 73 //
     /* 8228 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule71Enabled),
     /* 8231 */   // Combiner Rule #71: combine_insert_vec_elts_build_vector; wip_match_opcode 'G_INSERT_VECTOR_ELT'
     /* 8231 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner27),
     /* 8234 */ // Label 481: @8234
     /* 8234 */ GIM_Try, /*On fail goto*//*Label 482*/ GIMT_Encode4(8245), // Rule ID 107 //
     /* 8239 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule88Enabled),
     /* 8242 */   // Combiner Rule #88: insert_extract_vec_elt_out_of_bounds; wip_match_opcode 'G_INSERT_VECTOR_ELT'
     /* 8242 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner43),
     /* 8245 */ // Label 482: @8245
     /* 8245 */ GIM_Try, /*On fail goto*//*Label 483*/ GIMT_Encode4(8284), // Rule ID 44 //
     /* 8250 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule42Enabled),
     /* 8253 */   // MIs[0] root
     /* 8253 */   // No operand predicates
     /* 8253 */   // MIs[0] src
     /* 8253 */   // No operand predicates
     /* 8253 */   // MIs[0] elt
     /* 8253 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 8257 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_EXTRACT_VECTOR_ELT),
     /* 8261 */   // MIs[1] src
     /* 8261 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/1, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 8266 */   // MIs[1] idx
     /* 8266 */   // No operand predicates
     /* 8266 */   // MIs[0] idx
     /* 8266 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/3, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 8271 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 8276 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8278 */   // Combiner Rule #42: insert_vector_element_extract_vector_element
     /* 8278 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 8283 */   GIR_EraseRootFromParent_Done,
     /* 8284 */ // Label 483: @8284
     /* 8284 */ GIM_Try, /*On fail goto*//*Label 484*/ GIMT_Encode4(8317), // Rule ID 30 //
     /* 8289 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule28Enabled),
     /* 8292 */   // MIs[0] root
     /* 8292 */   // No operand predicates
     /* 8292 */   // MIs[0] src
     /* 8292 */   // No operand predicates
     /* 8292 */   // MIs[0] elt
     /* 8292 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 8296 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8300 */   // MIs[0] idx
     /* 8300 */   // No operand predicates
     /* 8300 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner2),
     /* 8304 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 8309 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8311 */   // Combiner Rule #28: insert_vector_element_elt_undef
     /* 8311 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 8316 */   GIR_EraseRootFromParent_Done,
     /* 8317 */ // Label 484: @8317
     /* 8317 */ GIM_Try, /*On fail goto*//*Label 485*/ GIMT_Encode4(8341), // Rule ID 29 //
     /* 8322 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule27Enabled),
     /* 8325 */   // MIs[0] root
     /* 8325 */   // No operand predicates
     /* 8325 */   // MIs[0] src
     /* 8325 */   // No operand predicates
     /* 8325 */   // MIs[0] elt
     /* 8325 */   // No operand predicates
     /* 8325 */   // MIs[0] idx
     /* 8325 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/3, // MIs[1]
     /* 8329 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8333 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8335 */   // Combiner Rule #27: insert_vector_element_idx_undef
     /* 8335 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8338 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 8340 */   GIR_EraseRootFromParent_Done,
     /* 8341 */ // Label 485: @8341
     /* 8341 */ GIM_Reject,
     /* 8342 */ // Label 96: @8342
     /* 8342 */ GIM_Try, /*On fail goto*//*Label 486*/ GIMT_Encode4(8353), // Rule ID 31 //
     /* 8347 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule29Enabled),
     /* 8350 */   // Combiner Rule #29: match_extract_of_element; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 8350 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner9),
     /* 8353 */ // Label 486: @8353
     /* 8353 */ GIM_Try, /*On fail goto*//*Label 487*/ GIMT_Encode4(8364), // Rule ID 74 //
     /* 8358 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule72Enabled),
     /* 8361 */   // Combiner Rule #72: extract_vec_elt_build_vec; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 8361 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner28),
     /* 8364 */ // Label 487: @8364
     /* 8364 */ GIM_Try, /*On fail goto*//*Label 488*/ GIMT_Encode4(8375), // Rule ID 80 //
     /* 8369 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule76Enabled),
     /* 8372 */   // Combiner Rule #76: combine_extracted_vector_load; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 8372 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner32),
     /* 8375 */ // Label 488: @8375
     /* 8375 */ GIM_Try, /*On fail goto*//*Label 489*/ GIMT_Encode4(8386), // Rule ID 108 //
     /* 8380 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule88Enabled),
     /* 8383 */   // Combiner Rule #88: insert_extract_vec_elt_out_of_bounds; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 8383 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner43),
     /* 8386 */ // Label 489: @8386
     /* 8386 */ GIM_Try, /*On fail goto*//*Label 490*/ GIMT_Encode4(8410), // Rule ID 42 //
     /* 8391 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule40Enabled),
     /* 8394 */   // MIs[0] root
     /* 8394 */   // No operand predicates
     /* 8394 */   // MIs[0] src
     /* 8394 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8398 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8402 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/9,
     /* 8405 */   // MIs[1] x
     /* 8405 */   // No operand predicates
     /* 8405 */   // MIs[1] y
     /* 8405 */   // No operand predicates
     /* 8405 */   // MIs[1] z
     /* 8405 */   // No operand predicates
     /* 8405 */   // MIs[1] a
     /* 8405 */   // No operand predicates
     /* 8405 */   // MIs[1] b
     /* 8405 */   // No operand predicates
     /* 8405 */   // MIs[1] c
     /* 8405 */   // No operand predicates
     /* 8405 */   // MIs[1] d
     /* 8405 */   // No operand predicates
     /* 8405 */   // MIs[1] e
     /* 8405 */   // No operand predicates
     /* 8405 */   // MIs[0] idx
     /* 8405 */   // No operand predicates
     /* 8405 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8407 */   // Combiner Rule #40: extract_vector_element_build_vector_trunc8
     /* 8407 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8410 */ // Label 490: @8410
     /* 8410 */ GIM_Try, /*On fail goto*//*Label 491*/ GIMT_Encode4(8434), // Rule ID 41 //
     /* 8415 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule39Enabled),
     /* 8418 */   // MIs[0] root
     /* 8418 */   // No operand predicates
     /* 8418 */   // MIs[0] src
     /* 8418 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8422 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8426 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/8,
     /* 8429 */   // MIs[1] x
     /* 8429 */   // No operand predicates
     /* 8429 */   // MIs[1] y
     /* 8429 */   // No operand predicates
     /* 8429 */   // MIs[1] z
     /* 8429 */   // No operand predicates
     /* 8429 */   // MIs[1] a
     /* 8429 */   // No operand predicates
     /* 8429 */   // MIs[1] b
     /* 8429 */   // No operand predicates
     /* 8429 */   // MIs[1] c
     /* 8429 */   // No operand predicates
     /* 8429 */   // MIs[1] d
     /* 8429 */   // No operand predicates
     /* 8429 */   // MIs[0] idx
     /* 8429 */   // No operand predicates
     /* 8429 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8431 */   // Combiner Rule #39: extract_vector_element_build_vector_trunc7
     /* 8431 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8434 */ // Label 491: @8434
     /* 8434 */ GIM_Try, /*On fail goto*//*Label 492*/ GIMT_Encode4(8458), // Rule ID 40 //
     /* 8439 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule38Enabled),
     /* 8442 */   // MIs[0] root
     /* 8442 */   // No operand predicates
     /* 8442 */   // MIs[0] src
     /* 8442 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8446 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8450 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/7,
     /* 8453 */   // MIs[1] x
     /* 8453 */   // No operand predicates
     /* 8453 */   // MIs[1] y
     /* 8453 */   // No operand predicates
     /* 8453 */   // MIs[1] z
     /* 8453 */   // No operand predicates
     /* 8453 */   // MIs[1] a
     /* 8453 */   // No operand predicates
     /* 8453 */   // MIs[1] b
     /* 8453 */   // No operand predicates
     /* 8453 */   // MIs[1] c
     /* 8453 */   // No operand predicates
     /* 8453 */   // MIs[0] idx
     /* 8453 */   // No operand predicates
     /* 8453 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8455 */   // Combiner Rule #38: extract_vector_element_build_vector_trunc6
     /* 8455 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8458 */ // Label 492: @8458
     /* 8458 */ GIM_Try, /*On fail goto*//*Label 493*/ GIMT_Encode4(8482), // Rule ID 39 //
     /* 8463 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule37Enabled),
     /* 8466 */   // MIs[0] root
     /* 8466 */   // No operand predicates
     /* 8466 */   // MIs[0] src
     /* 8466 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8470 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8474 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/6,
     /* 8477 */   // MIs[1] x
     /* 8477 */   // No operand predicates
     /* 8477 */   // MIs[1] y
     /* 8477 */   // No operand predicates
     /* 8477 */   // MIs[1] z
     /* 8477 */   // No operand predicates
     /* 8477 */   // MIs[1] a
     /* 8477 */   // No operand predicates
     /* 8477 */   // MIs[1] b
     /* 8477 */   // No operand predicates
     /* 8477 */   // MIs[0] idx
     /* 8477 */   // No operand predicates
     /* 8477 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8479 */   // Combiner Rule #37: extract_vector_element_build_vector_trunc5
     /* 8479 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8482 */ // Label 493: @8482
     /* 8482 */ GIM_Try, /*On fail goto*//*Label 494*/ GIMT_Encode4(8506), // Rule ID 38 //
     /* 8487 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule36Enabled),
     /* 8490 */   // MIs[0] root
     /* 8490 */   // No operand predicates
     /* 8490 */   // MIs[0] src
     /* 8490 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8494 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8498 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/5,
     /* 8501 */   // MIs[1] x
     /* 8501 */   // No operand predicates
     /* 8501 */   // MIs[1] y
     /* 8501 */   // No operand predicates
     /* 8501 */   // MIs[1] z
     /* 8501 */   // No operand predicates
     /* 8501 */   // MIs[1] a
     /* 8501 */   // No operand predicates
     /* 8501 */   // MIs[0] idx
     /* 8501 */   // No operand predicates
     /* 8501 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8503 */   // Combiner Rule #36: extract_vector_element_build_vector_trunc4
     /* 8503 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8506 */ // Label 494: @8506
     /* 8506 */ GIM_Try, /*On fail goto*//*Label 495*/ GIMT_Encode4(8530), // Rule ID 37 //
     /* 8511 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule35Enabled),
     /* 8514 */   // MIs[0] root
     /* 8514 */   // No operand predicates
     /* 8514 */   // MIs[0] src
     /* 8514 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8518 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8522 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/4,
     /* 8525 */   // MIs[1] x
     /* 8525 */   // No operand predicates
     /* 8525 */   // MIs[1] y
     /* 8525 */   // No operand predicates
     /* 8525 */   // MIs[1] z
     /* 8525 */   // No operand predicates
     /* 8525 */   // MIs[0] idx
     /* 8525 */   // No operand predicates
     /* 8525 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8527 */   // Combiner Rule #35: extract_vector_element_build_vector_trunc3
     /* 8527 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8530 */ // Label 495: @8530
     /* 8530 */ GIM_Try, /*On fail goto*//*Label 496*/ GIMT_Encode4(8564), // Rule ID 33 //
     /* 8535 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule31Enabled),
     /* 8538 */   // MIs[0] root
     /* 8538 */   // No operand predicates
     /* 8538 */   // MIs[0] src
     /* 8538 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8542 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INSERT_VECTOR_ELT),
     /* 8546 */   // MIs[1] x
     /* 8546 */   // No operand predicates
     /* 8546 */   // MIs[1] value
     /* 8546 */   // No operand predicates
     /* 8546 */   // MIs[1] idx
     /* 8546 */   // No operand predicates
     /* 8546 */   // MIs[0] idx
     /* 8546 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/3,
     /* 8551 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/2,
     /* 8556 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8558 */   // Combiner Rule #31: extract_vector_element_not_const
     /* 8558 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/2,
     /* 8563 */   GIR_EraseRootFromParent_Done,
     /* 8564 */ // Label 496: @8564
     /* 8564 */ GIM_Try, /*On fail goto*//*Label 497*/ GIMT_Encode4(8585), // Rule ID 34 //
     /* 8569 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule32Enabled),
     /* 8572 */   // MIs[0] root
     /* 8572 */   // No operand predicates
     /* 8572 */   // MIs[0] src
     /* 8572 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8576 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INSERT_VECTOR_ELT),
     /* 8580 */   // MIs[1] x
     /* 8580 */   // No operand predicates
     /* 8580 */   // MIs[1] value
     /* 8580 */   // No operand predicates
     /* 8580 */   // MIs[1] idx2
     /* 8580 */   // No operand predicates
     /* 8580 */   // MIs[0] idx1
     /* 8580 */   // No operand predicates
     /* 8580 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8582 */   // Combiner Rule #32: extract_vector_element_different_indices
     /* 8582 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner11),
     /* 8585 */ // Label 497: @8585
     /* 8585 */ GIM_Try, /*On fail goto*//*Label 498*/ GIMT_Encode4(8614), // Rule ID 43 //
     /* 8590 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule41Enabled),
     /* 8593 */   // MIs[0] root
     /* 8593 */   // No operand predicates
     /* 8593 */   // MIs[0] src
     /* 8593 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8597 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHUFFLE_VECTOR),
     /* 8601 */   // MIs[1] src1
     /* 8601 */   // No operand predicates
     /* 8601 */   // MIs[1] src2
     /* 8601 */   // No operand predicates
     /* 8601 */   // MIs[1] mask
     /* 8601 */   // No operand predicates
     /* 8601 */   // MIs[0] idx
     /* 8601 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 8605 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 8609 */   // MIs[2] imm
     /* 8609 */   // No operand predicates
     /* 8609 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 8611 */   // Combiner Rule #41: extract_vector_element_shuffle_vector
     /* 8611 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner14),
     /* 8614 */ // Label 498: @8614
     /* 8614 */ GIM_Try, /*On fail goto*//*Label 499*/ GIMT_Encode4(8638), // Rule ID 36 //
     /* 8619 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule34Enabled),
     /* 8622 */   // MIs[0] root
     /* 8622 */   // No operand predicates
     /* 8622 */   // MIs[0] src
     /* 8622 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8626 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8630 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/3,
     /* 8633 */   // MIs[1] x
     /* 8633 */   // No operand predicates
     /* 8633 */   // MIs[1] y
     /* 8633 */   // No operand predicates
     /* 8633 */   // MIs[0] idx
     /* 8633 */   // No operand predicates
     /* 8633 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8635 */   // Combiner Rule #34: extract_vector_element_build_vector_trunc2
     /* 8635 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8638 */ // Label 499: @8638
     /* 8638 */ GIM_Try, /*On fail goto*//*Label 500*/ GIMT_Encode4(8670), // Rule ID 35 //
     /* 8643 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule33Enabled),
     /* 8646 */   // MIs[0] root
     /* 8646 */   // No operand predicates
     /* 8646 */   // MIs[0] src
     /* 8646 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8650 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR),
     /* 8654 */   GIM_CheckNumOperandsGE, /*MI*/1, /*Expected*/2,
     /* 8657 */   // MIs[1] unused
     /* 8657 */   // No operand predicates
     /* 8657 */   // MIs[0] idx
     /* 8657 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 8661 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 8665 */   // MIs[2] imm
     /* 8665 */   // No operand predicates
     /* 8665 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 8667 */   // Combiner Rule #33: extract_vector_element_build_vector
     /* 8667 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner12),
     /* 8670 */ // Label 500: @8670
     /* 8670 */ GIM_Try, /*On fail goto*//*Label 501*/ GIMT_Encode4(8694), // Rule ID 27 //
     /* 8675 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule25Enabled),
     /* 8678 */   // MIs[0] root
     /* 8678 */   // No operand predicates
     /* 8678 */   // MIs[0] vector
     /* 8678 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8682 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8686 */   // MIs[0] idx
     /* 8686 */   // No operand predicates
     /* 8686 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8688 */   // Combiner Rule #25: match_extract_of_element_undef_vector
     /* 8688 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8691 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 8693 */   GIR_EraseRootFromParent_Done,
     /* 8694 */ // Label 501: @8694
     /* 8694 */ GIM_Try, /*On fail goto*//*Label 502*/ GIMT_Encode4(8718), // Rule ID 28 //
     /* 8699 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 8702 */   // MIs[0] root
     /* 8702 */   // No operand predicates
     /* 8702 */   // MIs[0] vector
     /* 8702 */   // No operand predicates
     /* 8702 */   // MIs[0] idx
     /* 8702 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 8706 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8710 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8712 */   // Combiner Rule #26: match_extract_of_element_undef_index
     /* 8712 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8715 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 8717 */   GIR_EraseRootFromParent_Done,
     /* 8718 */ // Label 502: @8718
     /* 8718 */ GIM_Reject,
     /* 8719 */ // Label 97: @8719
     /* 8719 */ GIM_Try, /*On fail goto*//*Label 503*/ GIMT_Encode4(8730), // Rule ID 103 //
     /* 8724 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule85Enabled),
     /* 8727 */   // Combiner Rule #85: propagate_undef_all_ops; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 8727 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner40),
     /* 8730 */ // Label 503: @8730
     /* 8730 */ GIM_Try, /*On fail goto*//*Label 504*/ GIMT_Encode4(8741), // Rule ID 105 //
     /* 8735 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule86Enabled),
     /* 8738 */   // Combiner Rule #86: propagate_undef_shuffle_mask; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 8738 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner41),
     /* 8741 */ // Label 504: @8741
     /* 8741 */ GIM_Try, /*On fail goto*//*Label 505*/ GIMT_Encode4(8752), // Rule ID 369 //
     /* 8746 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule220Enabled),
     /* 8749 */   // Combiner Rule #220: combine_shuffle_concat; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 8749 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner136),
     /* 8752 */ // Label 505: @8752
     /* 8752 */ GIM_Try, /*On fail goto*//*Label 506*/ GIMT_Encode4(8763), // Rule ID 371 //
     /* 8757 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule222Enabled),
     /* 8760 */   // Combiner Rule #222: combine_shuffle_disjoint_mask; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 8760 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner138),
     /* 8763 */ // Label 506: @8763
     /* 8763 */ GIM_Try, /*On fail goto*//*Label 507*/ GIMT_Encode4(8784), // Rule ID 370 //
     /* 8768 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule221Enabled),
     /* 8771 */   // MIs[0] root
     /* 8771 */   // No operand predicates
     /* 8771 */   // MIs[0] src1
     /* 8771 */   // No operand predicates
     /* 8771 */   // MIs[0] undef
     /* 8771 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 8775 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8779 */   // MIs[0] mask
     /* 8779 */   // No operand predicates
     /* 8779 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8781 */   // Combiner Rule #221: combine_shuffle_undef_rhs
     /* 8781 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner137),
     /* 8784 */ // Label 507: @8784
     /* 8784 */ GIM_Try, /*On fail goto*//*Label 508*/ GIMT_Encode4(8795), // Rule ID 403 //
     /* 8789 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule249Enabled),
     /* 8792 */   // MIs[0] dst
     /* 8792 */   // No operand predicates
     /* 8792 */   // MIs[0] src1
     /* 8792 */   // No operand predicates
     /* 8792 */   // MIs[0] src2
     /* 8792 */   // No operand predicates
     /* 8792 */   // MIs[0] mask
     /* 8792 */   // No operand predicates
     /* 8792 */   // Combiner Rule #249: combine_shuffle_vector_to_build_vector
     /* 8792 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner160),
     /* 8795 */ // Label 508: @8795
     /* 8795 */ GIM_Reject,
     /* 8796 */ // Label 98: @8796
     /* 8796 */ GIM_Try, /*On fail goto*//*Label 509*/ GIMT_Encode4(8807), // Rule ID 392 //
     /* 8801 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule241Enabled),
     /* 8804 */   // MIs[0] dst
     /* 8804 */   // No operand predicates
     /* 8804 */   // MIs[0] src
     /* 8804 */   // No operand predicates
     /* 8804 */   // Combiner Rule #241: ctlz_to_ctls
     /* 8804 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner155),
     /* 8807 */ // Label 509: @8807
     /* 8807 */ GIM_Reject,
     /* 8808 */ // Label 99: @8808
     /* 8808 */ GIM_Try, /*On fail goto*//*Label 510*/ GIMT_Encode4(8819), // Rule ID 393 //
     /* 8813 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule242Enabled),
     /* 8816 */   // MIs[0] dst
     /* 8816 */   // No operand predicates
     /* 8816 */   // MIs[0] src
     /* 8816 */   // No operand predicates
     /* 8816 */   // Combiner Rule #242: ctlz_zero_undef_to_ctls
     /* 8816 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner155),
     /* 8819 */ // Label 510: @8819
     /* 8819 */ GIM_Reject,
     /* 8820 */ // Label 100: @8820
     /* 8820 */ GIM_Try, /*On fail goto*//*Label 511*/ GIMT_Encode4(8864), // Rule ID 245 //
     /* 8825 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule178Enabled),
     /* 8828 */   // MIs[0] d
     /* 8828 */   // No operand predicates
     /* 8828 */   // MIs[0] src
     /* 8828 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8832 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 8836 */   // MIs[1] rev
     /* 8836 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 8840 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_BITREVERSE),
     /* 8844 */   // MIs[2] val
     /* 8844 */   // No operand predicates
     /* 8844 */   // MIs[1] amt
     /* 8844 */   // No operand predicates
     /* 8844 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner12),
     /* 8848 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 8850 */   // Combiner Rule #178: bitreverse_lshr
     /* 8850 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SHL),
     /* 8853 */   GIR_RootToRootCopy, /*OpIdx*/0, // d
     /* 8855 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // val
     /* 8859 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // amt
     /* 8863 */   GIR_EraseRootFromParent_Done,
     /* 8864 */ // Label 511: @8864
     /* 8864 */ GIM_Try, /*On fail goto*//*Label 512*/ GIMT_Encode4(8908), // Rule ID 244 //
     /* 8869 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule177Enabled),
     /* 8872 */   // MIs[0] d
     /* 8872 */   // No operand predicates
     /* 8872 */   // MIs[0] src
     /* 8872 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8876 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 8880 */   // MIs[1] rev
     /* 8880 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 8884 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_BITREVERSE),
     /* 8888 */   // MIs[2] val
     /* 8888 */   // No operand predicates
     /* 8888 */   // MIs[1] amt
     /* 8888 */   // No operand predicates
     /* 8888 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner11),
     /* 8892 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 8894 */   // Combiner Rule #177: bitreverse_shl
     /* 8894 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 8897 */   GIR_RootToRootCopy, /*OpIdx*/0, // d
     /* 8899 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // val
     /* 8903 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // amt
     /* 8907 */   GIR_EraseRootFromParent_Done,
     /* 8908 */ // Label 512: @8908
     /* 8908 */ GIM_Reject,
     /* 8909 */ // Label 101: @8909
     /* 8909 */ GIM_Try, /*On fail goto*//*Label 513*/ GIMT_Encode4(8930), // Rule ID 192 //
     /* 8914 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule148Enabled),
     /* 8917 */   // MIs[0] dst
     /* 8917 */   // No operand predicates
     /* 8917 */   // MIs[0] src0
     /* 8917 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8921 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 8925 */   // MIs[1] cst
     /* 8925 */   // No operand predicates
     /* 8925 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8927 */   // Combiner Rule #148: constant_fold_fceil
     /* 8927 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 8930 */ // Label 513: @8930
     /* 8930 */ GIM_Reject,
     /* 8931 */ // Label 102: @8931
     /* 8931 */ GIM_Try, /*On fail goto*//*Label 514*/ GIMT_Encode4(8952), // Rule ID 188 //
     /* 8936 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule144Enabled),
     /* 8939 */   // MIs[0] dst
     /* 8939 */   // No operand predicates
     /* 8939 */   // MIs[0] src0
     /* 8939 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8943 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 8947 */   // MIs[1] cst
     /* 8947 */   // No operand predicates
     /* 8947 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8949 */   // Combiner Rule #144: constant_fold_fsqrt
     /* 8949 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 8952 */ // Label 514: @8952
     /* 8952 */ GIM_Reject,
     /* 8953 */ // Label 103: @8953
     /* 8953 */ GIM_Try, /*On fail goto*//*Label 515*/ GIMT_Encode4(8974), // Rule ID 193 //
     /* 8958 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule149Enabled),
     /* 8961 */   // MIs[0] dst
     /* 8961 */   // No operand predicates
     /* 8961 */   // MIs[0] src0
     /* 8961 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8965 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 8969 */   // MIs[1] cst
     /* 8969 */   // No operand predicates
     /* 8969 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8971 */   // Combiner Rule #149: constant_fold_ffloor
     /* 8971 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 8974 */ // Label 515: @8974
     /* 8974 */ GIM_Reject,
     /* 8975 */ // Label 104: @8975
     /* 8975 */ GIM_Try, /*On fail goto*//*Label 516*/ GIMT_Encode4(8996), // Rule ID 197 //
     /* 8980 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule153Enabled),
     /* 8983 */   // MIs[0] dst
     /* 8983 */   // No operand predicates
     /* 8983 */   // MIs[0] src0
     /* 8983 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8987 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 8991 */   // MIs[1] cst
     /* 8991 */   // No operand predicates
     /* 8991 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8993 */   // Combiner Rule #153: constant_fold_frint
     /* 8993 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 8996 */ // Label 516: @8996
     /* 8996 */ GIM_Reject,
     /* 8997 */ // Label 105: @8997
     /* 8997 */ GIM_Try, /*On fail goto*//*Label 517*/ GIMT_Encode4(9018), // Rule ID 198 //
     /* 9002 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule154Enabled),
     /* 9005 */   // MIs[0] dst
     /* 9005 */   // No operand predicates
     /* 9005 */   // MIs[0] src0
     /* 9005 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 9009 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 9013 */   // MIs[1] cst
     /* 9013 */   // No operand predicates
     /* 9013 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 9015 */   // Combiner Rule #154: constant_fold_fnearbyint
     /* 9015 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 9018 */ // Label 517: @9018
     /* 9018 */ GIM_Reject,
     /* 9019 */ // Label 106: @9019
     /* 9019 */ GIM_Reject,
     /* 9020 */ }; // Size: 9020 bytes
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

