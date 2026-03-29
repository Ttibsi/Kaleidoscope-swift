/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* AMDGPUPostLegalizerCombinerImpl Combiner Match Table                       *|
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

struct AMDGPUPostLegalizerCombinerImplRuleConfig {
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
  case 7:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "smulu64", 7) != 0)
      break;
    return 256;	 // "smulu64"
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
      return 252;	 // "foldable_fneg"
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
  case 14:	 // 19 strings to match.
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
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "vt_f32_ubyteN", 13) != 0)
        break;
      return 250;	 // "cvt_f32_ubyteN"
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
    case 'u':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "char_to_float", 13) != 0)
        break;
      return 249;	 // "uchar_to_float"
    case 'z':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ext_of_anyext", 13) != 0)
        break;
      return 53;	 // "zext_of_anyext"
    }
    break;
  case 15:	 // 13 strings to match.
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
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "cp_sqrt_to_rsq", 14) != 0)
        break;
      return 253;	 // "rcp_sqrt_to_rsq"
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
          return 259;	 // "combine_or_s64_s32"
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
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "erge_of_x_and_undef", 19) != 0)
        break;
      return 231;	 // "merge_of_x_and_undef"
    case 'r':	 // 3 strings to match.
      if (RuleIdentifier[1] != 'e')
        break;
      switch (RuleIdentifier[2]) {
      default: break;
      case 'd':	 // 2 strings to match.
        if (RuleIdentifier[3] != 'u')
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
      case 'm':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "ove_fcanonicalize", 17) != 0)
          break;
        return 251;	 // "remove_fcanonicalize"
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
  case 21:	 // 12 strings to match.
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
      if (memcmp(RuleIdentifier.data()+1, "xpand_promoted_fmed3", 20) != 0)
        break;
      return 247;	 // "expand_promoted_fmed3"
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
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ign_extension_in_reg", 20) != 0)
        break;
      return 255;	 // "sign_extension_in_reg"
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
  case 23:	 // 8 strings to match.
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
    case 'f':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'd':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "iv_by_sqrt_to_rsq_f16", 21) != 0)
          break;
        return 254;	 // "fdiv_by_sqrt_to_rsq_f16"
      case 'u':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "nnel_shift_right_zero", 21) != 0)
          break;
        return 172;	 // "funnel_shift_right_zero"
      }
      break;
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
      return 257;	 // "combine_or_s64_with_s32_mask"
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
          return 258;	 // "combine_and_s64_with_s32_mask"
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
  case 31:	 // 3 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "cmp_select_to_fmin_fmax_legacy", 30) != 0)
        break;
      return 246;	 // "fcmp_select_to_fmin_fmax_legacy"
    case 'i':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "nsert_vector_element_", 21) != 0)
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
      return 248;	 // "combine_fmul_with_select_to_fldexp"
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
    return {{0, 260}};
  }
  const auto I = getRuleIdxForIdentifier(RangePair.first);
  if (!I)
    return std::nullopt;
  return {{*I, *I + 1}};
}

bool AMDGPUPostLegalizerCombinerImplRuleConfig::setRuleEnabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.reset(I);
  return true;
}

bool AMDGPUPostLegalizerCombinerImplRuleConfig::setRuleDisabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.set(I);
  return true;
}

static std::vector<std::string> AMDGPUPostLegalizerCombinerOption;
static cl::list<std::string> AMDGPUPostLegalizerCombinerDisableOption(
    "amdgpupostlegalizercombiner-disable-rule",
    cl::desc("Disable one or more combiner rules temporarily in the AMDGPUPostLegalizerCombiner pass"),
    cl::CommaSeparated,
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &Str) {
      AMDGPUPostLegalizerCombinerOption.push_back(Str);
    }));
static cl::list<std::string> AMDGPUPostLegalizerCombinerOnlyEnableOption(
    "amdgpupostlegalizercombiner-only-enable-rule",
    cl::desc("Disable all rules in the AMDGPUPostLegalizerCombiner pass then re-enable the specified ones"),
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &CommaSeparatedArg) {
      StringRef Str = CommaSeparatedArg;
      AMDGPUPostLegalizerCombinerOption.push_back("*");
      do {
        auto X = Str.split(",");
        AMDGPUPostLegalizerCombinerOption.push_back(("!" + X.first).str());
        Str = X.second;
      } while (!Str.empty());
    }));


bool AMDGPUPostLegalizerCombinerImplRuleConfig::isRuleEnabled(unsigned RuleID) const {
    return  !DisabledRules.test(RuleID);
}
bool AMDGPUPostLegalizerCombinerImplRuleConfig::parseCommandLineOption() {
  for (StringRef Identifier : AMDGPUPostLegalizerCombinerOption) {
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

const unsigned MAX_SUBTARGET_PREDICATES = 3;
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
  typedef ComplexRendererFns(AMDGPUPostLegalizerCombinerImpl::*ComplexMatcherMemFn)(MachineOperand &) const;
  typedef void(AMDGPUPostLegalizerCombinerImpl::*CustomRendererFn)(MachineInstrBuilder &, const MachineInstr &, int) const;
  const ExecInfoTy<PredicateBitset, ComplexMatcherMemFn, CustomRendererFn> ExecInfo;
  static AMDGPUPostLegalizerCombinerImpl::ComplexMatcherMemFn ComplexPredicateFns[];
  static AMDGPUPostLegalizerCombinerImpl::CustomRendererFn CustomRenderers[];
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
  GILLT_s16,
  GILLT_s32,
  GILLT_s64,
};
const static size_t NumTypeObjects = 3;
const static LLT TypeObjects[] = {
  LLT::scalar(16),
  LLT::scalar(32),
  LLT::scalar(64),
};

// Bits for subtarget features that participate in instruction matching.
enum SubtargetFeatureBits : uint8_t {
  Feature_Has16BitInstsBit = 1,
  Feature_NotHasMed3_16Bit = 2,
  Feature_HasFminFmaxLegacyBit = 0,
};

PredicateBitset AMDGPUPostLegalizerCombinerImpl::
computeAvailableModuleFeatures(const AMDGPUSubtarget *Subtarget) const {
  PredicateBitset Features{};
  if (Subtarget->has16BitInsts())
    Features.set(Feature_Has16BitInstsBit);
  if (!Subtarget->hasMed3_16())
    Features.set(Feature_NotHasMed3_16Bit);
  if (Subtarget->hasFminFmaxLegacy())
    Features.set(Feature_HasFminFmaxLegacyBit);
  return Features;
}

void AMDGPUPostLegalizerCombinerImpl::setupGeneratedPerFunctionState(MachineFunction &MF) {
  AvailableFunctionFeatures = computeAvailableFunctionFeatures((const AMDGPUSubtarget *)&MF.getSubtarget(), &MF);
}
PredicateBitset AMDGPUPostLegalizerCombinerImpl::
computeAvailableFunctionFeatures(const AMDGPUSubtarget *Subtarget, const MachineFunction *MF) const {
  PredicateBitset Features{};
  return Features;
}

// Feature bitsets.
enum {
  GIFBS_Invalid,
  GIFBS_HasFminFmaxLegacy,
  GIFBS_Has16BitInsts_NotHasMed3_16,
};
constexpr static PredicateBitset FeatureBitsets[] {
  {}, // GIFBS_Invalid
  {Feature_HasFminFmaxLegacyBit, },
  {Feature_Has16BitInstsBit, Feature_NotHasMed3_16Bit, },
};

// ComplexPattern predicates.
enum {
  GICP_Invalid,
};
// See constructor for table contents

AMDGPUPostLegalizerCombinerImpl::ComplexMatcherMemFn
AMDGPUPostLegalizerCombinerImpl::ComplexPredicateFns[] = {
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
bool AMDGPUPostLegalizerCombinerImpl::testMIPredicate_MI(unsigned PredicateID, const MachineInstr & MI, const MatcherState &State) const {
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
bool AMDGPUPostLegalizerCombinerImpl::testMOPredicate_MO(unsigned PredicateID, const MachineOperand & MO, const MatcherState &State) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool AMDGPUPostLegalizerCombinerImpl::testImmPredicate_I64(unsigned PredicateID, int64_t Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool AMDGPUPostLegalizerCombinerImpl::testImmPredicate_APFloat(unsigned PredicateID, const APFloat & Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool AMDGPUPostLegalizerCombinerImpl::testImmPredicate_APInt(unsigned PredicateID, const APInt & Imm) const {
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
  GICXXPred_Simple_IsRule256Enabled,
  GICXXPred_Simple_IsRule257Enabled,
  GICXXPred_Simple_IsRule258Enabled,
  GICXXPred_Simple_IsRule259Enabled,
};

bool AMDGPUPostLegalizerCombinerImpl::testSimplePredicate(unsigned Predicate) const {
    return RuleConfig.isRuleEnabled(Predicate - GICXXPred_Invalid - 1);
}
// Custom renderers.
enum {
  GICR_Invalid,
};
AMDGPUPostLegalizerCombinerImpl::CustomRendererFn
AMDGPUPostLegalizerCombinerImpl::CustomRenderers[] = {
  nullptr, // GICR_Invalid
};

bool AMDGPUPostLegalizerCombinerImpl::tryCombineAllImpl(MachineInstr &I) const {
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
  GICXXCustomAction_GICombiner162,
  GICXXCustomAction_GICombiner163,
  GICXXCustomAction_GICombiner164,
  GICXXCustomAction_GICombiner165,
  GICXXCustomAction_GICombiner166,
  GICXXCustomAction_GICombiner167,
};
bool AMDGPUPostLegalizerCombinerImpl::runCustomAction(unsigned ApplyID, const MatcherState &State, NewMIVector &OutMIs) const {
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
    FMinFMaxLegacyInfo GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchFMinFMaxLegacy(*State.MIs[0], *State.MIs[1], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    applySelectFCmpToFMinFMaxLegacy(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner158:{
    // Match Patterns
    if(![&](){return Helper.matchExpandPromotedF16FMed3(*State.MIs[0], State.MIs[1]->getOperand(1).getReg(), State.MIs[1]->getOperand(2).getReg(), State.MIs[1]->getOperand(3).getReg());}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyExpandPromotedF16FMed3(*State.MIs[0], State.MIs[1]->getOperand(1).getReg(), State.MIs[1]->getOperand(2).getReg(), State.MIs[1]->getOperand(3).getReg());
    return true;
  }
  case GICXXCustomAction_GICombiner159:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineFmulWithSelectToFldexp(*State.MIs[0], *State.MIs[1], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner160:{
    // Match Patterns
    if(![&](){return matchUCharToFloat(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    applyUCharToFloat(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner161:{
    CvtF32UByteMatchInfo GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchCvtF32UByteN(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    applyCvtF32UByteN(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner162:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchRemoveFcanonicalize(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner163:{
    MachineInstr * GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchFoldableFneg(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyFoldableFneg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner164:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchRcpSqrtToRsq(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner165:{
    // Match Patterns
    if(![&](){return matchFDivSqrtToRsqF16(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    applyFDivSqrtToRsqF16(*State.MIs[0], State.MIs[1]->getOperand(1).getReg());
    return true;
  }
  case GICXXCustomAction_GICombiner166:{
    std::pair<MachineInstr *, unsigned> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchCombineSignExtendInReg(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    applyCombineSignExtendInReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner167:{
    unsigned GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchCombine_s_mul_u64(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceOpcodeWith(*State.MIs[0], GIMatchData_matchinfo);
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
const uint8_t *AMDGPUPostLegalizerCombinerImpl::getMatchTable() const {
  constexpr static uint8_t MatchTable0[] = {
     /*     0 */ GIM_SwitchOpcode, /*MI*/0, /*[*/GIMT_Encode2(20), GIMT_Encode2(4130), /*)*//*default:*//*Label 111*/ GIMT_Encode4(24605),
     /*    10 */ /*TargetOpcode::COPY*//*Label 0*/ GIMT_Encode4(16450), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   150 */ /*TargetOpcode::G_ADD*//*Label 1*/ GIMT_Encode4(16462),
     /*   154 */ /*TargetOpcode::G_SUB*//*Label 2*/ GIMT_Encode4(17195),
     /*   158 */ /*TargetOpcode::G_MUL*//*Label 3*/ GIMT_Encode4(17848),
     /*   162 */ /*TargetOpcode::G_SDIV*//*Label 4*/ GIMT_Encode4(18065),
     /*   166 */ /*TargetOpcode::G_UDIV*//*Label 5*/ GIMT_Encode4(18167),
     /*   170 */ /*TargetOpcode::G_SREM*//*Label 6*/ GIMT_Encode4(18280),
     /*   174 */ /*TargetOpcode::G_UREM*//*Label 7*/ GIMT_Encode4(18365), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   186 */ /*TargetOpcode::G_AND*//*Label 8*/ GIMT_Encode4(18472),
     /*   190 */ /*TargetOpcode::G_OR*//*Label 9*/ GIMT_Encode4(18878),
     /*   194 */ /*TargetOpcode::G_XOR*//*Label 10*/ GIMT_Encode4(19610), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   226 */ /*TargetOpcode::G_PHI*//*Label 11*/ GIMT_Encode4(19821), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   250 */ /*TargetOpcode::G_UNMERGE_VALUES*//*Label 12*/ GIMT_Encode4(19833), GIMT_Encode4(0),
     /*   258 */ /*TargetOpcode::G_MERGE_VALUES*//*Label 13*/ GIMT_Encode4(19900),
     /*   262 */ /*TargetOpcode::G_BUILD_VECTOR*//*Label 14*/ GIMT_Encode4(19977),
     /*   266 */ /*TargetOpcode::G_BUILD_VECTOR_TRUNC*//*Label 15*/ GIMT_Encode4(20042),
     /*   270 */ /*TargetOpcode::G_CONCAT_VECTORS*//*Label 16*/ GIMT_Encode4(20054),
     /*   274 */ /*TargetOpcode::G_PTRTOINT*//*Label 17*/ GIMT_Encode4(20066),
     /*   278 */ /*TargetOpcode::G_INTTOPTR*//*Label 18*/ GIMT_Encode4(20109),
     /*   282 */ /*TargetOpcode::G_BITCAST*//*Label 19*/ GIMT_Encode4(20142),
     /*   286 */ /*TargetOpcode::G_FREEZE*//*Label 20*/ GIMT_Encode4(20185), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   298 */ /*TargetOpcode::G_INTRINSIC_TRUNC*//*Label 21*/ GIMT_Encode4(20249),
     /*   302 */ /*TargetOpcode::G_INTRINSIC_ROUND*//*Label 22*/ GIMT_Encode4(20271), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   314 */ /*TargetOpcode::G_INTRINSIC_ROUNDEVEN*//*Label 23*/ GIMT_Encode4(20293), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   326 */ /*TargetOpcode::G_LOAD*//*Label 24*/ GIMT_Encode4(20315),
     /*   330 */ /*TargetOpcode::G_SEXTLOAD*//*Label 25*/ GIMT_Encode4(20327),
     /*   334 */ /*TargetOpcode::G_ZEXTLOAD*//*Label 26*/ GIMT_Encode4(20339), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   350 */ /*TargetOpcode::G_STORE*//*Label 27*/ GIMT_Encode4(20351), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   478 */ /*TargetOpcode::G_INTRINSIC*//*Label 28*/ GIMT_Encode4(20363), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   494 */ /*TargetOpcode::G_ANYEXT*//*Label 29*/ GIMT_Encode4(20375),
     /*   498 */ /*TargetOpcode::G_TRUNC*//*Label 30*/ GIMT_Encode4(20503), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   510 */ /*TargetOpcode::G_TRUNC_USAT_U*//*Label 31*/ GIMT_Encode4(20915), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   530 */ /*TargetOpcode::G_SEXT*//*Label 32*/ GIMT_Encode4(20948),
     /*   534 */ /*TargetOpcode::G_SEXT_INREG*//*Label 33*/ GIMT_Encode4(21023),
     /*   538 */ /*TargetOpcode::G_ZEXT*//*Label 34*/ GIMT_Encode4(21100),
     /*   542 */ /*TargetOpcode::G_SHL*//*Label 35*/ GIMT_Encode4(21230),
     /*   546 */ /*TargetOpcode::G_LSHR*//*Label 36*/ GIMT_Encode4(21428),
     /*   550 */ /*TargetOpcode::G_ASHR*//*Label 37*/ GIMT_Encode4(21609),
     /*   554 */ /*TargetOpcode::G_FSHL*//*Label 38*/ GIMT_Encode4(21772),
     /*   558 */ /*TargetOpcode::G_FSHR*//*Label 39*/ GIMT_Encode4(21815),
     /*   562 */ /*TargetOpcode::G_ROTR*//*Label 40*/ GIMT_Encode4(21858),
     /*   566 */ /*TargetOpcode::G_ROTL*//*Label 41*/ GIMT_Encode4(21882),
     /*   570 */ /*TargetOpcode::G_ICMP*//*Label 42*/ GIMT_Encode4(21906),
     /*   574 */ /*TargetOpcode::G_FCMP*//*Label 43*/ GIMT_Encode4(21951), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   586 */ /*TargetOpcode::G_SELECT*//*Label 44*/ GIMT_Encode4(21963),
     /*   590 */ /*TargetOpcode::G_UADDO*//*Label 45*/ GIMT_Encode4(22085),
     /*   594 */ /*TargetOpcode::G_UADDE*//*Label 46*/ GIMT_Encode4(22108),
     /*   598 */ /*TargetOpcode::G_USUBO*//*Label 47*/ GIMT_Encode4(22120),
     /*   602 */ /*TargetOpcode::G_USUBE*//*Label 48*/ GIMT_Encode4(22132),
     /*   606 */ /*TargetOpcode::G_SADDO*//*Label 49*/ GIMT_Encode4(22144),
     /*   610 */ /*TargetOpcode::G_SADDE*//*Label 50*/ GIMT_Encode4(22167),
     /*   614 */ /*TargetOpcode::G_SSUBO*//*Label 51*/ GIMT_Encode4(22179),
     /*   618 */ /*TargetOpcode::G_SSUBE*//*Label 52*/ GIMT_Encode4(22191),
     /*   622 */ /*TargetOpcode::G_UMULO*//*Label 53*/ GIMT_Encode4(22203),
     /*   626 */ /*TargetOpcode::G_SMULO*//*Label 54*/ GIMT_Encode4(22237),
     /*   630 */ /*TargetOpcode::G_UMULH*//*Label 55*/ GIMT_Encode4(22271),
     /*   634 */ /*TargetOpcode::G_SMULH*//*Label 56*/ GIMT_Encode4(22294),
     /*   638 */ /*TargetOpcode::G_UADDSAT*//*Label 57*/ GIMT_Encode4(22306),
     /*   642 */ /*TargetOpcode::G_SADDSAT*//*Label 58*/ GIMT_Encode4(22318), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   654 */ /*TargetOpcode::G_USHLSAT*//*Label 59*/ GIMT_Encode4(22330),
     /*   658 */ /*TargetOpcode::G_SSHLSAT*//*Label 60*/ GIMT_Encode4(22353),
     /*   662 */ /*TargetOpcode::G_SMULFIX*//*Label 61*/ GIMT_Encode4(22376),
     /*   666 */ /*TargetOpcode::G_UMULFIX*//*Label 62*/ GIMT_Encode4(22388),
     /*   670 */ /*TargetOpcode::G_SMULFIXSAT*//*Label 63*/ GIMT_Encode4(22400),
     /*   674 */ /*TargetOpcode::G_UMULFIXSAT*//*Label 64*/ GIMT_Encode4(22412), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   694 */ /*TargetOpcode::G_FADD*//*Label 65*/ GIMT_Encode4(22424),
     /*   698 */ /*TargetOpcode::G_FSUB*//*Label 66*/ GIMT_Encode4(22565),
     /*   702 */ /*TargetOpcode::G_FMUL*//*Label 67*/ GIMT_Encode4(22654),
     /*   706 */ /*TargetOpcode::G_FMA*//*Label 68*/ GIMT_Encode4(22763),
     /*   710 */ /*TargetOpcode::G_FMAD*//*Label 69*/ GIMT_Encode4(22786),
     /*   714 */ /*TargetOpcode::G_FDIV*//*Label 70*/ GIMT_Encode4(22809),
     /*   718 */ /*TargetOpcode::G_FREM*//*Label 71*/ GIMT_Encode4(22893), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   730 */ /*TargetOpcode::G_FPOWI*//*Label 72*/ GIMT_Encode4(22905), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   750 */ /*TargetOpcode::G_FLOG2*//*Label 73*/ GIMT_Encode4(22927), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   766 */ /*TargetOpcode::G_FNEG*//*Label 74*/ GIMT_Encode4(22949),
     /*   770 */ /*TargetOpcode::G_FPEXT*//*Label 75*/ GIMT_Encode4(23011),
     /*   774 */ /*TargetOpcode::G_FPTRUNC*//*Label 76*/ GIMT_Encode4(23033),
     /*   778 */ /*TargetOpcode::G_FPTOSI*//*Label 77*/ GIMT_Encode4(23100),
     /*   782 */ /*TargetOpcode::G_FPTOUI*//*Label 78*/ GIMT_Encode4(23122),
     /*   786 */ /*TargetOpcode::G_SITOFP*//*Label 79*/ GIMT_Encode4(23144),
     /*   790 */ /*TargetOpcode::G_UITOFP*//*Label 80*/ GIMT_Encode4(23182), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   802 */ /*TargetOpcode::G_FABS*//*Label 81*/ GIMT_Encode4(23220), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   814 */ /*TargetOpcode::G_FCANONICALIZE*//*Label 82*/ GIMT_Encode4(23299),
     /*   818 */ /*TargetOpcode::G_FMINNUM*//*Label 83*/ GIMT_Encode4(23340),
     /*   822 */ /*TargetOpcode::G_FMAXNUM*//*Label 84*/ GIMT_Encode4(23374),
     /*   826 */ /*TargetOpcode::G_FMINNUM_IEEE*//*Label 85*/ GIMT_Encode4(23408),
     /*   830 */ /*TargetOpcode::G_FMAXNUM_IEEE*//*Label 86*/ GIMT_Encode4(23420),
     /*   834 */ /*TargetOpcode::G_FMINIMUM*//*Label 87*/ GIMT_Encode4(23432),
     /*   838 */ /*TargetOpcode::G_FMAXIMUM*//*Label 88*/ GIMT_Encode4(23466), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   882 */ /*TargetOpcode::G_PTR_ADD*//*Label 89*/ GIMT_Encode4(23500), GIMT_Encode4(0),
     /*   890 */ /*TargetOpcode::G_SMIN*//*Label 90*/ GIMT_Encode4(23590),
     /*   894 */ /*TargetOpcode::G_SMAX*//*Label 91*/ GIMT_Encode4(23624),
     /*   898 */ /*TargetOpcode::G_UMIN*//*Label 92*/ GIMT_Encode4(23658),
     /*   902 */ /*TargetOpcode::G_UMAX*//*Label 93*/ GIMT_Encode4(23692),
     /*   906 */ /*TargetOpcode::G_ABS*//*Label 94*/ GIMT_Encode4(23726), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   918 */ /*TargetOpcode::G_BR*//*Label 95*/ GIMT_Encode4(23738), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   938 */ /*TargetOpcode::G_INSERT_VECTOR_ELT*//*Label 96*/ GIMT_Encode4(23750),
     /*   942 */ /*TargetOpcode::G_EXTRACT_VECTOR_ELT*//*Label 97*/ GIMT_Encode4(23880),
     /*   946 */ /*TargetOpcode::G_SHUFFLE_VECTOR*//*Label 98*/ GIMT_Encode4(24257), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   970 */ /*TargetOpcode::G_CTLZ*//*Label 99*/ GIMT_Encode4(24323),
     /*   974 */ /*TargetOpcode::G_CTLZ_ZERO_UNDEF*//*Label 100*/ GIMT_Encode4(24335), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   990 */ /*TargetOpcode::G_BITREVERSE*//*Label 101*/ GIMT_Encode4(24347),
     /*   994 */ /*TargetOpcode::G_FCEIL*//*Label 102*/ GIMT_Encode4(24436), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  1042 */ /*TargetOpcode::G_FSQRT*//*Label 103*/ GIMT_Encode4(24458),
     /*  1046 */ /*TargetOpcode::G_FFLOOR*//*Label 104*/ GIMT_Encode4(24491),
     /*  1050 */ /*TargetOpcode::G_FRINT*//*Label 105*/ GIMT_Encode4(24513),
     /*  1054 */ /*TargetOpcode::G_FNEARBYINT*//*Label 106*/ GIMT_Encode4(24535), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /* 16434 */ /*AMDGPU::G_AMDGPU_CVT_F32_UBYTE0*//*Label 107*/ GIMT_Encode4(24557),
     /* 16438 */ /*AMDGPU::G_AMDGPU_CVT_F32_UBYTE1*//*Label 108*/ GIMT_Encode4(24569),
     /* 16442 */ /*AMDGPU::G_AMDGPU_CVT_F32_UBYTE2*//*Label 109*/ GIMT_Encode4(24581),
     /* 16446 */ /*AMDGPU::G_AMDGPU_CVT_F32_UBYTE3*//*Label 110*/ GIMT_Encode4(24593),
     /* 16450 */ // Label 0: @16450
     /* 16450 */ GIM_Try, /*On fail goto*//*Label 112*/ GIMT_Encode4(16461), // Rule ID 19 //
     /* 16455 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule19Enabled),
     /* 16458 */   // MIs[0] d
     /* 16458 */   // No operand predicates
     /* 16458 */   // MIs[0] s
     /* 16458 */   // No operand predicates
     /* 16458 */   // Combiner Rule #19: copy_prop
     /* 16458 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner5),
     /* 16461 */ // Label 112: @16461
     /* 16461 */ GIM_Reject,
     /* 16462 */ // Label 1: @16462
     /* 16462 */ GIM_Try, /*On fail goto*//*Label 113*/ GIMT_Encode4(16473), // Rule ID 22 //
     /* 16467 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule22Enabled),
     /* 16470 */   // Combiner Rule #22: add_p2i_to_ptradd; wip_match_opcode 'G_ADD'
     /* 16470 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner8),
     /* 16473 */ // Label 113: @16473
     /* 16473 */ GIM_Try, /*On fail goto*//*Label 114*/ GIMT_Encode4(16484), // Rule ID 100 //
     /* 16478 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule84Enabled),
     /* 16481 */   // Combiner Rule #84: propagate_undef_any_op; wip_match_opcode 'G_ADD'
     /* 16481 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner39),
     /* 16484 */ // Label 114: @16484
     /* 16484 */ GIM_Try, /*On fail goto*//*Label 115*/ GIMT_Encode4(16495), // Rule ID 151 //
     /* 16489 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule111Enabled),
     /* 16492 */   // Combiner Rule #111: simplify_add_to_sub; wip_match_opcode 'G_ADD'
     /* 16492 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner53),
     /* 16495 */ // Label 115: @16495
     /* 16495 */ GIM_Try, /*On fail goto*//*Label 116*/ GIMT_Encode4(16506), // Rule ID 253 //
     /* 16500 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 16503 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_ADD'
     /* 16503 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 16506 */ // Label 116: @16506
     /* 16506 */ GIM_Try, /*On fail goto*//*Label 117*/ GIMT_Encode4(16517), // Rule ID 297 //
     /* 16511 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 16514 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_ADD'
     /* 16514 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 16517 */ // Label 117: @16517
     /* 16517 */ GIM_Try, /*On fail goto*//*Label 118*/ GIMT_Encode4(16528), // Rule ID 333 //
     /* 16522 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 16525 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_ADD'
     /* 16525 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 16528 */ // Label 118: @16528
     /* 16528 */ GIM_Try, /*On fail goto*//*Label 119*/ GIMT_Encode4(16616), // Rule ID 395 //
     /* 16533 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule243Enabled),
     /* 16536 */   // MIs[0] dst
     /* 16536 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 16540 */   // MIs[0] __add_shift_match_0.shl_neg
     /* 16540 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 16544 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 16548 */   // MIs[1] __add_shift_match_0.neg_y
     /* 16548 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 16552 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16556 */   // MIs[2] __add_shift_match_0.zero
     /* 16556 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/2, /*OpIdx*/1, // MIs[3]
     /* 16560 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 16564 */   // MIs[3] Operand 1
     /* 16564 */   GIM_CheckLiteralInt, /*MI*/3, /*Op*/1, GIMT_Encode8(0),
     /* 16575 */   // MIs[2] y
     /* 16575 */   // No operand predicates
     /* 16575 */   // MIs[1] n
     /* 16575 */   // No operand predicates
     /* 16575 */   // MIs[0] x
     /* 16575 */   // No operand predicates
     /* 16575 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner16),
     /* 16579 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 16581 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 16584 */   // Combiner Rule #243: add_shift @ [__add_shift_match_0[1]]
     /* 16584 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SHL),
     /* 16587 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 16592 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // y
     /* 16596 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // n
     /* 16600 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16604 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 16608 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/2, // x
     /* 16612 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 16615 */   GIR_EraseRootFromParent_Done,
     /* 16616 */ // Label 119: @16616
     /* 16616 */ GIM_Try, /*On fail goto*//*Label 120*/ GIMT_Encode4(16704), // Rule ID 394 //
     /* 16621 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule243Enabled),
     /* 16624 */   // MIs[0] dst
     /* 16624 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 16628 */   // MIs[0] x
     /* 16628 */   // No operand predicates
     /* 16628 */   // MIs[0] __add_shift_match_0.shl_neg
     /* 16628 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 16632 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 16636 */   // MIs[1] __add_shift_match_0.neg_y
     /* 16636 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 16640 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16644 */   // MIs[2] __add_shift_match_0.zero
     /* 16644 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/2, /*OpIdx*/1, // MIs[3]
     /* 16648 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 16652 */   // MIs[3] Operand 1
     /* 16652 */   GIM_CheckLiteralInt, /*MI*/3, /*Op*/1, GIMT_Encode8(0),
     /* 16663 */   // MIs[2] y
     /* 16663 */   // No operand predicates
     /* 16663 */   // MIs[1] n
     /* 16663 */   // No operand predicates
     /* 16663 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner15),
     /* 16667 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 16669 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 16672 */   // Combiner Rule #243: add_shift @ [__add_shift_match_0[0]]
     /* 16672 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SHL),
     /* 16675 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 16680 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // y
     /* 16684 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // n
     /* 16688 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16692 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 16696 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/1, // x
     /* 16700 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 16703 */   GIR_EraseRootFromParent_Done,
     /* 16704 */ // Label 120: @16704
     /* 16704 */ GIM_Try, /*On fail goto*//*Label 121*/ GIMT_Encode4(16738), // Rule ID 2 //
     /* 16709 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule2Enabled),
     /* 16712 */   // MIs[0] root
     /* 16712 */   // No operand predicates
     /* 16712 */   // MIs[0] sub
     /* 16712 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 16716 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16720 */   // MIs[1] Operand 1
     /* 16720 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/1, 0,
     /* 16724 */   // MIs[1] A
     /* 16724 */   // No operand predicates
     /* 16724 */   // MIs[0] B
     /* 16724 */   // No operand predicates
     /* 16724 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 16726 */   // Combiner Rule #2: ZeroMinusAPlusB
     /* 16726 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16729 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 16731 */   GIR_RootToRootCopy, /*OpIdx*/2, // B
     /* 16733 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // A
     /* 16737 */   GIR_EraseRootFromParent_Done,
     /* 16738 */ // Label 121: @16738
     /* 16738 */ GIM_Try, /*On fail goto*//*Label 122*/ GIMT_Encode4(16775), // Rule ID 18 //
     /* 16743 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule18Enabled),
     /* 16746 */   // MIs[0] root
     /* 16746 */   // No operand predicates
     /* 16746 */   // MIs[0] sub
     /* 16746 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 16750 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16754 */   // MIs[1] A
     /* 16754 */   // No operand predicates
     /* 16754 */   // MIs[1] c1
     /* 16754 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 16758 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 16762 */   // MIs[2] imm1
     /* 16762 */   // No operand predicates
     /* 16762 */   // MIs[0] c2
     /* 16762 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 16766 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 16770 */   // MIs[3] imm2
     /* 16770 */   // No operand predicates
     /* 16770 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 16772 */   // Combiner Rule #18: AMinusC1PlusC2
     /* 16772 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 16775 */ // Label 122: @16775
     /* 16775 */ GIM_Try, /*On fail goto*//*Label 123*/ GIMT_Encode4(16809), // Rule ID 5 //
     /* 16780 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /* 16783 */   // MIs[0] root
     /* 16783 */   // No operand predicates
     /* 16783 */   // MIs[0] sub
     /* 16783 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 16787 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16791 */   // MIs[1] B
     /* 16791 */   // No operand predicates
     /* 16791 */   // MIs[1] A
     /* 16791 */   // No operand predicates
     /* 16791 */   // MIs[0] A
     /* 16791 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 16796 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 16801 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 16803 */   // Combiner Rule #5: BMinusAPlusA
     /* 16803 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 16808 */   GIR_EraseRootFromParent_Done,
     /* 16809 */ // Label 123: @16809
     /* 16809 */ GIM_Try, /*On fail goto*//*Label 124*/ GIMT_Encode4(16843), // Rule ID 140 //
     /* 16814 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule101Enabled),
     /* 16817 */   // MIs[0] dst
     /* 16817 */   // No operand predicates
     /* 16817 */   // MIs[0] __add_sub_reg_match_0.tmp
     /* 16817 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 16821 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16825 */   // MIs[1] src
     /* 16825 */   // No operand predicates
     /* 16825 */   // MIs[1] __add_sub_reg_match_0.x
     /* 16825 */   // No operand predicates
     /* 16825 */   // MIs[0] __add_sub_reg_match_0.x
     /* 16825 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 16830 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 16835 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 16837 */   // Combiner Rule #101: add_sub_reg @ [__add_sub_reg_match_0[1]]
     /* 16837 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 16842 */   GIR_EraseRootFromParent_Done,
     /* 16843 */ // Label 124: @16843
     /* 16843 */ GIM_Try, /*On fail goto*//*Label 125*/ GIMT_Encode4(16888), // Rule ID 7 //
     /* 16848 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule7Enabled),
     /* 16851 */   // MIs[0] root
     /* 16851 */   // No operand predicates
     /* 16851 */   // MIs[0] sub1
     /* 16851 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 16855 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16859 */   // MIs[1] A
     /* 16859 */   // No operand predicates
     /* 16859 */   // MIs[1] B
     /* 16859 */   // No operand predicates
     /* 16859 */   // MIs[0] sub2
     /* 16859 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 16863 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16867 */   // MIs[2] B
     /* 16867 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 16872 */   // MIs[2] C
     /* 16872 */   // No operand predicates
     /* 16872 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 16874 */   // Combiner Rule #7: AMinusBPlusBMinusC
     /* 16874 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16877 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 16879 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // A
     /* 16883 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // C
     /* 16887 */   GIR_EraseRootFromParent_Done,
     /* 16888 */ // Label 125: @16888
     /* 16888 */ GIM_Try, /*On fail goto*//*Label 126*/ GIMT_Encode4(16933), // Rule ID 6 //
     /* 16893 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule6Enabled),
     /* 16896 */   // MIs[0] root
     /* 16896 */   // No operand predicates
     /* 16896 */   // MIs[0] sub1
     /* 16896 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 16900 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16904 */   // MIs[1] A
     /* 16904 */   // No operand predicates
     /* 16904 */   // MIs[1] B
     /* 16904 */   // No operand predicates
     /* 16904 */   // MIs[0] sub2
     /* 16904 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 16908 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16912 */   // MIs[2] C
     /* 16912 */   // No operand predicates
     /* 16912 */   // MIs[2] A
     /* 16912 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 16917 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 16919 */   // Combiner Rule #6: AMinusBPlusCMinusA
     /* 16919 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16922 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 16924 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // C
     /* 16928 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // B
     /* 16932 */   GIR_EraseRootFromParent_Done,
     /* 16933 */ // Label 126: @16933
     /* 16933 */ GIM_Try, /*On fail goto*//*Label 127*/ GIMT_Encode4(16968), // Rule ID 45 //
     /* 16938 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule43Enabled),
     /* 16941 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NoSWrap),
     /* 16947 */   // MIs[0] root
     /* 16947 */   // No operand predicates
     /* 16947 */   // MIs[0] left
     /* 16947 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 16951 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 16955 */   // MIs[1] imm1
     /* 16955 */   // No operand predicates
     /* 16955 */   // MIs[0] right
     /* 16955 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 16959 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 16963 */   // MIs[2] imm2
     /* 16963 */   // No operand predicates
     /* 16963 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 16965 */   // Combiner Rule #43: add_of_vscale
     /* 16965 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner15),
     /* 16968 */ // Label 127: @16968
     /* 16968 */ GIM_Try, /*On fail goto*//*Label 128*/ GIMT_Encode4(17002), // Rule ID 3 //
     /* 16973 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule3Enabled),
     /* 16976 */   // MIs[0] root
     /* 16976 */   // No operand predicates
     /* 16976 */   // MIs[0] A
     /* 16976 */   // No operand predicates
     /* 16976 */   // MIs[0] sub
     /* 16976 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 16980 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16984 */   // MIs[1] Operand 1
     /* 16984 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/1, 0,
     /* 16988 */   // MIs[1] B
     /* 16988 */   // No operand predicates
     /* 16988 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 16990 */   // Combiner Rule #3: APlusZeroMinusB
     /* 16990 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 16993 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 16995 */   GIR_RootToRootCopy, /*OpIdx*/1, // A
     /* 16997 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // B
     /* 17001 */   GIR_EraseRootFromParent_Done,
     /* 17002 */ // Label 128: @17002
     /* 17002 */ GIM_Try, /*On fail goto*//*Label 129*/ GIMT_Encode4(17036), // Rule ID 4 //
     /* 17007 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule4Enabled),
     /* 17010 */   // MIs[0] root
     /* 17010 */   // No operand predicates
     /* 17010 */   // MIs[0] A
     /* 17010 */   // No operand predicates
     /* 17010 */   // MIs[0] sub
     /* 17010 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 17014 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17018 */   // MIs[1] B
     /* 17018 */   // No operand predicates
     /* 17018 */   // MIs[1] A
     /* 17018 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 17023 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 17028 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 17030 */   // Combiner Rule #4: APlusBMinusB
     /* 17030 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 17035 */   GIR_EraseRootFromParent_Done,
     /* 17036 */ // Label 129: @17036
     /* 17036 */ GIM_Try, /*On fail goto*//*Label 130*/ GIMT_Encode4(17070), // Rule ID 139 //
     /* 17041 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule101Enabled),
     /* 17044 */   // MIs[0] dst
     /* 17044 */   // No operand predicates
     /* 17044 */   // MIs[0] __add_sub_reg_match_0.x
     /* 17044 */   // No operand predicates
     /* 17044 */   // MIs[0] __add_sub_reg_match_0.tmp
     /* 17044 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 17048 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17052 */   // MIs[1] src
     /* 17052 */   // No operand predicates
     /* 17052 */   // MIs[1] __add_sub_reg_match_0.x
     /* 17052 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 17057 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 17062 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 17064 */   // Combiner Rule #101: add_sub_reg @ [__add_sub_reg_match_0[0]]
     /* 17064 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 17069 */   GIR_EraseRootFromParent_Done,
     /* 17070 */ // Label 130: @17070
     /* 17070 */ GIM_Try, /*On fail goto*//*Label 131*/ GIMT_Encode4(17115), // Rule ID 8 //
     /* 17075 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule8Enabled),
     /* 17078 */   // MIs[0] root
     /* 17078 */   // No operand predicates
     /* 17078 */   // MIs[0] A
     /* 17078 */   // No operand predicates
     /* 17078 */   // MIs[0] sub1
     /* 17078 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 17082 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17086 */   // MIs[1] B
     /* 17086 */   // No operand predicates
     /* 17086 */   // MIs[1] add1
     /* 17086 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 17090 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 17094 */   // MIs[2] A
     /* 17094 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 17099 */   // MIs[2] C
     /* 17099 */   // No operand predicates
     /* 17099 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 17101 */   // Combiner Rule #8: APlusBMinusAplusC
     /* 17101 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17104 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 17106 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // B
     /* 17110 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // C
     /* 17114 */   GIR_EraseRootFromParent_Done,
     /* 17115 */ // Label 131: @17115
     /* 17115 */ GIM_Try, /*On fail goto*//*Label 132*/ GIMT_Encode4(17160), // Rule ID 10 //
     /* 17120 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule10Enabled),
     /* 17123 */   // MIs[0] root
     /* 17123 */   // No operand predicates
     /* 17123 */   // MIs[0] A
     /* 17123 */   // No operand predicates
     /* 17123 */   // MIs[0] sub1
     /* 17123 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 17127 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17131 */   // MIs[1] B
     /* 17131 */   // No operand predicates
     /* 17131 */   // MIs[1] add1
     /* 17131 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 17135 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 17139 */   // MIs[2] C
     /* 17139 */   // No operand predicates
     /* 17139 */   // MIs[2] A
     /* 17139 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 17144 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 17146 */   // Combiner Rule #10: APlusBMinusCPlusA
     /* 17146 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17149 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 17151 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // B
     /* 17155 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // C
     /* 17159 */   GIR_EraseRootFromParent_Done,
     /* 17160 */ // Label 132: @17160
     /* 17160 */ GIM_Try, /*On fail goto*//*Label 133*/ GIMT_Encode4(17183), // Rule ID 111 //
     /* 17165 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 17168 */   // MIs[0] dst
     /* 17168 */   // No operand predicates
     /* 17168 */   // MIs[0] lhs
     /* 17168 */   // No operand predicates
     /* 17168 */   // MIs[0] Operand 2
     /* 17168 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 17172 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 17177 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[1]]
     /* 17177 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 17182 */   GIR_EraseRootFromParent_Done,
     /* 17183 */ // Label 133: @17183
     /* 17183 */ GIM_Try, /*On fail goto*//*Label 134*/ GIMT_Encode4(17194), // Rule ID 159 //
     /* 17188 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule115Enabled),
     /* 17191 */   // MIs[0] root
     /* 17191 */   // No operand predicates
     /* 17191 */   // MIs[0] src1
     /* 17191 */   // No operand predicates
     /* 17191 */   // MIs[0] src2
     /* 17191 */   // No operand predicates
     /* 17191 */   // Combiner Rule #115: reassoc_comm_binops
     /* 17191 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner57),
     /* 17194 */ // Label 134: @17194
     /* 17194 */ GIM_Reject,
     /* 17195 */ // Label 2: @17195
     /* 17195 */ GIM_Try, /*On fail goto*//*Label 135*/ GIMT_Encode4(17206), // Rule ID 101 //
     /* 17200 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule84Enabled),
     /* 17203 */   // Combiner Rule #84: propagate_undef_any_op; wip_match_opcode 'G_SUB'
     /* 17203 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner39),
     /* 17206 */ // Label 135: @17206
     /* 17206 */ GIM_Try, /*On fail goto*//*Label 136*/ GIMT_Encode4(17217), // Rule ID 261 //
     /* 17211 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 17214 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SUB'
     /* 17214 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 17217 */ // Label 136: @17217
     /* 17217 */ GIM_Try, /*On fail goto*//*Label 137*/ GIMT_Encode4(17228), // Rule ID 298 //
     /* 17222 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 17225 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SUB'
     /* 17225 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 17228 */ // Label 137: @17228
     /* 17228 */ GIM_Try, /*On fail goto*//*Label 138*/ GIMT_Encode4(17239), // Rule ID 330 //
     /* 17233 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule208Enabled),
     /* 17236 */   // Combiner Rule #208: sub_add_reg; wip_match_opcode 'G_SUB'
     /* 17236 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner124),
     /* 17239 */ // Label 138: @17239
     /* 17239 */ GIM_Try, /*On fail goto*//*Label 139*/ GIMT_Encode4(17250), // Rule ID 364 //
     /* 17244 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule215Enabled),
     /* 17247 */   // Combiner Rule #215: simplify_neg_minmax; wip_match_opcode 'G_SUB'
     /* 17247 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner131),
     /* 17250 */ // Label 139: @17250
     /* 17250 */ GIM_Try, /*On fail goto*//*Label 140*/ GIMT_Encode4(17327), // Rule ID 396 //
     /* 17255 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule244Enabled),
     /* 17258 */   // MIs[0] dst
     /* 17258 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 17262 */   // MIs[0] sub1
     /* 17262 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 17266 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17270 */   // MIs[1] a
     /* 17270 */   // No operand predicates
     /* 17270 */   // MIs[1] b
     /* 17270 */   // No operand predicates
     /* 17270 */   // MIs[0] Operand 2
     /* 17270 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 1,
     /* 17274 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner1),
     /* 17278 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 17280 */   GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/255,
     /* 17283 */   GIR_BuildConstant, /*TempRegID*/1, /*Val*/GIMT_Encode8(18446744073709551615u),
     /* 17293 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 17296 */   // Combiner Rule #244: sub_one_from_sub
     /* 17296 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_XOR),
     /* 17299 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 17304 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // b
     /* 17308 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/1,
     /* 17311 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ADD),
     /* 17315 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 17319 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 17322 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/1, /*OpIdx*/1, // a
     /* 17326 */   GIR_EraseRootFromParent_Done,
     /* 17327 */ // Label 140: @17327
     /* 17327 */ GIM_Try, /*On fail goto*//*Label 141*/ GIMT_Encode4(17388), // Rule ID 9 //
     /* 17332 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule9Enabled),
     /* 17335 */   // MIs[0] root
     /* 17335 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 17339 */   // MIs[0] A
     /* 17339 */   // No operand predicates
     /* 17339 */   // MIs[0] sub1
     /* 17339 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 17343 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17347 */   // MIs[1] B
     /* 17347 */   // No operand predicates
     /* 17347 */   // MIs[1] C
     /* 17347 */   // No operand predicates
     /* 17347 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner0),
     /* 17351 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 17353 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 17356 */   // Combiner Rule #9: AMinusBMinusC
     /* 17356 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17359 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 17364 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // C
     /* 17368 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // B
     /* 17372 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ADD),
     /* 17376 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // root
     /* 17380 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/1, // A
     /* 17384 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 17387 */   GIR_EraseRootFromParent_Done,
     /* 17388 */ // Label 141: @17388
     /* 17388 */ GIM_Try, /*On fail goto*//*Label 142*/ GIMT_Encode4(17433), // Rule ID 0 //
     /* 17393 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule0Enabled),
     /* 17396 */   // MIs[0] root
     /* 17396 */   // No operand predicates
     /* 17396 */   // MIs[0] add1
     /* 17396 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 17400 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 17404 */   // MIs[1] A
     /* 17404 */   // No operand predicates
     /* 17404 */   // MIs[1] sub1
     /* 17404 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 17408 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17412 */   // MIs[2] B
     /* 17412 */   // No operand predicates
     /* 17412 */   // MIs[2] C
     /* 17412 */   // No operand predicates
     /* 17412 */   // MIs[0] B
     /* 17412 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/2, /*OtherOpIdx*/1,
     /* 17417 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 17419 */   // Combiner Rule #0: APlusBMinusCMinusB
     /* 17419 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17422 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 17424 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // A
     /* 17428 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // C
     /* 17432 */   GIR_EraseRootFromParent_Done,
     /* 17433 */ // Label 142: @17433
     /* 17433 */ GIM_Try, /*On fail goto*//*Label 143*/ GIMT_Encode4(17470), // Rule ID 14 //
     /* 17438 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule14Enabled),
     /* 17441 */   // MIs[0] root
     /* 17441 */   // No operand predicates
     /* 17441 */   // MIs[0] add
     /* 17441 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 17445 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 17449 */   // MIs[1] A
     /* 17449 */   // No operand predicates
     /* 17449 */   // MIs[1] c1
     /* 17449 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 17453 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 17457 */   // MIs[2] imm1
     /* 17457 */   // No operand predicates
     /* 17457 */   // MIs[0] c2
     /* 17457 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 17461 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 17465 */   // MIs[3] imm2
     /* 17465 */   // No operand predicates
     /* 17465 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 17467 */   // Combiner Rule #14: APlusC1MinusC2
     /* 17467 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner0),
     /* 17470 */ // Label 143: @17470
     /* 17470 */ GIM_Try, /*On fail goto*//*Label 144*/ GIMT_Encode4(17507), // Rule ID 17 //
     /* 17475 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 17478 */   // MIs[0] root
     /* 17478 */   // No operand predicates
     /* 17478 */   // MIs[0] sub1
     /* 17478 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 17482 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17486 */   // MIs[1] c1
     /* 17486 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 17490 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 17494 */   // MIs[2] imm1
     /* 17494 */   // No operand predicates
     /* 17494 */   // MIs[1] A
     /* 17494 */   // No operand predicates
     /* 17494 */   // MIs[0] c2
     /* 17494 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 17498 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 17502 */   // MIs[3] imm2
     /* 17502 */   // No operand predicates
     /* 17502 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 17504 */   // Combiner Rule #17: C1Minus2MinusC2
     /* 17504 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner3),
     /* 17507 */ // Label 144: @17507
     /* 17507 */ GIM_Try, /*On fail goto*//*Label 145*/ GIMT_Encode4(17552), // Rule ID 1 //
     /* 17512 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 17515 */   // MIs[0] root
     /* 17515 */   // No operand predicates
     /* 17515 */   // MIs[0] sub2
     /* 17515 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 17519 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17523 */   // MIs[1] A
     /* 17523 */   // No operand predicates
     /* 17523 */   // MIs[1] sub1
     /* 17523 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 17527 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17531 */   // MIs[2] B
     /* 17531 */   // No operand predicates
     /* 17531 */   // MIs[2] C
     /* 17531 */   // No operand predicates
     /* 17531 */   // MIs[0] C
     /* 17531 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/2, /*OtherOpIdx*/2,
     /* 17536 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 17538 */   // Combiner Rule #1: AMinusBMinusCMinusC
     /* 17538 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17541 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 17543 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // A
     /* 17547 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // B
     /* 17551 */   GIR_EraseRootFromParent_Done,
     /* 17552 */ // Label 145: @17552
     /* 17552 */ GIM_Try, /*On fail goto*//*Label 146*/ GIMT_Encode4(17589), // Rule ID 16 //
     /* 17557 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule16Enabled),
     /* 17560 */   // MIs[0] root
     /* 17560 */   // No operand predicates
     /* 17560 */   // MIs[0] sub1
     /* 17560 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 17564 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17568 */   // MIs[1] A
     /* 17568 */   // No operand predicates
     /* 17568 */   // MIs[1] c1
     /* 17568 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 17572 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 17576 */   // MIs[2] imm1
     /* 17576 */   // No operand predicates
     /* 17576 */   // MIs[0] c2
     /* 17576 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 17580 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 17584 */   // MIs[3] imm2
     /* 17584 */   // No operand predicates
     /* 17584 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 17586 */   // Combiner Rule #16: AMinusC1MinusC2
     /* 17586 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner2),
     /* 17589 */ // Label 146: @17589
     /* 17589 */ GIM_Try, /*On fail goto*//*Label 147*/ GIMT_Encode4(17632), // Rule ID 169 //
     /* 17594 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule125Enabled),
     /* 17597 */   // MIs[0] dst
     /* 17597 */   // No operand predicates
     /* 17597 */   // MIs[0] Operand 1
     /* 17597 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 17601 */   // MIs[0] and
     /* 17601 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 17605 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_AND),
     /* 17609 */   // MIs[1] x
     /* 17609 */   // No operand predicates
     /* 17609 */   // MIs[1] Operand 2
     /* 17609 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/2, 1,
     /* 17613 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner10),
     /* 17617 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 17619 */   // Combiner Rule #125: neg_and_one_to_sext_inreg
     /* 17619 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SEXT_INREG),
     /* 17622 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 17624 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 17628 */   GIR_AddImm8, /*InsnID*/0, /*Imm*/1,
     /* 17631 */   GIR_EraseRootFromParent_Done,
     /* 17632 */ // Label 147: @17632
     /* 17632 */ GIM_Try, /*On fail goto*//*Label 148*/ GIMT_Encode4(17669), // Rule ID 15 //
     /* 17637 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule15Enabled),
     /* 17640 */   // MIs[0] root
     /* 17640 */   // No operand predicates
     /* 17640 */   // MIs[0] c2
     /* 17640 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 17644 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 17648 */   // MIs[1] imm2
     /* 17648 */   // No operand predicates
     /* 17648 */   // MIs[0] add
     /* 17648 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 17652 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 17656 */   // MIs[2] A
     /* 17656 */   // No operand predicates
     /* 17656 */   // MIs[2] c1
     /* 17656 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/2, /*OpIdx*/2, // MIs[3]
     /* 17660 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 17664 */   // MIs[3] imm1
     /* 17664 */   // No operand predicates
     /* 17664 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 17666 */   // Combiner Rule #15: C2MinusAPlusC1
     /* 17666 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 17669 */ // Label 148: @17669
     /* 17669 */ GIM_Try, /*On fail goto*//*Label 149*/ GIMT_Encode4(17708), // Rule ID 122 //
     /* 17674 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule92Enabled),
     /* 17677 */   // MIs[0] dst
     /* 17677 */   // No operand predicates
     /* 17677 */   // MIs[0] x
     /* 17677 */   GIM_RecordRegType, /*MI*/0, /*Op*/1, /*TempTypeIdx*/255,
     /* 17681 */   // MIs[0] x
     /* 17681 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 17686 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 17689 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 17699 */   // Combiner Rule #92: same_val_zero @ [__same_val_zero_match_0[0]]
     /* 17699 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 17702 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 17704 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 17707 */   GIR_EraseRootFromParent_Done,
     /* 17708 */ // Label 149: @17708
     /* 17708 */ GIM_Try, /*On fail goto*//*Label 150*/ GIMT_Encode4(17742), // Rule ID 12 //
     /* 17713 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule12Enabled),
     /* 17716 */   // MIs[0] root
     /* 17716 */   // No operand predicates
     /* 17716 */   // MIs[0] A
     /* 17716 */   // No operand predicates
     /* 17716 */   // MIs[0] add
     /* 17716 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 17720 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17724 */   // MIs[1] A
     /* 17724 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/1, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 17729 */   // MIs[1] B
     /* 17729 */   // No operand predicates
     /* 17729 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/2,
     /* 17734 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 17736 */   // Combiner Rule #12: AMinusBMinusA
     /* 17736 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/2,
     /* 17741 */   GIR_EraseRootFromParent_Done,
     /* 17742 */ // Label 150: @17742
     /* 17742 */ GIM_Try, /*On fail goto*//*Label 151*/ GIMT_Encode4(17776), // Rule ID 11 //
     /* 17747 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule11Enabled),
     /* 17750 */   // MIs[0] root
     /* 17750 */   // No operand predicates
     /* 17750 */   // MIs[0] A
     /* 17750 */   // No operand predicates
     /* 17750 */   // MIs[0] sub1
     /* 17750 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 17754 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17758 */   // MIs[1] Operand 1
     /* 17758 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/1, 0,
     /* 17762 */   // MIs[1] B
     /* 17762 */   // No operand predicates
     /* 17762 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 17764 */   // Combiner Rule #11: AMinusZeroMinusB
     /* 17764 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ADD),
     /* 17767 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 17769 */   GIR_RootToRootCopy, /*OpIdx*/1, // A
     /* 17771 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // B
     /* 17775 */   GIR_EraseRootFromParent_Done,
     /* 17776 */ // Label 151: @17776
     /* 17776 */ GIM_Try, /*On fail goto*//*Label 152*/ GIMT_Encode4(17803), // Rule ID 48 //
     /* 17781 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule46Enabled),
     /* 17784 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NoSWrap),
     /* 17790 */   // MIs[0] root
     /* 17790 */   // No operand predicates
     /* 17790 */   // MIs[0] x
     /* 17790 */   // No operand predicates
     /* 17790 */   // MIs[0] right
     /* 17790 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 17794 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 17798 */   // MIs[1] imm
     /* 17798 */   // No operand predicates
     /* 17798 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 17800 */   // Combiner Rule #46: sub_of_vscale
     /* 17800 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner18),
     /* 17803 */ // Label 152: @17803
     /* 17803 */ GIM_Try, /*On fail goto*//*Label 153*/ GIMT_Encode4(17826), // Rule ID 110 //
     /* 17808 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 17811 */   // MIs[0] dst
     /* 17811 */   // No operand predicates
     /* 17811 */   // MIs[0] lhs
     /* 17811 */   // No operand predicates
     /* 17811 */   // MIs[0] Operand 2
     /* 17811 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 17815 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 17820 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[0]]
     /* 17820 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 17825 */   GIR_EraseRootFromParent_Done,
     /* 17826 */ // Label 153: @17826
     /* 17826 */ GIM_Try, /*On fail goto*//*Label 154*/ GIMT_Encode4(17847), // Rule ID 21 //
     /* 17831 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule21Enabled),
     /* 17834 */   // MIs[0] d
     /* 17834 */   // No operand predicates
     /* 17834 */   // MIs[0] op1
     /* 17834 */   // No operand predicates
     /* 17834 */   // MIs[0] c
     /* 17834 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 17838 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 17842 */   // MIs[1] imm
     /* 17842 */   // No operand predicates
     /* 17842 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 17844 */   // Combiner Rule #21: sub_to_add
     /* 17844 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner7),
     /* 17847 */ // Label 154: @17847
     /* 17847 */ GIM_Reject,
     /* 17848 */ // Label 3: @17848
     /* 17848 */ GIM_Try, /*On fail goto*//*Label 155*/ GIMT_Encode4(17859), // Rule ID 84 //
     /* 17853 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule78Enabled),
     /* 17856 */   // Combiner Rule #78: undef_to_int_zero; wip_match_opcode 'G_MUL'
     /* 17856 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner34),
     /* 17859 */ // Label 155: @17859
     /* 17859 */ GIM_Try, /*On fail goto*//*Label 156*/ GIMT_Encode4(17870), // Rule ID 258 //
     /* 17864 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 17867 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_MUL'
     /* 17867 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 17870 */ // Label 156: @17870
     /* 17870 */ GIM_Try, /*On fail goto*//*Label 157*/ GIMT_Encode4(17881), // Rule ID 334 //
     /* 17875 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 17878 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_MUL'
     /* 17878 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 17881 */ // Label 157: @17881
     /* 17881 */ GIM_Try, /*On fail goto*//*Label 158*/ GIMT_Encode4(17892), // Rule ID 415 //
     /* 17886 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule256Enabled),
     /* 17889 */   // Combiner Rule #256: smulu64; wip_match_opcode 'G_MUL'
     /* 17889 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner167),
     /* 17892 */ // Label 158: @17892
     /* 17892 */ GIM_Try, /*On fail goto*//*Label 159*/ GIMT_Encode4(17932), // Rule ID 23 //
     /* 17897 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule23Enabled),
     /* 17900 */   // MIs[0] dst
     /* 17900 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 17904 */   // MIs[0] x
     /* 17904 */   // No operand predicates
     /* 17904 */   // MIs[0] Operand 2
     /* 17904 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 255,
     /* 17908 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 17911 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 17921 */   // Combiner Rule #23: mul_by_neg_one
     /* 17921 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 17924 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 17926 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 17929 */   GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 17931 */   GIR_EraseRootFromParent_Done,
     /* 17932 */ // Label 159: @17932
     /* 17932 */ GIM_Try, /*On fail goto*//*Label 160*/ GIMT_Encode4(17967), // Rule ID 46 //
     /* 17937 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule44Enabled),
     /* 17940 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NoSWrap),
     /* 17946 */   // MIs[0] root
     /* 17946 */   // No operand predicates
     /* 17946 */   // MIs[0] left
     /* 17946 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 17950 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 17954 */   // MIs[1] scale
     /* 17954 */   // No operand predicates
     /* 17954 */   // MIs[0] x
     /* 17954 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 17958 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 17962 */   // MIs[2] imm1
     /* 17962 */   // No operand predicates
     /* 17962 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 17964 */   // Combiner Rule #44: mul_of_vscale
     /* 17964 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner16),
     /* 17967 */ // Label 160: @17967
     /* 17967 */ GIM_Try, /*On fail goto*//*Label 161*/ GIMT_Encode4(18007), // Rule ID 131 //
     /* 17972 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 17975 */   // MIs[0] dst
     /* 17975 */   // No operand predicates
     /* 17975 */   // MIs[0] zero
     /* 17975 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 17979 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 17983 */   // MIs[1] Operand 1
     /* 17983 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 17994 */   // MIs[0] rhs
     /* 17994 */   // No operand predicates
     /* 17994 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 17999 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 18001 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[7]]
     /* 18001 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 18006 */   GIR_EraseRootFromParent_Done,
     /* 18007 */ // Label 161: @18007
     /* 18007 */ GIM_Try, /*On fail goto*//*Label 162*/ GIMT_Encode4(18030), // Rule ID 132 //
     /* 18012 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule94Enabled),
     /* 18015 */   // MIs[0] dst
     /* 18015 */   // No operand predicates
     /* 18015 */   // MIs[0] lhs
     /* 18015 */   // No operand predicates
     /* 18015 */   // MIs[0] zero
     /* 18015 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 18019 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 18024 */   // Combiner Rule #94: binop_right_to_zero
     /* 18024 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 18029 */   GIR_EraseRootFromParent_Done,
     /* 18030 */ // Label 162: @18030
     /* 18030 */ GIM_Try, /*On fail goto*//*Label 163*/ GIMT_Encode4(18053), // Rule ID 137 //
     /* 18035 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule99Enabled),
     /* 18038 */   // MIs[0] dst
     /* 18038 */   // No operand predicates
     /* 18038 */   // MIs[0] x
     /* 18038 */   // No operand predicates
     /* 18038 */   // MIs[0] Operand 2
     /* 18038 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 1,
     /* 18042 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 18047 */   // Combiner Rule #99: right_identity_one_int
     /* 18047 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 18052 */   GIR_EraseRootFromParent_Done,
     /* 18053 */ // Label 163: @18053
     /* 18053 */ GIM_Try, /*On fail goto*//*Label 164*/ GIMT_Encode4(18064), // Rule ID 20 //
     /* 18058 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule20Enabled),
     /* 18061 */   // MIs[0] d
     /* 18061 */   // No operand predicates
     /* 18061 */   // MIs[0] op1
     /* 18061 */   // No operand predicates
     /* 18061 */   // MIs[0] op2
     /* 18061 */   // No operand predicates
     /* 18061 */   // Combiner Rule #20: mul_to_shl
     /* 18061 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner6),
     /* 18064 */ // Label 164: @18064
     /* 18064 */ GIM_Reject,
     /* 18065 */ // Label 4: @18065
     /* 18065 */ GIM_Try, /*On fail goto*//*Label 165*/ GIMT_Encode4(18076), // Rule ID 229 //
     /* 18070 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule169Enabled),
     /* 18073 */   // Combiner Rule #169: div_rem_to_divrem; wip_match_opcode 'G_SDIV'
     /* 18073 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner94),
     /* 18076 */ // Label 165: @18076
     /* 18076 */ GIM_Try, /*On fail goto*//*Label 166*/ GIMT_Encode4(18087), // Rule ID 264 //
     /* 18081 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 18084 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SDIV'
     /* 18084 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 18087 */ // Label 166: @18087
     /* 18087 */ GIM_Try, /*On fail goto*//*Label 167*/ GIMT_Encode4(18098), // Rule ID 303 //
     /* 18092 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 18095 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SDIV'
     /* 18095 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 18098 */ // Label 167: @18098
     /* 18098 */ GIM_Try, /*On fail goto*//*Label 168*/ GIMT_Encode4(18138), // Rule ID 127 //
     /* 18103 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 18106 */   // MIs[0] dst
     /* 18106 */   // No operand predicates
     /* 18106 */   // MIs[0] zero
     /* 18106 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 18110 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 18114 */   // MIs[1] Operand 1
     /* 18114 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 18125 */   // MIs[0] rhs
     /* 18125 */   // No operand predicates
     /* 18125 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 18130 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 18132 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[3]]
     /* 18132 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 18137 */   GIR_EraseRootFromParent_Done,
     /* 18138 */ // Label 168: @18138
     /* 18138 */ GIM_Try, /*On fail goto*//*Label 169*/ GIMT_Encode4(18155), // Rule ID 326 //
     /* 18143 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule204Enabled),
     /* 18146 */   GIM_MIFlagsNot, /*MI*/0, GIMT_Encode4(MachineInstr::IsExact),
     /* 18152 */   // MIs[0] dst
     /* 18152 */   // No operand predicates
     /* 18152 */   // MIs[0] x
     /* 18152 */   // No operand predicates
     /* 18152 */   // MIs[0] y
     /* 18152 */   // No operand predicates
     /* 18152 */   // Combiner Rule #204: sdiv_by_pow2
     /* 18152 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner122),
     /* 18155 */ // Label 169: @18155
     /* 18155 */ GIM_Try, /*On fail goto*//*Label 170*/ GIMT_Encode4(18166), // Rule ID 328 //
     /* 18160 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule206Enabled),
     /* 18163 */   // MIs[0] dst
     /* 18163 */   // No operand predicates
     /* 18163 */   // MIs[0] x
     /* 18163 */   // No operand predicates
     /* 18163 */   // MIs[0] y
     /* 18163 */   // No operand predicates
     /* 18163 */   // Combiner Rule #206: sdiv_by_const
     /* 18163 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner120),
     /* 18166 */ // Label 170: @18166
     /* 18166 */ GIM_Reject,
     /* 18167 */ // Label 5: @18167
     /* 18167 */ GIM_Try, /*On fail goto*//*Label 171*/ GIMT_Encode4(18178), // Rule ID 87 //
     /* 18172 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule80Enabled),
     /* 18175 */   // Combiner Rule #80: binop_left_undef_to_zero; wip_match_opcode 'G_UDIV'
     /* 18175 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner36),
     /* 18178 */ // Label 171: @18178
     /* 18178 */ GIM_Try, /*On fail goto*//*Label 172*/ GIMT_Encode4(18189), // Rule ID 230 //
     /* 18183 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule169Enabled),
     /* 18186 */   // Combiner Rule #169: div_rem_to_divrem; wip_match_opcode 'G_UDIV'
     /* 18186 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner94),
     /* 18189 */ // Label 172: @18189
     /* 18189 */ GIM_Try, /*On fail goto*//*Label 173*/ GIMT_Encode4(18200), // Rule ID 263 //
     /* 18194 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 18197 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_UDIV'
     /* 18197 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 18200 */ // Label 173: @18200
     /* 18200 */ GIM_Try, /*On fail goto*//*Label 174*/ GIMT_Encode4(18211), // Rule ID 305 //
     /* 18205 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 18208 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_UDIV'
     /* 18208 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 18211 */ // Label 174: @18211
     /* 18211 */ GIM_Try, /*On fail goto*//*Label 175*/ GIMT_Encode4(18251), // Rule ID 128 //
     /* 18216 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 18219 */   // MIs[0] dst
     /* 18219 */   // No operand predicates
     /* 18219 */   // MIs[0] zero
     /* 18219 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 18223 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 18227 */   // MIs[1] Operand 1
     /* 18227 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 18238 */   // MIs[0] rhs
     /* 18238 */   // No operand predicates
     /* 18238 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 18243 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 18245 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[4]]
     /* 18245 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 18250 */   GIR_EraseRootFromParent_Done,
     /* 18251 */ // Label 175: @18251
     /* 18251 */ GIM_Try, /*On fail goto*//*Label 176*/ GIMT_Encode4(18268), // Rule ID 325 //
     /* 18256 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule203Enabled),
     /* 18259 */   GIM_MIFlagsNot, /*MI*/0, GIMT_Encode4(MachineInstr::IsExact),
     /* 18265 */   // MIs[0] dst
     /* 18265 */   // No operand predicates
     /* 18265 */   // MIs[0] x
     /* 18265 */   // No operand predicates
     /* 18265 */   // MIs[0] y
     /* 18265 */   // No operand predicates
     /* 18265 */   // Combiner Rule #203: udiv_by_pow2
     /* 18265 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner121),
     /* 18268 */ // Label 176: @18268
     /* 18268 */ GIM_Try, /*On fail goto*//*Label 177*/ GIMT_Encode4(18279), // Rule ID 327 //
     /* 18273 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule205Enabled),
     /* 18276 */   // MIs[0] dst
     /* 18276 */   // No operand predicates
     /* 18276 */   // MIs[0] x
     /* 18276 */   // No operand predicates
     /* 18276 */   // MIs[0] y
     /* 18276 */   // No operand predicates
     /* 18276 */   // Combiner Rule #205: udiv_by_const
     /* 18276 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner119),
     /* 18279 */ // Label 177: @18279
     /* 18279 */ GIM_Reject,
     /* 18280 */ // Label 6: @18280
     /* 18280 */ GIM_Try, /*On fail goto*//*Label 178*/ GIMT_Encode4(18291), // Rule ID 231 //
     /* 18285 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule169Enabled),
     /* 18288 */   // Combiner Rule #169: div_rem_to_divrem; wip_match_opcode 'G_SREM'
     /* 18288 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner94),
     /* 18291 */ // Label 178: @18291
     /* 18291 */ GIM_Try, /*On fail goto*//*Label 179*/ GIMT_Encode4(18302), // Rule ID 266 //
     /* 18296 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 18299 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SREM'
     /* 18299 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 18302 */ // Label 179: @18302
     /* 18302 */ GIM_Try, /*On fail goto*//*Label 180*/ GIMT_Encode4(18313), // Rule ID 304 //
     /* 18307 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 18310 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SREM'
     /* 18310 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 18313 */ // Label 180: @18313
     /* 18313 */ GIM_Try, /*On fail goto*//*Label 181*/ GIMT_Encode4(18353), // Rule ID 129 //
     /* 18318 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 18321 */   // MIs[0] dst
     /* 18321 */   // No operand predicates
     /* 18321 */   // MIs[0] zero
     /* 18321 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 18325 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 18329 */   // MIs[1] Operand 1
     /* 18329 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 18340 */   // MIs[0] rhs
     /* 18340 */   // No operand predicates
     /* 18340 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 18345 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 18347 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[5]]
     /* 18347 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 18352 */   GIR_EraseRootFromParent_Done,
     /* 18353 */ // Label 181: @18353
     /* 18353 */ GIM_Try, /*On fail goto*//*Label 182*/ GIMT_Encode4(18364), // Rule ID 324 //
     /* 18358 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule202Enabled),
     /* 18361 */   // MIs[0] dst
     /* 18361 */   // No operand predicates
     /* 18361 */   // MIs[0] x
     /* 18361 */   // No operand predicates
     /* 18361 */   // MIs[0] y
     /* 18361 */   // No operand predicates
     /* 18361 */   // Combiner Rule #202: srem_by_const
     /* 18361 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner120),
     /* 18364 */ // Label 182: @18364
     /* 18364 */ GIM_Reject,
     /* 18365 */ // Label 7: @18365
     /* 18365 */ GIM_Try, /*On fail goto*//*Label 183*/ GIMT_Encode4(18376), // Rule ID 88 //
     /* 18370 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule80Enabled),
     /* 18373 */   // Combiner Rule #80: binop_left_undef_to_zero; wip_match_opcode 'G_UREM'
     /* 18373 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner36),
     /* 18376 */ // Label 183: @18376
     /* 18376 */ GIM_Try, /*On fail goto*//*Label 184*/ GIMT_Encode4(18387), // Rule ID 180 //
     /* 18381 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule136Enabled),
     /* 18384 */   // Combiner Rule #136: urem_pow2_to_mask; wip_match_opcode 'G_UREM'
     /* 18384 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner74),
     /* 18387 */ // Label 184: @18387
     /* 18387 */ GIM_Try, /*On fail goto*//*Label 185*/ GIMT_Encode4(18398), // Rule ID 232 //
     /* 18392 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule169Enabled),
     /* 18395 */   // Combiner Rule #169: div_rem_to_divrem; wip_match_opcode 'G_UREM'
     /* 18395 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner94),
     /* 18398 */ // Label 185: @18398
     /* 18398 */ GIM_Try, /*On fail goto*//*Label 186*/ GIMT_Encode4(18409), // Rule ID 265 //
     /* 18403 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 18406 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_UREM'
     /* 18406 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 18409 */ // Label 186: @18409
     /* 18409 */ GIM_Try, /*On fail goto*//*Label 187*/ GIMT_Encode4(18420), // Rule ID 306 //
     /* 18414 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 18417 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_UREM'
     /* 18417 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 18420 */ // Label 187: @18420
     /* 18420 */ GIM_Try, /*On fail goto*//*Label 188*/ GIMT_Encode4(18460), // Rule ID 130 //
     /* 18425 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 18428 */   // MIs[0] dst
     /* 18428 */   // No operand predicates
     /* 18428 */   // MIs[0] zero
     /* 18428 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 18432 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 18436 */   // MIs[1] Operand 1
     /* 18436 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 18447 */   // MIs[0] rhs
     /* 18447 */   // No operand predicates
     /* 18447 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 18452 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 18454 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[6]]
     /* 18454 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 18459 */   GIR_EraseRootFromParent_Done,
     /* 18460 */ // Label 188: @18460
     /* 18460 */ GIM_Try, /*On fail goto*//*Label 189*/ GIMT_Encode4(18471), // Rule ID 323 //
     /* 18465 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule201Enabled),
     /* 18468 */   // MIs[0] dst
     /* 18468 */   // No operand predicates
     /* 18468 */   // MIs[0] x
     /* 18468 */   // No operand predicates
     /* 18468 */   // MIs[0] y
     /* 18468 */   // No operand predicates
     /* 18468 */   // Combiner Rule #201: urem_by_const
     /* 18468 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner119),
     /* 18471 */ // Label 189: @18471
     /* 18471 */ GIM_Reject,
     /* 18472 */ // Label 8: @18472
     /* 18472 */ GIM_Try, /*On fail goto*//*Label 190*/ GIMT_Encode4(18483), // Rule ID 79 //
     /* 18477 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule75Enabled),
     /* 18480 */   // Combiner Rule #75: load_and_mask; wip_match_opcode 'G_AND'
     /* 18480 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner31),
     /* 18483 */ // Label 190: @18483
     /* 18483 */ GIM_Try, /*On fail goto*//*Label 191*/ GIMT_Encode4(18494), // Rule ID 83 //
     /* 18488 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule78Enabled),
     /* 18491 */   // Combiner Rule #78: undef_to_int_zero; wip_match_opcode 'G_AND'
     /* 18491 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner34),
     /* 18494 */ // Label 191: @18494
     /* 18494 */ GIM_Try, /*On fail goto*//*Label 192*/ GIMT_Encode4(18505), // Rule ID 152 //
     /* 18499 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule112Enabled),
     /* 18502 */   // Combiner Rule #112: hoist_logic_op_with_same_opcode_hands; wip_match_opcode 'G_AND'
     /* 18502 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner54),
     /* 18505 */ // Label 192: @18505
     /* 18505 */ GIM_Try, /*On fail goto*//*Label 193*/ GIMT_Encode4(18516), // Rule ID 172 //
     /* 18510 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule128Enabled),
     /* 18513 */   // Combiner Rule #128: narrow_binop_feeding_and; wip_match_opcode 'G_AND'
     /* 18513 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner67),
     /* 18516 */ // Label 193: @18516
     /* 18516 */ GIM_Try, /*On fail goto*//*Label 194*/ GIMT_Encode4(18527), // Rule ID 177 //
     /* 18521 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule133Enabled),
     /* 18524 */   // Combiner Rule #133: redundant_and; wip_match_opcode 'G_AND'
     /* 18524 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner71),
     /* 18527 */ // Label 194: @18527
     /* 18527 */ GIM_Try, /*On fail goto*//*Label 195*/ GIMT_Encode4(18538), // Rule ID 202 //
     /* 18532 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule158Enabled),
     /* 18535 */   // Combiner Rule #158: overlapping_and; wip_match_opcode 'G_AND'
     /* 18535 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner83),
     /* 18538 */ // Label 195: @18538
     /* 18538 */ GIM_Try, /*On fail goto*//*Label 196*/ GIMT_Encode4(18549), // Rule ID 255 //
     /* 18543 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 18546 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_AND'
     /* 18546 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 18549 */ // Label 196: @18549
     /* 18549 */ GIM_Try, /*On fail goto*//*Label 197*/ GIMT_Encode4(18560), // Rule ID 288 //
     /* 18554 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule191Enabled),
     /* 18557 */   // Combiner Rule #191: and_or_disjoint_mask; wip_match_opcode 'G_AND'
     /* 18557 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner109),
     /* 18560 */ // Label 197: @18560
     /* 18560 */ GIM_Try, /*On fail goto*//*Label 198*/ GIMT_Encode4(18571), // Rule ID 300 //
     /* 18565 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 18568 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_AND'
     /* 18568 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 18571 */ // Label 198: @18571
     /* 18571 */ GIM_Try, /*On fail goto*//*Label 199*/ GIMT_Encode4(18582), // Rule ID 335 //
     /* 18576 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 18579 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_AND'
     /* 18579 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 18582 */ // Label 199: @18582
     /* 18582 */ GIM_Try, /*On fail goto*//*Label 200*/ GIMT_Encode4(18593), // Rule ID 362 //
     /* 18587 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule213Enabled),
     /* 18590 */   // Combiner Rule #213: match_ands; wip_match_opcode 'G_AND'
     /* 18590 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner129),
     /* 18593 */ // Label 200: @18593
     /* 18593 */ GIM_Try, /*On fail goto*//*Label 201*/ GIMT_Encode4(18604), // Rule ID 397 //
     /* 18598 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule245Enabled),
     /* 18601 */   // Combiner Rule #245: binop_with_neg; wip_match_opcode 'G_AND'
     /* 18601 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner156),
     /* 18604 */ // Label 201: @18604
     /* 18604 */ GIM_Try, /*On fail goto*//*Label 202*/ GIMT_Encode4(18702), // Rule ID 165 //
     /* 18609 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule121Enabled),
     /* 18612 */   // MIs[0] root
     /* 18612 */   // No operand predicates
     /* 18612 */   // MIs[0] d1
     /* 18612 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 18616 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 18620 */   // MIs[1] p
     /* 18620 */   // No operand predicates
     /* 18620 */   // MIs[1] s1
     /* 18620 */   GIM_RecordRegType, /*MI*/1, /*Op*/2, /*TempTypeIdx*/255,
     /* 18624 */   // MIs[1] Operand 3
     /* 18624 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/3, 0,
     /* 18628 */   // MIs[0] d2
     /* 18628 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 18632 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 18636 */   // MIs[2] p
     /* 18636 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 18641 */   // MIs[2] s2
     /* 18641 */   // No operand predicates
     /* 18641 */   // MIs[2] Operand 3
     /* 18641 */   GIM_CheckConstantInt8, /*MI*/2, /*Op*/3, 0,
     /* 18645 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner8),
     /* 18649 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 18651 */   GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/255,
     /* 18654 */   GIR_BuildConstant, /*TempRegID*/1, /*Val*/GIMT_Encode8(0),
     /* 18664 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 18667 */   // Combiner Rule #121: double_icmp_zero_and_combine
     /* 18667 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_OR),
     /* 18670 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 18675 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // s1
     /* 18679 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // s2
     /* 18683 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 18687 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // root
     /* 18691 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/1, /*OpIdx*/1, // p
     /* 18695 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 18698 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/1,
     /* 18701 */   GIR_EraseRootFromParent_Done,
     /* 18702 */ // Label 202: @18702
     /* 18702 */ GIM_Try, /*On fail goto*//*Label 203*/ GIMT_Encode4(18739), // Rule ID 248 //
     /* 18707 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule181Enabled),
     /* 18710 */   // MIs[0] root
     /* 18710 */   // No operand predicates
     /* 18710 */   // MIs[0] shift
     /* 18710 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 18714 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 18718 */   // MIs[1] x
     /* 18718 */   // No operand predicates
     /* 18718 */   // MIs[1] lsb
     /* 18718 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 18722 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 18726 */   // MIs[2] imm1
     /* 18726 */   // No operand predicates
     /* 18726 */   // MIs[0] mask
     /* 18726 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 18730 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 18734 */   // MIs[3] imm2
     /* 18734 */   // No operand predicates
     /* 18734 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 18736 */   // Combiner Rule #181: bitfield_extract_from_and
     /* 18736 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner100),
     /* 18739 */ // Label 203: @18739
     /* 18739 */ GIM_Try, /*On fail goto*//*Label 204*/ GIMT_Encode4(18853), // Rule ID 417 //
     /* 18744 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule258Enabled),
     /* 18747 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 18750 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 18753 */   // MIs[0] dst
     /* 18753 */   // No operand predicates
     /* 18753 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner17),
     /* 18757 */   GIR_MakeTempReg, /*TempRegID*/5, /*TypeID*/GILLT_s32,
     /* 18760 */   GIR_MakeTempReg, /*TempRegID*/4, /*TypeID*/GILLT_s32,
     /* 18763 */   GIR_MakeTempReg, /*TempRegID*/3, /*TypeID*/GILLT_s32,
     /* 18766 */   GIR_MakeTempReg, /*TempRegID*/2, /*TypeID*/GILLT_s32,
     /* 18769 */   GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/GILLT_s32,
     /* 18772 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/GILLT_s32,
     /* 18775 */   // Combiner Rule #258: combine_and_s64_with_s32_mask
     /* 18775 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_UNMERGE_VALUES),
     /* 18778 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 18783 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/1, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 18788 */   GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 18790 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_UNMERGE_VALUES),
     /* 18794 */   GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/2, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 18799 */   GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/3, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 18804 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/2, // y
     /* 18808 */   GIR_BuildMI, /*InsnID*/2, /*Opcode*/GIMT_Encode2(TargetOpcode::G_AND),
     /* 18812 */   GIR_AddTempRegister, /*InsnID*/2, /*TempRegID*/4, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 18817 */   GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/0,
     /* 18820 */   GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/2,
     /* 18823 */   GIR_BuildMI, /*InsnID*/3, /*Opcode*/GIMT_Encode2(TargetOpcode::G_AND),
     /* 18827 */   GIR_AddTempRegister, /*InsnID*/3, /*TempRegID*/5, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 18832 */   GIR_AddSimpleTempRegister, /*InsnID*/3, /*TempRegID*/1,
     /* 18835 */   GIR_AddSimpleTempRegister, /*InsnID*/3, /*TempRegID*/3,
     /* 18838 */   GIR_BuildMI, /*InsnID*/4, /*Opcode*/GIMT_Encode2(TargetOpcode::G_MERGE_VALUES),
     /* 18842 */   GIR_Copy, /*NewInsnID*/4, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 18846 */   GIR_AddSimpleTempRegister, /*InsnID*/4, /*TempRegID*/4,
     /* 18849 */   GIR_AddSimpleTempRegister, /*InsnID*/4, /*TempRegID*/5,
     /* 18852 */   GIR_EraseRootFromParent_Done,
     /* 18853 */ // Label 204: @18853
     /* 18853 */ GIM_Try, /*On fail goto*//*Label 205*/ GIMT_Encode4(18877), // Rule ID 120 //
     /* 18858 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule91Enabled),
     /* 18861 */   // MIs[0] dst
     /* 18861 */   // No operand predicates
     /* 18861 */   // MIs[0] src
     /* 18861 */   // No operand predicates
     /* 18861 */   // MIs[0] src
     /* 18861 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 18866 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 18871 */   // Combiner Rule #91: binop_same_val @ [__binop_same_val_match_0[0]]
     /* 18871 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 18876 */   GIR_EraseRootFromParent_Done,
     /* 18877 */ // Label 205: @18877
     /* 18877 */ GIM_Reject,
     /* 18878 */ // Label 9: @18878
     /* 18878 */ GIM_Try, /*On fail goto*//*Label 206*/ GIMT_Encode4(18889), // Rule ID 85 //
     /* 18883 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule79Enabled),
     /* 18886 */   // Combiner Rule #79: undef_to_negative_one; wip_match_opcode 'G_OR'
     /* 18886 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner35),
     /* 18889 */ // Label 206: @18889
     /* 18889 */ GIM_Try, /*On fail goto*//*Label 207*/ GIMT_Encode4(18900), // Rule ID 153 //
     /* 18894 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule112Enabled),
     /* 18897 */   // Combiner Rule #112: hoist_logic_op_with_same_opcode_hands; wip_match_opcode 'G_OR'
     /* 18897 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner54),
     /* 18900 */ // Label 207: @18900
     /* 18900 */ GIM_Try, /*On fail goto*//*Label 208*/ GIMT_Encode4(18911), // Rule ID 179 //
     /* 18905 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule135Enabled),
     /* 18908 */   // Combiner Rule #135: redundant_or; wip_match_opcode 'G_OR'
     /* 18908 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner73),
     /* 18911 */ // Label 208: @18911
     /* 18911 */ GIM_Try, /*On fail goto*//*Label 209*/ GIMT_Encode4(18922), // Rule ID 228 //
     /* 18916 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule168Enabled),
     /* 18919 */   // Combiner Rule #168: load_or_combine; wip_match_opcode 'G_OR'
     /* 18919 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner93),
     /* 18922 */ // Label 209: @18922
     /* 18922 */ GIM_Try, /*On fail goto*//*Label 210*/ GIMT_Encode4(18933), // Rule ID 233 //
     /* 18927 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule170Enabled),
     /* 18930 */   // Combiner Rule #170: funnel_shift_from_or_shift; wip_match_opcode 'G_OR'
     /* 18930 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner95),
     /* 18933 */ // Label 210: @18933
     /* 18933 */ GIM_Try, /*On fail goto*//*Label 211*/ GIMT_Encode4(18944), // Rule ID 259 //
     /* 18938 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 18941 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_OR'
     /* 18941 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 18944 */ // Label 211: @18944
     /* 18944 */ GIM_Try, /*On fail goto*//*Label 212*/ GIMT_Encode4(18955), // Rule ID 301 //
     /* 18949 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 18952 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_OR'
     /* 18952 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 18955 */ // Label 212: @18955
     /* 18955 */ GIM_Try, /*On fail goto*//*Label 213*/ GIMT_Encode4(18966), // Rule ID 336 //
     /* 18960 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 18963 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_OR'
     /* 18963 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 18966 */ // Label 213: @18966
     /* 18966 */ GIM_Try, /*On fail goto*//*Label 214*/ GIMT_Encode4(18977), // Rule ID 363 //
     /* 18971 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule214Enabled),
     /* 18974 */   // Combiner Rule #214: match_ors; wip_match_opcode 'G_OR'
     /* 18974 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner130),
     /* 18977 */ // Label 214: @18977
     /* 18977 */ GIM_Try, /*On fail goto*//*Label 215*/ GIMT_Encode4(18988), // Rule ID 398 //
     /* 18982 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule245Enabled),
     /* 18985 */   // Combiner Rule #245: binop_with_neg; wip_match_opcode 'G_OR'
     /* 18985 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner156),
     /* 18988 */ // Label 215: @18988
     /* 18988 */ GIM_Try, /*On fail goto*//*Label 216*/ GIMT_Encode4(19075), // Rule ID 419 //
     /* 18993 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule259Enabled),
     /* 18996 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 18999 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 19002 */   // MIs[0] dst
     /* 19002 */   // No operand predicates
     /* 19002 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 19006 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 19010 */   GIM_CheckType, /*MI*/1, /*Op*/1, /*Type*/GILLT_s32,
     /* 19014 */   GIM_RecordRegType, /*MI*/1, /*Op*/1, /*TempTypeIdx*/255,
     /* 19018 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 19020 */   GIR_MakeTempReg, /*TempRegID*/2, /*TypeID*/255,
     /* 19023 */   GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/255,
     /* 19026 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 19029 */   // Combiner Rule #259: combine_or_s64_s32 @ [dst[1]]
     /* 19029 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_UNMERGE_VALUES),
     /* 19032 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 19037 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/1, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 19042 */   GIR_RootToRootCopy, /*OpIdx*/2, // x
     /* 19044 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_OR),
     /* 19048 */   GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/2, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 19053 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 19056 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/1, /*OpIdx*/1, // y
     /* 19060 */   GIR_BuildMI, /*InsnID*/2, /*Opcode*/GIMT_Encode2(TargetOpcode::G_MERGE_VALUES),
     /* 19064 */   GIR_Copy, /*NewInsnID*/2, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 19068 */   GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/2,
     /* 19071 */   GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/1,
     /* 19074 */   GIR_EraseRootFromParent_Done,
     /* 19075 */ // Label 216: @19075
     /* 19075 */ GIM_Try, /*On fail goto*//*Label 217*/ GIMT_Encode4(19122), // Rule ID 240 //
     /* 19080 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule175Enabled),
     /* 19083 */   // MIs[0] root
     /* 19083 */   // No operand predicates
     /* 19083 */   // MIs[0] out1
     /* 19083 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 19087 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FSHL),
     /* 19091 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 19091 */   // No operand predicates
     /* 19091 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.z
     /* 19091 */   // No operand predicates
     /* 19091 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 19091 */   // No operand predicates
     /* 19091 */   // MIs[0] out2
     /* 19091 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 19095 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 19099 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 19099 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 19104 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 19104 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/3,
     /* 19109 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 19114 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 19116 */   // Combiner Rule #175: funnel_shift_or_shift_to_funnel_shift_left @ [__funnel_shift_or_shift_to_funnel_shift_left_match_0[0]]
     /* 19116 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 19121 */   GIR_EraseRootFromParent_Done,
     /* 19122 */ // Label 217: @19122
     /* 19122 */ GIM_Try, /*On fail goto*//*Label 218*/ GIMT_Encode4(19169), // Rule ID 242 //
     /* 19127 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule176Enabled),
     /* 19130 */   // MIs[0] root
     /* 19130 */   // No operand predicates
     /* 19130 */   // MIs[0] out1
     /* 19130 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 19134 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FSHR),
     /* 19138 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.z
     /* 19138 */   // No operand predicates
     /* 19138 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 19138 */   // No operand predicates
     /* 19138 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 19138 */   // No operand predicates
     /* 19138 */   // MIs[0] out2
     /* 19138 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 19142 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 19146 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 19146 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 19151 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 19151 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/3,
     /* 19156 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 19161 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 19163 */   // Combiner Rule #176: funnel_shift_or_shift_to_funnel_shift_right @ [__funnel_shift_or_shift_to_funnel_shift_right_match_0[0]]
     /* 19163 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 19168 */   GIR_EraseRootFromParent_Done,
     /* 19169 */ // Label 218: @19169
     /* 19169 */ GIM_Try, /*On fail goto*//*Label 219*/ GIMT_Encode4(19267), // Rule ID 166 //
     /* 19174 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule122Enabled),
     /* 19177 */   // MIs[0] root
     /* 19177 */   // No operand predicates
     /* 19177 */   // MIs[0] d1
     /* 19177 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 19181 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 19185 */   // MIs[1] p
     /* 19185 */   // No operand predicates
     /* 19185 */   // MIs[1] s1
     /* 19185 */   GIM_RecordRegType, /*MI*/1, /*Op*/2, /*TempTypeIdx*/255,
     /* 19189 */   // MIs[1] Operand 3
     /* 19189 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/3, 0,
     /* 19193 */   // MIs[0] d2
     /* 19193 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 19197 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 19201 */   // MIs[2] p
     /* 19201 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 19206 */   // MIs[2] s2
     /* 19206 */   // No operand predicates
     /* 19206 */   // MIs[2] Operand 3
     /* 19206 */   GIM_CheckConstantInt8, /*MI*/2, /*Op*/3, 0,
     /* 19210 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner9),
     /* 19214 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 19216 */   GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/255,
     /* 19219 */   GIR_BuildConstant, /*TempRegID*/1, /*Val*/GIMT_Encode8(0),
     /* 19229 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 19232 */   // Combiner Rule #122: double_icmp_zero_or_combine
     /* 19232 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_OR),
     /* 19235 */   GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 19240 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // s1
     /* 19244 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/2, // s2
     /* 19248 */   GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 19252 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/0, // root
     /* 19256 */   GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/1, /*OpIdx*/1, // p
     /* 19260 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 19263 */   GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/1,
     /* 19266 */   GIR_EraseRootFromParent_Done,
     /* 19267 */ // Label 219: @19267
     /* 19267 */ GIM_Try, /*On fail goto*//*Label 220*/ GIMT_Encode4(19314), // Rule ID 243 //
     /* 19272 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule176Enabled),
     /* 19275 */   // MIs[0] root
     /* 19275 */   // No operand predicates
     /* 19275 */   // MIs[0] out2
     /* 19275 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 19279 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 19283 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 19283 */   // No operand predicates
     /* 19283 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 19283 */   // No operand predicates
     /* 19283 */   // MIs[0] out1
     /* 19283 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 19287 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_FSHR),
     /* 19291 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.z
     /* 19291 */   // No operand predicates
     /* 19291 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.x
     /* 19291 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 19296 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_right_match_0.y
     /* 19296 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/3, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 19301 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 19306 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 19308 */   // Combiner Rule #176: funnel_shift_or_shift_to_funnel_shift_right @ [__funnel_shift_or_shift_to_funnel_shift_right_match_0[1]]
     /* 19308 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 19313 */   GIR_EraseRootFromParent_Done,
     /* 19314 */ // Label 220: @19314
     /* 19314 */ GIM_Try, /*On fail goto*//*Label 221*/ GIMT_Encode4(19361), // Rule ID 241 //
     /* 19319 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule175Enabled),
     /* 19322 */   // MIs[0] root
     /* 19322 */   // No operand predicates
     /* 19322 */   // MIs[0] out2
     /* 19322 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 19326 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 19330 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 19330 */   // No operand predicates
     /* 19330 */   // MIs[1] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 19330 */   // No operand predicates
     /* 19330 */   // MIs[0] out1
     /* 19330 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 19334 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_FSHL),
     /* 19338 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.x
     /* 19338 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/1, /*OtherMI*/1, /*OtherOpIdx*/1,
     /* 19343 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.z
     /* 19343 */   // No operand predicates
     /* 19343 */   // MIs[2] __funnel_shift_or_shift_to_funnel_shift_left_match_0.y
     /* 19343 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/2, /*OpIdx*/3, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 19348 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 19353 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 19355 */   // Combiner Rule #175: funnel_shift_or_shift_to_funnel_shift_left @ [__funnel_shift_or_shift_to_funnel_shift_left_match_0[1]]
     /* 19355 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 19360 */   GIR_EraseRootFromParent_Done,
     /* 19361 */ // Label 221: @19361
     /* 19361 */ GIM_Try, /*On fail goto*//*Label 222*/ GIMT_Encode4(19562),
     /* 19366 */   GIM_RootCheckType, /*Op*/1, /*Type*/GILLT_s64,
     /* 19369 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s64,
     /* 19372 */   GIM_Try, /*On fail goto*//*Label 223*/ GIMT_Encode4(19453), // Rule ID 418 //
     /* 19377 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule259Enabled),
     /* 19380 */     // MIs[0] dst
     /* 19380 */     // No operand predicates
     /* 19380 */     GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 19384 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 19388 */     GIM_CheckType, /*MI*/1, /*Op*/1, /*Type*/GILLT_s32,
     /* 19392 */     GIM_RecordRegType, /*MI*/1, /*Op*/1, /*TempTypeIdx*/255,
     /* 19396 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 19398 */     GIR_MakeTempReg, /*TempRegID*/2, /*TypeID*/255,
     /* 19401 */     GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/255,
     /* 19404 */     GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 19407 */     // Combiner Rule #259: combine_or_s64_s32 @ [dst[0]]
     /* 19407 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_UNMERGE_VALUES),
     /* 19410 */     GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 19415 */     GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/1, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 19420 */     GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 19422 */     GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_OR),
     /* 19426 */     GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/2, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 19431 */     GIR_AddSimpleTempRegister, /*InsnID*/1, /*TempRegID*/0,
     /* 19434 */     GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/1, /*OpIdx*/1, // y
     /* 19438 */     GIR_BuildMI, /*InsnID*/2, /*Opcode*/GIMT_Encode2(TargetOpcode::G_MERGE_VALUES),
     /* 19442 */     GIR_Copy, /*NewInsnID*/2, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 19446 */     GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/2,
     /* 19449 */     GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/1,
     /* 19452 */     GIR_EraseRootFromParent_Done,
     /* 19453 */   // Label 223: @19453
     /* 19453 */   GIM_Try, /*On fail goto*//*Label 224*/ GIMT_Encode4(19561), // Rule ID 416 //
     /* 19458 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule257Enabled),
     /* 19461 */     // MIs[0] dst
     /* 19461 */     // No operand predicates
     /* 19461 */     GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner17),
     /* 19465 */     GIR_MakeTempReg, /*TempRegID*/5, /*TypeID*/GILLT_s32,
     /* 19468 */     GIR_MakeTempReg, /*TempRegID*/4, /*TypeID*/GILLT_s32,
     /* 19471 */     GIR_MakeTempReg, /*TempRegID*/3, /*TypeID*/GILLT_s32,
     /* 19474 */     GIR_MakeTempReg, /*TempRegID*/2, /*TypeID*/GILLT_s32,
     /* 19477 */     GIR_MakeTempReg, /*TempRegID*/1, /*TypeID*/GILLT_s32,
     /* 19480 */     GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/GILLT_s32,
     /* 19483 */     // Combiner Rule #257: combine_or_s64_with_s32_mask
     /* 19483 */     GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_UNMERGE_VALUES),
     /* 19486 */     GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/0, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 19491 */     GIR_AddTempRegister, /*InsnID*/0, /*TempRegID*/1, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 19496 */     GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 19498 */     GIR_BuildMI, /*InsnID*/1, /*Opcode*/GIMT_Encode2(TargetOpcode::G_UNMERGE_VALUES),
     /* 19502 */     GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/2, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 19507 */     GIR_AddTempRegister, /*InsnID*/1, /*TempRegID*/3, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 19512 */     GIR_Copy, /*NewInsnID*/1, /*OldInsnID*/0, /*OpIdx*/2, // y
     /* 19516 */     GIR_BuildMI, /*InsnID*/2, /*Opcode*/GIMT_Encode2(TargetOpcode::G_OR),
     /* 19520 */     GIR_AddTempRegister, /*InsnID*/2, /*TempRegID*/4, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 19525 */     GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/0,
     /* 19528 */     GIR_AddSimpleTempRegister, /*InsnID*/2, /*TempRegID*/2,
     /* 19531 */     GIR_BuildMI, /*InsnID*/3, /*Opcode*/GIMT_Encode2(TargetOpcode::G_OR),
     /* 19535 */     GIR_AddTempRegister, /*InsnID*/3, /*TempRegID*/5, /*TempRegFlags*/GIMT_Encode2(static_cast<uint16_t>(RegState::Define)),
     /* 19540 */     GIR_AddSimpleTempRegister, /*InsnID*/3, /*TempRegID*/1,
     /* 19543 */     GIR_AddSimpleTempRegister, /*InsnID*/3, /*TempRegID*/3,
     /* 19546 */     GIR_BuildMI, /*InsnID*/4, /*Opcode*/GIMT_Encode2(TargetOpcode::G_MERGE_VALUES),
     /* 19550 */     GIR_Copy, /*NewInsnID*/4, /*OldInsnID*/0, /*OpIdx*/0, // dst
     /* 19554 */     GIR_AddSimpleTempRegister, /*InsnID*/4, /*TempRegID*/4,
     /* 19557 */     GIR_AddSimpleTempRegister, /*InsnID*/4, /*TempRegID*/5,
     /* 19560 */     GIR_EraseRootFromParent_Done,
     /* 19561 */   // Label 224: @19561
     /* 19561 */   GIM_Reject,
     /* 19562 */ // Label 222: @19562
     /* 19562 */ GIM_Try, /*On fail goto*//*Label 225*/ GIMT_Encode4(19586), // Rule ID 121 //
     /* 19567 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule91Enabled),
     /* 19570 */   // MIs[0] dst
     /* 19570 */   // No operand predicates
     /* 19570 */   // MIs[0] src
     /* 19570 */   // No operand predicates
     /* 19570 */   // MIs[0] src
     /* 19570 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 19575 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 19580 */   // Combiner Rule #91: binop_same_val @ [__binop_same_val_match_0[1]]
     /* 19580 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 19585 */   GIR_EraseRootFromParent_Done,
     /* 19586 */ // Label 225: @19586
     /* 19586 */ GIM_Try, /*On fail goto*//*Label 226*/ GIMT_Encode4(19609), // Rule ID 112 //
     /* 19591 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 19594 */   // MIs[0] dst
     /* 19594 */   // No operand predicates
     /* 19594 */   // MIs[0] lhs
     /* 19594 */   // No operand predicates
     /* 19594 */   // MIs[0] Operand 2
     /* 19594 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 19598 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 19603 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[2]]
     /* 19603 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 19608 */   GIR_EraseRootFromParent_Done,
     /* 19609 */ // Label 226: @19609
     /* 19609 */ GIM_Reject,
     /* 19610 */ // Label 10: @19610
     /* 19610 */ GIM_Try, /*On fail goto*//*Label 227*/ GIMT_Encode4(19621), // Rule ID 102 //
     /* 19615 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule84Enabled),
     /* 19618 */   // Combiner Rule #84: propagate_undef_any_op; wip_match_opcode 'G_XOR'
     /* 19618 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner39),
     /* 19621 */ // Label 227: @19621
     /* 19621 */ GIM_Try, /*On fail goto*//*Label 228*/ GIMT_Encode4(19632), // Rule ID 154 //
     /* 19626 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule112Enabled),
     /* 19629 */   // Combiner Rule #112: hoist_logic_op_with_same_opcode_hands; wip_match_opcode 'G_XOR'
     /* 19629 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner54),
     /* 19632 */ // Label 228: @19632
     /* 19632 */ GIM_Try, /*On fail goto*//*Label 229*/ GIMT_Encode4(19643), // Rule ID 184 //
     /* 19637 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule140Enabled),
     /* 19640 */   // Combiner Rule #140: not_cmp_fold; wip_match_opcode 'G_XOR'
     /* 19640 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner78),
     /* 19643 */ // Label 229: @19643
     /* 19643 */ GIM_Try, /*On fail goto*//*Label 230*/ GIMT_Encode4(19654), // Rule ID 216 //
     /* 19648 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule164Enabled),
     /* 19651 */   // Combiner Rule #164: xor_of_and_with_same_reg; wip_match_opcode 'G_XOR'
     /* 19651 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner89),
     /* 19654 */ // Label 230: @19654
     /* 19654 */ GIM_Try, /*On fail goto*//*Label 231*/ GIMT_Encode4(19665), // Rule ID 262 //
     /* 19659 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 19662 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_XOR'
     /* 19662 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 19665 */ // Label 231: @19665
     /* 19665 */ GIM_Try, /*On fail goto*//*Label 232*/ GIMT_Encode4(19676), // Rule ID 302 //
     /* 19670 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 19673 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_XOR'
     /* 19673 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 19676 */ // Label 232: @19676
     /* 19676 */ GIM_Try, /*On fail goto*//*Label 233*/ GIMT_Encode4(19687), // Rule ID 337 //
     /* 19681 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 19684 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_XOR'
     /* 19684 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 19687 */ // Label 233: @19687
     /* 19687 */ GIM_Try, /*On fail goto*//*Label 234*/ GIMT_Encode4(19698), // Rule ID 399 //
     /* 19692 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule245Enabled),
     /* 19695 */   // Combiner Rule #245: binop_with_neg; wip_match_opcode 'G_XOR'
     /* 19695 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner156),
     /* 19698 */ // Label 234: @19698
     /* 19698 */ GIM_Try, /*On fail goto*//*Label 235*/ GIMT_Encode4(19758), // Rule ID 13 //
     /* 19703 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule13Enabled),
     /* 19706 */   // MIs[0] root
     /* 19706 */   GIM_RecordRegType, /*MI*/0, /*Op*/0, /*TempTypeIdx*/255,
     /* 19710 */   // MIs[0] add
     /* 19710 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 19714 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 19718 */   // MIs[1] A
     /* 19718 */   // No operand predicates
     /* 19718 */   // MIs[1] Operand 2
     /* 19718 */   GIM_CheckConstantInt8, /*MI*/1, /*Op*/2, 255,
     /* 19722 */   // MIs[0] Operand 2
     /* 19722 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 255,
     /* 19726 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner1),
     /* 19730 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 19732 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 19735 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 19745 */   // Combiner Rule #13: NotAPlusNegOne
     /* 19745 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SUB),
     /* 19748 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 19750 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 19753 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // A
     /* 19757 */   GIR_EraseRootFromParent_Done,
     /* 19758 */ // Label 235: @19758
     /* 19758 */ GIM_Try, /*On fail goto*//*Label 236*/ GIMT_Encode4(19797), // Rule ID 123 //
     /* 19763 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule92Enabled),
     /* 19766 */   // MIs[0] dst
     /* 19766 */   // No operand predicates
     /* 19766 */   // MIs[0] x
     /* 19766 */   GIM_RecordRegType, /*MI*/0, /*Op*/1, /*TempTypeIdx*/255,
     /* 19770 */   // MIs[0] x
     /* 19770 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 19775 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 19778 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 19788 */   // Combiner Rule #92: same_val_zero @ [__same_val_zero_match_0[1]]
     /* 19788 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 19791 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 19793 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 19796 */   GIR_EraseRootFromParent_Done,
     /* 19797 */ // Label 236: @19797
     /* 19797 */ GIM_Try, /*On fail goto*//*Label 237*/ GIMT_Encode4(19820), // Rule ID 113 //
     /* 19802 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 19805 */   // MIs[0] dst
     /* 19805 */   // No operand predicates
     /* 19805 */   // MIs[0] lhs
     /* 19805 */   // No operand predicates
     /* 19805 */   // MIs[0] Operand 2
     /* 19805 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 19809 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 19814 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[3]]
     /* 19814 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 19819 */   GIR_EraseRootFromParent_Done,
     /* 19820 */ // Label 237: @19820
     /* 19820 */ GIM_Reject,
     /* 19821 */ // Label 11: @19821
     /* 19821 */ GIM_Try, /*On fail goto*//*Label 238*/ GIMT_Encode4(19832), // Rule ID 150 //
     /* 19826 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule110Enabled),
     /* 19829 */   // Combiner Rule #110: extend_through_phis; wip_match_opcode 'G_PHI'
     /* 19829 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner52),
     /* 19832 */ // Label 238: @19832
     /* 19832 */ GIM_Reject,
     /* 19833 */ // Label 12: @19833
     /* 19833 */ GIM_Try, /*On fail goto*//*Label 239*/ GIMT_Encode4(19844), // Rule ID 373 //
     /* 19838 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule224Enabled),
     /* 19841 */   // Combiner Rule #224: unmerge_anyext_build_vector; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 19841 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner140),
     /* 19844 */ // Label 239: @19844
     /* 19844 */ GIM_Try, /*On fail goto*//*Label 240*/ GIMT_Encode4(19855), // Rule ID 374 //
     /* 19849 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule225Enabled),
     /* 19852 */   // Combiner Rule #225: unmerge_merge; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 19852 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner141),
     /* 19855 */ // Label 240: @19855
     /* 19855 */ GIM_Try, /*On fail goto*//*Label 241*/ GIMT_Encode4(19866), // Rule ID 376 //
     /* 19860 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule227Enabled),
     /* 19863 */   // Combiner Rule #227: unmerge_cst; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 19863 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner143),
     /* 19866 */ // Label 241: @19866
     /* 19866 */ GIM_Try, /*On fail goto*//*Label 242*/ GIMT_Encode4(19877), // Rule ID 377 //
     /* 19871 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule228Enabled),
     /* 19874 */   // Combiner Rule #228: unmerge_undef; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 19874 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner144),
     /* 19877 */ // Label 242: @19877
     /* 19877 */ GIM_Try, /*On fail goto*//*Label 243*/ GIMT_Encode4(19888), // Rule ID 378 //
     /* 19882 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule229Enabled),
     /* 19885 */   // Combiner Rule #229: unmerge_dead_to_trunc; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 19885 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner145),
     /* 19888 */ // Label 243: @19888
     /* 19888 */ GIM_Try, /*On fail goto*//*Label 244*/ GIMT_Encode4(19899), // Rule ID 379 //
     /* 19893 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule230Enabled),
     /* 19896 */   // Combiner Rule #230: unmerge_zext_to_zext; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 19896 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner146),
     /* 19899 */ // Label 244: @19899
     /* 19899 */ GIM_Reject,
     /* 19900 */ // Label 13: @19900
     /* 19900 */ GIM_Try, /*On fail goto*//*Label 245*/ GIMT_Encode4(19914), // Rule ID 375 //
     /* 19905 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule226Enabled),
     /* 19908 */   GIM_CheckNumOperandsGE, /*MI*/0, /*Expected*/2,
     /* 19911 */   // MIs[0] dst
     /* 19911 */   // No operand predicates
     /* 19911 */   // MIs[0] merge_srcs
     /* 19911 */   // No operand predicates
     /* 19911 */   // Combiner Rule #226: merge_unmerge
     /* 19911 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner142),
     /* 19914 */ // Label 245: @19914
     /* 19914 */ GIM_Try, /*On fail goto*//*Label 246*/ GIMT_Encode4(19976),
     /* 19919 */   GIM_CheckNumOperands, /*MI*/0, /*Expected*/3,
     /* 19922 */   GIM_Try, /*On fail goto*//*Label 247*/ GIMT_Encode4(19943), // Rule ID 380 //
     /* 19927 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule231Enabled),
     /* 19930 */     // MIs[0] root
     /* 19930 */     // No operand predicates
     /* 19930 */     // MIs[0] x
     /* 19930 */     // No operand predicates
     /* 19930 */     // MIs[0] undef
     /* 19930 */     GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 19934 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 19938 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 19940 */     // Combiner Rule #231: merge_of_x_and_undef
     /* 19940 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner147),
     /* 19943 */   // Label 247: @19943
     /* 19943 */   GIM_Try, /*On fail goto*//*Label 248*/ GIMT_Encode4(19975), // Rule ID 381 //
     /* 19948 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule232Enabled),
     /* 19951 */     // MIs[0] root
     /* 19951 */     // No operand predicates
     /* 19951 */     // MIs[0] x
     /* 19951 */     // No operand predicates
     /* 19951 */     // MIs[0] zero
     /* 19951 */     GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 19955 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 19959 */     // MIs[1] Operand 1
     /* 19959 */     GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 19970 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 19972 */     // Combiner Rule #232: merge_of_x_and_zero
     /* 19972 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner148),
     /* 19975 */   // Label 248: @19975
     /* 19975 */   GIM_Reject,
     /* 19976 */ // Label 246: @19976
     /* 19976 */ GIM_Reject,
     /* 19977 */ // Label 14: @19977
     /* 19977 */ GIM_Try, /*On fail goto*//*Label 249*/ GIMT_Encode4(19988), // Rule ID 75 //
     /* 19982 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule73Enabled),
     /* 19985 */   // Combiner Rule #73: extract_all_elts_from_build_vector; wip_match_opcode 'G_BUILD_VECTOR'
     /* 19985 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner29),
     /* 19988 */ // Label 249: @19988
     /* 19988 */ GIM_Try, /*On fail goto*//*Label 250*/ GIMT_Encode4(19999), // Rule ID 104 //
     /* 19993 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule85Enabled),
     /* 19996 */   // Combiner Rule #85: propagate_undef_all_ops; wip_match_opcode 'G_BUILD_VECTOR'
     /* 19996 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner40),
     /* 19999 */ // Label 250: @19999
     /* 19999 */ GIM_Try, /*On fail goto*//*Label 251*/ GIMT_Encode4(20010), // Rule ID 142 //
     /* 20004 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule102Enabled),
     /* 20007 */   // Combiner Rule #102: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR'
     /* 20007 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner48),
     /* 20010 */ // Label 251: @20010
     /* 20010 */ GIM_Try, /*On fail goto*//*Label 252*/ GIMT_Encode4(20041),
     /* 20015 */   GIM_CheckNumOperandsGE, /*MI*/0, /*Expected*/2,
     /* 20018 */   GIM_Try, /*On fail goto*//*Label 253*/ GIMT_Encode4(20029), // Rule ID 372 //
     /* 20023 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule223Enabled),
     /* 20026 */     // MIs[0] dst
     /* 20026 */     // No operand predicates
     /* 20026 */     // MIs[0] unused
     /* 20026 */     // No operand predicates
     /* 20026 */     // Combiner Rule #223: combine_use_vector_truncate
     /* 20026 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner139),
     /* 20029 */   // Label 253: @20029
     /* 20029 */   GIM_Try, /*On fail goto*//*Label 254*/ GIMT_Encode4(20040), // Rule ID 382 //
     /* 20034 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule233Enabled),
     /* 20037 */     // MIs[0] dst
     /* 20037 */     // No operand predicates
     /* 20037 */     // MIs[0] unused
     /* 20037 */     // No operand predicates
     /* 20037 */     // Combiner Rule #233: combine_build_unmerge
     /* 20037 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner149),
     /* 20040 */   // Label 254: @20040
     /* 20040 */   GIM_Reject,
     /* 20041 */ // Label 252: @20041
     /* 20041 */ GIM_Reject,
     /* 20042 */ // Label 15: @20042
     /* 20042 */ GIM_Try, /*On fail goto*//*Label 255*/ GIMT_Encode4(20053), // Rule ID 141 //
     /* 20047 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule102Enabled),
     /* 20050 */   // Combiner Rule #102: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR_TRUNC'
     /* 20050 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner48),
     /* 20053 */ // Label 255: @20053
     /* 20053 */ GIM_Reject,
     /* 20054 */ // Label 16: @20054
     /* 20054 */ GIM_Try, /*On fail goto*//*Label 256*/ GIMT_Encode4(20065), // Rule ID 365 //
     /* 20059 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule216Enabled),
     /* 20062 */   // Combiner Rule #216: combine_concat_vector; wip_match_opcode 'G_CONCAT_VECTORS'
     /* 20062 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner132),
     /* 20065 */ // Label 256: @20065
     /* 20065 */ GIM_Reject,
     /* 20066 */ // Label 17: @20066
     /* 20066 */ GIM_Try, /*On fail goto*//*Label 257*/ GIMT_Encode4(20087), // Rule ID 134 //
     /* 20071 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule96Enabled),
     /* 20074 */   // MIs[0] dst
     /* 20074 */   // No operand predicates
     /* 20074 */   // MIs[0] t
     /* 20074 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20078 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INTTOPTR),
     /* 20082 */   // MIs[1] ptr
     /* 20082 */   // No operand predicates
     /* 20082 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20084 */   // Combiner Rule #96: i2p_to_p2i
     /* 20084 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner46),
     /* 20087 */ // Label 257: @20087
     /* 20087 */ GIM_Try, /*On fail goto*//*Label 258*/ GIMT_Encode4(20108), // Rule ID 96 //
     /* 20092 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 20095 */   // MIs[0] dst
     /* 20095 */   // No operand predicates
     /* 20095 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 20095 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20099 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 20103 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20105 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[3]]
     /* 20105 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 20108 */ // Label 258: @20108
     /* 20108 */ GIM_Reject,
     /* 20109 */ // Label 18: @20109
     /* 20109 */ GIM_Try, /*On fail goto*//*Label 259*/ GIMT_Encode4(20120), // Rule ID 133 //
     /* 20114 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule95Enabled),
     /* 20117 */   // Combiner Rule #95: p2i_to_i2p; wip_match_opcode 'G_INTTOPTR'
     /* 20117 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner45),
     /* 20120 */ // Label 259: @20120
     /* 20120 */ GIM_Try, /*On fail goto*//*Label 260*/ GIMT_Encode4(20141), // Rule ID 97 //
     /* 20125 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 20128 */   // MIs[0] dst
     /* 20128 */   // No operand predicates
     /* 20128 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 20128 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20132 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 20136 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20138 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[4]]
     /* 20138 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 20141 */ // Label 260: @20141
     /* 20141 */ GIM_Reject,
     /* 20142 */ // Label 19: @20142
     /* 20142 */ GIM_Try, /*On fail goto*//*Label 261*/ GIMT_Encode4(20163), // Rule ID 145 //
     /* 20147 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 20150 */   // MIs[0] dst
     /* 20150 */   // No operand predicates
     /* 20150 */   // MIs[0] src1
     /* 20150 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20154 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BITCAST),
     /* 20158 */   // MIs[1] src0
     /* 20158 */   // No operand predicates
     /* 20158 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20160 */   // Combiner Rule #105: bitcast_bitcast_fold
     /* 20160 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner51),
     /* 20163 */ // Label 261: @20163
     /* 20163 */ GIM_Try, /*On fail goto*//*Label 262*/ GIMT_Encode4(20184), // Rule ID 94 //
     /* 20168 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 20171 */   // MIs[0] dst
     /* 20171 */   // No operand predicates
     /* 20171 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 20171 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20175 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 20179 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20181 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[1]]
     /* 20181 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 20184 */ // Label 262: @20184
     /* 20184 */ GIM_Reject,
     /* 20185 */ // Label 20: @20185
     /* 20185 */ GIM_Try, /*On fail goto*//*Label 263*/ GIMT_Encode4(20214), // Rule ID 24 //
     /* 20190 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 20193 */   // MIs[0] dst
     /* 20193 */   // No operand predicates
     /* 20193 */   // MIs[0] src
     /* 20193 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20197 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FREEZE),
     /* 20201 */   // MIs[1] __idempotent_prop_match_0.x
     /* 20201 */   // No operand predicates
     /* 20201 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 20206 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20208 */   // Combiner Rule #24: idempotent_prop @ [__idempotent_prop_match_0[0]]
     /* 20208 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 20213 */   GIR_EraseRootFromParent_Done,
     /* 20214 */ // Label 263: @20214
     /* 20214 */ GIM_Try, /*On fail goto*//*Label 264*/ GIMT_Encode4(20237), // Rule ID 49 //
     /* 20219 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule47Enabled),
     /* 20222 */   // MIs[0] root
     /* 20222 */   // No operand predicates
     /* 20222 */   // MIs[0] src
     /* 20222 */   // No operand predicates
     /* 20222 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner3),
     /* 20226 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 20231 */   // Combiner Rule #47: freeze_of_non_undef_non_poison
     /* 20231 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 20236 */   GIR_EraseRootFromParent_Done,
     /* 20237 */ // Label 264: @20237
     /* 20237 */ GIM_Try, /*On fail goto*//*Label 265*/ GIMT_Encode4(20248), // Rule ID 50 //
     /* 20242 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule48Enabled),
     /* 20245 */   // MIs[0] dst
     /* 20245 */   // No operand predicates
     /* 20245 */   // MIs[0] src
     /* 20245 */   // No operand predicates
     /* 20245 */   // Combiner Rule #48: push_freeze_to_prevent_poison_from_propagating
     /* 20245 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner19),
     /* 20248 */ // Label 265: @20248
     /* 20248 */ GIM_Reject,
     /* 20249 */ // Label 21: @20249
     /* 20249 */ GIM_Try, /*On fail goto*//*Label 266*/ GIMT_Encode4(20270), // Rule ID 194 //
     /* 20254 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule150Enabled),
     /* 20257 */   // MIs[0] dst
     /* 20257 */   // No operand predicates
     /* 20257 */   // MIs[0] src0
     /* 20257 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20261 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 20265 */   // MIs[1] cst
     /* 20265 */   // No operand predicates
     /* 20265 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20267 */   // Combiner Rule #150: constant_fold_intrinsic_trunc
     /* 20267 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 20270 */ // Label 266: @20270
     /* 20270 */ GIM_Reject,
     /* 20271 */ // Label 22: @20271
     /* 20271 */ GIM_Try, /*On fail goto*//*Label 267*/ GIMT_Encode4(20292), // Rule ID 195 //
     /* 20276 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule151Enabled),
     /* 20279 */   // MIs[0] dst
     /* 20279 */   // No operand predicates
     /* 20279 */   // MIs[0] src0
     /* 20279 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20283 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 20287 */   // MIs[1] cst
     /* 20287 */   // No operand predicates
     /* 20287 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20289 */   // Combiner Rule #151: constant_fold_intrinsic_round
     /* 20289 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 20292 */ // Label 267: @20292
     /* 20292 */ GIM_Reject,
     /* 20293 */ // Label 23: @20293
     /* 20293 */ GIM_Try, /*On fail goto*//*Label 268*/ GIMT_Encode4(20314), // Rule ID 196 //
     /* 20298 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule152Enabled),
     /* 20301 */   // MIs[0] dst
     /* 20301 */   // No operand predicates
     /* 20301 */   // MIs[0] src0
     /* 20301 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20305 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 20309 */   // MIs[1] cst
     /* 20309 */   // No operand predicates
     /* 20309 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20311 */   // Combiner Rule #152: constant_fold_intrinsic_roundeven
     /* 20311 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 20314 */ // Label 268: @20314
     /* 20314 */ GIM_Reject,
     /* 20315 */ // Label 24: @20315
     /* 20315 */ GIM_Try, /*On fail goto*//*Label 269*/ GIMT_Encode4(20326), // Rule ID 76 //
     /* 20320 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule74Enabled),
     /* 20323 */   // Combiner Rule #74: extending_loads; wip_match_opcode 'G_LOAD'
     /* 20323 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner30),
     /* 20326 */ // Label 269: @20326
     /* 20326 */ GIM_Reject,
     /* 20327 */ // Label 25: @20327
     /* 20327 */ GIM_Try, /*On fail goto*//*Label 270*/ GIMT_Encode4(20338), // Rule ID 77 //
     /* 20332 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule74Enabled),
     /* 20335 */   // Combiner Rule #74: extending_loads; wip_match_opcode 'G_SEXTLOAD'
     /* 20335 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner30),
     /* 20338 */ // Label 270: @20338
     /* 20338 */ GIM_Reject,
     /* 20339 */ // Label 26: @20339
     /* 20339 */ GIM_Try, /*On fail goto*//*Label 271*/ GIMT_Encode4(20350), // Rule ID 78 //
     /* 20344 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule74Enabled),
     /* 20347 */   // Combiner Rule #74: extending_loads; wip_match_opcode 'G_ZEXTLOAD'
     /* 20347 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner30),
     /* 20350 */ // Label 271: @20350
     /* 20350 */ GIM_Reject,
     /* 20351 */ // Label 27: @20351
     /* 20351 */ GIM_Try, /*On fail goto*//*Label 272*/ GIMT_Encode4(20362), // Rule ID 106 //
     /* 20356 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule87Enabled),
     /* 20359 */   // Combiner Rule #87: erase_undef_store; wip_match_opcode 'G_STORE'
     /* 20359 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 20362 */ // Label 272: @20362
     /* 20362 */ GIM_Reject,
     /* 20363 */ // Label 28: @20363
     /* 20363 */ GIM_Try, /*On fail goto*//*Label 273*/ GIMT_Encode4(20374), // Rule ID 411 //
     /* 20368 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule253Enabled),
     /* 20371 */   // Combiner Rule #253: rcp_sqrt_to_rsq; wip_match_opcode 'G_INTRINSIC'
     /* 20371 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner164),
     /* 20374 */ // Label 273: @20374
     /* 20374 */ GIM_Reject,
     /* 20375 */ // Label 29: @20375
     /* 20375 */ GIM_Try, /*On fail goto*//*Label 274*/ GIMT_Encode4(20386), // Rule ID 135 //
     /* 20380 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule97Enabled),
     /* 20383 */   // Combiner Rule #97: anyext_trunc_fold; wip_match_opcode 'G_ANYEXT'
     /* 20383 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner47),
     /* 20386 */ // Label 274: @20386
     /* 20386 */ GIM_Try, /*On fail goto*//*Label 275*/ GIMT_Encode4(20397), // Rule ID 279 //
     /* 20391 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule187Enabled),
     /* 20394 */   // Combiner Rule #187: constant_fold_cast_op; wip_match_opcode 'G_ANYEXT'
     /* 20394 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner106),
     /* 20397 */ // Label 275: @20397
     /* 20397 */ GIM_Try, /*On fail goto*//*Label 276*/ GIMT_Encode4(20418), // Rule ID 63 //
     /* 20402 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule61Enabled),
     /* 20405 */   // MIs[0] root
     /* 20405 */   // No operand predicates
     /* 20405 */   // MIs[0] select
     /* 20405 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20409 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SELECT),
     /* 20413 */   // MIs[1] cond
     /* 20413 */   // No operand predicates
     /* 20413 */   // MIs[1] true
     /* 20413 */   // No operand predicates
     /* 20413 */   // MIs[1] false
     /* 20413 */   // No operand predicates
     /* 20413 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20415 */   // Combiner Rule #61: select_of_anyext
     /* 20415 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 20418 */ // Label 276: @20418
     /* 20418 */ GIM_Try, /*On fail goto*//*Label 277*/ GIMT_Encode4(20439), // Rule ID 58 //
     /* 20423 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule56Enabled),
     /* 20426 */   // MIs[0] root
     /* 20426 */   // No operand predicates
     /* 20426 */   // MIs[0] second
     /* 20426 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20430 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 20434 */   // MIs[1] src
     /* 20434 */   // No operand predicates
     /* 20434 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20436 */   // Combiner Rule #56: anyext_of_anyext
     /* 20436 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 20439 */ // Label 277: @20439
     /* 20439 */ GIM_Try, /*On fail goto*//*Label 278*/ GIMT_Encode4(20460), // Rule ID 60 //
     /* 20444 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule58Enabled),
     /* 20447 */   // MIs[0] root
     /* 20447 */   // No operand predicates
     /* 20447 */   // MIs[0] second
     /* 20447 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20451 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 20455 */   // MIs[1] src
     /* 20455 */   // No operand predicates
     /* 20455 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20457 */   // Combiner Rule #58: anyext_of_sext
     /* 20457 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 20460 */ // Label 278: @20460
     /* 20460 */ GIM_Try, /*On fail goto*//*Label 279*/ GIMT_Encode4(20481), // Rule ID 59 //
     /* 20465 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule57Enabled),
     /* 20468 */   // MIs[0] root
     /* 20468 */   // No operand predicates
     /* 20468 */   // MIs[0] second
     /* 20468 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20472 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 20476 */   // MIs[1] src
     /* 20476 */   // No operand predicates
     /* 20476 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20478 */   // Combiner Rule #57: anyext_of_zext
     /* 20478 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 20481 */ // Label 279: @20481
     /* 20481 */ GIM_Try, /*On fail goto*//*Label 280*/ GIMT_Encode4(20502), // Rule ID 95 //
     /* 20486 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 20489 */   // MIs[0] dst
     /* 20489 */   // No operand predicates
     /* 20489 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 20489 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20493 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 20497 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20499 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[2]]
     /* 20499 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 20502 */ // Label 280: @20502
     /* 20502 */ GIM_Reject,
     /* 20503 */ // Label 30: @20503
     /* 20503 */ GIM_Try, /*On fail goto*//*Label 281*/ GIMT_Encode4(20514), // Rule ID 143 //
     /* 20508 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule103Enabled),
     /* 20511 */   // Combiner Rule #103: trunc_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 20511 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner49),
     /* 20514 */ // Label 281: @20514
     /* 20514 */ GIM_Try, /*On fail goto*//*Label 282*/ GIMT_Encode4(20525), // Rule ID 144 //
     /* 20519 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule104Enabled),
     /* 20522 */   // Combiner Rule #104: trunc_lshr_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 20522 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner50),
     /* 20525 */ // Label 282: @20525
     /* 20525 */ GIM_Try, /*On fail goto*//*Label 283*/ GIMT_Encode4(20536), // Rule ID 183 //
     /* 20530 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule139Enabled),
     /* 20533 */   // Combiner Rule #139: trunc_shift; wip_match_opcode 'G_TRUNC'
     /* 20533 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner77),
     /* 20536 */ // Label 283: @20536
     /* 20536 */ GIM_Try, /*On fail goto*//*Label 284*/ GIMT_Encode4(20557), // Rule ID 64 //
     /* 20541 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule62Enabled),
     /* 20544 */   // MIs[0] root
     /* 20544 */   // No operand predicates
     /* 20544 */   // MIs[0] select
     /* 20544 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20548 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SELECT),
     /* 20552 */   // MIs[1] cond
     /* 20552 */   // No operand predicates
     /* 20552 */   // MIs[1] true
     /* 20552 */   // No operand predicates
     /* 20552 */   // MIs[1] false
     /* 20552 */   // No operand predicates
     /* 20552 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20554 */   // Combiner Rule #62: select_of_truncate
     /* 20554 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 20557 */ // Label 284: @20557
     /* 20557 */ GIM_Try, /*On fail goto*//*Label 285*/ GIMT_Encode4(20586), // Rule ID 66 //
     /* 20562 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 20565 */   // MIs[0] root
     /* 20565 */   // No operand predicates
     /* 20565 */   // MIs[0] binop
     /* 20565 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20569 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 20573 */   // MIs[1] x
     /* 20573 */   // No operand predicates
     /* 20573 */   // MIs[1] const
     /* 20573 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 20577 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 20581 */   // MIs[2] imm
     /* 20581 */   // No operand predicates
     /* 20581 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 20583 */   // Combiner Rule #64: narrow_binop_add
     /* 20583 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 20586 */ // Label 285: @20586
     /* 20586 */ GIM_Try, /*On fail goto*//*Label 286*/ GIMT_Encode4(20615), // Rule ID 69 //
     /* 20591 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule67Enabled),
     /* 20594 */   // MIs[0] root
     /* 20594 */   // No operand predicates
     /* 20594 */   // MIs[0] binop
     /* 20594 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20598 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_AND),
     /* 20602 */   // MIs[1] x
     /* 20602 */   // No operand predicates
     /* 20602 */   // MIs[1] const
     /* 20602 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 20606 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 20610 */   // MIs[2] imm
     /* 20610 */   // No operand predicates
     /* 20610 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 20612 */   // Combiner Rule #67: narrow_binop_and
     /* 20612 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 20615 */ // Label 286: @20615
     /* 20615 */ GIM_Try, /*On fail goto*//*Label 287*/ GIMT_Encode4(20644), // Rule ID 68 //
     /* 20620 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule66Enabled),
     /* 20623 */   // MIs[0] root
     /* 20623 */   // No operand predicates
     /* 20623 */   // MIs[0] binop
     /* 20623 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20627 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_MUL),
     /* 20631 */   // MIs[1] x
     /* 20631 */   // No operand predicates
     /* 20631 */   // MIs[1] const
     /* 20631 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 20635 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 20639 */   // MIs[2] imm
     /* 20639 */   // No operand predicates
     /* 20639 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 20641 */   // Combiner Rule #66: narrow_binop_mul
     /* 20641 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 20644 */ // Label 287: @20644
     /* 20644 */ GIM_Try, /*On fail goto*//*Label 288*/ GIMT_Encode4(20673), // Rule ID 70 //
     /* 20649 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule68Enabled),
     /* 20652 */   // MIs[0] root
     /* 20652 */   // No operand predicates
     /* 20652 */   // MIs[0] binop
     /* 20652 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20656 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_OR),
     /* 20660 */   // MIs[1] x
     /* 20660 */   // No operand predicates
     /* 20660 */   // MIs[1] const
     /* 20660 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 20664 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 20668 */   // MIs[2] imm
     /* 20668 */   // No operand predicates
     /* 20668 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 20670 */   // Combiner Rule #68: narrow_binop_or
     /* 20670 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 20673 */ // Label 288: @20673
     /* 20673 */ GIM_Try, /*On fail goto*//*Label 289*/ GIMT_Encode4(20702), // Rule ID 67 //
     /* 20678 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule65Enabled),
     /* 20681 */   // MIs[0] root
     /* 20681 */   // No operand predicates
     /* 20681 */   // MIs[0] binop
     /* 20681 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20685 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /* 20689 */   // MIs[1] x
     /* 20689 */   // No operand predicates
     /* 20689 */   // MIs[1] const
     /* 20689 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 20693 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 20697 */   // MIs[2] imm
     /* 20697 */   // No operand predicates
     /* 20697 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 20699 */   // Combiner Rule #65: narrow_binop_sub
     /* 20699 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 20702 */ // Label 289: @20702
     /* 20702 */ GIM_Try, /*On fail goto*//*Label 290*/ GIMT_Encode4(20734), // Rule ID 389 //
     /* 20707 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule238Enabled),
     /* 20710 */   // MIs[0] dst
     /* 20710 */   // No operand predicates
     /* 20710 */   // MIs[0] min
     /* 20710 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20714 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_UMIN),
     /* 20718 */   // MIs[1] x
     /* 20718 */   // No operand predicates
     /* 20718 */   // MIs[1] y
     /* 20718 */   // No operand predicates
     /* 20718 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner13),
     /* 20722 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20724 */   // Combiner Rule #238: trunc_usatu
     /* 20724 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_TRUNC_USAT_U),
     /* 20727 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 20729 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 20733 */   GIR_EraseRootFromParent_Done,
     /* 20734 */ // Label 290: @20734
     /* 20734 */ GIM_Try, /*On fail goto*//*Label 291*/ GIMT_Encode4(20763), // Rule ID 71 //
     /* 20739 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule69Enabled),
     /* 20742 */   // MIs[0] root
     /* 20742 */   // No operand predicates
     /* 20742 */   // MIs[0] binop
     /* 20742 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20746 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_XOR),
     /* 20750 */   // MIs[1] x
     /* 20750 */   // No operand predicates
     /* 20750 */   // MIs[1] const
     /* 20750 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 20754 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 20758 */   // MIs[2] imm
     /* 20758 */   // No operand predicates
     /* 20758 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 20760 */   // Combiner Rule #69: narrow_binop_xor
     /* 20760 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 20763 */ // Label 291: @20763
     /* 20763 */ GIM_Try, /*On fail goto*//*Label 292*/ GIMT_Encode4(20784), // Rule ID 53 //
     /* 20768 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule51Enabled),
     /* 20771 */   // MIs[0] root
     /* 20771 */   // No operand predicates
     /* 20771 */   // MIs[0] ext
     /* 20771 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20775 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 20779 */   // MIs[1] src
     /* 20779 */   // No operand predicates
     /* 20779 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20781 */   // Combiner Rule #51: truncate_of_anyext
     /* 20781 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner20),
     /* 20784 */ // Label 292: @20784
     /* 20784 */ GIM_Try, /*On fail goto*//*Label 293*/ GIMT_Encode4(20808), // Rule ID 65 //
     /* 20789 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule63Enabled),
     /* 20792 */   // MIs[0] root
     /* 20792 */   // No operand predicates
     /* 20792 */   // MIs[0] bv
     /* 20792 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20796 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR),
     /* 20800 */   GIM_CheckNumOperandsGE, /*MI*/1, /*Expected*/2,
     /* 20803 */   // MIs[1] unused
     /* 20803 */   // No operand predicates
     /* 20803 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20805 */   // Combiner Rule #63: buildvector_of_truncate
     /* 20805 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner24),
     /* 20808 */ // Label 293: @20808
     /* 20808 */ GIM_Try, /*On fail goto*//*Label 294*/ GIMT_Encode4(20829), // Rule ID 52 //
     /* 20813 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule50Enabled),
     /* 20816 */   // MIs[0] root
     /* 20816 */   // No operand predicates
     /* 20816 */   // MIs[0] ext
     /* 20816 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20820 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 20824 */   // MIs[1] src
     /* 20824 */   // No operand predicates
     /* 20824 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20826 */   // Combiner Rule #50: truncate_of_sext
     /* 20826 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner20),
     /* 20829 */ // Label 294: @20829
     /* 20829 */ GIM_Try, /*On fail goto*//*Label 295*/ GIMT_Encode4(20850), // Rule ID 51 //
     /* 20834 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule49Enabled),
     /* 20837 */   // MIs[0] root
     /* 20837 */   // No operand predicates
     /* 20837 */   // MIs[0] ext
     /* 20837 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20841 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 20845 */   // MIs[1] src
     /* 20845 */   // No operand predicates
     /* 20845 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20847 */   // Combiner Rule #49: truncate_of_zext
     /* 20847 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner20),
     /* 20850 */ // Label 295: @20850
     /* 20850 */ GIM_Try, /*On fail goto*//*Label 296*/ GIMT_Encode4(20871), // Rule ID 93 //
     /* 20855 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 20858 */   // MIs[0] dst
     /* 20858 */   // No operand predicates
     /* 20858 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 20858 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20862 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 20866 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20868 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[0]]
     /* 20868 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 20871 */ // Label 296: @20871
     /* 20871 */ GIM_Try, /*On fail goto*//*Label 297*/ GIMT_Encode4(20892), // Rule ID 72 //
     /* 20876 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule70Enabled),
     /* 20879 */   // MIs[0] root
     /* 20879 */   // No operand predicates
     /* 20879 */   // MIs[0] int
     /* 20879 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20883 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 20887 */   // MIs[1] imm
     /* 20887 */   // No operand predicates
     /* 20887 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20889 */   // Combiner Rule #70: integer_of_truncate
     /* 20889 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner26),
     /* 20892 */ // Label 297: @20892
     /* 20892 */ GIM_Try, /*On fail goto*//*Label 298*/ GIMT_Encode4(20903), // Rule ID 387 //
     /* 20897 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule236Enabled),
     /* 20900 */   // MIs[0] dst
     /* 20900 */   // No operand predicates
     /* 20900 */   // MIs[0] src
     /* 20900 */   // No operand predicates
     /* 20900 */   // Combiner Rule #236: trunc_ssats
     /* 20900 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner152),
     /* 20903 */ // Label 298: @20903
     /* 20903 */ GIM_Try, /*On fail goto*//*Label 299*/ GIMT_Encode4(20914), // Rule ID 388 //
     /* 20908 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule237Enabled),
     /* 20911 */   // MIs[0] dst
     /* 20911 */   // No operand predicates
     /* 20911 */   // MIs[0] src
     /* 20911 */   // No operand predicates
     /* 20911 */   // Combiner Rule #237: trunc_ssatu
     /* 20911 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner153),
     /* 20914 */ // Label 299: @20914
     /* 20914 */ GIM_Reject,
     /* 20915 */ // Label 31: @20915
     /* 20915 */ GIM_Try, /*On fail goto*//*Label 300*/ GIMT_Encode4(20947), // Rule ID 390 //
     /* 20920 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule239Enabled),
     /* 20923 */   // MIs[0] dst
     /* 20923 */   // No operand predicates
     /* 20923 */   // MIs[0] src
     /* 20923 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20927 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FPTOUI),
     /* 20931 */   // MIs[1] x
     /* 20931 */   // No operand predicates
     /* 20931 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner14),
     /* 20935 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20937 */   // Combiner Rule #239: truncusatu_to_fptouisat
     /* 20937 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FPTOUI_SAT),
     /* 20940 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 20942 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 20946 */   GIR_EraseRootFromParent_Done,
     /* 20947 */ // Label 300: @20947
     /* 20947 */ GIM_Reject,
     /* 20948 */ // Label 32: @20948
     /* 20948 */ GIM_Try, /*On fail goto*//*Label 301*/ GIMT_Encode4(20959), // Rule ID 278 //
     /* 20953 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule187Enabled),
     /* 20956 */   // Combiner Rule #187: constant_fold_cast_op; wip_match_opcode 'G_SEXT'
     /* 20956 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner106),
     /* 20959 */ // Label 301: @20959
     /* 20959 */ GIM_Try, /*On fail goto*//*Label 302*/ GIMT_Encode4(20980), // Rule ID 57 //
     /* 20964 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule55Enabled),
     /* 20967 */   // MIs[0] root
     /* 20967 */   // No operand predicates
     /* 20967 */   // MIs[0] second
     /* 20967 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20971 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 20975 */   // MIs[1] src
     /* 20975 */   // No operand predicates
     /* 20975 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20977 */   // Combiner Rule #55: sext_of_anyext
     /* 20977 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 20980 */ // Label 302: @20980
     /* 20980 */ GIM_Try, /*On fail goto*//*Label 303*/ GIMT_Encode4(21001), // Rule ID 56 //
     /* 20985 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule54Enabled),
     /* 20988 */   // MIs[0] root
     /* 20988 */   // No operand predicates
     /* 20988 */   // MIs[0] second
     /* 20988 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 20992 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 20996 */   // MIs[1] src
     /* 20996 */   // No operand predicates
     /* 20996 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 20998 */   // Combiner Rule #54: sext_of_sext
     /* 20998 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 21001 */ // Label 303: @21001
     /* 21001 */ GIM_Try, /*On fail goto*//*Label 304*/ GIMT_Encode4(21022), // Rule ID 366 //
     /* 21006 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule217Enabled),
     /* 21009 */   // MIs[0] root
     /* 21009 */   // No operand predicates
     /* 21009 */   // MIs[0] src
     /* 21009 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 21013 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_TRUNC),
     /* 21017 */   // MIs[1] x
     /* 21017 */   // No operand predicates
     /* 21017 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 21019 */   // Combiner Rule #217: sext_trunc
     /* 21019 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner133),
     /* 21022 */ // Label 304: @21022
     /* 21022 */ GIM_Reject,
     /* 21023 */ // Label 33: @21023
     /* 21023 */ GIM_Try, /*On fail goto*//*Label 305*/ GIMT_Encode4(21034), // Rule ID 170 //
     /* 21028 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule126Enabled),
     /* 21031 */   // Combiner Rule #126: sext_inreg_of_load; wip_match_opcode 'G_SEXT_INREG'
     /* 21031 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner65),
     /* 21034 */ // Label 305: @21034
     /* 21034 */ GIM_Try, /*On fail goto*//*Label 306*/ GIMT_Encode4(21045), // Rule ID 178 //
     /* 21039 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule134Enabled),
     /* 21042 */   // Combiner Rule #134: redundant_sext_inreg; wip_match_opcode 'G_SEXT_INREG'
     /* 21042 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner72),
     /* 21045 */ // Label 306: @21045
     /* 21045 */ GIM_Try, /*On fail goto*//*Label 307*/ GIMT_Encode4(21056), // Rule ID 247 //
     /* 21050 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule180Enabled),
     /* 21053 */   // Combiner Rule #180: bitfield_extract_from_sext_inreg; wip_match_opcode 'G_SEXT_INREG'
     /* 21053 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner99),
     /* 21056 */ // Label 307: @21056
     /* 21056 */ GIM_Try, /*On fail goto*//*Label 308*/ GIMT_Encode4(21067), // Rule ID 414 //
     /* 21061 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule255Enabled),
     /* 21064 */   // Combiner Rule #255: sign_extension_in_reg; wip_match_opcode 'G_SEXT_INREG'
     /* 21064 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner166),
     /* 21067 */ // Label 308: @21067
     /* 21067 */ GIM_Try, /*On fail goto*//*Label 309*/ GIMT_Encode4(21088), // Rule ID 61 //
     /* 21072 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule59Enabled),
     /* 21075 */   // MIs[0] dst
     /* 21075 */   // No operand predicates
     /* 21075 */   // MIs[0] x
     /* 21075 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 21079 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT_INREG),
     /* 21083 */   // MIs[1] src
     /* 21083 */   // No operand predicates
     /* 21083 */   // MIs[1] a
     /* 21083 */   // No operand predicates
     /* 21083 */   // MIs[0] b
     /* 21083 */   // No operand predicates
     /* 21083 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 21085 */   // Combiner Rule #59: sext_inreg_of_sext_inreg
     /* 21085 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner22),
     /* 21088 */ // Label 309: @21088
     /* 21088 */ GIM_Try, /*On fail goto*//*Label 310*/ GIMT_Encode4(21099), // Rule ID 182 //
     /* 21093 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule138Enabled),
     /* 21096 */   // MIs[0] dst
     /* 21096 */   // No operand predicates
     /* 21096 */   // MIs[0] src
     /* 21096 */   // No operand predicates
     /* 21096 */   // MIs[0] imm
     /* 21096 */   // No operand predicates
     /* 21096 */   // Combiner Rule #138: sext_inreg_to_zext_inreg
     /* 21096 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner76),
     /* 21099 */ // Label 310: @21099
     /* 21099 */ GIM_Reject,
     /* 21100 */ // Label 34: @21100
     /* 21100 */ GIM_Try, /*On fail goto*//*Label 311*/ GIMT_Encode4(21111), // Rule ID 181 //
     /* 21105 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule137Enabled),
     /* 21108 */   // Combiner Rule #137: zext_trunc_fold; wip_match_opcode 'G_ZEXT'
     /* 21108 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner75),
     /* 21111 */ // Label 311: @21111
     /* 21111 */ GIM_Try, /*On fail goto*//*Label 312*/ GIMT_Encode4(21122), // Rule ID 277 //
     /* 21116 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule187Enabled),
     /* 21119 */   // Combiner Rule #187: constant_fold_cast_op; wip_match_opcode 'G_ZEXT'
     /* 21119 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner106),
     /* 21122 */ // Label 312: @21122
     /* 21122 */ GIM_Try, /*On fail goto*//*Label 313*/ GIMT_Encode4(21143), // Rule ID 62 //
     /* 21127 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule60Enabled),
     /* 21130 */   // MIs[0] root
     /* 21130 */   // No operand predicates
     /* 21130 */   // MIs[0] select
     /* 21130 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 21134 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SELECT),
     /* 21138 */   // MIs[1] cond
     /* 21138 */   // No operand predicates
     /* 21138 */   // MIs[1] true
     /* 21138 */   // No operand predicates
     /* 21138 */   // MIs[1] false
     /* 21138 */   // No operand predicates
     /* 21138 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 21140 */   // Combiner Rule #60: select_of_zext
     /* 21140 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 21143 */ // Label 313: @21143
     /* 21143 */ GIM_Try, /*On fail goto*//*Label 314*/ GIMT_Encode4(21164), // Rule ID 55 //
     /* 21148 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule53Enabled),
     /* 21151 */   // MIs[0] root
     /* 21151 */   // No operand predicates
     /* 21151 */   // MIs[0] second
     /* 21151 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 21155 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 21159 */   // MIs[1] src
     /* 21159 */   // No operand predicates
     /* 21159 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 21161 */   // Combiner Rule #53: zext_of_anyext
     /* 21161 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 21164 */ // Label 314: @21164
     /* 21164 */ GIM_Try, /*On fail goto*//*Label 315*/ GIMT_Encode4(21191), // Rule ID 367 //
     /* 21169 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule218Enabled),
     /* 21172 */   // MIs[0] root
     /* 21172 */   // No operand predicates
     /* 21172 */   // MIs[0] src
     /* 21172 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 21176 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_TRUNC),
     /* 21180 */   GIM_MIFlags, /*MI*/1, GIMT_Encode4(MachineInstr::NoUWrap),
     /* 21186 */   // MIs[1] x
     /* 21186 */   // No operand predicates
     /* 21186 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 21188 */   // Combiner Rule #218: zext_trunc
     /* 21188 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner134),
     /* 21191 */ // Label 315: @21191
     /* 21191 */ GIM_Try, /*On fail goto*//*Label 316*/ GIMT_Encode4(21212), // Rule ID 54 //
     /* 21196 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule52Enabled),
     /* 21199 */   // MIs[0] root
     /* 21199 */   // No operand predicates
     /* 21199 */   // MIs[0] second
     /* 21199 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 21203 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 21207 */   // MIs[1] src
     /* 21207 */   // No operand predicates
     /* 21207 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 21209 */   // Combiner Rule #52: zext_of_zext
     /* 21209 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 21212 */ // Label 316: @21212
     /* 21212 */ GIM_Try, /*On fail goto*//*Label 317*/ GIMT_Encode4(21229), // Rule ID 368 //
     /* 21217 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule219Enabled),
     /* 21220 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NonNeg),
     /* 21226 */   // MIs[0] root
     /* 21226 */   // No operand predicates
     /* 21226 */   // MIs[0] x
     /* 21226 */   // No operand predicates
     /* 21226 */   // Combiner Rule #219: nneg_zext
     /* 21226 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner135),
     /* 21229 */ // Label 317: @21229
     /* 21229 */ GIM_Reject,
     /* 21230 */ // Label 35: @21230
     /* 21230 */ GIM_Try, /*On fail goto*//*Label 318*/ GIMT_Encode4(21241), // Rule ID 86 //
     /* 21235 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule80Enabled),
     /* 21238 */   // Combiner Rule #80: binop_left_undef_to_zero; wip_match_opcode 'G_SHL'
     /* 21238 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner36),
     /* 21241 */ // Label 318: @21241
     /* 21241 */ GIM_Try, /*On fail goto*//*Label 319*/ GIMT_Encode4(21252), // Rule ID 89 //
     /* 21246 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule81Enabled),
     /* 21249 */   // Combiner Rule #81: binop_right_undef_to_undef; wip_match_opcode 'G_SHL'
     /* 21249 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner37),
     /* 21252 */ // Label 319: @21252
     /* 21252 */ GIM_Try, /*On fail goto*//*Label 320*/ GIMT_Encode4(21263), // Rule ID 218 //
     /* 21257 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 21260 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_SHL'
     /* 21260 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 21263 */ // Label 320: @21263
     /* 21263 */ GIM_Try, /*On fail goto*//*Label 321*/ GIMT_Encode4(21274), // Rule ID 223 //
     /* 21268 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 21271 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_SHL'
     /* 21271 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 21274 */ // Label 321: @21274
     /* 21274 */ GIM_Try, /*On fail goto*//*Label 322*/ GIMT_Encode4(21285), // Rule ID 246 //
     /* 21279 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule179Enabled),
     /* 21282 */   // Combiner Rule #179: commute_shift; wip_match_opcode 'G_SHL'
     /* 21282 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner98),
     /* 21285 */ // Label 322: @21285
     /* 21285 */ GIM_Try, /*On fail goto*//*Label 323*/ GIMT_Encode4(21296), // Rule ID 260 //
     /* 21290 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 21293 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SHL'
     /* 21293 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 21296 */ // Label 323: @21296
     /* 21296 */ GIM_Try, /*On fail goto*//*Label 324*/ GIMT_Encode4(21307), // Rule ID 309 //
     /* 21301 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 21304 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SHL'
     /* 21304 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 21307 */ // Label 324: @21307
     /* 21307 */ GIM_Try, /*On fail goto*//*Label 325*/ GIMT_Encode4(21342), // Rule ID 47 //
     /* 21312 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule45Enabled),
     /* 21315 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::NoSWrap),
     /* 21321 */   // MIs[0] root
     /* 21321 */   // No operand predicates
     /* 21321 */   // MIs[0] left
     /* 21321 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 21325 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_VSCALE),
     /* 21329 */   // MIs[1] imm
     /* 21329 */   // No operand predicates
     /* 21329 */   // MIs[0] x
     /* 21329 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 21333 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 21337 */   // MIs[2] imm1
     /* 21337 */   // No operand predicates
     /* 21337 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 21339 */   // Combiner Rule #45: shl_of_vscale
     /* 21339 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner17),
     /* 21342 */ // Label 325: @21342
     /* 21342 */ GIM_Try, /*On fail goto*//*Label 326*/ GIMT_Encode4(21382), // Rule ID 124 //
     /* 21347 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 21350 */   // MIs[0] dst
     /* 21350 */   // No operand predicates
     /* 21350 */   // MIs[0] zero
     /* 21350 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 21354 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 21358 */   // MIs[1] Operand 1
     /* 21358 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 21369 */   // MIs[0] rhs
     /* 21369 */   // No operand predicates
     /* 21369 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21374 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 21376 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[0]]
     /* 21376 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21381 */   GIR_EraseRootFromParent_Done,
     /* 21382 */ // Label 326: @21382
     /* 21382 */ GIM_Try, /*On fail goto*//*Label 327*/ GIMT_Encode4(21405), // Rule ID 114 //
     /* 21387 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 21390 */   // MIs[0] dst
     /* 21390 */   // No operand predicates
     /* 21390 */   // MIs[0] lhs
     /* 21390 */   // No operand predicates
     /* 21390 */   // MIs[0] Operand 2
     /* 21390 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 21394 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21399 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[4]]
     /* 21399 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21404 */   GIR_EraseRootFromParent_Done,
     /* 21405 */ // Label 327: @21405
     /* 21405 */ GIM_Try, /*On fail goto*//*Label 328*/ GIMT_Encode4(21416), // Rule ID 155 //
     /* 21410 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule113Enabled),
     /* 21413 */   // MIs[0] root
     /* 21413 */   // No operand predicates
     /* 21413 */   // MIs[0] mi.shifted
     /* 21413 */   // No operand predicates
     /* 21413 */   // MIs[0] mi.amt
     /* 21413 */   // No operand predicates
     /* 21413 */   // Combiner Rule #113: shifts_too_big @ [mi[0]]
     /* 21413 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner55),
     /* 21416 */ // Label 328: @21416
     /* 21416 */ GIM_Try, /*On fail goto*//*Label 329*/ GIMT_Encode4(21427), // Rule ID 171 //
     /* 21421 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule127Enabled),
     /* 21424 */   // MIs[0] dst
     /* 21424 */   // No operand predicates
     /* 21424 */   // MIs[0] src0
     /* 21424 */   // No operand predicates
     /* 21424 */   // MIs[0] src1
     /* 21424 */   // No operand predicates
     /* 21424 */   // Combiner Rule #127: reduce_shl_of_extend
     /* 21424 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner66),
     /* 21427 */ // Label 329: @21427
     /* 21427 */ GIM_Reject,
     /* 21428 */ // Label 36: @21428
     /* 21428 */ GIM_Try, /*On fail goto*//*Label 330*/ GIMT_Encode4(21439), // Rule ID 91 //
     /* 21433 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule81Enabled),
     /* 21436 */   // Combiner Rule #81: binop_right_undef_to_undef; wip_match_opcode 'G_LSHR'
     /* 21436 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner37),
     /* 21439 */ // Label 330: @21439
     /* 21439 */ GIM_Try, /*On fail goto*//*Label 331*/ GIMT_Encode4(21450), // Rule ID 220 //
     /* 21444 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 21447 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_LSHR'
     /* 21447 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 21450 */ // Label 331: @21450
     /* 21450 */ GIM_Try, /*On fail goto*//*Label 332*/ GIMT_Encode4(21461), // Rule ID 225 //
     /* 21455 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 21458 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_LSHR'
     /* 21458 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 21461 */ // Label 332: @21461
     /* 21461 */ GIM_Try, /*On fail goto*//*Label 333*/ GIMT_Encode4(21472), // Rule ID 250 //
     /* 21466 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule182Enabled),
     /* 21469 */   // Combiner Rule #182: bitfield_extract_from_shr; wip_match_opcode 'G_LSHR'
     /* 21469 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner101),
     /* 21472 */ // Label 333: @21472
     /* 21472 */ GIM_Try, /*On fail goto*//*Label 334*/ GIMT_Encode4(21483), // Rule ID 252 //
     /* 21477 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule183Enabled),
     /* 21480 */   // Combiner Rule #183: bitfield_extract_from_shr_and; wip_match_opcode 'G_LSHR'
     /* 21480 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner102),
     /* 21483 */ // Label 334: @21483
     /* 21483 */ GIM_Try, /*On fail goto*//*Label 335*/ GIMT_Encode4(21494), // Rule ID 257 //
     /* 21488 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 21491 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_LSHR'
     /* 21491 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 21494 */ // Label 335: @21494
     /* 21494 */ GIM_Try, /*On fail goto*//*Label 336*/ GIMT_Encode4(21505), // Rule ID 307 //
     /* 21499 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 21502 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_LSHR'
     /* 21502 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 21505 */ // Label 336: @21505
     /* 21505 */ GIM_Try, /*On fail goto*//*Label 337*/ GIMT_Encode4(21534), // Rule ID 391 //
     /* 21510 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule240Enabled),
     /* 21513 */   // MIs[0] dst
     /* 21513 */   // No operand predicates
     /* 21513 */   // MIs[0] d2
     /* 21513 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 21517 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_TRUNC),
     /* 21521 */   // MIs[1] d1
     /* 21521 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 21525 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 21529 */   // MIs[2] x
     /* 21529 */   // No operand predicates
     /* 21529 */   // MIs[2] y
     /* 21529 */   // No operand predicates
     /* 21529 */   // MIs[0] z
     /* 21529 */   // No operand predicates
     /* 21529 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 21531 */   // Combiner Rule #240: lshr_of_trunc_of_lshr
     /* 21531 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner154),
     /* 21534 */ // Label 337: @21534
     /* 21534 */ GIM_Try, /*On fail goto*//*Label 338*/ GIMT_Encode4(21574), // Rule ID 125 //
     /* 21539 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 21542 */   // MIs[0] dst
     /* 21542 */   // No operand predicates
     /* 21542 */   // MIs[0] zero
     /* 21542 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 21546 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 21550 */   // MIs[1] Operand 1
     /* 21550 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 21561 */   // MIs[0] rhs
     /* 21561 */   // No operand predicates
     /* 21561 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21566 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 21568 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[1]]
     /* 21568 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21573 */   GIR_EraseRootFromParent_Done,
     /* 21574 */ // Label 338: @21574
     /* 21574 */ GIM_Try, /*On fail goto*//*Label 339*/ GIMT_Encode4(21597), // Rule ID 116 //
     /* 21579 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 21582 */   // MIs[0] dst
     /* 21582 */   // No operand predicates
     /* 21582 */   // MIs[0] lhs
     /* 21582 */   // No operand predicates
     /* 21582 */   // MIs[0] Operand 2
     /* 21582 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 21586 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21591 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[6]]
     /* 21591 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21596 */   GIR_EraseRootFromParent_Done,
     /* 21597 */ // Label 339: @21597
     /* 21597 */ GIM_Try, /*On fail goto*//*Label 340*/ GIMT_Encode4(21608), // Rule ID 157 //
     /* 21602 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule113Enabled),
     /* 21605 */   // MIs[0] root
     /* 21605 */   // No operand predicates
     /* 21605 */   // MIs[0] mi.shifted
     /* 21605 */   // No operand predicates
     /* 21605 */   // MIs[0] mi.amt
     /* 21605 */   // No operand predicates
     /* 21605 */   // Combiner Rule #113: shifts_too_big @ [mi[2]]
     /* 21605 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner55),
     /* 21608 */ // Label 340: @21608
     /* 21608 */ GIM_Reject,
     /* 21609 */ // Label 37: @21609
     /* 21609 */ GIM_Try, /*On fail goto*//*Label 341*/ GIMT_Encode4(21620), // Rule ID 90 //
     /* 21614 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule81Enabled),
     /* 21617 */   // Combiner Rule #81: binop_right_undef_to_undef; wip_match_opcode 'G_ASHR'
     /* 21617 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner37),
     /* 21620 */ // Label 341: @21620
     /* 21620 */ GIM_Try, /*On fail goto*//*Label 342*/ GIMT_Encode4(21631), // Rule ID 168 //
     /* 21625 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule124Enabled),
     /* 21628 */   // Combiner Rule #124: shl_ashr_to_sext_inreg; wip_match_opcode 'G_ASHR'
     /* 21628 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner64),
     /* 21631 */ // Label 342: @21631
     /* 21631 */ GIM_Try, /*On fail goto*//*Label 343*/ GIMT_Encode4(21642), // Rule ID 219 //
     /* 21636 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 21639 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_ASHR'
     /* 21639 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 21642 */ // Label 343: @21642
     /* 21642 */ GIM_Try, /*On fail goto*//*Label 344*/ GIMT_Encode4(21653), // Rule ID 224 //
     /* 21647 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 21650 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_ASHR'
     /* 21650 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 21653 */ // Label 344: @21653
     /* 21653 */ GIM_Try, /*On fail goto*//*Label 345*/ GIMT_Encode4(21664), // Rule ID 249 //
     /* 21658 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule182Enabled),
     /* 21661 */   // Combiner Rule #182: bitfield_extract_from_shr; wip_match_opcode 'G_ASHR'
     /* 21661 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner101),
     /* 21664 */ // Label 345: @21664
     /* 21664 */ GIM_Try, /*On fail goto*//*Label 346*/ GIMT_Encode4(21675), // Rule ID 251 //
     /* 21669 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule183Enabled),
     /* 21672 */   // Combiner Rule #183: bitfield_extract_from_shr_and; wip_match_opcode 'G_ASHR'
     /* 21672 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner102),
     /* 21675 */ // Label 346: @21675
     /* 21675 */ GIM_Try, /*On fail goto*//*Label 347*/ GIMT_Encode4(21686), // Rule ID 256 //
     /* 21680 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 21683 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_ASHR'
     /* 21683 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 21686 */ // Label 347: @21686
     /* 21686 */ GIM_Try, /*On fail goto*//*Label 348*/ GIMT_Encode4(21697), // Rule ID 308 //
     /* 21691 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 21694 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_ASHR'
     /* 21694 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 21697 */ // Label 348: @21697
     /* 21697 */ GIM_Try, /*On fail goto*//*Label 349*/ GIMT_Encode4(21737), // Rule ID 126 //
     /* 21702 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 21705 */   // MIs[0] dst
     /* 21705 */   // No operand predicates
     /* 21705 */   // MIs[0] zero
     /* 21705 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 21709 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 21713 */   // MIs[1] Operand 1
     /* 21713 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 21724 */   // MIs[0] rhs
     /* 21724 */   // No operand predicates
     /* 21724 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21729 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 21731 */   // Combiner Rule #93: binop_left_to_zero @ [__binop_left_to_zero_match_0[2]]
     /* 21731 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21736 */   GIR_EraseRootFromParent_Done,
     /* 21737 */ // Label 349: @21737
     /* 21737 */ GIM_Try, /*On fail goto*//*Label 350*/ GIMT_Encode4(21760), // Rule ID 115 //
     /* 21742 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 21745 */   // MIs[0] dst
     /* 21745 */   // No operand predicates
     /* 21745 */   // MIs[0] lhs
     /* 21745 */   // No operand predicates
     /* 21745 */   // MIs[0] Operand 2
     /* 21745 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 21749 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21754 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[5]]
     /* 21754 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21759 */   GIR_EraseRootFromParent_Done,
     /* 21760 */ // Label 350: @21760
     /* 21760 */ GIM_Try, /*On fail goto*//*Label 351*/ GIMT_Encode4(21771), // Rule ID 156 //
     /* 21765 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule113Enabled),
     /* 21768 */   // MIs[0] root
     /* 21768 */   // No operand predicates
     /* 21768 */   // MIs[0] mi.shifted
     /* 21768 */   // No operand predicates
     /* 21768 */   // MIs[0] mi.amt
     /* 21768 */   // No operand predicates
     /* 21768 */   // Combiner Rule #113: shifts_too_big @ [mi[1]]
     /* 21768 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner55),
     /* 21771 */ // Label 351: @21771
     /* 21771 */ GIM_Reject,
     /* 21772 */ // Label 38: @21772
     /* 21772 */ GIM_Try, /*On fail goto*//*Label 352*/ GIMT_Encode4(21783), // Rule ID 234 //
     /* 21777 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule171Enabled),
     /* 21780 */   // Combiner Rule #171: funnel_shift_to_rotate; wip_match_opcode 'G_FSHL'
     /* 21780 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner96),
     /* 21783 */ // Label 352: @21783
     /* 21783 */ GIM_Try, /*On fail goto*//*Label 353*/ GIMT_Encode4(21794), // Rule ID 238 //
     /* 21788 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule174Enabled),
     /* 21791 */   // Combiner Rule #174: funnel_shift_overshift; wip_match_opcode 'G_FSHL'
     /* 21791 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner97),
     /* 21794 */ // Label 353: @21794
     /* 21794 */ GIM_Try, /*On fail goto*//*Label 354*/ GIMT_Encode4(21814), // Rule ID 237 //
     /* 21799 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule173Enabled),
     /* 21802 */   // MIs[0] x
     /* 21802 */   // No operand predicates
     /* 21802 */   // MIs[0] y
     /* 21802 */   // No operand predicates
     /* 21802 */   // MIs[0] z
     /* 21802 */   // No operand predicates
     /* 21802 */   // MIs[0] Operand 3
     /* 21802 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/3, 0,
     /* 21806 */   // Combiner Rule #173: funnel_shift_left_zero
     /* 21806 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 21809 */   GIR_RootToRootCopy, /*OpIdx*/0, // x
     /* 21811 */   GIR_RootToRootCopy, /*OpIdx*/1, // y
     /* 21813 */   GIR_EraseRootFromParent_Done,
     /* 21814 */ // Label 354: @21814
     /* 21814 */ GIM_Reject,
     /* 21815 */ // Label 39: @21815
     /* 21815 */ GIM_Try, /*On fail goto*//*Label 355*/ GIMT_Encode4(21826), // Rule ID 235 //
     /* 21820 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule171Enabled),
     /* 21823 */   // Combiner Rule #171: funnel_shift_to_rotate; wip_match_opcode 'G_FSHR'
     /* 21823 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner96),
     /* 21826 */ // Label 355: @21826
     /* 21826 */ GIM_Try, /*On fail goto*//*Label 356*/ GIMT_Encode4(21837), // Rule ID 239 //
     /* 21831 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule174Enabled),
     /* 21834 */   // Combiner Rule #174: funnel_shift_overshift; wip_match_opcode 'G_FSHR'
     /* 21834 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner97),
     /* 21837 */ // Label 356: @21837
     /* 21837 */ GIM_Try, /*On fail goto*//*Label 357*/ GIMT_Encode4(21857), // Rule ID 236 //
     /* 21842 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule172Enabled),
     /* 21845 */   // MIs[0] x
     /* 21845 */   // No operand predicates
     /* 21845 */   // MIs[0] y
     /* 21845 */   // No operand predicates
     /* 21845 */   // MIs[0] z
     /* 21845 */   // No operand predicates
     /* 21845 */   // MIs[0] Operand 3
     /* 21845 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/3, 0,
     /* 21849 */   // Combiner Rule #172: funnel_shift_right_zero
     /* 21849 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 21852 */   GIR_RootToRootCopy, /*OpIdx*/0, // x
     /* 21854 */   GIR_RootToRootCopy, /*OpIdx*/2, // z
     /* 21856 */   GIR_EraseRootFromParent_Done,
     /* 21857 */ // Label 357: @21857
     /* 21857 */ GIM_Reject,
     /* 21858 */ // Label 40: @21858
     /* 21858 */ GIM_Try, /*On fail goto*//*Label 358*/ GIMT_Encode4(21881), // Rule ID 119 //
     /* 21863 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 21866 */   // MIs[0] dst
     /* 21866 */   // No operand predicates
     /* 21866 */   // MIs[0] lhs
     /* 21866 */   // No operand predicates
     /* 21866 */   // MIs[0] Operand 2
     /* 21866 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 21870 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21875 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[9]]
     /* 21875 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21880 */   GIR_EraseRootFromParent_Done,
     /* 21881 */ // Label 358: @21881
     /* 21881 */ GIM_Reject,
     /* 21882 */ // Label 41: @21882
     /* 21882 */ GIM_Try, /*On fail goto*//*Label 359*/ GIMT_Encode4(21905), // Rule ID 118 //
     /* 21887 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 21890 */   // MIs[0] dst
     /* 21890 */   // No operand predicates
     /* 21890 */   // MIs[0] lhs
     /* 21890 */   // No operand predicates
     /* 21890 */   // MIs[0] Operand 2
     /* 21890 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 21894 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21899 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[8]]
     /* 21899 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 21904 */   GIR_EraseRootFromParent_Done,
     /* 21905 */ // Label 359: @21905
     /* 21905 */ GIM_Reject,
     /* 21906 */ // Label 42: @21906
     /* 21906 */ GIM_Try, /*On fail goto*//*Label 360*/ GIMT_Encode4(21917), // Rule ID 163 //
     /* 21911 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule119Enabled),
     /* 21914 */   // Combiner Rule #119: icmp_to_true_false_known_bits; wip_match_opcode 'G_ICMP'
     /* 21914 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner61),
     /* 21917 */ // Label 360: @21917
     /* 21917 */ GIM_Try, /*On fail goto*//*Label 361*/ GIMT_Encode4(21928), // Rule ID 164 //
     /* 21922 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule120Enabled),
     /* 21925 */   // Combiner Rule #120: icmp_to_lhs_known_bits; wip_match_opcode 'G_ICMP'
     /* 21925 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner62),
     /* 21928 */ // Label 361: @21928
     /* 21928 */ GIM_Try, /*On fail goto*//*Label 362*/ GIMT_Encode4(21939), // Rule ID 167 //
     /* 21933 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule123Enabled),
     /* 21936 */   // Combiner Rule #123: redundant_binop_in_equality; wip_match_opcode 'G_ICMP'
     /* 21936 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner63),
     /* 21939 */ // Label 362: @21939
     /* 21939 */ GIM_Try, /*On fail goto*//*Label 363*/ GIMT_Encode4(21950), // Rule ID 161 //
     /* 21944 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule117Enabled),
     /* 21947 */   // MIs[0] root
     /* 21947 */   // No operand predicates
     /* 21947 */   // MIs[0] pred
     /* 21947 */   // No operand predicates
     /* 21947 */   // MIs[0] lhs
     /* 21947 */   // No operand predicates
     /* 21947 */   // MIs[0] rhs
     /* 21947 */   // No operand predicates
     /* 21947 */   // Combiner Rule #117: canonicalize_icmp
     /* 21947 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner59),
     /* 21950 */ // Label 363: @21950
     /* 21950 */ GIM_Reject,
     /* 21951 */ // Label 43: @21951
     /* 21951 */ GIM_Try, /*On fail goto*//*Label 364*/ GIMT_Encode4(21962), // Rule ID 162 //
     /* 21956 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule118Enabled),
     /* 21959 */   // MIs[0] root
     /* 21959 */   // No operand predicates
     /* 21959 */   // MIs[0] pred
     /* 21959 */   // No operand predicates
     /* 21959 */   // MIs[0] lhs
     /* 21959 */   // No operand predicates
     /* 21959 */   // MIs[0] rhs
     /* 21959 */   // No operand predicates
     /* 21959 */   // Combiner Rule #118: canonicalize_fcmp
     /* 21959 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner60),
     /* 21962 */ // Label 364: @21962
     /* 21962 */ GIM_Reject,
     /* 21963 */ // Label 44: @21963
     /* 21963 */ GIM_Try, /*On fail goto*//*Label 365*/ GIMT_Encode4(21974), // Rule ID 109 //
     /* 21968 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule89Enabled),
     /* 21971 */   // Combiner Rule #89: select_same_val; wip_match_opcode 'G_SELECT'
     /* 21971 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner44),
     /* 21974 */ // Label 365: @21974
     /* 21974 */ GIM_Try, /*On fail goto*//*Label 366*/ GIMT_Encode4(21985), // Rule ID 174 //
     /* 21979 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule130Enabled),
     /* 21982 */   // Combiner Rule #130: select_constant_cmp; wip_match_opcode 'G_SELECT'
     /* 21982 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner68),
     /* 21985 */ // Label 366: @21985
     /* 21985 */ GIM_Try, /*On fail goto*//*Label 367*/ GIMT_Encode4(21996), // Rule ID 176 //
     /* 21990 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule132Enabled),
     /* 21993 */   // Combiner Rule #132: match_selects; wip_match_opcode 'G_SELECT'
     /* 21993 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner70),
     /* 21996 */ // Label 367: @21996
     /* 21996 */ GIM_Try, /*On fail goto*//*Label 368*/ GIMT_Encode4(22007), // Rule ID 331 //
     /* 22001 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule209Enabled),
     /* 22004 */   // Combiner Rule #209: select_to_minmax; wip_match_opcode 'G_SELECT'
     /* 22004 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner125),
     /* 22007 */ // Label 368: @22007
     /* 22007 */ GIM_Try, /*On fail goto*//*Label 369*/ GIMT_Encode4(22034), // Rule ID 400 //
     /* 22012 */   GIM_CheckFeatures, GIMT_Encode2(GIFBS_HasFminFmaxLegacy),
     /* 22015 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule246Enabled),
     /* 22018 */   GIM_RootCheckType, /*Op*/0, /*Type*/GILLT_s32,
     /* 22021 */   // MIs[0] cond
     /* 22021 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 22025 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCMP),
     /* 22029 */   // MIs[1] pred
     /* 22029 */   // No operand predicates
     /* 22029 */   // MIs[1] lhs
     /* 22029 */   // No operand predicates
     /* 22029 */   // MIs[1] rhs
     /* 22029 */   // No operand predicates
     /* 22029 */   // MIs[0] true
     /* 22029 */   // No operand predicates
     /* 22029 */   // MIs[0] false
     /* 22029 */   // No operand predicates
     /* 22029 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 22031 */   // Combiner Rule #246: fcmp_select_to_fmin_fmax_legacy
     /* 22031 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner157),
     /* 22034 */ // Label 369: @22034
     /* 22034 */ GIM_Try, /*On fail goto*//*Label 370*/ GIMT_Encode4(22055), // Rule ID 175 //
     /* 22039 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule131Enabled),
     /* 22042 */   // MIs[0] root
     /* 22042 */   // No operand predicates
     /* 22042 */   // MIs[0] tst
     /* 22042 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 22046 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 22050 */   // MIs[1] tst1
     /* 22050 */   // No operand predicates
     /* 22050 */   // MIs[1] a
     /* 22050 */   // No operand predicates
     /* 22050 */   // MIs[1] b
     /* 22050 */   // No operand predicates
     /* 22050 */   // MIs[0] x
     /* 22050 */   // No operand predicates
     /* 22050 */   // MIs[0] y
     /* 22050 */   // No operand predicates
     /* 22050 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 22052 */   // Combiner Rule #131: select_to_iminmax
     /* 22052 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 22055 */ // Label 370: @22055
     /* 22055 */ GIM_Try, /*On fail goto*//*Label 371*/ GIMT_Encode4(22084), // Rule ID 173 //
     /* 22060 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule129Enabled),
     /* 22063 */   // MIs[0] dst
     /* 22063 */   // No operand predicates
     /* 22063 */   // MIs[0] undef
     /* 22063 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 22067 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 22071 */   // MIs[0] x
     /* 22071 */   // No operand predicates
     /* 22071 */   // MIs[0] y
     /* 22071 */   // No operand predicates
     /* 22071 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/3,
     /* 22076 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 22078 */   // Combiner Rule #129: select_undef_cmp
     /* 22078 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/3,
     /* 22083 */   GIR_EraseRootFromParent_Done,
     /* 22084 */ // Label 371: @22084
     /* 22084 */ GIM_Reject,
     /* 22085 */ // Label 45: @22085
     /* 22085 */ GIM_Try, /*On fail goto*//*Label 372*/ GIMT_Encode4(22096), // Rule ID 342 //
     /* 22090 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 22093 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UADDO'
     /* 22093 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 22096 */ // Label 372: @22096
     /* 22096 */ GIM_Try, /*On fail goto*//*Label 373*/ GIMT_Encode4(22107), // Rule ID 384 //
     /* 22101 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule234Enabled),
     /* 22104 */   // Combiner Rule #234: match_addos; wip_match_opcode 'G_UADDO'
     /* 22104 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner150),
     /* 22107 */ // Label 373: @22107
     /* 22107 */ GIM_Reject,
     /* 22108 */ // Label 46: @22108
     /* 22108 */ GIM_Try, /*On fail goto*//*Label 374*/ GIMT_Encode4(22119), // Rule ID 207 //
     /* 22113 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 22116 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_UADDE'
     /* 22116 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 22119 */ // Label 374: @22119
     /* 22119 */ GIM_Reject,
     /* 22120 */ // Label 47: @22120
     /* 22120 */ GIM_Try, /*On fail goto*//*Label 375*/ GIMT_Encode4(22131), // Rule ID 386 //
     /* 22125 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule235Enabled),
     /* 22128 */   // Combiner Rule #235: match_subo_no_overflow; wip_match_opcode 'G_USUBO'
     /* 22128 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner151),
     /* 22131 */ // Label 375: @22131
     /* 22131 */ GIM_Reject,
     /* 22132 */ // Label 48: @22132
     /* 22132 */ GIM_Try, /*On fail goto*//*Label 376*/ GIMT_Encode4(22143), // Rule ID 209 //
     /* 22137 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 22140 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_USUBE'
     /* 22140 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 22143 */ // Label 376: @22143
     /* 22143 */ GIM_Reject,
     /* 22144 */ // Label 49: @22144
     /* 22144 */ GIM_Try, /*On fail goto*//*Label 377*/ GIMT_Encode4(22155), // Rule ID 343 //
     /* 22149 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 22152 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SADDO'
     /* 22152 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 22155 */ // Label 377: @22155
     /* 22155 */ GIM_Try, /*On fail goto*//*Label 378*/ GIMT_Encode4(22166), // Rule ID 383 //
     /* 22160 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule234Enabled),
     /* 22163 */   // Combiner Rule #234: match_addos; wip_match_opcode 'G_SADDO'
     /* 22163 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner150),
     /* 22166 */ // Label 378: @22166
     /* 22166 */ GIM_Reject,
     /* 22167 */ // Label 50: @22167
     /* 22167 */ GIM_Try, /*On fail goto*//*Label 379*/ GIMT_Encode4(22178), // Rule ID 208 //
     /* 22172 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 22175 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_SADDE'
     /* 22175 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 22178 */ // Label 379: @22178
     /* 22178 */ GIM_Reject,
     /* 22179 */ // Label 51: @22179
     /* 22179 */ GIM_Try, /*On fail goto*//*Label 380*/ GIMT_Encode4(22190), // Rule ID 385 //
     /* 22184 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule235Enabled),
     /* 22187 */   // Combiner Rule #235: match_subo_no_overflow; wip_match_opcode 'G_SSUBO'
     /* 22187 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner151),
     /* 22190 */ // Label 380: @22190
     /* 22190 */ GIM_Reject,
     /* 22191 */ // Label 52: @22191
     /* 22191 */ GIM_Try, /*On fail goto*//*Label 381*/ GIMT_Encode4(22202), // Rule ID 210 //
     /* 22196 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule161Enabled),
     /* 22199 */   // Combiner Rule #161: adde_to_addo; wip_match_opcode 'G_SSUBE'
     /* 22199 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner86),
     /* 22202 */ // Label 381: @22202
     /* 22202 */ GIM_Reject,
     /* 22203 */ // Label 53: @22203
     /* 22203 */ GIM_Try, /*On fail goto*//*Label 382*/ GIMT_Encode4(22214), // Rule ID 203 //
     /* 22208 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule159Enabled),
     /* 22211 */   // Combiner Rule #159: mulo_by_2; wip_match_opcode 'G_UMULO'
     /* 22211 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner84),
     /* 22214 */ // Label 382: @22214
     /* 22214 */ GIM_Try, /*On fail goto*//*Label 383*/ GIMT_Encode4(22225), // Rule ID 205 //
     /* 22219 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule160Enabled),
     /* 22222 */   // Combiner Rule #160: mulo_by_0; wip_match_opcode 'G_UMULO'
     /* 22222 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner85),
     /* 22225 */ // Label 383: @22225
     /* 22225 */ GIM_Try, /*On fail goto*//*Label 384*/ GIMT_Encode4(22236), // Rule ID 344 //
     /* 22230 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 22233 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULO'
     /* 22233 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 22236 */ // Label 384: @22236
     /* 22236 */ GIM_Reject,
     /* 22237 */ // Label 54: @22237
     /* 22237 */ GIM_Try, /*On fail goto*//*Label 385*/ GIMT_Encode4(22248), // Rule ID 204 //
     /* 22242 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule159Enabled),
     /* 22245 */   // Combiner Rule #159: mulo_by_2; wip_match_opcode 'G_SMULO'
     /* 22245 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner84),
     /* 22248 */ // Label 385: @22248
     /* 22248 */ GIM_Try, /*On fail goto*//*Label 386*/ GIMT_Encode4(22259), // Rule ID 206 //
     /* 22253 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule160Enabled),
     /* 22256 */   // Combiner Rule #160: mulo_by_0; wip_match_opcode 'G_SMULO'
     /* 22256 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner85),
     /* 22259 */ // Label 386: @22259
     /* 22259 */ GIM_Try, /*On fail goto*//*Label 387*/ GIMT_Encode4(22270), // Rule ID 345 //
     /* 22264 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 22267 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULO'
     /* 22267 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 22270 */ // Label 387: @22270
     /* 22270 */ GIM_Reject,
     /* 22271 */ // Label 55: @22271
     /* 22271 */ GIM_Try, /*On fail goto*//*Label 388*/ GIMT_Encode4(22282), // Rule ID 281 //
     /* 22276 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule189Enabled),
     /* 22279 */   // Combiner Rule #189: mulh_to_lshr; wip_match_opcode 'G_UMULH'
     /* 22279 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner107),
     /* 22282 */ // Label 388: @22282
     /* 22282 */ GIM_Try, /*On fail goto*//*Label 389*/ GIMT_Encode4(22293), // Rule ID 346 //
     /* 22287 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 22290 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULH'
     /* 22290 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 22293 */ // Label 389: @22293
     /* 22293 */ GIM_Reject,
     /* 22294 */ // Label 56: @22294
     /* 22294 */ GIM_Try, /*On fail goto*//*Label 390*/ GIMT_Encode4(22305), // Rule ID 347 //
     /* 22299 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 22302 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULH'
     /* 22302 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 22305 */ // Label 390: @22305
     /* 22305 */ GIM_Reject,
     /* 22306 */ // Label 57: @22306
     /* 22306 */ GIM_Try, /*On fail goto*//*Label 391*/ GIMT_Encode4(22317), // Rule ID 348 //
     /* 22311 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 22314 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UADDSAT'
     /* 22314 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 22317 */ // Label 391: @22317
     /* 22317 */ GIM_Reject,
     /* 22318 */ // Label 58: @22318
     /* 22318 */ GIM_Try, /*On fail goto*//*Label 392*/ GIMT_Encode4(22329), // Rule ID 349 //
     /* 22323 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 22326 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SADDSAT'
     /* 22326 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 22329 */ // Label 392: @22329
     /* 22329 */ GIM_Reject,
     /* 22330 */ // Label 59: @22330
     /* 22330 */ GIM_Try, /*On fail goto*//*Label 393*/ GIMT_Encode4(22341), // Rule ID 222 //
     /* 22335 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 22338 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_USHLSAT'
     /* 22338 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 22341 */ // Label 393: @22341
     /* 22341 */ GIM_Try, /*On fail goto*//*Label 394*/ GIMT_Encode4(22352), // Rule ID 226 //
     /* 22346 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 22349 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_USHLSAT'
     /* 22349 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 22352 */ // Label 394: @22352
     /* 22352 */ GIM_Reject,
     /* 22353 */ // Label 60: @22353
     /* 22353 */ GIM_Try, /*On fail goto*//*Label 395*/ GIMT_Encode4(22364), // Rule ID 221 //
     /* 22358 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule166Enabled),
     /* 22361 */   // Combiner Rule #166: shift_immed_chain; wip_match_opcode 'G_SSHLSAT'
     /* 22361 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner91),
     /* 22364 */ // Label 395: @22364
     /* 22364 */ GIM_Try, /*On fail goto*//*Label 396*/ GIMT_Encode4(22375), // Rule ID 227 //
     /* 22369 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule167Enabled),
     /* 22372 */   // Combiner Rule #167: shift_of_shifted_logic_chain; wip_match_opcode 'G_SSHLSAT'
     /* 22372 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner92),
     /* 22375 */ // Label 396: @22375
     /* 22375 */ GIM_Reject,
     /* 22376 */ // Label 61: @22376
     /* 22376 */ GIM_Try, /*On fail goto*//*Label 397*/ GIMT_Encode4(22387), // Rule ID 350 //
     /* 22381 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 22384 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULFIX'
     /* 22384 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 22387 */ // Label 397: @22387
     /* 22387 */ GIM_Reject,
     /* 22388 */ // Label 62: @22388
     /* 22388 */ GIM_Try, /*On fail goto*//*Label 398*/ GIMT_Encode4(22399), // Rule ID 351 //
     /* 22393 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 22396 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULFIX'
     /* 22396 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 22399 */ // Label 398: @22399
     /* 22399 */ GIM_Reject,
     /* 22400 */ // Label 63: @22400
     /* 22400 */ GIM_Try, /*On fail goto*//*Label 399*/ GIMT_Encode4(22411), // Rule ID 352 //
     /* 22405 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 22408 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULFIXSAT'
     /* 22408 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 22411 */ // Label 399: @22411
     /* 22411 */ GIM_Reject,
     /* 22412 */ // Label 64: @22412
     /* 22412 */ GIM_Try, /*On fail goto*//*Label 400*/ GIMT_Encode4(22423), // Rule ID 353 //
     /* 22417 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 22420 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULFIXSAT'
     /* 22420 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 22423 */ // Label 400: @22423
     /* 22423 */ GIM_Reject,
     /* 22424 */ // Label 65: @22424
     /* 22424 */ GIM_Try, /*On fail goto*//*Label 401*/ GIMT_Encode4(22435), // Rule ID 271 //
     /* 22429 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 22432 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FADD'
     /* 22432 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 22435 */ // Label 401: @22435
     /* 22435 */ GIM_Try, /*On fail goto*//*Label 402*/ GIMT_Encode4(22446), // Rule ID 282 //
     /* 22440 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 22443 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FADD'
     /* 22443 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 22446 */ // Label 402: @22446
     /* 22446 */ GIM_Try, /*On fail goto*//*Label 403*/ GIMT_Encode4(22457), // Rule ID 289 //
     /* 22451 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule192Enabled),
     /* 22454 */   // Combiner Rule #192: combine_fadd_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 22454 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner110),
     /* 22457 */ // Label 403: @22457
     /* 22457 */ GIM_Try, /*On fail goto*//*Label 404*/ GIMT_Encode4(22468), // Rule ID 290 //
     /* 22462 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule193Enabled),
     /* 22465 */   // Combiner Rule #193: combine_fadd_fpext_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 22465 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner111),
     /* 22468 */ // Label 404: @22468
     /* 22468 */ GIM_Try, /*On fail goto*//*Label 405*/ GIMT_Encode4(22479), // Rule ID 291 //
     /* 22473 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule194Enabled),
     /* 22476 */   // Combiner Rule #194: combine_fadd_fma_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 22476 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner112),
     /* 22479 */ // Label 405: @22479
     /* 22479 */ GIM_Try, /*On fail goto*//*Label 406*/ GIMT_Encode4(22490), // Rule ID 292 //
     /* 22484 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule195Enabled),
     /* 22487 */   // Combiner Rule #195: combine_fadd_fpext_fma_fmul_to_fmad_or_fma; wip_match_opcode 'G_FADD'
     /* 22487 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner113),
     /* 22490 */ // Label 406: @22490
     /* 22490 */ GIM_Try, /*On fail goto*//*Label 407*/ GIMT_Encode4(22501), // Rule ID 315 //
     /* 22495 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 22498 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FADD'
     /* 22498 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 22501 */ // Label 407: @22501
     /* 22501 */ GIM_Try, /*On fail goto*//*Label 408*/ GIMT_Encode4(22512), // Rule ID 354 //
     /* 22506 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 22509 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FADD'
     /* 22509 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 22512 */ // Label 408: @22512
     /* 22512 */ GIM_Try, /*On fail goto*//*Label 409*/ GIMT_Encode4(22535), // Rule ID 147 //
     /* 22517 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule107Enabled),
     /* 22520 */   // MIs[0] dst
     /* 22520 */   // No operand predicates
     /* 22520 */   // MIs[0] x
     /* 22520 */   // No operand predicates
     /* 22520 */   // MIs[0] y
     /* 22520 */   // No operand predicates
     /* 22520 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner5),
     /* 22524 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 22529 */   // Combiner Rule #107: right_identity_neg_zero_fp
     /* 22529 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 22534 */   GIR_EraseRootFromParent_Done,
     /* 22535 */ // Label 409: @22535
     /* 22535 */ GIM_Try, /*On fail goto*//*Label 410*/ GIMT_Encode4(22564), // Rule ID 148 //
     /* 22540 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule108Enabled),
     /* 22543 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::FmNsz),
     /* 22549 */   // MIs[0] dst
     /* 22549 */   // No operand predicates
     /* 22549 */   // MIs[0] x
     /* 22549 */   // No operand predicates
     /* 22549 */   // MIs[0] y
     /* 22549 */   // No operand predicates
     /* 22549 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner6),
     /* 22553 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 22558 */   // Combiner Rule #108: right_identity_neg_zero_fp_nsz
     /* 22558 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 22563 */   GIR_EraseRootFromParent_Done,
     /* 22564 */ // Label 410: @22564
     /* 22564 */ GIM_Reject,
     /* 22565 */ // Label 66: @22565
     /* 22565 */ GIM_Try, /*On fail goto*//*Label 411*/ GIMT_Encode4(22576), // Rule ID 272 //
     /* 22570 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 22573 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FSUB'
     /* 22573 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 22576 */ // Label 411: @22576
     /* 22576 */ GIM_Try, /*On fail goto*//*Label 412*/ GIMT_Encode4(22587), // Rule ID 283 //
     /* 22581 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 22584 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FSUB'
     /* 22584 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 22587 */ // Label 412: @22587
     /* 22587 */ GIM_Try, /*On fail goto*//*Label 413*/ GIMT_Encode4(22598), // Rule ID 293 //
     /* 22592 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule196Enabled),
     /* 22595 */   // Combiner Rule #196: combine_fsub_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 22595 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner114),
     /* 22598 */ // Label 413: @22598
     /* 22598 */ GIM_Try, /*On fail goto*//*Label 414*/ GIMT_Encode4(22609), // Rule ID 294 //
     /* 22603 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule197Enabled),
     /* 22606 */   // Combiner Rule #197: combine_fsub_fneg_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 22606 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner115),
     /* 22609 */ // Label 414: @22609
     /* 22609 */ GIM_Try, /*On fail goto*//*Label 415*/ GIMT_Encode4(22620), // Rule ID 295 //
     /* 22614 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule198Enabled),
     /* 22617 */   // Combiner Rule #198: combine_fsub_fpext_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 22617 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner116),
     /* 22620 */ // Label 415: @22620
     /* 22620 */ GIM_Try, /*On fail goto*//*Label 416*/ GIMT_Encode4(22631), // Rule ID 296 //
     /* 22625 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule199Enabled),
     /* 22628 */   // Combiner Rule #199: combine_fsub_fpext_fneg_fmul_to_fmad_or_fma; wip_match_opcode 'G_FSUB'
     /* 22628 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner117),
     /* 22631 */ // Label 416: @22631
     /* 22631 */ GIM_Try, /*On fail goto*//*Label 417*/ GIMT_Encode4(22642), // Rule ID 316 //
     /* 22636 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 22639 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FSUB'
     /* 22639 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 22642 */ // Label 417: @22642
     /* 22642 */ GIM_Try, /*On fail goto*//*Label 418*/ GIMT_Encode4(22653), // Rule ID 332 //
     /* 22647 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule210Enabled),
     /* 22650 */   // Combiner Rule #210: fsub_to_fneg; wip_match_opcode 'G_FSUB'
     /* 22650 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner126),
     /* 22653 */ // Label 418: @22653
     /* 22653 */ GIM_Reject,
     /* 22654 */ // Label 67: @22654
     /* 22654 */ GIM_Try, /*On fail goto*//*Label 419*/ GIMT_Encode4(22665), // Rule ID 273 //
     /* 22659 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 22662 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FMUL'
     /* 22662 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 22665 */ // Label 419: @22665
     /* 22665 */ GIM_Try, /*On fail goto*//*Label 420*/ GIMT_Encode4(22676), // Rule ID 284 //
     /* 22670 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 22673 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FMUL'
     /* 22673 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 22676 */ // Label 420: @22676
     /* 22676 */ GIM_Try, /*On fail goto*//*Label 421*/ GIMT_Encode4(22687), // Rule ID 314 //
     /* 22681 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 22684 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMUL'
     /* 22684 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 22687 */ // Label 421: @22687
     /* 22687 */ GIM_Try, /*On fail goto*//*Label 422*/ GIMT_Encode4(22698), // Rule ID 355 //
     /* 22692 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 22695 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMUL'
     /* 22695 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 22698 */ // Label 422: @22698
     /* 22698 */ GIM_Try, /*On fail goto*//*Label 423*/ GIMT_Encode4(22719), // Rule ID 402 //
     /* 22703 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule248Enabled),
     /* 22706 */   // MIs[0] dst
     /* 22706 */   // No operand predicates
     /* 22706 */   // MIs[0] x
     /* 22706 */   // No operand predicates
     /* 22706 */   // MIs[0] select
     /* 22706 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 22710 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SELECT),
     /* 22714 */   // MIs[1] y
     /* 22714 */   // No operand predicates
     /* 22714 */   // MIs[1] A
     /* 22714 */   // No operand predicates
     /* 22714 */   // MIs[1] B
     /* 22714 */   // No operand predicates
     /* 22714 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 22716 */   // Combiner Rule #248: combine_fmul_with_select_to_fldexp
     /* 22716 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner159),
     /* 22719 */ // Label 423: @22719
     /* 22719 */ GIM_Try, /*On fail goto*//*Label 424*/ GIMT_Encode4(22742), // Rule ID 138 //
     /* 22724 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule100Enabled),
     /* 22727 */   // MIs[0] dst
     /* 22727 */   // No operand predicates
     /* 22727 */   // MIs[0] x
     /* 22727 */   // No operand predicates
     /* 22727 */   // MIs[0] y
     /* 22727 */   // No operand predicates
     /* 22727 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner4),
     /* 22731 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 22736 */   // Combiner Rule #100: right_identity_one_fp
     /* 22736 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 22741 */   GIR_EraseRootFromParent_Done,
     /* 22742 */ // Label 424: @22742
     /* 22742 */ GIM_Try, /*On fail goto*//*Label 425*/ GIMT_Encode4(22762), // Rule ID 149 //
     /* 22747 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule109Enabled),
     /* 22750 */   // MIs[0] dst
     /* 22750 */   // No operand predicates
     /* 22750 */   // MIs[0] x
     /* 22750 */   // No operand predicates
     /* 22750 */   // MIs[0] y
     /* 22750 */   // No operand predicates
     /* 22750 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner7),
     /* 22754 */   // Combiner Rule #109: right_identity_neg_one_fp
     /* 22754 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 22757 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 22759 */   GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 22761 */   GIR_EraseRootFromParent_Done,
     /* 22762 */ // Label 425: @22762
     /* 22762 */ GIM_Reject,
     /* 22763 */ // Label 68: @22763
     /* 22763 */ GIM_Try, /*On fail goto*//*Label 426*/ GIMT_Encode4(22774), // Rule ID 276 //
     /* 22768 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule186Enabled),
     /* 22771 */   // Combiner Rule #186: constant_fold_fma; wip_match_opcode 'G_FMA'
     /* 22771 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner105),
     /* 22774 */ // Label 426: @22774
     /* 22774 */ GIM_Try, /*On fail goto*//*Label 427*/ GIMT_Encode4(22785), // Rule ID 287 //
     /* 22779 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 22782 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FMA'
     /* 22782 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 22785 */ // Label 427: @22785
     /* 22785 */ GIM_Reject,
     /* 22786 */ // Label 69: @22786
     /* 22786 */ GIM_Try, /*On fail goto*//*Label 428*/ GIMT_Encode4(22797), // Rule ID 275 //
     /* 22791 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule186Enabled),
     /* 22794 */   // Combiner Rule #186: constant_fold_fma; wip_match_opcode 'G_FMAD'
     /* 22794 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner105),
     /* 22797 */ // Label 428: @22797
     /* 22797 */ GIM_Try, /*On fail goto*//*Label 429*/ GIMT_Encode4(22808), // Rule ID 286 //
     /* 22802 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 22805 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FMAD'
     /* 22805 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 22808 */ // Label 429: @22808
     /* 22808 */ GIM_Reject,
     /* 22809 */ // Label 70: @22809
     /* 22809 */ GIM_Try, /*On fail goto*//*Label 430*/ GIMT_Encode4(22820), // Rule ID 274 //
     /* 22814 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule185Enabled),
     /* 22817 */   // Combiner Rule #185: constant_fold_fp_binop; wip_match_opcode 'G_FDIV'
     /* 22817 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner104),
     /* 22820 */ // Label 430: @22820
     /* 22820 */ GIM_Try, /*On fail goto*//*Label 431*/ GIMT_Encode4(22831), // Rule ID 285 //
     /* 22825 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule190Enabled),
     /* 22828 */   // Combiner Rule #190: redundant_neg_operands; wip_match_opcode 'G_FDIV'
     /* 22828 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner108),
     /* 22831 */ // Label 431: @22831
     /* 22831 */ GIM_Try, /*On fail goto*//*Label 432*/ GIMT_Encode4(22842), // Rule ID 317 //
     /* 22836 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 22839 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FDIV'
     /* 22839 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 22842 */ // Label 432: @22842
     /* 22842 */ GIM_Try, /*On fail goto*//*Label 433*/ GIMT_Encode4(22881), // Rule ID 413 //
     /* 22847 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule254Enabled),
     /* 22850 */   GIM_RootCheckType, /*Op*/0, /*Type*/GILLT_s16,
     /* 22853 */   GIM_RootCheckType, /*Op*/2, /*Type*/GILLT_s16,
     /* 22856 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::FmContract),
     /* 22862 */   // MIs[0] y
     /* 22862 */   // No operand predicates
     /* 22862 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 22866 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FSQRT),
     /* 22870 */   GIM_MIFlags, /*MI*/1, GIMT_Encode4(MachineInstr::FmContract),
     /* 22876 */   // MIs[1] x
     /* 22876 */   // No operand predicates
     /* 22876 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 22878 */   // Combiner Rule #254: fdiv_by_sqrt_to_rsq_f16
     /* 22878 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner165),
     /* 22881 */ // Label 433: @22881
     /* 22881 */ GIM_Try, /*On fail goto*//*Label 434*/ GIMT_Encode4(22892), // Rule ID 329 //
     /* 22886 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule207Enabled),
     /* 22889 */   // MIs[0] dst
     /* 22889 */   // No operand predicates
     /* 22889 */   // MIs[0] src1
     /* 22889 */   // No operand predicates
     /* 22889 */   // MIs[0] src2
     /* 22889 */   // No operand predicates
     /* 22889 */   // Combiner Rule #207: fdiv_repeated_divison
     /* 22889 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner123),
     /* 22892 */ // Label 434: @22892
     /* 22892 */ GIM_Reject,
     /* 22893 */ // Label 71: @22893
     /* 22893 */ GIM_Try, /*On fail goto*//*Label 435*/ GIMT_Encode4(22904), // Rule ID 318 //
     /* 22898 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 22901 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FREM'
     /* 22901 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 22904 */ // Label 435: @22904
     /* 22904 */ GIM_Reject,
     /* 22905 */ // Label 72: @22905
     /* 22905 */ GIM_Try, /*On fail goto*//*Label 436*/ GIMT_Encode4(22926), // Rule ID 215 //
     /* 22910 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule163Enabled),
     /* 22913 */   // MIs[0] dst
     /* 22913 */   // No operand predicates
     /* 22913 */   // MIs[0] float
     /* 22913 */   // No operand predicates
     /* 22913 */   // MIs[0] int
     /* 22913 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 22917 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 22921 */   // MIs[1] imm
     /* 22921 */   // No operand predicates
     /* 22921 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 22923 */   // Combiner Rule #163: expand_const_fpowi
     /* 22923 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner88),
     /* 22926 */ // Label 436: @22926
     /* 22926 */ GIM_Reject,
     /* 22927 */ // Label 73: @22927
     /* 22927 */ GIM_Try, /*On fail goto*//*Label 437*/ GIMT_Encode4(22948), // Rule ID 189 //
     /* 22932 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule145Enabled),
     /* 22935 */   // MIs[0] dst
     /* 22935 */   // No operand predicates
     /* 22935 */   // MIs[0] src0
     /* 22935 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 22939 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 22943 */   // MIs[1] cst
     /* 22943 */   // No operand predicates
     /* 22943 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 22945 */   // Combiner Rule #145: constant_fold_flog2
     /* 22945 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 22948 */ // Label 437: @22948
     /* 22948 */ GIM_Reject,
     /* 22949 */ // Label 74: @22949
     /* 22949 */ GIM_Try, /*On fail goto*//*Label 438*/ GIMT_Encode4(22960), // Rule ID 410 //
     /* 22954 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule252Enabled),
     /* 22957 */   // Combiner Rule #252: foldable_fneg; wip_match_opcode 'G_FNEG'
     /* 22957 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner163),
     /* 22960 */ // Label 438: @22960
     /* 22960 */ GIM_Try, /*On fail goto*//*Label 439*/ GIMT_Encode4(22981), // Rule ID 186 //
     /* 22965 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule142Enabled),
     /* 22968 */   // MIs[0] dst
     /* 22968 */   // No operand predicates
     /* 22968 */   // MIs[0] src0
     /* 22968 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 22972 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 22976 */   // MIs[1] cst
     /* 22976 */   // No operand predicates
     /* 22976 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 22978 */   // Combiner Rule #142: constant_fold_fneg
     /* 22978 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 22981 */ // Label 439: @22981
     /* 22981 */ GIM_Try, /*On fail goto*//*Label 440*/ GIMT_Encode4(23010), // Rule ID 136 //
     /* 22986 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule98Enabled),
     /* 22989 */   // MIs[0] dst
     /* 22989 */   // No operand predicates
     /* 22989 */   // MIs[0] t
     /* 22989 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 22993 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 22997 */   // MIs[1] src
     /* 22997 */   // No operand predicates
     /* 22997 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 23002 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23004 */   // Combiner Rule #98: fneg_fneg_fold
     /* 23004 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 23009 */   GIR_EraseRootFromParent_Done,
     /* 23010 */ // Label 440: @23010
     /* 23010 */ GIM_Reject,
     /* 23011 */ // Label 75: @23011
     /* 23011 */ GIM_Try, /*On fail goto*//*Label 441*/ GIMT_Encode4(23032), // Rule ID 191 //
     /* 23016 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule147Enabled),
     /* 23019 */   // MIs[0] dst
     /* 23019 */   // No operand predicates
     /* 23019 */   // MIs[0] src0
     /* 23019 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 23023 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 23027 */   // MIs[1] cst
     /* 23027 */   // No operand predicates
     /* 23027 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23029 */   // Combiner Rule #147: constant_fold_fpext
     /* 23029 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 23032 */ // Label 441: @23032
     /* 23032 */ GIM_Reject,
     /* 23033 */ // Label 76: @23033
     /* 23033 */ GIM_Try, /*On fail goto*//*Label 442*/ GIMT_Encode4(23057), // Rule ID 401 //
     /* 23038 */   GIM_CheckFeatures, GIMT_Encode2(GIFBS_Has16BitInsts_NotHasMed3_16),
     /* 23041 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule247Enabled),
     /* 23044 */   // MIs[0] fptrunc_dst
     /* 23044 */   // No operand predicates
     /* 23044 */   // MIs[0] fmed3_dst
     /* 23044 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 23048 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(AMDGPU::G_AMDGPU_FMED3),
     /* 23052 */   // MIs[1] src0
     /* 23052 */   // No operand predicates
     /* 23052 */   // MIs[1] src1
     /* 23052 */   // No operand predicates
     /* 23052 */   // MIs[1] src2
     /* 23052 */   // No operand predicates
     /* 23052 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23054 */   // Combiner Rule #247: expand_promoted_fmed3
     /* 23054 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner158),
     /* 23057 */ // Label 442: @23057
     /* 23057 */ GIM_Try, /*On fail goto*//*Label 443*/ GIMT_Encode4(23078), // Rule ID 190 //
     /* 23062 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule146Enabled),
     /* 23065 */   // MIs[0] dst
     /* 23065 */   // No operand predicates
     /* 23065 */   // MIs[0] src0
     /* 23065 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 23069 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 23073 */   // MIs[1] cst
     /* 23073 */   // No operand predicates
     /* 23073 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23075 */   // Combiner Rule #146: constant_fold_fptrunc
     /* 23075 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 23078 */ // Label 443: @23078
     /* 23078 */ GIM_Try, /*On fail goto*//*Label 444*/ GIMT_Encode4(23099), // Rule ID 146 //
     /* 23083 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule106Enabled),
     /* 23086 */   // MIs[0] dst
     /* 23086 */   // No operand predicates
     /* 23086 */   // MIs[0] src1
     /* 23086 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 23090 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FPEXT),
     /* 23094 */   // MIs[1] src0
     /* 23094 */   // No operand predicates
     /* 23094 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23096 */   // Combiner Rule #106: fptrunc_fpext_fold
     /* 23096 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner51),
     /* 23099 */ // Label 444: @23099
     /* 23099 */ GIM_Reject,
     /* 23100 */ // Label 77: @23100
     /* 23100 */ GIM_Try, /*On fail goto*//*Label 445*/ GIMT_Encode4(23121), // Rule ID 98 //
     /* 23105 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 23108 */   // MIs[0] dst
     /* 23108 */   // No operand predicates
     /* 23108 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 23108 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 23112 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 23116 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23118 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[5]]
     /* 23118 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 23121 */ // Label 445: @23121
     /* 23121 */ GIM_Reject,
     /* 23122 */ // Label 78: @23122
     /* 23122 */ GIM_Try, /*On fail goto*//*Label 446*/ GIMT_Encode4(23143), // Rule ID 99 //
     /* 23127 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 23130 */   // MIs[0] dst
     /* 23130 */   // No operand predicates
     /* 23130 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 23130 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 23134 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 23138 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23140 */   // Combiner Rule #83: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[6]]
     /* 23140 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 23143 */ // Label 446: @23143
     /* 23143 */ GIM_Reject,
     /* 23144 */ // Label 79: @23144
     /* 23144 */ GIM_Try, /*On fail goto*//*Label 447*/ GIMT_Encode4(23155), // Rule ID 82 //
     /* 23149 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule77Enabled),
     /* 23152 */   // Combiner Rule #77: undef_to_fp_zero; wip_match_opcode 'G_SITOFP'
     /* 23152 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner33),
     /* 23155 */ // Label 447: @23155
     /* 23155 */ GIM_Try, /*On fail goto*//*Label 448*/ GIMT_Encode4(23166), // Rule ID 404 //
     /* 23160 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule249Enabled),
     /* 23163 */   // Combiner Rule #249: uchar_to_float; wip_match_opcode 'G_SITOFP'
     /* 23163 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner160),
     /* 23166 */ // Label 448: @23166
     /* 23166 */ GIM_Try, /*On fail goto*//*Label 449*/ GIMT_Encode4(23181), // Rule ID 199 //
     /* 23171 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule155Enabled),
     /* 23174 */   // MIs[0] dst
     /* 23174 */   // No operand predicates
     /* 23174 */   // MIs[0] Operand 1
     /* 23174 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 23178 */   // Combiner Rule #155: itof_const_zero_fold_si
     /* 23178 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner81),
     /* 23181 */ // Label 449: @23181
     /* 23181 */ GIM_Reject,
     /* 23182 */ // Label 80: @23182
     /* 23182 */ GIM_Try, /*On fail goto*//*Label 450*/ GIMT_Encode4(23193), // Rule ID 81 //
     /* 23187 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule77Enabled),
     /* 23190 */   // Combiner Rule #77: undef_to_fp_zero; wip_match_opcode 'G_UITOFP'
     /* 23190 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner33),
     /* 23193 */ // Label 450: @23193
     /* 23193 */ GIM_Try, /*On fail goto*//*Label 451*/ GIMT_Encode4(23204), // Rule ID 403 //
     /* 23198 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule249Enabled),
     /* 23201 */   // Combiner Rule #249: uchar_to_float; wip_match_opcode 'G_UITOFP'
     /* 23201 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner160),
     /* 23204 */ // Label 451: @23204
     /* 23204 */ GIM_Try, /*On fail goto*//*Label 452*/ GIMT_Encode4(23219), // Rule ID 200 //
     /* 23209 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule156Enabled),
     /* 23212 */   // MIs[0] dst
     /* 23212 */   // No operand predicates
     /* 23212 */   // MIs[0] Operand 1
     /* 23212 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 23216 */   // Combiner Rule #156: itof_const_zero_fold_ui
     /* 23216 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner81),
     /* 23219 */ // Label 452: @23219
     /* 23219 */ GIM_Reject,
     /* 23220 */ // Label 81: @23220
     /* 23220 */ GIM_Try, /*On fail goto*//*Label 453*/ GIMT_Encode4(23249), // Rule ID 25 //
     /* 23225 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 23228 */   // MIs[0] dst
     /* 23228 */   // No operand predicates
     /* 23228 */   // MIs[0] src
     /* 23228 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 23232 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FABS),
     /* 23236 */   // MIs[1] __idempotent_prop_match_0.x
     /* 23236 */   // No operand predicates
     /* 23236 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 23241 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23243 */   // Combiner Rule #24: idempotent_prop @ [__idempotent_prop_match_0[1]]
     /* 23243 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 23248 */   GIR_EraseRootFromParent_Done,
     /* 23249 */ // Label 453: @23249
     /* 23249 */ GIM_Try, /*On fail goto*//*Label 454*/ GIMT_Encode4(23270), // Rule ID 187 //
     /* 23254 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule143Enabled),
     /* 23257 */   // MIs[0] dst
     /* 23257 */   // No operand predicates
     /* 23257 */   // MIs[0] src0
     /* 23257 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 23261 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 23265 */   // MIs[1] cst
     /* 23265 */   // No operand predicates
     /* 23265 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23267 */   // Combiner Rule #143: constant_fold_fabs
     /* 23267 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 23270 */ // Label 454: @23270
     /* 23270 */ GIM_Try, /*On fail goto*//*Label 455*/ GIMT_Encode4(23298), // Rule ID 280 //
     /* 23275 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule188Enabled),
     /* 23278 */   // MIs[0] dst
     /* 23278 */   // No operand predicates
     /* 23278 */   // MIs[0] tmp
     /* 23278 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 23282 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 23286 */   // MIs[1] x
     /* 23286 */   // No operand predicates
     /* 23286 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23288 */   // Combiner Rule #188: fabs_fneg_fold
     /* 23288 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FABS),
     /* 23291 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 23293 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 23297 */   GIR_EraseRootFromParent_Done,
     /* 23298 */ // Label 455: @23298
     /* 23298 */ GIM_Reject,
     /* 23299 */ // Label 82: @23299
     /* 23299 */ GIM_Try, /*On fail goto*//*Label 456*/ GIMT_Encode4(23310), // Rule ID 409 //
     /* 23304 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule251Enabled),
     /* 23307 */   // Combiner Rule #251: remove_fcanonicalize; wip_match_opcode 'G_FCANONICALIZE'
     /* 23307 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner162),
     /* 23310 */ // Label 456: @23310
     /* 23310 */ GIM_Try, /*On fail goto*//*Label 457*/ GIMT_Encode4(23339), // Rule ID 26 //
     /* 23315 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 23318 */   // MIs[0] dst
     /* 23318 */   // No operand predicates
     /* 23318 */   // MIs[0] src
     /* 23318 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 23322 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCANONICALIZE),
     /* 23326 */   // MIs[1] __idempotent_prop_match_0.x
     /* 23326 */   // No operand predicates
     /* 23326 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 23331 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23333 */   // Combiner Rule #24: idempotent_prop @ [__idempotent_prop_match_0[2]]
     /* 23333 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 23338 */   GIR_EraseRootFromParent_Done,
     /* 23339 */ // Label 457: @23339
     /* 23339 */ GIM_Reject,
     /* 23340 */ // Label 83: @23340
     /* 23340 */ GIM_Try, /*On fail goto*//*Label 458*/ GIMT_Encode4(23351), // Rule ID 211 //
     /* 23345 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 23348 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMINNUM'
     /* 23348 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 23351 */ // Label 458: @23351
     /* 23351 */ GIM_Try, /*On fail goto*//*Label 459*/ GIMT_Encode4(23362), // Rule ID 319 //
     /* 23356 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 23359 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMINNUM'
     /* 23359 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 23362 */ // Label 459: @23362
     /* 23362 */ GIM_Try, /*On fail goto*//*Label 460*/ GIMT_Encode4(23373), // Rule ID 356 //
     /* 23367 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 23370 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINNUM'
     /* 23370 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 23373 */ // Label 460: @23373
     /* 23373 */ GIM_Reject,
     /* 23374 */ // Label 84: @23374
     /* 23374 */ GIM_Try, /*On fail goto*//*Label 461*/ GIMT_Encode4(23385), // Rule ID 212 //
     /* 23379 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 23382 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMAXNUM'
     /* 23382 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 23385 */ // Label 461: @23385
     /* 23385 */ GIM_Try, /*On fail goto*//*Label 462*/ GIMT_Encode4(23396), // Rule ID 320 //
     /* 23390 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 23393 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMAXNUM'
     /* 23393 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 23396 */ // Label 462: @23396
     /* 23396 */ GIM_Try, /*On fail goto*//*Label 463*/ GIMT_Encode4(23407), // Rule ID 357 //
     /* 23401 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 23404 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXNUM'
     /* 23404 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 23407 */ // Label 463: @23407
     /* 23407 */ GIM_Reject,
     /* 23408 */ // Label 85: @23408
     /* 23408 */ GIM_Try, /*On fail goto*//*Label 464*/ GIMT_Encode4(23419), // Rule ID 358 //
     /* 23413 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 23416 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINNUM_IEEE'
     /* 23416 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 23419 */ // Label 464: @23419
     /* 23419 */ GIM_Reject,
     /* 23420 */ // Label 86: @23420
     /* 23420 */ GIM_Try, /*On fail goto*//*Label 465*/ GIMT_Encode4(23431), // Rule ID 359 //
     /* 23425 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 23428 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXNUM_IEEE'
     /* 23428 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 23431 */ // Label 465: @23431
     /* 23431 */ GIM_Reject,
     /* 23432 */ // Label 87: @23432
     /* 23432 */ GIM_Try, /*On fail goto*//*Label 466*/ GIMT_Encode4(23443), // Rule ID 213 //
     /* 23437 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 23440 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMINIMUM'
     /* 23440 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 23443 */ // Label 466: @23443
     /* 23443 */ GIM_Try, /*On fail goto*//*Label 467*/ GIMT_Encode4(23454), // Rule ID 321 //
     /* 23448 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 23451 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMINIMUM'
     /* 23451 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 23454 */ // Label 467: @23454
     /* 23454 */ GIM_Try, /*On fail goto*//*Label 468*/ GIMT_Encode4(23465), // Rule ID 360 //
     /* 23459 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 23462 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINIMUM'
     /* 23462 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 23465 */ // Label 468: @23465
     /* 23465 */ GIM_Reject,
     /* 23466 */ // Label 88: @23466
     /* 23466 */ GIM_Try, /*On fail goto*//*Label 469*/ GIMT_Encode4(23477), // Rule ID 214 //
     /* 23471 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule162Enabled),
     /* 23474 */   // Combiner Rule #162: combine_minmax_nan; wip_match_opcode 'G_FMAXIMUM'
     /* 23474 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner87),
     /* 23477 */ // Label 469: @23477
     /* 23477 */ GIM_Try, /*On fail goto*//*Label 470*/ GIMT_Encode4(23488), // Rule ID 322 //
     /* 23482 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 23485 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_FMAXIMUM'
     /* 23485 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 23488 */ // Label 470: @23488
     /* 23488 */ GIM_Try, /*On fail goto*//*Label 471*/ GIMT_Encode4(23499), // Rule ID 361 //
     /* 23493 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule212Enabled),
     /* 23496 */   // Combiner Rule #212: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXIMUM'
     /* 23496 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner128),
     /* 23499 */ // Label 471: @23499
     /* 23499 */ GIM_Reject,
     /* 23500 */ // Label 89: @23500
     /* 23500 */ GIM_Try, /*On fail goto*//*Label 472*/ GIMT_Encode4(23511), // Rule ID 158 //
     /* 23505 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule114Enabled),
     /* 23508 */   // Combiner Rule #114: reassoc_ptradd; wip_match_opcode 'G_PTR_ADD'
     /* 23508 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner56),
     /* 23511 */ // Label 472: @23511
     /* 23511 */ GIM_Try, /*On fail goto*//*Label 473*/ GIMT_Encode4(23522), // Rule ID 160 //
     /* 23516 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule116Enabled),
     /* 23519 */   // Combiner Rule #116: ptr_add_immed_chain; wip_match_opcode 'G_PTR_ADD'
     /* 23519 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner58),
     /* 23522 */ // Label 473: @23522
     /* 23522 */ GIM_Try, /*On fail goto*//*Label 474*/ GIMT_Encode4(23533), // Rule ID 201 //
     /* 23527 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule157Enabled),
     /* 23530 */   // Combiner Rule #157: const_ptradd_to_i2p; wip_match_opcode 'G_PTR_ADD'
     /* 23530 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner82),
     /* 23533 */ // Label 474: @23533
     /* 23533 */ GIM_Try, /*On fail goto*//*Label 475*/ GIMT_Encode4(23544), // Rule ID 217 //
     /* 23538 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule165Enabled),
     /* 23541 */   // Combiner Rule #165: ptr_add_with_zero; wip_match_opcode 'G_PTR_ADD'
     /* 23541 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner90),
     /* 23544 */ // Label 475: @23544
     /* 23544 */ GIM_Try, /*On fail goto*//*Label 476*/ GIMT_Encode4(23555), // Rule ID 254 //
     /* 23549 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 23552 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_PTR_ADD'
     /* 23552 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 23555 */ // Label 476: @23555
     /* 23555 */ GIM_Try, /*On fail goto*//*Label 477*/ GIMT_Encode4(23566), // Rule ID 299 //
     /* 23560 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 23563 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_PTR_ADD'
     /* 23563 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 23566 */ // Label 477: @23566
     /* 23566 */ GIM_Try, /*On fail goto*//*Label 478*/ GIMT_Encode4(23589), // Rule ID 117 //
     /* 23571 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 23574 */   // MIs[0] dst
     /* 23574 */   // No operand predicates
     /* 23574 */   // MIs[0] lhs
     /* 23574 */   // No operand predicates
     /* 23574 */   // MIs[0] Operand 2
     /* 23574 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 23578 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 23583 */   // Combiner Rule #90: right_identity_zero @ [__right_identity_zero_match_0[7]]
     /* 23583 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 23588 */   GIR_EraseRootFromParent_Done,
     /* 23589 */ // Label 478: @23589
     /* 23589 */ GIM_Reject,
     /* 23590 */ // Label 90: @23590
     /* 23590 */ GIM_Try, /*On fail goto*//*Label 479*/ GIMT_Encode4(23601), // Rule ID 267 //
     /* 23595 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 23598 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SMIN'
     /* 23598 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 23601 */ // Label 479: @23601
     /* 23601 */ GIM_Try, /*On fail goto*//*Label 480*/ GIMT_Encode4(23612), // Rule ID 310 //
     /* 23606 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 23609 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SMIN'
     /* 23609 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 23612 */ // Label 480: @23612
     /* 23612 */ GIM_Try, /*On fail goto*//*Label 481*/ GIMT_Encode4(23623), // Rule ID 338 //
     /* 23617 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 23620 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMIN'
     /* 23620 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 23623 */ // Label 481: @23623
     /* 23623 */ GIM_Reject,
     /* 23624 */ // Label 91: @23624
     /* 23624 */ GIM_Try, /*On fail goto*//*Label 482*/ GIMT_Encode4(23635), // Rule ID 268 //
     /* 23629 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 23632 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_SMAX'
     /* 23632 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 23635 */ // Label 482: @23635
     /* 23635 */ GIM_Try, /*On fail goto*//*Label 483*/ GIMT_Encode4(23646), // Rule ID 311 //
     /* 23640 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 23643 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_SMAX'
     /* 23643 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 23646 */ // Label 483: @23646
     /* 23646 */ GIM_Try, /*On fail goto*//*Label 484*/ GIMT_Encode4(23657), // Rule ID 339 //
     /* 23651 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 23654 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_SMAX'
     /* 23654 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 23657 */ // Label 484: @23657
     /* 23657 */ GIM_Reject,
     /* 23658 */ // Label 92: @23658
     /* 23658 */ GIM_Try, /*On fail goto*//*Label 485*/ GIMT_Encode4(23669), // Rule ID 269 //
     /* 23663 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 23666 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_UMIN'
     /* 23666 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 23669 */ // Label 485: @23669
     /* 23669 */ GIM_Try, /*On fail goto*//*Label 486*/ GIMT_Encode4(23680), // Rule ID 312 //
     /* 23674 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 23677 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_UMIN'
     /* 23677 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 23680 */ // Label 486: @23680
     /* 23680 */ GIM_Try, /*On fail goto*//*Label 487*/ GIMT_Encode4(23691), // Rule ID 340 //
     /* 23685 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 23688 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMIN'
     /* 23688 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 23691 */ // Label 487: @23691
     /* 23691 */ GIM_Reject,
     /* 23692 */ // Label 93: @23692
     /* 23692 */ GIM_Try, /*On fail goto*//*Label 488*/ GIMT_Encode4(23703), // Rule ID 270 //
     /* 23697 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule184Enabled),
     /* 23700 */   // Combiner Rule #184: constant_fold_binop; wip_match_opcode 'G_UMAX'
     /* 23700 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner103),
     /* 23703 */ // Label 488: @23703
     /* 23703 */ GIM_Try, /*On fail goto*//*Label 489*/ GIMT_Encode4(23714), // Rule ID 313 //
     /* 23708 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule200Enabled),
     /* 23711 */   // Combiner Rule #200: fold_binop_into_select; wip_match_opcode 'G_UMAX'
     /* 23711 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner118),
     /* 23714 */ // Label 489: @23714
     /* 23714 */ GIM_Try, /*On fail goto*//*Label 490*/ GIMT_Encode4(23725), // Rule ID 341 //
     /* 23719 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule211Enabled),
     /* 23722 */   // Combiner Rule #211: commute_int_constant_to_rhs; wip_match_opcode 'G_UMAX'
     /* 23722 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner127),
     /* 23725 */ // Label 490: @23725
     /* 23725 */ GIM_Reject,
     /* 23726 */ // Label 94: @23726
     /* 23726 */ GIM_Try, /*On fail goto*//*Label 491*/ GIMT_Encode4(23737), // Rule ID 92 //
     /* 23731 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule82Enabled),
     /* 23734 */   // Combiner Rule #82: unary_undef_to_zero; wip_match_opcode 'G_ABS'
     /* 23734 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner36),
     /* 23737 */ // Label 491: @23737
     /* 23737 */ GIM_Reject,
     /* 23738 */ // Label 95: @23738
     /* 23738 */ GIM_Try, /*On fail goto*//*Label 492*/ GIMT_Encode4(23749), // Rule ID 185 //
     /* 23743 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule141Enabled),
     /* 23746 */   // Combiner Rule #141: opt_brcond_by_inverting_cond; wip_match_opcode 'G_BR'
     /* 23746 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner79),
     /* 23749 */ // Label 492: @23749
     /* 23749 */ GIM_Reject,
     /* 23750 */ // Label 96: @23750
     /* 23750 */ GIM_Try, /*On fail goto*//*Label 493*/ GIMT_Encode4(23761), // Rule ID 32 //
     /* 23755 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule30Enabled),
     /* 23758 */   // Combiner Rule #30: insert_vector_elt_oob; wip_match_opcode 'G_INSERT_VECTOR_ELT'
     /* 23758 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 23761 */ // Label 493: @23761
     /* 23761 */ GIM_Try, /*On fail goto*//*Label 494*/ GIMT_Encode4(23772), // Rule ID 73 //
     /* 23766 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule71Enabled),
     /* 23769 */   // Combiner Rule #71: combine_insert_vec_elts_build_vector; wip_match_opcode 'G_INSERT_VECTOR_ELT'
     /* 23769 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner27),
     /* 23772 */ // Label 494: @23772
     /* 23772 */ GIM_Try, /*On fail goto*//*Label 495*/ GIMT_Encode4(23783), // Rule ID 107 //
     /* 23777 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule88Enabled),
     /* 23780 */   // Combiner Rule #88: insert_extract_vec_elt_out_of_bounds; wip_match_opcode 'G_INSERT_VECTOR_ELT'
     /* 23780 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner43),
     /* 23783 */ // Label 495: @23783
     /* 23783 */ GIM_Try, /*On fail goto*//*Label 496*/ GIMT_Encode4(23822), // Rule ID 44 //
     /* 23788 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule42Enabled),
     /* 23791 */   // MIs[0] root
     /* 23791 */   // No operand predicates
     /* 23791 */   // MIs[0] src
     /* 23791 */   // No operand predicates
     /* 23791 */   // MIs[0] elt
     /* 23791 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 23795 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_EXTRACT_VECTOR_ELT),
     /* 23799 */   // MIs[1] src
     /* 23799 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/1, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 23804 */   // MIs[1] idx
     /* 23804 */   // No operand predicates
     /* 23804 */   // MIs[0] idx
     /* 23804 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/3, /*OtherMI*/1, /*OtherOpIdx*/2,
     /* 23809 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 23814 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23816 */   // Combiner Rule #42: insert_vector_element_extract_vector_element
     /* 23816 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 23821 */   GIR_EraseRootFromParent_Done,
     /* 23822 */ // Label 496: @23822
     /* 23822 */ GIM_Try, /*On fail goto*//*Label 497*/ GIMT_Encode4(23855), // Rule ID 30 //
     /* 23827 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule28Enabled),
     /* 23830 */   // MIs[0] root
     /* 23830 */   // No operand predicates
     /* 23830 */   // MIs[0] src
     /* 23830 */   // No operand predicates
     /* 23830 */   // MIs[0] elt
     /* 23830 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 23834 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 23838 */   // MIs[0] idx
     /* 23838 */   // No operand predicates
     /* 23838 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner2),
     /* 23842 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 23847 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23849 */   // Combiner Rule #28: insert_vector_element_elt_undef
     /* 23849 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 23854 */   GIR_EraseRootFromParent_Done,
     /* 23855 */ // Label 497: @23855
     /* 23855 */ GIM_Try, /*On fail goto*//*Label 498*/ GIMT_Encode4(23879), // Rule ID 29 //
     /* 23860 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule27Enabled),
     /* 23863 */   // MIs[0] root
     /* 23863 */   // No operand predicates
     /* 23863 */   // MIs[0] src
     /* 23863 */   // No operand predicates
     /* 23863 */   // MIs[0] elt
     /* 23863 */   // No operand predicates
     /* 23863 */   // MIs[0] idx
     /* 23863 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/3, // MIs[1]
     /* 23867 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 23871 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23873 */   // Combiner Rule #27: insert_vector_element_idx_undef
     /* 23873 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 23876 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 23878 */   GIR_EraseRootFromParent_Done,
     /* 23879 */ // Label 498: @23879
     /* 23879 */ GIM_Reject,
     /* 23880 */ // Label 97: @23880
     /* 23880 */ GIM_Try, /*On fail goto*//*Label 499*/ GIMT_Encode4(23891), // Rule ID 31 //
     /* 23885 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule29Enabled),
     /* 23888 */   // Combiner Rule #29: match_extract_of_element; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 23888 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner9),
     /* 23891 */ // Label 499: @23891
     /* 23891 */ GIM_Try, /*On fail goto*//*Label 500*/ GIMT_Encode4(23902), // Rule ID 74 //
     /* 23896 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule72Enabled),
     /* 23899 */   // Combiner Rule #72: extract_vec_elt_build_vec; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 23899 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner28),
     /* 23902 */ // Label 500: @23902
     /* 23902 */ GIM_Try, /*On fail goto*//*Label 501*/ GIMT_Encode4(23913), // Rule ID 80 //
     /* 23907 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule76Enabled),
     /* 23910 */   // Combiner Rule #76: combine_extracted_vector_load; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 23910 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner32),
     /* 23913 */ // Label 501: @23913
     /* 23913 */ GIM_Try, /*On fail goto*//*Label 502*/ GIMT_Encode4(23924), // Rule ID 108 //
     /* 23918 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule88Enabled),
     /* 23921 */   // Combiner Rule #88: insert_extract_vec_elt_out_of_bounds; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 23921 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner43),
     /* 23924 */ // Label 502: @23924
     /* 23924 */ GIM_Try, /*On fail goto*//*Label 503*/ GIMT_Encode4(23948), // Rule ID 42 //
     /* 23929 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule40Enabled),
     /* 23932 */   // MIs[0] root
     /* 23932 */   // No operand predicates
     /* 23932 */   // MIs[0] src
     /* 23932 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 23936 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 23940 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/9,
     /* 23943 */   // MIs[1] x
     /* 23943 */   // No operand predicates
     /* 23943 */   // MIs[1] y
     /* 23943 */   // No operand predicates
     /* 23943 */   // MIs[1] z
     /* 23943 */   // No operand predicates
     /* 23943 */   // MIs[1] a
     /* 23943 */   // No operand predicates
     /* 23943 */   // MIs[1] b
     /* 23943 */   // No operand predicates
     /* 23943 */   // MIs[1] c
     /* 23943 */   // No operand predicates
     /* 23943 */   // MIs[1] d
     /* 23943 */   // No operand predicates
     /* 23943 */   // MIs[1] e
     /* 23943 */   // No operand predicates
     /* 23943 */   // MIs[0] idx
     /* 23943 */   // No operand predicates
     /* 23943 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23945 */   // Combiner Rule #40: extract_vector_element_build_vector_trunc8
     /* 23945 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 23948 */ // Label 503: @23948
     /* 23948 */ GIM_Try, /*On fail goto*//*Label 504*/ GIMT_Encode4(23972), // Rule ID 41 //
     /* 23953 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule39Enabled),
     /* 23956 */   // MIs[0] root
     /* 23956 */   // No operand predicates
     /* 23956 */   // MIs[0] src
     /* 23956 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 23960 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 23964 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/8,
     /* 23967 */   // MIs[1] x
     /* 23967 */   // No operand predicates
     /* 23967 */   // MIs[1] y
     /* 23967 */   // No operand predicates
     /* 23967 */   // MIs[1] z
     /* 23967 */   // No operand predicates
     /* 23967 */   // MIs[1] a
     /* 23967 */   // No operand predicates
     /* 23967 */   // MIs[1] b
     /* 23967 */   // No operand predicates
     /* 23967 */   // MIs[1] c
     /* 23967 */   // No operand predicates
     /* 23967 */   // MIs[1] d
     /* 23967 */   // No operand predicates
     /* 23967 */   // MIs[0] idx
     /* 23967 */   // No operand predicates
     /* 23967 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23969 */   // Combiner Rule #39: extract_vector_element_build_vector_trunc7
     /* 23969 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 23972 */ // Label 504: @23972
     /* 23972 */ GIM_Try, /*On fail goto*//*Label 505*/ GIMT_Encode4(23996), // Rule ID 40 //
     /* 23977 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule38Enabled),
     /* 23980 */   // MIs[0] root
     /* 23980 */   // No operand predicates
     /* 23980 */   // MIs[0] src
     /* 23980 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 23984 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 23988 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/7,
     /* 23991 */   // MIs[1] x
     /* 23991 */   // No operand predicates
     /* 23991 */   // MIs[1] y
     /* 23991 */   // No operand predicates
     /* 23991 */   // MIs[1] z
     /* 23991 */   // No operand predicates
     /* 23991 */   // MIs[1] a
     /* 23991 */   // No operand predicates
     /* 23991 */   // MIs[1] b
     /* 23991 */   // No operand predicates
     /* 23991 */   // MIs[1] c
     /* 23991 */   // No operand predicates
     /* 23991 */   // MIs[0] idx
     /* 23991 */   // No operand predicates
     /* 23991 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 23993 */   // Combiner Rule #38: extract_vector_element_build_vector_trunc6
     /* 23993 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 23996 */ // Label 505: @23996
     /* 23996 */ GIM_Try, /*On fail goto*//*Label 506*/ GIMT_Encode4(24020), // Rule ID 39 //
     /* 24001 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule37Enabled),
     /* 24004 */   // MIs[0] root
     /* 24004 */   // No operand predicates
     /* 24004 */   // MIs[0] src
     /* 24004 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24008 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 24012 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/6,
     /* 24015 */   // MIs[1] x
     /* 24015 */   // No operand predicates
     /* 24015 */   // MIs[1] y
     /* 24015 */   // No operand predicates
     /* 24015 */   // MIs[1] z
     /* 24015 */   // No operand predicates
     /* 24015 */   // MIs[1] a
     /* 24015 */   // No operand predicates
     /* 24015 */   // MIs[1] b
     /* 24015 */   // No operand predicates
     /* 24015 */   // MIs[0] idx
     /* 24015 */   // No operand predicates
     /* 24015 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 24017 */   // Combiner Rule #37: extract_vector_element_build_vector_trunc5
     /* 24017 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 24020 */ // Label 506: @24020
     /* 24020 */ GIM_Try, /*On fail goto*//*Label 507*/ GIMT_Encode4(24044), // Rule ID 38 //
     /* 24025 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule36Enabled),
     /* 24028 */   // MIs[0] root
     /* 24028 */   // No operand predicates
     /* 24028 */   // MIs[0] src
     /* 24028 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24032 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 24036 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/5,
     /* 24039 */   // MIs[1] x
     /* 24039 */   // No operand predicates
     /* 24039 */   // MIs[1] y
     /* 24039 */   // No operand predicates
     /* 24039 */   // MIs[1] z
     /* 24039 */   // No operand predicates
     /* 24039 */   // MIs[1] a
     /* 24039 */   // No operand predicates
     /* 24039 */   // MIs[0] idx
     /* 24039 */   // No operand predicates
     /* 24039 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 24041 */   // Combiner Rule #36: extract_vector_element_build_vector_trunc4
     /* 24041 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 24044 */ // Label 507: @24044
     /* 24044 */ GIM_Try, /*On fail goto*//*Label 508*/ GIMT_Encode4(24068), // Rule ID 37 //
     /* 24049 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule35Enabled),
     /* 24052 */   // MIs[0] root
     /* 24052 */   // No operand predicates
     /* 24052 */   // MIs[0] src
     /* 24052 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24056 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 24060 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/4,
     /* 24063 */   // MIs[1] x
     /* 24063 */   // No operand predicates
     /* 24063 */   // MIs[1] y
     /* 24063 */   // No operand predicates
     /* 24063 */   // MIs[1] z
     /* 24063 */   // No operand predicates
     /* 24063 */   // MIs[0] idx
     /* 24063 */   // No operand predicates
     /* 24063 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 24065 */   // Combiner Rule #35: extract_vector_element_build_vector_trunc3
     /* 24065 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 24068 */ // Label 508: @24068
     /* 24068 */ GIM_Try, /*On fail goto*//*Label 509*/ GIMT_Encode4(24102), // Rule ID 33 //
     /* 24073 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule31Enabled),
     /* 24076 */   // MIs[0] root
     /* 24076 */   // No operand predicates
     /* 24076 */   // MIs[0] src
     /* 24076 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24080 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INSERT_VECTOR_ELT),
     /* 24084 */   // MIs[1] x
     /* 24084 */   // No operand predicates
     /* 24084 */   // MIs[1] value
     /* 24084 */   // No operand predicates
     /* 24084 */   // MIs[1] idx
     /* 24084 */   // No operand predicates
     /* 24084 */   // MIs[0] idx
     /* 24084 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/3,
     /* 24089 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/2,
     /* 24094 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 24096 */   // Combiner Rule #31: extract_vector_element_not_const
     /* 24096 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/2,
     /* 24101 */   GIR_EraseRootFromParent_Done,
     /* 24102 */ // Label 509: @24102
     /* 24102 */ GIM_Try, /*On fail goto*//*Label 510*/ GIMT_Encode4(24123), // Rule ID 34 //
     /* 24107 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule32Enabled),
     /* 24110 */   // MIs[0] root
     /* 24110 */   // No operand predicates
     /* 24110 */   // MIs[0] src
     /* 24110 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24114 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INSERT_VECTOR_ELT),
     /* 24118 */   // MIs[1] x
     /* 24118 */   // No operand predicates
     /* 24118 */   // MIs[1] value
     /* 24118 */   // No operand predicates
     /* 24118 */   // MIs[1] idx2
     /* 24118 */   // No operand predicates
     /* 24118 */   // MIs[0] idx1
     /* 24118 */   // No operand predicates
     /* 24118 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 24120 */   // Combiner Rule #32: extract_vector_element_different_indices
     /* 24120 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner11),
     /* 24123 */ // Label 510: @24123
     /* 24123 */ GIM_Try, /*On fail goto*//*Label 511*/ GIMT_Encode4(24152), // Rule ID 43 //
     /* 24128 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule41Enabled),
     /* 24131 */   // MIs[0] root
     /* 24131 */   // No operand predicates
     /* 24131 */   // MIs[0] src
     /* 24131 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24135 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHUFFLE_VECTOR),
     /* 24139 */   // MIs[1] src1
     /* 24139 */   // No operand predicates
     /* 24139 */   // MIs[1] src2
     /* 24139 */   // No operand predicates
     /* 24139 */   // MIs[1] mask
     /* 24139 */   // No operand predicates
     /* 24139 */   // MIs[0] idx
     /* 24139 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 24143 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 24147 */   // MIs[2] imm
     /* 24147 */   // No operand predicates
     /* 24147 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 24149 */   // Combiner Rule #41: extract_vector_element_shuffle_vector
     /* 24149 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner14),
     /* 24152 */ // Label 511: @24152
     /* 24152 */ GIM_Try, /*On fail goto*//*Label 512*/ GIMT_Encode4(24176), // Rule ID 36 //
     /* 24157 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule34Enabled),
     /* 24160 */   // MIs[0] root
     /* 24160 */   // No operand predicates
     /* 24160 */   // MIs[0] src
     /* 24160 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24164 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR_TRUNC),
     /* 24168 */   GIM_CheckNumOperands, /*MI*/1, /*Expected*/3,
     /* 24171 */   // MIs[1] x
     /* 24171 */   // No operand predicates
     /* 24171 */   // MIs[1] y
     /* 24171 */   // No operand predicates
     /* 24171 */   // MIs[0] idx
     /* 24171 */   // No operand predicates
     /* 24171 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 24173 */   // Combiner Rule #34: extract_vector_element_build_vector_trunc2
     /* 24173 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 24176 */ // Label 512: @24176
     /* 24176 */ GIM_Try, /*On fail goto*//*Label 513*/ GIMT_Encode4(24208), // Rule ID 35 //
     /* 24181 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule33Enabled),
     /* 24184 */   // MIs[0] root
     /* 24184 */   // No operand predicates
     /* 24184 */   // MIs[0] src
     /* 24184 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24188 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR),
     /* 24192 */   GIM_CheckNumOperandsGE, /*MI*/1, /*Expected*/2,
     /* 24195 */   // MIs[1] unused
     /* 24195 */   // No operand predicates
     /* 24195 */   // MIs[0] idx
     /* 24195 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/0, /*OpIdx*/2, // MIs[2]
     /* 24199 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 24203 */   // MIs[2] imm
     /* 24203 */   // No operand predicates
     /* 24203 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 24205 */   // Combiner Rule #33: extract_vector_element_build_vector
     /* 24205 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner12),
     /* 24208 */ // Label 513: @24208
     /* 24208 */ GIM_Try, /*On fail goto*//*Label 514*/ GIMT_Encode4(24232), // Rule ID 27 //
     /* 24213 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule25Enabled),
     /* 24216 */   // MIs[0] root
     /* 24216 */   // No operand predicates
     /* 24216 */   // MIs[0] vector
     /* 24216 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24220 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 24224 */   // MIs[0] idx
     /* 24224 */   // No operand predicates
     /* 24224 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 24226 */   // Combiner Rule #25: match_extract_of_element_undef_vector
     /* 24226 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 24229 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 24231 */   GIR_EraseRootFromParent_Done,
     /* 24232 */ // Label 514: @24232
     /* 24232 */ GIM_Try, /*On fail goto*//*Label 515*/ GIMT_Encode4(24256), // Rule ID 28 //
     /* 24237 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 24240 */   // MIs[0] root
     /* 24240 */   // No operand predicates
     /* 24240 */   // MIs[0] vector
     /* 24240 */   // No operand predicates
     /* 24240 */   // MIs[0] idx
     /* 24240 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 24244 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 24248 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 24250 */   // Combiner Rule #26: match_extract_of_element_undef_index
     /* 24250 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 24253 */   GIR_RootToRootCopy, /*OpIdx*/0, // root
     /* 24255 */   GIR_EraseRootFromParent_Done,
     /* 24256 */ // Label 515: @24256
     /* 24256 */ GIM_Reject,
     /* 24257 */ // Label 98: @24257
     /* 24257 */ GIM_Try, /*On fail goto*//*Label 516*/ GIMT_Encode4(24268), // Rule ID 103 //
     /* 24262 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule85Enabled),
     /* 24265 */   // Combiner Rule #85: propagate_undef_all_ops; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 24265 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner40),
     /* 24268 */ // Label 516: @24268
     /* 24268 */ GIM_Try, /*On fail goto*//*Label 517*/ GIMT_Encode4(24279), // Rule ID 105 //
     /* 24273 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule86Enabled),
     /* 24276 */   // Combiner Rule #86: propagate_undef_shuffle_mask; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 24276 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner41),
     /* 24279 */ // Label 517: @24279
     /* 24279 */ GIM_Try, /*On fail goto*//*Label 518*/ GIMT_Encode4(24290), // Rule ID 369 //
     /* 24284 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule220Enabled),
     /* 24287 */   // Combiner Rule #220: combine_shuffle_concat; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 24287 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner136),
     /* 24290 */ // Label 518: @24290
     /* 24290 */ GIM_Try, /*On fail goto*//*Label 519*/ GIMT_Encode4(24301), // Rule ID 371 //
     /* 24295 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule222Enabled),
     /* 24298 */   // Combiner Rule #222: combine_shuffle_disjoint_mask; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 24298 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner138),
     /* 24301 */ // Label 519: @24301
     /* 24301 */ GIM_Try, /*On fail goto*//*Label 520*/ GIMT_Encode4(24322), // Rule ID 370 //
     /* 24306 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule221Enabled),
     /* 24309 */   // MIs[0] root
     /* 24309 */   // No operand predicates
     /* 24309 */   // MIs[0] src1
     /* 24309 */   // No operand predicates
     /* 24309 */   // MIs[0] undef
     /* 24309 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 24313 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 24317 */   // MIs[0] mask
     /* 24317 */   // No operand predicates
     /* 24317 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 24319 */   // Combiner Rule #221: combine_shuffle_undef_rhs
     /* 24319 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner137),
     /* 24322 */ // Label 520: @24322
     /* 24322 */ GIM_Reject,
     /* 24323 */ // Label 99: @24323
     /* 24323 */ GIM_Try, /*On fail goto*//*Label 521*/ GIMT_Encode4(24334), // Rule ID 392 //
     /* 24328 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule241Enabled),
     /* 24331 */   // MIs[0] dst
     /* 24331 */   // No operand predicates
     /* 24331 */   // MIs[0] src
     /* 24331 */   // No operand predicates
     /* 24331 */   // Combiner Rule #241: ctlz_to_ctls
     /* 24331 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner155),
     /* 24334 */ // Label 521: @24334
     /* 24334 */ GIM_Reject,
     /* 24335 */ // Label 100: @24335
     /* 24335 */ GIM_Try, /*On fail goto*//*Label 522*/ GIMT_Encode4(24346), // Rule ID 393 //
     /* 24340 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule242Enabled),
     /* 24343 */   // MIs[0] dst
     /* 24343 */   // No operand predicates
     /* 24343 */   // MIs[0] src
     /* 24343 */   // No operand predicates
     /* 24343 */   // Combiner Rule #242: ctlz_zero_undef_to_ctls
     /* 24343 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner155),
     /* 24346 */ // Label 522: @24346
     /* 24346 */ GIM_Reject,
     /* 24347 */ // Label 101: @24347
     /* 24347 */ GIM_Try, /*On fail goto*//*Label 523*/ GIMT_Encode4(24391), // Rule ID 245 //
     /* 24352 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule178Enabled),
     /* 24355 */   // MIs[0] d
     /* 24355 */   // No operand predicates
     /* 24355 */   // MIs[0] src
     /* 24355 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24359 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 24363 */   // MIs[1] rev
     /* 24363 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 24367 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_BITREVERSE),
     /* 24371 */   // MIs[2] val
     /* 24371 */   // No operand predicates
     /* 24371 */   // MIs[1] amt
     /* 24371 */   // No operand predicates
     /* 24371 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner12),
     /* 24375 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 24377 */   // Combiner Rule #178: bitreverse_lshr
     /* 24377 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_SHL),
     /* 24380 */   GIR_RootToRootCopy, /*OpIdx*/0, // d
     /* 24382 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // val
     /* 24386 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // amt
     /* 24390 */   GIR_EraseRootFromParent_Done,
     /* 24391 */ // Label 523: @24391
     /* 24391 */ GIM_Try, /*On fail goto*//*Label 524*/ GIMT_Encode4(24435), // Rule ID 244 //
     /* 24396 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule177Enabled),
     /* 24399 */   // MIs[0] d
     /* 24399 */   // No operand predicates
     /* 24399 */   // MIs[0] src
     /* 24399 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24403 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SHL),
     /* 24407 */   // MIs[1] rev
     /* 24407 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 24411 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_BITREVERSE),
     /* 24415 */   // MIs[2] val
     /* 24415 */   // No operand predicates
     /* 24415 */   // MIs[1] amt
     /* 24415 */   // No operand predicates
     /* 24415 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner11),
     /* 24419 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 24421 */   // Combiner Rule #177: bitreverse_shl
     /* 24421 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 24424 */   GIR_RootToRootCopy, /*OpIdx*/0, // d
     /* 24426 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/2, /*OpIdx*/1, // val
     /* 24430 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/2, // amt
     /* 24434 */   GIR_EraseRootFromParent_Done,
     /* 24435 */ // Label 524: @24435
     /* 24435 */ GIM_Reject,
     /* 24436 */ // Label 102: @24436
     /* 24436 */ GIM_Try, /*On fail goto*//*Label 525*/ GIMT_Encode4(24457), // Rule ID 192 //
     /* 24441 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule148Enabled),
     /* 24444 */   // MIs[0] dst
     /* 24444 */   // No operand predicates
     /* 24444 */   // MIs[0] src0
     /* 24444 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24448 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 24452 */   // MIs[1] cst
     /* 24452 */   // No operand predicates
     /* 24452 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 24454 */   // Combiner Rule #148: constant_fold_fceil
     /* 24454 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 24457 */ // Label 525: @24457
     /* 24457 */ GIM_Reject,
     /* 24458 */ // Label 103: @24458
     /* 24458 */ GIM_Try, /*On fail goto*//*Label 526*/ GIMT_Encode4(24469), // Rule ID 412 //
     /* 24463 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule253Enabled),
     /* 24466 */   // Combiner Rule #253: rcp_sqrt_to_rsq; wip_match_opcode 'G_FSQRT'
     /* 24466 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner164),
     /* 24469 */ // Label 526: @24469
     /* 24469 */ GIM_Try, /*On fail goto*//*Label 527*/ GIMT_Encode4(24490), // Rule ID 188 //
     /* 24474 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule144Enabled),
     /* 24477 */   // MIs[0] dst
     /* 24477 */   // No operand predicates
     /* 24477 */   // MIs[0] src0
     /* 24477 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24481 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 24485 */   // MIs[1] cst
     /* 24485 */   // No operand predicates
     /* 24485 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 24487 */   // Combiner Rule #144: constant_fold_fsqrt
     /* 24487 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 24490 */ // Label 527: @24490
     /* 24490 */ GIM_Reject,
     /* 24491 */ // Label 104: @24491
     /* 24491 */ GIM_Try, /*On fail goto*//*Label 528*/ GIMT_Encode4(24512), // Rule ID 193 //
     /* 24496 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule149Enabled),
     /* 24499 */   // MIs[0] dst
     /* 24499 */   // No operand predicates
     /* 24499 */   // MIs[0] src0
     /* 24499 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24503 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 24507 */   // MIs[1] cst
     /* 24507 */   // No operand predicates
     /* 24507 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 24509 */   // Combiner Rule #149: constant_fold_ffloor
     /* 24509 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 24512 */ // Label 528: @24512
     /* 24512 */ GIM_Reject,
     /* 24513 */ // Label 105: @24513
     /* 24513 */ GIM_Try, /*On fail goto*//*Label 529*/ GIMT_Encode4(24534), // Rule ID 197 //
     /* 24518 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule153Enabled),
     /* 24521 */   // MIs[0] dst
     /* 24521 */   // No operand predicates
     /* 24521 */   // MIs[0] src0
     /* 24521 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24525 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 24529 */   // MIs[1] cst
     /* 24529 */   // No operand predicates
     /* 24529 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 24531 */   // Combiner Rule #153: constant_fold_frint
     /* 24531 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 24534 */ // Label 529: @24534
     /* 24534 */ GIM_Reject,
     /* 24535 */ // Label 106: @24535
     /* 24535 */ GIM_Try, /*On fail goto*//*Label 530*/ GIMT_Encode4(24556), // Rule ID 198 //
     /* 24540 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule154Enabled),
     /* 24543 */   // MIs[0] dst
     /* 24543 */   // No operand predicates
     /* 24543 */   // MIs[0] src0
     /* 24543 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 24547 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 24551 */   // MIs[1] cst
     /* 24551 */   // No operand predicates
     /* 24551 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 24553 */   // Combiner Rule #154: constant_fold_fnearbyint
     /* 24553 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 24556 */ // Label 530: @24556
     /* 24556 */ GIM_Reject,
     /* 24557 */ // Label 107: @24557
     /* 24557 */ GIM_Try, /*On fail goto*//*Label 531*/ GIMT_Encode4(24568), // Rule ID 405 //
     /* 24562 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule250Enabled),
     /* 24565 */   // Combiner Rule #250: cvt_f32_ubyteN; wip_match_opcode 'G_AMDGPU_CVT_F32_UBYTE0'
     /* 24565 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner161),
     /* 24568 */ // Label 531: @24568
     /* 24568 */ GIM_Reject,
     /* 24569 */ // Label 108: @24569
     /* 24569 */ GIM_Try, /*On fail goto*//*Label 532*/ GIMT_Encode4(24580), // Rule ID 406 //
     /* 24574 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule250Enabled),
     /* 24577 */   // Combiner Rule #250: cvt_f32_ubyteN; wip_match_opcode 'G_AMDGPU_CVT_F32_UBYTE1'
     /* 24577 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner161),
     /* 24580 */ // Label 532: @24580
     /* 24580 */ GIM_Reject,
     /* 24581 */ // Label 109: @24581
     /* 24581 */ GIM_Try, /*On fail goto*//*Label 533*/ GIMT_Encode4(24592), // Rule ID 407 //
     /* 24586 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule250Enabled),
     /* 24589 */   // Combiner Rule #250: cvt_f32_ubyteN; wip_match_opcode 'G_AMDGPU_CVT_F32_UBYTE2'
     /* 24589 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner161),
     /* 24592 */ // Label 533: @24592
     /* 24592 */ GIM_Reject,
     /* 24593 */ // Label 110: @24593
     /* 24593 */ GIM_Try, /*On fail goto*//*Label 534*/ GIMT_Encode4(24604), // Rule ID 408 //
     /* 24598 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule250Enabled),
     /* 24601 */   // Combiner Rule #250: cvt_f32_ubyteN; wip_match_opcode 'G_AMDGPU_CVT_F32_UBYTE3'
     /* 24601 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner161),
     /* 24604 */ // Label 534: @24604
     /* 24604 */ GIM_Reject,
     /* 24605 */ // Label 111: @24605
     /* 24605 */ GIM_Reject,
     /* 24606 */ }; // Size: 24606 bytes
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

