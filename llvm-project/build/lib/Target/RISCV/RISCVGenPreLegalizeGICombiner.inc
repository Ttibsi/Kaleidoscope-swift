/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* RISCVPreLegalizerCombinerImpl Combiner Match Table                         *|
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

struct RISCVPreLegalizerCombinerImplRuleConfig {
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
  case 13:	 // 18 strings to match.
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
  case 16:	 // 14 strings to match.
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
  case 18:	 // 12 strings to match.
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
    case 'c':	 // 3 strings to match.
      if (RuleIdentifier[1] != 'o')
        break;
      switch (RuleIdentifier[2]) {
      default: break;
      case 'm':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "bine_minmax_nan", 15) != 0)
          break;
        return 162;	 // "combine_minmax_nan"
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
  case 28:	 // 4 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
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
  case 29:	 // 6 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "itfield_extract_from_shr_and", 28) != 0)
        break;
      return 183;	 // "bitfield_extract_from_shr_and"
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
  case 34:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "extract_all_elts_from_build_vector", 34) != 0)
      break;
    return 73;	 // "extract_all_elts_from_build_vector"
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
  case 38:	 // 2 strings to match.
    if (memcmp(RuleIdentifier.data()+0, "combine_f", 9) != 0)
      break;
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
    return {{0, 246}};
  }
  const auto I = getRuleIdxForIdentifier(RangePair.first);
  if (!I)
    return std::nullopt;
  return {{*I, *I + 1}};
}

bool RISCVPreLegalizerCombinerImplRuleConfig::setRuleEnabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.reset(I);
  return true;
}

bool RISCVPreLegalizerCombinerImplRuleConfig::setRuleDisabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.set(I);
  return true;
}

static std::vector<std::string> RISCVPreLegalizerCombinerOption;
static cl::list<std::string> RISCVPreLegalizerCombinerDisableOption(
    "riscvprelegalizercombiner-disable-rule",
    cl::desc("Disable one or more combiner rules temporarily in the RISCVPreLegalizerCombiner pass"),
    cl::CommaSeparated,
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &Str) {
      RISCVPreLegalizerCombinerOption.push_back(Str);
    }));
static cl::list<std::string> RISCVPreLegalizerCombinerOnlyEnableOption(
    "riscvprelegalizercombiner-only-enable-rule",
    cl::desc("Disable all rules in the RISCVPreLegalizerCombiner pass then re-enable the specified ones"),
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &CommaSeparatedArg) {
      StringRef Str = CommaSeparatedArg;
      RISCVPreLegalizerCombinerOption.push_back("*");
      do {
        auto X = Str.split(",");
        RISCVPreLegalizerCombinerOption.push_back(("!" + X.first).str());
        Str = X.second;
      } while (!Str.empty());
    }));


bool RISCVPreLegalizerCombinerImplRuleConfig::isRuleEnabled(unsigned RuleID) const {
    return  !DisabledRules.test(RuleID);
}
bool RISCVPreLegalizerCombinerImplRuleConfig::parseCommandLineOption() {
  for (StringRef Identifier : RISCVPreLegalizerCombinerOption) {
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
  typedef ComplexRendererFns(RISCVPreLegalizerCombinerImpl::*ComplexMatcherMemFn)(MachineOperand &) const;
  typedef void(RISCVPreLegalizerCombinerImpl::*CustomRendererFn)(MachineInstrBuilder &, const MachineInstr &, int) const;
  const ExecInfoTy<PredicateBitset, ComplexMatcherMemFn, CustomRendererFn> ExecInfo;
  static RISCVPreLegalizerCombinerImpl::ComplexMatcherMemFn ComplexPredicateFns[];
  static RISCVPreLegalizerCombinerImpl::CustomRendererFn CustomRenderers[];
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

PredicateBitset RISCVPreLegalizerCombinerImpl::
computeAvailableModuleFeatures(const RISCVSubtarget *Subtarget) const {
  PredicateBitset Features{};
  return Features;
}

void RISCVPreLegalizerCombinerImpl::setupGeneratedPerFunctionState(MachineFunction &MF) {
  AvailableFunctionFeatures = computeAvailableFunctionFeatures((const RISCVSubtarget *)&MF.getSubtarget(), &MF);
}
PredicateBitset RISCVPreLegalizerCombinerImpl::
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

RISCVPreLegalizerCombinerImpl::ComplexMatcherMemFn
RISCVPreLegalizerCombinerImpl::ComplexPredicateFns[] = {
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
};
bool RISCVPreLegalizerCombinerImpl::testMIPredicate_MI(unsigned PredicateID, const MachineInstr & MI, const MatcherState &State) const {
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
  }
  llvm_unreachable("Unknown predicate");
  return false;
}
bool RISCVPreLegalizerCombinerImpl::testMOPredicate_MO(unsigned PredicateID, const MachineOperand & MO, const MatcherState &State) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool RISCVPreLegalizerCombinerImpl::testImmPredicate_I64(unsigned PredicateID, int64_t Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool RISCVPreLegalizerCombinerImpl::testImmPredicate_APFloat(unsigned PredicateID, const APFloat & Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool RISCVPreLegalizerCombinerImpl::testImmPredicate_APInt(unsigned PredicateID, const APInt & Imm) const {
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
};

bool RISCVPreLegalizerCombinerImpl::testSimplePredicate(unsigned Predicate) const {
    return RuleConfig.isRuleEnabled(Predicate - GICXXPred_Invalid - 1);
}
// Custom renderers.
enum {
  GICR_Invalid,
};
RISCVPreLegalizerCombinerImpl::CustomRendererFn
RISCVPreLegalizerCombinerImpl::CustomRenderers[] = {
  nullptr, // GICR_Invalid
};

bool RISCVPreLegalizerCombinerImpl::tryCombineAll(MachineInstr &I) const {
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
};
bool RISCVPreLegalizerCombinerImpl::runCustomAction(unsigned ApplyID, const MatcherState &State, NewMIVector &OutMIs) const {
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
const uint8_t *RISCVPreLegalizerCombinerImpl::getMatchTable() const {
  constexpr static uint8_t MatchTable0[] = {
     /*    0 */ GIM_SwitchOpcode, /*MI*/0, /*[*/GIMT_Encode2(20), GIMT_Encode2(282), /*)*//*default:*//*Label 106*/ GIMT_Encode4(8563),
     /*   10 */ /*TargetOpcode::COPY*//*Label 0*/ GIMT_Encode4(1058), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  150 */ /*TargetOpcode::G_ADD*//*Label 1*/ GIMT_Encode4(1070),
     /*  154 */ /*TargetOpcode::G_SUB*//*Label 2*/ GIMT_Encode4(1803),
     /*  158 */ /*TargetOpcode::G_MUL*//*Label 3*/ GIMT_Encode4(2456),
     /*  162 */ /*TargetOpcode::G_SDIV*//*Label 4*/ GIMT_Encode4(2662),
     /*  166 */ /*TargetOpcode::G_UDIV*//*Label 5*/ GIMT_Encode4(2764),
     /*  170 */ /*TargetOpcode::G_SREM*//*Label 6*/ GIMT_Encode4(2877),
     /*  174 */ /*TargetOpcode::G_UREM*//*Label 7*/ GIMT_Encode4(2962), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  186 */ /*TargetOpcode::G_AND*//*Label 8*/ GIMT_Encode4(3069),
     /*  190 */ /*TargetOpcode::G_OR*//*Label 9*/ GIMT_Encode4(3361),
     /*  194 */ /*TargetOpcode::G_XOR*//*Label 10*/ GIMT_Encode4(3805), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  226 */ /*TargetOpcode::G_PHI*//*Label 11*/ GIMT_Encode4(4016), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  250 */ /*TargetOpcode::G_UNMERGE_VALUES*//*Label 12*/ GIMT_Encode4(4028), GIMT_Encode4(0),
     /*  258 */ /*TargetOpcode::G_MERGE_VALUES*//*Label 13*/ GIMT_Encode4(4095),
     /*  262 */ /*TargetOpcode::G_BUILD_VECTOR*//*Label 14*/ GIMT_Encode4(4172),
     /*  266 */ /*TargetOpcode::G_BUILD_VECTOR_TRUNC*//*Label 15*/ GIMT_Encode4(4237),
     /*  270 */ /*TargetOpcode::G_CONCAT_VECTORS*//*Label 16*/ GIMT_Encode4(4249),
     /*  274 */ /*TargetOpcode::G_PTRTOINT*//*Label 17*/ GIMT_Encode4(4261),
     /*  278 */ /*TargetOpcode::G_INTTOPTR*//*Label 18*/ GIMT_Encode4(4304),
     /*  282 */ /*TargetOpcode::G_BITCAST*//*Label 19*/ GIMT_Encode4(4337),
     /*  286 */ /*TargetOpcode::G_FREEZE*//*Label 20*/ GIMT_Encode4(4380), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  298 */ /*TargetOpcode::G_INTRINSIC_TRUNC*//*Label 21*/ GIMT_Encode4(4444),
     /*  302 */ /*TargetOpcode::G_INTRINSIC_ROUND*//*Label 22*/ GIMT_Encode4(4466), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  314 */ /*TargetOpcode::G_INTRINSIC_ROUNDEVEN*//*Label 23*/ GIMT_Encode4(4488), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  326 */ /*TargetOpcode::G_LOAD*//*Label 24*/ GIMT_Encode4(4510),
     /*  330 */ /*TargetOpcode::G_SEXTLOAD*//*Label 25*/ GIMT_Encode4(4522),
     /*  334 */ /*TargetOpcode::G_ZEXTLOAD*//*Label 26*/ GIMT_Encode4(4534), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  350 */ /*TargetOpcode::G_STORE*//*Label 27*/ GIMT_Encode4(4546), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  494 */ /*TargetOpcode::G_ANYEXT*//*Label 28*/ GIMT_Encode4(4558),
     /*  498 */ /*TargetOpcode::G_TRUNC*//*Label 29*/ GIMT_Encode4(4686), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  510 */ /*TargetOpcode::G_TRUNC_USAT_U*//*Label 30*/ GIMT_Encode4(5098), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  530 */ /*TargetOpcode::G_SEXT*//*Label 31*/ GIMT_Encode4(5131),
     /*  534 */ /*TargetOpcode::G_SEXT_INREG*//*Label 32*/ GIMT_Encode4(5206),
     /*  538 */ /*TargetOpcode::G_ZEXT*//*Label 33*/ GIMT_Encode4(5272),
     /*  542 */ /*TargetOpcode::G_SHL*//*Label 34*/ GIMT_Encode4(5402),
     /*  546 */ /*TargetOpcode::G_LSHR*//*Label 35*/ GIMT_Encode4(5600),
     /*  550 */ /*TargetOpcode::G_ASHR*//*Label 36*/ GIMT_Encode4(5781),
     /*  554 */ /*TargetOpcode::G_FSHL*//*Label 37*/ GIMT_Encode4(5944),
     /*  558 */ /*TargetOpcode::G_FSHR*//*Label 38*/ GIMT_Encode4(5987),
     /*  562 */ /*TargetOpcode::G_ROTR*//*Label 39*/ GIMT_Encode4(6030),
     /*  566 */ /*TargetOpcode::G_ROTL*//*Label 40*/ GIMT_Encode4(6054),
     /*  570 */ /*TargetOpcode::G_ICMP*//*Label 41*/ GIMT_Encode4(6078),
     /*  574 */ /*TargetOpcode::G_FCMP*//*Label 42*/ GIMT_Encode4(6123), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  586 */ /*TargetOpcode::G_SELECT*//*Label 43*/ GIMT_Encode4(6135),
     /*  590 */ /*TargetOpcode::G_UADDO*//*Label 44*/ GIMT_Encode4(6230),
     /*  594 */ /*TargetOpcode::G_UADDE*//*Label 45*/ GIMT_Encode4(6253),
     /*  598 */ /*TargetOpcode::G_USUBO*//*Label 46*/ GIMT_Encode4(6265),
     /*  602 */ /*TargetOpcode::G_USUBE*//*Label 47*/ GIMT_Encode4(6277),
     /*  606 */ /*TargetOpcode::G_SADDO*//*Label 48*/ GIMT_Encode4(6289),
     /*  610 */ /*TargetOpcode::G_SADDE*//*Label 49*/ GIMT_Encode4(6312),
     /*  614 */ /*TargetOpcode::G_SSUBO*//*Label 50*/ GIMT_Encode4(6324),
     /*  618 */ /*TargetOpcode::G_SSUBE*//*Label 51*/ GIMT_Encode4(6336),
     /*  622 */ /*TargetOpcode::G_UMULO*//*Label 52*/ GIMT_Encode4(6348),
     /*  626 */ /*TargetOpcode::G_SMULO*//*Label 53*/ GIMT_Encode4(6382),
     /*  630 */ /*TargetOpcode::G_UMULH*//*Label 54*/ GIMT_Encode4(6416),
     /*  634 */ /*TargetOpcode::G_SMULH*//*Label 55*/ GIMT_Encode4(6439),
     /*  638 */ /*TargetOpcode::G_UADDSAT*//*Label 56*/ GIMT_Encode4(6451),
     /*  642 */ /*TargetOpcode::G_SADDSAT*//*Label 57*/ GIMT_Encode4(6463), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  654 */ /*TargetOpcode::G_USHLSAT*//*Label 58*/ GIMT_Encode4(6475),
     /*  658 */ /*TargetOpcode::G_SSHLSAT*//*Label 59*/ GIMT_Encode4(6498),
     /*  662 */ /*TargetOpcode::G_SMULFIX*//*Label 60*/ GIMT_Encode4(6521),
     /*  666 */ /*TargetOpcode::G_UMULFIX*//*Label 61*/ GIMT_Encode4(6533),
     /*  670 */ /*TargetOpcode::G_SMULFIXSAT*//*Label 62*/ GIMT_Encode4(6545),
     /*  674 */ /*TargetOpcode::G_UMULFIXSAT*//*Label 63*/ GIMT_Encode4(6557), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  694 */ /*TargetOpcode::G_FADD*//*Label 64*/ GIMT_Encode4(6569),
     /*  698 */ /*TargetOpcode::G_FSUB*//*Label 65*/ GIMT_Encode4(6710),
     /*  702 */ /*TargetOpcode::G_FMUL*//*Label 66*/ GIMT_Encode4(6799),
     /*  706 */ /*TargetOpcode::G_FMA*//*Label 67*/ GIMT_Encode4(6887),
     /*  710 */ /*TargetOpcode::G_FMAD*//*Label 68*/ GIMT_Encode4(6910),
     /*  714 */ /*TargetOpcode::G_FDIV*//*Label 69*/ GIMT_Encode4(6933),
     /*  718 */ /*TargetOpcode::G_FREM*//*Label 70*/ GIMT_Encode4(6978), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  730 */ /*TargetOpcode::G_FPOWI*//*Label 71*/ GIMT_Encode4(6990), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  750 */ /*TargetOpcode::G_FLOG2*//*Label 72*/ GIMT_Encode4(7012), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  766 */ /*TargetOpcode::G_FNEG*//*Label 73*/ GIMT_Encode4(7034),
     /*  770 */ /*TargetOpcode::G_FPEXT*//*Label 74*/ GIMT_Encode4(7085),
     /*  774 */ /*TargetOpcode::G_FPTRUNC*//*Label 75*/ GIMT_Encode4(7107),
     /*  778 */ /*TargetOpcode::G_FPTOSI*//*Label 76*/ GIMT_Encode4(7150),
     /*  782 */ /*TargetOpcode::G_FPTOUI*//*Label 77*/ GIMT_Encode4(7172),
     /*  786 */ /*TargetOpcode::G_SITOFP*//*Label 78*/ GIMT_Encode4(7194),
     /*  790 */ /*TargetOpcode::G_UITOFP*//*Label 79*/ GIMT_Encode4(7221), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  802 */ /*TargetOpcode::G_FABS*//*Label 80*/ GIMT_Encode4(7248), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  814 */ /*TargetOpcode::G_FCANONICALIZE*//*Label 81*/ GIMT_Encode4(7327),
     /*  818 */ /*TargetOpcode::G_FMINNUM*//*Label 82*/ GIMT_Encode4(7357),
     /*  822 */ /*TargetOpcode::G_FMAXNUM*//*Label 83*/ GIMT_Encode4(7391),
     /*  826 */ /*TargetOpcode::G_FMINNUM_IEEE*//*Label 84*/ GIMT_Encode4(7425),
     /*  830 */ /*TargetOpcode::G_FMAXNUM_IEEE*//*Label 85*/ GIMT_Encode4(7437),
     /*  834 */ /*TargetOpcode::G_FMINIMUM*//*Label 86*/ GIMT_Encode4(7449),
     /*  838 */ /*TargetOpcode::G_FMAXIMUM*//*Label 87*/ GIMT_Encode4(7483), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  882 */ /*TargetOpcode::G_PTR_ADD*//*Label 88*/ GIMT_Encode4(7517), GIMT_Encode4(0),
     /*  890 */ /*TargetOpcode::G_SMIN*//*Label 89*/ GIMT_Encode4(7607),
     /*  894 */ /*TargetOpcode::G_SMAX*//*Label 90*/ GIMT_Encode4(7641),
     /*  898 */ /*TargetOpcode::G_UMIN*//*Label 91*/ GIMT_Encode4(7675),
     /*  902 */ /*TargetOpcode::G_UMAX*//*Label 92*/ GIMT_Encode4(7709),
     /*  906 */ /*TargetOpcode::G_ABS*//*Label 93*/ GIMT_Encode4(7743), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  918 */ /*TargetOpcode::G_BR*//*Label 94*/ GIMT_Encode4(7755), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  938 */ /*TargetOpcode::G_INSERT_VECTOR_ELT*//*Label 95*/ GIMT_Encode4(7767),
     /*  942 */ /*TargetOpcode::G_EXTRACT_VECTOR_ELT*//*Label 96*/ GIMT_Encode4(7897),
     /*  946 */ /*TargetOpcode::G_SHUFFLE_VECTOR*//*Label 97*/ GIMT_Encode4(8274), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  970 */ /*TargetOpcode::G_CTLZ*//*Label 98*/ GIMT_Encode4(8340),
     /*  974 */ /*TargetOpcode::G_CTLZ_ZERO_UNDEF*//*Label 99*/ GIMT_Encode4(8352), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  990 */ /*TargetOpcode::G_BITREVERSE*//*Label 100*/ GIMT_Encode4(8364),
     /*  994 */ /*TargetOpcode::G_FCEIL*//*Label 101*/ GIMT_Encode4(8453), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /* 1042 */ /*TargetOpcode::G_FSQRT*//*Label 102*/ GIMT_Encode4(8475),
     /* 1046 */ /*TargetOpcode::G_FFLOOR*//*Label 103*/ GIMT_Encode4(8497),
     /* 1050 */ /*TargetOpcode::G_FRINT*//*Label 104*/ GIMT_Encode4(8519),
     /* 1054 */ /*TargetOpcode::G_FNEARBYINT*//*Label 105*/ GIMT_Encode4(8541),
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
     /* 3336 */ GIM_Try, /*On fail goto*//*Label 198*/ GIMT_Encode4(3360), // Rule ID 120 //
     /* 3341 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule91Enabled),
     /* 3344 */   // MIs[0] dst
     /* 3344 */   // No operand predicates
     /* 3344 */   // MIs[0] src
     /* 3344 */   // No operand predicates
     /* 3344 */   // MIs[0] src
     /* 3344 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 3349 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3354 */   // Combiner Rule #91: binop_same_val @ [__binop_same_val_match_0[0]]
     /* 3354 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3359 */   GIR_EraseRootFromParent_Done,
     /* 3360 */ // Label 198: @3360
     /* 3360 */ GIM_Reject,
     /* 3361 */ // Label 9: @3361
     /* 3361 */ GIM_Try, /*On fail goto*//*Label 199*/ GIMT_Encode4(3372), // Rule ID 85 //
     /* 3366 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule79Enabled),
     /* 3369 */   // Combiner Rule #79: undef_to_negative_one; wip_match_opcode 'G_OR'
     /* 3369 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner35),
     /* 3372 */ // Label 199: @3372
     /* 3372 */ GIM_Try, /*On fail goto*//*Label 200*/ GIMT_Encode4(3383), // Rule ID 153 //
     /* 3377 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule112Enabled),
     /* 3380 */   // Combiner Rule #112: hoist_logic_op_with_same_opcode_hands; wip_match_opcode 'G_OR'
     /* 3380 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner54),
     /* 3383 */ // Label 200: @3383
     /* 3383 */ GIM_Try, /*On fail goto*//*Label 201*/ GIMT_Encode4(3394), // Rule ID 179 //
     /* 3388 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule135Enabled),
     /* 3391 */   // Combiner Rule #135: redundant_or; wip_match_opcode 'G_OR'
     /* 3391 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner73),
     /* 3394 */ // Label 201: @3394
     /* 3394 */ GIM_Try, /*On fail goto*//*Label 202*/ GIMT_Encode4(3405), // Rule ID 228 //
     /* 3399 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule168Enabled),
     /* 3402 */   // Combiner Rule #168: load_or_combine; wip_match_opcode 'G_OR'
     /* 3402 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner93),
     /* 3405 */ // Label 202: @3405
     /* 3405 */ GIM_Try, /*On fail goto*//*Label 203*/ GIMT_Encode4(3416), // Rule ID 233 //
     /* 3410 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule170Enabled),
     /* 3413 */   // Combiner Rule #170: funnel_shift_from_or_shift; wip_match_opcode 'G_OR'
     /* 3413 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner95),
     /* 3416 */ // Label 203: @3416
     /* 3416 */ GIM_Try, /*On fail goto*//*Label 204*/ GIMT_Encode4(3427), // Rule ID 259 //
     /* 3421 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 3424 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_OR'
     /* 3424 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 3427 */ // Label 204: @3427
     /* 3427 */ GIM_Try, /*On fail goto*//*Label 205*/ GIMT_Encode4(3438), // Rule ID 301 //
     /* 3432 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 3435 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_OR'
     /* 3435 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 3438 */ // Label 205: @3438
     /* 3438 */ GIM_Try, /*On fail goto*//*Label 206*/ GIMT_Encode4(3449), // Rule ID 336 //
     /* 3443 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 3446 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_OR'
     /* 3446 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 3449 */ // Label 206: @3449
     /* 3449 */ GIM_Try, /*On fail goto*//*Label 207*/ GIMT_Encode4(3460), // Rule ID 363 //
     /* 3454 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule214Enabled),
     /* 3457 */   // Combiner Rule #214: match_ors; wip_match_opcode 'G_OR'
     /* 3457 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner130),
     /* 3460 */ // Label 207: @3460
     /* 3460 */ GIM_Try, /*On fail goto*//*Label 208*/ GIMT_Encode4(3471), // Rule ID 398 //
     /* 3465 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule245Enabled),
     /* 3468 */   // Combiner Rule #245: binop_with_neg; wip_match_opcode 'G_OR'
     /* 3468 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner156),
     /* 3471 */ // Label 208: @3471
     /* 3471 */ GIM_Try, /*On fail goto*//*Label 209*/ GIMT_Encode4(3518), // Rule ID 240 //
     /* 3476 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule175Enabled),
     /* 3479 */   // MIs[0] root
     /* 3479 */   // No operand predicates
     /* 3479 */   // MIs[0] out1
     /* 3479 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3483 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FSHL),
     /* 3487 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 3487 */   // No operand predicates
     /* 3487 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.z
     /* 3487 */   // No operand predicates
     /* 3487 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 3487 */   // No operand predicates
     /* 3487 */   // MIs[0] out2
     /* 3487 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3491 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 3495 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 3495 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 3500 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 3500 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/3,
     /* 3505 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3510 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3512 */   // Combiner Rule #175: funnel_shift_or_shift_to_funnel_shift_left @ [__funnel_shift_or_shift_to_funnel_shift_left_match_0[0]]
     /* 3512 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3517 */   GIR_EraseRootFromParent_Done,
     /* 3518 */ // Label 209: @3518
     /* 3518 */ GIM_Try, /*On fail goto*//*Label 210*/ GIMT_Encode4(3565), // Rule ID 242 //
     /* 3523 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule176Enabled),
     /* 3526 */   // MIs[0] root
     /* 3526 */   // No operand predicates
     /* 3526 */   // MIs[0] out1
     /* 3526 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3530 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FSHR),
     /* 3534 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.z
     /* 3534 */   // No operand predicates
     /* 3534 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 3534 */   // No operand predicates
     /* 3534 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 3534 */   // No operand predicates
     /* 3534 */   // MIs[0] out2
     /* 3534 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3538 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 3542 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 3542 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 3547 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 3547 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/3,
     /* 3552 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3557 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3559 */   // Combiner Rule #176: funnel_shift_or_shift_to_funnel_shift_right @ [__funnel_shift_or_shift_to_funnel_shift_right_match_0[0]]
     /* 3559 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3564 */   GIR_EraseRootFromParent_Done,
     /* 3565 */ // Label 210: @3565
     /* 3565 */ GIM_Try, /*On fail goto*//*Label 211*/ GIMT_Encode4(3663), // Rule ID 166 //
     /* 3570 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule122Enabled),
     /* 3573 */   // MIs[0] root
     /* 3573 */   // No operand predicates
     /* 3573 */   // MIs[0] d1
     /* 3573 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3577 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3581 */   // MIs[1] p
     /* 3581 */   // No operand predicates
     /* 3581 */   // MIs[1] s1
     /* 3581 */   GIM_RecordRegType, /*MI*/1, /*Op*/2, /*TempTypeIdx*/255,
     /* 3585 */   // MIs[1] Operand 3
     /* 3585 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/3, 0,
     /* 3589 */   // MIs[0] d2
     /* 3589 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3593 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3597 */   // MIs[2] p
     /* 3597 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 3602 */   // MIs[2] s2
     /* 3602 */   // No operand predicates
     /* 3602 */   // MIs[2] Operand 3
     /* 3602 */   GIM_CheckConstantInt8, /*MI*/2, /*Op*/3, 0,
     /* 3606 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner9),
     /* 3610 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3612 */   GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/255,
     /* 3615 */   GIR_BuildConstant, /*TempRegID*/1, /*Val*/GIMT_Encode8(0),
     /* 3625 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 3628 */   // Combiner Rule #122: double_icmp_zero_or_combine
     /* 3628 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_OR),
     /* 3631 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 3636 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // s1
     /* 3640 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // s2
     /* 3644 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3648 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // root
     /* 3652 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/1, /*OpIdx*/1, // p
     /* 3656 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 3659 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/1,
     /* 3662 */   GIR_EraseRootFromParent_Done,
     /* 3663 */ // Label 211: @3663
     /* 3663 */ GIM_Try, /*On fail goto*//*Label 212*/ GIMT_Encode4(3710), // Rule ID 243 //
     /* 3668 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule176Enabled),
     /* 3671 */   // MIs[0] root
     /* 3671 */   // No operand predicates
     /* 3671 */   // MIs[0] out2
     /* 3671 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3675 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 3679 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 3679 */   // No operand predicates
     /* 3679 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 3679 */   // No operand predicates
     /* 3679 */   // MIs[0] out1
     /* 3679 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3683 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_FSHR),
     /* 3687 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.z
     /* 3687 */   // No operand predicates
     /* 3687 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 3687 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 3692 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 3692 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/3, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 3697 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 3702 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3704 */   // Combiner Rule #176: funnel_shift_or_shift_to_funnel_shift_right @ [__funnel_shift_or_shift_to_funnel_shift_right_match_0[1]]
     /* 3704 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 3709 */   GIR_EraseRootFromParent_Done,
     /* 3710 */ // Label 212: @3710
     /* 3710 */ GIM_Try, /*On fail goto*//*Label 213*/ GIMT_Encode4(3757), // Rule ID 241 //
     /* 3715 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule175Enabled),
     /* 3718 */   // MIs[0] root
     /* 3718 */   // No operand predicates
     /* 3718 */   // MIs[0] out2
     /* 3718 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3722 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 3726 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 3726 */   // No operand predicates
     /* 3726 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 3726 */   // No operand predicates
     /* 3726 */   // MIs[0] out1
     /* 3726 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3730 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_FSHL),
     /* 3734 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 3734 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 3739 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.z
     /* 3739 */   // No operand predicates
     /* 3739 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 3739 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/3, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 3744 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 3749 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3751 */   // Combiner Rule #175: funnel_shift_or_shift_to_funnel_shift_left @ [__funnel_shift_or_shift_to_funnel_shift_left_match_0[1]]
     /* 3751 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 3756 */   GIR_EraseRootFromParent_Done,
     /* 3757 */ // Label 213: @3757
     /* 3757 */ GIM_Try, /*On fail goto*//*Label 214*/ GIMT_Encode4(3781), // Rule ID 121 //
     /* 3762 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule91Enabled),
     /* 3765 */   // MIs[0] dst
     /* 3765 */   // No operand predicates
     /* 3765 */   // MIs[0] src
     /* 3765 */   // No operand predicates
     /* 3765 */   // MIs[0] src
     /* 3765 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 3770 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3775 */   // Combiner Rule #91: binop_same_val @ [__binop_same_val_match_0[1]]
     /* 3775 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3780 */   GIR_EraseRootFromParent_Done,
     /* 3781 */ // Label 214: @3781
     /* 3781 */ GIM_Try, /*On fail goto*//*Label 215*/ GIMT_Encode4(3804), // Rule ID 112 //
     /* 3786 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 3789 */   // MIs[0] dst
     /* 3789 */   // No operand predicates
     /* 3789 */   // MIs[0] lhs
     /* 3789 */   // No operand predicates
     /* 3789 */   // MIs[0] Operand 2
     /* 3789 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 3793 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3798 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[2]]
     /* 3798 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3803 */   GIR_EraseRootFromParent_Done,
     /* 3804 */ // Label 215: @3804
     /* 3804 */ GIM_Reject,
     /* 3805 */ // Label 10: @3805
     /* 3805 */ GIM_Try, /*On fail goto*//*Label 216*/ GIMT_Encode4(3816), // Rule ID 102 //
     /* 3810 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule84Enabled),
     /* 3813 */   // Combiner Rule #84: propagate_undef_any_op; wip_match_opcode 'G_XOR'
     /* 3813 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner39),
     /* 3816 */ // Label 216: @3816
     /* 3816 */ GIM_Try, /*On fail goto*//*Label 217*/ GIMT_Encode4(3827), // Rule ID 154 //
     /* 3821 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule112Enabled),
     /* 3824 */   // Combiner Rule #112: hoist_logic_op_with_same_opcode_hands; wip_match_opcode 'G_XOR'
     /* 3824 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner54),
     /* 3827 */ // Label 217: @3827
     /* 3827 */ GIM_Try, /*On fail goto*//*Label 218*/ GIMT_Encode4(3838), // Rule ID 184 //
     /* 3832 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule140Enabled),
     /* 3835 */   // Combiner Rule #140: not_cmp_fold; wip_match_opcode 'G_XOR'
     /* 3835 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner78),
     /* 3838 */ // Label 218: @3838
     /* 3838 */ GIM_Try, /*On fail goto*//*Label 219*/ GIMT_Encode4(3849), // Rule ID 216 //
     /* 3843 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule164Enabled),
     /* 3846 */   // Combiner Rule #164: xor_of_and_with_same_reg; wip_match_opcode 'G_XOR'
     /* 3846 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner89),
     /* 3849 */ // Label 219: @3849
     /* 3849 */ GIM_Try, /*On fail goto*//*Label 220*/ GIMT_Encode4(3860), // Rule ID 262 //
     /* 3854 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 3857 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_XOR'
     /* 3857 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 3860 */ // Label 220: @3860
     /* 3860 */ GIM_Try, /*On fail goto*//*Label 221*/ GIMT_Encode4(3871), // Rule ID 302 //
     /* 3865 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 3868 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_XOR'
     /* 3868 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 3871 */ // Label 221: @3871
     /* 3871 */ GIM_Try, /*On fail goto*//*Label 222*/ GIMT_Encode4(3882), // Rule ID 337 //
     /* 3876 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 3879 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_XOR'
     /* 3879 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 3882 */ // Label 222: @3882
     /* 3882 */ GIM_Try, /*On fail goto*//*Label 223*/ GIMT_Encode4(3893), // Rule ID 399 //
     /* 3887 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule245Enabled),
     /* 3890 */   // Combiner Rule #245: binop_with_neg; wip_match_opcode 'G_XOR'
     /* 3890 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner156),
     /* 3893 */ // Label 223: @3893
     /* 3893 */ GIM_Try, /*On fail goto*//*Label 224*/ GIMT_Encode4(3953), // Rule ID 13 //
     /* 3898 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule13Enabled),
     /* 3901 */   // MIs[0] root
     /* 3901 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 3905 */   // MIs[0] add
     /* 3905 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3909 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 3913 */   // MIs[1] A
     /* 3913 */   // No operand predicates
     /* 3913 */   // MIs[1] Operand 2
     /* 3913 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/2, 255,
     /* 3917 */   // MIs[0] Operand 2
     /* 3917 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 255,
     /* 3921 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner1),
     /* 3925 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3927 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 3930 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 3940 */   // Combiner Rule #13: NotAPlusNegOne
     /* 3940 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 3943 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 3945 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 3948 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // A
     /* 3952 */   GIR_EraseRootFromParent_Done,
     /* 3953 */ // Label 224: @3953
     /* 3953 */ GIM_Try, /*On fail goto*//*Label 225*/ GIMT_Encode4(3992), // Rule ID 123 //
     /* 3958 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule92Enabled),
     /* 3961 */   // MIs[0] dst
     /* 3961 */   // No operand predicates
     /* 3961 */   // MIs[0] x
     /* 3961 */   GIM_RecordRegType, /*MI*/0, /*Op*/1, /*TempTypeIdx*/255,
     /* 3965 */   // MIs[0] x
     /* 3965 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 3970 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 3973 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 3983 */   // Combiner Rule #92: same_val_zero @ [__same_val_zero_match_0[1]]
     /* 3983 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 3986 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 3988 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 3991 */   GIR_EraseRootFromParent_Done,
     /* 3992 */ // Label 225: @3992
     /* 3992 */ GIM_Try, /*On fail goto*//*Label 226*/ GIMT_Encode4(4015), // Rule ID 113 //
     /* 3997 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 4000 */   // MIs[0] dst
     /* 4000 */   // No operand predicates
     /* 4000 */   // MIs[0] lhs
     /* 4000 */   // No operand predicates
     /* 4000 */   // MIs[0] Operand 2
     /* 4000 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 4004 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4009 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[3]]
     /* 4009 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4014 */   GIR_EraseRootFromParent_Done,
     /* 4015 */ // Label 226: @4015
     /* 4015 */ GIM_Reject,
     /* 4016 */ // Label 11: @4016
     /* 4016 */ GIM_Try, /*On fail goto*//*Label 227*/ GIMT_Encode4(4027), // Rule ID 150 //
     /* 4021 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule110Enabled),
     /* 4024 */   // Combiner Rule #110: extend_through_phis; wip_match_opcode 'G_PHI'
     /* 4024 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner52),
     /* 4027 */ // Label 227: @4027
     /* 4027 */ GIM_Reject,
     /* 4028 */ // Label 12: @4028
     /* 4028 */ GIM_Try, /*On fail goto*//*Label 228*/ GIMT_Encode4(4039), // Rule ID 373 //
     /* 4033 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule224Enabled),
     /* 4036 */   // Combiner Rule #224: unmerge_anyext_build_vector; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4036 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner140),
     /* 4039 */ // Label 228: @4039
     /* 4039 */ GIM_Try, /*On fail goto*//*Label 229*/ GIMT_Encode4(4050), // Rule ID 374 //
     /* 4044 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule225Enabled),
     /* 4047 */   // Combiner Rule #225: unmerge_merge; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4047 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner141),
     /* 4050 */ // Label 229: @4050
     /* 4050 */ GIM_Try, /*On fail goto*//*Label 230*/ GIMT_Encode4(4061), // Rule ID 376 //
     /* 4055 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule227Enabled),
     /* 4058 */   // Combiner Rule #227: unmerge_cst; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4058 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner143),
     /* 4061 */ // Label 230: @4061
     /* 4061 */ GIM_Try, /*On fail goto*//*Label 231*/ GIMT_Encode4(4072), // Rule ID 377 //
     /* 4066 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule228Enabled),
     /* 4069 */   // Combiner Rule #228: unmerge_undef; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4069 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner144),
     /* 4072 */ // Label 231: @4072
     /* 4072 */ GIM_Try, /*On fail goto*//*Label 232*/ GIMT_Encode4(4083), // Rule ID 378 //
     /* 4077 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule229Enabled),
     /* 4080 */   // Combiner Rule #229: unmerge_dead_to_trunc; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4080 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner145),
     /* 4083 */ // Label 232: @4083
     /* 4083 */ GIM_Try, /*On fail goto*//*Label 233*/ GIMT_Encode4(4094), // Rule ID 379 //
     /* 4088 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule230Enabled),
     /* 4091 */   // Combiner Rule #230: unmerge_zext_to_zext; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4091 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner146),
     /* 4094 */ // Label 233: @4094
     /* 4094 */ GIM_Reject,
     /* 4095 */ // Label 13: @4095
     /* 4095 */ GIM_Try, /*On fail goto*//*Label 234*/ GIMT_Encode4(4109), // Rule ID 375 //
     /* 4100 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule226Enabled),
     /* 4103 */   GIM_CheckNumOperandsGE, /*MI*/0, /*Expected*/2,
     /* 4106 */   // MIs[0] dst
     /* 4106 */   // No operand predicates
     /* 4106 */   // MIs[0] merge_srcs
     /* 4106 */   // No operand predicates
     /* 4106 */   // Combiner Rule #226: merge_unmerge
     /* 4106 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner142),
     /* 4109 */ // Label 234: @4109
     /* 4109 */ GIM_Try, /*On fail goto*//*Label 235*/ GIMT_Encode4(4171),
     /* 4114 */   GIM_CheckNumOperands, /*MI*/0, /*Expected*/3,
     /* 4117 */   GIM_Try, /*On fail goto*//*Label 236*/ GIMT_Encode4(4138), // Rule ID 380 //
     /* 4122 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule231Enabled),
     /* 4125 */     // MIs[0] root
     /* 4125 */     // No operand predicates
     /* 4125 */     // MIs[0] x
     /* 4125 */     // No operand predicates
     /* 4125 */     // MIs[0] undef
     /* 4125 */     GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 4129 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4133 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4135 */     // Combiner Rule #231: merge_of_x_and_undef
     /* 4135 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner147),
     /* 4138 */   // Label 236: @4138
     /* 4138 */   GIM_Try, /*On fail goto*//*Label 237*/ GIMT_Encode4(4170), // Rule ID 381 //
     /* 4143 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule232Enabled),
     /* 4146 */     // MIs[0] root
     /* 4146 */     // No operand predicates
     /* 4146 */     // MIs[0] x
     /* 4146 */     // No operand predicates
     /* 4146 */     // MIs[0] zero
     /* 4146 */     GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 4150 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 4154 */     // MIs[1] Operand 1
     /* 4154 */     GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 4165 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4167 */     // Combiner Rule #232: merge_of_x_and_zero
     /* 4167 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner148),
     /* 4170 */   // Label 237: @4170
     /* 4170 */   GIM_Reject,
     /* 4171 */ // Label 235: @4171
     /* 4171 */ GIM_Reject,
     /* 4172 */ // Label 14: @4172
     /* 4172 */ GIM_Try, /*On fail goto*//*Label 238*/ GIMT_Encode4(4183), // Rule ID 75 //
     /* 4177 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule73Enabled),
     /* 4180 */   // Combiner Rule #73: extract_all_elts_from_build_vector; wip_match_opcode 'G_BUILD_VECTOR'
     /* 4180 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner29),
     /* 4183 */ // Label 238: @4183
     /* 4183 */ GIM_Try, /*On fail goto*//*Label 239*/ GIMT_Encode4(4194), // Rule ID 104 //
     /* 4188 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule85Enabled),
     /* 4191 */   // Combiner Rule #85: propagate_undef_all_ops; wip_match_opcode 'G_BUILD_VECTOR'
     /* 4191 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner40),
     /* 4194 */ // Label 239: @4194
     /* 4194 */ GIM_Try, /*On fail goto*//*Label 240*/ GIMT_Encode4(4205), // Rule ID 142 //
     /* 4199 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule102Enabled),
     /* 4202 */   // Combiner Rule #102: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR'
     /* 4202 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner48),
     /* 4205 */ // Label 240: @4205
     /* 4205 */ GIM_Try, /*On fail goto*//*Label 241*/ GIMT_Encode4(4236),
     /* 4210 */   GIM_CheckNumOperandsGE, /*MI*/0, /*Expected*/2,
     /* 4213 */   GIM_Try, /*On fail goto*//*Label 242*/ GIMT_Encode4(4224), // Rule ID 372 //
     /* 4218 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule223Enabled),
     /* 4221 */     // MIs[0] dst
     /* 4221 */     // No operand predicates
     /* 4221 */     // MIs[0] unused
     /* 4221 */     // No operand predicates
     /* 4221 */     // Combiner Rule #223: combine_use_vector_truncate
     /* 4221 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner139),
     /* 4224 */   // Label 242: @4224
     /* 4224 */   GIM_Try, /*On fail goto*//*Label 243*/ GIMT_Encode4(4235), // Rule ID 382 //
     /* 4229 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule233Enabled),
     /* 4232 */     // MIs[0] dst
     /* 4232 */     // No operand predicates
     /* 4232 */     // MIs[0] unused
     /* 4232 */     // No operand predicates
     /* 4232 */     // Combiner Rule #233: combine_build_unmerge
     /* 4232 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner149),
     /* 4235 */   // Label 243: @4235
     /* 4235 */   GIM_Reject,
     /* 4236 */ // Label 241: @4236
     /* 4236 */ GIM_Reject,
     /* 4237 */ // Label 15: @4237
     /* 4237 */ GIM_Try, /*On fail goto*//*Label 244*/ GIMT_Encode4(4248), // Rule ID 141 //
     /* 4242 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule102Enabled),
     /* 4245 */   // Combiner Rule #102: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR_TRUNC'
     /* 4245 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner48),
     /* 4248 */ // Label 244: @4248
     /* 4248 */ GIM_Reject,
     /* 4249 */ // Label 16: @4249
     /* 4249 */ GIM_Try, /*On fail goto*//*Label 245*/ GIMT_Encode4(4260), // Rule ID 365 //
     /* 4254 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule216Enabled),
     /* 4257 */   // Combiner Rule #216: combine_concat_vector; wip_match_opcode 'G_CONCAT_VECTORS'
     /* 4257 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner132),
     /* 4260 */ // Label 245: @4260
     /* 4260 */ GIM_Reject,
     /* 4261 */ // Label 17: @4261
     /* 4261 */ GIM_Try, /*On fail goto*//*Label 246*/ GIMT_Encode4(4282), // Rule ID 134 //
     /* 4266 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule96Enabled),
     /* 4269 */   // MIs[0] dst
     /* 4269 */   // No operand predicates
     /* 4269 */   // MIs[0] t
     /* 4269 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4273 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INTTOPTR),
     /* 4277 */   // MIs[1] ptr
     /* 4277 */   // No operand predicates
     /* 4277 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4279 */   // Combiner Rule #96: i2p_to_p2i
     /* 4279 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner46),
     /* 4282 */ // Label 246: @4282
     /* 4282 */ GIM_Try, /*On fail goto*//*Label 247*/ GIMT_Encode4(4303), // Rule ID 96 //
     /* 4287 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 4290 */   // MIs[0] dst
     /* 4290 */   // No operand predicates
     /* 4290 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 4290 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4294 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4298 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4300 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[3]]
     /* 4300 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 4303 */ // Label 247: @4303
     /* 4303 */ GIM_Reject,
     /* 4304 */ // Label 18: @4304
     /* 4304 */ GIM_Try, /*On fail goto*//*Label 248*/ GIMT_Encode4(4315), // Rule ID 133 //
     /* 4309 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule95Enabled),
     /* 4312 */   // Combiner Rule #95: p2i_to_i2p; wip_match_opcode 'G_INTTOPTR'
     /* 4312 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner45),
     /* 4315 */ // Label 248: @4315
     /* 4315 */ GIM_Try, /*On fail goto*//*Label 249*/ GIMT_Encode4(4336), // Rule ID 97 //
     /* 4320 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 4323 */   // MIs[0] dst
     /* 4323 */   // No operand predicates
     /* 4323 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 4323 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4327 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4331 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4333 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[4]]
     /* 4333 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 4336 */ // Label 249: @4336
     /* 4336 */ GIM_Reject,
     /* 4337 */ // Label 19: @4337
     /* 4337 */ GIM_Try, /*On fail goto*//*Label 250*/ GIMT_Encode4(4358), // Rule ID 145 //
     /* 4342 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 4345 */   // MIs[0] dst
     /* 4345 */   // No operand predicates
     /* 4345 */   // MIs[0] src1
     /* 4345 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4349 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BITCAST),
     /* 4353 */   // MIs[1] src0
     /* 4353 */   // No operand predicates
     /* 4353 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4355 */   // Combiner Rule #105: bitcast_bitcast_fold
     /* 4355 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner51),
     /* 4358 */ // Label 250: @4358
     /* 4358 */ GIM_Try, /*On fail goto*//*Label 251*/ GIMT_Encode4(4379), // Rule ID 94 //
     /* 4363 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 4366 */   // MIs[0] dst
     /* 4366 */   // No operand predicates
     /* 4366 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 4366 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4370 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4374 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4376 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[1]]
     /* 4376 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 4379 */ // Label 251: @4379
     /* 4379 */ GIM_Reject,
     /* 4380 */ // Label 20: @4380
     /* 4380 */ GIM_Try, /*On fail goto*//*Label 252*/ GIMT_Encode4(4409), // Rule ID 24 //
     /* 4385 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 4388 */   // MIs[0] dst
     /* 4388 */   // No operand predicates
     /* 4388 */   // MIs[0] src
     /* 4388 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4392 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FREEZE),
     /* 4396 */   // MIs[1] __idempotent_prop_match_0.x
     /* 4396 */   // No operand predicates
     /* 4396 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4401 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4403 */   // Combiner Rule #24: idempotent_prop @ [__idempotent_prop_match_0[0]]
     /* 4403 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4408 */   GIR_EraseRootFromParent_Done,
     /* 4409 */ // Label 252: @4409
     /* 4409 */ GIM_Try, /*On fail goto*//*Label 253*/ GIMT_Encode4(4432), // Rule ID 49 //
     /* 4414 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule47Enabled),
     /* 4417 */   // MIs[0] root
     /* 4417 */   // No operand predicates
     /* 4417 */   // MIs[0] src
     /* 4417 */   // No operand predicates
     /* 4417 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner3),
     /* 4421 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4426 */   // Combiner Rule #47: freeze_of_non_undef_non_poison
     /* 4426 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4431 */   GIR_EraseRootFromParent_Done,
     /* 4432 */ // Label 253: @4432
     /* 4432 */ GIM_Try, /*On fail goto*//*Label 254*/ GIMT_Encode4(4443), // Rule ID 50 //
     /* 4437 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule48Enabled),
     /* 4440 */   // MIs[0] dst
     /* 4440 */   // No operand predicates
     /* 4440 */   // MIs[0] src
     /* 4440 */   // No operand predicates
     /* 4440 */   // Combiner Rule #48: push_freeze_to_prevent_poison_from_propagating
     /* 4440 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner19),
     /* 4443 */ // Label 254: @4443
     /* 4443 */ GIM_Reject,
     /* 4444 */ // Label 21: @4444
     /* 4444 */ GIM_Try, /*On fail goto*//*Label 255*/ GIMT_Encode4(4465), // Rule ID 194 //
     /* 4449 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule150Enabled),
     /* 4452 */   // MIs[0] dst
     /* 4452 */   // No operand predicates
     /* 4452 */   // MIs[0] src0
     /* 4452 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4456 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4460 */   // MIs[1] cst
     /* 4460 */   // No operand predicates
     /* 4460 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4462 */   // Combiner Rule #150: constant_fold_intrinsic_trunc
     /* 4462 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 4465 */ // Label 255: @4465
     /* 4465 */ GIM_Reject,
     /* 4466 */ // Label 22: @4466
     /* 4466 */ GIM_Try, /*On fail goto*//*Label 256*/ GIMT_Encode4(4487), // Rule ID 195 //
     /* 4471 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule151Enabled),
     /* 4474 */   // MIs[0] dst
     /* 4474 */   // No operand predicates
     /* 4474 */   // MIs[0] src0
     /* 4474 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4478 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4482 */   // MIs[1] cst
     /* 4482 */   // No operand predicates
     /* 4482 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4484 */   // Combiner Rule #151: constant_fold_intrinsic_round
     /* 4484 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 4487 */ // Label 256: @4487
     /* 4487 */ GIM_Reject,
     /* 4488 */ // Label 23: @4488
     /* 4488 */ GIM_Try, /*On fail goto*//*Label 257*/ GIMT_Encode4(4509), // Rule ID 196 //
     /* 4493 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule152Enabled),
     /* 4496 */   // MIs[0] dst
     /* 4496 */   // No operand predicates
     /* 4496 */   // MIs[0] src0
     /* 4496 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4500 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4504 */   // MIs[1] cst
     /* 4504 */   // No operand predicates
     /* 4504 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4506 */   // Combiner Rule #152: constant_fold_intrinsic_roundeven
     /* 4506 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 4509 */ // Label 257: @4509
     /* 4509 */ GIM_Reject,
     /* 4510 */ // Label 24: @4510
     /* 4510 */ GIM_Try, /*On fail goto*//*Label 258*/ GIMT_Encode4(4521), // Rule ID 76 //
     /* 4515 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule74Enabled),
     /* 4518 */   // Combiner Rule #74: extending_loads; wip_match_opcode 'G_LOAD'
     /* 4518 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner30),
     /* 4521 */ // Label 258: @4521
     /* 4521 */ GIM_Reject,
     /* 4522 */ // Label 25: @4522
     /* 4522 */ GIM_Try, /*On fail goto*//*Label 259*/ GIMT_Encode4(4533), // Rule ID 77 //
     /* 4527 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule74Enabled),
     /* 4530 */   // Combiner Rule #74: extending_loads; wip_match_opcode 'G_SEXTLOAD'
     /* 4530 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner30),
     /* 4533 */ // Label 259: @4533
     /* 4533 */ GIM_Reject,
     /* 4534 */ // Label 26: @4534
     /* 4534 */ GIM_Try, /*On fail goto*//*Label 260*/ GIMT_Encode4(4545), // Rule ID 78 //
     /* 4539 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule74Enabled),
     /* 4542 */   // Combiner Rule #74: extending_loads; wip_match_opcode 'G_ZEXTLOAD'
     /* 4542 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner30),
     /* 4545 */ // Label 260: @4545
     /* 4545 */ GIM_Reject,
     /* 4546 */ // Label 27: @4546
     /* 4546 */ GIM_Try, /*On fail goto*//*Label 261*/ GIMT_Encode4(4557), // Rule ID 106 //
     /* 4551 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule87Enabled),
     /* 4554 */   // Combiner Rule #87: erase_undef_store; wip_match_opcode 'G_STORE'
     /* 4554 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 4557 */ // Label 261: @4557
     /* 4557 */ GIM_Reject,
     /* 4558 */ // Label 28: @4558
     /* 4558 */ GIM_Try, /*On fail goto*//*Label 262*/ GIMT_Encode4(4569), // Rule ID 135 //
     /* 4563 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule97Enabled),
     /* 4566 */   // Combiner Rule #97: anyext_trunc_fold; wip_match_opcode 'G_ANYEXT'
     /* 4566 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner47),
     /* 4569 */ // Label 262: @4569
     /* 4569 */ GIM_Try, /*On fail goto*//*Label 263*/ GIMT_Encode4(4580), // Rule ID 279 //
     /* 4574 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule187Enabled),
     /* 4577 */   // Combiner Rule #187: constant_fold_cast_op; wip_match_opcode 'G_ANYEXT'
     /* 4577 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner106),
     /* 4580 */ // Label 263: @4580
     /* 4580 */ GIM_Try, /*On fail goto*//*Label 264*/ GIMT_Encode4(4601), // Rule ID 63 //
     /* 4585 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule61Enabled),
     /* 4588 */   // MIs[0] root
     /* 4588 */   // No operand predicates
     /* 4588 */   // MIs[0] select
     /* 4588 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4592 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SELECT),
     /* 4596 */   // MIs[1] cond
     /* 4596 */   // No operand predicates
     /* 4596 */   // MIs[1] true
     /* 4596 */   // No operand predicates
     /* 4596 */   // MIs[1] false
     /* 4596 */   // No operand predicates
     /* 4596 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4598 */   // Combiner Rule #61: select_of_anyext
     /* 4598 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 4601 */ // Label 264: @4601
     /* 4601 */ GIM_Try, /*On fail goto*//*Label 265*/ GIMT_Encode4(4622), // Rule ID 58 //
     /* 4606 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule56Enabled),
     /* 4609 */   // MIs[0] root
     /* 4609 */   // No operand predicates
     /* 4609 */   // MIs[0] second
     /* 4609 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4613 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 4617 */   // MIs[1] src
     /* 4617 */   // No operand predicates
     /* 4617 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4619 */   // Combiner Rule #56: anyext_of_anyext
     /* 4619 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 4622 */ // Label 265: @4622
     /* 4622 */ GIM_Try, /*On fail goto*//*Label 266*/ GIMT_Encode4(4643), // Rule ID 60 //
     /* 4627 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule58Enabled),
     /* 4630 */   // MIs[0] root
     /* 4630 */   // No operand predicates
     /* 4630 */   // MIs[0] second
     /* 4630 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4634 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 4638 */   // MIs[1] src
     /* 4638 */   // No operand predicates
     /* 4638 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4640 */   // Combiner Rule #58: anyext_of_sext
     /* 4640 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 4643 */ // Label 266: @4643
     /* 4643 */ GIM_Try, /*On fail goto*//*Label 267*/ GIMT_Encode4(4664), // Rule ID 59 //
     /* 4648 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule57Enabled),
     /* 4651 */   // MIs[0] root
     /* 4651 */   // No operand predicates
     /* 4651 */   // MIs[0] second
     /* 4651 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4655 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 4659 */   // MIs[1] src
     /* 4659 */   // No operand predicates
     /* 4659 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4661 */   // Combiner Rule #57: anyext_of_zext
     /* 4661 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 4664 */ // Label 267: @4664
     /* 4664 */ GIM_Try, /*On fail goto*//*Label 268*/ GIMT_Encode4(4685), // Rule ID 95 //
     /* 4669 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 4672 */   // MIs[0] dst
     /* 4672 */   // No operand predicates
     /* 4672 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 4672 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4676 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4680 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4682 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[2]]
     /* 4682 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 4685 */ // Label 268: @4685
     /* 4685 */ GIM_Reject,
     /* 4686 */ // Label 29: @4686
     /* 4686 */ GIM_Try, /*On fail goto*//*Label 269*/ GIMT_Encode4(4697), // Rule ID 143 //
     /* 4691 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule103Enabled),
     /* 4694 */   // Combiner Rule #103: trunc_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 4694 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner49),
     /* 4697 */ // Label 269: @4697
     /* 4697 */ GIM_Try, /*On fail goto*//*Label 270*/ GIMT_Encode4(4708), // Rule ID 144 //
     /* 4702 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule104Enabled),
     /* 4705 */   // Combiner Rule #104: trunc_lshr_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 4705 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner50),
     /* 4708 */ // Label 270: @4708
     /* 4708 */ GIM_Try, /*On fail goto*//*Label 271*/ GIMT_Encode4(4719), // Rule ID 183 //
     /* 4713 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule139Enabled),
     /* 4716 */   // Combiner Rule #139: trunc_shift; wip_match_opcode 'G_TRUNC'
     /* 4716 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner77),
     /* 4719 */ // Label 271: @4719
     /* 4719 */ GIM_Try, /*On fail goto*//*Label 272*/ GIMT_Encode4(4740), // Rule ID 64 //
     /* 4724 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule62Enabled),
     /* 4727 */   // MIs[0] root
     /* 4727 */   // No operand predicates
     /* 4727 */   // MIs[0] select
     /* 4727 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4731 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SELECT),
     /* 4735 */   // MIs[1] cond
     /* 4735 */   // No operand predicates
     /* 4735 */   // MIs[1] true
     /* 4735 */   // No operand predicates
     /* 4735 */   // MIs[1] false
     /* 4735 */   // No operand predicates
     /* 4735 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4737 */   // Combiner Rule #62: select_of_truncate
     /* 4737 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 4740 */ // Label 272: @4740
     /* 4740 */ GIM_Try, /*On fail goto*//*Label 273*/ GIMT_Encode4(4769), // Rule ID 66 //
     /* 4745 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 4748 */   // MIs[0] root
     /* 4748 */   // No operand predicates
     /* 4748 */   // MIs[0] binop
     /* 4748 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4752 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 4756 */   // MIs[1] x
     /* 4756 */   // No operand predicates
     /* 4756 */   // MIs[1] const
     /* 4756 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 4760 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 4764 */   // MIs[2] imm
     /* 4764 */   // No operand predicates
     /* 4764 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 4766 */   // Combiner Rule #64: narrow_binop_add
     /* 4766 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 4769 */ // Label 273: @4769
     /* 4769 */ GIM_Try, /*On fail goto*//*Label 274*/ GIMT_Encode4(4798), // Rule ID 69 //
     /* 4774 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule67Enabled),
     /* 4777 */   // MIs[0] root
     /* 4777 */   // No operand predicates
     /* 4777 */   // MIs[0] binop
     /* 4777 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4781 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_AND),
     /* 4785 */   // MIs[1] x
     /* 4785 */   // No operand predicates
     /* 4785 */   // MIs[1] const
     /* 4785 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 4789 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 4793 */   // MIs[2] imm
     /* 4793 */   // No operand predicates
     /* 4793 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 4795 */   // Combiner Rule #67: narrow_binop_and
     /* 4795 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 4798 */ // Label 274: @4798
     /* 4798 */ GIM_Try, /*On fail goto*//*Label 275*/ GIMT_Encode4(4827), // Rule ID 68 //
     /* 4803 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule66Enabled),
     /* 4806 */   // MIs[0] root
     /* 4806 */   // No operand predicates
     /* 4806 */   // MIs[0] binop
     /* 4806 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4810 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_MUL),
     /* 4814 */   // MIs[1] x
     /* 4814 */   // No operand predicates
     /* 4814 */   // MIs[1] const
     /* 4814 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 4818 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 4822 */   // MIs[2] imm
     /* 4822 */   // No operand predicates
     /* 4822 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 4824 */   // Combiner Rule #66: narrow_binop_mul
     /* 4824 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 4827 */ // Label 275: @4827
     /* 4827 */ GIM_Try, /*On fail goto*//*Label 276*/ GIMT_Encode4(4856), // Rule ID 70 //
     /* 4832 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule68Enabled),
     /* 4835 */   // MIs[0] root
     /* 4835 */   // No operand predicates
     /* 4835 */   // MIs[0] binop
     /* 4835 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4839 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_OR),
     /* 4843 */   // MIs[1] x
     /* 4843 */   // No operand predicates
     /* 4843 */   // MIs[1] const
     /* 4843 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 4847 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 4851 */   // MIs[2] imm
     /* 4851 */   // No operand predicates
     /* 4851 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 4853 */   // Combiner Rule #68: narrow_binop_or
     /* 4853 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 4856 */ // Label 276: @4856
     /* 4856 */ GIM_Try, /*On fail goto*//*Label 277*/ GIMT_Encode4(4885), // Rule ID 67 //
     /* 4861 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule65Enabled),
     /* 4864 */   // MIs[0] root
     /* 4864 */   // No operand predicates
     /* 4864 */   // MIs[0] binop
     /* 4864 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4868 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 4872 */   // MIs[1] x
     /* 4872 */   // No operand predicates
     /* 4872 */   // MIs[1] const
     /* 4872 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 4876 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 4880 */   // MIs[2] imm
     /* 4880 */   // No operand predicates
     /* 4880 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 4882 */   // Combiner Rule #65: narrow_binop_sub
     /* 4882 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 4885 */ // Label 277: @4885
     /* 4885 */ GIM_Try, /*On fail goto*//*Label 278*/ GIMT_Encode4(4917), // Rule ID 389 //
     /* 4890 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule238Enabled),
     /* 4893 */   // MIs[0] dst
     /* 4893 */   // No operand predicates
     /* 4893 */   // MIs[0] min
     /* 4893 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4897 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_UMIN),
     /* 4901 */   // MIs[1] x
     /* 4901 */   // No operand predicates
     /* 4901 */   // MIs[1] y
     /* 4901 */   // No operand predicates
     /* 4901 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner13),
     /* 4905 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4907 */   // Combiner Rule #238: trunc_usatu
     /* 4907 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_TRUNC_USAT_U),
     /* 4910 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 4912 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 4916 */   GIR_EraseRootFromParent_Done,
     /* 4917 */ // Label 278: @4917
     /* 4917 */ GIM_Try, /*On fail goto*//*Label 279*/ GIMT_Encode4(4946), // Rule ID 71 //
     /* 4922 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule69Enabled),
     /* 4925 */   // MIs[0] root
     /* 4925 */   // No operand predicates
     /* 4925 */   // MIs[0] binop
     /* 4925 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4929 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_XOR),
     /* 4933 */   // MIs[1] x
     /* 4933 */   // No operand predicates
     /* 4933 */   // MIs[1] const
     /* 4933 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 4937 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 4941 */   // MIs[2] imm
     /* 4941 */   // No operand predicates
     /* 4941 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 4943 */   // Combiner Rule #69: narrow_binop_xor
     /* 4943 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 4946 */ // Label 279: @4946
     /* 4946 */ GIM_Try, /*On fail goto*//*Label 280*/ GIMT_Encode4(4967), // Rule ID 53 //
     /* 4951 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule51Enabled),
     /* 4954 */   // MIs[0] root
     /* 4954 */   // No operand predicates
     /* 4954 */   // MIs[0] ext
     /* 4954 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4958 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 4962 */   // MIs[1] src
     /* 4962 */   // No operand predicates
     /* 4962 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4964 */   // Combiner Rule #51: truncate_of_anyext
     /* 4964 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner20),
     /* 4967 */ // Label 280: @4967
     /* 4967 */ GIM_Try, /*On fail goto*//*Label 281*/ GIMT_Encode4(4991), // Rule ID 65 //
     /* 4972 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule63Enabled),
     /* 4975 */   // MIs[0] root
     /* 4975 */   // No operand predicates
     /* 4975 */   // MIs[0] bv
     /* 4975 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4979 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR),
     /* 4983 */   GIM_CheckNumOperandsGE, /*MI*/1, /*Expected*/2,
     /* 4986 */   // MIs[1] unused
     /* 4986 */   // No operand predicates
     /* 4986 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4988 */   // Combiner Rule #63: buildvector_of_truncate
     /* 4988 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner24),
     /* 4991 */ // Label 281: @4991
     /* 4991 */ GIM_Try, /*On fail goto*//*Label 282*/ GIMT_Encode4(5012), // Rule ID 52 //
     /* 4996 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule50Enabled),
     /* 4999 */   // MIs[0] root
     /* 4999 */   // No operand predicates
     /* 4999 */   // MIs[0] ext
     /* 4999 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5003 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 5007 */   // MIs[1] src
     /* 5007 */   // No operand predicates
     /* 5007 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5009 */   // Combiner Rule #50: truncate_of_sext
     /* 5009 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner20),
     /* 5012 */ // Label 282: @5012
     /* 5012 */ GIM_Try, /*On fail goto*//*Label 283*/ GIMT_Encode4(5033), // Rule ID 51 //
     /* 5017 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule49Enabled),
     /* 5020 */   // MIs[0] root
     /* 5020 */   // No operand predicates
     /* 5020 */   // MIs[0] ext
     /* 5020 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5024 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 5028 */   // MIs[1] src
     /* 5028 */   // No operand predicates
     /* 5028 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5030 */   // Combiner Rule #49: truncate_of_zext
     /* 5030 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner20),
     /* 5033 */ // Label 283: @5033
     /* 5033 */ GIM_Try, /*On fail goto*//*Label 284*/ GIMT_Encode4(5054), // Rule ID 93 //
     /* 5038 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 5041 */   // MIs[0] dst
     /* 5041 */   // No operand predicates
     /* 5041 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 5041 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5045 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 5049 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5051 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[0]]
     /* 5051 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 5054 */ // Label 284: @5054
     /* 5054 */ GIM_Try, /*On fail goto*//*Label 285*/ GIMT_Encode4(5075), // Rule ID 72 //
     /* 5059 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule70Enabled),
     /* 5062 */   // MIs[0] root
     /* 5062 */   // No operand predicates
     /* 5062 */   // MIs[0] int
     /* 5062 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5066 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5070 */   // MIs[1] imm
     /* 5070 */   // No operand predicates
     /* 5070 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5072 */   // Combiner Rule #70: integer_of_truncate
     /* 5072 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner26),
     /* 5075 */ // Label 285: @5075
     /* 5075 */ GIM_Try, /*On fail goto*//*Label 286*/ GIMT_Encode4(5086), // Rule ID 387 //
     /* 5080 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule236Enabled),
     /* 5083 */   // MIs[0] dst
     /* 5083 */   // No operand predicates
     /* 5083 */   // MIs[0] src
     /* 5083 */   // No operand predicates
     /* 5083 */   // Combiner Rule #236: trunc_ssats
     /* 5083 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner152),
     /* 5086 */ // Label 286: @5086
     /* 5086 */ GIM_Try, /*On fail goto*//*Label 287*/ GIMT_Encode4(5097), // Rule ID 388 //
     /* 5091 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule237Enabled),
     /* 5094 */   // MIs[0] dst
     /* 5094 */   // No operand predicates
     /* 5094 */   // MIs[0] src
     /* 5094 */   // No operand predicates
     /* 5094 */   // Combiner Rule #237: trunc_ssatu
     /* 5094 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner153),
     /* 5097 */ // Label 287: @5097
     /* 5097 */ GIM_Reject,
     /* 5098 */ // Label 30: @5098
     /* 5098 */ GIM_Try, /*On fail goto*//*Label 288*/ GIMT_Encode4(5130), // Rule ID 390 //
     /* 5103 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule239Enabled),
     /* 5106 */   // MIs[0] dst
     /* 5106 */   // No operand predicates
     /* 5106 */   // MIs[0] src
     /* 5106 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5110 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FPTOUI),
     /* 5114 */   // MIs[1] x
     /* 5114 */   // No operand predicates
     /* 5114 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner14),
     /* 5118 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5120 */   // Combiner Rule #239: truncusatu_to_fptouisat
     /* 5120 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FPTOUI_SAT),
     /* 5123 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 5125 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 5129 */   GIR_EraseRootFromParent_Done,
     /* 5130 */ // Label 288: @5130
     /* 5130 */ GIM_Reject,
     /* 5131 */ // Label 31: @5131
     /* 5131 */ GIM_Try, /*On fail goto*//*Label 289*/ GIMT_Encode4(5142), // Rule ID 278 //
     /* 5136 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule187Enabled),
     /* 5139 */   // Combiner Rule #187: constant_fold_cast_op; wip_match_opcode 'G_SEXT'
     /* 5139 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner106),
     /* 5142 */ // Label 289: @5142
     /* 5142 */ GIM_Try, /*On fail goto*//*Label 290*/ GIMT_Encode4(5163), // Rule ID 57 //
     /* 5147 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule55Enabled),
     /* 5150 */   // MIs[0] root
     /* 5150 */   // No operand predicates
     /* 5150 */   // MIs[0] second
     /* 5150 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5154 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 5158 */   // MIs[1] src
     /* 5158 */   // No operand predicates
     /* 5158 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5160 */   // Combiner Rule #55: sext_of_anyext
     /* 5160 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 5163 */ // Label 290: @5163
     /* 5163 */ GIM_Try, /*On fail goto*//*Label 291*/ GIMT_Encode4(5184), // Rule ID 56 //
     /* 5168 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule54Enabled),
     /* 5171 */   // MIs[0] root
     /* 5171 */   // No operand predicates
     /* 5171 */   // MIs[0] second
     /* 5171 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5175 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 5179 */   // MIs[1] src
     /* 5179 */   // No operand predicates
     /* 5179 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5181 */   // Combiner Rule #54: sext_of_sext
     /* 5181 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 5184 */ // Label 291: @5184
     /* 5184 */ GIM_Try, /*On fail goto*//*Label 292*/ GIMT_Encode4(5205), // Rule ID 366 //
     /* 5189 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule217Enabled),
     /* 5192 */   // MIs[0] root
     /* 5192 */   // No operand predicates
     /* 5192 */   // MIs[0] src
     /* 5192 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5196 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_TRUNC),
     /* 5200 */   // MIs[1] x
     /* 5200 */   // No operand predicates
     /* 5200 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5202 */   // Combiner Rule #217: sext_trunc
     /* 5202 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner133),
     /* 5205 */ // Label 292: @5205
     /* 5205 */ GIM_Reject,
     /* 5206 */ // Label 32: @5206
     /* 5206 */ GIM_Try, /*On fail goto*//*Label 293*/ GIMT_Encode4(5217), // Rule ID 170 //
     /* 5211 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule126Enabled),
     /* 5214 */   // Combiner Rule #126: sext_inreg_of_load; wip_match_opcode 'G_SEXT_INREG'
     /* 5214 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner65),
     /* 5217 */ // Label 293: @5217
     /* 5217 */ GIM_Try, /*On fail goto*//*Label 294*/ GIMT_Encode4(5228), // Rule ID 178 //
     /* 5222 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule134Enabled),
     /* 5225 */   // Combiner Rule #134: redundant_sext_inreg; wip_match_opcode 'G_SEXT_INREG'
     /* 5225 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner72),
     /* 5228 */ // Label 294: @5228
     /* 5228 */ GIM_Try, /*On fail goto*//*Label 295*/ GIMT_Encode4(5239), // Rule ID 247 //
     /* 5233 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule180Enabled),
     /* 5236 */   // Combiner Rule #180: bitfield_extract_from_sext_inreg; wip_match_opcode 'G_SEXT_INREG'
     /* 5236 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner99),
     /* 5239 */ // Label 295: @5239
     /* 5239 */ GIM_Try, /*On fail goto*//*Label 296*/ GIMT_Encode4(5260), // Rule ID 61 //
     /* 5244 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule59Enabled),
     /* 5247 */   // MIs[0] dst
     /* 5247 */   // No operand predicates
     /* 5247 */   // MIs[0] x
     /* 5247 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5251 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT_INREG),
     /* 5255 */   // MIs[1] src
     /* 5255 */   // No operand predicates
     /* 5255 */   // MIs[1] a
     /* 5255 */   // No operand predicates
     /* 5255 */   // MIs[0] b
     /* 5255 */   // No operand predicates
     /* 5255 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5257 */   // Combiner Rule #59: sext_inreg_of_sext_inreg
     /* 5257 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner22),
     /* 5260 */ // Label 296: @5260
     /* 5260 */ GIM_Try, /*On fail goto*//*Label 297*/ GIMT_Encode4(5271), // Rule ID 182 //
     /* 5265 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule138Enabled),
     /* 5268 */   // MIs[0] dst
     /* 5268 */   // No operand predicates
     /* 5268 */   // MIs[0] src
     /* 5268 */   // No operand predicates
     /* 5268 */   // MIs[0] imm
     /* 5268 */   // No operand predicates
     /* 5268 */   // Combiner Rule #138: sext_inreg_to_zext_inreg
     /* 5268 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner76),
     /* 5271 */ // Label 297: @5271
     /* 5271 */ GIM_Reject,
     /* 5272 */ // Label 33: @5272
     /* 5272 */ GIM_Try, /*On fail goto*//*Label 298*/ GIMT_Encode4(5283), // Rule ID 181 //
     /* 5277 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule137Enabled),
     /* 5280 */   // Combiner Rule #137: zext_trunc_fold; wip_match_opcode 'G_ZEXT'
     /* 5280 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner75),
     /* 5283 */ // Label 298: @5283
     /* 5283 */ GIM_Try, /*On fail goto*//*Label 299*/ GIMT_Encode4(5294), // Rule ID 277 //
     /* 5288 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule187Enabled),
     /* 5291 */   // Combiner Rule #187: constant_fold_cast_op; wip_match_opcode 'G_ZEXT'
     /* 5291 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner106),
     /* 5294 */ // Label 299: @5294
     /* 5294 */ GIM_Try, /*On fail goto*//*Label 300*/ GIMT_Encode4(5315), // Rule ID 62 //
     /* 5299 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule60Enabled),
     /* 5302 */   // MIs[0] root
     /* 5302 */   // No operand predicates
     /* 5302 */   // MIs[0] select
     /* 5302 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5306 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SELECT),
     /* 5310 */   // MIs[1] cond
     /* 5310 */   // No operand predicates
     /* 5310 */   // MIs[1] true
     /* 5310 */   // No operand predicates
     /* 5310 */   // MIs[1] false
     /* 5310 */   // No operand predicates
     /* 5310 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5312 */   // Combiner Rule #60: select_of_zext
     /* 5312 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 5315 */ // Label 300: @5315
     /* 5315 */ GIM_Try, /*On fail goto*//*Label 301*/ GIMT_Encode4(5336), // Rule ID 55 //
     /* 5320 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule53Enabled),
     /* 5323 */   // MIs[0] root
     /* 5323 */   // No operand predicates
     /* 5323 */   // MIs[0] second
     /* 5323 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5327 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 5331 */   // MIs[1] src
     /* 5331 */   // No operand predicates
     /* 5331 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5333 */   // Combiner Rule #53: zext_of_anyext
     /* 5333 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 5336 */ // Label 301: @5336
     /* 5336 */ GIM_Try, /*On fail goto*//*Label 302*/ GIMT_Encode4(5363), // Rule ID 367 //
     /* 5341 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule218Enabled),
     /* 5344 */   // MIs[0] root
     /* 5344 */   // No operand predicates
     /* 5344 */   // MIs[0] src
     /* 5344 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5348 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_TRUNC),
     /* 5352 */   GIM_MIFlags, /*MI*/1, GIMT_Encode4(MachineInstr::NoUWrap),
     /* 5358 */   // MIs[1] x
     /* 5358 */   // No operand predicates
     /* 5358 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5360 */   // Combiner Rule #218: zext_trunc
     /* 5360 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner134),
     /* 5363 */ // Label 302: @5363
     /* 5363 */ GIM_Try, /*On fail goto*//*Label 303*/ GIMT_Encode4(5384), // Rule ID 54 //
     /* 5368 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule52Enabled),
     /* 5371 */   // MIs[0] root
     /* 5371 */   // No operand predicates
     /* 5371 */   // MIs[0] second
     /* 5371 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5375 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 5379 */   // MIs[1] src
     /* 5379 */   // No operand predicates
     /* 5379 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5381 */   // Combiner Rule #52: zext_of_zext
     /* 5381 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 5384 */ // Label 303: @5384
     /* 5384 */ GIM_Try, /*On fail goto*//*Label 304*/ GIMT_Encode4(5401), // Rule ID 368 //
     /* 5389 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule219Enabled),
     /* 5392 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NonNeg),
     /* 5398 */   // MIs[0] root
     /* 5398 */   // No operand predicates
     /* 5398 */   // MIs[0] x
     /* 5398 */   // No operand predicates
     /* 5398 */   // Combiner Rule #219: nneg_zext
     /* 5398 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner135),
     /* 5401 */ // Label 304: @5401
     /* 5401 */ GIM_Reject,
     /* 5402 */ // Label 34: @5402
     /* 5402 */ GIM_Try, /*On fail goto*//*Label 305*/ GIMT_Encode4(5413), // Rule ID 86 //
     /* 5407 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule80Enabled),
     /* 5410 */   // Combiner Rule #80: binop_left_undef_to_zero; wip_match_opcode 'G_SHL'
     /* 5410 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner36),
     /* 5413 */ // Label 305: @5413
     /* 5413 */ GIM_Try, /*On fail goto*//*Label 306*/ GIMT_Encode4(5424), // Rule ID 89 //
     /* 5418 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule81Enabled),
     /* 5421 */   // Combiner Rule #81: binop_right_undef_to_undef; wip_match_opcode 'G_SHL'
     /* 5421 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner37),
     /* 5424 */ // Label 306: @5424
     /* 5424 */ GIM_Try, /*On fail goto*//*Label 307*/ GIMT_Encode4(5435), // Rule ID 218 //
     /* 5429 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 5432 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_SHL'
     /* 5432 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 5435 */ // Label 307: @5435
     /* 5435 */ GIM_Try, /*On fail goto*//*Label 308*/ GIMT_Encode4(5446), // Rule ID 223 //
     /* 5440 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 5443 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_SHL'
     /* 5443 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 5446 */ // Label 308: @5446
     /* 5446 */ GIM_Try, /*On fail goto*//*Label 309*/ GIMT_Encode4(5457), // Rule ID 246 //
     /* 5451 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule179Enabled),
     /* 5454 */   // Combiner Rule #179: commute_shift; wip_match_opcode 'G_SHL'
     /* 5454 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner98),
     /* 5457 */ // Label 309: @5457
     /* 5457 */ GIM_Try, /*On fail goto*//*Label 310*/ GIMT_Encode4(5468), // Rule ID 260 //
     /* 5462 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 5465 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SHL'
     /* 5465 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 5468 */ // Label 310: @5468
     /* 5468 */ GIM_Try, /*On fail goto*//*Label 311*/ GIMT_Encode4(5479), // Rule ID 309 //
     /* 5473 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 5476 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SHL'
     /* 5476 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 5479 */ // Label 311: @5479
     /* 5479 */ GIM_Try, /*On fail goto*//*Label 312*/ GIMT_Encode4(5514), // Rule ID 47 //
     /* 5484 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule45Enabled),
     /* 5487 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NoSWrap),
     /* 5493 */   // MIs[0] root
     /* 5493 */   // No operand predicates
     /* 5493 */   // MIs[0] left
     /* 5493 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5497 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 5501 */   // MIs[1] imm
     /* 5501 */   // No operand predicates
     /* 5501 */   // MIs[0] x
     /* 5501 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 5505 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5509 */   // MIs[2] imm1
     /* 5509 */   // No operand predicates
     /* 5509 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5511 */   // Combiner Rule #45: shl_of_vscale
     /* 5511 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner17),
     /* 5514 */ // Label 312: @5514
     /* 5514 */ GIM_Try, /*On fail goto*//*Label 313*/ GIMT_Encode4(5554), // Rule ID 124 //
     /* 5519 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 5522 */   // MIs[0] dst
     /* 5522 */   // No operand predicates
     /* 5522 */   // MIs[0] zero
     /* 5522 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5526 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5530 */   // MIs[1] Operand 1
     /* 5530 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 5541 */   // MIs[0] rhs
     /* 5541 */   // No operand predicates
     /* 5541 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5546 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5548 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[0]]
     /* 5548 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5553 */   GIR_EraseRootFromParent_Done,
     /* 5554 */ // Label 313: @5554
     /* 5554 */ GIM_Try, /*On fail goto*//*Label 314*/ GIMT_Encode4(5577), // Rule ID 114 //
     /* 5559 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 5562 */   // MIs[0] dst
     /* 5562 */   // No operand predicates
     /* 5562 */   // MIs[0] lhs
     /* 5562 */   // No operand predicates
     /* 5562 */   // MIs[0] Operand 2
     /* 5562 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 5566 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5571 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[4]]
     /* 5571 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5576 */   GIR_EraseRootFromParent_Done,
     /* 5577 */ // Label 314: @5577
     /* 5577 */ GIM_Try, /*On fail goto*//*Label 315*/ GIMT_Encode4(5588), // Rule ID 155 //
     /* 5582 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule113Enabled),
     /* 5585 */   // MIs[0] root
     /* 5585 */   // No operand predicates
     /* 5585 */   // MIs[0] mi.shifted
     /* 5585 */   // No operand predicates
     /* 5585 */   // MIs[0] mi.amt
     /* 5585 */   // No operand predicates
     /* 5585 */   // Combiner Rule #113: shifts_too_big @ [mi[0]]
     /* 5585 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner55),
     /* 5588 */ // Label 315: @5588
     /* 5588 */ GIM_Try, /*On fail goto*//*Label 316*/ GIMT_Encode4(5599), // Rule ID 171 //
     /* 5593 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule127Enabled),
     /* 5596 */   // MIs[0] dst
     /* 5596 */   // No operand predicates
     /* 5596 */   // MIs[0] src0
     /* 5596 */   // No operand predicates
     /* 5596 */   // MIs[0] src1
     /* 5596 */   // No operand predicates
     /* 5596 */   // Combiner Rule #127: reduce_shl_of_extend
     /* 5596 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner66),
     /* 5599 */ // Label 316: @5599
     /* 5599 */ GIM_Reject,
     /* 5600 */ // Label 35: @5600
     /* 5600 */ GIM_Try, /*On fail goto*//*Label 317*/ GIMT_Encode4(5611), // Rule ID 91 //
     /* 5605 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule81Enabled),
     /* 5608 */   // Combiner Rule #81: binop_right_undef_to_undef; wip_match_opcode 'G_LSHR'
     /* 5608 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner37),
     /* 5611 */ // Label 317: @5611
     /* 5611 */ GIM_Try, /*On fail goto*//*Label 318*/ GIMT_Encode4(5622), // Rule ID 220 //
     /* 5616 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 5619 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_LSHR'
     /* 5619 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 5622 */ // Label 318: @5622
     /* 5622 */ GIM_Try, /*On fail goto*//*Label 319*/ GIMT_Encode4(5633), // Rule ID 225 //
     /* 5627 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 5630 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_LSHR'
     /* 5630 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 5633 */ // Label 319: @5633
     /* 5633 */ GIM_Try, /*On fail goto*//*Label 320*/ GIMT_Encode4(5644), // Rule ID 250 //
     /* 5638 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule182Enabled),
     /* 5641 */   // Combiner Rule #182: bitfield_extract_from_shr; wip_match_opcode 'G_LSHR'
     /* 5641 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner101),
     /* 5644 */ // Label 320: @5644
     /* 5644 */ GIM_Try, /*On fail goto*//*Label 321*/ GIMT_Encode4(5655), // Rule ID 252 //
     /* 5649 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule183Enabled),
     /* 5652 */   // Combiner Rule #183: bitfield_extract_from_shr_and; wip_match_opcode 'G_LSHR'
     /* 5652 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner102),
     /* 5655 */ // Label 321: @5655
     /* 5655 */ GIM_Try, /*On fail goto*//*Label 322*/ GIMT_Encode4(5666), // Rule ID 257 //
     /* 5660 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 5663 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_LSHR'
     /* 5663 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 5666 */ // Label 322: @5666
     /* 5666 */ GIM_Try, /*On fail goto*//*Label 323*/ GIMT_Encode4(5677), // Rule ID 307 //
     /* 5671 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 5674 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_LSHR'
     /* 5674 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 5677 */ // Label 323: @5677
     /* 5677 */ GIM_Try, /*On fail goto*//*Label 324*/ GIMT_Encode4(5706), // Rule ID 391 //
     /* 5682 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule240Enabled),
     /* 5685 */   // MIs[0] dst
     /* 5685 */   // No operand predicates
     /* 5685 */   // MIs[0] d2
     /* 5685 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5689 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_TRUNC),
     /* 5693 */   // MIs[1] d1
     /* 5693 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 5697 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 5701 */   // MIs[2] x
     /* 5701 */   // No operand predicates
     /* 5701 */   // MIs[2] y
     /* 5701 */   // No operand predicates
     /* 5701 */   // MIs[0] z
     /* 5701 */   // No operand predicates
     /* 5701 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5703 */   // Combiner Rule #240: lshr_of_trunc_of_lshr
     /* 5703 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner154),
     /* 5706 */ // Label 324: @5706
     /* 5706 */ GIM_Try, /*On fail goto*//*Label 325*/ GIMT_Encode4(5746), // Rule ID 125 //
     /* 5711 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 5714 */   // MIs[0] dst
     /* 5714 */   // No operand predicates
     /* 5714 */   // MIs[0] zero
     /* 5714 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5718 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5722 */   // MIs[1] Operand 1
     /* 5722 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 5733 */   // MIs[0] rhs
     /* 5733 */   // No operand predicates
     /* 5733 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5738 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5740 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[1]]
     /* 5740 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5745 */   GIR_EraseRootFromParent_Done,
     /* 5746 */ // Label 325: @5746
     /* 5746 */ GIM_Try, /*On fail goto*//*Label 326*/ GIMT_Encode4(5769), // Rule ID 116 //
     /* 5751 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 5754 */   // MIs[0] dst
     /* 5754 */   // No operand predicates
     /* 5754 */   // MIs[0] lhs
     /* 5754 */   // No operand predicates
     /* 5754 */   // MIs[0] Operand 2
     /* 5754 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 5758 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5763 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[6]]
     /* 5763 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5768 */   GIR_EraseRootFromParent_Done,
     /* 5769 */ // Label 326: @5769
     /* 5769 */ GIM_Try, /*On fail goto*//*Label 327*/ GIMT_Encode4(5780), // Rule ID 157 //
     /* 5774 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule113Enabled),
     /* 5777 */   // MIs[0] root
     /* 5777 */   // No operand predicates
     /* 5777 */   // MIs[0] mi.shifted
     /* 5777 */   // No operand predicates
     /* 5777 */   // MIs[0] mi.amt
     /* 5777 */   // No operand predicates
     /* 5777 */   // Combiner Rule #113: shifts_too_big @ [mi[2]]
     /* 5777 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner55),
     /* 5780 */ // Label 327: @5780
     /* 5780 */ GIM_Reject,
     /* 5781 */ // Label 36: @5781
     /* 5781 */ GIM_Try, /*On fail goto*//*Label 328*/ GIMT_Encode4(5792), // Rule ID 90 //
     /* 5786 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule81Enabled),
     /* 5789 */   // Combiner Rule #81: binop_right_undef_to_undef; wip_match_opcode 'G_ASHR'
     /* 5789 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner37),
     /* 5792 */ // Label 328: @5792
     /* 5792 */ GIM_Try, /*On fail goto*//*Label 329*/ GIMT_Encode4(5803), // Rule ID 168 //
     /* 5797 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule124Enabled),
     /* 5800 */   // Combiner Rule #124: shl_ashr_to_sext_inreg; wip_match_opcode 'G_ASHR'
     /* 5800 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner64),
     /* 5803 */ // Label 329: @5803
     /* 5803 */ GIM_Try, /*On fail goto*//*Label 330*/ GIMT_Encode4(5814), // Rule ID 219 //
     /* 5808 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 5811 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_ASHR'
     /* 5811 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 5814 */ // Label 330: @5814
     /* 5814 */ GIM_Try, /*On fail goto*//*Label 331*/ GIMT_Encode4(5825), // Rule ID 224 //
     /* 5819 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 5822 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_ASHR'
     /* 5822 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 5825 */ // Label 331: @5825
     /* 5825 */ GIM_Try, /*On fail goto*//*Label 332*/ GIMT_Encode4(5836), // Rule ID 249 //
     /* 5830 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule182Enabled),
     /* 5833 */   // Combiner Rule #182: bitfield_extract_from_shr; wip_match_opcode 'G_ASHR'
     /* 5833 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner101),
     /* 5836 */ // Label 332: @5836
     /* 5836 */ GIM_Try, /*On fail goto*//*Label 333*/ GIMT_Encode4(5847), // Rule ID 251 //
     /* 5841 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule183Enabled),
     /* 5844 */   // Combiner Rule #183: bitfield_extract_from_shr_and; wip_match_opcode 'G_ASHR'
     /* 5844 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner102),
     /* 5847 */ // Label 333: @5847
     /* 5847 */ GIM_Try, /*On fail goto*//*Label 334*/ GIMT_Encode4(5858), // Rule ID 256 //
     /* 5852 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 5855 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_ASHR'
     /* 5855 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 5858 */ // Label 334: @5858
     /* 5858 */ GIM_Try, /*On fail goto*//*Label 335*/ GIMT_Encode4(5869), // Rule ID 308 //
     /* 5863 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 5866 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_ASHR'
     /* 5866 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 5869 */ // Label 335: @5869
     /* 5869 */ GIM_Try, /*On fail goto*//*Label 336*/ GIMT_Encode4(5909), // Rule ID 126 //
     /* 5874 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 5877 */   // MIs[0] dst
     /* 5877 */   // No operand predicates
     /* 5877 */   // MIs[0] zero
     /* 5877 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5881 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5885 */   // MIs[1] Operand 1
     /* 5885 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 5896 */   // MIs[0] rhs
     /* 5896 */   // No operand predicates
     /* 5896 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5901 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5903 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[2]]
     /* 5903 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5908 */   GIR_EraseRootFromParent_Done,
     /* 5909 */ // Label 336: @5909
     /* 5909 */ GIM_Try, /*On fail goto*//*Label 337*/ GIMT_Encode4(5932), // Rule ID 115 //
     /* 5914 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 5917 */   // MIs[0] dst
     /* 5917 */   // No operand predicates
     /* 5917 */   // MIs[0] lhs
     /* 5917 */   // No operand predicates
     /* 5917 */   // MIs[0] Operand 2
     /* 5917 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 5921 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5926 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[5]]
     /* 5926 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5931 */   GIR_EraseRootFromParent_Done,
     /* 5932 */ // Label 337: @5932
     /* 5932 */ GIM_Try, /*On fail goto*//*Label 338*/ GIMT_Encode4(5943), // Rule ID 156 //
     /* 5937 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule113Enabled),
     /* 5940 */   // MIs[0] root
     /* 5940 */   // No operand predicates
     /* 5940 */   // MIs[0] mi.shifted
     /* 5940 */   // No operand predicates
     /* 5940 */   // MIs[0] mi.amt
     /* 5940 */   // No operand predicates
     /* 5940 */   // Combiner Rule #113: shifts_too_big @ [mi[1]]
     /* 5940 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner55),
     /* 5943 */ // Label 338: @5943
     /* 5943 */ GIM_Reject,
     /* 5944 */ // Label 37: @5944
     /* 5944 */ GIM_Try, /*On fail goto*//*Label 339*/ GIMT_Encode4(5955), // Rule ID 234 //
     /* 5949 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule171Enabled),
     /* 5952 */   // Combiner Rule #171: funnel_shift_to_rotate; wip_match_opcode 'G_FSHL'
     /* 5952 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner96),
     /* 5955 */ // Label 339: @5955
     /* 5955 */ GIM_Try, /*On fail goto*//*Label 340*/ GIMT_Encode4(5966), // Rule ID 238 //
     /* 5960 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule174Enabled),
     /* 5963 */   // Combiner Rule #174: funnel_shift_overshift; wip_match_opcode 'G_FSHL'
     /* 5963 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner97),
     /* 5966 */ // Label 340: @5966
     /* 5966 */ GIM_Try, /*On fail goto*//*Label 341*/ GIMT_Encode4(5986), // Rule ID 237 //
     /* 5971 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule173Enabled),
     /* 5974 */   // MIs[0] x
     /* 5974 */   // No operand predicates
     /* 5974 */   // MIs[0] y
     /* 5974 */   // No operand predicates
     /* 5974 */   // MIs[0] z
     /* 5974 */   // No operand predicates
     /* 5974 */   // MIs[0] Operand 3
     /* 5974 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/3, 0,
     /* 5978 */   // Combiner Rule #173: funnel_shift_left_zero
     /* 5978 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 5981 */   GIR_RootToRootCopy, /*OpIdx*/0, // x
     /* 5983 */   GIR_RootToRootCopy, /*OpIdx*/1, // y
     /* 5985 */   GIR_EraseRootFromParent_Done,
     /* 5986 */ // Label 341: @5986
     /* 5986 */ GIM_Reject,
     /* 5987 */ // Label 38: @5987
     /* 5987 */ GIM_Try, /*On fail goto*//*Label 342*/ GIMT_Encode4(5998), // Rule ID 235 //
     /* 5992 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule171Enabled),
     /* 5995 */   // Combiner Rule #171: funnel_shift_to_rotate; wip_match_opcode 'G_FSHR'
     /* 5995 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner96),
     /* 5998 */ // Label 342: @5998
     /* 5998 */ GIM_Try, /*On fail goto*//*Label 343*/ GIMT_Encode4(6009), // Rule ID 239 //
     /* 6003 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule174Enabled),
     /* 6006 */   // Combiner Rule #174: funnel_shift_overshift; wip_match_opcode 'G_FSHR'
     /* 6006 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner97),
     /* 6009 */ // Label 343: @6009
     /* 6009 */ GIM_Try, /*On fail goto*//*Label 344*/ GIMT_Encode4(6029), // Rule ID 236 //
     /* 6014 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule172Enabled),
     /* 6017 */   // MIs[0] x
     /* 6017 */   // No operand predicates
     /* 6017 */   // MIs[0] y
     /* 6017 */   // No operand predicates
     /* 6017 */   // MIs[0] z
     /* 6017 */   // No operand predicates
     /* 6017 */   // MIs[0] Operand 3
     /* 6017 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/3, 0,
     /* 6021 */   // Combiner Rule #172: funnel_shift_right_zero
     /* 6021 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 6024 */   GIR_RootToRootCopy, /*OpIdx*/0, // x
     /* 6026 */   GIR_RootToRootCopy, /*OpIdx*/2, // z
     /* 6028 */   GIR_EraseRootFromParent_Done,
     /* 6029 */ // Label 344: @6029
     /* 6029 */ GIM_Reject,
     /* 6030 */ // Label 39: @6030
     /* 6030 */ GIM_Try, /*On fail goto*//*Label 345*/ GIMT_Encode4(6053), // Rule ID 119 //
     /* 6035 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 6038 */   // MIs[0] dst
     /* 6038 */   // No operand predicates
     /* 6038 */   // MIs[0] lhs
     /* 6038 */   // No operand predicates
     /* 6038 */   // MIs[0] Operand 2
     /* 6038 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 6042 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6047 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[9]]
     /* 6047 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6052 */   GIR_EraseRootFromParent_Done,
     /* 6053 */ // Label 345: @6053
     /* 6053 */ GIM_Reject,
     /* 6054 */ // Label 40: @6054
     /* 6054 */ GIM_Try, /*On fail goto*//*Label 346*/ GIMT_Encode4(6077), // Rule ID 118 //
     /* 6059 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 6062 */   // MIs[0] dst
     /* 6062 */   // No operand predicates
     /* 6062 */   // MIs[0] lhs
     /* 6062 */   // No operand predicates
     /* 6062 */   // MIs[0] Operand 2
     /* 6062 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 6066 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6071 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[8]]
     /* 6071 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6076 */   GIR_EraseRootFromParent_Done,
     /* 6077 */ // Label 346: @6077
     /* 6077 */ GIM_Reject,
     /* 6078 */ // Label 41: @6078
     /* 6078 */ GIM_Try, /*On fail goto*//*Label 347*/ GIMT_Encode4(6089), // Rule ID 163 //
     /* 6083 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule119Enabled),
     /* 6086 */   // Combiner Rule #119: icmp_to_true_false_known_bits; wip_match_opcode 'G_ICMP'
     /* 6086 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner61),
     /* 6089 */ // Label 347: @6089
     /* 6089 */ GIM_Try, /*On fail goto*//*Label 348*/ GIMT_Encode4(6100), // Rule ID 164 //
     /* 6094 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule120Enabled),
     /* 6097 */   // Combiner Rule #120: icmp_to_lhs_known_bits; wip_match_opcode 'G_ICMP'
     /* 6097 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner62),
     /* 6100 */ // Label 348: @6100
     /* 6100 */ GIM_Try, /*On fail goto*//*Label 349*/ GIMT_Encode4(6111), // Rule ID 167 //
     /* 6105 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule123Enabled),
     /* 6108 */   // Combiner Rule #123: redundant_binop_in_equality; wip_match_opcode 'G_ICMP'
     /* 6108 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner63),
     /* 6111 */ // Label 349: @6111
     /* 6111 */ GIM_Try, /*On fail goto*//*Label 350*/ GIMT_Encode4(6122), // Rule ID 161 //
     /* 6116 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule117Enabled),
     /* 6119 */   // MIs[0] root
     /* 6119 */   // No operand predicates
     /* 6119 */   // MIs[0] pred
     /* 6119 */   // No operand predicates
     /* 6119 */   // MIs[0] lhs
     /* 6119 */   // No operand predicates
     /* 6119 */   // MIs[0] rhs
     /* 6119 */   // No operand predicates
     /* 6119 */   // Combiner Rule #117: canonicalize_icmp
     /* 6119 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner59),
     /* 6122 */ // Label 350: @6122
     /* 6122 */ GIM_Reject,
     /* 6123 */ // Label 42: @6123
     /* 6123 */ GIM_Try, /*On fail goto*//*Label 351*/ GIMT_Encode4(6134), // Rule ID 162 //
     /* 6128 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule118Enabled),
     /* 6131 */   // MIs[0] root
     /* 6131 */   // No operand predicates
     /* 6131 */   // MIs[0] pred
     /* 6131 */   // No operand predicates
     /* 6131 */   // MIs[0] lhs
     /* 6131 */   // No operand predicates
     /* 6131 */   // MIs[0] rhs
     /* 6131 */   // No operand predicates
     /* 6131 */   // Combiner Rule #118: canonicalize_fcmp
     /* 6131 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner60),
     /* 6134 */ // Label 351: @6134
     /* 6134 */ GIM_Reject,
     /* 6135 */ // Label 43: @6135
     /* 6135 */ GIM_Try, /*On fail goto*//*Label 352*/ GIMT_Encode4(6146), // Rule ID 109 //
     /* 6140 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule89Enabled),
     /* 6143 */   // Combiner Rule #89: select_same_val; wip_match_opcode 'G_SELECT'
     /* 6143 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner44),
     /* 6146 */ // Label 352: @6146
     /* 6146 */ GIM_Try, /*On fail goto*//*Label 353*/ GIMT_Encode4(6157), // Rule ID 174 //
     /* 6151 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule130Enabled),
     /* 6154 */   // Combiner Rule #130: select_constant_cmp; wip_match_opcode 'G_SELECT'
     /* 6154 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner68),
     /* 6157 */ // Label 353: @6157
     /* 6157 */ GIM_Try, /*On fail goto*//*Label 354*/ GIMT_Encode4(6168), // Rule ID 176 //
     /* 6162 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule132Enabled),
     /* 6165 */   // Combiner Rule #132: match_selects; wip_match_opcode 'G_SELECT'
     /* 6165 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner70),
     /* 6168 */ // Label 354: @6168
     /* 6168 */ GIM_Try, /*On fail goto*//*Label 355*/ GIMT_Encode4(6179), // Rule ID 331 //
     /* 6173 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule209Enabled),
     /* 6176 */   // Combiner Rule #209: select_to_minmax; wip_match_opcode 'G_SELECT'
     /* 6176 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner125),
     /* 6179 */ // Label 355: @6179
     /* 6179 */ GIM_Try, /*On fail goto*//*Label 356*/ GIMT_Encode4(6200), // Rule ID 175 //
     /* 6184 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule131Enabled),
     /* 6187 */   // MIs[0] root
     /* 6187 */   // No operand predicates
     /* 6187 */   // MIs[0] tst
     /* 6187 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 6191 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 6195 */   // MIs[1] tst1
     /* 6195 */   // No operand predicates
     /* 6195 */   // MIs[1] a
     /* 6195 */   // No operand predicates
     /* 6195 */   // MIs[1] b
     /* 6195 */   // No operand predicates
     /* 6195 */   // MIs[0] x
     /* 6195 */   // No operand predicates
     /* 6195 */   // MIs[0] y
     /* 6195 */   // No operand predicates
     /* 6195 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 6197 */   // Combiner Rule #131: select_to_iminmax
     /* 6197 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 6200 */ // Label 356: @6200
     /* 6200 */ GIM_Try, /*On fail goto*//*Label 357*/ GIMT_Encode4(6229), // Rule ID 173 //
     /* 6205 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule129Enabled),
     /* 6208 */   // MIs[0] dst
     /* 6208 */   // No operand predicates
     /* 6208 */   // MIs[0] undef
     /* 6208 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 6212 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 6216 */   // MIs[0] x
     /* 6216 */   // No operand predicates
     /* 6216 */   // MIs[0] y
     /* 6216 */   // No operand predicates
     /* 6216 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/3,
     /* 6221 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 6223 */   // Combiner Rule #129: select_undef_cmp
     /* 6223 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/3,
     /* 6228 */   GIR_EraseRootFromParent_Done,
     /* 6229 */ // Label 357: @6229
     /* 6229 */ GIM_Reject,
     /* 6230 */ // Label 44: @6230
     /* 6230 */ GIM_Try, /*On fail goto*//*Label 358*/ GIMT_Encode4(6241), // Rule ID 342 //
     /* 6235 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6238 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UADDO'
     /* 6238 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6241 */ // Label 358: @6241
     /* 6241 */ GIM_Try, /*On fail goto*//*Label 359*/ GIMT_Encode4(6252), // Rule ID 384 //
     /* 6246 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule234Enabled),
     /* 6249 */   // Combiner Rule #234: match_addos; wip_match_opcode 'G_UADDO'
     /* 6249 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner150),
     /* 6252 */ // Label 359: @6252
     /* 6252 */ GIM_Reject,
     /* 6253 */ // Label 45: @6253
     /* 6253 */ GIM_Try, /*On fail goto*//*Label 360*/ GIMT_Encode4(6264), // Rule ID 207 //
     /* 6258 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 6261 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_UADDE'
     /* 6261 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 6264 */ // Label 360: @6264
     /* 6264 */ GIM_Reject,
     /* 6265 */ // Label 46: @6265
     /* 6265 */ GIM_Try, /*On fail goto*//*Label 361*/ GIMT_Encode4(6276), // Rule ID 386 //
     /* 6270 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule235Enabled),
     /* 6273 */   // Combiner Rule #235: match_subo_no_overflow; wip_match_opcode 'G_USUBO'
     /* 6273 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner151),
     /* 6276 */ // Label 361: @6276
     /* 6276 */ GIM_Reject,
     /* 6277 */ // Label 47: @6277
     /* 6277 */ GIM_Try, /*On fail goto*//*Label 362*/ GIMT_Encode4(6288), // Rule ID 209 //
     /* 6282 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 6285 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_USUBE'
     /* 6285 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 6288 */ // Label 362: @6288
     /* 6288 */ GIM_Reject,
     /* 6289 */ // Label 48: @6289
     /* 6289 */ GIM_Try, /*On fail goto*//*Label 363*/ GIMT_Encode4(6300), // Rule ID 343 //
     /* 6294 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6297 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SADDO'
     /* 6297 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6300 */ // Label 363: @6300
     /* 6300 */ GIM_Try, /*On fail goto*//*Label 364*/ GIMT_Encode4(6311), // Rule ID 383 //
     /* 6305 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule234Enabled),
     /* 6308 */   // Combiner Rule #234: match_addos; wip_match_opcode 'G_SADDO'
     /* 6308 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner150),
     /* 6311 */ // Label 364: @6311
     /* 6311 */ GIM_Reject,
     /* 6312 */ // Label 49: @6312
     /* 6312 */ GIM_Try, /*On fail goto*//*Label 365*/ GIMT_Encode4(6323), // Rule ID 208 //
     /* 6317 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 6320 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_SADDE'
     /* 6320 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 6323 */ // Label 365: @6323
     /* 6323 */ GIM_Reject,
     /* 6324 */ // Label 50: @6324
     /* 6324 */ GIM_Try, /*On fail goto*//*Label 366*/ GIMT_Encode4(6335), // Rule ID 385 //
     /* 6329 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule235Enabled),
     /* 6332 */   // Combiner Rule #235: match_subo_no_overflow; wip_match_opcode 'G_SSUBO'
     /* 6332 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner151),
     /* 6335 */ // Label 366: @6335
     /* 6335 */ GIM_Reject,
     /* 6336 */ // Label 51: @6336
     /* 6336 */ GIM_Try, /*On fail goto*//*Label 367*/ GIMT_Encode4(6347), // Rule ID 210 //
     /* 6341 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 6344 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_SSUBE'
     /* 6344 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 6347 */ // Label 367: @6347
     /* 6347 */ GIM_Reject,
     /* 6348 */ // Label 52: @6348
     /* 6348 */ GIM_Try, /*On fail goto*//*Label 368*/ GIMT_Encode4(6359), // Rule ID 203 //
     /* 6353 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule159Enabled),
     /* 6356 */   // Combiner Rule #159: mulo_by_2; wip_match_opcode 'G_UMULO'
     /* 6356 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner84),
     /* 6359 */ // Label 368: @6359
     /* 6359 */ GIM_Try, /*On fail goto*//*Label 369*/ GIMT_Encode4(6370), // Rule ID 205 //
     /* 6364 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule160Enabled),
     /* 6367 */   // Combiner Rule #160: mulo_by_0; wip_match_opcode 'G_UMULO'
     /* 6367 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner85),
     /* 6370 */ // Label 369: @6370
     /* 6370 */ GIM_Try, /*On fail goto*//*Label 370*/ GIMT_Encode4(6381), // Rule ID 344 //
     /* 6375 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6378 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULO'
     /* 6378 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6381 */ // Label 370: @6381
     /* 6381 */ GIM_Reject,
     /* 6382 */ // Label 53: @6382
     /* 6382 */ GIM_Try, /*On fail goto*//*Label 371*/ GIMT_Encode4(6393), // Rule ID 204 //
     /* 6387 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule159Enabled),
     /* 6390 */   // Combiner Rule #159: mulo_by_2; wip_match_opcode 'G_SMULO'
     /* 6390 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner84),
     /* 6393 */ // Label 371: @6393
     /* 6393 */ GIM_Try, /*On fail goto*//*Label 372*/ GIMT_Encode4(6404), // Rule ID 206 //
     /* 6398 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule160Enabled),
     /* 6401 */   // Combiner Rule #160: mulo_by_0; wip_match_opcode 'G_SMULO'
     /* 6401 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner85),
     /* 6404 */ // Label 372: @6404
     /* 6404 */ GIM_Try, /*On fail goto*//*Label 373*/ GIMT_Encode4(6415), // Rule ID 345 //
     /* 6409 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6412 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULO'
     /* 6412 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6415 */ // Label 373: @6415
     /* 6415 */ GIM_Reject,
     /* 6416 */ // Label 54: @6416
     /* 6416 */ GIM_Try, /*On fail goto*//*Label 374*/ GIMT_Encode4(6427), // Rule ID 281 //
     /* 6421 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule189Enabled),
     /* 6424 */   // Combiner Rule #189: mulh_to_lshr; wip_match_opcode 'G_UMULH'
     /* 6424 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner107),
     /* 6427 */ // Label 374: @6427
     /* 6427 */ GIM_Try, /*On fail goto*//*Label 375*/ GIMT_Encode4(6438), // Rule ID 346 //
     /* 6432 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6435 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULH'
     /* 6435 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6438 */ // Label 375: @6438
     /* 6438 */ GIM_Reject,
     /* 6439 */ // Label 55: @6439
     /* 6439 */ GIM_Try, /*On fail goto*//*Label 376*/ GIMT_Encode4(6450), // Rule ID 347 //
     /* 6444 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6447 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULH'
     /* 6447 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6450 */ // Label 376: @6450
     /* 6450 */ GIM_Reject,
     /* 6451 */ // Label 56: @6451
     /* 6451 */ GIM_Try, /*On fail goto*//*Label 377*/ GIMT_Encode4(6462), // Rule ID 348 //
     /* 6456 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6459 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UADDSAT'
     /* 6459 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6462 */ // Label 377: @6462
     /* 6462 */ GIM_Reject,
     /* 6463 */ // Label 57: @6463
     /* 6463 */ GIM_Try, /*On fail goto*//*Label 378*/ GIMT_Encode4(6474), // Rule ID 349 //
     /* 6468 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6471 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SADDSAT'
     /* 6471 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6474 */ // Label 378: @6474
     /* 6474 */ GIM_Reject,
     /* 6475 */ // Label 58: @6475
     /* 6475 */ GIM_Try, /*On fail goto*//*Label 379*/ GIMT_Encode4(6486), // Rule ID 222 //
     /* 6480 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 6483 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_USHLSAT'
     /* 6483 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 6486 */ // Label 379: @6486
     /* 6486 */ GIM_Try, /*On fail goto*//*Label 380*/ GIMT_Encode4(6497), // Rule ID 226 //
     /* 6491 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 6494 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_USHLSAT'
     /* 6494 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 6497 */ // Label 380: @6497
     /* 6497 */ GIM_Reject,
     /* 6498 */ // Label 59: @6498
     /* 6498 */ GIM_Try, /*On fail goto*//*Label 381*/ GIMT_Encode4(6509), // Rule ID 221 //
     /* 6503 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 6506 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_SSHLSAT'
     /* 6506 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 6509 */ // Label 381: @6509
     /* 6509 */ GIM_Try, /*On fail goto*//*Label 382*/ GIMT_Encode4(6520), // Rule ID 227 //
     /* 6514 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 6517 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_SSHLSAT'
     /* 6517 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 6520 */ // Label 382: @6520
     /* 6520 */ GIM_Reject,
     /* 6521 */ // Label 60: @6521
     /* 6521 */ GIM_Try, /*On fail goto*//*Label 383*/ GIMT_Encode4(6532), // Rule ID 350 //
     /* 6526 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6529 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULFIX'
     /* 6529 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6532 */ // Label 383: @6532
     /* 6532 */ GIM_Reject,
     /* 6533 */ // Label 61: @6533
     /* 6533 */ GIM_Try, /*On fail goto*//*Label 384*/ GIMT_Encode4(6544), // Rule ID 351 //
     /* 6538 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6541 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULFIX'
     /* 6541 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6544 */ // Label 384: @6544
     /* 6544 */ GIM_Reject,
     /* 6545 */ // Label 62: @6545
     /* 6545 */ GIM_Try, /*On fail goto*//*Label 385*/ GIMT_Encode4(6556), // Rule ID 352 //
     /* 6550 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6553 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULFIXSAT'
     /* 6553 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6556 */ // Label 385: @6556
     /* 6556 */ GIM_Reject,
     /* 6557 */ // Label 63: @6557
     /* 6557 */ GIM_Try, /*On fail goto*//*Label 386*/ GIMT_Encode4(6568), // Rule ID 353 //
     /* 6562 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6565 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULFIXSAT'
     /* 6565 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6568 */ // Label 386: @6568
     /* 6568 */ GIM_Reject,
     /* 6569 */ // Label 64: @6569
     /* 6569 */ GIM_Try, /*On fail goto*//*Label 387*/ GIMT_Encode4(6580), // Rule ID 271 //
     /* 6574 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 6577 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FADD'
     /* 6577 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 6580 */ // Label 387: @6580
     /* 6580 */ GIM_Try, /*On fail goto*//*Label 388*/ GIMT_Encode4(6591), // Rule ID 282 //
     /* 6585 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 6588 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FADD'
     /* 6588 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 6591 */ // Label 388: @6591
     /* 6591 */ GIM_Try, /*On fail goto*//*Label 389*/ GIMT_Encode4(6602), // Rule ID 289 //
     /* 6596 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule192Enabled),
     /* 6599 */   // Combiner Rule #192: combine_fadd_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 6599 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner110),
     /* 6602 */ // Label 389: @6602
     /* 6602 */ GIM_Try, /*On fail goto*//*Label 390*/ GIMT_Encode4(6613), // Rule ID 290 //
     /* 6607 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule193Enabled),
     /* 6610 */   // Combiner Rule #193: combine_fadd_fpext_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 6610 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner111),
     /* 6613 */ // Label 390: @6613
     /* 6613 */ GIM_Try, /*On fail goto*//*Label 391*/ GIMT_Encode4(6624), // Rule ID 291 //
     /* 6618 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule194Enabled),
     /* 6621 */   // Combiner Rule #194: combine_fadd_fma_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 6621 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner112),
     /* 6624 */ // Label 391: @6624
     /* 6624 */ GIM_Try, /*On fail goto*//*Label 392*/ GIMT_Encode4(6635), // Rule ID 292 //
     /* 6629 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule195Enabled),
     /* 6632 */   // Combiner Rule #195: combine_fadd_fpext_fma_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 6632 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner113),
     /* 6635 */ // Label 392: @6635
     /* 6635 */ GIM_Try, /*On fail goto*//*Label 393*/ GIMT_Encode4(6646), // Rule ID 315 //
     /* 6640 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 6643 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FADD'
     /* 6643 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 6646 */ // Label 393: @6646
     /* 6646 */ GIM_Try, /*On fail goto*//*Label 394*/ GIMT_Encode4(6657), // Rule ID 354 //
     /* 6651 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 6654 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FADD'
     /* 6654 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 6657 */ // Label 394: @6657
     /* 6657 */ GIM_Try, /*On fail goto*//*Label 395*/ GIMT_Encode4(6680), // Rule ID 147 //
     /* 6662 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule107Enabled),
     /* 6665 */   // MIs[0] dst
     /* 6665 */   // No operand predicates
     /* 6665 */   // MIs[0] x
     /* 6665 */   // No operand predicates
     /* 6665 */   // MIs[0] y
     /* 6665 */   // No operand predicates
     /* 6665 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner5),
     /* 6669 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6674 */   // Combiner Rule #107: right_identity_neg_zero_fp
     /* 6674 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6679 */   GIR_EraseRootFromParent_Done,
     /* 6680 */ // Label 395: @6680
     /* 6680 */ GIM_Try, /*On fail goto*//*Label 396*/ GIMT_Encode4(6709), // Rule ID 148 //
     /* 6685 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule108Enabled),
     /* 6688 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::FmNsz),
     /* 6694 */   // MIs[0] dst
     /* 6694 */   // No operand predicates
     /* 6694 */   // MIs[0] x
     /* 6694 */   // No operand predicates
     /* 6694 */   // MIs[0] y
     /* 6694 */   // No operand predicates
     /* 6694 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner6),
     /* 6698 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6703 */   // Combiner Rule #108: right_identity_neg_zero_fp_nsz
     /* 6703 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6708 */   GIR_EraseRootFromParent_Done,
     /* 6709 */ // Label 396: @6709
     /* 6709 */ GIM_Reject,
     /* 6710 */ // Label 65: @6710
     /* 6710 */ GIM_Try, /*On fail goto*//*Label 397*/ GIMT_Encode4(6721), // Rule ID 272 //
     /* 6715 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 6718 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FSUB'
     /* 6718 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 6721 */ // Label 397: @6721
     /* 6721 */ GIM_Try, /*On fail goto*//*Label 398*/ GIMT_Encode4(6732), // Rule ID 283 //
     /* 6726 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 6729 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FSUB'
     /* 6729 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 6732 */ // Label 398: @6732
     /* 6732 */ GIM_Try, /*On fail goto*//*Label 399*/ GIMT_Encode4(6743), // Rule ID 293 //
     /* 6737 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule196Enabled),
     /* 6740 */   // Combiner Rule #196: combine_fsub_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 6740 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner114),
     /* 6743 */ // Label 399: @6743
     /* 6743 */ GIM_Try, /*On fail goto*//*Label 400*/ GIMT_Encode4(6754), // Rule ID 294 //
     /* 6748 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule197Enabled),
     /* 6751 */   // Combiner Rule #197: combine_fsub_fneg_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 6751 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner115),
     /* 6754 */ // Label 400: @6754
     /* 6754 */ GIM_Try, /*On fail goto*//*Label 401*/ GIMT_Encode4(6765), // Rule ID 295 //
     /* 6759 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule198Enabled),
     /* 6762 */   // Combiner Rule #198: combine_fsub_fpext_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 6762 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner116),
     /* 6765 */ // Label 401: @6765
     /* 6765 */ GIM_Try, /*On fail goto*//*Label 402*/ GIMT_Encode4(6776), // Rule ID 296 //
     /* 6770 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule199Enabled),
     /* 6773 */   // Combiner Rule #199: combine_fsub_fpext_fneg_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 6773 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner117),
     /* 6776 */ // Label 402: @6776
     /* 6776 */ GIM_Try, /*On fail goto*//*Label 403*/ GIMT_Encode4(6787), // Rule ID 316 //
     /* 6781 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 6784 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FSUB'
     /* 6784 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 6787 */ // Label 403: @6787
     /* 6787 */ GIM_Try, /*On fail goto*//*Label 404*/ GIMT_Encode4(6798), // Rule ID 332 //
     /* 6792 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule210Enabled),
     /* 6795 */   // Combiner Rule #210: fsub_to_fneg; wip_match_opcode 'G_FSUB'
     /* 6795 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner126),
     /* 6798 */ // Label 404: @6798
     /* 6798 */ GIM_Reject,
     /* 6799 */ // Label 66: @6799
     /* 6799 */ GIM_Try, /*On fail goto*//*Label 405*/ GIMT_Encode4(6810), // Rule ID 273 //
     /* 6804 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 6807 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FMUL'
     /* 6807 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 6810 */ // Label 405: @6810
     /* 6810 */ GIM_Try, /*On fail goto*//*Label 406*/ GIMT_Encode4(6821), // Rule ID 284 //
     /* 6815 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 6818 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FMUL'
     /* 6818 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 6821 */ // Label 406: @6821
     /* 6821 */ GIM_Try, /*On fail goto*//*Label 407*/ GIMT_Encode4(6832), // Rule ID 314 //
     /* 6826 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 6829 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMUL'
     /* 6829 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 6832 */ // Label 407: @6832
     /* 6832 */ GIM_Try, /*On fail goto*//*Label 408*/ GIMT_Encode4(6843), // Rule ID 355 //
     /* 6837 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 6840 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMUL'
     /* 6840 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 6843 */ // Label 408: @6843
     /* 6843 */ GIM_Try, /*On fail goto*//*Label 409*/ GIMT_Encode4(6866), // Rule ID 138 //
     /* 6848 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule100Enabled),
     /* 6851 */   // MIs[0] dst
     /* 6851 */   // No operand predicates
     /* 6851 */   // MIs[0] x
     /* 6851 */   // No operand predicates
     /* 6851 */   // MIs[0] y
     /* 6851 */   // No operand predicates
     /* 6851 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner4),
     /* 6855 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6860 */   // Combiner Rule #100: right_identity_one_fp
     /* 6860 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6865 */   GIR_EraseRootFromParent_Done,
     /* 6866 */ // Label 409: @6866
     /* 6866 */ GIM_Try, /*On fail goto*//*Label 410*/ GIMT_Encode4(6886), // Rule ID 149 //
     /* 6871 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule109Enabled),
     /* 6874 */   // MIs[0] dst
     /* 6874 */   // No operand predicates
     /* 6874 */   // MIs[0] x
     /* 6874 */   // No operand predicates
     /* 6874 */   // MIs[0] y
     /* 6874 */   // No operand predicates
     /* 6874 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner7),
     /* 6878 */   // Combiner Rule #109: right_identity_neg_one_fp
     /* 6878 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 6881 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 6883 */   GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 6885 */   GIR_EraseRootFromParent_Done,
     /* 6886 */ // Label 410: @6886
     /* 6886 */ GIM_Reject,
     /* 6887 */ // Label 67: @6887
     /* 6887 */ GIM_Try, /*On fail goto*//*Label 411*/ GIMT_Encode4(6898), // Rule ID 276 //
     /* 6892 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule186Enabled),
     /* 6895 */   // Combiner Rule #186: constant_fold_fma; wip_match_opcode 'G_FMA'
     /* 6895 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner105),
     /* 6898 */ // Label 411: @6898
     /* 6898 */ GIM_Try, /*On fail goto*//*Label 412*/ GIMT_Encode4(6909), // Rule ID 287 //
     /* 6903 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 6906 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FMA'
     /* 6906 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 6909 */ // Label 412: @6909
     /* 6909 */ GIM_Reject,
     /* 6910 */ // Label 68: @6910
     /* 6910 */ GIM_Try, /*On fail goto*//*Label 413*/ GIMT_Encode4(6921), // Rule ID 275 //
     /* 6915 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule186Enabled),
     /* 6918 */   // Combiner Rule #186: constant_fold_fma; wip_match_opcode 'G_FMAD'
     /* 6918 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner105),
     /* 6921 */ // Label 413: @6921
     /* 6921 */ GIM_Try, /*On fail goto*//*Label 414*/ GIMT_Encode4(6932), // Rule ID 286 //
     /* 6926 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 6929 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FMAD'
     /* 6929 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 6932 */ // Label 414: @6932
     /* 6932 */ GIM_Reject,
     /* 6933 */ // Label 69: @6933
     /* 6933 */ GIM_Try, /*On fail goto*//*Label 415*/ GIMT_Encode4(6944), // Rule ID 274 //
     /* 6938 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 6941 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FDIV'
     /* 6941 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 6944 */ // Label 415: @6944
     /* 6944 */ GIM_Try, /*On fail goto*//*Label 416*/ GIMT_Encode4(6955), // Rule ID 285 //
     /* 6949 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 6952 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FDIV'
     /* 6952 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 6955 */ // Label 416: @6955
     /* 6955 */ GIM_Try, /*On fail goto*//*Label 417*/ GIMT_Encode4(6966), // Rule ID 317 //
     /* 6960 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 6963 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FDIV'
     /* 6963 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 6966 */ // Label 417: @6966
     /* 6966 */ GIM_Try, /*On fail goto*//*Label 418*/ GIMT_Encode4(6977), // Rule ID 329 //
     /* 6971 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule207Enabled),
     /* 6974 */   // MIs[0] dst
     /* 6974 */   // No operand predicates
     /* 6974 */   // MIs[0] src1
     /* 6974 */   // No operand predicates
     /* 6974 */   // MIs[0] src2
     /* 6974 */   // No operand predicates
     /* 6974 */   // Combiner Rule #207: fdiv_repeated_divison
     /* 6974 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner123),
     /* 6977 */ // Label 418: @6977
     /* 6977 */ GIM_Reject,
     /* 6978 */ // Label 70: @6978
     /* 6978 */ GIM_Try, /*On fail goto*//*Label 419*/ GIMT_Encode4(6989), // Rule ID 318 //
     /* 6983 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 6986 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FREM'
     /* 6986 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 6989 */ // Label 419: @6989
     /* 6989 */ GIM_Reject,
     /* 6990 */ // Label 71: @6990
     /* 6990 */ GIM_Try, /*On fail goto*//*Label 420*/ GIMT_Encode4(7011), // Rule ID 215 //
     /* 6995 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule163Enabled),
     /* 6998 */   // MIs[0] dst
     /* 6998 */   // No operand predicates
     /* 6998 */   // MIs[0] float
     /* 6998 */   // No operand predicates
     /* 6998 */   // MIs[0] int
     /* 6998 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 7002 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 7006 */   // MIs[1] imm
     /* 7006 */   // No operand predicates
     /* 7006 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7008 */   // Combiner Rule #163: expand_const_fpowi
     /* 7008 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner88),
     /* 7011 */ // Label 420: @7011
     /* 7011 */ GIM_Reject,
     /* 7012 */ // Label 72: @7012
     /* 7012 */ GIM_Try, /*On fail goto*//*Label 421*/ GIMT_Encode4(7033), // Rule ID 189 //
     /* 7017 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule145Enabled),
     /* 7020 */   // MIs[0] dst
     /* 7020 */   // No operand predicates
     /* 7020 */   // MIs[0] src0
     /* 7020 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7024 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 7028 */   // MIs[1] cst
     /* 7028 */   // No operand predicates
     /* 7028 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7030 */   // Combiner Rule #145: constant_fold_flog2
     /* 7030 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 7033 */ // Label 421: @7033
     /* 7033 */ GIM_Reject,
     /* 7034 */ // Label 73: @7034
     /* 7034 */ GIM_Try, /*On fail goto*//*Label 422*/ GIMT_Encode4(7055), // Rule ID 186 //
     /* 7039 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule142Enabled),
     /* 7042 */   // MIs[0] dst
     /* 7042 */   // No operand predicates
     /* 7042 */   // MIs[0] src0
     /* 7042 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7046 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 7050 */   // MIs[1] cst
     /* 7050 */   // No operand predicates
     /* 7050 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7052 */   // Combiner Rule #142: constant_fold_fneg
     /* 7052 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 7055 */ // Label 422: @7055
     /* 7055 */ GIM_Try, /*On fail goto*//*Label 423*/ GIMT_Encode4(7084), // Rule ID 136 //
     /* 7060 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule98Enabled),
     /* 7063 */   // MIs[0] dst
     /* 7063 */   // No operand predicates
     /* 7063 */   // MIs[0] t
     /* 7063 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7067 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 7071 */   // MIs[1] src
     /* 7071 */   // No operand predicates
     /* 7071 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 7076 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7078 */   // Combiner Rule #98: fneg_fneg_fold
     /* 7078 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 7083 */   GIR_EraseRootFromParent_Done,
     /* 7084 */ // Label 423: @7084
     /* 7084 */ GIM_Reject,
     /* 7085 */ // Label 74: @7085
     /* 7085 */ GIM_Try, /*On fail goto*//*Label 424*/ GIMT_Encode4(7106), // Rule ID 191 //
     /* 7090 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule147Enabled),
     /* 7093 */   // MIs[0] dst
     /* 7093 */   // No operand predicates
     /* 7093 */   // MIs[0] src0
     /* 7093 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7097 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 7101 */   // MIs[1] cst
     /* 7101 */   // No operand predicates
     /* 7101 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7103 */   // Combiner Rule #147: constant_fold_fpext
     /* 7103 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 7106 */ // Label 424: @7106
     /* 7106 */ GIM_Reject,
     /* 7107 */ // Label 75: @7107
     /* 7107 */ GIM_Try, /*On fail goto*//*Label 425*/ GIMT_Encode4(7128), // Rule ID 190 //
     /* 7112 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule146Enabled),
     /* 7115 */   // MIs[0] dst
     /* 7115 */   // No operand predicates
     /* 7115 */   // MIs[0] src0
     /* 7115 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7119 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 7123 */   // MIs[1] cst
     /* 7123 */   // No operand predicates
     /* 7123 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7125 */   // Combiner Rule #146: constant_fold_fptrunc
     /* 7125 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 7128 */ // Label 425: @7128
     /* 7128 */ GIM_Try, /*On fail goto*//*Label 426*/ GIMT_Encode4(7149), // Rule ID 146 //
     /* 7133 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule106Enabled),
     /* 7136 */   // MIs[0] dst
     /* 7136 */   // No operand predicates
     /* 7136 */   // MIs[0] src1
     /* 7136 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7140 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FPEXT),
     /* 7144 */   // MIs[1] src0
     /* 7144 */   // No operand predicates
     /* 7144 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7146 */   // Combiner Rule #106: fptrunc_fpext_fold
     /* 7146 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner51),
     /* 7149 */ // Label 426: @7149
     /* 7149 */ GIM_Reject,
     /* 7150 */ // Label 76: @7150
     /* 7150 */ GIM_Try, /*On fail goto*//*Label 427*/ GIMT_Encode4(7171), // Rule ID 98 //
     /* 7155 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 7158 */   // MIs[0] dst
     /* 7158 */   // No operand predicates
     /* 7158 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 7158 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7162 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 7166 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7168 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[5]]
     /* 7168 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 7171 */ // Label 427: @7171
     /* 7171 */ GIM_Reject,
     /* 7172 */ // Label 77: @7172
     /* 7172 */ GIM_Try, /*On fail goto*//*Label 428*/ GIMT_Encode4(7193), // Rule ID 99 //
     /* 7177 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 7180 */   // MIs[0] dst
     /* 7180 */   // No operand predicates
     /* 7180 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 7180 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7184 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 7188 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7190 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[6]]
     /* 7190 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 7193 */ // Label 428: @7193
     /* 7193 */ GIM_Reject,
     /* 7194 */ // Label 78: @7194
     /* 7194 */ GIM_Try, /*On fail goto*//*Label 429*/ GIMT_Encode4(7205), // Rule ID 82 //
     /* 7199 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule77Enabled),
     /* 7202 */   // Combiner Rule #77: undef_to_fp_zero; wip_match_opcode 'G_SITOFP'
     /* 7202 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner33),
     /* 7205 */ // Label 429: @7205
     /* 7205 */ GIM_Try, /*On fail goto*//*Label 430*/ GIMT_Encode4(7220), // Rule ID 199 //
     /* 7210 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule155Enabled),
     /* 7213 */   // MIs[0] dst
     /* 7213 */   // No operand predicates
     /* 7213 */   // MIs[0] Operand 1
     /* 7213 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 7217 */   // Combiner Rule #155: itof_const_zero_fold_si
     /* 7217 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner81),
     /* 7220 */ // Label 430: @7220
     /* 7220 */ GIM_Reject,
     /* 7221 */ // Label 79: @7221
     /* 7221 */ GIM_Try, /*On fail goto*//*Label 431*/ GIMT_Encode4(7232), // Rule ID 81 //
     /* 7226 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule77Enabled),
     /* 7229 */   // Combiner Rule #77: undef_to_fp_zero; wip_match_opcode 'G_UITOFP'
     /* 7229 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner33),
     /* 7232 */ // Label 431: @7232
     /* 7232 */ GIM_Try, /*On fail goto*//*Label 432*/ GIMT_Encode4(7247), // Rule ID 200 //
     /* 7237 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule156Enabled),
     /* 7240 */   // MIs[0] dst
     /* 7240 */   // No operand predicates
     /* 7240 */   // MIs[0] Operand 1
     /* 7240 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 7244 */   // Combiner Rule #156: itof_const_zero_fold_ui
     /* 7244 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner81),
     /* 7247 */ // Label 432: @7247
     /* 7247 */ GIM_Reject,
     /* 7248 */ // Label 80: @7248
     /* 7248 */ GIM_Try, /*On fail goto*//*Label 433*/ GIMT_Encode4(7277), // Rule ID 25 //
     /* 7253 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 7256 */   // MIs[0] dst
     /* 7256 */   // No operand predicates
     /* 7256 */   // MIs[0] src
     /* 7256 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7260 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FABS),
     /* 7264 */   // MIs[1] __idempotent_prop_match_0.x
     /* 7264 */   // No operand predicates
     /* 7264 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7269 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7271 */   // Combiner Rule #24: idempotent_prop @ [__idempotent_prop_match_0[1]]
     /* 7271 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7276 */   GIR_EraseRootFromParent_Done,
     /* 7277 */ // Label 433: @7277
     /* 7277 */ GIM_Try, /*On fail goto*//*Label 434*/ GIMT_Encode4(7298), // Rule ID 187 //
     /* 7282 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule143Enabled),
     /* 7285 */   // MIs[0] dst
     /* 7285 */   // No operand predicates
     /* 7285 */   // MIs[0] src0
     /* 7285 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7289 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 7293 */   // MIs[1] cst
     /* 7293 */   // No operand predicates
     /* 7293 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7295 */   // Combiner Rule #143: constant_fold_fabs
     /* 7295 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 7298 */ // Label 434: @7298
     /* 7298 */ GIM_Try, /*On fail goto*//*Label 435*/ GIMT_Encode4(7326), // Rule ID 280 //
     /* 7303 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule188Enabled),
     /* 7306 */   // MIs[0] dst
     /* 7306 */   // No operand predicates
     /* 7306 */   // MIs[0] tmp
     /* 7306 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7310 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 7314 */   // MIs[1] x
     /* 7314 */   // No operand predicates
     /* 7314 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7316 */   // Combiner Rule #188: fabs_fneg_fold
     /* 7316 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FABS),
     /* 7319 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 7321 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 7325 */   GIR_EraseRootFromParent_Done,
     /* 7326 */ // Label 435: @7326
     /* 7326 */ GIM_Reject,
     /* 7327 */ // Label 81: @7327
     /* 7327 */ GIM_Try, /*On fail goto*//*Label 436*/ GIMT_Encode4(7356), // Rule ID 26 //
     /* 7332 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 7335 */   // MIs[0] dst
     /* 7335 */   // No operand predicates
     /* 7335 */   // MIs[0] src
     /* 7335 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7339 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCANONICALIZE),
     /* 7343 */   // MIs[1] __idempotent_prop_match_0.x
     /* 7343 */   // No operand predicates
     /* 7343 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7348 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7350 */   // Combiner Rule #24: idempotent_prop @ [__idempotent_prop_match_0[2]]
     /* 7350 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7355 */   GIR_EraseRootFromParent_Done,
     /* 7356 */ // Label 436: @7356
     /* 7356 */ GIM_Reject,
     /* 7357 */ // Label 82: @7357
     /* 7357 */ GIM_Try, /*On fail goto*//*Label 437*/ GIMT_Encode4(7368), // Rule ID 211 //
     /* 7362 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 7365 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMINNUM'
     /* 7365 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 7368 */ // Label 437: @7368
     /* 7368 */ GIM_Try, /*On fail goto*//*Label 438*/ GIMT_Encode4(7379), // Rule ID 319 //
     /* 7373 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7376 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMINNUM'
     /* 7376 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7379 */ // Label 438: @7379
     /* 7379 */ GIM_Try, /*On fail goto*//*Label 439*/ GIMT_Encode4(7390), // Rule ID 356 //
     /* 7384 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7387 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINNUM'
     /* 7387 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7390 */ // Label 439: @7390
     /* 7390 */ GIM_Reject,
     /* 7391 */ // Label 83: @7391
     /* 7391 */ GIM_Try, /*On fail goto*//*Label 440*/ GIMT_Encode4(7402), // Rule ID 212 //
     /* 7396 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 7399 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMAXNUM'
     /* 7399 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 7402 */ // Label 440: @7402
     /* 7402 */ GIM_Try, /*On fail goto*//*Label 441*/ GIMT_Encode4(7413), // Rule ID 320 //
     /* 7407 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7410 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMAXNUM'
     /* 7410 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7413 */ // Label 441: @7413
     /* 7413 */ GIM_Try, /*On fail goto*//*Label 442*/ GIMT_Encode4(7424), // Rule ID 357 //
     /* 7418 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7421 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXNUM'
     /* 7421 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7424 */ // Label 442: @7424
     /* 7424 */ GIM_Reject,
     /* 7425 */ // Label 84: @7425
     /* 7425 */ GIM_Try, /*On fail goto*//*Label 443*/ GIMT_Encode4(7436), // Rule ID 358 //
     /* 7430 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7433 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINNUM_IEEE'
     /* 7433 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7436 */ // Label 443: @7436
     /* 7436 */ GIM_Reject,
     /* 7437 */ // Label 85: @7437
     /* 7437 */ GIM_Try, /*On fail goto*//*Label 444*/ GIMT_Encode4(7448), // Rule ID 359 //
     /* 7442 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7445 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXNUM_IEEE'
     /* 7445 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7448 */ // Label 444: @7448
     /* 7448 */ GIM_Reject,
     /* 7449 */ // Label 86: @7449
     /* 7449 */ GIM_Try, /*On fail goto*//*Label 445*/ GIMT_Encode4(7460), // Rule ID 213 //
     /* 7454 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 7457 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMINIMUM'
     /* 7457 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 7460 */ // Label 445: @7460
     /* 7460 */ GIM_Try, /*On fail goto*//*Label 446*/ GIMT_Encode4(7471), // Rule ID 321 //
     /* 7465 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7468 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMINIMUM'
     /* 7468 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7471 */ // Label 446: @7471
     /* 7471 */ GIM_Try, /*On fail goto*//*Label 447*/ GIMT_Encode4(7482), // Rule ID 360 //
     /* 7476 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7479 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINIMUM'
     /* 7479 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7482 */ // Label 447: @7482
     /* 7482 */ GIM_Reject,
     /* 7483 */ // Label 87: @7483
     /* 7483 */ GIM_Try, /*On fail goto*//*Label 448*/ GIMT_Encode4(7494), // Rule ID 214 //
     /* 7488 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 7491 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMAXIMUM'
     /* 7491 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 7494 */ // Label 448: @7494
     /* 7494 */ GIM_Try, /*On fail goto*//*Label 449*/ GIMT_Encode4(7505), // Rule ID 322 //
     /* 7499 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7502 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMAXIMUM'
     /* 7502 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7505 */ // Label 449: @7505
     /* 7505 */ GIM_Try, /*On fail goto*//*Label 450*/ GIMT_Encode4(7516), // Rule ID 361 //
     /* 7510 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7513 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXIMUM'
     /* 7513 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7516 */ // Label 450: @7516
     /* 7516 */ GIM_Reject,
     /* 7517 */ // Label 88: @7517
     /* 7517 */ GIM_Try, /*On fail goto*//*Label 451*/ GIMT_Encode4(7528), // Rule ID 158 //
     /* 7522 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule114Enabled),
     /* 7525 */   // Combiner Rule #114: reassoc_ptradd; wip_match_opcode 'G_PTR_ADD'
     /* 7525 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner56),
     /* 7528 */ // Label 451: @7528
     /* 7528 */ GIM_Try, /*On fail goto*//*Label 452*/ GIMT_Encode4(7539), // Rule ID 160 //
     /* 7533 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule116Enabled),
     /* 7536 */   // Combiner Rule #116: ptr_add_immed_chain; wip_match_opcode 'G_PTR_ADD'
     /* 7536 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner58),
     /* 7539 */ // Label 452: @7539
     /* 7539 */ GIM_Try, /*On fail goto*//*Label 453*/ GIMT_Encode4(7550), // Rule ID 201 //
     /* 7544 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule157Enabled),
     /* 7547 */   // Combiner Rule #157: const_ptradd_to_i2p; wip_match_opcode 'G_PTR_ADD'
     /* 7547 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner82),
     /* 7550 */ // Label 453: @7550
     /* 7550 */ GIM_Try, /*On fail goto*//*Label 454*/ GIMT_Encode4(7561), // Rule ID 217 //
     /* 7555 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule165Enabled),
     /* 7558 */   // Combiner Rule #165: ptr_add_with_zero; wip_match_opcode 'G_PTR_ADD'
     /* 7558 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner90),
     /* 7561 */ // Label 454: @7561
     /* 7561 */ GIM_Try, /*On fail goto*//*Label 455*/ GIMT_Encode4(7572), // Rule ID 254 //
     /* 7566 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 7569 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_PTR_ADD'
     /* 7569 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 7572 */ // Label 455: @7572
     /* 7572 */ GIM_Try, /*On fail goto*//*Label 456*/ GIMT_Encode4(7583), // Rule ID 299 //
     /* 7577 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7580 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_PTR_ADD'
     /* 7580 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7583 */ // Label 456: @7583
     /* 7583 */ GIM_Try, /*On fail goto*//*Label 457*/ GIMT_Encode4(7606), // Rule ID 117 //
     /* 7588 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 7591 */   // MIs[0] dst
     /* 7591 */   // No operand predicates
     /* 7591 */   // MIs[0] lhs
     /* 7591 */   // No operand predicates
     /* 7591 */   // MIs[0] Operand 2
     /* 7591 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 7595 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7600 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[7]]
     /* 7600 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7605 */   GIR_EraseRootFromParent_Done,
     /* 7606 */ // Label 457: @7606
     /* 7606 */ GIM_Reject,
     /* 7607 */ // Label 89: @7607
     /* 7607 */ GIM_Try, /*On fail goto*//*Label 458*/ GIMT_Encode4(7618), // Rule ID 267 //
     /* 7612 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 7615 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SMIN'
     /* 7615 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 7618 */ // Label 458: @7618
     /* 7618 */ GIM_Try, /*On fail goto*//*Label 459*/ GIMT_Encode4(7629), // Rule ID 310 //
     /* 7623 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7626 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SMIN'
     /* 7626 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7629 */ // Label 459: @7629
     /* 7629 */ GIM_Try, /*On fail goto*//*Label 460*/ GIMT_Encode4(7640), // Rule ID 338 //
     /* 7634 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 7637 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMIN'
     /* 7637 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 7640 */ // Label 460: @7640
     /* 7640 */ GIM_Reject,
     /* 7641 */ // Label 90: @7641
     /* 7641 */ GIM_Try, /*On fail goto*//*Label 461*/ GIMT_Encode4(7652), // Rule ID 268 //
     /* 7646 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 7649 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SMAX'
     /* 7649 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 7652 */ // Label 461: @7652
     /* 7652 */ GIM_Try, /*On fail goto*//*Label 462*/ GIMT_Encode4(7663), // Rule ID 311 //
     /* 7657 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7660 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SMAX'
     /* 7660 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7663 */ // Label 462: @7663
     /* 7663 */ GIM_Try, /*On fail goto*//*Label 463*/ GIMT_Encode4(7674), // Rule ID 339 //
     /* 7668 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 7671 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMAX'
     /* 7671 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 7674 */ // Label 463: @7674
     /* 7674 */ GIM_Reject,
     /* 7675 */ // Label 91: @7675
     /* 7675 */ GIM_Try, /*On fail goto*//*Label 464*/ GIMT_Encode4(7686), // Rule ID 269 //
     /* 7680 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 7683 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_UMIN'
     /* 7683 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 7686 */ // Label 464: @7686
     /* 7686 */ GIM_Try, /*On fail goto*//*Label 465*/ GIMT_Encode4(7697), // Rule ID 312 //
     /* 7691 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7694 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_UMIN'
     /* 7694 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7697 */ // Label 465: @7697
     /* 7697 */ GIM_Try, /*On fail goto*//*Label 466*/ GIMT_Encode4(7708), // Rule ID 340 //
     /* 7702 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 7705 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMIN'
     /* 7705 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 7708 */ // Label 466: @7708
     /* 7708 */ GIM_Reject,
     /* 7709 */ // Label 92: @7709
     /* 7709 */ GIM_Try, /*On fail goto*//*Label 467*/ GIMT_Encode4(7720), // Rule ID 270 //
     /* 7714 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 7717 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_UMAX'
     /* 7717 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 7720 */ // Label 467: @7720
     /* 7720 */ GIM_Try, /*On fail goto*//*Label 468*/ GIMT_Encode4(7731), // Rule ID 313 //
     /* 7725 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7728 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_UMAX'
     /* 7728 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7731 */ // Label 468: @7731
     /* 7731 */ GIM_Try, /*On fail goto*//*Label 469*/ GIMT_Encode4(7742), // Rule ID 341 //
     /* 7736 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 7739 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMAX'
     /* 7739 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 7742 */ // Label 469: @7742
     /* 7742 */ GIM_Reject,
     /* 7743 */ // Label 93: @7743
     /* 7743 */ GIM_Try, /*On fail goto*//*Label 470*/ GIMT_Encode4(7754), // Rule ID 92 //
     /* 7748 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule82Enabled),
     /* 7751 */   // Combiner Rule #82: unary_undef_to_zero; wip_match_opcode 'G_ABS'
     /* 7751 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner36),
     /* 7754 */ // Label 470: @7754
     /* 7754 */ GIM_Reject,
     /* 7755 */ // Label 94: @7755
     /* 7755 */ GIM_Try, /*On fail goto*//*Label 471*/ GIMT_Encode4(7766), // Rule ID 185 //
     /* 7760 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule141Enabled),
     /* 7763 */   // Combiner Rule #141: opt_brcond_by_inverting_cond; wip_match_opcode 'G_BR'
     /* 7763 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner79),
     /* 7766 */ // Label 471: @7766
     /* 7766 */ GIM_Reject,
     /* 7767 */ // Label 95: @7767
     /* 7767 */ GIM_Try, /*On fail goto*//*Label 472*/ GIMT_Encode4(7778), // Rule ID 32 //
     /* 7772 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule30Enabled),
     /* 7775 */   // Combiner Rule #30: insert_vector_elt_oob; wip_match_opcode 'G_INSERT_VECTOR_ELT'
     /* 7775 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 7778 */ // Label 472: @7778
     /* 7778 */ GIM_Try, /*On fail goto*//*Label 473*/ GIMT_Encode4(7789), // Rule ID 73 //
     /* 7783 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule71Enabled),
     /* 7786 */   // Combiner Rule #71: combine_insert_vec_elts_build_vector; wip_match_opcode 'G_INSERT_VECTOR_ELT'
     /* 7786 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner27),
     /* 7789 */ // Label 473: @7789
     /* 7789 */ GIM_Try, /*On fail goto*//*Label 474*/ GIMT_Encode4(7800), // Rule ID 107 //
     /* 7794 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule88Enabled),
     /* 7797 */   // Combiner Rule #88: insert_extract_vec_elt_out_of_bounds; wip_match_opcode 'G_INSERT_VECTOR_ELT'
     /* 7797 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner43),
     /* 7800 */ // Label 474: @7800
     /* 7800 */ GIM_Try, /*On fail goto*//*Label 475*/ GIMT_Encode4(7839), // Rule ID 44 //
     /* 7805 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule42Enabled),
     /* 7808 */   // MIs[0] root
     /* 7808 */   // No operand predicates
     /* 7808 */   // MIs[0] src
     /* 7808 */   // No operand predicates
     /* 7808 */   // MIs[0] elt
     /* 7808 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 7812 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_EXTRACT_VECTOR_ELT),
     /* 7816 */   // MIs[1] src
     /* 7816 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/1, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 7821 */   // MIs[1] idx
     /* 7821 */   // No operand predicates
     /* 7821 */   // MIs[0] idx
     /* 7821 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/3, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 7826 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7831 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7833 */   // Combiner Rule #42: insert_vector_element_extract_vector_element
     /* 7833 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7838 */   GIR_EraseRootFromParent_Done,
     /* 7839 */ // Label 475: @7839
     /* 7839 */ GIM_Try, /*On fail goto*//*Label 476*/ GIMT_Encode4(7872), // Rule ID 30 //
     /* 7844 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule28Enabled),
     /* 7847 */   // MIs[0] root
     /* 7847 */   // No operand predicates
     /* 7847 */   // MIs[0] src
     /* 7847 */   // No operand predicates
     /* 7847 */   // MIs[0] elt
     /* 7847 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 7851 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 7855 */   // MIs[0] idx
     /* 7855 */   // No operand predicates
     /* 7855 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner2),
     /* 7859 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7864 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7866 */   // Combiner Rule #28: insert_vector_element_elt_undef
     /* 7866 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7871 */   GIR_EraseRootFromParent_Done,
     /* 7872 */ // Label 476: @7872
     /* 7872 */ GIM_Try, /*On fail goto*//*Label 477*/ GIMT_Encode4(7896), // Rule ID 29 //
     /* 7877 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule27Enabled),
     /* 7880 */   // MIs[0] root
     /* 7880 */   // No operand predicates
     /* 7880 */   // MIs[0] src
     /* 7880 */   // No operand predicates
     /* 7880 */   // MIs[0] elt
     /* 7880 */   // No operand predicates
     /* 7880 */   // MIs[0] idx
     /* 7880 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/3, // MIs[1]
     /* 7884 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 7888 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7890 */   // Combiner Rule #27: insert_vector_element_idx_undef
     /* 7890 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 7893 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 7895 */   GIR_EraseRootFromParent_Done,
     /* 7896 */ // Label 477: @7896
     /* 7896 */ GIM_Reject,
     /* 7897 */ // Label 96: @7897
     /* 7897 */ GIM_Try, /*On fail goto*//*Label 478*/ GIMT_Encode4(7908), // Rule ID 31 //
     /* 7902 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule29Enabled),
     /* 7905 */   // Combiner Rule #29: match_extract_of_element; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 7905 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner9),
     /* 7908 */ // Label 478: @7908
     /* 7908 */ GIM_Try, /*On fail goto*//*Label 479*/ GIMT_Encode4(7919), // Rule ID 74 //
     /* 7913 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule72Enabled),
     /* 7916 */   // Combiner Rule #72: extract_vec_elt_build_vec; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 7916 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner28),
     /* 7919 */ // Label 479: @7919
     /* 7919 */ GIM_Try, /*On fail goto*//*Label 480*/ GIMT_Encode4(7930), // Rule ID 80 //
     /* 7924 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule76Enabled),
     /* 7927 */   // Combiner Rule #76: combine_extracted_vector_load; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 7927 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner32),
     /* 7930 */ // Label 480: @7930
     /* 7930 */ GIM_Try, /*On fail goto*//*Label 481*/ GIMT_Encode4(7941), // Rule ID 108 //
     /* 7935 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule88Enabled),
     /* 7938 */   // Combiner Rule #88: insert_extract_vec_elt_out_of_bounds; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 7938 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner43),
     /* 7941 */ // Label 481: @7941
     /* 7941 */ GIM_Try, /*On fail goto*//*Label 482*/ GIMT_Encode4(7965), // Rule ID 42 //
     /* 7946 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule40Enabled),
     /* 7949 */   // MIs[0] root
     /* 7949 */   // No operand predicates
     /* 7949 */   // MIs[0] src
     /* 7949 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7953 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 7957 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/9,
     /* 7960 */   // MIs[1] x
     /* 7960 */   // No operand predicates
     /* 7960 */   // MIs[1] y
     /* 7960 */   // No operand predicates
     /* 7960 */   // MIs[1] z
     /* 7960 */   // No operand predicates
     /* 7960 */   // MIs[1] a
     /* 7960 */   // No operand predicates
     /* 7960 */   // MIs[1] b
     /* 7960 */   // No operand predicates
     /* 7960 */   // MIs[1] c
     /* 7960 */   // No operand predicates
     /* 7960 */   // MIs[1] d
     /* 7960 */   // No operand predicates
     /* 7960 */   // MIs[1] e
     /* 7960 */   // No operand predicates
     /* 7960 */   // MIs[0] idx
     /* 7960 */   // No operand predicates
     /* 7960 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7962 */   // Combiner Rule #40: extract_vector_element_build_vector_trunc8
     /* 7962 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 7965 */ // Label 482: @7965
     /* 7965 */ GIM_Try, /*On fail goto*//*Label 483*/ GIMT_Encode4(7989), // Rule ID 41 //
     /* 7970 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule39Enabled),
     /* 7973 */   // MIs[0] root
     /* 7973 */   // No operand predicates
     /* 7973 */   // MIs[0] src
     /* 7973 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7977 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 7981 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/8,
     /* 7984 */   // MIs[1] x
     /* 7984 */   // No operand predicates
     /* 7984 */   // MIs[1] y
     /* 7984 */   // No operand predicates
     /* 7984 */   // MIs[1] z
     /* 7984 */   // No operand predicates
     /* 7984 */   // MIs[1] a
     /* 7984 */   // No operand predicates
     /* 7984 */   // MIs[1] b
     /* 7984 */   // No operand predicates
     /* 7984 */   // MIs[1] c
     /* 7984 */   // No operand predicates
     /* 7984 */   // MIs[1] d
     /* 7984 */   // No operand predicates
     /* 7984 */   // MIs[0] idx
     /* 7984 */   // No operand predicates
     /* 7984 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7986 */   // Combiner Rule #39: extract_vector_element_build_vector_trunc7
     /* 7986 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 7989 */ // Label 483: @7989
     /* 7989 */ GIM_Try, /*On fail goto*//*Label 484*/ GIMT_Encode4(8013), // Rule ID 40 //
     /* 7994 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule38Enabled),
     /* 7997 */   // MIs[0] root
     /* 7997 */   // No operand predicates
     /* 7997 */   // MIs[0] src
     /* 7997 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8001 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8005 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/7,
     /* 8008 */   // MIs[1] x
     /* 8008 */   // No operand predicates
     /* 8008 */   // MIs[1] y
     /* 8008 */   // No operand predicates
     /* 8008 */   // MIs[1] z
     /* 8008 */   // No operand predicates
     /* 8008 */   // MIs[1] a
     /* 8008 */   // No operand predicates
     /* 8008 */   // MIs[1] b
     /* 8008 */   // No operand predicates
     /* 8008 */   // MIs[1] c
     /* 8008 */   // No operand predicates
     /* 8008 */   // MIs[0] idx
     /* 8008 */   // No operand predicates
     /* 8008 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8010 */   // Combiner Rule #38: extract_vector_element_build_vector_trunc6
     /* 8010 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8013 */ // Label 484: @8013
     /* 8013 */ GIM_Try, /*On fail goto*//*Label 485*/ GIMT_Encode4(8037), // Rule ID 39 //
     /* 8018 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule37Enabled),
     /* 8021 */   // MIs[0] root
     /* 8021 */   // No operand predicates
     /* 8021 */   // MIs[0] src
     /* 8021 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8025 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8029 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/6,
     /* 8032 */   // MIs[1] x
     /* 8032 */   // No operand predicates
     /* 8032 */   // MIs[1] y
     /* 8032 */   // No operand predicates
     /* 8032 */   // MIs[1] z
     /* 8032 */   // No operand predicates
     /* 8032 */   // MIs[1] a
     /* 8032 */   // No operand predicates
     /* 8032 */   // MIs[1] b
     /* 8032 */   // No operand predicates
     /* 8032 */   // MIs[0] idx
     /* 8032 */   // No operand predicates
     /* 8032 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8034 */   // Combiner Rule #37: extract_vector_element_build_vector_trunc5
     /* 8034 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8037 */ // Label 485: @8037
     /* 8037 */ GIM_Try, /*On fail goto*//*Label 486*/ GIMT_Encode4(8061), // Rule ID 38 //
     /* 8042 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule36Enabled),
     /* 8045 */   // MIs[0] root
     /* 8045 */   // No operand predicates
     /* 8045 */   // MIs[0] src
     /* 8045 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8049 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8053 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/5,
     /* 8056 */   // MIs[1] x
     /* 8056 */   // No operand predicates
     /* 8056 */   // MIs[1] y
     /* 8056 */   // No operand predicates
     /* 8056 */   // MIs[1] z
     /* 8056 */   // No operand predicates
     /* 8056 */   // MIs[1] a
     /* 8056 */   // No operand predicates
     /* 8056 */   // MIs[0] idx
     /* 8056 */   // No operand predicates
     /* 8056 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8058 */   // Combiner Rule #36: extract_vector_element_build_vector_trunc4
     /* 8058 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8061 */ // Label 486: @8061
     /* 8061 */ GIM_Try, /*On fail goto*//*Label 487*/ GIMT_Encode4(8085), // Rule ID 37 //
     /* 8066 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule35Enabled),
     /* 8069 */   // MIs[0] root
     /* 8069 */   // No operand predicates
     /* 8069 */   // MIs[0] src
     /* 8069 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8073 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8077 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/4,
     /* 8080 */   // MIs[1] x
     /* 8080 */   // No operand predicates
     /* 8080 */   // MIs[1] y
     /* 8080 */   // No operand predicates
     /* 8080 */   // MIs[1] z
     /* 8080 */   // No operand predicates
     /* 8080 */   // MIs[0] idx
     /* 8080 */   // No operand predicates
     /* 8080 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8082 */   // Combiner Rule #35: extract_vector_element_build_vector_trunc3
     /* 8082 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8085 */ // Label 487: @8085
     /* 8085 */ GIM_Try, /*On fail goto*//*Label 488*/ GIMT_Encode4(8119), // Rule ID 33 //
     /* 8090 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule31Enabled),
     /* 8093 */   // MIs[0] root
     /* 8093 */   // No operand predicates
     /* 8093 */   // MIs[0] src
     /* 8093 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8097 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INSERT_VECTOR_ELT),
     /* 8101 */   // MIs[1] x
     /* 8101 */   // No operand predicates
     /* 8101 */   // MIs[1] value
     /* 8101 */   // No operand predicates
     /* 8101 */   // MIs[1] idx
     /* 8101 */   // No operand predicates
     /* 8101 */   // MIs[0] idx
     /* 8101 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/3,
     /* 8106 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/2,
     /* 8111 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8113 */   // Combiner Rule #31: extract_vector_element_not_const
     /* 8113 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/2,
     /* 8118 */   GIR_EraseRootFromParent_Done,
     /* 8119 */ // Label 488: @8119
     /* 8119 */ GIM_Try, /*On fail goto*//*Label 489*/ GIMT_Encode4(8140), // Rule ID 34 //
     /* 8124 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule32Enabled),
     /* 8127 */   // MIs[0] root
     /* 8127 */   // No operand predicates
     /* 8127 */   // MIs[0] src
     /* 8127 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8131 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INSERT_VECTOR_ELT),
     /* 8135 */   // MIs[1] x
     /* 8135 */   // No operand predicates
     /* 8135 */   // MIs[1] value
     /* 8135 */   // No operand predicates
     /* 8135 */   // MIs[1] idx2
     /* 8135 */   // No operand predicates
     /* 8135 */   // MIs[0] idx1
     /* 8135 */   // No operand predicates
     /* 8135 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8137 */   // Combiner Rule #32: extract_vector_element_different_indices
     /* 8137 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner11),
     /* 8140 */ // Label 489: @8140
     /* 8140 */ GIM_Try, /*On fail goto*//*Label 490*/ GIMT_Encode4(8169), // Rule ID 43 //
     /* 8145 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule41Enabled),
     /* 8148 */   // MIs[0] root
     /* 8148 */   // No operand predicates
     /* 8148 */   // MIs[0] src
     /* 8148 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8152 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHUFFLE_VECTOR),
     /* 8156 */   // MIs[1] src1
     /* 8156 */   // No operand predicates
     /* 8156 */   // MIs[1] src2
     /* 8156 */   // No operand predicates
     /* 8156 */   // MIs[1] mask
     /* 8156 */   // No operand predicates
     /* 8156 */   // MIs[0] idx
     /* 8156 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 8160 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 8164 */   // MIs[2] imm
     /* 8164 */   // No operand predicates
     /* 8164 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 8166 */   // Combiner Rule #41: extract_vector_element_shuffle_vector
     /* 8166 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner14),
     /* 8169 */ // Label 490: @8169
     /* 8169 */ GIM_Try, /*On fail goto*//*Label 491*/ GIMT_Encode4(8193), // Rule ID 36 //
     /* 8174 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule34Enabled),
     /* 8177 */   // MIs[0] root
     /* 8177 */   // No operand predicates
     /* 8177 */   // MIs[0] src
     /* 8177 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8181 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8185 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/3,
     /* 8188 */   // MIs[1] x
     /* 8188 */   // No operand predicates
     /* 8188 */   // MIs[1] y
     /* 8188 */   // No operand predicates
     /* 8188 */   // MIs[0] idx
     /* 8188 */   // No operand predicates
     /* 8188 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8190 */   // Combiner Rule #34: extract_vector_element_build_vector_trunc2
     /* 8190 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8193 */ // Label 491: @8193
     /* 8193 */ GIM_Try, /*On fail goto*//*Label 492*/ GIMT_Encode4(8225), // Rule ID 35 //
     /* 8198 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule33Enabled),
     /* 8201 */   // MIs[0] root
     /* 8201 */   // No operand predicates
     /* 8201 */   // MIs[0] src
     /* 8201 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8205 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR),
     /* 8209 */   GIM_CheckNumOperandsGE, /*MI*/1, /*Expected*/2,
     /* 8212 */   // MIs[1] unused
     /* 8212 */   // No operand predicates
     /* 8212 */   // MIs[0] idx
     /* 8212 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 8216 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 8220 */   // MIs[2] imm
     /* 8220 */   // No operand predicates
     /* 8220 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 8222 */   // Combiner Rule #33: extract_vector_element_build_vector
     /* 8222 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner12),
     /* 8225 */ // Label 492: @8225
     /* 8225 */ GIM_Try, /*On fail goto*//*Label 493*/ GIMT_Encode4(8249), // Rule ID 27 //
     /* 8230 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule25Enabled),
     /* 8233 */   // MIs[0] root
     /* 8233 */   // No operand predicates
     /* 8233 */   // MIs[0] vector
     /* 8233 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8237 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8241 */   // MIs[0] idx
     /* 8241 */   // No operand predicates
     /* 8241 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8243 */   // Combiner Rule #25: match_extract_of_element_undef_vector
     /* 8243 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8246 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 8248 */   GIR_EraseRootFromParent_Done,
     /* 8249 */ // Label 493: @8249
     /* 8249 */ GIM_Try, /*On fail goto*//*Label 494*/ GIMT_Encode4(8273), // Rule ID 28 //
     /* 8254 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 8257 */   // MIs[0] root
     /* 8257 */   // No operand predicates
     /* 8257 */   // MIs[0] vector
     /* 8257 */   // No operand predicates
     /* 8257 */   // MIs[0] idx
     /* 8257 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 8261 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8265 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8267 */   // Combiner Rule #26: match_extract_of_element_undef_index
     /* 8267 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8270 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 8272 */   GIR_EraseRootFromParent_Done,
     /* 8273 */ // Label 494: @8273
     /* 8273 */ GIM_Reject,
     /* 8274 */ // Label 97: @8274
     /* 8274 */ GIM_Try, /*On fail goto*//*Label 495*/ GIMT_Encode4(8285), // Rule ID 103 //
     /* 8279 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule85Enabled),
     /* 8282 */   // Combiner Rule #85: propagate_undef_all_ops; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 8282 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner40),
     /* 8285 */ // Label 495: @8285
     /* 8285 */ GIM_Try, /*On fail goto*//*Label 496*/ GIMT_Encode4(8296), // Rule ID 105 //
     /* 8290 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule86Enabled),
     /* 8293 */   // Combiner Rule #86: propagate_undef_shuffle_mask; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 8293 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner41),
     /* 8296 */ // Label 496: @8296
     /* 8296 */ GIM_Try, /*On fail goto*//*Label 497*/ GIMT_Encode4(8307), // Rule ID 369 //
     /* 8301 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule220Enabled),
     /* 8304 */   // Combiner Rule #220: combine_shuffle_concat; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 8304 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner136),
     /* 8307 */ // Label 497: @8307
     /* 8307 */ GIM_Try, /*On fail goto*//*Label 498*/ GIMT_Encode4(8318), // Rule ID 371 //
     /* 8312 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule222Enabled),
     /* 8315 */   // Combiner Rule #222: combine_shuffle_disjoint_mask; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 8315 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner138),
     /* 8318 */ // Label 498: @8318
     /* 8318 */ GIM_Try, /*On fail goto*//*Label 499*/ GIMT_Encode4(8339), // Rule ID 370 //
     /* 8323 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule221Enabled),
     /* 8326 */   // MIs[0] root
     /* 8326 */   // No operand predicates
     /* 8326 */   // MIs[0] src1
     /* 8326 */   // No operand predicates
     /* 8326 */   // MIs[0] undef
     /* 8326 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 8330 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8334 */   // MIs[0] mask
     /* 8334 */   // No operand predicates
     /* 8334 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8336 */   // Combiner Rule #221: combine_shuffle_undef_rhs
     /* 8336 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner137),
     /* 8339 */ // Label 499: @8339
     /* 8339 */ GIM_Reject,
     /* 8340 */ // Label 98: @8340
     /* 8340 */ GIM_Try, /*On fail goto*//*Label 500*/ GIMT_Encode4(8351), // Rule ID 392 //
     /* 8345 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule241Enabled),
     /* 8348 */   // MIs[0] dst
     /* 8348 */   // No operand predicates
     /* 8348 */   // MIs[0] src
     /* 8348 */   // No operand predicates
     /* 8348 */   // Combiner Rule #241: ctlz_to_ctls
     /* 8348 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner155),
     /* 8351 */ // Label 500: @8351
     /* 8351 */ GIM_Reject,
     /* 8352 */ // Label 99: @8352
     /* 8352 */ GIM_Try, /*On fail goto*//*Label 501*/ GIMT_Encode4(8363), // Rule ID 393 //
     /* 8357 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule242Enabled),
     /* 8360 */   // MIs[0] dst
     /* 8360 */   // No operand predicates
     /* 8360 */   // MIs[0] src
     /* 8360 */   // No operand predicates
     /* 8360 */   // Combiner Rule #242: ctlz_zero_undef_to_ctls
     /* 8360 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner155),
     /* 8363 */ // Label 501: @8363
     /* 8363 */ GIM_Reject,
     /* 8364 */ // Label 100: @8364
     /* 8364 */ GIM_Try, /*On fail goto*//*Label 502*/ GIMT_Encode4(8408), // Rule ID 245 //
     /* 8369 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule178Enabled),
     /* 8372 */   // MIs[0] d
     /* 8372 */   // No operand predicates
     /* 8372 */   // MIs[0] src
     /* 8372 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8376 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 8380 */   // MIs[1] rev
     /* 8380 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 8384 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_BITREVERSE),
     /* 8388 */   // MIs[2] val
     /* 8388 */   // No operand predicates
     /* 8388 */   // MIs[1] amt
     /* 8388 */   // No operand predicates
     /* 8388 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner12),
     /* 8392 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 8394 */   // Combiner Rule #178: bitreverse_lshr
     /* 8394 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SHL),
     /* 8397 */   GIR_RootToRootCopy, /*OpIdx*/0, // d
     /* 8399 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // val
     /* 8403 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // amt
     /* 8407 */   GIR_EraseRootFromParent_Done,
     /* 8408 */ // Label 502: @8408
     /* 8408 */ GIM_Try, /*On fail goto*//*Label 503*/ GIMT_Encode4(8452), // Rule ID 244 //
     /* 8413 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule177Enabled),
     /* 8416 */   // MIs[0] d
     /* 8416 */   // No operand predicates
     /* 8416 */   // MIs[0] src
     /* 8416 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8420 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 8424 */   // MIs[1] rev
     /* 8424 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 8428 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_BITREVERSE),
     /* 8432 */   // MIs[2] val
     /* 8432 */   // No operand predicates
     /* 8432 */   // MIs[1] amt
     /* 8432 */   // No operand predicates
     /* 8432 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner11),
     /* 8436 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 8438 */   // Combiner Rule #177: bitreverse_shl
     /* 8438 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 8441 */   GIR_RootToRootCopy, /*OpIdx*/0, // d
     /* 8443 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // val
     /* 8447 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // amt
     /* 8451 */   GIR_EraseRootFromParent_Done,
     /* 8452 */ // Label 503: @8452
     /* 8452 */ GIM_Reject,
     /* 8453 */ // Label 101: @8453
     /* 8453 */ GIM_Try, /*On fail goto*//*Label 504*/ GIMT_Encode4(8474), // Rule ID 192 //
     /* 8458 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule148Enabled),
     /* 8461 */   // MIs[0] dst
     /* 8461 */   // No operand predicates
     /* 8461 */   // MIs[0] src0
     /* 8461 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8465 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 8469 */   // MIs[1] cst
     /* 8469 */   // No operand predicates
     /* 8469 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8471 */   // Combiner Rule #148: constant_fold_fceil
     /* 8471 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 8474 */ // Label 504: @8474
     /* 8474 */ GIM_Reject,
     /* 8475 */ // Label 102: @8475
     /* 8475 */ GIM_Try, /*On fail goto*//*Label 505*/ GIMT_Encode4(8496), // Rule ID 188 //
     /* 8480 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule144Enabled),
     /* 8483 */   // MIs[0] dst
     /* 8483 */   // No operand predicates
     /* 8483 */   // MIs[0] src0
     /* 8483 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8487 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 8491 */   // MIs[1] cst
     /* 8491 */   // No operand predicates
     /* 8491 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8493 */   // Combiner Rule #144: constant_fold_fsqrt
     /* 8493 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 8496 */ // Label 505: @8496
     /* 8496 */ GIM_Reject,
     /* 8497 */ // Label 103: @8497
     /* 8497 */ GIM_Try, /*On fail goto*//*Label 506*/ GIMT_Encode4(8518), // Rule ID 193 //
     /* 8502 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule149Enabled),
     /* 8505 */   // MIs[0] dst
     /* 8505 */   // No operand predicates
     /* 8505 */   // MIs[0] src0
     /* 8505 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8509 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 8513 */   // MIs[1] cst
     /* 8513 */   // No operand predicates
     /* 8513 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8515 */   // Combiner Rule #149: constant_fold_ffloor
     /* 8515 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 8518 */ // Label 506: @8518
     /* 8518 */ GIM_Reject,
     /* 8519 */ // Label 104: @8519
     /* 8519 */ GIM_Try, /*On fail goto*//*Label 507*/ GIMT_Encode4(8540), // Rule ID 197 //
     /* 8524 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule153Enabled),
     /* 8527 */   // MIs[0] dst
     /* 8527 */   // No operand predicates
     /* 8527 */   // MIs[0] src0
     /* 8527 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8531 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 8535 */   // MIs[1] cst
     /* 8535 */   // No operand predicates
     /* 8535 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8537 */   // Combiner Rule #153: constant_fold_frint
     /* 8537 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 8540 */ // Label 507: @8540
     /* 8540 */ GIM_Reject,
     /* 8541 */ // Label 105: @8541
     /* 8541 */ GIM_Try, /*On fail goto*//*Label 508*/ GIMT_Encode4(8562), // Rule ID 198 //
     /* 8546 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule154Enabled),
     /* 8549 */   // MIs[0] dst
     /* 8549 */   // No operand predicates
     /* 8549 */   // MIs[0] src0
     /* 8549 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8553 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 8557 */   // MIs[1] cst
     /* 8557 */   // No operand predicates
     /* 8557 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8559 */   // Combiner Rule #154: constant_fold_fnearbyint
     /* 8559 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 8562 */ // Label 508: @8562
     /* 8562 */ GIM_Reject,
     /* 8563 */ // Label 106: @8563
     /* 8563 */ GIM_Reject,
     /* 8564 */ }; // Size: 8564 bytes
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

