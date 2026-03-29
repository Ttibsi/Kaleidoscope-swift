/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* AArch64PreLegalizerCombinerImpl Combiner Match Table                       *|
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

struct AArch64PreLegalizerCombinerImplRuleConfig {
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
    case 'f':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'o':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "ld_global_offset", 16) != 0)
          break;
        return 247;	 // "fold_global_offset"
      case 'p':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "trunc_fpext_fold", 16) != 0)
          break;
        return 106;	 // "fptrunc_fpext_fold"
      }
      break;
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
  case 19:	 // 20 strings to match.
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
    case 'e':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "xt", 2) != 0)
        break;
      switch (RuleIdentifier[3]) {
      default: break;
      case '_':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+4, "uaddv_to_uaddlv", 15) != 0)
          break;
        return 249;	 // "ext_uaddv_to_uaddlv"
      case 'e':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+4, "nd_through_phis", 15) != 0)
          break;
        return 110;	 // "extend_through_phis"
      }
      break;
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
  case 20:	 // 9 strings to match.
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
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "cmp_redundant_trunc", 19) != 0)
        break;
      return 246;	 // "icmp_redundant_trunc"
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
  case 21:	 // 17 strings to match.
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
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "xt_addv_to_udot_addv", 20) != 0)
        break;
      return 248;	 // "ext_addv_to_udot_addv"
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
    case 'p':	 // 6 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "ush_", 4) != 0)
        break;
      switch (RuleIdentifier[5]) {
      default: break;
      case 'a':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+6, "dd_through_", 11) != 0)
          break;
        switch (RuleIdentifier[17]) {
        default: break;
        case 's':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+18, "ext", 3) != 0)
            break;
          return 254;	 // "push_add_through_sext"
        case 'z':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+18, "ext", 3) != 0)
            break;
          return 251;	 // "push_add_through_zext"
        }
        break;
      case 'm':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+6, "ul_through_", 11) != 0)
          break;
        switch (RuleIdentifier[17]) {
        default: break;
        case 's':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+18, "ext", 3) != 0)
            break;
          return 255;	 // "push_mul_through_sext"
        case 'z':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+18, "ext", 3) != 0)
            break;
          return 252;	 // "push_mul_through_zext"
        }
        break;
      case 's':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+6, "ub_through_", 11) != 0)
          break;
        switch (RuleIdentifier[17]) {
        default: break;
        case 's':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+18, "ext", 3) != 0)
            break;
          return 253;	 // "push_sub_through_sext"
        case 'z':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+18, "ext", 3) != 0)
            break;
          return 250;	 // "push_sub_through_zext"
        }
        break;
      }
      break;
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
    return {{0, 256}};
  }
  const auto I = getRuleIdxForIdentifier(RangePair.first);
  if (!I)
    return std::nullopt;
  return {{*I, *I + 1}};
}

bool AArch64PreLegalizerCombinerImplRuleConfig::setRuleEnabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.reset(I);
  return true;
}

bool AArch64PreLegalizerCombinerImplRuleConfig::setRuleDisabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.set(I);
  return true;
}

static std::vector<std::string> AArch64PreLegalizerCombinerOption;
static cl::list<std::string> AArch64PreLegalizerCombinerDisableOption(
    "aarch64prelegalizercombiner-disable-rule",
    cl::desc("Disable one or more combiner rules temporarily in the AArch64PreLegalizerCombiner pass"),
    cl::CommaSeparated,
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &Str) {
      AArch64PreLegalizerCombinerOption.push_back(Str);
    }));
static cl::list<std::string> AArch64PreLegalizerCombinerOnlyEnableOption(
    "aarch64prelegalizercombiner-only-enable-rule",
    cl::desc("Disable all rules in the AArch64PreLegalizerCombiner pass then re-enable the specified ones"),
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &CommaSeparatedArg) {
      StringRef Str = CommaSeparatedArg;
      AArch64PreLegalizerCombinerOption.push_back("*");
      do {
        auto X = Str.split(",");
        AArch64PreLegalizerCombinerOption.push_back(("!" + X.first).str());
        Str = X.second;
      } while (!Str.empty());
    }));


bool AArch64PreLegalizerCombinerImplRuleConfig::isRuleEnabled(unsigned RuleID) const {
    return  !DisabledRules.test(RuleID);
}
bool AArch64PreLegalizerCombinerImplRuleConfig::parseCommandLineOption() {
  for (StringRef Identifier : AArch64PreLegalizerCombinerOption) {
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

const unsigned MAX_SUBTARGET_PREDICATES = 1;
using PredicateBitset = llvm::Bitset<MAX_SUBTARGET_PREDICATES>;

#endif // GET_GICOMBINER_TYPES

#ifdef GET_GICOMBINER_CLASS_MEMBERS

PredicateBitset AvailableModuleFeatures;
mutable PredicateBitset AvailableFunctionFeatures;
PredicateBitset getAvailableFeatures() const {
  return AvailableModuleFeatures | AvailableFunctionFeatures;
}
PredicateBitset
computeAvailableModuleFeatures(const AArch64Subtarget *Subtarget) const;
PredicateBitset
computeAvailableFunctionFeatures(const AArch64Subtarget *Subtarget,
                                 const MachineFunction *MF) const;
void setupGeneratedPerFunctionState(MachineFunction &MF) override;

#endif // GET_GICOMBINER_CLASS_MEMBERS

#ifdef GET_GICOMBINER_CLASS_MEMBERS

  mutable MatcherState State;
  typedef ComplexRendererFns(AArch64PreLegalizerCombinerImpl::*ComplexMatcherMemFn)(MachineOperand &) const;
  typedef void(AArch64PreLegalizerCombinerImpl::*CustomRendererFn)(MachineInstrBuilder &, const MachineInstr &, int) const;
  const ExecInfoTy<PredicateBitset, ComplexMatcherMemFn, CustomRendererFn> ExecInfo;
  static AArch64PreLegalizerCombinerImpl::ComplexMatcherMemFn ComplexPredicateFns[];
  static AArch64PreLegalizerCombinerImpl::CustomRendererFn CustomRenderers[];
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
  Feature_HasDotProdBit = 0,
};

PredicateBitset AArch64PreLegalizerCombinerImpl::
computeAvailableModuleFeatures(const AArch64Subtarget *Subtarget) const {
  PredicateBitset Features{};
  if (Subtarget->hasDotProd())
    Features.set(Feature_HasDotProdBit);
  return Features;
}

void AArch64PreLegalizerCombinerImpl::setupGeneratedPerFunctionState(MachineFunction &MF) {
  AvailableFunctionFeatures = computeAvailableFunctionFeatures((const AArch64Subtarget *)&MF.getSubtarget(), &MF);
}
PredicateBitset AArch64PreLegalizerCombinerImpl::
computeAvailableFunctionFeatures(const AArch64Subtarget *Subtarget, const MachineFunction *MF) const {
  PredicateBitset Features{};
  return Features;
}

// Feature bitsets.
enum {
  GIFBS_Invalid,
  GIFBS_HasDotProd,
};
constexpr static PredicateBitset FeatureBitsets[] {
  {}, // GIFBS_Invalid
  {Feature_HasDotProdBit, },
};

// ComplexPattern predicates.
enum {
  GICP_Invalid,
};
// See constructor for table contents

AArch64PreLegalizerCombinerImpl::ComplexMatcherMemFn
AArch64PreLegalizerCombinerImpl::ComplexPredicateFns[] = {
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
bool AArch64PreLegalizerCombinerImpl::testMIPredicate_MI(unsigned PredicateID, const MachineInstr & MI, const MatcherState &State) const {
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
bool AArch64PreLegalizerCombinerImpl::testMOPredicate_MO(unsigned PredicateID, const MachineOperand & MO, const MatcherState &State) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool AArch64PreLegalizerCombinerImpl::testImmPredicate_I64(unsigned PredicateID, int64_t Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool AArch64PreLegalizerCombinerImpl::testImmPredicate_APFloat(unsigned PredicateID, const APFloat & Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool AArch64PreLegalizerCombinerImpl::testImmPredicate_APInt(unsigned PredicateID, const APInt & Imm) const {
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
  GICXXPred_Simple_IsRule253Enabled,
  GICXXPred_Simple_IsRule254Enabled,
  GICXXPred_Simple_IsRule255Enabled,
};

bool AArch64PreLegalizerCombinerImpl::testSimplePredicate(unsigned Predicate) const {
    return RuleConfig.isRuleEnabled(Predicate - GICXXPred_Invalid - 1);
}
// Custom renderers.
enum {
  GICR_Invalid,
};
AArch64PreLegalizerCombinerImpl::CustomRendererFn
AArch64PreLegalizerCombinerImpl::CustomRenderers[] = {
  nullptr, // GICR_Invalid
};

bool AArch64PreLegalizerCombinerImpl::tryCombineAllImpl(MachineInstr &I) const {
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
  GICXXCustomAction_GICombiner161,
};
bool AArch64PreLegalizerCombinerImpl::runCustomAction(unsigned ApplyID, const MatcherState &State, NewMIVector &OutMIs) const {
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
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchICmpRedundantTrunc(*State.MIs[0], MRI, Helper.getValueTracking(), GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    applyICmpRedundantTrunc(*State.MIs[0], MRI, B, Observer, GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner158:{
    std::pair<uint64_t, uint64_t> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchFoldGlobalOffset(*State.MIs[0], MRI, GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    applyFoldGlobalOffset(*State.MIs[0], MRI, B, Observer, GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner159:{
    std::tuple<Register, Register, bool> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchExtAddvToDotAddv(*State.MIs[0], MRI, STI, GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    applyExtAddvToDotAddv(*State.MIs[0], MRI, B, Observer, STI, GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner160:{
    std::pair<Register, bool> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchExtUaddvToUaddlv(*State.MIs[0], MRI, GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    applyExtUaddvToUaddlv(*State.MIs[0], MRI, B, Observer, GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner161:{
    // Match Patterns
    if(![&](){return matchPushAddSubExt(*State.MIs[0], MRI, State.MIs[0]->getOperand(0).getReg(), State.MIs[1]->getOperand(1).getReg(), State.MIs[2]->getOperand(1).getReg());}()) {
      return false;
    }
    // Apply Patterns
    applyPushAddSubExt(*State.MIs[0], MRI, B, State.MIs[1]->getOpcode() == TargetOpcode::G_SEXT, State.MIs[0]->getOperand(0).getReg(), State.MIs[1]->getOperand(1).getReg(), State.MIs[2]->getOperand(1).getReg());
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
const uint8_t *AArch64PreLegalizerCombinerImpl::getMatchTable() const {
  constexpr static uint8_t MatchTable0[] = {
     /*    0 */ GIM_SwitchOpcode, /*MI*/0, /*[*/GIMT_Encode2(20), GIMT_Encode2(315), /*)*//*default:*//*Label 108*/ GIMT_Encode4(8918),
     /*   10 */ /*TargetOpcode::COPY*//*Label 0*/ GIMT_Encode4(1190), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  150 */ /*TargetOpcode::G_ADD*//*Label 1*/ GIMT_Encode4(1202),
     /*  154 */ /*TargetOpcode::G_SUB*//*Label 2*/ GIMT_Encode4(1993),
     /*  158 */ /*TargetOpcode::G_MUL*//*Label 3*/ GIMT_Encode4(2704),
     /*  162 */ /*TargetOpcode::G_SDIV*//*Label 4*/ GIMT_Encode4(2968),
     /*  166 */ /*TargetOpcode::G_UDIV*//*Label 5*/ GIMT_Encode4(3070),
     /*  170 */ /*TargetOpcode::G_SREM*//*Label 6*/ GIMT_Encode4(3183),
     /*  174 */ /*TargetOpcode::G_UREM*//*Label 7*/ GIMT_Encode4(3268), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  186 */ /*TargetOpcode::G_AND*//*Label 8*/ GIMT_Encode4(3375),
     /*  190 */ /*TargetOpcode::G_OR*//*Label 9*/ GIMT_Encode4(3667),
     /*  194 */ /*TargetOpcode::G_XOR*//*Label 10*/ GIMT_Encode4(4111), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  226 */ /*TargetOpcode::G_PHI*//*Label 11*/ GIMT_Encode4(4322), GIMT_Encode4(0),
     /*  234 */ /*TargetOpcode::G_GLOBAL_VALUE*//*Label 12*/ GIMT_Encode4(4334), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  250 */ /*TargetOpcode::G_UNMERGE_VALUES*//*Label 13*/ GIMT_Encode4(4346), GIMT_Encode4(0),
     /*  258 */ /*TargetOpcode::G_MERGE_VALUES*//*Label 14*/ GIMT_Encode4(4413),
     /*  262 */ /*TargetOpcode::G_BUILD_VECTOR*//*Label 15*/ GIMT_Encode4(4490),
     /*  266 */ /*TargetOpcode::G_BUILD_VECTOR_TRUNC*//*Label 16*/ GIMT_Encode4(4555),
     /*  270 */ /*TargetOpcode::G_CONCAT_VECTORS*//*Label 17*/ GIMT_Encode4(4567),
     /*  274 */ /*TargetOpcode::G_PTRTOINT*//*Label 18*/ GIMT_Encode4(4579),
     /*  278 */ /*TargetOpcode::G_INTTOPTR*//*Label 19*/ GIMT_Encode4(4622),
     /*  282 */ /*TargetOpcode::G_BITCAST*//*Label 20*/ GIMT_Encode4(4655),
     /*  286 */ /*TargetOpcode::G_FREEZE*//*Label 21*/ GIMT_Encode4(4698), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  298 */ /*TargetOpcode::G_INTRINSIC_TRUNC*//*Label 22*/ GIMT_Encode4(4762),
     /*  302 */ /*TargetOpcode::G_INTRINSIC_ROUND*//*Label 23*/ GIMT_Encode4(4784), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  314 */ /*TargetOpcode::G_INTRINSIC_ROUNDEVEN*//*Label 24*/ GIMT_Encode4(4806), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  326 */ /*TargetOpcode::G_LOAD*//*Label 25*/ GIMT_Encode4(4828),
     /*  330 */ /*TargetOpcode::G_SEXTLOAD*//*Label 26*/ GIMT_Encode4(4840),
     /*  334 */ /*TargetOpcode::G_ZEXTLOAD*//*Label 27*/ GIMT_Encode4(4852), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  350 */ /*TargetOpcode::G_STORE*//*Label 28*/ GIMT_Encode4(4864), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  494 */ /*TargetOpcode::G_ANYEXT*//*Label 29*/ GIMT_Encode4(4876),
     /*  498 */ /*TargetOpcode::G_TRUNC*//*Label 30*/ GIMT_Encode4(5004), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  510 */ /*TargetOpcode::G_TRUNC_USAT_U*//*Label 31*/ GIMT_Encode4(5416), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  530 */ /*TargetOpcode::G_SEXT*//*Label 32*/ GIMT_Encode4(5449),
     /*  534 */ /*TargetOpcode::G_SEXT_INREG*//*Label 33*/ GIMT_Encode4(5524),
     /*  538 */ /*TargetOpcode::G_ZEXT*//*Label 34*/ GIMT_Encode4(5590),
     /*  542 */ /*TargetOpcode::G_SHL*//*Label 35*/ GIMT_Encode4(5720),
     /*  546 */ /*TargetOpcode::G_LSHR*//*Label 36*/ GIMT_Encode4(5918),
     /*  550 */ /*TargetOpcode::G_ASHR*//*Label 37*/ GIMT_Encode4(6099),
     /*  554 */ /*TargetOpcode::G_FSHL*//*Label 38*/ GIMT_Encode4(6262),
     /*  558 */ /*TargetOpcode::G_FSHR*//*Label 39*/ GIMT_Encode4(6305),
     /*  562 */ /*TargetOpcode::G_ROTR*//*Label 40*/ GIMT_Encode4(6348),
     /*  566 */ /*TargetOpcode::G_ROTL*//*Label 41*/ GIMT_Encode4(6372),
     /*  570 */ /*TargetOpcode::G_ICMP*//*Label 42*/ GIMT_Encode4(6396),
     /*  574 */ /*TargetOpcode::G_FCMP*//*Label 43*/ GIMT_Encode4(6452), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  586 */ /*TargetOpcode::G_SELECT*//*Label 44*/ GIMT_Encode4(6464),
     /*  590 */ /*TargetOpcode::G_UADDO*//*Label 45*/ GIMT_Encode4(6559),
     /*  594 */ /*TargetOpcode::G_UADDE*//*Label 46*/ GIMT_Encode4(6582),
     /*  598 */ /*TargetOpcode::G_USUBO*//*Label 47*/ GIMT_Encode4(6594),
     /*  602 */ /*TargetOpcode::G_USUBE*//*Label 48*/ GIMT_Encode4(6606),
     /*  606 */ /*TargetOpcode::G_SADDO*//*Label 49*/ GIMT_Encode4(6618),
     /*  610 */ /*TargetOpcode::G_SADDE*//*Label 50*/ GIMT_Encode4(6641),
     /*  614 */ /*TargetOpcode::G_SSUBO*//*Label 51*/ GIMT_Encode4(6653),
     /*  618 */ /*TargetOpcode::G_SSUBE*//*Label 52*/ GIMT_Encode4(6665),
     /*  622 */ /*TargetOpcode::G_UMULO*//*Label 53*/ GIMT_Encode4(6677),
     /*  626 */ /*TargetOpcode::G_SMULO*//*Label 54*/ GIMT_Encode4(6711),
     /*  630 */ /*TargetOpcode::G_UMULH*//*Label 55*/ GIMT_Encode4(6745),
     /*  634 */ /*TargetOpcode::G_SMULH*//*Label 56*/ GIMT_Encode4(6768),
     /*  638 */ /*TargetOpcode::G_UADDSAT*//*Label 57*/ GIMT_Encode4(6780),
     /*  642 */ /*TargetOpcode::G_SADDSAT*//*Label 58*/ GIMT_Encode4(6792), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  654 */ /*TargetOpcode::G_USHLSAT*//*Label 59*/ GIMT_Encode4(6804),
     /*  658 */ /*TargetOpcode::G_SSHLSAT*//*Label 60*/ GIMT_Encode4(6827),
     /*  662 */ /*TargetOpcode::G_SMULFIX*//*Label 61*/ GIMT_Encode4(6850),
     /*  666 */ /*TargetOpcode::G_UMULFIX*//*Label 62*/ GIMT_Encode4(6862),
     /*  670 */ /*TargetOpcode::G_SMULFIXSAT*//*Label 63*/ GIMT_Encode4(6874),
     /*  674 */ /*TargetOpcode::G_UMULFIXSAT*//*Label 64*/ GIMT_Encode4(6886), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  694 */ /*TargetOpcode::G_FADD*//*Label 65*/ GIMT_Encode4(6898),
     /*  698 */ /*TargetOpcode::G_FSUB*//*Label 66*/ GIMT_Encode4(7039),
     /*  702 */ /*TargetOpcode::G_FMUL*//*Label 67*/ GIMT_Encode4(7128),
     /*  706 */ /*TargetOpcode::G_FMA*//*Label 68*/ GIMT_Encode4(7216),
     /*  710 */ /*TargetOpcode::G_FMAD*//*Label 69*/ GIMT_Encode4(7239),
     /*  714 */ /*TargetOpcode::G_FDIV*//*Label 70*/ GIMT_Encode4(7262),
     /*  718 */ /*TargetOpcode::G_FREM*//*Label 71*/ GIMT_Encode4(7307), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  730 */ /*TargetOpcode::G_FPOWI*//*Label 72*/ GIMT_Encode4(7319), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  750 */ /*TargetOpcode::G_FLOG2*//*Label 73*/ GIMT_Encode4(7341), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  766 */ /*TargetOpcode::G_FNEG*//*Label 74*/ GIMT_Encode4(7363),
     /*  770 */ /*TargetOpcode::G_FPEXT*//*Label 75*/ GIMT_Encode4(7414),
     /*  774 */ /*TargetOpcode::G_FPTRUNC*//*Label 76*/ GIMT_Encode4(7436),
     /*  778 */ /*TargetOpcode::G_FPTOSI*//*Label 77*/ GIMT_Encode4(7479),
     /*  782 */ /*TargetOpcode::G_FPTOUI*//*Label 78*/ GIMT_Encode4(7501),
     /*  786 */ /*TargetOpcode::G_SITOFP*//*Label 79*/ GIMT_Encode4(7523),
     /*  790 */ /*TargetOpcode::G_UITOFP*//*Label 80*/ GIMT_Encode4(7550), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  802 */ /*TargetOpcode::G_FABS*//*Label 81*/ GIMT_Encode4(7577), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  814 */ /*TargetOpcode::G_FCANONICALIZE*//*Label 82*/ GIMT_Encode4(7656),
     /*  818 */ /*TargetOpcode::G_FMINNUM*//*Label 83*/ GIMT_Encode4(7686),
     /*  822 */ /*TargetOpcode::G_FMAXNUM*//*Label 84*/ GIMT_Encode4(7720),
     /*  826 */ /*TargetOpcode::G_FMINNUM_IEEE*//*Label 85*/ GIMT_Encode4(7754),
     /*  830 */ /*TargetOpcode::G_FMAXNUM_IEEE*//*Label 86*/ GIMT_Encode4(7766),
     /*  834 */ /*TargetOpcode::G_FMINIMUM*//*Label 87*/ GIMT_Encode4(7778),
     /*  838 */ /*TargetOpcode::G_FMAXIMUM*//*Label 88*/ GIMT_Encode4(7812), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  882 */ /*TargetOpcode::G_PTR_ADD*//*Label 89*/ GIMT_Encode4(7846), GIMT_Encode4(0),
     /*  890 */ /*TargetOpcode::G_SMIN*//*Label 90*/ GIMT_Encode4(7936),
     /*  894 */ /*TargetOpcode::G_SMAX*//*Label 91*/ GIMT_Encode4(7970),
     /*  898 */ /*TargetOpcode::G_UMIN*//*Label 92*/ GIMT_Encode4(8004),
     /*  902 */ /*TargetOpcode::G_UMAX*//*Label 93*/ GIMT_Encode4(8038),
     /*  906 */ /*TargetOpcode::G_ABS*//*Label 94*/ GIMT_Encode4(8072), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  918 */ /*TargetOpcode::G_BR*//*Label 95*/ GIMT_Encode4(8084), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  938 */ /*TargetOpcode::G_INSERT_VECTOR_ELT*//*Label 96*/ GIMT_Encode4(8096),
     /*  942 */ /*TargetOpcode::G_EXTRACT_VECTOR_ELT*//*Label 97*/ GIMT_Encode4(8226),
     /*  946 */ /*TargetOpcode::G_SHUFFLE_VECTOR*//*Label 98*/ GIMT_Encode4(8603), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  970 */ /*TargetOpcode::G_CTLZ*//*Label 99*/ GIMT_Encode4(8669),
     /*  974 */ /*TargetOpcode::G_CTLZ_ZERO_UNDEF*//*Label 100*/ GIMT_Encode4(8681), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  990 */ /*TargetOpcode::G_BITREVERSE*//*Label 101*/ GIMT_Encode4(8693),
     /*  994 */ /*TargetOpcode::G_FCEIL*//*Label 102*/ GIMT_Encode4(8782), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /* 1042 */ /*TargetOpcode::G_FSQRT*//*Label 103*/ GIMT_Encode4(8804),
     /* 1046 */ /*TargetOpcode::G_FFLOOR*//*Label 104*/ GIMT_Encode4(8826),
     /* 1050 */ /*TargetOpcode::G_FRINT*//*Label 105*/ GIMT_Encode4(8848),
     /* 1054 */ /*TargetOpcode::G_FNEARBYINT*//*Label 106*/ GIMT_Encode4(8870), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /* 1186 */ /*TargetOpcode::G_VECREDUCE_ADD*//*Label 107*/ GIMT_Encode4(8892),
     /* 1190 */ // Label 0: @1190
     /* 1190 */ GIM_Try, /*On fail goto*//*Label 109*/ GIMT_Encode4(1201), // Rule ID 19 //
     /* 1195 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule19Enabled),
     /* 1198 */   // MIs[0] d
     /* 1198 */   // No operand predicates
     /* 1198 */   // MIs[0] s
     /* 1198 */   // No operand predicates
     /* 1198 */   // Combiner Rule #19: copy_prop
     /* 1198 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner5),
     /* 1201 */ // Label 109: @1201
     /* 1201 */ GIM_Reject,
     /* 1202 */ // Label 1: @1202
     /* 1202 */ GIM_Try, /*On fail goto*//*Label 110*/ GIMT_Encode4(1213), // Rule ID 22 //
     /* 1207 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule22Enabled),
     /* 1210 */   // Combiner Rule #22: add_p2i_to_ptradd; wip_match_opcode 'G_ADD'
     /* 1210 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner8),
     /* 1213 */ // Label 110: @1213
     /* 1213 */ GIM_Try, /*On fail goto*//*Label 111*/ GIMT_Encode4(1224), // Rule ID 100 //
     /* 1218 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule84Enabled),
     /* 1221 */   // Combiner Rule #84: propagate_undef_any_op; wip_match_opcode 'G_ADD'
     /* 1221 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner39),
     /* 1224 */ // Label 111: @1224
     /* 1224 */ GIM_Try, /*On fail goto*//*Label 112*/ GIMT_Encode4(1235), // Rule ID 151 //
     /* 1229 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule111Enabled),
     /* 1232 */   // Combiner Rule #111: simplify_add_to_sub; wip_match_opcode 'G_ADD'
     /* 1232 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner53),
     /* 1235 */ // Label 112: @1235
     /* 1235 */ GIM_Try, /*On fail goto*//*Label 113*/ GIMT_Encode4(1246), // Rule ID 253 //
     /* 1240 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 1243 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_ADD'
     /* 1243 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 1246 */ // Label 113: @1246
     /* 1246 */ GIM_Try, /*On fail goto*//*Label 114*/ GIMT_Encode4(1257), // Rule ID 297 //
     /* 1251 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 1254 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_ADD'
     /* 1254 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 1257 */ // Label 114: @1257
     /* 1257 */ GIM_Try, /*On fail goto*//*Label 115*/ GIMT_Encode4(1268), // Rule ID 333 //
     /* 1262 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 1265 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_ADD'
     /* 1265 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 1268 */ // Label 115: @1268
     /* 1268 */ GIM_Try, /*On fail goto*//*Label 116*/ GIMT_Encode4(1356), // Rule ID 395 //
     /* 1273 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule243Enabled),
     /* 1276 */   // MIs[0] dst
     /* 1276 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 1280 */   // MIs[0] __add_shift_match_0.shl_neg
     /* 1280 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1284 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 1288 */   // MIs[1] __add_shift_match_0.neg_y
     /* 1288 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 1292 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1296 */   // MIs[2] __add_shift_match_0.zero
     /* 1296 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/2, /*OpIdx*/1, // MIs[3]
     /* 1300 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1304 */   // MIs[3] Operand 1
     /* 1304 */   GIM_CheckLiteralInt, /*MI*/3, /*Op*/1, GIMT_Encode8(0),
     /* 1315 */   // MIs[2] y
     /* 1315 */   // No operand predicates
     /* 1315 */   // MIs[1] n
     /* 1315 */   // No operand predicates
     /* 1315 */   // MIs[0] x
     /* 1315 */   // No operand predicates
     /* 1315 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner16),
     /* 1319 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 1321 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 1324 */   // Combiner Rule #243: add_shift @ [__add_shift_match_0[1]]
     /* 1324 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SHL),
     /* 1327 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 1332 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // y
     /* 1336 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // n
     /* 1340 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1344 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 1348 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/2, // x
     /* 1352 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 1355 */   GIR_EraseRootFromParent_Done,
     /* 1356 */ // Label 116: @1356
     /* 1356 */ GIM_Try, /*On fail goto*//*Label 117*/ GIMT_Encode4(1444), // Rule ID 394 //
     /* 1361 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule243Enabled),
     /* 1364 */   // MIs[0] dst
     /* 1364 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 1368 */   // MIs[0] x
     /* 1368 */   // No operand predicates
     /* 1368 */   // MIs[0] __add_shift_match_0.shl_neg
     /* 1368 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1372 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 1376 */   // MIs[1] __add_shift_match_0.neg_y
     /* 1376 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 1380 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1384 */   // MIs[2] __add_shift_match_0.zero
     /* 1384 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/2, /*OpIdx*/1, // MIs[3]
     /* 1388 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1392 */   // MIs[3] Operand 1
     /* 1392 */   GIM_CheckLiteralInt, /*MI*/3, /*Op*/1, GIMT_Encode8(0),
     /* 1403 */   // MIs[2] y
     /* 1403 */   // No operand predicates
     /* 1403 */   // MIs[1] n
     /* 1403 */   // No operand predicates
     /* 1403 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner15),
     /* 1407 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 1409 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 1412 */   // Combiner Rule #243: add_shift @ [__add_shift_match_0[0]]
     /* 1412 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SHL),
     /* 1415 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 1420 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // y
     /* 1424 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // n
     /* 1428 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1432 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 1436 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/1, // x
     /* 1440 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 1443 */   GIR_EraseRootFromParent_Done,
     /* 1444 */ // Label 117: @1444
     /* 1444 */ GIM_Try, /*On fail goto*//*Label 118*/ GIMT_Encode4(1478), // Rule ID 2 //
     /* 1449 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule2Enabled),
     /* 1452 */   // MIs[0] root
     /* 1452 */   // No operand predicates
     /* 1452 */   // MIs[0] sub
     /* 1452 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1456 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1460 */   // MIs[1] Operand 1
     /* 1460 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/1, 0,
     /* 1464 */   // MIs[1] A
     /* 1464 */   // No operand predicates
     /* 1464 */   // MIs[0] B
     /* 1464 */   // No operand predicates
     /* 1464 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1466 */   // Combiner Rule #2: ZeroMinusAPlusB
     /* 1466 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1469 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 1471 */   GIR_RootToRootCopy, /*OpIdx*/2, // B
     /* 1473 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // A
     /* 1477 */   GIR_EraseRootFromParent_Done,
     /* 1478 */ // Label 118: @1478
     /* 1478 */ GIM_Try, /*On fail goto*//*Label 119*/ GIMT_Encode4(1515), // Rule ID 18 //
     /* 1483 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule18Enabled),
     /* 1486 */   // MIs[0] root
     /* 1486 */   // No operand predicates
     /* 1486 */   // MIs[0] sub
     /* 1486 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1490 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1494 */   // MIs[1] A
     /* 1494 */   // No operand predicates
     /* 1494 */   // MIs[1] c1
     /* 1494 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 1498 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1502 */   // MIs[2] imm1
     /* 1502 */   // No operand predicates
     /* 1502 */   // MIs[0] c2
     /* 1502 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 1506 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1510 */   // MIs[3] imm2
     /* 1510 */   // No operand predicates
     /* 1510 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 1512 */   // Combiner Rule #18: AMinusC1PlusC2
     /* 1512 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 1515 */ // Label 119: @1515
     /* 1515 */ GIM_Try, /*On fail goto*//*Label 120*/ GIMT_Encode4(1549), // Rule ID 5 //
     /* 1520 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /* 1523 */   // MIs[0] root
     /* 1523 */   // No operand predicates
     /* 1523 */   // MIs[0] sub
     /* 1523 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1527 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1531 */   // MIs[1] B
     /* 1531 */   // No operand predicates
     /* 1531 */   // MIs[1] A
     /* 1531 */   // No operand predicates
     /* 1531 */   // MIs[0] A
     /* 1531 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 1536 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1541 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1543 */   // Combiner Rule #5: BMinusAPlusA
     /* 1543 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1548 */   GIR_EraseRootFromParent_Done,
     /* 1549 */ // Label 120: @1549
     /* 1549 */ GIM_Try, /*On fail goto*//*Label 121*/ GIMT_Encode4(1583), // Rule ID 140 //
     /* 1554 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule101Enabled),
     /* 1557 */   // MIs[0] dst
     /* 1557 */   // No operand predicates
     /* 1557 */   // MIs[0] __add_sub_reg_match_0.tmp
     /* 1557 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1561 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1565 */   // MIs[1] src
     /* 1565 */   // No operand predicates
     /* 1565 */   // MIs[1] __add_sub_reg_match_0.x
     /* 1565 */   // No operand predicates
     /* 1565 */   // MIs[0] __add_sub_reg_match_0.x
     /* 1565 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 1570 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1575 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1577 */   // Combiner Rule #101: add_sub_reg @ [__add_sub_reg_match_0[1]]
     /* 1577 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1582 */   GIR_EraseRootFromParent_Done,
     /* 1583 */ // Label 121: @1583
     /* 1583 */ GIM_Try, /*On fail goto*//*Label 122*/ GIMT_Encode4(1628), // Rule ID 7 //
     /* 1588 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule7Enabled),
     /* 1591 */   // MIs[0] root
     /* 1591 */   // No operand predicates
     /* 1591 */   // MIs[0] sub1
     /* 1591 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1595 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1599 */   // MIs[1] A
     /* 1599 */   // No operand predicates
     /* 1599 */   // MIs[1] B
     /* 1599 */   // No operand predicates
     /* 1599 */   // MIs[0] sub2
     /* 1599 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 1603 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1607 */   // MIs[2] B
     /* 1607 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 1612 */   // MIs[2] C
     /* 1612 */   // No operand predicates
     /* 1612 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 1614 */   // Combiner Rule #7: AMinusBPlusBMinusC
     /* 1614 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1617 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 1619 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // A
     /* 1623 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // C
     /* 1627 */   GIR_EraseRootFromParent_Done,
     /* 1628 */ // Label 122: @1628
     /* 1628 */ GIM_Try, /*On fail goto*//*Label 123*/ GIMT_Encode4(1673), // Rule ID 6 //
     /* 1633 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule6Enabled),
     /* 1636 */   // MIs[0] root
     /* 1636 */   // No operand predicates
     /* 1636 */   // MIs[0] sub1
     /* 1636 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1640 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1644 */   // MIs[1] A
     /* 1644 */   // No operand predicates
     /* 1644 */   // MIs[1] B
     /* 1644 */   // No operand predicates
     /* 1644 */   // MIs[0] sub2
     /* 1644 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 1648 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1652 */   // MIs[2] C
     /* 1652 */   // No operand predicates
     /* 1652 */   // MIs[2] A
     /* 1652 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 1657 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 1659 */   // Combiner Rule #6: AMinusBPlusCMinusA
     /* 1659 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1662 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 1664 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // C
     /* 1668 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // B
     /* 1672 */   GIR_EraseRootFromParent_Done,
     /* 1673 */ // Label 123: @1673
     /* 1673 */ GIM_Try, /*On fail goto*//*Label 124*/ GIMT_Encode4(1702), // Rule ID 408 //
     /* 1678 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule254Enabled),
     /* 1681 */   // MIs[0] dst
     /* 1681 */   // No operand predicates
     /* 1681 */   // MIs[0] ext1
     /* 1681 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1685 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 1689 */   // MIs[1] src1
     /* 1689 */   // No operand predicates
     /* 1689 */   // MIs[0] ext2
     /* 1689 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 1693 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 1697 */   // MIs[2] src2
     /* 1697 */   // No operand predicates
     /* 1697 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 1699 */   // Combiner Rule #254: push_add_through_sext
     /* 1699 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner161),
     /* 1702 */ // Label 124: @1702
     /* 1702 */ GIM_Try, /*On fail goto*//*Label 125*/ GIMT_Encode4(1737), // Rule ID 45 //
     /* 1707 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule43Enabled),
     /* 1710 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NoSWrap),
     /* 1716 */   // MIs[0] root
     /* 1716 */   // No operand predicates
     /* 1716 */   // MIs[0] left
     /* 1716 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1720 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 1724 */   // MIs[1] imm1
     /* 1724 */   // No operand predicates
     /* 1724 */   // MIs[0] right
     /* 1724 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 1728 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 1732 */   // MIs[2] imm2
     /* 1732 */   // No operand predicates
     /* 1732 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 1734 */   // Combiner Rule #43: add_of_vscale
     /* 1734 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner15),
     /* 1737 */ // Label 125: @1737
     /* 1737 */ GIM_Try, /*On fail goto*//*Label 126*/ GIMT_Encode4(1766), // Rule ID 405 //
     /* 1742 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule251Enabled),
     /* 1745 */   // MIs[0] dst
     /* 1745 */   // No operand predicates
     /* 1745 */   // MIs[0] ext1
     /* 1745 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1749 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 1753 */   // MIs[1] src1
     /* 1753 */   // No operand predicates
     /* 1753 */   // MIs[0] ext2
     /* 1753 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 1757 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 1761 */   // MIs[2] src2
     /* 1761 */   // No operand predicates
     /* 1761 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 1763 */   // Combiner Rule #251: push_add_through_zext
     /* 1763 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner161),
     /* 1766 */ // Label 126: @1766
     /* 1766 */ GIM_Try, /*On fail goto*//*Label 127*/ GIMT_Encode4(1800), // Rule ID 3 //
     /* 1771 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule3Enabled),
     /* 1774 */   // MIs[0] root
     /* 1774 */   // No operand predicates
     /* 1774 */   // MIs[0] A
     /* 1774 */   // No operand predicates
     /* 1774 */   // MIs[0] sub
     /* 1774 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1778 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1782 */   // MIs[1] Operand 1
     /* 1782 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/1, 0,
     /* 1786 */   // MIs[1] B
     /* 1786 */   // No operand predicates
     /* 1786 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1788 */   // Combiner Rule #3: APlusZeroMinusB
     /* 1788 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1791 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 1793 */   GIR_RootToRootCopy, /*OpIdx*/1, // A
     /* 1795 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // B
     /* 1799 */   GIR_EraseRootFromParent_Done,
     /* 1800 */ // Label 127: @1800
     /* 1800 */ GIM_Try, /*On fail goto*//*Label 128*/ GIMT_Encode4(1834), // Rule ID 4 //
     /* 1805 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule4Enabled),
     /* 1808 */   // MIs[0] root
     /* 1808 */   // No operand predicates
     /* 1808 */   // MIs[0] A
     /* 1808 */   // No operand predicates
     /* 1808 */   // MIs[0] sub
     /* 1808 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1812 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1816 */   // MIs[1] B
     /* 1816 */   // No operand predicates
     /* 1816 */   // MIs[1] A
     /* 1816 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1821 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1826 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1828 */   // Combiner Rule #4: APlusBMinusB
     /* 1828 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1833 */   GIR_EraseRootFromParent_Done,
     /* 1834 */ // Label 128: @1834
     /* 1834 */ GIM_Try, /*On fail goto*//*Label 129*/ GIMT_Encode4(1868), // Rule ID 139 //
     /* 1839 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule101Enabled),
     /* 1842 */   // MIs[0] dst
     /* 1842 */   // No operand predicates
     /* 1842 */   // MIs[0] __add_sub_reg_match_0.x
     /* 1842 */   // No operand predicates
     /* 1842 */   // MIs[0] __add_sub_reg_match_0.tmp
     /* 1842 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1846 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1850 */   // MIs[1] src
     /* 1850 */   // No operand predicates
     /* 1850 */   // MIs[1] __add_sub_reg_match_0.x
     /* 1850 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1855 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1860 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1862 */   // Combiner Rule #101: add_sub_reg @ [__add_sub_reg_match_0[0]]
     /* 1862 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1867 */   GIR_EraseRootFromParent_Done,
     /* 1868 */ // Label 129: @1868
     /* 1868 */ GIM_Try, /*On fail goto*//*Label 130*/ GIMT_Encode4(1913), // Rule ID 8 //
     /* 1873 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule8Enabled),
     /* 1876 */   // MIs[0] root
     /* 1876 */   // No operand predicates
     /* 1876 */   // MIs[0] A
     /* 1876 */   // No operand predicates
     /* 1876 */   // MIs[0] sub1
     /* 1876 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1880 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1884 */   // MIs[1] B
     /* 1884 */   // No operand predicates
     /* 1884 */   // MIs[1] add1
     /* 1884 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 1888 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 1892 */   // MIs[2] A
     /* 1892 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1897 */   // MIs[2] C
     /* 1897 */   // No operand predicates
     /* 1897 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 1899 */   // Combiner Rule #8: APlusBMinusAplusC
     /* 1899 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1902 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 1904 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // B
     /* 1908 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // C
     /* 1912 */   GIR_EraseRootFromParent_Done,
     /* 1913 */ // Label 130: @1913
     /* 1913 */ GIM_Try, /*On fail goto*//*Label 131*/ GIMT_Encode4(1958), // Rule ID 10 //
     /* 1918 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule10Enabled),
     /* 1921 */   // MIs[0] root
     /* 1921 */   // No operand predicates
     /* 1921 */   // MIs[0] A
     /* 1921 */   // No operand predicates
     /* 1921 */   // MIs[0] sub1
     /* 1921 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1925 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1929 */   // MIs[1] B
     /* 1929 */   // No operand predicates
     /* 1929 */   // MIs[1] add1
     /* 1929 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 1933 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 1937 */   // MIs[2] C
     /* 1937 */   // No operand predicates
     /* 1937 */   // MIs[2] A
     /* 1937 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1942 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 1944 */   // Combiner Rule #10: APlusBMinusCPlusA
     /* 1944 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 1947 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 1949 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // B
     /* 1953 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // C
     /* 1957 */   GIR_EraseRootFromParent_Done,
     /* 1958 */ // Label 131: @1958
     /* 1958 */ GIM_Try, /*On fail goto*//*Label 132*/ GIMT_Encode4(1981), // Rule ID 111 //
     /* 1963 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 1966 */   // MIs[0] dst
     /* 1966 */   // No operand predicates
     /* 1966 */   // MIs[0] lhs
     /* 1966 */   // No operand predicates
     /* 1966 */   // MIs[0] Operand 2
     /* 1966 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1970 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1975 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[1]]
     /* 1975 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1980 */   GIR_EraseRootFromParent_Done,
     /* 1981 */ // Label 132: @1981
     /* 1981 */ GIM_Try, /*On fail goto*//*Label 133*/ GIMT_Encode4(1992), // Rule ID 159 //
     /* 1986 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule115Enabled),
     /* 1989 */   // MIs[0] root
     /* 1989 */   // No operand predicates
     /* 1989 */   // MIs[0] src1
     /* 1989 */   // No operand predicates
     /* 1989 */   // MIs[0] src2
     /* 1989 */   // No operand predicates
     /* 1989 */   // Combiner Rule #115: reassoc_comm_binops
     /* 1989 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner57),
     /* 1992 */ // Label 133: @1992
     /* 1992 */ GIM_Reject,
     /* 1993 */ // Label 2: @1993
     /* 1993 */ GIM_Try, /*On fail goto*//*Label 134*/ GIMT_Encode4(2004), // Rule ID 101 //
     /* 1998 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule84Enabled),
     /* 2001 */   // Combiner Rule #84: propagate_undef_any_op; wip_match_opcode 'G_SUB'
     /* 2001 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner39),
     /* 2004 */ // Label 134: @2004
     /* 2004 */ GIM_Try, /*On fail goto*//*Label 135*/ GIMT_Encode4(2015), // Rule ID 261 //
     /* 2009 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 2012 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SUB'
     /* 2012 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 2015 */ // Label 135: @2015
     /* 2015 */ GIM_Try, /*On fail goto*//*Label 136*/ GIMT_Encode4(2026), // Rule ID 298 //
     /* 2020 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 2023 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SUB'
     /* 2023 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 2026 */ // Label 136: @2026
     /* 2026 */ GIM_Try, /*On fail goto*//*Label 137*/ GIMT_Encode4(2037), // Rule ID 330 //
     /* 2031 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule208Enabled),
     /* 2034 */   // Combiner Rule #208: sub_add_reg; wip_match_opcode 'G_SUB'
     /* 2034 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner124),
     /* 2037 */ // Label 137: @2037
     /* 2037 */ GIM_Try, /*On fail goto*//*Label 138*/ GIMT_Encode4(2048), // Rule ID 364 //
     /* 2042 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule215Enabled),
     /* 2045 */   // Combiner Rule #215: simplify_neg_minmax; wip_match_opcode 'G_SUB'
     /* 2045 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner131),
     /* 2048 */ // Label 138: @2048
     /* 2048 */ GIM_Try, /*On fail goto*//*Label 139*/ GIMT_Encode4(2125), // Rule ID 396 //
     /* 2053 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule244Enabled),
     /* 2056 */   // MIs[0] dst
     /* 2056 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 2060 */   // MIs[0] sub1
     /* 2060 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2064 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2068 */   // MIs[1] a
     /* 2068 */   // No operand predicates
     /* 2068 */   // MIs[1] b
     /* 2068 */   // No operand predicates
     /* 2068 */   // MIs[0] Operand 2
     /* 2068 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 1,
     /* 2072 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner1),
     /* 2076 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2078 */   GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/255,
     /* 2081 */   GIR_BuildConstant, /*TempRegID*/1, /*Val*/GIMT_Encode8(18446744073709551615u),
     /* 2091 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 2094 */   // Combiner Rule #244: sub_one_from_sub
     /* 2094 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_XOR),
     /* 2097 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 2102 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // b
     /* 2106 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/1,
     /* 2109 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ADD),
     /* 2113 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 2117 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 2120 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/1, /*OpIdx*/1, // a
     /* 2124 */   GIR_EraseRootFromParent_Done,
     /* 2125 */ // Label 139: @2125
     /* 2125 */ GIM_Try, /*On fail goto*//*Label 140*/ GIMT_Encode4(2186), // Rule ID 9 //
     /* 2130 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule9Enabled),
     /* 2133 */   // MIs[0] root
     /* 2133 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 2137 */   // MIs[0] A
     /* 2137 */   // No operand predicates
     /* 2137 */   // MIs[0] sub1
     /* 2137 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 2141 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2145 */   // MIs[1] B
     /* 2145 */   // No operand predicates
     /* 2145 */   // MIs[1] C
     /* 2145 */   // No operand predicates
     /* 2145 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner0),
     /* 2149 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2151 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 2154 */   // Combiner Rule #9: AMinusBMinusC
     /* 2154 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2157 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 2162 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // C
     /* 2166 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // B
     /* 2170 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ADD),
     /* 2174 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // root
     /* 2178 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/1, // A
     /* 2182 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 2185 */   GIR_EraseRootFromParent_Done,
     /* 2186 */ // Label 140: @2186
     /* 2186 */ GIM_Try, /*On fail goto*//*Label 141*/ GIMT_Encode4(2231), // Rule ID 0 //
     /* 2191 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule0Enabled),
     /* 2194 */   // MIs[0] root
     /* 2194 */   // No operand predicates
     /* 2194 */   // MIs[0] add1
     /* 2194 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2198 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 2202 */   // MIs[1] A
     /* 2202 */   // No operand predicates
     /* 2202 */   // MIs[1] sub1
     /* 2202 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 2206 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2210 */   // MIs[2] B
     /* 2210 */   // No operand predicates
     /* 2210 */   // MIs[2] C
     /* 2210 */   // No operand predicates
     /* 2210 */   // MIs[0] B
     /* 2210 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/2, /*OtherOpIdx*/1,
     /* 2215 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 2217 */   // Combiner Rule #0: APlusBMinusCMinusB
     /* 2217 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2220 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 2222 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // A
     /* 2226 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // C
     /* 2230 */   GIR_EraseRootFromParent_Done,
     /* 2231 */ // Label 141: @2231
     /* 2231 */ GIM_Try, /*On fail goto*//*Label 142*/ GIMT_Encode4(2268), // Rule ID 14 //
     /* 2236 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule14Enabled),
     /* 2239 */   // MIs[0] root
     /* 2239 */   // No operand predicates
     /* 2239 */   // MIs[0] add
     /* 2239 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2243 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 2247 */   // MIs[1] A
     /* 2247 */   // No operand predicates
     /* 2247 */   // MIs[1] c1
     /* 2247 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 2251 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2255 */   // MIs[2] imm1
     /* 2255 */   // No operand predicates
     /* 2255 */   // MIs[0] c2
     /* 2255 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 2259 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2263 */   // MIs[3] imm2
     /* 2263 */   // No operand predicates
     /* 2263 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 2265 */   // Combiner Rule #14: APlusC1MinusC2
     /* 2265 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner0),
     /* 2268 */ // Label 142: @2268
     /* 2268 */ GIM_Try, /*On fail goto*//*Label 143*/ GIMT_Encode4(2305), // Rule ID 17 //
     /* 2273 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 2276 */   // MIs[0] root
     /* 2276 */   // No operand predicates
     /* 2276 */   // MIs[0] sub1
     /* 2276 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2280 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2284 */   // MIs[1] c1
     /* 2284 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 2288 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2292 */   // MIs[2] imm1
     /* 2292 */   // No operand predicates
     /* 2292 */   // MIs[1] A
     /* 2292 */   // No operand predicates
     /* 2292 */   // MIs[0] c2
     /* 2292 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 2296 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2300 */   // MIs[3] imm2
     /* 2300 */   // No operand predicates
     /* 2300 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 2302 */   // Combiner Rule #17: C1Minus2MinusC2
     /* 2302 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner3),
     /* 2305 */ // Label 143: @2305
     /* 2305 */ GIM_Try, /*On fail goto*//*Label 144*/ GIMT_Encode4(2350), // Rule ID 1 //
     /* 2310 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 2313 */   // MIs[0] root
     /* 2313 */   // No operand predicates
     /* 2313 */   // MIs[0] sub2
     /* 2313 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2317 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2321 */   // MIs[1] A
     /* 2321 */   // No operand predicates
     /* 2321 */   // MIs[1] sub1
     /* 2321 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 2325 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2329 */   // MIs[2] B
     /* 2329 */   // No operand predicates
     /* 2329 */   // MIs[2] C
     /* 2329 */   // No operand predicates
     /* 2329 */   // MIs[0] C
     /* 2329 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/2, /*OtherOpIdx*/2,
     /* 2334 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 2336 */   // Combiner Rule #1: AMinusBMinusCMinusC
     /* 2336 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2339 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 2341 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // A
     /* 2345 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // B
     /* 2349 */   GIR_EraseRootFromParent_Done,
     /* 2350 */ // Label 144: @2350
     /* 2350 */ GIM_Try, /*On fail goto*//*Label 145*/ GIMT_Encode4(2387), // Rule ID 16 //
     /* 2355 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule16Enabled),
     /* 2358 */   // MIs[0] root
     /* 2358 */   // No operand predicates
     /* 2358 */   // MIs[0] sub1
     /* 2358 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2362 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2366 */   // MIs[1] A
     /* 2366 */   // No operand predicates
     /* 2366 */   // MIs[1] c1
     /* 2366 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 2370 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2374 */   // MIs[2] imm1
     /* 2374 */   // No operand predicates
     /* 2374 */   // MIs[0] c2
     /* 2374 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 2378 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2382 */   // MIs[3] imm2
     /* 2382 */   // No operand predicates
     /* 2382 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 2384 */   // Combiner Rule #16: AMinusC1MinusC2
     /* 2384 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner2),
     /* 2387 */ // Label 145: @2387
     /* 2387 */ GIM_Try, /*On fail goto*//*Label 146*/ GIMT_Encode4(2416), // Rule ID 407 //
     /* 2392 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule253Enabled),
     /* 2395 */   // MIs[0] dst
     /* 2395 */   // No operand predicates
     /* 2395 */   // MIs[0] ext1
     /* 2395 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2399 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 2403 */   // MIs[1] src1
     /* 2403 */   // No operand predicates
     /* 2403 */   // MIs[0] ext2
     /* 2403 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 2407 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 2411 */   // MIs[2] src2
     /* 2411 */   // No operand predicates
     /* 2411 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 2413 */   // Combiner Rule #253: push_sub_through_sext
     /* 2413 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner161),
     /* 2416 */ // Label 146: @2416
     /* 2416 */ GIM_Try, /*On fail goto*//*Label 147*/ GIMT_Encode4(2445), // Rule ID 404 //
     /* 2421 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule250Enabled),
     /* 2424 */   // MIs[0] dst
     /* 2424 */   // No operand predicates
     /* 2424 */   // MIs[0] ext1
     /* 2424 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2428 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 2432 */   // MIs[1] src1
     /* 2432 */   // No operand predicates
     /* 2432 */   // MIs[0] ext2
     /* 2432 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 2436 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 2440 */   // MIs[2] src2
     /* 2440 */   // No operand predicates
     /* 2440 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 2442 */   // Combiner Rule #250: push_sub_through_zext
     /* 2442 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner161),
     /* 2445 */ // Label 147: @2445
     /* 2445 */ GIM_Try, /*On fail goto*//*Label 148*/ GIMT_Encode4(2488), // Rule ID 169 //
     /* 2450 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule125Enabled),
     /* 2453 */   // MIs[0] dst
     /* 2453 */   // No operand predicates
     /* 2453 */   // MIs[0] Operand 1
     /* 2453 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 2457 */   // MIs[0] and
     /* 2457 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 2461 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_AND),
     /* 2465 */   // MIs[1] x
     /* 2465 */   // No operand predicates
     /* 2465 */   // MIs[1] Operand 2
     /* 2465 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/2, 1,
     /* 2469 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner10),
     /* 2473 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2475 */   // Combiner Rule #125: neg_and_one_to_sext_inreg
     /* 2475 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SEXT_INREG),
     /* 2478 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 2480 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 2484 */   GIR_AddImm8, /*InsnID*/0, /*Imm*/1,
     /* 2487 */   GIR_EraseRootFromParent_Done,
     /* 2488 */ // Label 148: @2488
     /* 2488 */ GIM_Try, /*On fail goto*//*Label 149*/ GIMT_Encode4(2525), // Rule ID 15 //
     /* 2493 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule15Enabled),
     /* 2496 */   // MIs[0] root
     /* 2496 */   // No operand predicates
     /* 2496 */   // MIs[0] c2
     /* 2496 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2500 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2504 */   // MIs[1] imm2
     /* 2504 */   // No operand predicates
     /* 2504 */   // MIs[0] add
     /* 2504 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 2508 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 2512 */   // MIs[2] A
     /* 2512 */   // No operand predicates
     /* 2512 */   // MIs[2] c1
     /* 2512 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/2, /*OpIdx*/2, // MIs[3]
     /* 2516 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2520 */   // MIs[3] imm1
     /* 2520 */   // No operand predicates
     /* 2520 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 2522 */   // Combiner Rule #15: C2MinusAPlusC1
     /* 2522 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 2525 */ // Label 149: @2525
     /* 2525 */ GIM_Try, /*On fail goto*//*Label 150*/ GIMT_Encode4(2564), // Rule ID 122 //
     /* 2530 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule92Enabled),
     /* 2533 */   // MIs[0] dst
     /* 2533 */   // No operand predicates
     /* 2533 */   // MIs[0] x
     /* 2533 */   GIM_RecordRegType, /*MI*/0, /*Op*/1, /*TempTypeIdx*/255,
     /* 2537 */   // MIs[0] x
     /* 2537 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 2542 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 2545 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 2555 */   // Combiner Rule #92: same_val_zero @ [__same_val_zero_match_0[0]]
     /* 2555 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 2558 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 2560 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 2563 */   GIR_EraseRootFromParent_Done,
     /* 2564 */ // Label 150: @2564
     /* 2564 */ GIM_Try, /*On fail goto*//*Label 151*/ GIMT_Encode4(2598), // Rule ID 12 //
     /* 2569 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule12Enabled),
     /* 2572 */   // MIs[0] root
     /* 2572 */   // No operand predicates
     /* 2572 */   // MIs[0] A
     /* 2572 */   // No operand predicates
     /* 2572 */   // MIs[0] add
     /* 2572 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 2576 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2580 */   // MIs[1] A
     /* 2580 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/1, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 2585 */   // MIs[1] B
     /* 2585 */   // No operand predicates
     /* 2585 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/2,
     /* 2590 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2592 */   // Combiner Rule #12: AMinusBMinusA
     /* 2592 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/2,
     /* 2597 */   GIR_EraseRootFromParent_Done,
     /* 2598 */ // Label 151: @2598
     /* 2598 */ GIM_Try, /*On fail goto*//*Label 152*/ GIMT_Encode4(2632), // Rule ID 11 //
     /* 2603 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule11Enabled),
     /* 2606 */   // MIs[0] root
     /* 2606 */   // No operand predicates
     /* 2606 */   // MIs[0] A
     /* 2606 */   // No operand predicates
     /* 2606 */   // MIs[0] sub1
     /* 2606 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 2610 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2614 */   // MIs[1] Operand 1
     /* 2614 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/1, 0,
     /* 2618 */   // MIs[1] B
     /* 2618 */   // No operand predicates
     /* 2618 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2620 */   // Combiner Rule #11: AMinusZeroMinusB
     /* 2620 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ADD),
     /* 2623 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 2625 */   GIR_RootToRootCopy, /*OpIdx*/1, // A
     /* 2627 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // B
     /* 2631 */   GIR_EraseRootFromParent_Done,
     /* 2632 */ // Label 152: @2632
     /* 2632 */ GIM_Try, /*On fail goto*//*Label 153*/ GIMT_Encode4(2659), // Rule ID 48 //
     /* 2637 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule46Enabled),
     /* 2640 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NoSWrap),
     /* 2646 */   // MIs[0] root
     /* 2646 */   // No operand predicates
     /* 2646 */   // MIs[0] x
     /* 2646 */   // No operand predicates
     /* 2646 */   // MIs[0] right
     /* 2646 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 2650 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 2654 */   // MIs[1] imm
     /* 2654 */   // No operand predicates
     /* 2654 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2656 */   // Combiner Rule #46: sub_of_vscale
     /* 2656 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner18),
     /* 2659 */ // Label 153: @2659
     /* 2659 */ GIM_Try, /*On fail goto*//*Label 154*/ GIMT_Encode4(2682), // Rule ID 110 //
     /* 2664 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 2667 */   // MIs[0] dst
     /* 2667 */   // No operand predicates
     /* 2667 */   // MIs[0] lhs
     /* 2667 */   // No operand predicates
     /* 2667 */   // MIs[0] Operand 2
     /* 2667 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 2671 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2676 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[0]]
     /* 2676 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2681 */   GIR_EraseRootFromParent_Done,
     /* 2682 */ // Label 154: @2682
     /* 2682 */ GIM_Try, /*On fail goto*//*Label 155*/ GIMT_Encode4(2703), // Rule ID 21 //
     /* 2687 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule21Enabled),
     /* 2690 */   // MIs[0] d
     /* 2690 */   // No operand predicates
     /* 2690 */   // MIs[0] op1
     /* 2690 */   // No operand predicates
     /* 2690 */   // MIs[0] c
     /* 2690 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 2694 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2698 */   // MIs[1] imm
     /* 2698 */   // No operand predicates
     /* 2698 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2700 */   // Combiner Rule #21: sub_to_add
     /* 2700 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner7),
     /* 2703 */ // Label 155: @2703
     /* 2703 */ GIM_Reject,
     /* 2704 */ // Label 3: @2704
     /* 2704 */ GIM_Try, /*On fail goto*//*Label 156*/ GIMT_Encode4(2715), // Rule ID 84 //
     /* 2709 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule78Enabled),
     /* 2712 */   // Combiner Rule #78: undef_to_int_zero; wip_match_opcode 'G_MUL'
     /* 2712 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner34),
     /* 2715 */ // Label 156: @2715
     /* 2715 */ GIM_Try, /*On fail goto*//*Label 157*/ GIMT_Encode4(2726), // Rule ID 258 //
     /* 2720 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 2723 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_MUL'
     /* 2723 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 2726 */ // Label 157: @2726
     /* 2726 */ GIM_Try, /*On fail goto*//*Label 158*/ GIMT_Encode4(2737), // Rule ID 334 //
     /* 2731 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 2734 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_MUL'
     /* 2734 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 2737 */ // Label 158: @2737
     /* 2737 */ GIM_Try, /*On fail goto*//*Label 159*/ GIMT_Encode4(2777), // Rule ID 23 //
     /* 2742 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule23Enabled),
     /* 2745 */   // MIs[0] dst
     /* 2745 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 2749 */   // MIs[0] x
     /* 2749 */   // No operand predicates
     /* 2749 */   // MIs[0] Operand 2
     /* 2749 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 255,
     /* 2753 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 2756 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 2766 */   // Combiner Rule #23: mul_by_neg_one
     /* 2766 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 2769 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 2771 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 2774 */   GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 2776 */   GIR_EraseRootFromParent_Done,
     /* 2777 */ // Label 159: @2777
     /* 2777 */ GIM_Try, /*On fail goto*//*Label 160*/ GIMT_Encode4(2806), // Rule ID 409 //
     /* 2782 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule255Enabled),
     /* 2785 */   // MIs[0] dst
     /* 2785 */   // No operand predicates
     /* 2785 */   // MIs[0] ext1
     /* 2785 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2789 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 2793 */   // MIs[1] src1
     /* 2793 */   // No operand predicates
     /* 2793 */   // MIs[0] ext2
     /* 2793 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 2797 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 2801 */   // MIs[2] src2
     /* 2801 */   // No operand predicates
     /* 2801 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 2803 */   // Combiner Rule #255: push_mul_through_sext
     /* 2803 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner161),
     /* 2806 */ // Label 160: @2806
     /* 2806 */ GIM_Try, /*On fail goto*//*Label 161*/ GIMT_Encode4(2841), // Rule ID 46 //
     /* 2811 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule44Enabled),
     /* 2814 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NoSWrap),
     /* 2820 */   // MIs[0] root
     /* 2820 */   // No operand predicates
     /* 2820 */   // MIs[0] left
     /* 2820 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2824 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 2828 */   // MIs[1] scale
     /* 2828 */   // No operand predicates
     /* 2828 */   // MIs[0] x
     /* 2828 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 2832 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2836 */   // MIs[2] imm1
     /* 2836 */   // No operand predicates
     /* 2836 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 2838 */   // Combiner Rule #44: mul_of_vscale
     /* 2838 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner16),
     /* 2841 */ // Label 161: @2841
     /* 2841 */ GIM_Try, /*On fail goto*//*Label 162*/ GIMT_Encode4(2870), // Rule ID 406 //
     /* 2846 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule252Enabled),
     /* 2849 */   // MIs[0] dst
     /* 2849 */   // No operand predicates
     /* 2849 */   // MIs[0] ext1
     /* 2849 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2853 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 2857 */   // MIs[1] src1
     /* 2857 */   // No operand predicates
     /* 2857 */   // MIs[0] ext2
     /* 2857 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 2861 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 2865 */   // MIs[2] src2
     /* 2865 */   // No operand predicates
     /* 2865 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 2867 */   // Combiner Rule #252: push_mul_through_zext
     /* 2867 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner161),
     /* 2870 */ // Label 162: @2870
     /* 2870 */ GIM_Try, /*On fail goto*//*Label 163*/ GIMT_Encode4(2910), // Rule ID 131 //
     /* 2875 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 2878 */   // MIs[0] dst
     /* 2878 */   // No operand predicates
     /* 2878 */   // MIs[0] zero
     /* 2878 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2882 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2886 */   // MIs[1] Operand 1
     /* 2886 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 2897 */   // MIs[0] rhs
     /* 2897 */   // No operand predicates
     /* 2897 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2902 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2904 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[7]]
     /* 2904 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2909 */   GIR_EraseRootFromParent_Done,
     /* 2910 */ // Label 163: @2910
     /* 2910 */ GIM_Try, /*On fail goto*//*Label 164*/ GIMT_Encode4(2933), // Rule ID 132 //
     /* 2915 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule94Enabled),
     /* 2918 */   // MIs[0] dst
     /* 2918 */   // No operand predicates
     /* 2918 */   // MIs[0] lhs
     /* 2918 */   // No operand predicates
     /* 2918 */   // MIs[0] zero
     /* 2918 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 2922 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 2927 */   // Combiner Rule #94: binop_right_to_zero
     /* 2927 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 2932 */   GIR_EraseRootFromParent_Done,
     /* 2933 */ // Label 164: @2933
     /* 2933 */ GIM_Try, /*On fail goto*//*Label 165*/ GIMT_Encode4(2956), // Rule ID 137 //
     /* 2938 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule99Enabled),
     /* 2941 */   // MIs[0] dst
     /* 2941 */   // No operand predicates
     /* 2941 */   // MIs[0] x
     /* 2941 */   // No operand predicates
     /* 2941 */   // MIs[0] Operand 2
     /* 2941 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 1,
     /* 2945 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2950 */   // Combiner Rule #99: right_identity_one_int
     /* 2950 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2955 */   GIR_EraseRootFromParent_Done,
     /* 2956 */ // Label 165: @2956
     /* 2956 */ GIM_Try, /*On fail goto*//*Label 166*/ GIMT_Encode4(2967), // Rule ID 20 //
     /* 2961 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule20Enabled),
     /* 2964 */   // MIs[0] d
     /* 2964 */   // No operand predicates
     /* 2964 */   // MIs[0] op1
     /* 2964 */   // No operand predicates
     /* 2964 */   // MIs[0] op2
     /* 2964 */   // No operand predicates
     /* 2964 */   // Combiner Rule #20: mul_to_shl
     /* 2964 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner6),
     /* 2967 */ // Label 166: @2967
     /* 2967 */ GIM_Reject,
     /* 2968 */ // Label 4: @2968
     /* 2968 */ GIM_Try, /*On fail goto*//*Label 167*/ GIMT_Encode4(2979), // Rule ID 229 //
     /* 2973 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule169Enabled),
     /* 2976 */   // Combiner Rule #169: div_rem_to_divrem; wip_match_opcode 'G_SDIV'
     /* 2976 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner94),
     /* 2979 */ // Label 167: @2979
     /* 2979 */ GIM_Try, /*On fail goto*//*Label 168*/ GIMT_Encode4(2990), // Rule ID 264 //
     /* 2984 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 2987 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SDIV'
     /* 2987 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 2990 */ // Label 168: @2990
     /* 2990 */ GIM_Try, /*On fail goto*//*Label 169*/ GIMT_Encode4(3001), // Rule ID 303 //
     /* 2995 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 2998 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SDIV'
     /* 2998 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 3001 */ // Label 169: @3001
     /* 3001 */ GIM_Try, /*On fail goto*//*Label 170*/ GIMT_Encode4(3041), // Rule ID 127 //
     /* 3006 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 3009 */   // MIs[0] dst
     /* 3009 */   // No operand predicates
     /* 3009 */   // MIs[0] zero
     /* 3009 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3013 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 3017 */   // MIs[1] Operand 1
     /* 3017 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 3028 */   // MIs[0] rhs
     /* 3028 */   // No operand predicates
     /* 3028 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3033 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3035 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[3]]
     /* 3035 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3040 */   GIR_EraseRootFromParent_Done,
     /* 3041 */ // Label 170: @3041
     /* 3041 */ GIM_Try, /*On fail goto*//*Label 171*/ GIMT_Encode4(3058), // Rule ID 326 //
     /* 3046 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule204Enabled),
     /* 3049 */   GIM_MIFlagsNot, /*MI*/0, GIMT_Encode4(MachineInstr::IsExact),
     /* 3055 */   // MIs[0] dst
     /* 3055 */   // No operand predicates
     /* 3055 */   // MIs[0] x
     /* 3055 */   // No operand predicates
     /* 3055 */   // MIs[0] y
     /* 3055 */   // No operand predicates
     /* 3055 */   // Combiner Rule #204: sdiv_by_pow2
     /* 3055 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner122),
     /* 3058 */ // Label 171: @3058
     /* 3058 */ GIM_Try, /*On fail goto*//*Label 172*/ GIMT_Encode4(3069), // Rule ID 328 //
     /* 3063 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule206Enabled),
     /* 3066 */   // MIs[0] dst
     /* 3066 */   // No operand predicates
     /* 3066 */   // MIs[0] x
     /* 3066 */   // No operand predicates
     /* 3066 */   // MIs[0] y
     /* 3066 */   // No operand predicates
     /* 3066 */   // Combiner Rule #206: sdiv_by_const
     /* 3066 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner120),
     /* 3069 */ // Label 172: @3069
     /* 3069 */ GIM_Reject,
     /* 3070 */ // Label 5: @3070
     /* 3070 */ GIM_Try, /*On fail goto*//*Label 173*/ GIMT_Encode4(3081), // Rule ID 87 //
     /* 3075 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule80Enabled),
     /* 3078 */   // Combiner Rule #80: binop_left_undef_to_zero; wip_match_opcode 'G_UDIV'
     /* 3078 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner36),
     /* 3081 */ // Label 173: @3081
     /* 3081 */ GIM_Try, /*On fail goto*//*Label 174*/ GIMT_Encode4(3092), // Rule ID 230 //
     /* 3086 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule169Enabled),
     /* 3089 */   // Combiner Rule #169: div_rem_to_divrem; wip_match_opcode 'G_UDIV'
     /* 3089 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner94),
     /* 3092 */ // Label 174: @3092
     /* 3092 */ GIM_Try, /*On fail goto*//*Label 175*/ GIMT_Encode4(3103), // Rule ID 263 //
     /* 3097 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 3100 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_UDIV'
     /* 3100 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 3103 */ // Label 175: @3103
     /* 3103 */ GIM_Try, /*On fail goto*//*Label 176*/ GIMT_Encode4(3114), // Rule ID 305 //
     /* 3108 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 3111 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_UDIV'
     /* 3111 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 3114 */ // Label 176: @3114
     /* 3114 */ GIM_Try, /*On fail goto*//*Label 177*/ GIMT_Encode4(3154), // Rule ID 128 //
     /* 3119 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 3122 */   // MIs[0] dst
     /* 3122 */   // No operand predicates
     /* 3122 */   // MIs[0] zero
     /* 3122 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3126 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 3130 */   // MIs[1] Operand 1
     /* 3130 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 3141 */   // MIs[0] rhs
     /* 3141 */   // No operand predicates
     /* 3141 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3146 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3148 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[4]]
     /* 3148 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3153 */   GIR_EraseRootFromParent_Done,
     /* 3154 */ // Label 177: @3154
     /* 3154 */ GIM_Try, /*On fail goto*//*Label 178*/ GIMT_Encode4(3171), // Rule ID 325 //
     /* 3159 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule203Enabled),
     /* 3162 */   GIM_MIFlagsNot, /*MI*/0, GIMT_Encode4(MachineInstr::IsExact),
     /* 3168 */   // MIs[0] dst
     /* 3168 */   // No operand predicates
     /* 3168 */   // MIs[0] x
     /* 3168 */   // No operand predicates
     /* 3168 */   // MIs[0] y
     /* 3168 */   // No operand predicates
     /* 3168 */   // Combiner Rule #203: udiv_by_pow2
     /* 3168 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner121),
     /* 3171 */ // Label 178: @3171
     /* 3171 */ GIM_Try, /*On fail goto*//*Label 179*/ GIMT_Encode4(3182), // Rule ID 327 //
     /* 3176 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule205Enabled),
     /* 3179 */   // MIs[0] dst
     /* 3179 */   // No operand predicates
     /* 3179 */   // MIs[0] x
     /* 3179 */   // No operand predicates
     /* 3179 */   // MIs[0] y
     /* 3179 */   // No operand predicates
     /* 3179 */   // Combiner Rule #205: udiv_by_const
     /* 3179 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner119),
     /* 3182 */ // Label 179: @3182
     /* 3182 */ GIM_Reject,
     /* 3183 */ // Label 6: @3183
     /* 3183 */ GIM_Try, /*On fail goto*//*Label 180*/ GIMT_Encode4(3194), // Rule ID 231 //
     /* 3188 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule169Enabled),
     /* 3191 */   // Combiner Rule #169: div_rem_to_divrem; wip_match_opcode 'G_SREM'
     /* 3191 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner94),
     /* 3194 */ // Label 180: @3194
     /* 3194 */ GIM_Try, /*On fail goto*//*Label 181*/ GIMT_Encode4(3205), // Rule ID 266 //
     /* 3199 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 3202 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SREM'
     /* 3202 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 3205 */ // Label 181: @3205
     /* 3205 */ GIM_Try, /*On fail goto*//*Label 182*/ GIMT_Encode4(3216), // Rule ID 304 //
     /* 3210 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 3213 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SREM'
     /* 3213 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 3216 */ // Label 182: @3216
     /* 3216 */ GIM_Try, /*On fail goto*//*Label 183*/ GIMT_Encode4(3256), // Rule ID 129 //
     /* 3221 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 3224 */   // MIs[0] dst
     /* 3224 */   // No operand predicates
     /* 3224 */   // MIs[0] zero
     /* 3224 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3228 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 3232 */   // MIs[1] Operand 1
     /* 3232 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 3243 */   // MIs[0] rhs
     /* 3243 */   // No operand predicates
     /* 3243 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3248 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3250 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[5]]
     /* 3250 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3255 */   GIR_EraseRootFromParent_Done,
     /* 3256 */ // Label 183: @3256
     /* 3256 */ GIM_Try, /*On fail goto*//*Label 184*/ GIMT_Encode4(3267), // Rule ID 324 //
     /* 3261 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule202Enabled),
     /* 3264 */   // MIs[0] dst
     /* 3264 */   // No operand predicates
     /* 3264 */   // MIs[0] x
     /* 3264 */   // No operand predicates
     /* 3264 */   // MIs[0] y
     /* 3264 */   // No operand predicates
     /* 3264 */   // Combiner Rule #202: srem_by_const
     /* 3264 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner120),
     /* 3267 */ // Label 184: @3267
     /* 3267 */ GIM_Reject,
     /* 3268 */ // Label 7: @3268
     /* 3268 */ GIM_Try, /*On fail goto*//*Label 185*/ GIMT_Encode4(3279), // Rule ID 88 //
     /* 3273 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule80Enabled),
     /* 3276 */   // Combiner Rule #80: binop_left_undef_to_zero; wip_match_opcode 'G_UREM'
     /* 3276 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner36),
     /* 3279 */ // Label 185: @3279
     /* 3279 */ GIM_Try, /*On fail goto*//*Label 186*/ GIMT_Encode4(3290), // Rule ID 180 //
     /* 3284 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule136Enabled),
     /* 3287 */   // Combiner Rule #136: urem_pow2_to_mask; wip_match_opcode 'G_UREM'
     /* 3287 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner74),
     /* 3290 */ // Label 186: @3290
     /* 3290 */ GIM_Try, /*On fail goto*//*Label 187*/ GIMT_Encode4(3301), // Rule ID 232 //
     /* 3295 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule169Enabled),
     /* 3298 */   // Combiner Rule #169: div_rem_to_divrem; wip_match_opcode 'G_UREM'
     /* 3298 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner94),
     /* 3301 */ // Label 187: @3301
     /* 3301 */ GIM_Try, /*On fail goto*//*Label 188*/ GIMT_Encode4(3312), // Rule ID 265 //
     /* 3306 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 3309 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_UREM'
     /* 3309 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 3312 */ // Label 188: @3312
     /* 3312 */ GIM_Try, /*On fail goto*//*Label 189*/ GIMT_Encode4(3323), // Rule ID 306 //
     /* 3317 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 3320 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_UREM'
     /* 3320 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 3323 */ // Label 189: @3323
     /* 3323 */ GIM_Try, /*On fail goto*//*Label 190*/ GIMT_Encode4(3363), // Rule ID 130 //
     /* 3328 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 3331 */   // MIs[0] dst
     /* 3331 */   // No operand predicates
     /* 3331 */   // MIs[0] zero
     /* 3331 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3335 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 3339 */   // MIs[1] Operand 1
     /* 3339 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 3350 */   // MIs[0] rhs
     /* 3350 */   // No operand predicates
     /* 3350 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3355 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3357 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[6]]
     /* 3357 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3362 */   GIR_EraseRootFromParent_Done,
     /* 3363 */ // Label 190: @3363
     /* 3363 */ GIM_Try, /*On fail goto*//*Label 191*/ GIMT_Encode4(3374), // Rule ID 323 //
     /* 3368 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule201Enabled),
     /* 3371 */   // MIs[0] dst
     /* 3371 */   // No operand predicates
     /* 3371 */   // MIs[0] x
     /* 3371 */   // No operand predicates
     /* 3371 */   // MIs[0] y
     /* 3371 */   // No operand predicates
     /* 3371 */   // Combiner Rule #201: urem_by_const
     /* 3371 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner119),
     /* 3374 */ // Label 191: @3374
     /* 3374 */ GIM_Reject,
     /* 3375 */ // Label 8: @3375
     /* 3375 */ GIM_Try, /*On fail goto*//*Label 192*/ GIMT_Encode4(3386), // Rule ID 79 //
     /* 3380 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule75Enabled),
     /* 3383 */   // Combiner Rule #75: load_and_mask; wip_match_opcode 'G_AND'
     /* 3383 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner31),
     /* 3386 */ // Label 192: @3386
     /* 3386 */ GIM_Try, /*On fail goto*//*Label 193*/ GIMT_Encode4(3397), // Rule ID 83 //
     /* 3391 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule78Enabled),
     /* 3394 */   // Combiner Rule #78: undef_to_int_zero; wip_match_opcode 'G_AND'
     /* 3394 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner34),
     /* 3397 */ // Label 193: @3397
     /* 3397 */ GIM_Try, /*On fail goto*//*Label 194*/ GIMT_Encode4(3408), // Rule ID 152 //
     /* 3402 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule112Enabled),
     /* 3405 */   // Combiner Rule #112: hoist_logic_op_with_same_opcode_hands; wip_match_opcode 'G_AND'
     /* 3405 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner54),
     /* 3408 */ // Label 194: @3408
     /* 3408 */ GIM_Try, /*On fail goto*//*Label 195*/ GIMT_Encode4(3419), // Rule ID 172 //
     /* 3413 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule128Enabled),
     /* 3416 */   // Combiner Rule #128: narrow_binop_feeding_and; wip_match_opcode 'G_AND'
     /* 3416 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner67),
     /* 3419 */ // Label 195: @3419
     /* 3419 */ GIM_Try, /*On fail goto*//*Label 196*/ GIMT_Encode4(3430), // Rule ID 177 //
     /* 3424 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule133Enabled),
     /* 3427 */   // Combiner Rule #133: redundant_and; wip_match_opcode 'G_AND'
     /* 3427 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner71),
     /* 3430 */ // Label 196: @3430
     /* 3430 */ GIM_Try, /*On fail goto*//*Label 197*/ GIMT_Encode4(3441), // Rule ID 202 //
     /* 3435 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule158Enabled),
     /* 3438 */   // Combiner Rule #158: overlapping_and; wip_match_opcode 'G_AND'
     /* 3438 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner83),
     /* 3441 */ // Label 197: @3441
     /* 3441 */ GIM_Try, /*On fail goto*//*Label 198*/ GIMT_Encode4(3452), // Rule ID 255 //
     /* 3446 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 3449 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_AND'
     /* 3449 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 3452 */ // Label 198: @3452
     /* 3452 */ GIM_Try, /*On fail goto*//*Label 199*/ GIMT_Encode4(3463), // Rule ID 288 //
     /* 3457 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule191Enabled),
     /* 3460 */   // Combiner Rule #191: and_or_disjoint_mask; wip_match_opcode 'G_AND'
     /* 3460 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner109),
     /* 3463 */ // Label 199: @3463
     /* 3463 */ GIM_Try, /*On fail goto*//*Label 200*/ GIMT_Encode4(3474), // Rule ID 300 //
     /* 3468 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 3471 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_AND'
     /* 3471 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 3474 */ // Label 200: @3474
     /* 3474 */ GIM_Try, /*On fail goto*//*Label 201*/ GIMT_Encode4(3485), // Rule ID 335 //
     /* 3479 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 3482 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_AND'
     /* 3482 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 3485 */ // Label 201: @3485
     /* 3485 */ GIM_Try, /*On fail goto*//*Label 202*/ GIMT_Encode4(3496), // Rule ID 362 //
     /* 3490 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule213Enabled),
     /* 3493 */   // Combiner Rule #213: match_ands; wip_match_opcode 'G_AND'
     /* 3493 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner129),
     /* 3496 */ // Label 202: @3496
     /* 3496 */ GIM_Try, /*On fail goto*//*Label 203*/ GIMT_Encode4(3507), // Rule ID 397 //
     /* 3501 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule245Enabled),
     /* 3504 */   // Combiner Rule #245: binop_with_neg; wip_match_opcode 'G_AND'
     /* 3504 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner156),
     /* 3507 */ // Label 203: @3507
     /* 3507 */ GIM_Try, /*On fail goto*//*Label 204*/ GIMT_Encode4(3605), // Rule ID 165 //
     /* 3512 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule121Enabled),
     /* 3515 */   // MIs[0] root
     /* 3515 */   // No operand predicates
     /* 3515 */   // MIs[0] d1
     /* 3515 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3519 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3523 */   // MIs[1] p
     /* 3523 */   // No operand predicates
     /* 3523 */   // MIs[1] s1
     /* 3523 */   GIM_RecordRegType, /*MI*/1, /*Op*/2, /*TempTypeIdx*/255,
     /* 3527 */   // MIs[1] Operand 3
     /* 3527 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/3, 0,
     /* 3531 */   // MIs[0] d2
     /* 3531 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3535 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3539 */   // MIs[2] p
     /* 3539 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 3544 */   // MIs[2] s2
     /* 3544 */   // No operand predicates
     /* 3544 */   // MIs[2] Operand 3
     /* 3544 */   GIM_CheckConstantInt8, /*MI*/2, /*Op*/3, 0,
     /* 3548 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner8),
     /* 3552 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3554 */   GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/255,
     /* 3557 */   GIR_BuildConstant, /*TempRegID*/1, /*Val*/GIMT_Encode8(0),
     /* 3567 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 3570 */   // Combiner Rule #121: double_icmp_zero_and_combine
     /* 3570 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_OR),
     /* 3573 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 3578 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // s1
     /* 3582 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // s2
     /* 3586 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3590 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // root
     /* 3594 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/1, /*OpIdx*/1, // p
     /* 3598 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 3601 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/1,
     /* 3604 */   GIR_EraseRootFromParent_Done,
     /* 3605 */ // Label 204: @3605
     /* 3605 */ GIM_Try, /*On fail goto*//*Label 205*/ GIMT_Encode4(3642), // Rule ID 248 //
     /* 3610 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule181Enabled),
     /* 3613 */   // MIs[0] root
     /* 3613 */   // No operand predicates
     /* 3613 */   // MIs[0] shift
     /* 3613 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3617 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 3621 */   // MIs[1] x
     /* 3621 */   // No operand predicates
     /* 3621 */   // MIs[1] lsb
     /* 3621 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 3625 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 3629 */   // MIs[2] imm1
     /* 3629 */   // No operand predicates
     /* 3629 */   // MIs[0] mask
     /* 3629 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 3633 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 3637 */   // MIs[3] imm2
     /* 3637 */   // No operand predicates
     /* 3637 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 3639 */   // Combiner Rule #181: bitfield_extract_from_and
     /* 3639 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner100),
     /* 3642 */ // Label 205: @3642
     /* 3642 */ GIM_Try, /*On fail goto*//*Label 206*/ GIMT_Encode4(3666), // Rule ID 120 //
     /* 3647 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule91Enabled),
     /* 3650 */   // MIs[0] dst
     /* 3650 */   // No operand predicates
     /* 3650 */   // MIs[0] src
     /* 3650 */   // No operand predicates
     /* 3650 */   // MIs[0] src
     /* 3650 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 3655 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3660 */   // Combiner Rule #91: binop_same_val @ [__binop_same_val_match_0[0]]
     /* 3660 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3665 */   GIR_EraseRootFromParent_Done,
     /* 3666 */ // Label 206: @3666
     /* 3666 */ GIM_Reject,
     /* 3667 */ // Label 9: @3667
     /* 3667 */ GIM_Try, /*On fail goto*//*Label 207*/ GIMT_Encode4(3678), // Rule ID 85 //
     /* 3672 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule79Enabled),
     /* 3675 */   // Combiner Rule #79: undef_to_negative_one; wip_match_opcode 'G_OR'
     /* 3675 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner35),
     /* 3678 */ // Label 207: @3678
     /* 3678 */ GIM_Try, /*On fail goto*//*Label 208*/ GIMT_Encode4(3689), // Rule ID 153 //
     /* 3683 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule112Enabled),
     /* 3686 */   // Combiner Rule #112: hoist_logic_op_with_same_opcode_hands; wip_match_opcode 'G_OR'
     /* 3686 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner54),
     /* 3689 */ // Label 208: @3689
     /* 3689 */ GIM_Try, /*On fail goto*//*Label 209*/ GIMT_Encode4(3700), // Rule ID 179 //
     /* 3694 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule135Enabled),
     /* 3697 */   // Combiner Rule #135: redundant_or; wip_match_opcode 'G_OR'
     /* 3697 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner73),
     /* 3700 */ // Label 209: @3700
     /* 3700 */ GIM_Try, /*On fail goto*//*Label 210*/ GIMT_Encode4(3711), // Rule ID 228 //
     /* 3705 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule168Enabled),
     /* 3708 */   // Combiner Rule #168: load_or_combine; wip_match_opcode 'G_OR'
     /* 3708 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner93),
     /* 3711 */ // Label 210: @3711
     /* 3711 */ GIM_Try, /*On fail goto*//*Label 211*/ GIMT_Encode4(3722), // Rule ID 233 //
     /* 3716 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule170Enabled),
     /* 3719 */   // Combiner Rule #170: funnel_shift_from_or_shift; wip_match_opcode 'G_OR'
     /* 3719 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner95),
     /* 3722 */ // Label 211: @3722
     /* 3722 */ GIM_Try, /*On fail goto*//*Label 212*/ GIMT_Encode4(3733), // Rule ID 259 //
     /* 3727 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 3730 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_OR'
     /* 3730 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 3733 */ // Label 212: @3733
     /* 3733 */ GIM_Try, /*On fail goto*//*Label 213*/ GIMT_Encode4(3744), // Rule ID 301 //
     /* 3738 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 3741 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_OR'
     /* 3741 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 3744 */ // Label 213: @3744
     /* 3744 */ GIM_Try, /*On fail goto*//*Label 214*/ GIMT_Encode4(3755), // Rule ID 336 //
     /* 3749 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 3752 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_OR'
     /* 3752 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 3755 */ // Label 214: @3755
     /* 3755 */ GIM_Try, /*On fail goto*//*Label 215*/ GIMT_Encode4(3766), // Rule ID 363 //
     /* 3760 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule214Enabled),
     /* 3763 */   // Combiner Rule #214: match_ors; wip_match_opcode 'G_OR'
     /* 3763 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner130),
     /* 3766 */ // Label 215: @3766
     /* 3766 */ GIM_Try, /*On fail goto*//*Label 216*/ GIMT_Encode4(3777), // Rule ID 398 //
     /* 3771 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule245Enabled),
     /* 3774 */   // Combiner Rule #245: binop_with_neg; wip_match_opcode 'G_OR'
     /* 3774 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner156),
     /* 3777 */ // Label 216: @3777
     /* 3777 */ GIM_Try, /*On fail goto*//*Label 217*/ GIMT_Encode4(3824), // Rule ID 240 //
     /* 3782 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule175Enabled),
     /* 3785 */   // MIs[0] root
     /* 3785 */   // No operand predicates
     /* 3785 */   // MIs[0] out1
     /* 3785 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3789 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FSHL),
     /* 3793 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 3793 */   // No operand predicates
     /* 3793 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.z
     /* 3793 */   // No operand predicates
     /* 3793 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 3793 */   // No operand predicates
     /* 3793 */   // MIs[0] out2
     /* 3793 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3797 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 3801 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 3801 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 3806 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 3806 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/3,
     /* 3811 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3816 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3818 */   // Combiner Rule #175: funnel_shift_or_shift_to_funnel_shift_left @ [__funnel_shift_or_shift_to_funnel_shift_left_match_0[0]]
     /* 3818 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3823 */   GIR_EraseRootFromParent_Done,
     /* 3824 */ // Label 217: @3824
     /* 3824 */ GIM_Try, /*On fail goto*//*Label 218*/ GIMT_Encode4(3871), // Rule ID 242 //
     /* 3829 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule176Enabled),
     /* 3832 */   // MIs[0] root
     /* 3832 */   // No operand predicates
     /* 3832 */   // MIs[0] out1
     /* 3832 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3836 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FSHR),
     /* 3840 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.z
     /* 3840 */   // No operand predicates
     /* 3840 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 3840 */   // No operand predicates
     /* 3840 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 3840 */   // No operand predicates
     /* 3840 */   // MIs[0] out2
     /* 3840 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3844 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 3848 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 3848 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 3853 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 3853 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/3,
     /* 3858 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3863 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3865 */   // Combiner Rule #176: funnel_shift_or_shift_to_funnel_shift_right @ [__funnel_shift_or_shift_to_funnel_shift_right_match_0[0]]
     /* 3865 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3870 */   GIR_EraseRootFromParent_Done,
     /* 3871 */ // Label 218: @3871
     /* 3871 */ GIM_Try, /*On fail goto*//*Label 219*/ GIMT_Encode4(3969), // Rule ID 166 //
     /* 3876 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule122Enabled),
     /* 3879 */   // MIs[0] root
     /* 3879 */   // No operand predicates
     /* 3879 */   // MIs[0] d1
     /* 3879 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3883 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3887 */   // MIs[1] p
     /* 3887 */   // No operand predicates
     /* 3887 */   // MIs[1] s1
     /* 3887 */   GIM_RecordRegType, /*MI*/1, /*Op*/2, /*TempTypeIdx*/255,
     /* 3891 */   // MIs[1] Operand 3
     /* 3891 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/3, 0,
     /* 3895 */   // MIs[0] d2
     /* 3895 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3899 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3903 */   // MIs[2] p
     /* 3903 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 3908 */   // MIs[2] s2
     /* 3908 */   // No operand predicates
     /* 3908 */   // MIs[2] Operand 3
     /* 3908 */   GIM_CheckConstantInt8, /*MI*/2, /*Op*/3, 0,
     /* 3912 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner9),
     /* 3916 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3918 */   GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/255,
     /* 3921 */   GIR_BuildConstant, /*TempRegID*/1, /*Val*/GIMT_Encode8(0),
     /* 3931 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 3934 */   // Combiner Rule #122: double_icmp_zero_or_combine
     /* 3934 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_OR),
     /* 3937 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 3942 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // s1
     /* 3946 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // s2
     /* 3950 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3954 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // root
     /* 3958 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/1, /*OpIdx*/1, // p
     /* 3962 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 3965 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/1,
     /* 3968 */   GIR_EraseRootFromParent_Done,
     /* 3969 */ // Label 219: @3969
     /* 3969 */ GIM_Try, /*On fail goto*//*Label 220*/ GIMT_Encode4(4016), // Rule ID 243 //
     /* 3974 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule176Enabled),
     /* 3977 */   // MIs[0] root
     /* 3977 */   // No operand predicates
     /* 3977 */   // MIs[0] out2
     /* 3977 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3981 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 3985 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 3985 */   // No operand predicates
     /* 3985 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 3985 */   // No operand predicates
     /* 3985 */   // MIs[0] out1
     /* 3985 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 3989 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_FSHR),
     /* 3993 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.z
     /* 3993 */   // No operand predicates
     /* 3993 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 3993 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 3998 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 3998 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/3, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 4003 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 4008 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 4010 */   // Combiner Rule #176: funnel_shift_or_shift_to_funnel_shift_right @ [__funnel_shift_or_shift_to_funnel_shift_right_match_0[1]]
     /* 4010 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 4015 */   GIR_EraseRootFromParent_Done,
     /* 4016 */ // Label 220: @4016
     /* 4016 */ GIM_Try, /*On fail goto*//*Label 221*/ GIMT_Encode4(4063), // Rule ID 241 //
     /* 4021 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule175Enabled),
     /* 4024 */   // MIs[0] root
     /* 4024 */   // No operand predicates
     /* 4024 */   // MIs[0] out2
     /* 4024 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4028 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 4032 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 4032 */   // No operand predicates
     /* 4032 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 4032 */   // No operand predicates
     /* 4032 */   // MIs[0] out1
     /* 4032 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 4036 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_FSHL),
     /* 4040 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 4040 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 4045 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.z
     /* 4045 */   // No operand predicates
     /* 4045 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 4045 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/3, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 4050 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 4055 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 4057 */   // Combiner Rule #175: funnel_shift_or_shift_to_funnel_shift_left @ [__funnel_shift_or_shift_to_funnel_shift_left_match_0[1]]
     /* 4057 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 4062 */   GIR_EraseRootFromParent_Done,
     /* 4063 */ // Label 221: @4063
     /* 4063 */ GIM_Try, /*On fail goto*//*Label 222*/ GIMT_Encode4(4087), // Rule ID 121 //
     /* 4068 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule91Enabled),
     /* 4071 */   // MIs[0] dst
     /* 4071 */   // No operand predicates
     /* 4071 */   // MIs[0] src
     /* 4071 */   // No operand predicates
     /* 4071 */   // MIs[0] src
     /* 4071 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 4076 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4081 */   // Combiner Rule #91: binop_same_val @ [__binop_same_val_match_0[1]]
     /* 4081 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4086 */   GIR_EraseRootFromParent_Done,
     /* 4087 */ // Label 222: @4087
     /* 4087 */ GIM_Try, /*On fail goto*//*Label 223*/ GIMT_Encode4(4110), // Rule ID 112 //
     /* 4092 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 4095 */   // MIs[0] dst
     /* 4095 */   // No operand predicates
     /* 4095 */   // MIs[0] lhs
     /* 4095 */   // No operand predicates
     /* 4095 */   // MIs[0] Operand 2
     /* 4095 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 4099 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4104 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[2]]
     /* 4104 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4109 */   GIR_EraseRootFromParent_Done,
     /* 4110 */ // Label 223: @4110
     /* 4110 */ GIM_Reject,
     /* 4111 */ // Label 10: @4111
     /* 4111 */ GIM_Try, /*On fail goto*//*Label 224*/ GIMT_Encode4(4122), // Rule ID 102 //
     /* 4116 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule84Enabled),
     /* 4119 */   // Combiner Rule #84: propagate_undef_any_op; wip_match_opcode 'G_XOR'
     /* 4119 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner39),
     /* 4122 */ // Label 224: @4122
     /* 4122 */ GIM_Try, /*On fail goto*//*Label 225*/ GIMT_Encode4(4133), // Rule ID 154 //
     /* 4127 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule112Enabled),
     /* 4130 */   // Combiner Rule #112: hoist_logic_op_with_same_opcode_hands; wip_match_opcode 'G_XOR'
     /* 4130 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner54),
     /* 4133 */ // Label 225: @4133
     /* 4133 */ GIM_Try, /*On fail goto*//*Label 226*/ GIMT_Encode4(4144), // Rule ID 184 //
     /* 4138 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule140Enabled),
     /* 4141 */   // Combiner Rule #140: not_cmp_fold; wip_match_opcode 'G_XOR'
     /* 4141 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner78),
     /* 4144 */ // Label 226: @4144
     /* 4144 */ GIM_Try, /*On fail goto*//*Label 227*/ GIMT_Encode4(4155), // Rule ID 216 //
     /* 4149 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule164Enabled),
     /* 4152 */   // Combiner Rule #164: xor_of_and_with_same_reg; wip_match_opcode 'G_XOR'
     /* 4152 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner89),
     /* 4155 */ // Label 227: @4155
     /* 4155 */ GIM_Try, /*On fail goto*//*Label 228*/ GIMT_Encode4(4166), // Rule ID 262 //
     /* 4160 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 4163 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_XOR'
     /* 4163 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 4166 */ // Label 228: @4166
     /* 4166 */ GIM_Try, /*On fail goto*//*Label 229*/ GIMT_Encode4(4177), // Rule ID 302 //
     /* 4171 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 4174 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_XOR'
     /* 4174 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 4177 */ // Label 229: @4177
     /* 4177 */ GIM_Try, /*On fail goto*//*Label 230*/ GIMT_Encode4(4188), // Rule ID 337 //
     /* 4182 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 4185 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_XOR'
     /* 4185 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 4188 */ // Label 230: @4188
     /* 4188 */ GIM_Try, /*On fail goto*//*Label 231*/ GIMT_Encode4(4199), // Rule ID 399 //
     /* 4193 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule245Enabled),
     /* 4196 */   // Combiner Rule #245: binop_with_neg; wip_match_opcode 'G_XOR'
     /* 4196 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner156),
     /* 4199 */ // Label 231: @4199
     /* 4199 */ GIM_Try, /*On fail goto*//*Label 232*/ GIMT_Encode4(4259), // Rule ID 13 //
     /* 4204 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule13Enabled),
     /* 4207 */   // MIs[0] root
     /* 4207 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 4211 */   // MIs[0] add
     /* 4211 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4215 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 4219 */   // MIs[1] A
     /* 4219 */   // No operand predicates
     /* 4219 */   // MIs[1] Operand 2
     /* 4219 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/2, 255,
     /* 4223 */   // MIs[0] Operand 2
     /* 4223 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 255,
     /* 4227 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner1),
     /* 4231 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4233 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 4236 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 4246 */   // Combiner Rule #13: NotAPlusNegOne
     /* 4246 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 4249 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 4251 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 4254 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // A
     /* 4258 */   GIR_EraseRootFromParent_Done,
     /* 4259 */ // Label 232: @4259
     /* 4259 */ GIM_Try, /*On fail goto*//*Label 233*/ GIMT_Encode4(4298), // Rule ID 123 //
     /* 4264 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule92Enabled),
     /* 4267 */   // MIs[0] dst
     /* 4267 */   // No operand predicates
     /* 4267 */   // MIs[0] x
     /* 4267 */   GIM_RecordRegType, /*MI*/0, /*Op*/1, /*TempTypeIdx*/255,
     /* 4271 */   // MIs[0] x
     /* 4271 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 4276 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 4279 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 4289 */   // Combiner Rule #92: same_val_zero @ [__same_val_zero_match_0[1]]
     /* 4289 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 4292 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 4294 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 4297 */   GIR_EraseRootFromParent_Done,
     /* 4298 */ // Label 233: @4298
     /* 4298 */ GIM_Try, /*On fail goto*//*Label 234*/ GIMT_Encode4(4321), // Rule ID 113 //
     /* 4303 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 4306 */   // MIs[0] dst
     /* 4306 */   // No operand predicates
     /* 4306 */   // MIs[0] lhs
     /* 4306 */   // No operand predicates
     /* 4306 */   // MIs[0] Operand 2
     /* 4306 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 4310 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4315 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[3]]
     /* 4315 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4320 */   GIR_EraseRootFromParent_Done,
     /* 4321 */ // Label 234: @4321
     /* 4321 */ GIM_Reject,
     /* 4322 */ // Label 11: @4322
     /* 4322 */ GIM_Try, /*On fail goto*//*Label 235*/ GIMT_Encode4(4333), // Rule ID 150 //
     /* 4327 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule110Enabled),
     /* 4330 */   // Combiner Rule #110: extend_through_phis; wip_match_opcode 'G_PHI'
     /* 4330 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner52),
     /* 4333 */ // Label 235: @4333
     /* 4333 */ GIM_Reject,
     /* 4334 */ // Label 12: @4334
     /* 4334 */ GIM_Try, /*On fail goto*//*Label 236*/ GIMT_Encode4(4345), // Rule ID 401 //
     /* 4339 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule247Enabled),
     /* 4342 */   // Combiner Rule #247: fold_global_offset; wip_match_opcode 'G_GLOBAL_VALUE'
     /* 4342 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner158),
     /* 4345 */ // Label 236: @4345
     /* 4345 */ GIM_Reject,
     /* 4346 */ // Label 13: @4346
     /* 4346 */ GIM_Try, /*On fail goto*//*Label 237*/ GIMT_Encode4(4357), // Rule ID 373 //
     /* 4351 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule224Enabled),
     /* 4354 */   // Combiner Rule #224: unmerge_anyext_build_vector; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4354 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner140),
     /* 4357 */ // Label 237: @4357
     /* 4357 */ GIM_Try, /*On fail goto*//*Label 238*/ GIMT_Encode4(4368), // Rule ID 374 //
     /* 4362 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule225Enabled),
     /* 4365 */   // Combiner Rule #225: unmerge_merge; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4365 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner141),
     /* 4368 */ // Label 238: @4368
     /* 4368 */ GIM_Try, /*On fail goto*//*Label 239*/ GIMT_Encode4(4379), // Rule ID 376 //
     /* 4373 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule227Enabled),
     /* 4376 */   // Combiner Rule #227: unmerge_cst; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4376 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner143),
     /* 4379 */ // Label 239: @4379
     /* 4379 */ GIM_Try, /*On fail goto*//*Label 240*/ GIMT_Encode4(4390), // Rule ID 377 //
     /* 4384 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule228Enabled),
     /* 4387 */   // Combiner Rule #228: unmerge_undef; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4387 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner144),
     /* 4390 */ // Label 240: @4390
     /* 4390 */ GIM_Try, /*On fail goto*//*Label 241*/ GIMT_Encode4(4401), // Rule ID 378 //
     /* 4395 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule229Enabled),
     /* 4398 */   // Combiner Rule #229: unmerge_dead_to_trunc; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4398 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner145),
     /* 4401 */ // Label 241: @4401
     /* 4401 */ GIM_Try, /*On fail goto*//*Label 242*/ GIMT_Encode4(4412), // Rule ID 379 //
     /* 4406 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule230Enabled),
     /* 4409 */   // Combiner Rule #230: unmerge_zext_to_zext; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 4409 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner146),
     /* 4412 */ // Label 242: @4412
     /* 4412 */ GIM_Reject,
     /* 4413 */ // Label 14: @4413
     /* 4413 */ GIM_Try, /*On fail goto*//*Label 243*/ GIMT_Encode4(4427), // Rule ID 375 //
     /* 4418 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule226Enabled),
     /* 4421 */   GIM_CheckNumOperandsGE, /*MI*/0, /*Expected*/2,
     /* 4424 */   // MIs[0] dst
     /* 4424 */   // No operand predicates
     /* 4424 */   // MIs[0] merge_srcs
     /* 4424 */   // No operand predicates
     /* 4424 */   // Combiner Rule #226: merge_unmerge
     /* 4424 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner142),
     /* 4427 */ // Label 243: @4427
     /* 4427 */ GIM_Try, /*On fail goto*//*Label 244*/ GIMT_Encode4(4489),
     /* 4432 */   GIM_CheckNumOperands, /*MI*/0, /*Expected*/3,
     /* 4435 */   GIM_Try, /*On fail goto*//*Label 245*/ GIMT_Encode4(4456), // Rule ID 380 //
     /* 4440 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule231Enabled),
     /* 4443 */     // MIs[0] root
     /* 4443 */     // No operand predicates
     /* 4443 */     // MIs[0] x
     /* 4443 */     // No operand predicates
     /* 4443 */     // MIs[0] undef
     /* 4443 */     GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 4447 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4451 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4453 */     // Combiner Rule #231: merge_of_x_and_undef
     /* 4453 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner147),
     /* 4456 */   // Label 245: @4456
     /* 4456 */   GIM_Try, /*On fail goto*//*Label 246*/ GIMT_Encode4(4488), // Rule ID 381 //
     /* 4461 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule232Enabled),
     /* 4464 */     // MIs[0] root
     /* 4464 */     // No operand predicates
     /* 4464 */     // MIs[0] x
     /* 4464 */     // No operand predicates
     /* 4464 */     // MIs[0] zero
     /* 4464 */     GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 4468 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 4472 */     // MIs[1] Operand 1
     /* 4472 */     GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 4483 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4485 */     // Combiner Rule #232: merge_of_x_and_zero
     /* 4485 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner148),
     /* 4488 */   // Label 246: @4488
     /* 4488 */   GIM_Reject,
     /* 4489 */ // Label 244: @4489
     /* 4489 */ GIM_Reject,
     /* 4490 */ // Label 15: @4490
     /* 4490 */ GIM_Try, /*On fail goto*//*Label 247*/ GIMT_Encode4(4501), // Rule ID 75 //
     /* 4495 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule73Enabled),
     /* 4498 */   // Combiner Rule #73: extract_all_elts_from_build_vector; wip_match_opcode 'G_BUILD_VECTOR'
     /* 4498 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner29),
     /* 4501 */ // Label 247: @4501
     /* 4501 */ GIM_Try, /*On fail goto*//*Label 248*/ GIMT_Encode4(4512), // Rule ID 104 //
     /* 4506 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule85Enabled),
     /* 4509 */   // Combiner Rule #85: propagate_undef_all_ops; wip_match_opcode 'G_BUILD_VECTOR'
     /* 4509 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner40),
     /* 4512 */ // Label 248: @4512
     /* 4512 */ GIM_Try, /*On fail goto*//*Label 249*/ GIMT_Encode4(4523), // Rule ID 142 //
     /* 4517 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule102Enabled),
     /* 4520 */   // Combiner Rule #102: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR'
     /* 4520 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner48),
     /* 4523 */ // Label 249: @4523
     /* 4523 */ GIM_Try, /*On fail goto*//*Label 250*/ GIMT_Encode4(4554),
     /* 4528 */   GIM_CheckNumOperandsGE, /*MI*/0, /*Expected*/2,
     /* 4531 */   GIM_Try, /*On fail goto*//*Label 251*/ GIMT_Encode4(4542), // Rule ID 372 //
     /* 4536 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule223Enabled),
     /* 4539 */     // MIs[0] dst
     /* 4539 */     // No operand predicates
     /* 4539 */     // MIs[0] unused
     /* 4539 */     // No operand predicates
     /* 4539 */     // Combiner Rule #223: combine_use_vector_truncate
     /* 4539 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner139),
     /* 4542 */   // Label 251: @4542
     /* 4542 */   GIM_Try, /*On fail goto*//*Label 252*/ GIMT_Encode4(4553), // Rule ID 382 //
     /* 4547 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule233Enabled),
     /* 4550 */     // MIs[0] dst
     /* 4550 */     // No operand predicates
     /* 4550 */     // MIs[0] unused
     /* 4550 */     // No operand predicates
     /* 4550 */     // Combiner Rule #233: combine_build_unmerge
     /* 4550 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner149),
     /* 4553 */   // Label 252: @4553
     /* 4553 */   GIM_Reject,
     /* 4554 */ // Label 250: @4554
     /* 4554 */ GIM_Reject,
     /* 4555 */ // Label 16: @4555
     /* 4555 */ GIM_Try, /*On fail goto*//*Label 253*/ GIMT_Encode4(4566), // Rule ID 141 //
     /* 4560 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule102Enabled),
     /* 4563 */   // Combiner Rule #102: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR_TRUNC'
     /* 4563 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner48),
     /* 4566 */ // Label 253: @4566
     /* 4566 */ GIM_Reject,
     /* 4567 */ // Label 17: @4567
     /* 4567 */ GIM_Try, /*On fail goto*//*Label 254*/ GIMT_Encode4(4578), // Rule ID 365 //
     /* 4572 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule216Enabled),
     /* 4575 */   // Combiner Rule #216: combine_concat_vector; wip_match_opcode 'G_CONCAT_VECTORS'
     /* 4575 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner132),
     /* 4578 */ // Label 254: @4578
     /* 4578 */ GIM_Reject,
     /* 4579 */ // Label 18: @4579
     /* 4579 */ GIM_Try, /*On fail goto*//*Label 255*/ GIMT_Encode4(4600), // Rule ID 134 //
     /* 4584 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule96Enabled),
     /* 4587 */   // MIs[0] dst
     /* 4587 */   // No operand predicates
     /* 4587 */   // MIs[0] t
     /* 4587 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4591 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INTTOPTR),
     /* 4595 */   // MIs[1] ptr
     /* 4595 */   // No operand predicates
     /* 4595 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4597 */   // Combiner Rule #96: i2p_to_p2i
     /* 4597 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner46),
     /* 4600 */ // Label 255: @4600
     /* 4600 */ GIM_Try, /*On fail goto*//*Label 256*/ GIMT_Encode4(4621), // Rule ID 96 //
     /* 4605 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 4608 */   // MIs[0] dst
     /* 4608 */   // No operand predicates
     /* 4608 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 4608 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4612 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4616 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4618 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[3]]
     /* 4618 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 4621 */ // Label 256: @4621
     /* 4621 */ GIM_Reject,
     /* 4622 */ // Label 19: @4622
     /* 4622 */ GIM_Try, /*On fail goto*//*Label 257*/ GIMT_Encode4(4633), // Rule ID 133 //
     /* 4627 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule95Enabled),
     /* 4630 */   // Combiner Rule #95: p2i_to_i2p; wip_match_opcode 'G_INTTOPTR'
     /* 4630 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner45),
     /* 4633 */ // Label 257: @4633
     /* 4633 */ GIM_Try, /*On fail goto*//*Label 258*/ GIMT_Encode4(4654), // Rule ID 97 //
     /* 4638 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 4641 */   // MIs[0] dst
     /* 4641 */   // No operand predicates
     /* 4641 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 4641 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4645 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4649 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4651 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[4]]
     /* 4651 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 4654 */ // Label 258: @4654
     /* 4654 */ GIM_Reject,
     /* 4655 */ // Label 20: @4655
     /* 4655 */ GIM_Try, /*On fail goto*//*Label 259*/ GIMT_Encode4(4676), // Rule ID 145 //
     /* 4660 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 4663 */   // MIs[0] dst
     /* 4663 */   // No operand predicates
     /* 4663 */   // MIs[0] src1
     /* 4663 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4667 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BITCAST),
     /* 4671 */   // MIs[1] src0
     /* 4671 */   // No operand predicates
     /* 4671 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4673 */   // Combiner Rule #105: bitcast_bitcast_fold
     /* 4673 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner51),
     /* 4676 */ // Label 259: @4676
     /* 4676 */ GIM_Try, /*On fail goto*//*Label 260*/ GIMT_Encode4(4697), // Rule ID 94 //
     /* 4681 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 4684 */   // MIs[0] dst
     /* 4684 */   // No operand predicates
     /* 4684 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 4684 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4688 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4692 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4694 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[1]]
     /* 4694 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 4697 */ // Label 260: @4697
     /* 4697 */ GIM_Reject,
     /* 4698 */ // Label 21: @4698
     /* 4698 */ GIM_Try, /*On fail goto*//*Label 261*/ GIMT_Encode4(4727), // Rule ID 24 //
     /* 4703 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 4706 */   // MIs[0] dst
     /* 4706 */   // No operand predicates
     /* 4706 */   // MIs[0] src
     /* 4706 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4710 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FREEZE),
     /* 4714 */   // MIs[1] __idempotent_prop_match_0.x
     /* 4714 */   // No operand predicates
     /* 4714 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4719 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4721 */   // Combiner Rule #24: idempotent_prop @ [__idempotent_prop_match_0[0]]
     /* 4721 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4726 */   GIR_EraseRootFromParent_Done,
     /* 4727 */ // Label 261: @4727
     /* 4727 */ GIM_Try, /*On fail goto*//*Label 262*/ GIMT_Encode4(4750), // Rule ID 49 //
     /* 4732 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule47Enabled),
     /* 4735 */   // MIs[0] root
     /* 4735 */   // No operand predicates
     /* 4735 */   // MIs[0] src
     /* 4735 */   // No operand predicates
     /* 4735 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner3),
     /* 4739 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4744 */   // Combiner Rule #47: freeze_of_non_undef_non_poison
     /* 4744 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4749 */   GIR_EraseRootFromParent_Done,
     /* 4750 */ // Label 262: @4750
     /* 4750 */ GIM_Try, /*On fail goto*//*Label 263*/ GIMT_Encode4(4761), // Rule ID 50 //
     /* 4755 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule48Enabled),
     /* 4758 */   // MIs[0] dst
     /* 4758 */   // No operand predicates
     /* 4758 */   // MIs[0] src
     /* 4758 */   // No operand predicates
     /* 4758 */   // Combiner Rule #48: push_freeze_to_prevent_poison_from_propagating
     /* 4758 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner19),
     /* 4761 */ // Label 263: @4761
     /* 4761 */ GIM_Reject,
     /* 4762 */ // Label 22: @4762
     /* 4762 */ GIM_Try, /*On fail goto*//*Label 264*/ GIMT_Encode4(4783), // Rule ID 194 //
     /* 4767 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule150Enabled),
     /* 4770 */   // MIs[0] dst
     /* 4770 */   // No operand predicates
     /* 4770 */   // MIs[0] src0
     /* 4770 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4774 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4778 */   // MIs[1] cst
     /* 4778 */   // No operand predicates
     /* 4778 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4780 */   // Combiner Rule #150: constant_fold_intrinsic_trunc
     /* 4780 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 4783 */ // Label 264: @4783
     /* 4783 */ GIM_Reject,
     /* 4784 */ // Label 23: @4784
     /* 4784 */ GIM_Try, /*On fail goto*//*Label 265*/ GIMT_Encode4(4805), // Rule ID 195 //
     /* 4789 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule151Enabled),
     /* 4792 */   // MIs[0] dst
     /* 4792 */   // No operand predicates
     /* 4792 */   // MIs[0] src0
     /* 4792 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4796 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4800 */   // MIs[1] cst
     /* 4800 */   // No operand predicates
     /* 4800 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4802 */   // Combiner Rule #151: constant_fold_intrinsic_round
     /* 4802 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 4805 */ // Label 265: @4805
     /* 4805 */ GIM_Reject,
     /* 4806 */ // Label 24: @4806
     /* 4806 */ GIM_Try, /*On fail goto*//*Label 266*/ GIMT_Encode4(4827), // Rule ID 196 //
     /* 4811 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule152Enabled),
     /* 4814 */   // MIs[0] dst
     /* 4814 */   // No operand predicates
     /* 4814 */   // MIs[0] src0
     /* 4814 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4818 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4822 */   // MIs[1] cst
     /* 4822 */   // No operand predicates
     /* 4822 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4824 */   // Combiner Rule #152: constant_fold_intrinsic_roundeven
     /* 4824 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 4827 */ // Label 266: @4827
     /* 4827 */ GIM_Reject,
     /* 4828 */ // Label 25: @4828
     /* 4828 */ GIM_Try, /*On fail goto*//*Label 267*/ GIMT_Encode4(4839), // Rule ID 76 //
     /* 4833 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule74Enabled),
     /* 4836 */   // Combiner Rule #74: extending_loads; wip_match_opcode 'G_LOAD'
     /* 4836 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner30),
     /* 4839 */ // Label 267: @4839
     /* 4839 */ GIM_Reject,
     /* 4840 */ // Label 26: @4840
     /* 4840 */ GIM_Try, /*On fail goto*//*Label 268*/ GIMT_Encode4(4851), // Rule ID 77 //
     /* 4845 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule74Enabled),
     /* 4848 */   // Combiner Rule #74: extending_loads; wip_match_opcode 'G_SEXTLOAD'
     /* 4848 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner30),
     /* 4851 */ // Label 268: @4851
     /* 4851 */ GIM_Reject,
     /* 4852 */ // Label 27: @4852
     /* 4852 */ GIM_Try, /*On fail goto*//*Label 269*/ GIMT_Encode4(4863), // Rule ID 78 //
     /* 4857 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule74Enabled),
     /* 4860 */   // Combiner Rule #74: extending_loads; wip_match_opcode 'G_ZEXTLOAD'
     /* 4860 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner30),
     /* 4863 */ // Label 269: @4863
     /* 4863 */ GIM_Reject,
     /* 4864 */ // Label 28: @4864
     /* 4864 */ GIM_Try, /*On fail goto*//*Label 270*/ GIMT_Encode4(4875), // Rule ID 106 //
     /* 4869 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule87Enabled),
     /* 4872 */   // Combiner Rule #87: erase_undef_store; wip_match_opcode 'G_STORE'
     /* 4872 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 4875 */ // Label 270: @4875
     /* 4875 */ GIM_Reject,
     /* 4876 */ // Label 29: @4876
     /* 4876 */ GIM_Try, /*On fail goto*//*Label 271*/ GIMT_Encode4(4887), // Rule ID 135 //
     /* 4881 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule97Enabled),
     /* 4884 */   // Combiner Rule #97: anyext_trunc_fold; wip_match_opcode 'G_ANYEXT'
     /* 4884 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner47),
     /* 4887 */ // Label 271: @4887
     /* 4887 */ GIM_Try, /*On fail goto*//*Label 272*/ GIMT_Encode4(4898), // Rule ID 279 //
     /* 4892 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule187Enabled),
     /* 4895 */   // Combiner Rule #187: constant_fold_cast_op; wip_match_opcode 'G_ANYEXT'
     /* 4895 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner106),
     /* 4898 */ // Label 272: @4898
     /* 4898 */ GIM_Try, /*On fail goto*//*Label 273*/ GIMT_Encode4(4919), // Rule ID 63 //
     /* 4903 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule61Enabled),
     /* 4906 */   // MIs[0] root
     /* 4906 */   // No operand predicates
     /* 4906 */   // MIs[0] select
     /* 4906 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4910 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SELECT),
     /* 4914 */   // MIs[1] cond
     /* 4914 */   // No operand predicates
     /* 4914 */   // MIs[1] true
     /* 4914 */   // No operand predicates
     /* 4914 */   // MIs[1] false
     /* 4914 */   // No operand predicates
     /* 4914 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4916 */   // Combiner Rule #61: select_of_anyext
     /* 4916 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 4919 */ // Label 273: @4919
     /* 4919 */ GIM_Try, /*On fail goto*//*Label 274*/ GIMT_Encode4(4940), // Rule ID 58 //
     /* 4924 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule56Enabled),
     /* 4927 */   // MIs[0] root
     /* 4927 */   // No operand predicates
     /* 4927 */   // MIs[0] second
     /* 4927 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4931 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 4935 */   // MIs[1] src
     /* 4935 */   // No operand predicates
     /* 4935 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4937 */   // Combiner Rule #56: anyext_of_anyext
     /* 4937 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 4940 */ // Label 274: @4940
     /* 4940 */ GIM_Try, /*On fail goto*//*Label 275*/ GIMT_Encode4(4961), // Rule ID 60 //
     /* 4945 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule58Enabled),
     /* 4948 */   // MIs[0] root
     /* 4948 */   // No operand predicates
     /* 4948 */   // MIs[0] second
     /* 4948 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4952 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 4956 */   // MIs[1] src
     /* 4956 */   // No operand predicates
     /* 4956 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4958 */   // Combiner Rule #58: anyext_of_sext
     /* 4958 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 4961 */ // Label 275: @4961
     /* 4961 */ GIM_Try, /*On fail goto*//*Label 276*/ GIMT_Encode4(4982), // Rule ID 59 //
     /* 4966 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule57Enabled),
     /* 4969 */   // MIs[0] root
     /* 4969 */   // No operand predicates
     /* 4969 */   // MIs[0] second
     /* 4969 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4973 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 4977 */   // MIs[1] src
     /* 4977 */   // No operand predicates
     /* 4977 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4979 */   // Combiner Rule #57: anyext_of_zext
     /* 4979 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 4982 */ // Label 276: @4982
     /* 4982 */ GIM_Try, /*On fail goto*//*Label 277*/ GIMT_Encode4(5003), // Rule ID 95 //
     /* 4987 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 4990 */   // MIs[0] dst
     /* 4990 */   // No operand predicates
     /* 4990 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 4990 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4994 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4998 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5000 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[2]]
     /* 5000 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 5003 */ // Label 277: @5003
     /* 5003 */ GIM_Reject,
     /* 5004 */ // Label 30: @5004
     /* 5004 */ GIM_Try, /*On fail goto*//*Label 278*/ GIMT_Encode4(5015), // Rule ID 143 //
     /* 5009 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule103Enabled),
     /* 5012 */   // Combiner Rule #103: trunc_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 5012 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner49),
     /* 5015 */ // Label 278: @5015
     /* 5015 */ GIM_Try, /*On fail goto*//*Label 279*/ GIMT_Encode4(5026), // Rule ID 144 //
     /* 5020 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule104Enabled),
     /* 5023 */   // Combiner Rule #104: trunc_lshr_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 5023 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner50),
     /* 5026 */ // Label 279: @5026
     /* 5026 */ GIM_Try, /*On fail goto*//*Label 280*/ GIMT_Encode4(5037), // Rule ID 183 //
     /* 5031 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule139Enabled),
     /* 5034 */   // Combiner Rule #139: trunc_shift; wip_match_opcode 'G_TRUNC'
     /* 5034 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner77),
     /* 5037 */ // Label 280: @5037
     /* 5037 */ GIM_Try, /*On fail goto*//*Label 281*/ GIMT_Encode4(5058), // Rule ID 64 //
     /* 5042 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule62Enabled),
     /* 5045 */   // MIs[0] root
     /* 5045 */   // No operand predicates
     /* 5045 */   // MIs[0] select
     /* 5045 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5049 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SELECT),
     /* 5053 */   // MIs[1] cond
     /* 5053 */   // No operand predicates
     /* 5053 */   // MIs[1] true
     /* 5053 */   // No operand predicates
     /* 5053 */   // MIs[1] false
     /* 5053 */   // No operand predicates
     /* 5053 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5055 */   // Combiner Rule #62: select_of_truncate
     /* 5055 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 5058 */ // Label 281: @5058
     /* 5058 */ GIM_Try, /*On fail goto*//*Label 282*/ GIMT_Encode4(5087), // Rule ID 66 //
     /* 5063 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 5066 */   // MIs[0] root
     /* 5066 */   // No operand predicates
     /* 5066 */   // MIs[0] binop
     /* 5066 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5070 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 5074 */   // MIs[1] x
     /* 5074 */   // No operand predicates
     /* 5074 */   // MIs[1] const
     /* 5074 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 5078 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5082 */   // MIs[2] imm
     /* 5082 */   // No operand predicates
     /* 5082 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5084 */   // Combiner Rule #64: narrow_binop_add
     /* 5084 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 5087 */ // Label 282: @5087
     /* 5087 */ GIM_Try, /*On fail goto*//*Label 283*/ GIMT_Encode4(5116), // Rule ID 69 //
     /* 5092 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule67Enabled),
     /* 5095 */   // MIs[0] root
     /* 5095 */   // No operand predicates
     /* 5095 */   // MIs[0] binop
     /* 5095 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5099 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_AND),
     /* 5103 */   // MIs[1] x
     /* 5103 */   // No operand predicates
     /* 5103 */   // MIs[1] const
     /* 5103 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 5107 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5111 */   // MIs[2] imm
     /* 5111 */   // No operand predicates
     /* 5111 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5113 */   // Combiner Rule #67: narrow_binop_and
     /* 5113 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 5116 */ // Label 283: @5116
     /* 5116 */ GIM_Try, /*On fail goto*//*Label 284*/ GIMT_Encode4(5145), // Rule ID 68 //
     /* 5121 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule66Enabled),
     /* 5124 */   // MIs[0] root
     /* 5124 */   // No operand predicates
     /* 5124 */   // MIs[0] binop
     /* 5124 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5128 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_MUL),
     /* 5132 */   // MIs[1] x
     /* 5132 */   // No operand predicates
     /* 5132 */   // MIs[1] const
     /* 5132 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 5136 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5140 */   // MIs[2] imm
     /* 5140 */   // No operand predicates
     /* 5140 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5142 */   // Combiner Rule #66: narrow_binop_mul
     /* 5142 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 5145 */ // Label 284: @5145
     /* 5145 */ GIM_Try, /*On fail goto*//*Label 285*/ GIMT_Encode4(5174), // Rule ID 70 //
     /* 5150 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule68Enabled),
     /* 5153 */   // MIs[0] root
     /* 5153 */   // No operand predicates
     /* 5153 */   // MIs[0] binop
     /* 5153 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5157 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_OR),
     /* 5161 */   // MIs[1] x
     /* 5161 */   // No operand predicates
     /* 5161 */   // MIs[1] const
     /* 5161 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 5165 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5169 */   // MIs[2] imm
     /* 5169 */   // No operand predicates
     /* 5169 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5171 */   // Combiner Rule #68: narrow_binop_or
     /* 5171 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 5174 */ // Label 285: @5174
     /* 5174 */ GIM_Try, /*On fail goto*//*Label 286*/ GIMT_Encode4(5203), // Rule ID 67 //
     /* 5179 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule65Enabled),
     /* 5182 */   // MIs[0] root
     /* 5182 */   // No operand predicates
     /* 5182 */   // MIs[0] binop
     /* 5182 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5186 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 5190 */   // MIs[1] x
     /* 5190 */   // No operand predicates
     /* 5190 */   // MIs[1] const
     /* 5190 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 5194 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5198 */   // MIs[2] imm
     /* 5198 */   // No operand predicates
     /* 5198 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5200 */   // Combiner Rule #65: narrow_binop_sub
     /* 5200 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 5203 */ // Label 286: @5203
     /* 5203 */ GIM_Try, /*On fail goto*//*Label 287*/ GIMT_Encode4(5235), // Rule ID 389 //
     /* 5208 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule238Enabled),
     /* 5211 */   // MIs[0] dst
     /* 5211 */   // No operand predicates
     /* 5211 */   // MIs[0] min
     /* 5211 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5215 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_UMIN),
     /* 5219 */   // MIs[1] x
     /* 5219 */   // No operand predicates
     /* 5219 */   // MIs[1] y
     /* 5219 */   // No operand predicates
     /* 5219 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner13),
     /* 5223 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5225 */   // Combiner Rule #238: trunc_usatu
     /* 5225 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_TRUNC_USAT_U),
     /* 5228 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 5230 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 5234 */   GIR_EraseRootFromParent_Done,
     /* 5235 */ // Label 287: @5235
     /* 5235 */ GIM_Try, /*On fail goto*//*Label 288*/ GIMT_Encode4(5264), // Rule ID 71 //
     /* 5240 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule69Enabled),
     /* 5243 */   // MIs[0] root
     /* 5243 */   // No operand predicates
     /* 5243 */   // MIs[0] binop
     /* 5243 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5247 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_XOR),
     /* 5251 */   // MIs[1] x
     /* 5251 */   // No operand predicates
     /* 5251 */   // MIs[1] const
     /* 5251 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 5255 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5259 */   // MIs[2] imm
     /* 5259 */   // No operand predicates
     /* 5259 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5261 */   // Combiner Rule #69: narrow_binop_xor
     /* 5261 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 5264 */ // Label 288: @5264
     /* 5264 */ GIM_Try, /*On fail goto*//*Label 289*/ GIMT_Encode4(5285), // Rule ID 53 //
     /* 5269 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule51Enabled),
     /* 5272 */   // MIs[0] root
     /* 5272 */   // No operand predicates
     /* 5272 */   // MIs[0] ext
     /* 5272 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5276 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 5280 */   // MIs[1] src
     /* 5280 */   // No operand predicates
     /* 5280 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5282 */   // Combiner Rule #51: truncate_of_anyext
     /* 5282 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner20),
     /* 5285 */ // Label 289: @5285
     /* 5285 */ GIM_Try, /*On fail goto*//*Label 290*/ GIMT_Encode4(5309), // Rule ID 65 //
     /* 5290 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule63Enabled),
     /* 5293 */   // MIs[0] root
     /* 5293 */   // No operand predicates
     /* 5293 */   // MIs[0] bv
     /* 5293 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5297 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR),
     /* 5301 */   GIM_CheckNumOperandsGE, /*MI*/1, /*Expected*/2,
     /* 5304 */   // MIs[1] unused
     /* 5304 */   // No operand predicates
     /* 5304 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5306 */   // Combiner Rule #63: buildvector_of_truncate
     /* 5306 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner24),
     /* 5309 */ // Label 290: @5309
     /* 5309 */ GIM_Try, /*On fail goto*//*Label 291*/ GIMT_Encode4(5330), // Rule ID 52 //
     /* 5314 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule50Enabled),
     /* 5317 */   // MIs[0] root
     /* 5317 */   // No operand predicates
     /* 5317 */   // MIs[0] ext
     /* 5317 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5321 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 5325 */   // MIs[1] src
     /* 5325 */   // No operand predicates
     /* 5325 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5327 */   // Combiner Rule #50: truncate_of_sext
     /* 5327 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner20),
     /* 5330 */ // Label 291: @5330
     /* 5330 */ GIM_Try, /*On fail goto*//*Label 292*/ GIMT_Encode4(5351), // Rule ID 51 //
     /* 5335 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule49Enabled),
     /* 5338 */   // MIs[0] root
     /* 5338 */   // No operand predicates
     /* 5338 */   // MIs[0] ext
     /* 5338 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5342 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 5346 */   // MIs[1] src
     /* 5346 */   // No operand predicates
     /* 5346 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5348 */   // Combiner Rule #49: truncate_of_zext
     /* 5348 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner20),
     /* 5351 */ // Label 292: @5351
     /* 5351 */ GIM_Try, /*On fail goto*//*Label 293*/ GIMT_Encode4(5372), // Rule ID 93 //
     /* 5356 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 5359 */   // MIs[0] dst
     /* 5359 */   // No operand predicates
     /* 5359 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 5359 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5363 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 5367 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5369 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[0]]
     /* 5369 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 5372 */ // Label 293: @5372
     /* 5372 */ GIM_Try, /*On fail goto*//*Label 294*/ GIMT_Encode4(5393), // Rule ID 72 //
     /* 5377 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule70Enabled),
     /* 5380 */   // MIs[0] root
     /* 5380 */   // No operand predicates
     /* 5380 */   // MIs[0] int
     /* 5380 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5384 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5388 */   // MIs[1] imm
     /* 5388 */   // No operand predicates
     /* 5388 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5390 */   // Combiner Rule #70: integer_of_truncate
     /* 5390 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner26),
     /* 5393 */ // Label 294: @5393
     /* 5393 */ GIM_Try, /*On fail goto*//*Label 295*/ GIMT_Encode4(5404), // Rule ID 387 //
     /* 5398 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule236Enabled),
     /* 5401 */   // MIs[0] dst
     /* 5401 */   // No operand predicates
     /* 5401 */   // MIs[0] src
     /* 5401 */   // No operand predicates
     /* 5401 */   // Combiner Rule #236: trunc_ssats
     /* 5401 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner152),
     /* 5404 */ // Label 295: @5404
     /* 5404 */ GIM_Try, /*On fail goto*//*Label 296*/ GIMT_Encode4(5415), // Rule ID 388 //
     /* 5409 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule237Enabled),
     /* 5412 */   // MIs[0] dst
     /* 5412 */   // No operand predicates
     /* 5412 */   // MIs[0] src
     /* 5412 */   // No operand predicates
     /* 5412 */   // Combiner Rule #237: trunc_ssatu
     /* 5412 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner153),
     /* 5415 */ // Label 296: @5415
     /* 5415 */ GIM_Reject,
     /* 5416 */ // Label 31: @5416
     /* 5416 */ GIM_Try, /*On fail goto*//*Label 297*/ GIMT_Encode4(5448), // Rule ID 390 //
     /* 5421 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule239Enabled),
     /* 5424 */   // MIs[0] dst
     /* 5424 */   // No operand predicates
     /* 5424 */   // MIs[0] src
     /* 5424 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5428 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FPTOUI),
     /* 5432 */   // MIs[1] x
     /* 5432 */   // No operand predicates
     /* 5432 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner14),
     /* 5436 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5438 */   // Combiner Rule #239: truncusatu_to_fptouisat
     /* 5438 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FPTOUI_SAT),
     /* 5441 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 5443 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 5447 */   GIR_EraseRootFromParent_Done,
     /* 5448 */ // Label 297: @5448
     /* 5448 */ GIM_Reject,
     /* 5449 */ // Label 32: @5449
     /* 5449 */ GIM_Try, /*On fail goto*//*Label 298*/ GIMT_Encode4(5460), // Rule ID 278 //
     /* 5454 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule187Enabled),
     /* 5457 */   // Combiner Rule #187: constant_fold_cast_op; wip_match_opcode 'G_SEXT'
     /* 5457 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner106),
     /* 5460 */ // Label 298: @5460
     /* 5460 */ GIM_Try, /*On fail goto*//*Label 299*/ GIMT_Encode4(5481), // Rule ID 57 //
     /* 5465 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule55Enabled),
     /* 5468 */   // MIs[0] root
     /* 5468 */   // No operand predicates
     /* 5468 */   // MIs[0] second
     /* 5468 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5472 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 5476 */   // MIs[1] src
     /* 5476 */   // No operand predicates
     /* 5476 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5478 */   // Combiner Rule #55: sext_of_anyext
     /* 5478 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 5481 */ // Label 299: @5481
     /* 5481 */ GIM_Try, /*On fail goto*//*Label 300*/ GIMT_Encode4(5502), // Rule ID 56 //
     /* 5486 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule54Enabled),
     /* 5489 */   // MIs[0] root
     /* 5489 */   // No operand predicates
     /* 5489 */   // MIs[0] second
     /* 5489 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5493 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 5497 */   // MIs[1] src
     /* 5497 */   // No operand predicates
     /* 5497 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5499 */   // Combiner Rule #54: sext_of_sext
     /* 5499 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 5502 */ // Label 300: @5502
     /* 5502 */ GIM_Try, /*On fail goto*//*Label 301*/ GIMT_Encode4(5523), // Rule ID 366 //
     /* 5507 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule217Enabled),
     /* 5510 */   // MIs[0] root
     /* 5510 */   // No operand predicates
     /* 5510 */   // MIs[0] src
     /* 5510 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5514 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_TRUNC),
     /* 5518 */   // MIs[1] x
     /* 5518 */   // No operand predicates
     /* 5518 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5520 */   // Combiner Rule #217: sext_trunc
     /* 5520 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner133),
     /* 5523 */ // Label 301: @5523
     /* 5523 */ GIM_Reject,
     /* 5524 */ // Label 33: @5524
     /* 5524 */ GIM_Try, /*On fail goto*//*Label 302*/ GIMT_Encode4(5535), // Rule ID 170 //
     /* 5529 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule126Enabled),
     /* 5532 */   // Combiner Rule #126: sext_inreg_of_load; wip_match_opcode 'G_SEXT_INREG'
     /* 5532 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner65),
     /* 5535 */ // Label 302: @5535
     /* 5535 */ GIM_Try, /*On fail goto*//*Label 303*/ GIMT_Encode4(5546), // Rule ID 178 //
     /* 5540 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule134Enabled),
     /* 5543 */   // Combiner Rule #134: redundant_sext_inreg; wip_match_opcode 'G_SEXT_INREG'
     /* 5543 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner72),
     /* 5546 */ // Label 303: @5546
     /* 5546 */ GIM_Try, /*On fail goto*//*Label 304*/ GIMT_Encode4(5557), // Rule ID 247 //
     /* 5551 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule180Enabled),
     /* 5554 */   // Combiner Rule #180: bitfield_extract_from_sext_inreg; wip_match_opcode 'G_SEXT_INREG'
     /* 5554 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner99),
     /* 5557 */ // Label 304: @5557
     /* 5557 */ GIM_Try, /*On fail goto*//*Label 305*/ GIMT_Encode4(5578), // Rule ID 61 //
     /* 5562 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule59Enabled),
     /* 5565 */   // MIs[0] dst
     /* 5565 */   // No operand predicates
     /* 5565 */   // MIs[0] x
     /* 5565 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5569 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT_INREG),
     /* 5573 */   // MIs[1] src
     /* 5573 */   // No operand predicates
     /* 5573 */   // MIs[1] a
     /* 5573 */   // No operand predicates
     /* 5573 */   // MIs[0] b
     /* 5573 */   // No operand predicates
     /* 5573 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5575 */   // Combiner Rule #59: sext_inreg_of_sext_inreg
     /* 5575 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner22),
     /* 5578 */ // Label 305: @5578
     /* 5578 */ GIM_Try, /*On fail goto*//*Label 306*/ GIMT_Encode4(5589), // Rule ID 182 //
     /* 5583 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule138Enabled),
     /* 5586 */   // MIs[0] dst
     /* 5586 */   // No operand predicates
     /* 5586 */   // MIs[0] src
     /* 5586 */   // No operand predicates
     /* 5586 */   // MIs[0] imm
     /* 5586 */   // No operand predicates
     /* 5586 */   // Combiner Rule #138: sext_inreg_to_zext_inreg
     /* 5586 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner76),
     /* 5589 */ // Label 306: @5589
     /* 5589 */ GIM_Reject,
     /* 5590 */ // Label 34: @5590
     /* 5590 */ GIM_Try, /*On fail goto*//*Label 307*/ GIMT_Encode4(5601), // Rule ID 181 //
     /* 5595 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule137Enabled),
     /* 5598 */   // Combiner Rule #137: zext_trunc_fold; wip_match_opcode 'G_ZEXT'
     /* 5598 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner75),
     /* 5601 */ // Label 307: @5601
     /* 5601 */ GIM_Try, /*On fail goto*//*Label 308*/ GIMT_Encode4(5612), // Rule ID 277 //
     /* 5606 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule187Enabled),
     /* 5609 */   // Combiner Rule #187: constant_fold_cast_op; wip_match_opcode 'G_ZEXT'
     /* 5609 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner106),
     /* 5612 */ // Label 308: @5612
     /* 5612 */ GIM_Try, /*On fail goto*//*Label 309*/ GIMT_Encode4(5633), // Rule ID 62 //
     /* 5617 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule60Enabled),
     /* 5620 */   // MIs[0] root
     /* 5620 */   // No operand predicates
     /* 5620 */   // MIs[0] select
     /* 5620 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5624 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SELECT),
     /* 5628 */   // MIs[1] cond
     /* 5628 */   // No operand predicates
     /* 5628 */   // MIs[1] true
     /* 5628 */   // No operand predicates
     /* 5628 */   // MIs[1] false
     /* 5628 */   // No operand predicates
     /* 5628 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5630 */   // Combiner Rule #60: select_of_zext
     /* 5630 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 5633 */ // Label 309: @5633
     /* 5633 */ GIM_Try, /*On fail goto*//*Label 310*/ GIMT_Encode4(5654), // Rule ID 55 //
     /* 5638 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule53Enabled),
     /* 5641 */   // MIs[0] root
     /* 5641 */   // No operand predicates
     /* 5641 */   // MIs[0] second
     /* 5641 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5645 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 5649 */   // MIs[1] src
     /* 5649 */   // No operand predicates
     /* 5649 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5651 */   // Combiner Rule #53: zext_of_anyext
     /* 5651 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 5654 */ // Label 310: @5654
     /* 5654 */ GIM_Try, /*On fail goto*//*Label 311*/ GIMT_Encode4(5681), // Rule ID 367 //
     /* 5659 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule218Enabled),
     /* 5662 */   // MIs[0] root
     /* 5662 */   // No operand predicates
     /* 5662 */   // MIs[0] src
     /* 5662 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5666 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_TRUNC),
     /* 5670 */   GIM_MIFlags, /*MI*/1, GIMT_Encode4(MachineInstr::NoUWrap),
     /* 5676 */   // MIs[1] x
     /* 5676 */   // No operand predicates
     /* 5676 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5678 */   // Combiner Rule #218: zext_trunc
     /* 5678 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner134),
     /* 5681 */ // Label 311: @5681
     /* 5681 */ GIM_Try, /*On fail goto*//*Label 312*/ GIMT_Encode4(5702), // Rule ID 54 //
     /* 5686 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule52Enabled),
     /* 5689 */   // MIs[0] root
     /* 5689 */   // No operand predicates
     /* 5689 */   // MIs[0] second
     /* 5689 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5693 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 5697 */   // MIs[1] src
     /* 5697 */   // No operand predicates
     /* 5697 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5699 */   // Combiner Rule #52: zext_of_zext
     /* 5699 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 5702 */ // Label 312: @5702
     /* 5702 */ GIM_Try, /*On fail goto*//*Label 313*/ GIMT_Encode4(5719), // Rule ID 368 //
     /* 5707 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule219Enabled),
     /* 5710 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NonNeg),
     /* 5716 */   // MIs[0] root
     /* 5716 */   // No operand predicates
     /* 5716 */   // MIs[0] x
     /* 5716 */   // No operand predicates
     /* 5716 */   // Combiner Rule #219: nneg_zext
     /* 5716 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner135),
     /* 5719 */ // Label 313: @5719
     /* 5719 */ GIM_Reject,
     /* 5720 */ // Label 35: @5720
     /* 5720 */ GIM_Try, /*On fail goto*//*Label 314*/ GIMT_Encode4(5731), // Rule ID 86 //
     /* 5725 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule80Enabled),
     /* 5728 */   // Combiner Rule #80: binop_left_undef_to_zero; wip_match_opcode 'G_SHL'
     /* 5728 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner36),
     /* 5731 */ // Label 314: @5731
     /* 5731 */ GIM_Try, /*On fail goto*//*Label 315*/ GIMT_Encode4(5742), // Rule ID 89 //
     /* 5736 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule81Enabled),
     /* 5739 */   // Combiner Rule #81: binop_right_undef_to_undef; wip_match_opcode 'G_SHL'
     /* 5739 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner37),
     /* 5742 */ // Label 315: @5742
     /* 5742 */ GIM_Try, /*On fail goto*//*Label 316*/ GIMT_Encode4(5753), // Rule ID 218 //
     /* 5747 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 5750 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_SHL'
     /* 5750 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 5753 */ // Label 316: @5753
     /* 5753 */ GIM_Try, /*On fail goto*//*Label 317*/ GIMT_Encode4(5764), // Rule ID 223 //
     /* 5758 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 5761 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_SHL'
     /* 5761 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 5764 */ // Label 317: @5764
     /* 5764 */ GIM_Try, /*On fail goto*//*Label 318*/ GIMT_Encode4(5775), // Rule ID 246 //
     /* 5769 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule179Enabled),
     /* 5772 */   // Combiner Rule #179: commute_shift; wip_match_opcode 'G_SHL'
     /* 5772 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner98),
     /* 5775 */ // Label 318: @5775
     /* 5775 */ GIM_Try, /*On fail goto*//*Label 319*/ GIMT_Encode4(5786), // Rule ID 260 //
     /* 5780 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 5783 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SHL'
     /* 5783 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 5786 */ // Label 319: @5786
     /* 5786 */ GIM_Try, /*On fail goto*//*Label 320*/ GIMT_Encode4(5797), // Rule ID 309 //
     /* 5791 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 5794 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SHL'
     /* 5794 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 5797 */ // Label 320: @5797
     /* 5797 */ GIM_Try, /*On fail goto*//*Label 321*/ GIMT_Encode4(5832), // Rule ID 47 //
     /* 5802 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule45Enabled),
     /* 5805 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NoSWrap),
     /* 5811 */   // MIs[0] root
     /* 5811 */   // No operand predicates
     /* 5811 */   // MIs[0] left
     /* 5811 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5815 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 5819 */   // MIs[1] imm
     /* 5819 */   // No operand predicates
     /* 5819 */   // MIs[0] x
     /* 5819 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 5823 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5827 */   // MIs[2] imm1
     /* 5827 */   // No operand predicates
     /* 5827 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 5829 */   // Combiner Rule #45: shl_of_vscale
     /* 5829 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner17),
     /* 5832 */ // Label 321: @5832
     /* 5832 */ GIM_Try, /*On fail goto*//*Label 322*/ GIMT_Encode4(5872), // Rule ID 124 //
     /* 5837 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 5840 */   // MIs[0] dst
     /* 5840 */   // No operand predicates
     /* 5840 */   // MIs[0] zero
     /* 5840 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 5844 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 5848 */   // MIs[1] Operand 1
     /* 5848 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 5859 */   // MIs[0] rhs
     /* 5859 */   // No operand predicates
     /* 5859 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5864 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 5866 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[0]]
     /* 5866 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5871 */   GIR_EraseRootFromParent_Done,
     /* 5872 */ // Label 322: @5872
     /* 5872 */ GIM_Try, /*On fail goto*//*Label 323*/ GIMT_Encode4(5895), // Rule ID 114 //
     /* 5877 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 5880 */   // MIs[0] dst
     /* 5880 */   // No operand predicates
     /* 5880 */   // MIs[0] lhs
     /* 5880 */   // No operand predicates
     /* 5880 */   // MIs[0] Operand 2
     /* 5880 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 5884 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5889 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[4]]
     /* 5889 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 5894 */   GIR_EraseRootFromParent_Done,
     /* 5895 */ // Label 323: @5895
     /* 5895 */ GIM_Try, /*On fail goto*//*Label 324*/ GIMT_Encode4(5906), // Rule ID 155 //
     /* 5900 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule113Enabled),
     /* 5903 */   // MIs[0] root
     /* 5903 */   // No operand predicates
     /* 5903 */   // MIs[0] mi.shifted
     /* 5903 */   // No operand predicates
     /* 5903 */   // MIs[0] mi.amt
     /* 5903 */   // No operand predicates
     /* 5903 */   // Combiner Rule #113: shifts_too_big @ [mi[0]]
     /* 5903 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner55),
     /* 5906 */ // Label 324: @5906
     /* 5906 */ GIM_Try, /*On fail goto*//*Label 325*/ GIMT_Encode4(5917), // Rule ID 171 //
     /* 5911 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule127Enabled),
     /* 5914 */   // MIs[0] dst
     /* 5914 */   // No operand predicates
     /* 5914 */   // MIs[0] src0
     /* 5914 */   // No operand predicates
     /* 5914 */   // MIs[0] src1
     /* 5914 */   // No operand predicates
     /* 5914 */   // Combiner Rule #127: reduce_shl_of_extend
     /* 5914 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner66),
     /* 5917 */ // Label 325: @5917
     /* 5917 */ GIM_Reject,
     /* 5918 */ // Label 36: @5918
     /* 5918 */ GIM_Try, /*On fail goto*//*Label 326*/ GIMT_Encode4(5929), // Rule ID 91 //
     /* 5923 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule81Enabled),
     /* 5926 */   // Combiner Rule #81: binop_right_undef_to_undef; wip_match_opcode 'G_LSHR'
     /* 5926 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner37),
     /* 5929 */ // Label 326: @5929
     /* 5929 */ GIM_Try, /*On fail goto*//*Label 327*/ GIMT_Encode4(5940), // Rule ID 220 //
     /* 5934 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 5937 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_LSHR'
     /* 5937 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 5940 */ // Label 327: @5940
     /* 5940 */ GIM_Try, /*On fail goto*//*Label 328*/ GIMT_Encode4(5951), // Rule ID 225 //
     /* 5945 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 5948 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_LSHR'
     /* 5948 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 5951 */ // Label 328: @5951
     /* 5951 */ GIM_Try, /*On fail goto*//*Label 329*/ GIMT_Encode4(5962), // Rule ID 250 //
     /* 5956 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule182Enabled),
     /* 5959 */   // Combiner Rule #182: bitfield_extract_from_shr; wip_match_opcode 'G_LSHR'
     /* 5959 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner101),
     /* 5962 */ // Label 329: @5962
     /* 5962 */ GIM_Try, /*On fail goto*//*Label 330*/ GIMT_Encode4(5973), // Rule ID 252 //
     /* 5967 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule183Enabled),
     /* 5970 */   // Combiner Rule #183: bitfield_extract_from_shr_and; wip_match_opcode 'G_LSHR'
     /* 5970 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner102),
     /* 5973 */ // Label 330: @5973
     /* 5973 */ GIM_Try, /*On fail goto*//*Label 331*/ GIMT_Encode4(5984), // Rule ID 257 //
     /* 5978 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 5981 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_LSHR'
     /* 5981 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 5984 */ // Label 331: @5984
     /* 5984 */ GIM_Try, /*On fail goto*//*Label 332*/ GIMT_Encode4(5995), // Rule ID 307 //
     /* 5989 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 5992 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_LSHR'
     /* 5992 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 5995 */ // Label 332: @5995
     /* 5995 */ GIM_Try, /*On fail goto*//*Label 333*/ GIMT_Encode4(6024), // Rule ID 391 //
     /* 6000 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule240Enabled),
     /* 6003 */   // MIs[0] dst
     /* 6003 */   // No operand predicates
     /* 6003 */   // MIs[0] d2
     /* 6003 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 6007 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_TRUNC),
     /* 6011 */   // MIs[1] d1
     /* 6011 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 6015 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 6019 */   // MIs[2] x
     /* 6019 */   // No operand predicates
     /* 6019 */   // MIs[2] y
     /* 6019 */   // No operand predicates
     /* 6019 */   // MIs[0] z
     /* 6019 */   // No operand predicates
     /* 6019 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 6021 */   // Combiner Rule #240: lshr_of_trunc_of_lshr
     /* 6021 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner154),
     /* 6024 */ // Label 333: @6024
     /* 6024 */ GIM_Try, /*On fail goto*//*Label 334*/ GIMT_Encode4(6064), // Rule ID 125 //
     /* 6029 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 6032 */   // MIs[0] dst
     /* 6032 */   // No operand predicates
     /* 6032 */   // MIs[0] zero
     /* 6032 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 6036 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 6040 */   // MIs[1] Operand 1
     /* 6040 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 6051 */   // MIs[0] rhs
     /* 6051 */   // No operand predicates
     /* 6051 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6056 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 6058 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[1]]
     /* 6058 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6063 */   GIR_EraseRootFromParent_Done,
     /* 6064 */ // Label 334: @6064
     /* 6064 */ GIM_Try, /*On fail goto*//*Label 335*/ GIMT_Encode4(6087), // Rule ID 116 //
     /* 6069 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 6072 */   // MIs[0] dst
     /* 6072 */   // No operand predicates
     /* 6072 */   // MIs[0] lhs
     /* 6072 */   // No operand predicates
     /* 6072 */   // MIs[0] Operand 2
     /* 6072 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 6076 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6081 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[6]]
     /* 6081 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6086 */   GIR_EraseRootFromParent_Done,
     /* 6087 */ // Label 335: @6087
     /* 6087 */ GIM_Try, /*On fail goto*//*Label 336*/ GIMT_Encode4(6098), // Rule ID 157 //
     /* 6092 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule113Enabled),
     /* 6095 */   // MIs[0] root
     /* 6095 */   // No operand predicates
     /* 6095 */   // MIs[0] mi.shifted
     /* 6095 */   // No operand predicates
     /* 6095 */   // MIs[0] mi.amt
     /* 6095 */   // No operand predicates
     /* 6095 */   // Combiner Rule #113: shifts_too_big @ [mi[2]]
     /* 6095 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner55),
     /* 6098 */ // Label 336: @6098
     /* 6098 */ GIM_Reject,
     /* 6099 */ // Label 37: @6099
     /* 6099 */ GIM_Try, /*On fail goto*//*Label 337*/ GIMT_Encode4(6110), // Rule ID 90 //
     /* 6104 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule81Enabled),
     /* 6107 */   // Combiner Rule #81: binop_right_undef_to_undef; wip_match_opcode 'G_ASHR'
     /* 6107 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner37),
     /* 6110 */ // Label 337: @6110
     /* 6110 */ GIM_Try, /*On fail goto*//*Label 338*/ GIMT_Encode4(6121), // Rule ID 168 //
     /* 6115 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule124Enabled),
     /* 6118 */   // Combiner Rule #124: shl_ashr_to_sext_inreg; wip_match_opcode 'G_ASHR'
     /* 6118 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner64),
     /* 6121 */ // Label 338: @6121
     /* 6121 */ GIM_Try, /*On fail goto*//*Label 339*/ GIMT_Encode4(6132), // Rule ID 219 //
     /* 6126 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 6129 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_ASHR'
     /* 6129 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 6132 */ // Label 339: @6132
     /* 6132 */ GIM_Try, /*On fail goto*//*Label 340*/ GIMT_Encode4(6143), // Rule ID 224 //
     /* 6137 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 6140 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_ASHR'
     /* 6140 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 6143 */ // Label 340: @6143
     /* 6143 */ GIM_Try, /*On fail goto*//*Label 341*/ GIMT_Encode4(6154), // Rule ID 249 //
     /* 6148 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule182Enabled),
     /* 6151 */   // Combiner Rule #182: bitfield_extract_from_shr; wip_match_opcode 'G_ASHR'
     /* 6151 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner101),
     /* 6154 */ // Label 341: @6154
     /* 6154 */ GIM_Try, /*On fail goto*//*Label 342*/ GIMT_Encode4(6165), // Rule ID 251 //
     /* 6159 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule183Enabled),
     /* 6162 */   // Combiner Rule #183: bitfield_extract_from_shr_and; wip_match_opcode 'G_ASHR'
     /* 6162 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner102),
     /* 6165 */ // Label 342: @6165
     /* 6165 */ GIM_Try, /*On fail goto*//*Label 343*/ GIMT_Encode4(6176), // Rule ID 256 //
     /* 6170 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 6173 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_ASHR'
     /* 6173 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 6176 */ // Label 343: @6176
     /* 6176 */ GIM_Try, /*On fail goto*//*Label 344*/ GIMT_Encode4(6187), // Rule ID 308 //
     /* 6181 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 6184 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_ASHR'
     /* 6184 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 6187 */ // Label 344: @6187
     /* 6187 */ GIM_Try, /*On fail goto*//*Label 345*/ GIMT_Encode4(6227), // Rule ID 126 //
     /* 6192 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 6195 */   // MIs[0] dst
     /* 6195 */   // No operand predicates
     /* 6195 */   // MIs[0] zero
     /* 6195 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 6199 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 6203 */   // MIs[1] Operand 1
     /* 6203 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 6214 */   // MIs[0] rhs
     /* 6214 */   // No operand predicates
     /* 6214 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6219 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 6221 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[2]]
     /* 6221 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6226 */   GIR_EraseRootFromParent_Done,
     /* 6227 */ // Label 345: @6227
     /* 6227 */ GIM_Try, /*On fail goto*//*Label 346*/ GIMT_Encode4(6250), // Rule ID 115 //
     /* 6232 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 6235 */   // MIs[0] dst
     /* 6235 */   // No operand predicates
     /* 6235 */   // MIs[0] lhs
     /* 6235 */   // No operand predicates
     /* 6235 */   // MIs[0] Operand 2
     /* 6235 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 6239 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6244 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[5]]
     /* 6244 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6249 */   GIR_EraseRootFromParent_Done,
     /* 6250 */ // Label 346: @6250
     /* 6250 */ GIM_Try, /*On fail goto*//*Label 347*/ GIMT_Encode4(6261), // Rule ID 156 //
     /* 6255 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule113Enabled),
     /* 6258 */   // MIs[0] root
     /* 6258 */   // No operand predicates
     /* 6258 */   // MIs[0] mi.shifted
     /* 6258 */   // No operand predicates
     /* 6258 */   // MIs[0] mi.amt
     /* 6258 */   // No operand predicates
     /* 6258 */   // Combiner Rule #113: shifts_too_big @ [mi[1]]
     /* 6258 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner55),
     /* 6261 */ // Label 347: @6261
     /* 6261 */ GIM_Reject,
     /* 6262 */ // Label 38: @6262
     /* 6262 */ GIM_Try, /*On fail goto*//*Label 348*/ GIMT_Encode4(6273), // Rule ID 234 //
     /* 6267 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule171Enabled),
     /* 6270 */   // Combiner Rule #171: funnel_shift_to_rotate; wip_match_opcode 'G_FSHL'
     /* 6270 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner96),
     /* 6273 */ // Label 348: @6273
     /* 6273 */ GIM_Try, /*On fail goto*//*Label 349*/ GIMT_Encode4(6284), // Rule ID 238 //
     /* 6278 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule174Enabled),
     /* 6281 */   // Combiner Rule #174: funnel_shift_overshift; wip_match_opcode 'G_FSHL'
     /* 6281 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner97),
     /* 6284 */ // Label 349: @6284
     /* 6284 */ GIM_Try, /*On fail goto*//*Label 350*/ GIMT_Encode4(6304), // Rule ID 237 //
     /* 6289 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule173Enabled),
     /* 6292 */   // MIs[0] x
     /* 6292 */   // No operand predicates
     /* 6292 */   // MIs[0] y
     /* 6292 */   // No operand predicates
     /* 6292 */   // MIs[0] z
     /* 6292 */   // No operand predicates
     /* 6292 */   // MIs[0] Operand 3
     /* 6292 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/3, 0,
     /* 6296 */   // Combiner Rule #173: funnel_shift_left_zero
     /* 6296 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 6299 */   GIR_RootToRootCopy, /*OpIdx*/0, // x
     /* 6301 */   GIR_RootToRootCopy, /*OpIdx*/1, // y
     /* 6303 */   GIR_EraseRootFromParent_Done,
     /* 6304 */ // Label 350: @6304
     /* 6304 */ GIM_Reject,
     /* 6305 */ // Label 39: @6305
     /* 6305 */ GIM_Try, /*On fail goto*//*Label 351*/ GIMT_Encode4(6316), // Rule ID 235 //
     /* 6310 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule171Enabled),
     /* 6313 */   // Combiner Rule #171: funnel_shift_to_rotate; wip_match_opcode 'G_FSHR'
     /* 6313 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner96),
     /* 6316 */ // Label 351: @6316
     /* 6316 */ GIM_Try, /*On fail goto*//*Label 352*/ GIMT_Encode4(6327), // Rule ID 239 //
     /* 6321 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule174Enabled),
     /* 6324 */   // Combiner Rule #174: funnel_shift_overshift; wip_match_opcode 'G_FSHR'
     /* 6324 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner97),
     /* 6327 */ // Label 352: @6327
     /* 6327 */ GIM_Try, /*On fail goto*//*Label 353*/ GIMT_Encode4(6347), // Rule ID 236 //
     /* 6332 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule172Enabled),
     /* 6335 */   // MIs[0] x
     /* 6335 */   // No operand predicates
     /* 6335 */   // MIs[0] y
     /* 6335 */   // No operand predicates
     /* 6335 */   // MIs[0] z
     /* 6335 */   // No operand predicates
     /* 6335 */   // MIs[0] Operand 3
     /* 6335 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/3, 0,
     /* 6339 */   // Combiner Rule #172: funnel_shift_right_zero
     /* 6339 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 6342 */   GIR_RootToRootCopy, /*OpIdx*/0, // x
     /* 6344 */   GIR_RootToRootCopy, /*OpIdx*/2, // z
     /* 6346 */   GIR_EraseRootFromParent_Done,
     /* 6347 */ // Label 353: @6347
     /* 6347 */ GIM_Reject,
     /* 6348 */ // Label 40: @6348
     /* 6348 */ GIM_Try, /*On fail goto*//*Label 354*/ GIMT_Encode4(6371), // Rule ID 119 //
     /* 6353 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 6356 */   // MIs[0] dst
     /* 6356 */   // No operand predicates
     /* 6356 */   // MIs[0] lhs
     /* 6356 */   // No operand predicates
     /* 6356 */   // MIs[0] Operand 2
     /* 6356 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 6360 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6365 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[9]]
     /* 6365 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6370 */   GIR_EraseRootFromParent_Done,
     /* 6371 */ // Label 354: @6371
     /* 6371 */ GIM_Reject,
     /* 6372 */ // Label 41: @6372
     /* 6372 */ GIM_Try, /*On fail goto*//*Label 355*/ GIMT_Encode4(6395), // Rule ID 118 //
     /* 6377 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 6380 */   // MIs[0] dst
     /* 6380 */   // No operand predicates
     /* 6380 */   // MIs[0] lhs
     /* 6380 */   // No operand predicates
     /* 6380 */   // MIs[0] Operand 2
     /* 6380 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 6384 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6389 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[8]]
     /* 6389 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 6394 */   GIR_EraseRootFromParent_Done,
     /* 6395 */ // Label 355: @6395
     /* 6395 */ GIM_Reject,
     /* 6396 */ // Label 42: @6396
     /* 6396 */ GIM_Try, /*On fail goto*//*Label 356*/ GIMT_Encode4(6407), // Rule ID 163 //
     /* 6401 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule119Enabled),
     /* 6404 */   // Combiner Rule #119: icmp_to_true_false_known_bits; wip_match_opcode 'G_ICMP'
     /* 6404 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner61),
     /* 6407 */ // Label 356: @6407
     /* 6407 */ GIM_Try, /*On fail goto*//*Label 357*/ GIMT_Encode4(6418), // Rule ID 164 //
     /* 6412 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule120Enabled),
     /* 6415 */   // Combiner Rule #120: icmp_to_lhs_known_bits; wip_match_opcode 'G_ICMP'
     /* 6415 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner62),
     /* 6418 */ // Label 357: @6418
     /* 6418 */ GIM_Try, /*On fail goto*//*Label 358*/ GIMT_Encode4(6429), // Rule ID 167 //
     /* 6423 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule123Enabled),
     /* 6426 */   // Combiner Rule #123: redundant_binop_in_equality; wip_match_opcode 'G_ICMP'
     /* 6426 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner63),
     /* 6429 */ // Label 358: @6429
     /* 6429 */ GIM_Try, /*On fail goto*//*Label 359*/ GIMT_Encode4(6440), // Rule ID 161 //
     /* 6434 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule117Enabled),
     /* 6437 */   // MIs[0] root
     /* 6437 */   // No operand predicates
     /* 6437 */   // MIs[0] pred
     /* 6437 */   // No operand predicates
     /* 6437 */   // MIs[0] lhs
     /* 6437 */   // No operand predicates
     /* 6437 */   // MIs[0] rhs
     /* 6437 */   // No operand predicates
     /* 6437 */   // Combiner Rule #117: canonicalize_icmp
     /* 6437 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner59),
     /* 6440 */ // Label 359: @6440
     /* 6440 */ GIM_Try, /*On fail goto*//*Label 360*/ GIMT_Encode4(6451), // Rule ID 400 //
     /* 6445 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule246Enabled),
     /* 6448 */   // MIs[0] dst
     /* 6448 */   // No operand predicates
     /* 6448 */   // MIs[0] tst
     /* 6448 */   // No operand predicates
     /* 6448 */   // MIs[0] src1
     /* 6448 */   // No operand predicates
     /* 6448 */   // MIs[0] src2
     /* 6448 */   // No operand predicates
     /* 6448 */   // Combiner Rule #246: icmp_redundant_trunc
     /* 6448 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner157),
     /* 6451 */ // Label 360: @6451
     /* 6451 */ GIM_Reject,
     /* 6452 */ // Label 43: @6452
     /* 6452 */ GIM_Try, /*On fail goto*//*Label 361*/ GIMT_Encode4(6463), // Rule ID 162 //
     /* 6457 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule118Enabled),
     /* 6460 */   // MIs[0] root
     /* 6460 */   // No operand predicates
     /* 6460 */   // MIs[0] pred
     /* 6460 */   // No operand predicates
     /* 6460 */   // MIs[0] lhs
     /* 6460 */   // No operand predicates
     /* 6460 */   // MIs[0] rhs
     /* 6460 */   // No operand predicates
     /* 6460 */   // Combiner Rule #118: canonicalize_fcmp
     /* 6460 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner60),
     /* 6463 */ // Label 361: @6463
     /* 6463 */ GIM_Reject,
     /* 6464 */ // Label 44: @6464
     /* 6464 */ GIM_Try, /*On fail goto*//*Label 362*/ GIMT_Encode4(6475), // Rule ID 109 //
     /* 6469 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule89Enabled),
     /* 6472 */   // Combiner Rule #89: select_same_val; wip_match_opcode 'G_SELECT'
     /* 6472 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner44),
     /* 6475 */ // Label 362: @6475
     /* 6475 */ GIM_Try, /*On fail goto*//*Label 363*/ GIMT_Encode4(6486), // Rule ID 174 //
     /* 6480 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule130Enabled),
     /* 6483 */   // Combiner Rule #130: select_constant_cmp; wip_match_opcode 'G_SELECT'
     /* 6483 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner68),
     /* 6486 */ // Label 363: @6486
     /* 6486 */ GIM_Try, /*On fail goto*//*Label 364*/ GIMT_Encode4(6497), // Rule ID 176 //
     /* 6491 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule132Enabled),
     /* 6494 */   // Combiner Rule #132: match_selects; wip_match_opcode 'G_SELECT'
     /* 6494 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner70),
     /* 6497 */ // Label 364: @6497
     /* 6497 */ GIM_Try, /*On fail goto*//*Label 365*/ GIMT_Encode4(6508), // Rule ID 331 //
     /* 6502 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule209Enabled),
     /* 6505 */   // Combiner Rule #209: select_to_minmax; wip_match_opcode 'G_SELECT'
     /* 6505 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner125),
     /* 6508 */ // Label 365: @6508
     /* 6508 */ GIM_Try, /*On fail goto*//*Label 366*/ GIMT_Encode4(6529), // Rule ID 175 //
     /* 6513 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule131Enabled),
     /* 6516 */   // MIs[0] root
     /* 6516 */   // No operand predicates
     /* 6516 */   // MIs[0] tst
     /* 6516 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 6520 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 6524 */   // MIs[1] tst1
     /* 6524 */   // No operand predicates
     /* 6524 */   // MIs[1] a
     /* 6524 */   // No operand predicates
     /* 6524 */   // MIs[1] b
     /* 6524 */   // No operand predicates
     /* 6524 */   // MIs[0] x
     /* 6524 */   // No operand predicates
     /* 6524 */   // MIs[0] y
     /* 6524 */   // No operand predicates
     /* 6524 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 6526 */   // Combiner Rule #131: select_to_iminmax
     /* 6526 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 6529 */ // Label 366: @6529
     /* 6529 */ GIM_Try, /*On fail goto*//*Label 367*/ GIMT_Encode4(6558), // Rule ID 173 //
     /* 6534 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule129Enabled),
     /* 6537 */   // MIs[0] dst
     /* 6537 */   // No operand predicates
     /* 6537 */   // MIs[0] undef
     /* 6537 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 6541 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 6545 */   // MIs[0] x
     /* 6545 */   // No operand predicates
     /* 6545 */   // MIs[0] y
     /* 6545 */   // No operand predicates
     /* 6545 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/3,
     /* 6550 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 6552 */   // Combiner Rule #129: select_undef_cmp
     /* 6552 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/3,
     /* 6557 */   GIR_EraseRootFromParent_Done,
     /* 6558 */ // Label 367: @6558
     /* 6558 */ GIM_Reject,
     /* 6559 */ // Label 45: @6559
     /* 6559 */ GIM_Try, /*On fail goto*//*Label 368*/ GIMT_Encode4(6570), // Rule ID 342 //
     /* 6564 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6567 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UADDO'
     /* 6567 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6570 */ // Label 368: @6570
     /* 6570 */ GIM_Try, /*On fail goto*//*Label 369*/ GIMT_Encode4(6581), // Rule ID 384 //
     /* 6575 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule234Enabled),
     /* 6578 */   // Combiner Rule #234: match_addos; wip_match_opcode 'G_UADDO'
     /* 6578 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner150),
     /* 6581 */ // Label 369: @6581
     /* 6581 */ GIM_Reject,
     /* 6582 */ // Label 46: @6582
     /* 6582 */ GIM_Try, /*On fail goto*//*Label 370*/ GIMT_Encode4(6593), // Rule ID 207 //
     /* 6587 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 6590 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_UADDE'
     /* 6590 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 6593 */ // Label 370: @6593
     /* 6593 */ GIM_Reject,
     /* 6594 */ // Label 47: @6594
     /* 6594 */ GIM_Try, /*On fail goto*//*Label 371*/ GIMT_Encode4(6605), // Rule ID 386 //
     /* 6599 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule235Enabled),
     /* 6602 */   // Combiner Rule #235: match_subo_no_overflow; wip_match_opcode 'G_USUBO'
     /* 6602 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner151),
     /* 6605 */ // Label 371: @6605
     /* 6605 */ GIM_Reject,
     /* 6606 */ // Label 48: @6606
     /* 6606 */ GIM_Try, /*On fail goto*//*Label 372*/ GIMT_Encode4(6617), // Rule ID 209 //
     /* 6611 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 6614 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_USUBE'
     /* 6614 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 6617 */ // Label 372: @6617
     /* 6617 */ GIM_Reject,
     /* 6618 */ // Label 49: @6618
     /* 6618 */ GIM_Try, /*On fail goto*//*Label 373*/ GIMT_Encode4(6629), // Rule ID 343 //
     /* 6623 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6626 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SADDO'
     /* 6626 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6629 */ // Label 373: @6629
     /* 6629 */ GIM_Try, /*On fail goto*//*Label 374*/ GIMT_Encode4(6640), // Rule ID 383 //
     /* 6634 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule234Enabled),
     /* 6637 */   // Combiner Rule #234: match_addos; wip_match_opcode 'G_SADDO'
     /* 6637 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner150),
     /* 6640 */ // Label 374: @6640
     /* 6640 */ GIM_Reject,
     /* 6641 */ // Label 50: @6641
     /* 6641 */ GIM_Try, /*On fail goto*//*Label 375*/ GIMT_Encode4(6652), // Rule ID 208 //
     /* 6646 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 6649 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_SADDE'
     /* 6649 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 6652 */ // Label 375: @6652
     /* 6652 */ GIM_Reject,
     /* 6653 */ // Label 51: @6653
     /* 6653 */ GIM_Try, /*On fail goto*//*Label 376*/ GIMT_Encode4(6664), // Rule ID 385 //
     /* 6658 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule235Enabled),
     /* 6661 */   // Combiner Rule #235: match_subo_no_overflow; wip_match_opcode 'G_SSUBO'
     /* 6661 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner151),
     /* 6664 */ // Label 376: @6664
     /* 6664 */ GIM_Reject,
     /* 6665 */ // Label 52: @6665
     /* 6665 */ GIM_Try, /*On fail goto*//*Label 377*/ GIMT_Encode4(6676), // Rule ID 210 //
     /* 6670 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 6673 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_SSUBE'
     /* 6673 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 6676 */ // Label 377: @6676
     /* 6676 */ GIM_Reject,
     /* 6677 */ // Label 53: @6677
     /* 6677 */ GIM_Try, /*On fail goto*//*Label 378*/ GIMT_Encode4(6688), // Rule ID 203 //
     /* 6682 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule159Enabled),
     /* 6685 */   // Combiner Rule #159: mulo_by_2; wip_match_opcode 'G_UMULO'
     /* 6685 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner84),
     /* 6688 */ // Label 378: @6688
     /* 6688 */ GIM_Try, /*On fail goto*//*Label 379*/ GIMT_Encode4(6699), // Rule ID 205 //
     /* 6693 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule160Enabled),
     /* 6696 */   // Combiner Rule #160: mulo_by_0; wip_match_opcode 'G_UMULO'
     /* 6696 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner85),
     /* 6699 */ // Label 379: @6699
     /* 6699 */ GIM_Try, /*On fail goto*//*Label 380*/ GIMT_Encode4(6710), // Rule ID 344 //
     /* 6704 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6707 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULO'
     /* 6707 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6710 */ // Label 380: @6710
     /* 6710 */ GIM_Reject,
     /* 6711 */ // Label 54: @6711
     /* 6711 */ GIM_Try, /*On fail goto*//*Label 381*/ GIMT_Encode4(6722), // Rule ID 204 //
     /* 6716 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule159Enabled),
     /* 6719 */   // Combiner Rule #159: mulo_by_2; wip_match_opcode 'G_SMULO'
     /* 6719 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner84),
     /* 6722 */ // Label 381: @6722
     /* 6722 */ GIM_Try, /*On fail goto*//*Label 382*/ GIMT_Encode4(6733), // Rule ID 206 //
     /* 6727 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule160Enabled),
     /* 6730 */   // Combiner Rule #160: mulo_by_0; wip_match_opcode 'G_SMULO'
     /* 6730 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner85),
     /* 6733 */ // Label 382: @6733
     /* 6733 */ GIM_Try, /*On fail goto*//*Label 383*/ GIMT_Encode4(6744), // Rule ID 345 //
     /* 6738 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6741 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULO'
     /* 6741 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6744 */ // Label 383: @6744
     /* 6744 */ GIM_Reject,
     /* 6745 */ // Label 55: @6745
     /* 6745 */ GIM_Try, /*On fail goto*//*Label 384*/ GIMT_Encode4(6756), // Rule ID 281 //
     /* 6750 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule189Enabled),
     /* 6753 */   // Combiner Rule #189: mulh_to_lshr; wip_match_opcode 'G_UMULH'
     /* 6753 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner107),
     /* 6756 */ // Label 384: @6756
     /* 6756 */ GIM_Try, /*On fail goto*//*Label 385*/ GIMT_Encode4(6767), // Rule ID 346 //
     /* 6761 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6764 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULH'
     /* 6764 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6767 */ // Label 385: @6767
     /* 6767 */ GIM_Reject,
     /* 6768 */ // Label 56: @6768
     /* 6768 */ GIM_Try, /*On fail goto*//*Label 386*/ GIMT_Encode4(6779), // Rule ID 347 //
     /* 6773 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6776 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULH'
     /* 6776 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6779 */ // Label 386: @6779
     /* 6779 */ GIM_Reject,
     /* 6780 */ // Label 57: @6780
     /* 6780 */ GIM_Try, /*On fail goto*//*Label 387*/ GIMT_Encode4(6791), // Rule ID 348 //
     /* 6785 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6788 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UADDSAT'
     /* 6788 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6791 */ // Label 387: @6791
     /* 6791 */ GIM_Reject,
     /* 6792 */ // Label 58: @6792
     /* 6792 */ GIM_Try, /*On fail goto*//*Label 388*/ GIMT_Encode4(6803), // Rule ID 349 //
     /* 6797 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6800 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SADDSAT'
     /* 6800 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6803 */ // Label 388: @6803
     /* 6803 */ GIM_Reject,
     /* 6804 */ // Label 59: @6804
     /* 6804 */ GIM_Try, /*On fail goto*//*Label 389*/ GIMT_Encode4(6815), // Rule ID 222 //
     /* 6809 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 6812 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_USHLSAT'
     /* 6812 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 6815 */ // Label 389: @6815
     /* 6815 */ GIM_Try, /*On fail goto*//*Label 390*/ GIMT_Encode4(6826), // Rule ID 226 //
     /* 6820 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 6823 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_USHLSAT'
     /* 6823 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 6826 */ // Label 390: @6826
     /* 6826 */ GIM_Reject,
     /* 6827 */ // Label 60: @6827
     /* 6827 */ GIM_Try, /*On fail goto*//*Label 391*/ GIMT_Encode4(6838), // Rule ID 221 //
     /* 6832 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 6835 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_SSHLSAT'
     /* 6835 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 6838 */ // Label 391: @6838
     /* 6838 */ GIM_Try, /*On fail goto*//*Label 392*/ GIMT_Encode4(6849), // Rule ID 227 //
     /* 6843 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 6846 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_SSHLSAT'
     /* 6846 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 6849 */ // Label 392: @6849
     /* 6849 */ GIM_Reject,
     /* 6850 */ // Label 61: @6850
     /* 6850 */ GIM_Try, /*On fail goto*//*Label 393*/ GIMT_Encode4(6861), // Rule ID 350 //
     /* 6855 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6858 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULFIX'
     /* 6858 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6861 */ // Label 393: @6861
     /* 6861 */ GIM_Reject,
     /* 6862 */ // Label 62: @6862
     /* 6862 */ GIM_Try, /*On fail goto*//*Label 394*/ GIMT_Encode4(6873), // Rule ID 351 //
     /* 6867 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6870 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULFIX'
     /* 6870 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6873 */ // Label 394: @6873
     /* 6873 */ GIM_Reject,
     /* 6874 */ // Label 63: @6874
     /* 6874 */ GIM_Try, /*On fail goto*//*Label 395*/ GIMT_Encode4(6885), // Rule ID 352 //
     /* 6879 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6882 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULFIXSAT'
     /* 6882 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6885 */ // Label 395: @6885
     /* 6885 */ GIM_Reject,
     /* 6886 */ // Label 64: @6886
     /* 6886 */ GIM_Try, /*On fail goto*//*Label 396*/ GIMT_Encode4(6897), // Rule ID 353 //
     /* 6891 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 6894 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULFIXSAT'
     /* 6894 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 6897 */ // Label 396: @6897
     /* 6897 */ GIM_Reject,
     /* 6898 */ // Label 65: @6898
     /* 6898 */ GIM_Try, /*On fail goto*//*Label 397*/ GIMT_Encode4(6909), // Rule ID 271 //
     /* 6903 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 6906 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FADD'
     /* 6906 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 6909 */ // Label 397: @6909
     /* 6909 */ GIM_Try, /*On fail goto*//*Label 398*/ GIMT_Encode4(6920), // Rule ID 282 //
     /* 6914 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 6917 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FADD'
     /* 6917 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 6920 */ // Label 398: @6920
     /* 6920 */ GIM_Try, /*On fail goto*//*Label 399*/ GIMT_Encode4(6931), // Rule ID 289 //
     /* 6925 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule192Enabled),
     /* 6928 */   // Combiner Rule #192: combine_fadd_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 6928 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner110),
     /* 6931 */ // Label 399: @6931
     /* 6931 */ GIM_Try, /*On fail goto*//*Label 400*/ GIMT_Encode4(6942), // Rule ID 290 //
     /* 6936 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule193Enabled),
     /* 6939 */   // Combiner Rule #193: combine_fadd_fpext_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 6939 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner111),
     /* 6942 */ // Label 400: @6942
     /* 6942 */ GIM_Try, /*On fail goto*//*Label 401*/ GIMT_Encode4(6953), // Rule ID 291 //
     /* 6947 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule194Enabled),
     /* 6950 */   // Combiner Rule #194: combine_fadd_fma_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 6950 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner112),
     /* 6953 */ // Label 401: @6953
     /* 6953 */ GIM_Try, /*On fail goto*//*Label 402*/ GIMT_Encode4(6964), // Rule ID 292 //
     /* 6958 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule195Enabled),
     /* 6961 */   // Combiner Rule #195: combine_fadd_fpext_fma_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 6961 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner113),
     /* 6964 */ // Label 402: @6964
     /* 6964 */ GIM_Try, /*On fail goto*//*Label 403*/ GIMT_Encode4(6975), // Rule ID 315 //
     /* 6969 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 6972 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FADD'
     /* 6972 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 6975 */ // Label 403: @6975
     /* 6975 */ GIM_Try, /*On fail goto*//*Label 404*/ GIMT_Encode4(6986), // Rule ID 354 //
     /* 6980 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 6983 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FADD'
     /* 6983 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 6986 */ // Label 404: @6986
     /* 6986 */ GIM_Try, /*On fail goto*//*Label 405*/ GIMT_Encode4(7009), // Rule ID 147 //
     /* 6991 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule107Enabled),
     /* 6994 */   // MIs[0] dst
     /* 6994 */   // No operand predicates
     /* 6994 */   // MIs[0] x
     /* 6994 */   // No operand predicates
     /* 6994 */   // MIs[0] y
     /* 6994 */   // No operand predicates
     /* 6994 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner5),
     /* 6998 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7003 */   // Combiner Rule #107: right_identity_neg_zero_fp
     /* 7003 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7008 */   GIR_EraseRootFromParent_Done,
     /* 7009 */ // Label 405: @7009
     /* 7009 */ GIM_Try, /*On fail goto*//*Label 406*/ GIMT_Encode4(7038), // Rule ID 148 //
     /* 7014 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule108Enabled),
     /* 7017 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::FmNsz),
     /* 7023 */   // MIs[0] dst
     /* 7023 */   // No operand predicates
     /* 7023 */   // MIs[0] x
     /* 7023 */   // No operand predicates
     /* 7023 */   // MIs[0] y
     /* 7023 */   // No operand predicates
     /* 7023 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner6),
     /* 7027 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7032 */   // Combiner Rule #108: right_identity_neg_zero_fp_nsz
     /* 7032 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7037 */   GIR_EraseRootFromParent_Done,
     /* 7038 */ // Label 406: @7038
     /* 7038 */ GIM_Reject,
     /* 7039 */ // Label 66: @7039
     /* 7039 */ GIM_Try, /*On fail goto*//*Label 407*/ GIMT_Encode4(7050), // Rule ID 272 //
     /* 7044 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 7047 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FSUB'
     /* 7047 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 7050 */ // Label 407: @7050
     /* 7050 */ GIM_Try, /*On fail goto*//*Label 408*/ GIMT_Encode4(7061), // Rule ID 283 //
     /* 7055 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 7058 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FSUB'
     /* 7058 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 7061 */ // Label 408: @7061
     /* 7061 */ GIM_Try, /*On fail goto*//*Label 409*/ GIMT_Encode4(7072), // Rule ID 293 //
     /* 7066 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule196Enabled),
     /* 7069 */   // Combiner Rule #196: combine_fsub_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 7069 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner114),
     /* 7072 */ // Label 409: @7072
     /* 7072 */ GIM_Try, /*On fail goto*//*Label 410*/ GIMT_Encode4(7083), // Rule ID 294 //
     /* 7077 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule197Enabled),
     /* 7080 */   // Combiner Rule #197: combine_fsub_fneg_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 7080 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner115),
     /* 7083 */ // Label 410: @7083
     /* 7083 */ GIM_Try, /*On fail goto*//*Label 411*/ GIMT_Encode4(7094), // Rule ID 295 //
     /* 7088 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule198Enabled),
     /* 7091 */   // Combiner Rule #198: combine_fsub_fpext_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 7091 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner116),
     /* 7094 */ // Label 411: @7094
     /* 7094 */ GIM_Try, /*On fail goto*//*Label 412*/ GIMT_Encode4(7105), // Rule ID 296 //
     /* 7099 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule199Enabled),
     /* 7102 */   // Combiner Rule #199: combine_fsub_fpext_fneg_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 7102 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner117),
     /* 7105 */ // Label 412: @7105
     /* 7105 */ GIM_Try, /*On fail goto*//*Label 413*/ GIMT_Encode4(7116), // Rule ID 316 //
     /* 7110 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7113 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FSUB'
     /* 7113 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7116 */ // Label 413: @7116
     /* 7116 */ GIM_Try, /*On fail goto*//*Label 414*/ GIMT_Encode4(7127), // Rule ID 332 //
     /* 7121 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule210Enabled),
     /* 7124 */   // Combiner Rule #210: fsub_to_fneg; wip_match_opcode 'G_FSUB'
     /* 7124 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner126),
     /* 7127 */ // Label 414: @7127
     /* 7127 */ GIM_Reject,
     /* 7128 */ // Label 67: @7128
     /* 7128 */ GIM_Try, /*On fail goto*//*Label 415*/ GIMT_Encode4(7139), // Rule ID 273 //
     /* 7133 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 7136 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FMUL'
     /* 7136 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 7139 */ // Label 415: @7139
     /* 7139 */ GIM_Try, /*On fail goto*//*Label 416*/ GIMT_Encode4(7150), // Rule ID 284 //
     /* 7144 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 7147 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FMUL'
     /* 7147 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 7150 */ // Label 416: @7150
     /* 7150 */ GIM_Try, /*On fail goto*//*Label 417*/ GIMT_Encode4(7161), // Rule ID 314 //
     /* 7155 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7158 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMUL'
     /* 7158 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7161 */ // Label 417: @7161
     /* 7161 */ GIM_Try, /*On fail goto*//*Label 418*/ GIMT_Encode4(7172), // Rule ID 355 //
     /* 7166 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7169 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMUL'
     /* 7169 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7172 */ // Label 418: @7172
     /* 7172 */ GIM_Try, /*On fail goto*//*Label 419*/ GIMT_Encode4(7195), // Rule ID 138 //
     /* 7177 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule100Enabled),
     /* 7180 */   // MIs[0] dst
     /* 7180 */   // No operand predicates
     /* 7180 */   // MIs[0] x
     /* 7180 */   // No operand predicates
     /* 7180 */   // MIs[0] y
     /* 7180 */   // No operand predicates
     /* 7180 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner4),
     /* 7184 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7189 */   // Combiner Rule #100: right_identity_one_fp
     /* 7189 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7194 */   GIR_EraseRootFromParent_Done,
     /* 7195 */ // Label 419: @7195
     /* 7195 */ GIM_Try, /*On fail goto*//*Label 420*/ GIMT_Encode4(7215), // Rule ID 149 //
     /* 7200 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule109Enabled),
     /* 7203 */   // MIs[0] dst
     /* 7203 */   // No operand predicates
     /* 7203 */   // MIs[0] x
     /* 7203 */   // No operand predicates
     /* 7203 */   // MIs[0] y
     /* 7203 */   // No operand predicates
     /* 7203 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner7),
     /* 7207 */   // Combiner Rule #109: right_identity_neg_one_fp
     /* 7207 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 7210 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 7212 */   GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 7214 */   GIR_EraseRootFromParent_Done,
     /* 7215 */ // Label 420: @7215
     /* 7215 */ GIM_Reject,
     /* 7216 */ // Label 68: @7216
     /* 7216 */ GIM_Try, /*On fail goto*//*Label 421*/ GIMT_Encode4(7227), // Rule ID 276 //
     /* 7221 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule186Enabled),
     /* 7224 */   // Combiner Rule #186: constant_fold_fma; wip_match_opcode 'G_FMA'
     /* 7224 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner105),
     /* 7227 */ // Label 421: @7227
     /* 7227 */ GIM_Try, /*On fail goto*//*Label 422*/ GIMT_Encode4(7238), // Rule ID 287 //
     /* 7232 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 7235 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FMA'
     /* 7235 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 7238 */ // Label 422: @7238
     /* 7238 */ GIM_Reject,
     /* 7239 */ // Label 69: @7239
     /* 7239 */ GIM_Try, /*On fail goto*//*Label 423*/ GIMT_Encode4(7250), // Rule ID 275 //
     /* 7244 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule186Enabled),
     /* 7247 */   // Combiner Rule #186: constant_fold_fma; wip_match_opcode 'G_FMAD'
     /* 7247 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner105),
     /* 7250 */ // Label 423: @7250
     /* 7250 */ GIM_Try, /*On fail goto*//*Label 424*/ GIMT_Encode4(7261), // Rule ID 286 //
     /* 7255 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 7258 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FMAD'
     /* 7258 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 7261 */ // Label 424: @7261
     /* 7261 */ GIM_Reject,
     /* 7262 */ // Label 70: @7262
     /* 7262 */ GIM_Try, /*On fail goto*//*Label 425*/ GIMT_Encode4(7273), // Rule ID 274 //
     /* 7267 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 7270 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FDIV'
     /* 7270 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 7273 */ // Label 425: @7273
     /* 7273 */ GIM_Try, /*On fail goto*//*Label 426*/ GIMT_Encode4(7284), // Rule ID 285 //
     /* 7278 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 7281 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FDIV'
     /* 7281 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 7284 */ // Label 426: @7284
     /* 7284 */ GIM_Try, /*On fail goto*//*Label 427*/ GIMT_Encode4(7295), // Rule ID 317 //
     /* 7289 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7292 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FDIV'
     /* 7292 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7295 */ // Label 427: @7295
     /* 7295 */ GIM_Try, /*On fail goto*//*Label 428*/ GIMT_Encode4(7306), // Rule ID 329 //
     /* 7300 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule207Enabled),
     /* 7303 */   // MIs[0] dst
     /* 7303 */   // No operand predicates
     /* 7303 */   // MIs[0] src1
     /* 7303 */   // No operand predicates
     /* 7303 */   // MIs[0] src2
     /* 7303 */   // No operand predicates
     /* 7303 */   // Combiner Rule #207: fdiv_repeated_divison
     /* 7303 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner123),
     /* 7306 */ // Label 428: @7306
     /* 7306 */ GIM_Reject,
     /* 7307 */ // Label 71: @7307
     /* 7307 */ GIM_Try, /*On fail goto*//*Label 429*/ GIMT_Encode4(7318), // Rule ID 318 //
     /* 7312 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7315 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FREM'
     /* 7315 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7318 */ // Label 429: @7318
     /* 7318 */ GIM_Reject,
     /* 7319 */ // Label 72: @7319
     /* 7319 */ GIM_Try, /*On fail goto*//*Label 430*/ GIMT_Encode4(7340), // Rule ID 215 //
     /* 7324 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule163Enabled),
     /* 7327 */   // MIs[0] dst
     /* 7327 */   // No operand predicates
     /* 7327 */   // MIs[0] float
     /* 7327 */   // No operand predicates
     /* 7327 */   // MIs[0] int
     /* 7327 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 7331 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 7335 */   // MIs[1] imm
     /* 7335 */   // No operand predicates
     /* 7335 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7337 */   // Combiner Rule #163: expand_const_fpowi
     /* 7337 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner88),
     /* 7340 */ // Label 430: @7340
     /* 7340 */ GIM_Reject,
     /* 7341 */ // Label 73: @7341
     /* 7341 */ GIM_Try, /*On fail goto*//*Label 431*/ GIMT_Encode4(7362), // Rule ID 189 //
     /* 7346 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule145Enabled),
     /* 7349 */   // MIs[0] dst
     /* 7349 */   // No operand predicates
     /* 7349 */   // MIs[0] src0
     /* 7349 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7353 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 7357 */   // MIs[1] cst
     /* 7357 */   // No operand predicates
     /* 7357 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7359 */   // Combiner Rule #145: constant_fold_flog2
     /* 7359 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 7362 */ // Label 431: @7362
     /* 7362 */ GIM_Reject,
     /* 7363 */ // Label 74: @7363
     /* 7363 */ GIM_Try, /*On fail goto*//*Label 432*/ GIMT_Encode4(7384), // Rule ID 186 //
     /* 7368 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule142Enabled),
     /* 7371 */   // MIs[0] dst
     /* 7371 */   // No operand predicates
     /* 7371 */   // MIs[0] src0
     /* 7371 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7375 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 7379 */   // MIs[1] cst
     /* 7379 */   // No operand predicates
     /* 7379 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7381 */   // Combiner Rule #142: constant_fold_fneg
     /* 7381 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 7384 */ // Label 432: @7384
     /* 7384 */ GIM_Try, /*On fail goto*//*Label 433*/ GIMT_Encode4(7413), // Rule ID 136 //
     /* 7389 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule98Enabled),
     /* 7392 */   // MIs[0] dst
     /* 7392 */   // No operand predicates
     /* 7392 */   // MIs[0] t
     /* 7392 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7396 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 7400 */   // MIs[1] src
     /* 7400 */   // No operand predicates
     /* 7400 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 7405 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7407 */   // Combiner Rule #98: fneg_fneg_fold
     /* 7407 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 7412 */   GIR_EraseRootFromParent_Done,
     /* 7413 */ // Label 433: @7413
     /* 7413 */ GIM_Reject,
     /* 7414 */ // Label 75: @7414
     /* 7414 */ GIM_Try, /*On fail goto*//*Label 434*/ GIMT_Encode4(7435), // Rule ID 191 //
     /* 7419 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule147Enabled),
     /* 7422 */   // MIs[0] dst
     /* 7422 */   // No operand predicates
     /* 7422 */   // MIs[0] src0
     /* 7422 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7426 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 7430 */   // MIs[1] cst
     /* 7430 */   // No operand predicates
     /* 7430 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7432 */   // Combiner Rule #147: constant_fold_fpext
     /* 7432 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 7435 */ // Label 434: @7435
     /* 7435 */ GIM_Reject,
     /* 7436 */ // Label 76: @7436
     /* 7436 */ GIM_Try, /*On fail goto*//*Label 435*/ GIMT_Encode4(7457), // Rule ID 190 //
     /* 7441 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule146Enabled),
     /* 7444 */   // MIs[0] dst
     /* 7444 */   // No operand predicates
     /* 7444 */   // MIs[0] src0
     /* 7444 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7448 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 7452 */   // MIs[1] cst
     /* 7452 */   // No operand predicates
     /* 7452 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7454 */   // Combiner Rule #146: constant_fold_fptrunc
     /* 7454 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 7457 */ // Label 435: @7457
     /* 7457 */ GIM_Try, /*On fail goto*//*Label 436*/ GIMT_Encode4(7478), // Rule ID 146 //
     /* 7462 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule106Enabled),
     /* 7465 */   // MIs[0] dst
     /* 7465 */   // No operand predicates
     /* 7465 */   // MIs[0] src1
     /* 7465 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7469 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FPEXT),
     /* 7473 */   // MIs[1] src0
     /* 7473 */   // No operand predicates
     /* 7473 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7475 */   // Combiner Rule #106: fptrunc_fpext_fold
     /* 7475 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner51),
     /* 7478 */ // Label 436: @7478
     /* 7478 */ GIM_Reject,
     /* 7479 */ // Label 77: @7479
     /* 7479 */ GIM_Try, /*On fail goto*//*Label 437*/ GIMT_Encode4(7500), // Rule ID 98 //
     /* 7484 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 7487 */   // MIs[0] dst
     /* 7487 */   // No operand predicates
     /* 7487 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 7487 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7491 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 7495 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7497 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[5]]
     /* 7497 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 7500 */ // Label 437: @7500
     /* 7500 */ GIM_Reject,
     /* 7501 */ // Label 78: @7501
     /* 7501 */ GIM_Try, /*On fail goto*//*Label 438*/ GIMT_Encode4(7522), // Rule ID 99 //
     /* 7506 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 7509 */   // MIs[0] dst
     /* 7509 */   // No operand predicates
     /* 7509 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 7509 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7513 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 7517 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7519 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[6]]
     /* 7519 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 7522 */ // Label 438: @7522
     /* 7522 */ GIM_Reject,
     /* 7523 */ // Label 79: @7523
     /* 7523 */ GIM_Try, /*On fail goto*//*Label 439*/ GIMT_Encode4(7534), // Rule ID 82 //
     /* 7528 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule77Enabled),
     /* 7531 */   // Combiner Rule #77: undef_to_fp_zero; wip_match_opcode 'G_SITOFP'
     /* 7531 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner33),
     /* 7534 */ // Label 439: @7534
     /* 7534 */ GIM_Try, /*On fail goto*//*Label 440*/ GIMT_Encode4(7549), // Rule ID 199 //
     /* 7539 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule155Enabled),
     /* 7542 */   // MIs[0] dst
     /* 7542 */   // No operand predicates
     /* 7542 */   // MIs[0] Operand 1
     /* 7542 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 7546 */   // Combiner Rule #155: itof_const_zero_fold_si
     /* 7546 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner81),
     /* 7549 */ // Label 440: @7549
     /* 7549 */ GIM_Reject,
     /* 7550 */ // Label 80: @7550
     /* 7550 */ GIM_Try, /*On fail goto*//*Label 441*/ GIMT_Encode4(7561), // Rule ID 81 //
     /* 7555 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule77Enabled),
     /* 7558 */   // Combiner Rule #77: undef_to_fp_zero; wip_match_opcode 'G_UITOFP'
     /* 7558 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner33),
     /* 7561 */ // Label 441: @7561
     /* 7561 */ GIM_Try, /*On fail goto*//*Label 442*/ GIMT_Encode4(7576), // Rule ID 200 //
     /* 7566 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule156Enabled),
     /* 7569 */   // MIs[0] dst
     /* 7569 */   // No operand predicates
     /* 7569 */   // MIs[0] Operand 1
     /* 7569 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 7573 */   // Combiner Rule #156: itof_const_zero_fold_ui
     /* 7573 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner81),
     /* 7576 */ // Label 442: @7576
     /* 7576 */ GIM_Reject,
     /* 7577 */ // Label 81: @7577
     /* 7577 */ GIM_Try, /*On fail goto*//*Label 443*/ GIMT_Encode4(7606), // Rule ID 25 //
     /* 7582 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 7585 */   // MIs[0] dst
     /* 7585 */   // No operand predicates
     /* 7585 */   // MIs[0] src
     /* 7585 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7589 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FABS),
     /* 7593 */   // MIs[1] __idempotent_prop_match_0.x
     /* 7593 */   // No operand predicates
     /* 7593 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7598 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7600 */   // Combiner Rule #24: idempotent_prop @ [__idempotent_prop_match_0[1]]
     /* 7600 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7605 */   GIR_EraseRootFromParent_Done,
     /* 7606 */ // Label 443: @7606
     /* 7606 */ GIM_Try, /*On fail goto*//*Label 444*/ GIMT_Encode4(7627), // Rule ID 187 //
     /* 7611 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule143Enabled),
     /* 7614 */   // MIs[0] dst
     /* 7614 */   // No operand predicates
     /* 7614 */   // MIs[0] src0
     /* 7614 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7618 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 7622 */   // MIs[1] cst
     /* 7622 */   // No operand predicates
     /* 7622 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7624 */   // Combiner Rule #143: constant_fold_fabs
     /* 7624 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 7627 */ // Label 444: @7627
     /* 7627 */ GIM_Try, /*On fail goto*//*Label 445*/ GIMT_Encode4(7655), // Rule ID 280 //
     /* 7632 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule188Enabled),
     /* 7635 */   // MIs[0] dst
     /* 7635 */   // No operand predicates
     /* 7635 */   // MIs[0] tmp
     /* 7635 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7639 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 7643 */   // MIs[1] x
     /* 7643 */   // No operand predicates
     /* 7643 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7645 */   // Combiner Rule #188: fabs_fneg_fold
     /* 7645 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FABS),
     /* 7648 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 7650 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 7654 */   GIR_EraseRootFromParent_Done,
     /* 7655 */ // Label 445: @7655
     /* 7655 */ GIM_Reject,
     /* 7656 */ // Label 82: @7656
     /* 7656 */ GIM_Try, /*On fail goto*//*Label 446*/ GIMT_Encode4(7685), // Rule ID 26 //
     /* 7661 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 7664 */   // MIs[0] dst
     /* 7664 */   // No operand predicates
     /* 7664 */   // MIs[0] src
     /* 7664 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 7668 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCANONICALIZE),
     /* 7672 */   // MIs[1] __idempotent_prop_match_0.x
     /* 7672 */   // No operand predicates
     /* 7672 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7677 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 7679 */   // Combiner Rule #24: idempotent_prop @ [__idempotent_prop_match_0[2]]
     /* 7679 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7684 */   GIR_EraseRootFromParent_Done,
     /* 7685 */ // Label 446: @7685
     /* 7685 */ GIM_Reject,
     /* 7686 */ // Label 83: @7686
     /* 7686 */ GIM_Try, /*On fail goto*//*Label 447*/ GIMT_Encode4(7697), // Rule ID 211 //
     /* 7691 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 7694 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMINNUM'
     /* 7694 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 7697 */ // Label 447: @7697
     /* 7697 */ GIM_Try, /*On fail goto*//*Label 448*/ GIMT_Encode4(7708), // Rule ID 319 //
     /* 7702 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7705 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMINNUM'
     /* 7705 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7708 */ // Label 448: @7708
     /* 7708 */ GIM_Try, /*On fail goto*//*Label 449*/ GIMT_Encode4(7719), // Rule ID 356 //
     /* 7713 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7716 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINNUM'
     /* 7716 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7719 */ // Label 449: @7719
     /* 7719 */ GIM_Reject,
     /* 7720 */ // Label 84: @7720
     /* 7720 */ GIM_Try, /*On fail goto*//*Label 450*/ GIMT_Encode4(7731), // Rule ID 212 //
     /* 7725 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 7728 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMAXNUM'
     /* 7728 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 7731 */ // Label 450: @7731
     /* 7731 */ GIM_Try, /*On fail goto*//*Label 451*/ GIMT_Encode4(7742), // Rule ID 320 //
     /* 7736 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7739 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMAXNUM'
     /* 7739 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7742 */ // Label 451: @7742
     /* 7742 */ GIM_Try, /*On fail goto*//*Label 452*/ GIMT_Encode4(7753), // Rule ID 357 //
     /* 7747 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7750 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXNUM'
     /* 7750 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7753 */ // Label 452: @7753
     /* 7753 */ GIM_Reject,
     /* 7754 */ // Label 85: @7754
     /* 7754 */ GIM_Try, /*On fail goto*//*Label 453*/ GIMT_Encode4(7765), // Rule ID 358 //
     /* 7759 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7762 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINNUM_IEEE'
     /* 7762 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7765 */ // Label 453: @7765
     /* 7765 */ GIM_Reject,
     /* 7766 */ // Label 86: @7766
     /* 7766 */ GIM_Try, /*On fail goto*//*Label 454*/ GIMT_Encode4(7777), // Rule ID 359 //
     /* 7771 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7774 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXNUM_IEEE'
     /* 7774 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7777 */ // Label 454: @7777
     /* 7777 */ GIM_Reject,
     /* 7778 */ // Label 87: @7778
     /* 7778 */ GIM_Try, /*On fail goto*//*Label 455*/ GIMT_Encode4(7789), // Rule ID 213 //
     /* 7783 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 7786 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMINIMUM'
     /* 7786 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 7789 */ // Label 455: @7789
     /* 7789 */ GIM_Try, /*On fail goto*//*Label 456*/ GIMT_Encode4(7800), // Rule ID 321 //
     /* 7794 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7797 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMINIMUM'
     /* 7797 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7800 */ // Label 456: @7800
     /* 7800 */ GIM_Try, /*On fail goto*//*Label 457*/ GIMT_Encode4(7811), // Rule ID 360 //
     /* 7805 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7808 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINIMUM'
     /* 7808 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7811 */ // Label 457: @7811
     /* 7811 */ GIM_Reject,
     /* 7812 */ // Label 88: @7812
     /* 7812 */ GIM_Try, /*On fail goto*//*Label 458*/ GIMT_Encode4(7823), // Rule ID 214 //
     /* 7817 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 7820 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMAXIMUM'
     /* 7820 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 7823 */ // Label 458: @7823
     /* 7823 */ GIM_Try, /*On fail goto*//*Label 459*/ GIMT_Encode4(7834), // Rule ID 322 //
     /* 7828 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7831 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMAXIMUM'
     /* 7831 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7834 */ // Label 459: @7834
     /* 7834 */ GIM_Try, /*On fail goto*//*Label 460*/ GIMT_Encode4(7845), // Rule ID 361 //
     /* 7839 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 7842 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXIMUM'
     /* 7842 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 7845 */ // Label 460: @7845
     /* 7845 */ GIM_Reject,
     /* 7846 */ // Label 89: @7846
     /* 7846 */ GIM_Try, /*On fail goto*//*Label 461*/ GIMT_Encode4(7857), // Rule ID 158 //
     /* 7851 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule114Enabled),
     /* 7854 */   // Combiner Rule #114: reassoc_ptradd; wip_match_opcode 'G_PTR_ADD'
     /* 7854 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner56),
     /* 7857 */ // Label 461: @7857
     /* 7857 */ GIM_Try, /*On fail goto*//*Label 462*/ GIMT_Encode4(7868), // Rule ID 160 //
     /* 7862 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule116Enabled),
     /* 7865 */   // Combiner Rule #116: ptr_add_immed_chain; wip_match_opcode 'G_PTR_ADD'
     /* 7865 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner58),
     /* 7868 */ // Label 462: @7868
     /* 7868 */ GIM_Try, /*On fail goto*//*Label 463*/ GIMT_Encode4(7879), // Rule ID 201 //
     /* 7873 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule157Enabled),
     /* 7876 */   // Combiner Rule #157: const_ptradd_to_i2p; wip_match_opcode 'G_PTR_ADD'
     /* 7876 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner82),
     /* 7879 */ // Label 463: @7879
     /* 7879 */ GIM_Try, /*On fail goto*//*Label 464*/ GIMT_Encode4(7890), // Rule ID 217 //
     /* 7884 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule165Enabled),
     /* 7887 */   // Combiner Rule #165: ptr_add_with_zero; wip_match_opcode 'G_PTR_ADD'
     /* 7887 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner90),
     /* 7890 */ // Label 464: @7890
     /* 7890 */ GIM_Try, /*On fail goto*//*Label 465*/ GIMT_Encode4(7901), // Rule ID 254 //
     /* 7895 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 7898 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_PTR_ADD'
     /* 7898 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 7901 */ // Label 465: @7901
     /* 7901 */ GIM_Try, /*On fail goto*//*Label 466*/ GIMT_Encode4(7912), // Rule ID 299 //
     /* 7906 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7909 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_PTR_ADD'
     /* 7909 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7912 */ // Label 466: @7912
     /* 7912 */ GIM_Try, /*On fail goto*//*Label 467*/ GIMT_Encode4(7935), // Rule ID 117 //
     /* 7917 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 7920 */   // MIs[0] dst
     /* 7920 */   // No operand predicates
     /* 7920 */   // MIs[0] lhs
     /* 7920 */   // No operand predicates
     /* 7920 */   // MIs[0] Operand 2
     /* 7920 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 7924 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7929 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[7]]
     /* 7929 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 7934 */   GIR_EraseRootFromParent_Done,
     /* 7935 */ // Label 467: @7935
     /* 7935 */ GIM_Reject,
     /* 7936 */ // Label 90: @7936
     /* 7936 */ GIM_Try, /*On fail goto*//*Label 468*/ GIMT_Encode4(7947), // Rule ID 267 //
     /* 7941 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 7944 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SMIN'
     /* 7944 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 7947 */ // Label 468: @7947
     /* 7947 */ GIM_Try, /*On fail goto*//*Label 469*/ GIMT_Encode4(7958), // Rule ID 310 //
     /* 7952 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7955 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SMIN'
     /* 7955 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7958 */ // Label 469: @7958
     /* 7958 */ GIM_Try, /*On fail goto*//*Label 470*/ GIMT_Encode4(7969), // Rule ID 338 //
     /* 7963 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 7966 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMIN'
     /* 7966 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 7969 */ // Label 470: @7969
     /* 7969 */ GIM_Reject,
     /* 7970 */ // Label 91: @7970
     /* 7970 */ GIM_Try, /*On fail goto*//*Label 471*/ GIMT_Encode4(7981), // Rule ID 268 //
     /* 7975 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 7978 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SMAX'
     /* 7978 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 7981 */ // Label 471: @7981
     /* 7981 */ GIM_Try, /*On fail goto*//*Label 472*/ GIMT_Encode4(7992), // Rule ID 311 //
     /* 7986 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 7989 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SMAX'
     /* 7989 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 7992 */ // Label 472: @7992
     /* 7992 */ GIM_Try, /*On fail goto*//*Label 473*/ GIMT_Encode4(8003), // Rule ID 339 //
     /* 7997 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 8000 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMAX'
     /* 8000 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 8003 */ // Label 473: @8003
     /* 8003 */ GIM_Reject,
     /* 8004 */ // Label 92: @8004
     /* 8004 */ GIM_Try, /*On fail goto*//*Label 474*/ GIMT_Encode4(8015), // Rule ID 269 //
     /* 8009 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 8012 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_UMIN'
     /* 8012 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 8015 */ // Label 474: @8015
     /* 8015 */ GIM_Try, /*On fail goto*//*Label 475*/ GIMT_Encode4(8026), // Rule ID 312 //
     /* 8020 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 8023 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_UMIN'
     /* 8023 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 8026 */ // Label 475: @8026
     /* 8026 */ GIM_Try, /*On fail goto*//*Label 476*/ GIMT_Encode4(8037), // Rule ID 340 //
     /* 8031 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 8034 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMIN'
     /* 8034 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 8037 */ // Label 476: @8037
     /* 8037 */ GIM_Reject,
     /* 8038 */ // Label 93: @8038
     /* 8038 */ GIM_Try, /*On fail goto*//*Label 477*/ GIMT_Encode4(8049), // Rule ID 270 //
     /* 8043 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 8046 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_UMAX'
     /* 8046 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 8049 */ // Label 477: @8049
     /* 8049 */ GIM_Try, /*On fail goto*//*Label 478*/ GIMT_Encode4(8060), // Rule ID 313 //
     /* 8054 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 8057 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_UMAX'
     /* 8057 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 8060 */ // Label 478: @8060
     /* 8060 */ GIM_Try, /*On fail goto*//*Label 479*/ GIMT_Encode4(8071), // Rule ID 341 //
     /* 8065 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 8068 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMAX'
     /* 8068 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 8071 */ // Label 479: @8071
     /* 8071 */ GIM_Reject,
     /* 8072 */ // Label 94: @8072
     /* 8072 */ GIM_Try, /*On fail goto*//*Label 480*/ GIMT_Encode4(8083), // Rule ID 92 //
     /* 8077 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule82Enabled),
     /* 8080 */   // Combiner Rule #82: unary_undef_to_zero; wip_match_opcode 'G_ABS'
     /* 8080 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner36),
     /* 8083 */ // Label 480: @8083
     /* 8083 */ GIM_Reject,
     /* 8084 */ // Label 95: @8084
     /* 8084 */ GIM_Try, /*On fail goto*//*Label 481*/ GIMT_Encode4(8095), // Rule ID 185 //
     /* 8089 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule141Enabled),
     /* 8092 */   // Combiner Rule #141: opt_brcond_by_inverting_cond; wip_match_opcode 'G_BR'
     /* 8092 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner79),
     /* 8095 */ // Label 481: @8095
     /* 8095 */ GIM_Reject,
     /* 8096 */ // Label 96: @8096
     /* 8096 */ GIM_Try, /*On fail goto*//*Label 482*/ GIMT_Encode4(8107), // Rule ID 32 //
     /* 8101 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule30Enabled),
     /* 8104 */   // Combiner Rule #30: insert_vector_elt_oob; wip_match_opcode 'G_INSERT_VECTOR_ELT'
     /* 8104 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 8107 */ // Label 482: @8107
     /* 8107 */ GIM_Try, /*On fail goto*//*Label 483*/ GIMT_Encode4(8118), // Rule ID 73 //
     /* 8112 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule71Enabled),
     /* 8115 */   // Combiner Rule #71: combine_insert_vec_elts_build_vector; wip_match_opcode 'G_INSERT_VECTOR_ELT'
     /* 8115 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner27),
     /* 8118 */ // Label 483: @8118
     /* 8118 */ GIM_Try, /*On fail goto*//*Label 484*/ GIMT_Encode4(8129), // Rule ID 107 //
     /* 8123 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule88Enabled),
     /* 8126 */   // Combiner Rule #88: insert_extract_vec_elt_out_of_bounds; wip_match_opcode 'G_INSERT_VECTOR_ELT'
     /* 8126 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner43),
     /* 8129 */ // Label 484: @8129
     /* 8129 */ GIM_Try, /*On fail goto*//*Label 485*/ GIMT_Encode4(8168), // Rule ID 44 //
     /* 8134 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule42Enabled),
     /* 8137 */   // MIs[0] root
     /* 8137 */   // No operand predicates
     /* 8137 */   // MIs[0] src
     /* 8137 */   // No operand predicates
     /* 8137 */   // MIs[0] elt
     /* 8137 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 8141 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_EXTRACT_VECTOR_ELT),
     /* 8145 */   // MIs[1] src
     /* 8145 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/1, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 8150 */   // MIs[1] idx
     /* 8150 */   // No operand predicates
     /* 8150 */   // MIs[0] idx
     /* 8150 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/3, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 8155 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 8160 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8162 */   // Combiner Rule #42: insert_vector_element_extract_vector_element
     /* 8162 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 8167 */   GIR_EraseRootFromParent_Done,
     /* 8168 */ // Label 485: @8168
     /* 8168 */ GIM_Try, /*On fail goto*//*Label 486*/ GIMT_Encode4(8201), // Rule ID 30 //
     /* 8173 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule28Enabled),
     /* 8176 */   // MIs[0] root
     /* 8176 */   // No operand predicates
     /* 8176 */   // MIs[0] src
     /* 8176 */   // No operand predicates
     /* 8176 */   // MIs[0] elt
     /* 8176 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 8180 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8184 */   // MIs[0] idx
     /* 8184 */   // No operand predicates
     /* 8184 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner2),
     /* 8188 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 8193 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8195 */   // Combiner Rule #28: insert_vector_element_elt_undef
     /* 8195 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 8200 */   GIR_EraseRootFromParent_Done,
     /* 8201 */ // Label 486: @8201
     /* 8201 */ GIM_Try, /*On fail goto*//*Label 487*/ GIMT_Encode4(8225), // Rule ID 29 //
     /* 8206 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule27Enabled),
     /* 8209 */   // MIs[0] root
     /* 8209 */   // No operand predicates
     /* 8209 */   // MIs[0] src
     /* 8209 */   // No operand predicates
     /* 8209 */   // MIs[0] elt
     /* 8209 */   // No operand predicates
     /* 8209 */   // MIs[0] idx
     /* 8209 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/3, // MIs[1]
     /* 8213 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8217 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8219 */   // Combiner Rule #27: insert_vector_element_idx_undef
     /* 8219 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8222 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 8224 */   GIR_EraseRootFromParent_Done,
     /* 8225 */ // Label 487: @8225
     /* 8225 */ GIM_Reject,
     /* 8226 */ // Label 97: @8226
     /* 8226 */ GIM_Try, /*On fail goto*//*Label 488*/ GIMT_Encode4(8237), // Rule ID 31 //
     /* 8231 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule29Enabled),
     /* 8234 */   // Combiner Rule #29: match_extract_of_element; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 8234 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner9),
     /* 8237 */ // Label 488: @8237
     /* 8237 */ GIM_Try, /*On fail goto*//*Label 489*/ GIMT_Encode4(8248), // Rule ID 74 //
     /* 8242 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule72Enabled),
     /* 8245 */   // Combiner Rule #72: extract_vec_elt_build_vec; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 8245 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner28),
     /* 8248 */ // Label 489: @8248
     /* 8248 */ GIM_Try, /*On fail goto*//*Label 490*/ GIMT_Encode4(8259), // Rule ID 80 //
     /* 8253 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule76Enabled),
     /* 8256 */   // Combiner Rule #76: combine_extracted_vector_load; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 8256 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner32),
     /* 8259 */ // Label 490: @8259
     /* 8259 */ GIM_Try, /*On fail goto*//*Label 491*/ GIMT_Encode4(8270), // Rule ID 108 //
     /* 8264 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule88Enabled),
     /* 8267 */   // Combiner Rule #88: insert_extract_vec_elt_out_of_bounds; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 8267 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner43),
     /* 8270 */ // Label 491: @8270
     /* 8270 */ GIM_Try, /*On fail goto*//*Label 492*/ GIMT_Encode4(8294), // Rule ID 42 //
     /* 8275 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule40Enabled),
     /* 8278 */   // MIs[0] root
     /* 8278 */   // No operand predicates
     /* 8278 */   // MIs[0] src
     /* 8278 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8282 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8286 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/9,
     /* 8289 */   // MIs[1] x
     /* 8289 */   // No operand predicates
     /* 8289 */   // MIs[1] y
     /* 8289 */   // No operand predicates
     /* 8289 */   // MIs[1] z
     /* 8289 */   // No operand predicates
     /* 8289 */   // MIs[1] a
     /* 8289 */   // No operand predicates
     /* 8289 */   // MIs[1] b
     /* 8289 */   // No operand predicates
     /* 8289 */   // MIs[1] c
     /* 8289 */   // No operand predicates
     /* 8289 */   // MIs[1] d
     /* 8289 */   // No operand predicates
     /* 8289 */   // MIs[1] e
     /* 8289 */   // No operand predicates
     /* 8289 */   // MIs[0] idx
     /* 8289 */   // No operand predicates
     /* 8289 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8291 */   // Combiner Rule #40: extract_vector_element_build_vector_trunc8
     /* 8291 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8294 */ // Label 492: @8294
     /* 8294 */ GIM_Try, /*On fail goto*//*Label 493*/ GIMT_Encode4(8318), // Rule ID 41 //
     /* 8299 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule39Enabled),
     /* 8302 */   // MIs[0] root
     /* 8302 */   // No operand predicates
     /* 8302 */   // MIs[0] src
     /* 8302 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8306 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8310 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/8,
     /* 8313 */   // MIs[1] x
     /* 8313 */   // No operand predicates
     /* 8313 */   // MIs[1] y
     /* 8313 */   // No operand predicates
     /* 8313 */   // MIs[1] z
     /* 8313 */   // No operand predicates
     /* 8313 */   // MIs[1] a
     /* 8313 */   // No operand predicates
     /* 8313 */   // MIs[1] b
     /* 8313 */   // No operand predicates
     /* 8313 */   // MIs[1] c
     /* 8313 */   // No operand predicates
     /* 8313 */   // MIs[1] d
     /* 8313 */   // No operand predicates
     /* 8313 */   // MIs[0] idx
     /* 8313 */   // No operand predicates
     /* 8313 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8315 */   // Combiner Rule #39: extract_vector_element_build_vector_trunc7
     /* 8315 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8318 */ // Label 493: @8318
     /* 8318 */ GIM_Try, /*On fail goto*//*Label 494*/ GIMT_Encode4(8342), // Rule ID 40 //
     /* 8323 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule38Enabled),
     /* 8326 */   // MIs[0] root
     /* 8326 */   // No operand predicates
     /* 8326 */   // MIs[0] src
     /* 8326 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8330 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8334 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/7,
     /* 8337 */   // MIs[1] x
     /* 8337 */   // No operand predicates
     /* 8337 */   // MIs[1] y
     /* 8337 */   // No operand predicates
     /* 8337 */   // MIs[1] z
     /* 8337 */   // No operand predicates
     /* 8337 */   // MIs[1] a
     /* 8337 */   // No operand predicates
     /* 8337 */   // MIs[1] b
     /* 8337 */   // No operand predicates
     /* 8337 */   // MIs[1] c
     /* 8337 */   // No operand predicates
     /* 8337 */   // MIs[0] idx
     /* 8337 */   // No operand predicates
     /* 8337 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8339 */   // Combiner Rule #38: extract_vector_element_build_vector_trunc6
     /* 8339 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8342 */ // Label 494: @8342
     /* 8342 */ GIM_Try, /*On fail goto*//*Label 495*/ GIMT_Encode4(8366), // Rule ID 39 //
     /* 8347 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule37Enabled),
     /* 8350 */   // MIs[0] root
     /* 8350 */   // No operand predicates
     /* 8350 */   // MIs[0] src
     /* 8350 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8354 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8358 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/6,
     /* 8361 */   // MIs[1] x
     /* 8361 */   // No operand predicates
     /* 8361 */   // MIs[1] y
     /* 8361 */   // No operand predicates
     /* 8361 */   // MIs[1] z
     /* 8361 */   // No operand predicates
     /* 8361 */   // MIs[1] a
     /* 8361 */   // No operand predicates
     /* 8361 */   // MIs[1] b
     /* 8361 */   // No operand predicates
     /* 8361 */   // MIs[0] idx
     /* 8361 */   // No operand predicates
     /* 8361 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8363 */   // Combiner Rule #37: extract_vector_element_build_vector_trunc5
     /* 8363 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8366 */ // Label 495: @8366
     /* 8366 */ GIM_Try, /*On fail goto*//*Label 496*/ GIMT_Encode4(8390), // Rule ID 38 //
     /* 8371 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule36Enabled),
     /* 8374 */   // MIs[0] root
     /* 8374 */   // No operand predicates
     /* 8374 */   // MIs[0] src
     /* 8374 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8378 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8382 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/5,
     /* 8385 */   // MIs[1] x
     /* 8385 */   // No operand predicates
     /* 8385 */   // MIs[1] y
     /* 8385 */   // No operand predicates
     /* 8385 */   // MIs[1] z
     /* 8385 */   // No operand predicates
     /* 8385 */   // MIs[1] a
     /* 8385 */   // No operand predicates
     /* 8385 */   // MIs[0] idx
     /* 8385 */   // No operand predicates
     /* 8385 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8387 */   // Combiner Rule #36: extract_vector_element_build_vector_trunc4
     /* 8387 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8390 */ // Label 496: @8390
     /* 8390 */ GIM_Try, /*On fail goto*//*Label 497*/ GIMT_Encode4(8414), // Rule ID 37 //
     /* 8395 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule35Enabled),
     /* 8398 */   // MIs[0] root
     /* 8398 */   // No operand predicates
     /* 8398 */   // MIs[0] src
     /* 8398 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8402 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8406 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/4,
     /* 8409 */   // MIs[1] x
     /* 8409 */   // No operand predicates
     /* 8409 */   // MIs[1] y
     /* 8409 */   // No operand predicates
     /* 8409 */   // MIs[1] z
     /* 8409 */   // No operand predicates
     /* 8409 */   // MIs[0] idx
     /* 8409 */   // No operand predicates
     /* 8409 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8411 */   // Combiner Rule #35: extract_vector_element_build_vector_trunc3
     /* 8411 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8414 */ // Label 497: @8414
     /* 8414 */ GIM_Try, /*On fail goto*//*Label 498*/ GIMT_Encode4(8448), // Rule ID 33 //
     /* 8419 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule31Enabled),
     /* 8422 */   // MIs[0] root
     /* 8422 */   // No operand predicates
     /* 8422 */   // MIs[0] src
     /* 8422 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8426 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INSERT_VECTOR_ELT),
     /* 8430 */   // MIs[1] x
     /* 8430 */   // No operand predicates
     /* 8430 */   // MIs[1] value
     /* 8430 */   // No operand predicates
     /* 8430 */   // MIs[1] idx
     /* 8430 */   // No operand predicates
     /* 8430 */   // MIs[0] idx
     /* 8430 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/3,
     /* 8435 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/2,
     /* 8440 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8442 */   // Combiner Rule #31: extract_vector_element_not_const
     /* 8442 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/2,
     /* 8447 */   GIR_EraseRootFromParent_Done,
     /* 8448 */ // Label 498: @8448
     /* 8448 */ GIM_Try, /*On fail goto*//*Label 499*/ GIMT_Encode4(8469), // Rule ID 34 //
     /* 8453 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule32Enabled),
     /* 8456 */   // MIs[0] root
     /* 8456 */   // No operand predicates
     /* 8456 */   // MIs[0] src
     /* 8456 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8460 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INSERT_VECTOR_ELT),
     /* 8464 */   // MIs[1] x
     /* 8464 */   // No operand predicates
     /* 8464 */   // MIs[1] value
     /* 8464 */   // No operand predicates
     /* 8464 */   // MIs[1] idx2
     /* 8464 */   // No operand predicates
     /* 8464 */   // MIs[0] idx1
     /* 8464 */   // No operand predicates
     /* 8464 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8466 */   // Combiner Rule #32: extract_vector_element_different_indices
     /* 8466 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner11),
     /* 8469 */ // Label 499: @8469
     /* 8469 */ GIM_Try, /*On fail goto*//*Label 500*/ GIMT_Encode4(8498), // Rule ID 43 //
     /* 8474 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule41Enabled),
     /* 8477 */   // MIs[0] root
     /* 8477 */   // No operand predicates
     /* 8477 */   // MIs[0] src
     /* 8477 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8481 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHUFFLE_VECTOR),
     /* 8485 */   // MIs[1] src1
     /* 8485 */   // No operand predicates
     /* 8485 */   // MIs[1] src2
     /* 8485 */   // No operand predicates
     /* 8485 */   // MIs[1] mask
     /* 8485 */   // No operand predicates
     /* 8485 */   // MIs[0] idx
     /* 8485 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 8489 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 8493 */   // MIs[2] imm
     /* 8493 */   // No operand predicates
     /* 8493 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 8495 */   // Combiner Rule #41: extract_vector_element_shuffle_vector
     /* 8495 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner14),
     /* 8498 */ // Label 500: @8498
     /* 8498 */ GIM_Try, /*On fail goto*//*Label 501*/ GIMT_Encode4(8522), // Rule ID 36 //
     /* 8503 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule34Enabled),
     /* 8506 */   // MIs[0] root
     /* 8506 */   // No operand predicates
     /* 8506 */   // MIs[0] src
     /* 8506 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8510 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 8514 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/3,
     /* 8517 */   // MIs[1] x
     /* 8517 */   // No operand predicates
     /* 8517 */   // MIs[1] y
     /* 8517 */   // No operand predicates
     /* 8517 */   // MIs[0] idx
     /* 8517 */   // No operand predicates
     /* 8517 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8519 */   // Combiner Rule #34: extract_vector_element_build_vector_trunc2
     /* 8519 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 8522 */ // Label 501: @8522
     /* 8522 */ GIM_Try, /*On fail goto*//*Label 502*/ GIMT_Encode4(8554), // Rule ID 35 //
     /* 8527 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule33Enabled),
     /* 8530 */   // MIs[0] root
     /* 8530 */   // No operand predicates
     /* 8530 */   // MIs[0] src
     /* 8530 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8534 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR),
     /* 8538 */   GIM_CheckNumOperandsGE, /*MI*/1, /*Expected*/2,
     /* 8541 */   // MIs[1] unused
     /* 8541 */   // No operand predicates
     /* 8541 */   // MIs[0] idx
     /* 8541 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 8545 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 8549 */   // MIs[2] imm
     /* 8549 */   // No operand predicates
     /* 8549 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 8551 */   // Combiner Rule #33: extract_vector_element_build_vector
     /* 8551 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner12),
     /* 8554 */ // Label 502: @8554
     /* 8554 */ GIM_Try, /*On fail goto*//*Label 503*/ GIMT_Encode4(8578), // Rule ID 27 //
     /* 8559 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule25Enabled),
     /* 8562 */   // MIs[0] root
     /* 8562 */   // No operand predicates
     /* 8562 */   // MIs[0] vector
     /* 8562 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8566 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8570 */   // MIs[0] idx
     /* 8570 */   // No operand predicates
     /* 8570 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8572 */   // Combiner Rule #25: match_extract_of_element_undef_vector
     /* 8572 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8575 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 8577 */   GIR_EraseRootFromParent_Done,
     /* 8578 */ // Label 503: @8578
     /* 8578 */ GIM_Try, /*On fail goto*//*Label 504*/ GIMT_Encode4(8602), // Rule ID 28 //
     /* 8583 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 8586 */   // MIs[0] root
     /* 8586 */   // No operand predicates
     /* 8586 */   // MIs[0] vector
     /* 8586 */   // No operand predicates
     /* 8586 */   // MIs[0] idx
     /* 8586 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 8590 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8594 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8596 */   // Combiner Rule #26: match_extract_of_element_undef_index
     /* 8596 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8599 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 8601 */   GIR_EraseRootFromParent_Done,
     /* 8602 */ // Label 504: @8602
     /* 8602 */ GIM_Reject,
     /* 8603 */ // Label 98: @8603
     /* 8603 */ GIM_Try, /*On fail goto*//*Label 505*/ GIMT_Encode4(8614), // Rule ID 103 //
     /* 8608 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule85Enabled),
     /* 8611 */   // Combiner Rule #85: propagate_undef_all_ops; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 8611 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner40),
     /* 8614 */ // Label 505: @8614
     /* 8614 */ GIM_Try, /*On fail goto*//*Label 506*/ GIMT_Encode4(8625), // Rule ID 105 //
     /* 8619 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule86Enabled),
     /* 8622 */   // Combiner Rule #86: propagate_undef_shuffle_mask; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 8622 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner41),
     /* 8625 */ // Label 506: @8625
     /* 8625 */ GIM_Try, /*On fail goto*//*Label 507*/ GIMT_Encode4(8636), // Rule ID 369 //
     /* 8630 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule220Enabled),
     /* 8633 */   // Combiner Rule #220: combine_shuffle_concat; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 8633 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner136),
     /* 8636 */ // Label 507: @8636
     /* 8636 */ GIM_Try, /*On fail goto*//*Label 508*/ GIMT_Encode4(8647), // Rule ID 371 //
     /* 8641 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule222Enabled),
     /* 8644 */   // Combiner Rule #222: combine_shuffle_disjoint_mask; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 8644 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner138),
     /* 8647 */ // Label 508: @8647
     /* 8647 */ GIM_Try, /*On fail goto*//*Label 509*/ GIMT_Encode4(8668), // Rule ID 370 //
     /* 8652 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule221Enabled),
     /* 8655 */   // MIs[0] root
     /* 8655 */   // No operand predicates
     /* 8655 */   // MIs[0] src1
     /* 8655 */   // No operand predicates
     /* 8655 */   // MIs[0] undef
     /* 8655 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 8659 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 8663 */   // MIs[0] mask
     /* 8663 */   // No operand predicates
     /* 8663 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8665 */   // Combiner Rule #221: combine_shuffle_undef_rhs
     /* 8665 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner137),
     /* 8668 */ // Label 509: @8668
     /* 8668 */ GIM_Reject,
     /* 8669 */ // Label 99: @8669
     /* 8669 */ GIM_Try, /*On fail goto*//*Label 510*/ GIMT_Encode4(8680), // Rule ID 392 //
     /* 8674 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule241Enabled),
     /* 8677 */   // MIs[0] dst
     /* 8677 */   // No operand predicates
     /* 8677 */   // MIs[0] src
     /* 8677 */   // No operand predicates
     /* 8677 */   // Combiner Rule #241: ctlz_to_ctls
     /* 8677 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner155),
     /* 8680 */ // Label 510: @8680
     /* 8680 */ GIM_Reject,
     /* 8681 */ // Label 100: @8681
     /* 8681 */ GIM_Try, /*On fail goto*//*Label 511*/ GIMT_Encode4(8692), // Rule ID 393 //
     /* 8686 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule242Enabled),
     /* 8689 */   // MIs[0] dst
     /* 8689 */   // No operand predicates
     /* 8689 */   // MIs[0] src
     /* 8689 */   // No operand predicates
     /* 8689 */   // Combiner Rule #242: ctlz_zero_undef_to_ctls
     /* 8689 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner155),
     /* 8692 */ // Label 511: @8692
     /* 8692 */ GIM_Reject,
     /* 8693 */ // Label 101: @8693
     /* 8693 */ GIM_Try, /*On fail goto*//*Label 512*/ GIMT_Encode4(8737), // Rule ID 245 //
     /* 8698 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule178Enabled),
     /* 8701 */   // MIs[0] d
     /* 8701 */   // No operand predicates
     /* 8701 */   // MIs[0] src
     /* 8701 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8705 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 8709 */   // MIs[1] rev
     /* 8709 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 8713 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_BITREVERSE),
     /* 8717 */   // MIs[2] val
     /* 8717 */   // No operand predicates
     /* 8717 */   // MIs[1] amt
     /* 8717 */   // No operand predicates
     /* 8717 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner12),
     /* 8721 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 8723 */   // Combiner Rule #178: bitreverse_lshr
     /* 8723 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SHL),
     /* 8726 */   GIR_RootToRootCopy, /*OpIdx*/0, // d
     /* 8728 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // val
     /* 8732 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // amt
     /* 8736 */   GIR_EraseRootFromParent_Done,
     /* 8737 */ // Label 512: @8737
     /* 8737 */ GIM_Try, /*On fail goto*//*Label 513*/ GIMT_Encode4(8781), // Rule ID 244 //
     /* 8742 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule177Enabled),
     /* 8745 */   // MIs[0] d
     /* 8745 */   // No operand predicates
     /* 8745 */   // MIs[0] src
     /* 8745 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8749 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 8753 */   // MIs[1] rev
     /* 8753 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 8757 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_BITREVERSE),
     /* 8761 */   // MIs[2] val
     /* 8761 */   // No operand predicates
     /* 8761 */   // MIs[1] amt
     /* 8761 */   // No operand predicates
     /* 8761 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner11),
     /* 8765 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 8767 */   // Combiner Rule #177: bitreverse_shl
     /* 8767 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 8770 */   GIR_RootToRootCopy, /*OpIdx*/0, // d
     /* 8772 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // val
     /* 8776 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // amt
     /* 8780 */   GIR_EraseRootFromParent_Done,
     /* 8781 */ // Label 513: @8781
     /* 8781 */ GIM_Reject,
     /* 8782 */ // Label 102: @8782
     /* 8782 */ GIM_Try, /*On fail goto*//*Label 514*/ GIMT_Encode4(8803), // Rule ID 192 //
     /* 8787 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule148Enabled),
     /* 8790 */   // MIs[0] dst
     /* 8790 */   // No operand predicates
     /* 8790 */   // MIs[0] src0
     /* 8790 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8794 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 8798 */   // MIs[1] cst
     /* 8798 */   // No operand predicates
     /* 8798 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8800 */   // Combiner Rule #148: constant_fold_fceil
     /* 8800 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 8803 */ // Label 514: @8803
     /* 8803 */ GIM_Reject,
     /* 8804 */ // Label 103: @8804
     /* 8804 */ GIM_Try, /*On fail goto*//*Label 515*/ GIMT_Encode4(8825), // Rule ID 188 //
     /* 8809 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule144Enabled),
     /* 8812 */   // MIs[0] dst
     /* 8812 */   // No operand predicates
     /* 8812 */   // MIs[0] src0
     /* 8812 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8816 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 8820 */   // MIs[1] cst
     /* 8820 */   // No operand predicates
     /* 8820 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8822 */   // Combiner Rule #144: constant_fold_fsqrt
     /* 8822 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 8825 */ // Label 515: @8825
     /* 8825 */ GIM_Reject,
     /* 8826 */ // Label 104: @8826
     /* 8826 */ GIM_Try, /*On fail goto*//*Label 516*/ GIMT_Encode4(8847), // Rule ID 193 //
     /* 8831 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule149Enabled),
     /* 8834 */   // MIs[0] dst
     /* 8834 */   // No operand predicates
     /* 8834 */   // MIs[0] src0
     /* 8834 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8838 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 8842 */   // MIs[1] cst
     /* 8842 */   // No operand predicates
     /* 8842 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8844 */   // Combiner Rule #149: constant_fold_ffloor
     /* 8844 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 8847 */ // Label 516: @8847
     /* 8847 */ GIM_Reject,
     /* 8848 */ // Label 105: @8848
     /* 8848 */ GIM_Try, /*On fail goto*//*Label 517*/ GIMT_Encode4(8869), // Rule ID 197 //
     /* 8853 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule153Enabled),
     /* 8856 */   // MIs[0] dst
     /* 8856 */   // No operand predicates
     /* 8856 */   // MIs[0] src0
     /* 8856 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8860 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 8864 */   // MIs[1] cst
     /* 8864 */   // No operand predicates
     /* 8864 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8866 */   // Combiner Rule #153: constant_fold_frint
     /* 8866 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 8869 */ // Label 517: @8869
     /* 8869 */ GIM_Reject,
     /* 8870 */ // Label 106: @8870
     /* 8870 */ GIM_Try, /*On fail goto*//*Label 518*/ GIMT_Encode4(8891), // Rule ID 198 //
     /* 8875 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule154Enabled),
     /* 8878 */   // MIs[0] dst
     /* 8878 */   // No operand predicates
     /* 8878 */   // MIs[0] src0
     /* 8878 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 8882 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 8886 */   // MIs[1] cst
     /* 8886 */   // No operand predicates
     /* 8886 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 8888 */   // Combiner Rule #154: constant_fold_fnearbyint
     /* 8888 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 8891 */ // Label 518: @8891
     /* 8891 */ GIM_Reject,
     /* 8892 */ // Label 107: @8892
     /* 8892 */ GIM_Try, /*On fail goto*//*Label 519*/ GIMT_Encode4(8906), // Rule ID 402 //
     /* 8897 */   GIM_CheckFeatures, GIMT_Encode2(GIFBS_HasDotProd),
     /* 8900 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule248Enabled),
     /* 8903 */   // Combiner Rule #248: ext_addv_to_udot_addv; wip_match_opcode 'G_VECREDUCE_ADD'
     /* 8903 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner159),
     /* 8906 */ // Label 519: @8906
     /* 8906 */ GIM_Try, /*On fail goto*//*Label 520*/ GIMT_Encode4(8917), // Rule ID 403 //
     /* 8911 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule249Enabled),
     /* 8914 */   // Combiner Rule #249: ext_uaddv_to_uaddlv; wip_match_opcode 'G_VECREDUCE_ADD'
     /* 8914 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner160),
     /* 8917 */ // Label 520: @8917
     /* 8917 */ GIM_Reject,
     /* 8918 */ // Label 108: @8918
     /* 8918 */ GIM_Reject,
     /* 8919 */ }; // Size: 8919 bytes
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

