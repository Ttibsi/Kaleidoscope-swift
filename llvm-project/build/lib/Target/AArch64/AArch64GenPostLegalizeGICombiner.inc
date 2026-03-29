/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* AArch64PostLegalizerCombinerImpl Combiner Match Table                      *|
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

struct AArch64PostLegalizerCombinerImplRuleConfig {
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
      return 0;	 // "copy_prop"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ul_const", 8) != 0)
        break;
      return 39;	 // "mul_const"
    case 'o':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "r_to_bsp", 8) != 0)
        break;
      return 103;	 // "or_to_bsp"
    }
    break;
  case 10:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "2p_to_p2i", 9) != 0)
        break;
      return 73;	 // "i2p_to_p2i"
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "2i_to_i2p", 9) != 0)
        break;
      return 72;	 // "p2i_to_i2p"
    }
    break;
  case 11:	 // 6 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'a':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "dd_sub_reg", 10) != 0)
        break;
      return 78;	 // "add_sub_reg"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "atch_addos", 10) != 0)
        break;
      return 47;	 // "match_addos"
    case 't':	 // 3 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "runc_", 5) != 0)
        break;
      switch (RuleIdentifier[6]) {
      default: break;
      case 's':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+7, "sat", 3) != 0)
          break;
        switch (RuleIdentifier[10]) {
        default: break;
        case 's':	 // 1 string to match.
          return 114;	 // "trunc_ssats"
        case 'u':	 // 1 string to match.
          return 115;	 // "trunc_ssatu"
        }
        break;
      case 'u':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+7, "satu", 4) != 0)
          break;
        return 116;	 // "trunc_usatu"
      }
      break;
    case 'u':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nmerge_cst", 10) != 0)
        break;
      return 57;	 // "unmerge_cst"
    }
    break;
  case 12:	 // 4 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "xtmultomull", 11) != 0)
        break;
      return 112;	 // "extmultomull"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "edundant_or", 11) != 0)
        break;
      return 38;	 // "redundant_or"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ext_of_sext", 11) != 0)
        break;
      return 6;	 // "sext_of_sext"
    case 'z':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ext_of_zext", 11) != 0)
        break;
      return 4;	 // "zext_of_zext"
    }
    break;
  case 13:	 // 7 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'l':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "oad_and_mask", 12) != 0)
        break;
      return 31;	 // "load_and_mask"
    case 'm':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'a':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "tch_selects", 11) != 0)
          break;
        return 52;	 // "match_selects"
      case 'e':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "rge_unmerge", 11) != 0)
          break;
        return 56;	 // "merge_unmerge"
      }
      break;
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "edundant_and", 12) != 0)
        break;
      return 35;	 // "redundant_and"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ame_val_zero", 12) != 0)
        break;
      return 69;	 // "same_val_zero"
    case 'u':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "nmerge_", 7) != 0)
        break;
      switch (RuleIdentifier[8]) {
      default: break;
      case 'm':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+9, "erge", 4) != 0)
          break;
        return 55;	 // "unmerge_merge"
      case 'u':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+9, "ndef", 4) != 0)
          break;
        return 58;	 // "unmerge_undef"
      }
      break;
    }
    break;
  case 14:	 // 6 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'a':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "nyext_of_", 9) != 0)
        break;
      switch (RuleIdentifier[10]) {
      default: break;
      case 's':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+11, "ext", 3) != 0)
          break;
        return 10;	 // "anyext_of_sext"
      case 'z':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+11, "ext", 3) != 0)
          break;
        return 9;	 // "anyext_of_zext"
      }
      break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_same_val", 13) != 0)
        break;
      return 68;	 // "binop_same_val"
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "neg_fneg_fold", 13) != 0)
        break;
      return 75;	 // "fneg_fneg_fold"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ext_of_anyext", 13) != 0)
        break;
      return 7;	 // "sext_of_anyext"
    case 'z':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ext_of_anyext", 13) != 0)
        break;
      return 5;	 // "zext_of_anyext"
    }
    break;
  case 15:	 // 3 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "xtending_loads", 14) != 0)
        break;
      return 30;	 // "extending_loads"
    case 'o':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "verlapping_and", 14) != 0)
        break;
      return 88;	 // "overlapping_and"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "elect_same_val", 14) != 0)
        break;
      return 66;	 // "select_same_val"
    }
    break;
  case 16:	 // 8 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'a':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nyext_of_anyext", 15) != 0)
        break;
      return 8;	 // "anyext_of_anyext"
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ombine_mul_cmlt", 15) != 0)
        break;
      return 110;	 // "combine_mul_cmlt"
    case 's':	 // 3 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'e':	 // 2 strings to match.
        if (memcmp(RuleIdentifier.data()+2, "lect_", 5) != 0)
          break;
        switch (RuleIdentifier[7]) {
        default: break;
        case 't':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+8, "o_minmax", 8) != 0)
            break;
          return 102;	 // "select_to_minmax"
        case 'u':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+8, "ndef_cmp", 8) != 0)
            break;
          return 49;	 // "select_undef_cmp"
        }
        break;
      case 'u':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "baddmulreassoc", 14) != 0)
          break;
        return 113;	 // "subaddmulreassoc"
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
        return 2;	 // "truncate_of_sext"
      case 'z':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+13, "ext", 3) != 0)
          break;
        return 1;	 // "truncate_of_zext"
      }
      break;
    case 'u':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ndef_to_fp_zero", 15) != 0)
        break;
      return 90;	 // "undef_to_fp_zero"
    }
    break;
  case 17:	 // 4 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'a':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nyext_trunc_fold", 16) != 0)
        break;
      return 74;	 // "anyext_trunc_fold"
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "rase_undef_store", 16) != 0)
        break;
      return 100;	 // "erase_undef_store"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "elect_to_iminmax", 16) != 0)
        break;
      return 51;	 // "select_to_iminmax"
    case 'u':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ndef_to_int_zero", 16) != 0)
        break;
      return 91;	 // "undef_to_int_zero"
    }
    break;
  case 18:	 // 6 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_left_to_zero", 17) != 0)
        break;
      return 70;	 // "binop_left_to_zero"
    case 'c':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "onstant_fold_f", 14) != 0)
        break;
      switch (RuleIdentifier[15]) {
      default: break;
      case 'a':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+16, "bs", 2) != 0)
          break;
        return 13;	 // "constant_fold_fabs"
      case 'n':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+16, "eg", 2) != 0)
          break;
        return 12;	 // "constant_fold_fneg"
      }
      break;
    case 'f':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'o':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "ld_merge_to_zext", 16) != 0)
          break;
        return 53;	 // "fold_merge_to_zext"
      case 'p':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "trunc_fpext_fold", 16) != 0)
          break;
        return 83;	 // "fptrunc_fpext_fold"
      }
      break;
    case 't':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "runcate_of_anyext", 17) != 0)
        break;
      return 3;	 // "truncate_of_anyext"
    }
    break;
  case 19:	 // 15 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_right_to_zero", 18) != 0)
        break;
      return 71;	 // "binop_right_to_zero"
    case 'c':	 // 6 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "onstant_fold_", 13) != 0)
        break;
      switch (RuleIdentifier[14]) {
      default: break;
      case 'b':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+15, "inop", 4) != 0)
          break;
        return 64;	 // "constant_fold_binop"
      case 'f':	 // 5 strings to match.
        switch (RuleIdentifier[15]) {
        default: break;
        case 'c':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+16, "eil", 3) != 0)
            break;
          return 18;	 // "constant_fold_fceil"
        case 'l':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+16, "og2", 3) != 0)
            break;
          return 15;	 // "constant_fold_flog2"
        case 'p':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+16, "ext", 3) != 0)
            break;
          return 17;	 // "constant_fold_fpext"
        case 'r':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+16, "int", 3) != 0)
            break;
          return 23;	 // "constant_fold_frint"
        case 's':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+16, "qrt", 3) != 0)
            break;
          return 14;	 // "constant_fold_fsqrt"
        }
        break;
      }
      break;
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nteger_of_truncate", 18) != 0)
        break;
      return 28;	 // "integer_of_truncate"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "erge_of_x_and_zero", 18) != 0)
        break;
      return 62;	 // "merge_of_x_and_zero"
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "tr_add_immed_chain", 18) != 0)
        break;
      return 87;	 // "ptr_add_immed_chain"
    case 'r':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'i':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "ght_identity_zero", 17) != 0)
          break;
        return 67;	 // "right_identity_zero"
      case 'o':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "tate_out_of_range", 17) != 0)
          break;
        return 45;	 // "rotate_out_of_range"
      }
      break;
    case 's':	 // 2 strings to match.
      if (RuleIdentifier[1] != 'e')
        break;
      switch (RuleIdentifier[2]) {
      default: break;
      case 'l':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "ect_constant_cmp", 16) != 0)
          break;
        return 50;	 // "select_constant_cmp"
      case 'x':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "t_trunc_sextload", 16) != 0)
          break;
        return 33;	 // "sext_trunc_sextload"
      }
      break;
    case 'u':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nary_undef_to_zero", 18) != 0)
        break;
      return 95;	 // "unary_undef_to_zero"
    }
    break;
  case 20:	 // 7 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "itcast_bitcast_fold", 19) != 0)
        break;
      return 82;	 // "bitcast_bitcast_fold"
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "onstant_fold_ffloor", 19) != 0)
        break;
      return 19;	 // "constant_fold_ffloor"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "erge_of_x_and_undef", 19) != 0)
        break;
      return 61;	 // "merge_of_x_and_undef"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "edundant_sext_inreg", 19) != 0)
        break;
      return 40;	 // "redundant_sext_inreg"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "plit_store_zero_128", 19) != 0)
        break;
      return 89;	 // "split_store_zero_128"
    case 'u':	 // 2 strings to match.
      if (RuleIdentifier[1] != 'n')
        break;
      switch (RuleIdentifier[2]) {
      default: break;
      case 'a':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "ry_undef_to_undef", 17) != 0)
          break;
        return 96;	 // "unary_undef_to_undef"
      case 'm':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "erge_zext_to_zext", 17) != 0)
          break;
        return 60;	 // "unmerge_zext_to_zext"
      }
      break;
    }
    break;
  case 21:	 // 8 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 3 strings to match.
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
          return 63;	 // "combine_build_unmerge"
        case 'c':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+9, "oncat_vector", 12) != 0)
            break;
          return 104;	 // "combine_concat_vector"
        }
        break;
      case 'n':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "stant_fold_fptrunc", 18) != 0)
          break;
        return 16;	 // "constant_fold_fptrunc"
      }
      break;
    case 'l':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "shr_of_trunc_of_lshr", 20) != 0)
        break;
      return 118;	 // "lshr_of_trunc_of_lshr"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "utate_anyext_to_zext", 20) != 0)
        break;
      return 29;	 // "mutate_anyext_to_zext"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_one_fp", 20) != 0)
        break;
      return 77;	 // "right_identity_one_fp"
    case 'u':	 // 2 strings to match.
      if (RuleIdentifier[1] != 'n')
        break;
      switch (RuleIdentifier[2]) {
      default: break;
      case 'd':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "ef_to_negative_one", 18) != 0)
          break;
        return 92;	 // "undef_to_negative_one"
      case 'm':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+3, "erge_dead_to_trunc", 18) != 0)
          break;
        return 59;	 // "unmerge_dead_to_trunc"
      }
      break;
    }
    break;
  case 22:	 // 5 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "onstant_fold_fp_binop", 21) != 0)
        break;
      return 65;	 // "constant_fold_fp_binop"
    case 'm':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "atch_subo_no_overflow", 21) != 0)
        break;
      return 48;	 // "match_subo_no_overflow"
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ropagate_undef_any_op", 21) != 0)
        break;
      return 97;	 // "propagate_undef_any_op"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_one_int", 21) != 0)
        break;
      return 76;	 // "right_identity_one_int"
    case 't':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "runc_buildvector_fold", 21) != 0)
        break;
      return 80;	 // "trunc_buildvector_fold"
    }
    break;
  case 23:	 // 5 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "uildvector_of_truncate", 22) != 0)
        break;
      return 27;	 // "buildvector_of_truncate"
    case 'i':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "tof_const_zero_fold_", 20) != 0)
        break;
      switch (RuleIdentifier[21]) {
      default: break;
      case 's':	 // 1 string to match.
        if (RuleIdentifier[22] != 'i')
          break;
        return 25;	 // "itof_const_zero_fold_si"
      case 'u':	 // 1 string to match.
        if (RuleIdentifier[22] != 'i')
          break;
        return 26;	 // "itof_const_zero_fold_ui"
      }
      break;
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ropagate_undef_all_ops", 22) != 0)
        break;
      return 98;	 // "propagate_undef_all_ops"
    case 't':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "runcusatu_to_fptouisat", 22) != 0)
        break;
      return 117;	 // "truncusatu_to_fptouisat"
    }
    break;
  case 24:	 // 4 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_left_undef_to_zero", 23) != 0)
        break;
      return 93;	 // "binop_left_undef_to_zero"
    case 'c':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "onstant_fold_fnearbyint", 23) != 0)
        break;
      return 24;	 // "constant_fold_fnearbyint"
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ext_inreg_of_sext_inreg", 23) != 0)
        break;
      return 11;	 // "sext_inreg_of_sext_inreg"
    case 'x':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "or_of_and_with_same_reg", 23) != 0)
        break;
      return 36;	 // "xor_of_and_with_same_reg"
    }
    break;
  case 25:	 // 5 strings to match.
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
          return 42;	 // "bitfield_extract_from_and"
        case 's':	 // 1 string to match.
          if (memcmp(RuleIdentifier.data()+23, "hr", 2) != 0)
            break;
          return 43;	 // "bitfield_extract_from_shr"
        }
        break;
      case 'u':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "ildvector_identity_fold", 23) != 0)
          break;
        return 79;	 // "buildvector_identity_fold"
      }
      break;
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "xtract_vec_elt_build_vec", 24) != 0)
        break;
      return 107;	 // "extract_vec_elt_build_vec"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_neg_one_fp", 24) != 0)
        break;
      return 86;	 // "right_identity_neg_one_fp"
    }
    break;
  case 26:	 // 5 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_right_undef_to_undef", 25) != 0)
        break;
      return 94;	 // "binop_right_undef_to_undef"
    case 'c':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "om", 2) != 0)
        break;
      switch (RuleIdentifier[3]) {
      default: break;
      case 'b':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+4, "ine_indexed_load_store", 22) != 0)
          break;
        return 32;	 // "combine_indexed_load_store"
      case 'm':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+4, "ute_fp_constant_to_rhs", 22) != 0)
          break;
        return 106;	 // "commute_fp_constant_to_rhs"
      }
      break;
    case 'e':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "xtractvecelt_pairwise_add", 25) != 0)
        break;
      return 37;	 // "extractvecelt_pairwise_add"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_neg_zero_fp", 25) != 0)
        break;
      return 84;	 // "right_identity_neg_zero_fp"
    }
    break;
  case 27:	 // 4 strings to match.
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
        return 111;	 // "combine_use_vector_truncate"
      case 'm':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+4, "ute_int_constant_to_rhs", 23) != 0)
          break;
        return 105;	 // "commute_int_constant_to_rhs"
      }
      break;
    case 't':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "runc_lshr_buildvector_fold", 26) != 0)
        break;
      return 81;	 // "trunc_lshr_buildvector_fold"
    case 'u':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "nmerge_anyext_build_vector", 26) != 0)
        break;
      return 54;	 // "unmerge_anyext_build_vector"
    }
    break;
  case 28:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "propagate_undef_shuffle_mask", 28) != 0)
      break;
    return 99;	 // "propagate_undef_shuffle_mask"
  case 29:	 // 4 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "itfield_extract_from_shr_and", 28) != 0)
        break;
      return 44;	 // "bitfield_extract_from_shr_and"
    case 'c':	 // 2 strings to match.
      if (memcmp(RuleIdentifier.data()+1, "onstant_fold_intrinsic_", 23) != 0)
        break;
      switch (RuleIdentifier[24]) {
      default: break;
      case 'r':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+25, "ound", 4) != 0)
          break;
        return 21;	 // "constant_fold_intrinsic_round"
      case 't':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+25, "runc", 4) != 0)
          break;
        return 20;	 // "constant_fold_intrinsic_trunc"
      }
      break;
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "cmp_to_true_false_known_bits", 28) != 0)
        break;
      return 46;	 // "icmp_to_true_false_known_bits"
    }
    break;
  case 30:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "right_identity_neg_zero_fp_nsz", 30) != 0)
      break;
    return 85;	 // "right_identity_neg_zero_fp_nsz"
  case 32:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "bitfield_extract_from_sext_inreg", 32) != 0)
      break;
    return 41;	 // "bitfield_extract_from_sext_inreg"
  case 33:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "constant_fold_intrinsic_roundeven", 33) != 0)
      break;
    return 22;	 // "constant_fold_intrinsic_roundeven"
  case 34:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "extract_all_elts_from_build_vector", 34) != 0)
      break;
    return 108;	 // "extract_all_elts_from_build_vector"
  case 36:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "insert_extract_vec_elt_out_of_bounds", 36) != 0)
      break;
    return 101;	 // "insert_extract_vec_elt_out_of_bounds"
  case 37:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "hoist_logic_op_with_same_opcode_hands", 37) != 0)
      break;
    return 34;	 // "hoist_logic_op_with_same_opcode_hands"
  case 46:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "unnel_shift_from_or_shift_constants_are_legal", 45) != 0)
        break;
      return 119;	 // "funnel_shift_from_or_shift_constants_are_legal"
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ush_freeze_to_prevent_poison_from_propagating", 45) != 0)
        break;
      return 109;	 // "push_freeze_to_prevent_poison_from_propagating"
    }
    break;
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
    return {{0, 120}};
  }
  const auto I = getRuleIdxForIdentifier(RangePair.first);
  if (!I)
    return std::nullopt;
  return {{*I, *I + 1}};
}

bool AArch64PostLegalizerCombinerImplRuleConfig::setRuleEnabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.reset(I);
  return true;
}

bool AArch64PostLegalizerCombinerImplRuleConfig::setRuleDisabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.set(I);
  return true;
}

static std::vector<std::string> AArch64PostLegalizerCombinerOption;
static cl::list<std::string> AArch64PostLegalizerCombinerDisableOption(
    "aarch64postlegalizercombiner-disable-rule",
    cl::desc("Disable one or more combiner rules temporarily in the AArch64PostLegalizerCombiner pass"),
    cl::CommaSeparated,
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &Str) {
      AArch64PostLegalizerCombinerOption.push_back(Str);
    }));
static cl::list<std::string> AArch64PostLegalizerCombinerOnlyEnableOption(
    "aarch64postlegalizercombiner-only-enable-rule",
    cl::desc("Disable all rules in the AArch64PostLegalizerCombiner pass then re-enable the specified ones"),
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &CommaSeparatedArg) {
      StringRef Str = CommaSeparatedArg;
      AArch64PostLegalizerCombinerOption.push_back("*");
      do {
        auto X = Str.split(",");
        AArch64PostLegalizerCombinerOption.push_back(("!" + X.first).str());
        Str = X.second;
      } while (!Str.empty());
    }));


bool AArch64PostLegalizerCombinerImplRuleConfig::isRuleEnabled(unsigned RuleID) const {
    return  !DisabledRules.test(RuleID);
}
bool AArch64PostLegalizerCombinerImplRuleConfig::parseCommandLineOption() {
  for (StringRef Identifier : AArch64PostLegalizerCombinerOption) {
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
computeAvailableModuleFeatures(const AArch64Subtarget *Subtarget) const;
PredicateBitset
computeAvailableFunctionFeatures(const AArch64Subtarget *Subtarget,
                                 const MachineFunction *MF) const;
void setupGeneratedPerFunctionState(MachineFunction &MF) override;

#endif // GET_GICOMBINER_CLASS_MEMBERS

#ifdef GET_GICOMBINER_CLASS_MEMBERS

  mutable MatcherState State;
  typedef ComplexRendererFns(AArch64PostLegalizerCombinerImpl::*ComplexMatcherMemFn)(MachineOperand &) const;
  typedef void(AArch64PostLegalizerCombinerImpl::*CustomRendererFn)(MachineInstrBuilder &, const MachineInstr &, int) const;
  const ExecInfoTy<PredicateBitset, ComplexMatcherMemFn, CustomRendererFn> ExecInfo;
  static AArch64PostLegalizerCombinerImpl::ComplexMatcherMemFn ComplexPredicateFns[];
  static AArch64PostLegalizerCombinerImpl::CustomRendererFn CustomRenderers[];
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

PredicateBitset AArch64PostLegalizerCombinerImpl::
computeAvailableModuleFeatures(const AArch64Subtarget *Subtarget) const {
  PredicateBitset Features{};
  return Features;
}

void AArch64PostLegalizerCombinerImpl::setupGeneratedPerFunctionState(MachineFunction &MF) {
  AvailableFunctionFeatures = computeAvailableFunctionFeatures((const AArch64Subtarget *)&MF.getSubtarget(), &MF);
}
PredicateBitset AArch64PostLegalizerCombinerImpl::
computeAvailableFunctionFeatures(const AArch64Subtarget *Subtarget, const MachineFunction *MF) const {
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

AArch64PostLegalizerCombinerImpl::ComplexMatcherMemFn
AArch64PostLegalizerCombinerImpl::ComplexPredicateFns[] = {
  nullptr, // GICP_Invalid
};

enum {
  GICXXPred_MI_Predicate_GICombiner0 = GICXXPred_Invalid + 1,
  GICXXPred_MI_Predicate_GICombiner1,
  GICXXPred_MI_Predicate_GICombiner2,
  GICXXPred_MI_Predicate_GICombiner3,
  GICXXPred_MI_Predicate_GICombiner4,
  GICXXPred_MI_Predicate_GICombiner5,
};
bool AArch64PostLegalizerCombinerImpl::testMIPredicate_MI(unsigned PredicateID, const MachineInstr & MI, const MatcherState &State) const {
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
  case GICXXPred_MI_Predicate_GICombiner4: {
    return Helper.matchTruncUSatU(*State.MIs[0], *State.MIs[1]);
  }
  case GICXXPred_MI_Predicate_GICombiner5: {
    return Helper.matchTruncUSatUToFPTOUISat(*State.MIs[0], *State.MIs[1]);
  }
  }
  llvm_unreachable("Unknown predicate");
  return false;
}
bool AArch64PostLegalizerCombinerImpl::testMOPredicate_MO(unsigned PredicateID, const MachineOperand & MO, const MatcherState &State) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool AArch64PostLegalizerCombinerImpl::testImmPredicate_I64(unsigned PredicateID, int64_t Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool AArch64PostLegalizerCombinerImpl::testImmPredicate_APFloat(unsigned PredicateID, const APFloat & Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool AArch64PostLegalizerCombinerImpl::testImmPredicate_APInt(unsigned PredicateID, const APInt & Imm) const {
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
};

bool AArch64PostLegalizerCombinerImpl::testSimplePredicate(unsigned Predicate) const {
    return RuleConfig.isRuleEnabled(Predicate - GICXXPred_Invalid - 1);
}
// Custom renderers.
enum {
  GICR_Invalid,
};
AArch64PostLegalizerCombinerImpl::CustomRendererFn
AArch64PostLegalizerCombinerImpl::CustomRenderers[] = {
  nullptr, // GICR_Invalid
};

bool AArch64PostLegalizerCombinerImpl::tryCombineAll(MachineInstr &I) const {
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
};
bool AArch64PostLegalizerCombinerImpl::runCustomAction(unsigned ApplyID, const MatcherState &State, NewMIVector &OutMIs) const {
  Helper.getBuilder().setInstrAndDebugLoc(*State.MIs[0]);
  switch(ApplyID) {
  case GICXXCustomAction_GICombiner0:{
    // Match Patterns
    if(![&](){return Helper.matchCombineCopy(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineCopy(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner1:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncateOfExt(*State.MIs[0], *State.MIs[1], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner2:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchExtOfExt(*State.MIs[0], *State.MIs[1], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner3:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchRedundantSextInReg(*State.MIs[0], *State.MIs[1], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner4:{
    // Apply Patterns
    Helper.applyCombineConstantFoldFpUnary(*State.MIs[0], State.MIs[1]->getOperand(1).getFPImm());
    return true;
  }
  case GICXXCustomAction_GICombiner5:{
    // Apply Patterns
    Helper.replaceInstWithFConstant(*State.MIs[0]->getOperand(0).getParent(), 0.0);
    return true;
  }
  case GICXXCustomAction_GICombiner6:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCastOfBuildVector(*State.MIs[0], *State.MIs[1], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner7:{
    APInt GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCastOfInteger(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner8:{
    // Match Patterns
    if(![&](){return matchMutateAnyExtToZExt(*State.MIs[0], MRI);}()) {
      return false;
    }
    // Apply Patterns
    applyMutateAnyExtToZExt(*State.MIs[0], MRI, B, Observer);
    return true;
  }
  case GICXXCustomAction_GICombiner9:{
    PreferredTuple GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineExtendingLoads(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineExtendingLoads(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner10:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineLoadWithAndMask(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner11:{
    IndexedLoadStoreMatchInfo GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineIndexedLoadStore(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineIndexedLoadStore(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner12:{
    // Match Patterns
    if(![&](){return Helper.matchSextTruncSextLoad(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applySextTruncSextLoad(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner13:{
    InstructionStepsMatchInfo GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchHoistLogicOpWithSameOpcodeHands(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildInstructionSteps(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner14:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchRedundantAnd(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner15:{
    std::pair<Register, Register> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchXorOfAndWithSameReg(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyXorOfAndWithSameReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner16:{
    std::tuple<unsigned, LLT, Register> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchExtractVecEltPairwiseAdd(*State.MIs[0], MRI, GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    applyExtractVecEltPairwiseAdd(*State.MIs[0], MRI, B, GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner17:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchRedundantOr(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner18:{
    std::function<void(MachineIRBuilder&, Register)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchAArch64MulConstCombine(*State.MIs[0], MRI, GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    applyAArch64MulConstCombine(*State.MIs[0], MRI, B, GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner19:{
    // Match Patterns
    if(![&](){return Helper.matchRedundantSExtInReg(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithOperand(*State.MIs[0], 1);
    return true;
  }
  case GICXXCustomAction_GICombiner20:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchBitfieldExtractFromSExtInReg(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner21:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchBitfieldExtractFromAnd(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner22:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchBitfieldExtractFromShr(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner23:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchBitfieldExtractFromShrAnd(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner24:{
    // Match Patterns
    if(![&](){return Helper.matchRotateOutOfRange(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyRotateOutOfRange(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner25:{
    int64_t GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchICmpToTrueFalseKnownBits(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner26:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchAddOverflow(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner27:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchSuboCarryOut(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner28:{
    unsigned GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchConstantSelectCmp(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithOperand(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner29:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchSelectIMinMax(State.MIs[0]->getOperand(0), GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnMO(State.MIs[0]->getOperand(0), GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner30:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchSelect(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner31:{
    // Match Patterns
    if(![&](){return matchFoldMergeToZext(*State.MIs[0], MRI);}()) {
      return false;
    }
    // Apply Patterns
    applyFoldMergeToZext(*State.MIs[0], MRI, B, Observer);
    return true;
  }
  case GICXXCustomAction_GICombiner32:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchUnmergeValuesAnyExtBuildVector(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner33:{
    SmallVector<Register> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineUnmergeMergeToPlainValues(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineUnmergeMergeToPlainValues(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner34:{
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
  case GICXXCustomAction_GICombiner35:{
    SmallVector<APInt, 8> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineUnmergeConstant(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineUnmergeConstant(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner36:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineUnmergeUndef(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner37:{
    // Match Patterns
    if(![&](){return Helper.matchCombineUnmergeWithDeadLanesToTrunc(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineUnmergeWithDeadLanesToTrunc(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner38:{
    // Match Patterns
    if(![&](){return Helper.matchCombineUnmergeZExtToZExt(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineUnmergeZExtToZExt(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner39:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchMergeXAndUndef(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner40:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchMergeXAndZero(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner41:{
    Register GIMatchData_unmergeSrc;
    // Match Patterns
    if(![&](){return Helper.matchCombineBuildUnmerge(*State.MIs[0], MRI, GIMatchData_unmergeSrc);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineBuildUnmerge(*State.MIs[0], MRI, B, GIMatchData_unmergeSrc);
    return true;
  }
  case GICXXCustomAction_GICombiner42:{
    APInt GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchConstantFoldBinOp(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner43:{
    ConstantFP* GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchConstantFoldFPBinOp(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithFConstant(*State.MIs[0], GIMatchData_matchinfo);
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
    PtrAddChain GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchPtrAddImmedChain(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyPtrAddImmedChain(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner53:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchOverlappingAnd(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner54:{
    // Match Patterns
    if(![&](){return matchSplitStoreZero128(*State.MIs[0], MRI);}()) {
      return false;
    }
    // Apply Patterns
    applySplitStoreZero128(*State.MIs[0], MRI, B, Observer);
    return true;
  }
  case GICXXCustomAction_GICombiner55:{
    // Match Patterns
    if(![&](){return Helper.matchAnyExplicitUseIsUndef(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithFConstant(*State.MIs[0], 0.0);
    return true;
  }
  case GICXXCustomAction_GICombiner56:{
    // Match Patterns
    if(![&](){return Helper.matchAnyExplicitUseIsUndef(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], 0);
    return true;
  }
  case GICXXCustomAction_GICombiner57:{
    // Match Patterns
    if(![&](){return Helper.matchAnyExplicitUseIsUndef(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], -1);
    return true;
  }
  case GICXXCustomAction_GICombiner58:{
    // Match Patterns
    if(![&](){return Helper.matchOperandIsUndef(*State.MIs[0], 1);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithConstant(*State.MIs[0], 0);
    return true;
  }
  case GICXXCustomAction_GICombiner59:{
    // Match Patterns
    if(![&](){return Helper.matchOperandIsUndef(*State.MIs[0], 2);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner60:{
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]->getOperand(0).getParent());
    return true;
  }
  case GICXXCustomAction_GICombiner61:{
    // Match Patterns
    if(![&](){return Helper.matchAnyExplicitUseIsUndef(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner62:{
    // Match Patterns
    if(![&](){return Helper.matchAllExplicitUsesAreUndef(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner63:{
    // Match Patterns
    if(![&](){return Helper.matchUndefShuffleVectorMask(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner64:{
    // Match Patterns
    if(![&](){return Helper.matchUndefStore(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.eraseInst(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner65:{
    // Match Patterns
    if(![&](){return Helper.matchInsertExtractVecEltOutOfBounds(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceInstWithUndef(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner66:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchSimplifySelectToMinMax(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner67:{
    std::tuple<Register, Register, Register> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchOrToBSP(*State.MIs[0], MRI, GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    applyOrToBSP(*State.MIs[0], MRI, B, GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner68:{
    SmallVector<Register> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineConcatVectors(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineConcatVectors(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner69:{
    // Match Patterns
    if(![&](){return Helper.matchCommuteConstantToRHS(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCommuteBinOpOperands(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner70:{
    // Match Patterns
    if(![&](){return Helper.matchCommuteFPConstantToRHS(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCommuteBinOpOperands(*State.MIs[0]);
    return true;
  }
  case GICXXCustomAction_GICombiner71:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchExtractVecEltBuildVec(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyExtractVecEltBuildVec(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner72:{
    SmallVector<std::pair<Register, MachineInstr*>> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchExtractAllEltsFromBuildVector(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyExtractAllEltsFromBuildVector(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner73:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return !isGuaranteedNotToBePoison(State.MIs[0]->getOperand(1).getReg(), MRI) && Helper.matchFreezeOfSingleMaybePoisonOperand(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner74:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchCombineMulCMLT(*State.MIs[0], MRI, GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    applyCombineMulCMLT(*State.MIs[0], MRI, B, GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner75:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchUseVectorTruncate(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyUseVectorTruncate(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner76:{
    std::tuple<bool, Register, Register> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return matchExtMulToMULL(*State.MIs[0], MRI, VT, GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    applyExtMulToMULL(*State.MIs[0], MRI, B, Observer, GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner77:{
    // Match Patterns
    if(![&](){return matchSubAddMulReassoc(State.MIs[1]->getOperand(1).getReg(), State.MIs[1]->getOperand(2).getReg(),
                                                 State.MIs[0]->getOperand(2).getReg(), State.MIs[0]->getOperand(1).getReg(), MRI);}()) {
      return false;
    }
    // Apply Patterns
    applySubAddMulReassoc(*State.MIs[0], *State.MIs[1], MRI, B, Observer);
    return true;
  }
  case GICXXCustomAction_GICombiner78:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncSSatS(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyTruncSSatS(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner79:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncSSatU(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyTruncSSatU(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner80:{
    LshrOfTruncOfLshr GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchLshrOfTruncOfLshr(*State.MIs[0], GIMatchData_matchinfo, *State.MIs[2]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyLshrOfTruncOfLshr(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner81:{
    std::function<void(MachineIRBuilder &)> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchOrShiftToFunnelShift(*State.MIs[0], true, GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_info);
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
const uint8_t *AArch64PostLegalizerCombinerImpl::getMatchTable() const {
  constexpr static uint8_t MatchTable0[] = {
     /*    0 */ GIM_SwitchOpcode, /*MI*/0, /*[*/GIMT_Encode2(20), GIMT_Encode2(282), /*)*//*default:*//*Label 87*/ GIMT_Encode4(4630),
     /*   10 */ /*TargetOpcode::COPY*//*Label 0*/ GIMT_Encode4(1058), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  150 */ /*TargetOpcode::G_ADD*//*Label 1*/ GIMT_Encode4(1070),
     /*  154 */ /*TargetOpcode::G_SUB*//*Label 2*/ GIMT_Encode4(1195),
     /*  158 */ /*TargetOpcode::G_MUL*//*Label 3*/ GIMT_Encode4(1301),
     /*  162 */ /*TargetOpcode::G_SDIV*//*Label 4*/ GIMT_Encode4(1454),
     /*  166 */ /*TargetOpcode::G_UDIV*//*Label 5*/ GIMT_Encode4(1506),
     /*  170 */ /*TargetOpcode::G_SREM*//*Label 6*/ GIMT_Encode4(1569),
     /*  174 */ /*TargetOpcode::G_UREM*//*Label 7*/ GIMT_Encode4(1621), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  186 */ /*TargetOpcode::G_AND*//*Label 8*/ GIMT_Encode4(1684),
     /*  190 */ /*TargetOpcode::G_OR*//*Label 9*/ GIMT_Encode4(1823),
     /*  194 */ /*TargetOpcode::G_XOR*//*Label 10*/ GIMT_Encode4(1948), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  250 */ /*TargetOpcode::G_UNMERGE_VALUES*//*Label 11*/ GIMT_Encode4(2066), GIMT_Encode4(0),
     /*  258 */ /*TargetOpcode::G_MERGE_VALUES*//*Label 12*/ GIMT_Encode4(2133),
     /*  262 */ /*TargetOpcode::G_BUILD_VECTOR*//*Label 13*/ GIMT_Encode4(2221),
     /*  266 */ /*TargetOpcode::G_BUILD_VECTOR_TRUNC*//*Label 14*/ GIMT_Encode4(2286),
     /*  270 */ /*TargetOpcode::G_CONCAT_VECTORS*//*Label 15*/ GIMT_Encode4(2298),
     /*  274 */ /*TargetOpcode::G_PTRTOINT*//*Label 16*/ GIMT_Encode4(2310),
     /*  278 */ /*TargetOpcode::G_INTTOPTR*//*Label 17*/ GIMT_Encode4(2353),
     /*  282 */ /*TargetOpcode::G_BITCAST*//*Label 18*/ GIMT_Encode4(2386),
     /*  286 */ /*TargetOpcode::G_FREEZE*//*Label 19*/ GIMT_Encode4(2429), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  298 */ /*TargetOpcode::G_INTRINSIC_TRUNC*//*Label 20*/ GIMT_Encode4(2441),
     /*  302 */ /*TargetOpcode::G_INTRINSIC_ROUND*//*Label 21*/ GIMT_Encode4(2463), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  314 */ /*TargetOpcode::G_INTRINSIC_ROUNDEVEN*//*Label 22*/ GIMT_Encode4(2485), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  326 */ /*TargetOpcode::G_LOAD*//*Label 23*/ GIMT_Encode4(2507),
     /*  330 */ /*TargetOpcode::G_SEXTLOAD*//*Label 24*/ GIMT_Encode4(2530),
     /*  334 */ /*TargetOpcode::G_ZEXTLOAD*//*Label 25*/ GIMT_Encode4(2553), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  350 */ /*TargetOpcode::G_STORE*//*Label 26*/ GIMT_Encode4(2576), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  494 */ /*TargetOpcode::G_ANYEXT*//*Label 27*/ GIMT_Encode4(2610),
     /*  498 */ /*TargetOpcode::G_TRUNC*//*Label 28*/ GIMT_Encode4(2717), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  510 */ /*TargetOpcode::G_TRUNC_USAT_U*//*Label 29*/ GIMT_Encode4(2923), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  530 */ /*TargetOpcode::G_SEXT*//*Label 30*/ GIMT_Encode4(2956),
     /*  534 */ /*TargetOpcode::G_SEXT_INREG*//*Label 31*/ GIMT_Encode4(2999),
     /*  538 */ /*TargetOpcode::G_ZEXT*//*Label 32*/ GIMT_Encode4(3054),
     /*  542 */ /*TargetOpcode::G_SHL*//*Label 33*/ GIMT_Encode4(3097),
     /*  546 */ /*TargetOpcode::G_LSHR*//*Label 34*/ GIMT_Encode4(3194),
     /*  550 */ /*TargetOpcode::G_ASHR*//*Label 35*/ GIMT_Encode4(3331), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  562 */ /*TargetOpcode::G_ROTR*//*Label 36*/ GIMT_Encode4(3439),
     /*  566 */ /*TargetOpcode::G_ROTL*//*Label 37*/ GIMT_Encode4(3474),
     /*  570 */ /*TargetOpcode::G_ICMP*//*Label 38*/ GIMT_Encode4(3509), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  586 */ /*TargetOpcode::G_SELECT*//*Label 39*/ GIMT_Encode4(3521),
     /*  590 */ /*TargetOpcode::G_UADDO*//*Label 40*/ GIMT_Encode4(3616), GIMT_Encode4(0),
     /*  598 */ /*TargetOpcode::G_USUBO*//*Label 41*/ GIMT_Encode4(3639), GIMT_Encode4(0),
     /*  606 */ /*TargetOpcode::G_SADDO*//*Label 42*/ GIMT_Encode4(3651), GIMT_Encode4(0),
     /*  614 */ /*TargetOpcode::G_SSUBO*//*Label 43*/ GIMT_Encode4(3674), GIMT_Encode4(0),
     /*  622 */ /*TargetOpcode::G_UMULO*//*Label 44*/ GIMT_Encode4(3686),
     /*  626 */ /*TargetOpcode::G_SMULO*//*Label 45*/ GIMT_Encode4(3698),
     /*  630 */ /*TargetOpcode::G_UMULH*//*Label 46*/ GIMT_Encode4(3710),
     /*  634 */ /*TargetOpcode::G_SMULH*//*Label 47*/ GIMT_Encode4(3722),
     /*  638 */ /*TargetOpcode::G_UADDSAT*//*Label 48*/ GIMT_Encode4(3734),
     /*  642 */ /*TargetOpcode::G_SADDSAT*//*Label 49*/ GIMT_Encode4(3746), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  662 */ /*TargetOpcode::G_SMULFIX*//*Label 50*/ GIMT_Encode4(3758),
     /*  666 */ /*TargetOpcode::G_UMULFIX*//*Label 51*/ GIMT_Encode4(3770),
     /*  670 */ /*TargetOpcode::G_SMULFIXSAT*//*Label 52*/ GIMT_Encode4(3782),
     /*  674 */ /*TargetOpcode::G_UMULFIXSAT*//*Label 53*/ GIMT_Encode4(3794), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  694 */ /*TargetOpcode::G_FADD*//*Label 54*/ GIMT_Encode4(3806),
     /*  698 */ /*TargetOpcode::G_FSUB*//*Label 55*/ GIMT_Encode4(3881),
     /*  702 */ /*TargetOpcode::G_FMUL*//*Label 56*/ GIMT_Encode4(3893), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  714 */ /*TargetOpcode::G_FDIV*//*Label 57*/ GIMT_Encode4(3959), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  750 */ /*TargetOpcode::G_FLOG2*//*Label 58*/ GIMT_Encode4(3971), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  766 */ /*TargetOpcode::G_FNEG*//*Label 59*/ GIMT_Encode4(3993),
     /*  770 */ /*TargetOpcode::G_FPEXT*//*Label 60*/ GIMT_Encode4(4044),
     /*  774 */ /*TargetOpcode::G_FPTRUNC*//*Label 61*/ GIMT_Encode4(4066),
     /*  778 */ /*TargetOpcode::G_FPTOSI*//*Label 62*/ GIMT_Encode4(4109),
     /*  782 */ /*TargetOpcode::G_FPTOUI*//*Label 63*/ GIMT_Encode4(4131),
     /*  786 */ /*TargetOpcode::G_SITOFP*//*Label 64*/ GIMT_Encode4(4153),
     /*  790 */ /*TargetOpcode::G_UITOFP*//*Label 65*/ GIMT_Encode4(4180), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  802 */ /*TargetOpcode::G_FABS*//*Label 66*/ GIMT_Encode4(4207), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  818 */ /*TargetOpcode::G_FMINNUM*//*Label 67*/ GIMT_Encode4(4229),
     /*  822 */ /*TargetOpcode::G_FMAXNUM*//*Label 68*/ GIMT_Encode4(4241),
     /*  826 */ /*TargetOpcode::G_FMINNUM_IEEE*//*Label 69*/ GIMT_Encode4(4253),
     /*  830 */ /*TargetOpcode::G_FMAXNUM_IEEE*//*Label 70*/ GIMT_Encode4(4265),
     /*  834 */ /*TargetOpcode::G_FMINIMUM*//*Label 71*/ GIMT_Encode4(4277),
     /*  838 */ /*TargetOpcode::G_FMAXIMUM*//*Label 72*/ GIMT_Encode4(4289), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  882 */ /*TargetOpcode::G_PTR_ADD*//*Label 73*/ GIMT_Encode4(4301), GIMT_Encode4(0),
     /*  890 */ /*TargetOpcode::G_SMIN*//*Label 74*/ GIMT_Encode4(4347),
     /*  894 */ /*TargetOpcode::G_SMAX*//*Label 75*/ GIMT_Encode4(4370),
     /*  898 */ /*TargetOpcode::G_UMIN*//*Label 76*/ GIMT_Encode4(4393),
     /*  902 */ /*TargetOpcode::G_UMAX*//*Label 77*/ GIMT_Encode4(4416),
     /*  906 */ /*TargetOpcode::G_ABS*//*Label 78*/ GIMT_Encode4(4439), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  938 */ /*TargetOpcode::G_INSERT_VECTOR_ELT*//*Label 79*/ GIMT_Encode4(4451),
     /*  942 */ /*TargetOpcode::G_EXTRACT_VECTOR_ELT*//*Label 80*/ GIMT_Encode4(4463),
     /*  946 */ /*TargetOpcode::G_SHUFFLE_VECTOR*//*Label 81*/ GIMT_Encode4(4497), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  994 */ /*TargetOpcode::G_FCEIL*//*Label 82*/ GIMT_Encode4(4520), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /* 1042 */ /*TargetOpcode::G_FSQRT*//*Label 83*/ GIMT_Encode4(4542),
     /* 1046 */ /*TargetOpcode::G_FFLOOR*//*Label 84*/ GIMT_Encode4(4564),
     /* 1050 */ /*TargetOpcode::G_FRINT*//*Label 85*/ GIMT_Encode4(4586),
     /* 1054 */ /*TargetOpcode::G_FNEARBYINT*//*Label 86*/ GIMT_Encode4(4608),
     /* 1058 */ // Label 0: @1058
     /* 1058 */ GIM_Try, /*On fail goto*//*Label 88*/ GIMT_Encode4(1069), // Rule ID 0 //
     /* 1063 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule0Enabled),
     /* 1066 */   // MIs[0] d
     /* 1066 */   // No operand predicates
     /* 1066 */   // MIs[0] s
     /* 1066 */   // No operand predicates
     /* 1066 */   // Combiner Rule #0: copy_prop
     /* 1066 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner0),
     /* 1069 */ // Label 88: @1069
     /* 1069 */ GIM_Reject,
     /* 1070 */ // Label 1: @1070
     /* 1070 */ GIM_Try, /*On fail goto*//*Label 89*/ GIMT_Encode4(1081), // Rule ID 76 //
     /* 1075 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 1078 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_ADD'
     /* 1078 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 1081 */ // Label 89: @1081
     /* 1081 */ GIM_Try, /*On fail goto*//*Label 90*/ GIMT_Encode4(1092), // Rule ID 161 //
     /* 1086 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule97Enabled),
     /* 1089 */   // Combiner Rule #97: propagate_undef_any_op; wip_match_opcode 'G_ADD'
     /* 1089 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner61),
     /* 1092 */ // Label 90: @1092
     /* 1092 */ GIM_Try, /*On fail goto*//*Label 91*/ GIMT_Encode4(1103), // Rule ID 173 //
     /* 1097 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 1100 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_ADD'
     /* 1100 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 1103 */ // Label 91: @1103
     /* 1103 */ GIM_Try, /*On fail goto*//*Label 92*/ GIMT_Encode4(1137), // Rule ID 129 //
     /* 1108 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule78Enabled),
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
     /* 1131 */   // Combiner Rule #78: add_sub_reg @ [__add_sub_reg_match_0[1]]
     /* 1131 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1136 */   GIR_EraseRootFromParent_Done,
     /* 1137 */ // Label 92: @1137
     /* 1137 */ GIM_Try, /*On fail goto*//*Label 93*/ GIMT_Encode4(1171), // Rule ID 128 //
     /* 1142 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule78Enabled),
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
     /* 1165 */   // Combiner Rule #78: add_sub_reg @ [__add_sub_reg_match_0[0]]
     /* 1165 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1170 */   GIR_EraseRootFromParent_Done,
     /* 1171 */ // Label 93: @1171
     /* 1171 */ GIM_Try, /*On fail goto*//*Label 94*/ GIMT_Encode4(1194), // Rule ID 100 //
     /* 1176 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule67Enabled),
     /* 1179 */   // MIs[0] dst
     /* 1179 */   // No operand predicates
     /* 1179 */   // MIs[0] lhs
     /* 1179 */   // No operand predicates
     /* 1179 */   // MIs[0] Operand 2
     /* 1179 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1183 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1188 */   // Combiner Rule #67: right_identity_zero @ [__right_identity_zero_match_0[1]]
     /* 1188 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1193 */   GIR_EraseRootFromParent_Done,
     /* 1194 */ // Label 94: @1194
     /* 1194 */ GIM_Reject,
     /* 1195 */ // Label 2: @1195
     /* 1195 */ GIM_Try, /*On fail goto*//*Label 95*/ GIMT_Encode4(1206), // Rule ID 84 //
     /* 1200 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 1203 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_SUB'
     /* 1203 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 1206 */ // Label 95: @1206
     /* 1206 */ GIM_Try, /*On fail goto*//*Label 96*/ GIMT_Encode4(1217), // Rule ID 162 //
     /* 1211 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule97Enabled),
     /* 1214 */   // Combiner Rule #97: propagate_undef_any_op; wip_match_opcode 'G_SUB'
     /* 1214 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner61),
     /* 1217 */ // Label 96: @1217
     /* 1217 */ GIM_Try, /*On fail goto*//*Label 97*/ GIMT_Encode4(1256), // Rule ID 111 //
     /* 1222 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule69Enabled),
     /* 1225 */   // MIs[0] dst
     /* 1225 */   // No operand predicates
     /* 1225 */   // MIs[0] x
     /* 1225 */   GIM_RecordRegType, /*MI*/0, /*Op*/1, /*TempTypeIdx*/255,
     /* 1229 */   // MIs[0] x
     /* 1229 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1234 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 1237 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 1247 */   // Combiner Rule #69: same_val_zero @ [__same_val_zero_match_0[0]]
     /* 1247 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 1250 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 1252 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 1255 */   GIR_EraseRootFromParent_Done,
     /* 1256 */ // Label 97: @1256
     /* 1256 */ GIM_Try, /*On fail goto*//*Label 98*/ GIMT_Encode4(1277), // Rule ID 208 //
     /* 1261 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule113Enabled),
     /* 1264 */   // MIs[0] dst
     /* 1264 */   // No operand predicates
     /* 1264 */   // MIs[0] src3
     /* 1264 */   // No operand predicates
     /* 1264 */   // MIs[0] tmp
     /* 1264 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 1268 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ADD),
     /* 1272 */   // MIs[1] src1
     /* 1272 */   // No operand predicates
     /* 1272 */   // MIs[1] src2
     /* 1272 */   // No operand predicates
     /* 1272 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1274 */   // Combiner Rule #113: subaddmulreassoc
     /* 1274 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner77),
     /* 1277 */ // Label 98: @1277
     /* 1277 */ GIM_Try, /*On fail goto*//*Label 99*/ GIMT_Encode4(1300), // Rule ID 99 //
     /* 1282 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule67Enabled),
     /* 1285 */   // MIs[0] dst
     /* 1285 */   // No operand predicates
     /* 1285 */   // MIs[0] lhs
     /* 1285 */   // No operand predicates
     /* 1285 */   // MIs[0] Operand 2
     /* 1285 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1289 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1294 */   // Combiner Rule #67: right_identity_zero @ [__right_identity_zero_match_0[0]]
     /* 1294 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1299 */   GIR_EraseRootFromParent_Done,
     /* 1300 */ // Label 99: @1300
     /* 1300 */ GIM_Reject,
     /* 1301 */ // Label 3: @1301
     /* 1301 */ GIM_Try, /*On fail goto*//*Label 100*/ GIMT_Encode4(1312), // Rule ID 46 //
     /* 1306 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule39Enabled),
     /* 1309 */   // Combiner Rule #39: mul_const; wip_match_opcode 'G_MUL'
     /* 1309 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner18),
     /* 1312 */ // Label 100: @1312
     /* 1312 */ GIM_Try, /*On fail goto*//*Label 101*/ GIMT_Encode4(1323), // Rule ID 81 //
     /* 1317 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 1320 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_MUL'
     /* 1320 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 1323 */ // Label 101: @1323
     /* 1323 */ GIM_Try, /*On fail goto*//*Label 102*/ GIMT_Encode4(1334), // Rule ID 145 //
     /* 1328 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule91Enabled),
     /* 1331 */   // Combiner Rule #91: undef_to_int_zero; wip_match_opcode 'G_MUL'
     /* 1331 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner56),
     /* 1334 */ // Label 102: @1334
     /* 1334 */ GIM_Try, /*On fail goto*//*Label 103*/ GIMT_Encode4(1345), // Rule ID 174 //
     /* 1339 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 1342 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_MUL'
     /* 1342 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 1345 */ // Label 103: @1345
     /* 1345 */ GIM_Try, /*On fail goto*//*Label 104*/ GIMT_Encode4(1356), // Rule ID 205 //
     /* 1350 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule110Enabled),
     /* 1353 */   // Combiner Rule #110: combine_mul_cmlt; wip_match_opcode 'G_MUL'
     /* 1353 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner74),
     /* 1356 */ // Label 104: @1356
     /* 1356 */ GIM_Try, /*On fail goto*//*Label 105*/ GIMT_Encode4(1396), // Rule ID 120 //
     /* 1361 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule70Enabled),
     /* 1364 */   // MIs[0] dst
     /* 1364 */   // No operand predicates
     /* 1364 */   // MIs[0] zero
     /* 1364 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1368 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1372 */   // MIs[1] Operand 1
     /* 1372 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1383 */   // MIs[0] rhs
     /* 1383 */   // No operand predicates
     /* 1383 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1388 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1390 */   // Combiner Rule #70: binop_left_to_zero @ [__binop_left_to_zero_match_0[7]]
     /* 1390 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1395 */   GIR_EraseRootFromParent_Done,
     /* 1396 */ // Label 105: @1396
     /* 1396 */ GIM_Try, /*On fail goto*//*Label 106*/ GIMT_Encode4(1419), // Rule ID 121 //
     /* 1401 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule71Enabled),
     /* 1404 */   // MIs[0] dst
     /* 1404 */   // No operand predicates
     /* 1404 */   // MIs[0] lhs
     /* 1404 */   // No operand predicates
     /* 1404 */   // MIs[0] zero
     /* 1404 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1408 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 1413 */   // Combiner Rule #71: binop_right_to_zero
     /* 1413 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /* 1418 */   GIR_EraseRootFromParent_Done,
     /* 1419 */ // Label 106: @1419
     /* 1419 */ GIM_Try, /*On fail goto*//*Label 107*/ GIMT_Encode4(1442), // Rule ID 126 //
     /* 1424 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule76Enabled),
     /* 1427 */   // MIs[0] dst
     /* 1427 */   // No operand predicates
     /* 1427 */   // MIs[0] x
     /* 1427 */   // No operand predicates
     /* 1427 */   // MIs[0] Operand 2
     /* 1427 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 1,
     /* 1431 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1436 */   // Combiner Rule #76: right_identity_one_int
     /* 1436 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1441 */   GIR_EraseRootFromParent_Done,
     /* 1442 */ // Label 107: @1442
     /* 1442 */ GIM_Try, /*On fail goto*//*Label 108*/ GIMT_Encode4(1453), // Rule ID 207 //
     /* 1447 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule112Enabled),
     /* 1450 */   // MIs[0] dst
     /* 1450 */   // No operand predicates
     /* 1450 */   // MIs[0] src1
     /* 1450 */   // No operand predicates
     /* 1450 */   // MIs[0] src2
     /* 1450 */   // No operand predicates
     /* 1450 */   // Combiner Rule #112: extmultomull
     /* 1450 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner76),
     /* 1453 */ // Label 108: @1453
     /* 1453 */ GIM_Reject,
     /* 1454 */ // Label 4: @1454
     /* 1454 */ GIM_Try, /*On fail goto*//*Label 109*/ GIMT_Encode4(1465), // Rule ID 87 //
     /* 1459 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 1462 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_SDIV'
     /* 1462 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 1465 */ // Label 109: @1465
     /* 1465 */ GIM_Try, /*On fail goto*//*Label 110*/ GIMT_Encode4(1505), // Rule ID 116 //
     /* 1470 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule70Enabled),
     /* 1473 */   // MIs[0] dst
     /* 1473 */   // No operand predicates
     /* 1473 */   // MIs[0] zero
     /* 1473 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1477 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1481 */   // MIs[1] Operand 1
     /* 1481 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1492 */   // MIs[0] rhs
     /* 1492 */   // No operand predicates
     /* 1492 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1497 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1499 */   // Combiner Rule #70: binop_left_to_zero @ [__binop_left_to_zero_match_0[3]]
     /* 1499 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1504 */   GIR_EraseRootFromParent_Done,
     /* 1505 */ // Label 110: @1505
     /* 1505 */ GIM_Reject,
     /* 1506 */ // Label 5: @1506
     /* 1506 */ GIM_Try, /*On fail goto*//*Label 111*/ GIMT_Encode4(1517), // Rule ID 86 //
     /* 1511 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 1514 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_UDIV'
     /* 1514 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 1517 */ // Label 111: @1517
     /* 1517 */ GIM_Try, /*On fail goto*//*Label 112*/ GIMT_Encode4(1528), // Rule ID 148 //
     /* 1522 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 1525 */   // Combiner Rule #93: binop_left_undef_to_zero; wip_match_opcode 'G_UDIV'
     /* 1525 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner58),
     /* 1528 */ // Label 112: @1528
     /* 1528 */ GIM_Try, /*On fail goto*//*Label 113*/ GIMT_Encode4(1568), // Rule ID 117 //
     /* 1533 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule70Enabled),
     /* 1536 */   // MIs[0] dst
     /* 1536 */   // No operand predicates
     /* 1536 */   // MIs[0] zero
     /* 1536 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1540 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1544 */   // MIs[1] Operand 1
     /* 1544 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1555 */   // MIs[0] rhs
     /* 1555 */   // No operand predicates
     /* 1555 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1560 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1562 */   // Combiner Rule #70: binop_left_to_zero @ [__binop_left_to_zero_match_0[4]]
     /* 1562 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1567 */   GIR_EraseRootFromParent_Done,
     /* 1568 */ // Label 113: @1568
     /* 1568 */ GIM_Reject,
     /* 1569 */ // Label 6: @1569
     /* 1569 */ GIM_Try, /*On fail goto*//*Label 114*/ GIMT_Encode4(1580), // Rule ID 89 //
     /* 1574 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 1577 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_SREM'
     /* 1577 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 1580 */ // Label 114: @1580
     /* 1580 */ GIM_Try, /*On fail goto*//*Label 115*/ GIMT_Encode4(1620), // Rule ID 118 //
     /* 1585 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule70Enabled),
     /* 1588 */   // MIs[0] dst
     /* 1588 */   // No operand predicates
     /* 1588 */   // MIs[0] zero
     /* 1588 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1592 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1596 */   // MIs[1] Operand 1
     /* 1596 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1607 */   // MIs[0] rhs
     /* 1607 */   // No operand predicates
     /* 1607 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1612 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1614 */   // Combiner Rule #70: binop_left_to_zero @ [__binop_left_to_zero_match_0[5]]
     /* 1614 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1619 */   GIR_EraseRootFromParent_Done,
     /* 1620 */ // Label 115: @1620
     /* 1620 */ GIM_Reject,
     /* 1621 */ // Label 7: @1621
     /* 1621 */ GIM_Try, /*On fail goto*//*Label 116*/ GIMT_Encode4(1632), // Rule ID 88 //
     /* 1626 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 1629 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_UREM'
     /* 1629 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 1632 */ // Label 116: @1632
     /* 1632 */ GIM_Try, /*On fail goto*//*Label 117*/ GIMT_Encode4(1643), // Rule ID 149 //
     /* 1637 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 1640 */   // Combiner Rule #93: binop_left_undef_to_zero; wip_match_opcode 'G_UREM'
     /* 1640 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner58),
     /* 1643 */ // Label 117: @1643
     /* 1643 */ GIM_Try, /*On fail goto*//*Label 118*/ GIMT_Encode4(1683), // Rule ID 119 //
     /* 1648 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule70Enabled),
     /* 1651 */   // MIs[0] dst
     /* 1651 */   // No operand predicates
     /* 1651 */   // MIs[0] zero
     /* 1651 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1655 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1659 */   // MIs[1] Operand 1
     /* 1659 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 1670 */   // MIs[0] rhs
     /* 1670 */   // No operand predicates
     /* 1670 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1675 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1677 */   // Combiner Rule #70: binop_left_to_zero @ [__binop_left_to_zero_match_0[6]]
     /* 1677 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1682 */   GIR_EraseRootFromParent_Done,
     /* 1683 */ // Label 118: @1683
     /* 1683 */ GIM_Reject,
     /* 1684 */ // Label 8: @1684
     /* 1684 */ GIM_Try, /*On fail goto*//*Label 119*/ GIMT_Encode4(1695), // Rule ID 33 //
     /* 1689 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule31Enabled),
     /* 1692 */   // Combiner Rule #31: load_and_mask; wip_match_opcode 'G_AND'
     /* 1692 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /* 1695 */ // Label 119: @1695
     /* 1695 */ GIM_Try, /*On fail goto*//*Label 120*/ GIMT_Encode4(1706), // Rule ID 39 //
     /* 1700 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule34Enabled),
     /* 1703 */   // Combiner Rule #34: hoist_logic_op_with_same_opcode_hands; wip_match_opcode 'G_AND'
     /* 1703 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1706 */ // Label 120: @1706
     /* 1706 */ GIM_Try, /*On fail goto*//*Label 121*/ GIMT_Encode4(1717), // Rule ID 42 //
     /* 1711 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule35Enabled),
     /* 1714 */   // Combiner Rule #35: redundant_and; wip_match_opcode 'G_AND'
     /* 1714 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner14),
     /* 1717 */ // Label 121: @1717
     /* 1717 */ GIM_Try, /*On fail goto*//*Label 122*/ GIMT_Encode4(1728), // Rule ID 78 //
     /* 1722 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 1725 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_AND'
     /* 1725 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 1728 */ // Label 122: @1728
     /* 1728 */ GIM_Try, /*On fail goto*//*Label 123*/ GIMT_Encode4(1739), // Rule ID 140 //
     /* 1733 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule88Enabled),
     /* 1736 */   // Combiner Rule #88: overlapping_and; wip_match_opcode 'G_AND'
     /* 1736 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner53),
     /* 1739 */ // Label 123: @1739
     /* 1739 */ GIM_Try, /*On fail goto*//*Label 124*/ GIMT_Encode4(1750), // Rule ID 144 //
     /* 1744 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule91Enabled),
     /* 1747 */   // Combiner Rule #91: undef_to_int_zero; wip_match_opcode 'G_AND'
     /* 1747 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner56),
     /* 1750 */ // Label 124: @1750
     /* 1750 */ GIM_Try, /*On fail goto*//*Label 125*/ GIMT_Encode4(1761), // Rule ID 175 //
     /* 1755 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 1758 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_AND'
     /* 1758 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 1761 */ // Label 125: @1761
     /* 1761 */ GIM_Try, /*On fail goto*//*Label 126*/ GIMT_Encode4(1798), // Rule ID 49 //
     /* 1766 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule42Enabled),
     /* 1769 */   // MIs[0] root
     /* 1769 */   // No operand predicates
     /* 1769 */   // MIs[0] shift
     /* 1769 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1773 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 1777 */   // MIs[1] x
     /* 1777 */   // No operand predicates
     /* 1777 */   // MIs[1] lsb
     /* 1777 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/2, // MIs[2]
     /* 1781 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1785 */   // MIs[2] imm1
     /* 1785 */   // No operand predicates
     /* 1785 */   // MIs[0] mask
     /* 1785 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/3, /*MI*/0, /*OpIdx*/2, // MIs[3]
     /* 1789 */   GIM_CheckOpcode, /*MI*/3, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 1793 */   // MIs[3] imm2
     /* 1793 */   // No operand predicates
     /* 1793 */   GIM_CheckIsSafeToFold, /*NumInsns*/3,
     /* 1795 */   // Combiner Rule #42: bitfield_extract_from_and
     /* 1795 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner21),
     /* 1798 */ // Label 126: @1798
     /* 1798 */ GIM_Try, /*On fail goto*//*Label 127*/ GIMT_Encode4(1822), // Rule ID 109 //
     /* 1803 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule68Enabled),
     /* 1806 */   // MIs[0] dst
     /* 1806 */   // No operand predicates
     /* 1806 */   // MIs[0] src
     /* 1806 */   // No operand predicates
     /* 1806 */   // MIs[0] src
     /* 1806 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1811 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1816 */   // Combiner Rule #68: binop_same_val @ [__binop_same_val_match_0[0]]
     /* 1816 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1821 */   GIR_EraseRootFromParent_Done,
     /* 1822 */ // Label 127: @1822
     /* 1822 */ GIM_Reject,
     /* 1823 */ // Label 9: @1823
     /* 1823 */ GIM_Try, /*On fail goto*//*Label 128*/ GIMT_Encode4(1834), // Rule ID 40 //
     /* 1828 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule34Enabled),
     /* 1831 */   // Combiner Rule #34: hoist_logic_op_with_same_opcode_hands; wip_match_opcode 'G_OR'
     /* 1831 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1834 */ // Label 128: @1834
     /* 1834 */ GIM_Try, /*On fail goto*//*Label 129*/ GIMT_Encode4(1845), // Rule ID 45 //
     /* 1839 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule38Enabled),
     /* 1842 */   // Combiner Rule #38: redundant_or; wip_match_opcode 'G_OR'
     /* 1842 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner17),
     /* 1845 */ // Label 129: @1845
     /* 1845 */ GIM_Try, /*On fail goto*//*Label 130*/ GIMT_Encode4(1856), // Rule ID 82 //
     /* 1850 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 1853 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_OR'
     /* 1853 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 1856 */ // Label 130: @1856
     /* 1856 */ GIM_Try, /*On fail goto*//*Label 131*/ GIMT_Encode4(1867), // Rule ID 146 //
     /* 1861 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule92Enabled),
     /* 1864 */   // Combiner Rule #92: undef_to_negative_one; wip_match_opcode 'G_OR'
     /* 1864 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner57),
     /* 1867 */ // Label 131: @1867
     /* 1867 */ GIM_Try, /*On fail goto*//*Label 132*/ GIMT_Encode4(1878), // Rule ID 176 //
     /* 1872 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 1875 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_OR'
     /* 1875 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 1878 */ // Label 132: @1878
     /* 1878 */ GIM_Try, /*On fail goto*//*Label 133*/ GIMT_Encode4(1889), // Rule ID 214 //
     /* 1883 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule119Enabled),
     /* 1886 */   // Combiner Rule #119: funnel_shift_from_or_shift_constants_are_legal; wip_match_opcode 'G_OR'
     /* 1886 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner81),
     /* 1889 */ // Label 133: @1889
     /* 1889 */ GIM_Try, /*On fail goto*//*Label 134*/ GIMT_Encode4(1913), // Rule ID 110 //
     /* 1894 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule68Enabled),
     /* 1897 */   // MIs[0] dst
     /* 1897 */   // No operand predicates
     /* 1897 */   // MIs[0] src
     /* 1897 */   // No operand predicates
     /* 1897 */   // MIs[0] src
     /* 1897 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1902 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1907 */   // Combiner Rule #68: binop_same_val @ [__binop_same_val_match_0[1]]
     /* 1907 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1912 */   GIR_EraseRootFromParent_Done,
     /* 1913 */ // Label 134: @1913
     /* 1913 */ GIM_Try, /*On fail goto*//*Label 135*/ GIMT_Encode4(1936), // Rule ID 101 //
     /* 1918 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule67Enabled),
     /* 1921 */   // MIs[0] dst
     /* 1921 */   // No operand predicates
     /* 1921 */   // MIs[0] lhs
     /* 1921 */   // No operand predicates
     /* 1921 */   // MIs[0] Operand 2
     /* 1921 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1925 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1930 */   // Combiner Rule #67: right_identity_zero @ [__right_identity_zero_match_0[2]]
     /* 1930 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1935 */   GIR_EraseRootFromParent_Done,
     /* 1936 */ // Label 135: @1936
     /* 1936 */ GIM_Try, /*On fail goto*//*Label 136*/ GIMT_Encode4(1947), // Rule ID 171 //
     /* 1941 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule103Enabled),
     /* 1944 */   // MIs[0] dst
     /* 1944 */   // No operand predicates
     /* 1944 */   // MIs[0] src1
     /* 1944 */   // No operand predicates
     /* 1944 */   // MIs[0] src2
     /* 1944 */   // No operand predicates
     /* 1944 */   // Combiner Rule #103: or_to_bsp
     /* 1944 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner67),
     /* 1947 */ // Label 136: @1947
     /* 1947 */ GIM_Reject,
     /* 1948 */ // Label 10: @1948
     /* 1948 */ GIM_Try, /*On fail goto*//*Label 137*/ GIMT_Encode4(1959), // Rule ID 41 //
     /* 1953 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule34Enabled),
     /* 1956 */   // Combiner Rule #34: hoist_logic_op_with_same_opcode_hands; wip_match_opcode 'G_XOR'
     /* 1956 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner13),
     /* 1959 */ // Label 137: @1959
     /* 1959 */ GIM_Try, /*On fail goto*//*Label 138*/ GIMT_Encode4(1970), // Rule ID 43 //
     /* 1964 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule36Enabled),
     /* 1967 */   // Combiner Rule #36: xor_of_and_with_same_reg; wip_match_opcode 'G_XOR'
     /* 1967 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner15),
     /* 1970 */ // Label 138: @1970
     /* 1970 */ GIM_Try, /*On fail goto*//*Label 139*/ GIMT_Encode4(1981), // Rule ID 85 //
     /* 1975 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 1978 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_XOR'
     /* 1978 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 1981 */ // Label 139: @1981
     /* 1981 */ GIM_Try, /*On fail goto*//*Label 140*/ GIMT_Encode4(1992), // Rule ID 163 //
     /* 1986 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule97Enabled),
     /* 1989 */   // Combiner Rule #97: propagate_undef_any_op; wip_match_opcode 'G_XOR'
     /* 1989 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner61),
     /* 1992 */ // Label 140: @1992
     /* 1992 */ GIM_Try, /*On fail goto*//*Label 141*/ GIMT_Encode4(2003), // Rule ID 177 //
     /* 1997 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 2000 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_XOR'
     /* 2000 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 2003 */ // Label 141: @2003
     /* 2003 */ GIM_Try, /*On fail goto*//*Label 142*/ GIMT_Encode4(2042), // Rule ID 112 //
     /* 2008 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule69Enabled),
     /* 2011 */   // MIs[0] dst
     /* 2011 */   // No operand predicates
     /* 2011 */   // MIs[0] x
     /* 2011 */   GIM_RecordRegType, /*MI*/0, /*Op*/1, /*TempTypeIdx*/255,
     /* 2015 */   // MIs[0] x
     /* 2015 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 2020 */   GIR_MakeTempReg, /*TempRegID*/0, /*TypeID*/255,
     /* 2023 */   GIR_BuildConstant, /*TempRegID*/0, /*Val*/GIMT_Encode8(0),
     /* 2033 */   // Combiner Rule #69: same_val_zero @ [__same_val_zero_match_0[1]]
     /* 2033 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::COPY),
     /* 2036 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 2038 */   GIR_AddSimpleTempRegister, /*InsnID*/0, /*TempRegID*/0,
     /* 2041 */   GIR_EraseRootFromParent_Done,
     /* 2042 */ // Label 142: @2042
     /* 2042 */ GIM_Try, /*On fail goto*//*Label 143*/ GIMT_Encode4(2065), // Rule ID 102 //
     /* 2047 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule67Enabled),
     /* 2050 */   // MIs[0] dst
     /* 2050 */   // No operand predicates
     /* 2050 */   // MIs[0] lhs
     /* 2050 */   // No operand predicates
     /* 2050 */   // MIs[0] Operand 2
     /* 2050 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 2054 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2059 */   // Combiner Rule #67: right_identity_zero @ [__right_identity_zero_match_0[3]]
     /* 2059 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 2064 */   GIR_EraseRootFromParent_Done,
     /* 2065 */ // Label 143: @2065
     /* 2065 */ GIM_Reject,
     /* 2066 */ // Label 11: @2066
     /* 2066 */ GIM_Try, /*On fail goto*//*Label 144*/ GIMT_Encode4(2077), // Rule ID 66 //
     /* 2071 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule54Enabled),
     /* 2074 */   // Combiner Rule #54: unmerge_anyext_build_vector; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 2074 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner32),
     /* 2077 */ // Label 144: @2077
     /* 2077 */ GIM_Try, /*On fail goto*//*Label 145*/ GIMT_Encode4(2088), // Rule ID 67 //
     /* 2082 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule55Enabled),
     /* 2085 */   // Combiner Rule #55: unmerge_merge; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 2085 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner33),
     /* 2088 */ // Label 145: @2088
     /* 2088 */ GIM_Try, /*On fail goto*//*Label 146*/ GIMT_Encode4(2099), // Rule ID 69 //
     /* 2093 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule57Enabled),
     /* 2096 */   // Combiner Rule #57: unmerge_cst; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 2096 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner35),
     /* 2099 */ // Label 146: @2099
     /* 2099 */ GIM_Try, /*On fail goto*//*Label 147*/ GIMT_Encode4(2110), // Rule ID 70 //
     /* 2104 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule58Enabled),
     /* 2107 */   // Combiner Rule #58: unmerge_undef; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 2107 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner36),
     /* 2110 */ // Label 147: @2110
     /* 2110 */ GIM_Try, /*On fail goto*//*Label 148*/ GIMT_Encode4(2121), // Rule ID 71 //
     /* 2115 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule59Enabled),
     /* 2118 */   // Combiner Rule #59: unmerge_dead_to_trunc; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 2118 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner37),
     /* 2121 */ // Label 148: @2121
     /* 2121 */ GIM_Try, /*On fail goto*//*Label 149*/ GIMT_Encode4(2132), // Rule ID 72 //
     /* 2126 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule60Enabled),
     /* 2129 */   // Combiner Rule #60: unmerge_zext_to_zext; wip_match_opcode 'G_UNMERGE_VALUES'
     /* 2129 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner38),
     /* 2132 */ // Label 149: @2132
     /* 2132 */ GIM_Reject,
     /* 2133 */ // Label 12: @2133
     /* 2133 */ GIM_Try, /*On fail goto*//*Label 150*/ GIMT_Encode4(2144), // Rule ID 65 //
     /* 2138 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule53Enabled),
     /* 2141 */   // Combiner Rule #53: fold_merge_to_zext; wip_match_opcode 'G_MERGE_VALUES'
     /* 2141 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner31),
     /* 2144 */ // Label 150: @2144
     /* 2144 */ GIM_Try, /*On fail goto*//*Label 151*/ GIMT_Encode4(2158), // Rule ID 68 //
     /* 2149 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule56Enabled),
     /* 2152 */   GIM_CheckNumOperandsGE, /*MI*/0, /*Expected*/2,
     /* 2155 */   // MIs[0] dst
     /* 2155 */   // No operand predicates
     /* 2155 */   // MIs[0] merge_srcs
     /* 2155 */   // No operand predicates
     /* 2155 */   // Combiner Rule #56: merge_unmerge
     /* 2155 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner34),
     /* 2158 */ // Label 151: @2158
     /* 2158 */ GIM_Try, /*On fail goto*//*Label 152*/ GIMT_Encode4(2220),
     /* 2163 */   GIM_CheckNumOperands, /*MI*/0, /*Expected*/3,
     /* 2166 */   GIM_Try, /*On fail goto*//*Label 153*/ GIMT_Encode4(2187), // Rule ID 73 //
     /* 2171 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule61Enabled),
     /* 2174 */     // MIs[0] root
     /* 2174 */     // No operand predicates
     /* 2174 */     // MIs[0] x
     /* 2174 */     // No operand predicates
     /* 2174 */     // MIs[0] undef
     /* 2174 */     GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 2178 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 2182 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2184 */     // Combiner Rule #61: merge_of_x_and_undef
     /* 2184 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner39),
     /* 2187 */   // Label 153: @2187
     /* 2187 */   GIM_Try, /*On fail goto*//*Label 154*/ GIMT_Encode4(2219), // Rule ID 74 //
     /* 2192 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule62Enabled),
     /* 2195 */     // MIs[0] root
     /* 2195 */     // No operand predicates
     /* 2195 */     // MIs[0] x
     /* 2195 */     // No operand predicates
     /* 2195 */     // MIs[0] zero
     /* 2195 */     GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /* 2199 */     GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2203 */     // MIs[1] Operand 1
     /* 2203 */     GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 2214 */     GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2216 */     // Combiner Rule #62: merge_of_x_and_zero
     /* 2216 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner40),
     /* 2219 */   // Label 154: @2219
     /* 2219 */   GIM_Reject,
     /* 2220 */ // Label 152: @2220
     /* 2220 */ GIM_Reject,
     /* 2221 */ // Label 13: @2221
     /* 2221 */ GIM_Try, /*On fail goto*//*Label 155*/ GIMT_Encode4(2232), // Rule ID 131 //
     /* 2226 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule79Enabled),
     /* 2229 */   // Combiner Rule #79: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR'
     /* 2229 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner48),
     /* 2232 */ // Label 155: @2232
     /* 2232 */ GIM_Try, /*On fail goto*//*Label 156*/ GIMT_Encode4(2243), // Rule ID 165 //
     /* 2237 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule98Enabled),
     /* 2240 */   // Combiner Rule #98: propagate_undef_all_ops; wip_match_opcode 'G_BUILD_VECTOR'
     /* 2240 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner62),
     /* 2243 */ // Label 156: @2243
     /* 2243 */ GIM_Try, /*On fail goto*//*Label 157*/ GIMT_Encode4(2254), // Rule ID 203 //
     /* 2248 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule108Enabled),
     /* 2251 */   // Combiner Rule #108: extract_all_elts_from_build_vector; wip_match_opcode 'G_BUILD_VECTOR'
     /* 2251 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner72),
     /* 2254 */ // Label 157: @2254
     /* 2254 */ GIM_Try, /*On fail goto*//*Label 158*/ GIMT_Encode4(2285),
     /* 2259 */   GIM_CheckNumOperandsGE, /*MI*/0, /*Expected*/2,
     /* 2262 */   GIM_Try, /*On fail goto*//*Label 159*/ GIMT_Encode4(2273), // Rule ID 75 //
     /* 2267 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule63Enabled),
     /* 2270 */     // MIs[0] dst
     /* 2270 */     // No operand predicates
     /* 2270 */     // MIs[0] unused
     /* 2270 */     // No operand predicates
     /* 2270 */     // Combiner Rule #63: combine_build_unmerge
     /* 2270 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner41),
     /* 2273 */   // Label 159: @2273
     /* 2273 */   GIM_Try, /*On fail goto*//*Label 160*/ GIMT_Encode4(2284), // Rule ID 206 //
     /* 2278 */     GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule111Enabled),
     /* 2281 */     // MIs[0] dst
     /* 2281 */     // No operand predicates
     /* 2281 */     // MIs[0] unused
     /* 2281 */     // No operand predicates
     /* 2281 */     // Combiner Rule #111: combine_use_vector_truncate
     /* 2281 */     GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner75),
     /* 2284 */   // Label 160: @2284
     /* 2284 */   GIM_Reject,
     /* 2285 */ // Label 158: @2285
     /* 2285 */ GIM_Reject,
     /* 2286 */ // Label 14: @2286
     /* 2286 */ GIM_Try, /*On fail goto*//*Label 161*/ GIMT_Encode4(2297), // Rule ID 130 //
     /* 2291 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule79Enabled),
     /* 2294 */   // Combiner Rule #79: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR_TRUNC'
     /* 2294 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner48),
     /* 2297 */ // Label 161: @2297
     /* 2297 */ GIM_Reject,
     /* 2298 */ // Label 15: @2298
     /* 2298 */ GIM_Try, /*On fail goto*//*Label 162*/ GIMT_Encode4(2309), // Rule ID 172 //
     /* 2303 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule104Enabled),
     /* 2306 */   // Combiner Rule #104: combine_concat_vector; wip_match_opcode 'G_CONCAT_VECTORS'
     /* 2306 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner68),
     /* 2309 */ // Label 162: @2309
     /* 2309 */ GIM_Reject,
     /* 2310 */ // Label 16: @2310
     /* 2310 */ GIM_Try, /*On fail goto*//*Label 163*/ GIMT_Encode4(2331), // Rule ID 123 //
     /* 2315 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule73Enabled),
     /* 2318 */   // MIs[0] dst
     /* 2318 */   // No operand predicates
     /* 2318 */   // MIs[0] t
     /* 2318 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2322 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INTTOPTR),
     /* 2326 */   // MIs[1] ptr
     /* 2326 */   // No operand predicates
     /* 2326 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2328 */   // Combiner Rule #73: i2p_to_p2i
     /* 2328 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner46),
     /* 2331 */ // Label 163: @2331
     /* 2331 */ GIM_Try, /*On fail goto*//*Label 164*/ GIMT_Encode4(2352), // Rule ID 157 //
     /* 2336 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule96Enabled),
     /* 2339 */   // MIs[0] dst
     /* 2339 */   // No operand predicates
     /* 2339 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 2339 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2343 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 2347 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2349 */   // Combiner Rule #96: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[3]]
     /* 2349 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner60),
     /* 2352 */ // Label 164: @2352
     /* 2352 */ GIM_Reject,
     /* 2353 */ // Label 17: @2353
     /* 2353 */ GIM_Try, /*On fail goto*//*Label 165*/ GIMT_Encode4(2364), // Rule ID 122 //
     /* 2358 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule72Enabled),
     /* 2361 */   // Combiner Rule #72: p2i_to_i2p; wip_match_opcode 'G_INTTOPTR'
     /* 2361 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner45),
     /* 2364 */ // Label 165: @2364
     /* 2364 */ GIM_Try, /*On fail goto*//*Label 166*/ GIMT_Encode4(2385), // Rule ID 158 //
     /* 2369 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule96Enabled),
     /* 2372 */   // MIs[0] dst
     /* 2372 */   // No operand predicates
     /* 2372 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 2372 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2376 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 2380 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2382 */   // Combiner Rule #96: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[4]]
     /* 2382 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner60),
     /* 2385 */ // Label 166: @2385
     /* 2385 */ GIM_Reject,
     /* 2386 */ // Label 18: @2386
     /* 2386 */ GIM_Try, /*On fail goto*//*Label 167*/ GIMT_Encode4(2407), // Rule ID 134 //
     /* 2391 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule82Enabled),
     /* 2394 */   // MIs[0] dst
     /* 2394 */   // No operand predicates
     /* 2394 */   // MIs[0] src1
     /* 2394 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2398 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BITCAST),
     /* 2402 */   // MIs[1] src0
     /* 2402 */   // No operand predicates
     /* 2402 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2404 */   // Combiner Rule #82: bitcast_bitcast_fold
     /* 2404 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner51),
     /* 2407 */ // Label 167: @2407
     /* 2407 */ GIM_Try, /*On fail goto*//*Label 168*/ GIMT_Encode4(2428), // Rule ID 155 //
     /* 2412 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule96Enabled),
     /* 2415 */   // MIs[0] dst
     /* 2415 */   // No operand predicates
     /* 2415 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 2415 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2419 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 2423 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2425 */   // Combiner Rule #96: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[1]]
     /* 2425 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner60),
     /* 2428 */ // Label 168: @2428
     /* 2428 */ GIM_Reject,
     /* 2429 */ // Label 19: @2429
     /* 2429 */ GIM_Try, /*On fail goto*//*Label 169*/ GIMT_Encode4(2440), // Rule ID 204 //
     /* 2434 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule109Enabled),
     /* 2437 */   // MIs[0] dst
     /* 2437 */   // No operand predicates
     /* 2437 */   // MIs[0] src
     /* 2437 */   // No operand predicates
     /* 2437 */   // Combiner Rule #109: push_freeze_to_prevent_poison_from_propagating
     /* 2437 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner73),
     /* 2440 */ // Label 169: @2440
     /* 2440 */ GIM_Reject,
     /* 2441 */ // Label 20: @2441
     /* 2441 */ GIM_Try, /*On fail goto*//*Label 170*/ GIMT_Encode4(2462), // Rule ID 20 //
     /* 2446 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule20Enabled),
     /* 2449 */   // MIs[0] dst
     /* 2449 */   // No operand predicates
     /* 2449 */   // MIs[0] src0
     /* 2449 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2453 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2457 */   // MIs[1] cst
     /* 2457 */   // No operand predicates
     /* 2457 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2459 */   // Combiner Rule #20: constant_fold_intrinsic_trunc
     /* 2459 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 2462 */ // Label 170: @2462
     /* 2462 */ GIM_Reject,
     /* 2463 */ // Label 21: @2463
     /* 2463 */ GIM_Try, /*On fail goto*//*Label 171*/ GIMT_Encode4(2484), // Rule ID 21 //
     /* 2468 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule21Enabled),
     /* 2471 */   // MIs[0] dst
     /* 2471 */   // No operand predicates
     /* 2471 */   // MIs[0] src0
     /* 2471 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2475 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2479 */   // MIs[1] cst
     /* 2479 */   // No operand predicates
     /* 2479 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2481 */   // Combiner Rule #21: constant_fold_intrinsic_round
     /* 2481 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 2484 */ // Label 171: @2484
     /* 2484 */ GIM_Reject,
     /* 2485 */ // Label 22: @2485
     /* 2485 */ GIM_Try, /*On fail goto*//*Label 172*/ GIMT_Encode4(2506), // Rule ID 22 //
     /* 2490 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule22Enabled),
     /* 2493 */   // MIs[0] dst
     /* 2493 */   // No operand predicates
     /* 2493 */   // MIs[0] src0
     /* 2493 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2497 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 2501 */   // MIs[1] cst
     /* 2501 */   // No operand predicates
     /* 2501 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2503 */   // Combiner Rule #22: constant_fold_intrinsic_roundeven
     /* 2503 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 2506 */ // Label 172: @2506
     /* 2506 */ GIM_Reject,
     /* 2507 */ // Label 23: @2507
     /* 2507 */ GIM_Try, /*On fail goto*//*Label 173*/ GIMT_Encode4(2518), // Rule ID 30 //
     /* 2512 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule30Enabled),
     /* 2515 */   // Combiner Rule #30: extending_loads; wip_match_opcode 'G_LOAD'
     /* 2515 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner9),
     /* 2518 */ // Label 173: @2518
     /* 2518 */ GIM_Try, /*On fail goto*//*Label 174*/ GIMT_Encode4(2529), // Rule ID 34 //
     /* 2523 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule32Enabled),
     /* 2526 */   // Combiner Rule #32: combine_indexed_load_store; wip_match_opcode 'G_LOAD'
     /* 2526 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner11),
     /* 2529 */ // Label 174: @2529
     /* 2529 */ GIM_Reject,
     /* 2530 */ // Label 24: @2530
     /* 2530 */ GIM_Try, /*On fail goto*//*Label 175*/ GIMT_Encode4(2541), // Rule ID 31 //
     /* 2535 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule30Enabled),
     /* 2538 */   // Combiner Rule #30: extending_loads; wip_match_opcode 'G_SEXTLOAD'
     /* 2538 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner9),
     /* 2541 */ // Label 175: @2541
     /* 2541 */ GIM_Try, /*On fail goto*//*Label 176*/ GIMT_Encode4(2552), // Rule ID 35 //
     /* 2546 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule32Enabled),
     /* 2549 */   // Combiner Rule #32: combine_indexed_load_store; wip_match_opcode 'G_SEXTLOAD'
     /* 2549 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner11),
     /* 2552 */ // Label 176: @2552
     /* 2552 */ GIM_Reject,
     /* 2553 */ // Label 25: @2553
     /* 2553 */ GIM_Try, /*On fail goto*//*Label 177*/ GIMT_Encode4(2564), // Rule ID 32 //
     /* 2558 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule30Enabled),
     /* 2561 */   // Combiner Rule #30: extending_loads; wip_match_opcode 'G_ZEXTLOAD'
     /* 2561 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner9),
     /* 2564 */ // Label 177: @2564
     /* 2564 */ GIM_Try, /*On fail goto*//*Label 178*/ GIMT_Encode4(2575), // Rule ID 36 //
     /* 2569 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule32Enabled),
     /* 2572 */   // Combiner Rule #32: combine_indexed_load_store; wip_match_opcode 'G_ZEXTLOAD'
     /* 2572 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner11),
     /* 2575 */ // Label 178: @2575
     /* 2575 */ GIM_Reject,
     /* 2576 */ // Label 26: @2576
     /* 2576 */ GIM_Try, /*On fail goto*//*Label 179*/ GIMT_Encode4(2587), // Rule ID 37 //
     /* 2581 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule32Enabled),
     /* 2584 */   // Combiner Rule #32: combine_indexed_load_store; wip_match_opcode 'G_STORE'
     /* 2584 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner11),
     /* 2587 */ // Label 179: @2587
     /* 2587 */ GIM_Try, /*On fail goto*//*Label 180*/ GIMT_Encode4(2598), // Rule ID 167 //
     /* 2592 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule100Enabled),
     /* 2595 */   // Combiner Rule #100: erase_undef_store; wip_match_opcode 'G_STORE'
     /* 2595 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner64),
     /* 2598 */ // Label 180: @2598
     /* 2598 */ GIM_Try, /*On fail goto*//*Label 181*/ GIMT_Encode4(2609), // Rule ID 141 //
     /* 2603 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule89Enabled),
     /* 2606 */   // MIs[0] src
     /* 2606 */   // No operand predicates
     /* 2606 */   // MIs[0] addr
     /* 2606 */   // No operand predicates
     /* 2606 */   // Combiner Rule #89: split_store_zero_128
     /* 2606 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner54),
     /* 2609 */ // Label 181: @2609
     /* 2609 */ GIM_Reject,
     /* 2610 */ // Label 27: @2610
     /* 2610 */ GIM_Try, /*On fail goto*//*Label 182*/ GIMT_Encode4(2621), // Rule ID 29 //
     /* 2615 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule29Enabled),
     /* 2618 */   // Combiner Rule #29: mutate_anyext_to_zext; wip_match_opcode 'G_ANYEXT'
     /* 2618 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner8),
     /* 2621 */ // Label 182: @2621
     /* 2621 */ GIM_Try, /*On fail goto*//*Label 183*/ GIMT_Encode4(2632), // Rule ID 124 //
     /* 2626 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule74Enabled),
     /* 2629 */   // Combiner Rule #74: anyext_trunc_fold; wip_match_opcode 'G_ANYEXT'
     /* 2629 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner47),
     /* 2632 */ // Label 183: @2632
     /* 2632 */ GIM_Try, /*On fail goto*//*Label 184*/ GIMT_Encode4(2653), // Rule ID 8 //
     /* 2637 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule8Enabled),
     /* 2640 */   // MIs[0] root
     /* 2640 */   // No operand predicates
     /* 2640 */   // MIs[0] second
     /* 2640 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2644 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 2648 */   // MIs[1] src
     /* 2648 */   // No operand predicates
     /* 2648 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2650 */   // Combiner Rule #8: anyext_of_anyext
     /* 2650 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner2),
     /* 2653 */ // Label 184: @2653
     /* 2653 */ GIM_Try, /*On fail goto*//*Label 185*/ GIMT_Encode4(2674), // Rule ID 10 //
     /* 2658 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule10Enabled),
     /* 2661 */   // MIs[0] root
     /* 2661 */   // No operand predicates
     /* 2661 */   // MIs[0] second
     /* 2661 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2665 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 2669 */   // MIs[1] src
     /* 2669 */   // No operand predicates
     /* 2669 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2671 */   // Combiner Rule #10: anyext_of_sext
     /* 2671 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner2),
     /* 2674 */ // Label 185: @2674
     /* 2674 */ GIM_Try, /*On fail goto*//*Label 186*/ GIMT_Encode4(2695), // Rule ID 9 //
     /* 2679 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule9Enabled),
     /* 2682 */   // MIs[0] root
     /* 2682 */   // No operand predicates
     /* 2682 */   // MIs[0] second
     /* 2682 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2686 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 2690 */   // MIs[1] src
     /* 2690 */   // No operand predicates
     /* 2690 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2692 */   // Combiner Rule #9: anyext_of_zext
     /* 2692 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner2),
     /* 2695 */ // Label 186: @2695
     /* 2695 */ GIM_Try, /*On fail goto*//*Label 187*/ GIMT_Encode4(2716), // Rule ID 156 //
     /* 2700 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule96Enabled),
     /* 2703 */   // MIs[0] dst
     /* 2703 */   // No operand predicates
     /* 2703 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 2703 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2707 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 2711 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2713 */   // Combiner Rule #96: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[2]]
     /* 2713 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner60),
     /* 2716 */ // Label 187: @2716
     /* 2716 */ GIM_Reject,
     /* 2717 */ // Label 28: @2717
     /* 2717 */ GIM_Try, /*On fail goto*//*Label 188*/ GIMT_Encode4(2728), // Rule ID 132 //
     /* 2722 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule80Enabled),
     /* 2725 */   // Combiner Rule #80: trunc_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 2725 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner49),
     /* 2728 */ // Label 188: @2728
     /* 2728 */ GIM_Try, /*On fail goto*//*Label 189*/ GIMT_Encode4(2739), // Rule ID 133 //
     /* 2733 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule81Enabled),
     /* 2736 */   // Combiner Rule #81: trunc_lshr_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 2736 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner50),
     /* 2739 */ // Label 189: @2739
     /* 2739 */ GIM_Try, /*On fail goto*//*Label 190*/ GIMT_Encode4(2771), // Rule ID 211 //
     /* 2744 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule116Enabled),
     /* 2747 */   // MIs[0] dst
     /* 2747 */   // No operand predicates
     /* 2747 */   // MIs[0] min
     /* 2747 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2751 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_UMIN),
     /* 2755 */   // MIs[1] x
     /* 2755 */   // No operand predicates
     /* 2755 */   // MIs[1] y
     /* 2755 */   // No operand predicates
     /* 2755 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner4),
     /* 2759 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2761 */   // Combiner Rule #116: trunc_usatu
     /* 2761 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_TRUNC_USAT_U),
     /* 2764 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 2766 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 2770 */   GIR_EraseRootFromParent_Done,
     /* 2771 */ // Label 190: @2771
     /* 2771 */ GIM_Try, /*On fail goto*//*Label 191*/ GIMT_Encode4(2792), // Rule ID 3 //
     /* 2776 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule3Enabled),
     /* 2779 */   // MIs[0] root
     /* 2779 */   // No operand predicates
     /* 2779 */   // MIs[0] ext
     /* 2779 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2783 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 2787 */   // MIs[1] src
     /* 2787 */   // No operand predicates
     /* 2787 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2789 */   // Combiner Rule #3: truncate_of_anyext
     /* 2789 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 2792 */ // Label 191: @2792
     /* 2792 */ GIM_Try, /*On fail goto*//*Label 192*/ GIMT_Encode4(2816), // Rule ID 27 //
     /* 2797 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule27Enabled),
     /* 2800 */   // MIs[0] root
     /* 2800 */   // No operand predicates
     /* 2800 */   // MIs[0] bv
     /* 2800 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2804 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BUILD_VECTOR),
     /* 2808 */   GIM_CheckNumOperandsGE, /*MI*/1, /*Expected*/2,
     /* 2811 */   // MIs[1] unused
     /* 2811 */   // No operand predicates
     /* 2811 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2813 */   // Combiner Rule #27: buildvector_of_truncate
     /* 2813 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner6),
     /* 2816 */ // Label 192: @2816
     /* 2816 */ GIM_Try, /*On fail goto*//*Label 193*/ GIMT_Encode4(2837), // Rule ID 2 //
     /* 2821 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule2Enabled),
     /* 2824 */   // MIs[0] root
     /* 2824 */   // No operand predicates
     /* 2824 */   // MIs[0] ext
     /* 2824 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2828 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 2832 */   // MIs[1] src
     /* 2832 */   // No operand predicates
     /* 2832 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2834 */   // Combiner Rule #2: truncate_of_sext
     /* 2834 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 2837 */ // Label 193: @2837
     /* 2837 */ GIM_Try, /*On fail goto*//*Label 194*/ GIMT_Encode4(2858), // Rule ID 1 //
     /* 2842 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 2845 */   // MIs[0] root
     /* 2845 */   // No operand predicates
     /* 2845 */   // MIs[0] ext
     /* 2845 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2849 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 2853 */   // MIs[1] src
     /* 2853 */   // No operand predicates
     /* 2853 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2855 */   // Combiner Rule #1: truncate_of_zext
     /* 2855 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 2858 */ // Label 194: @2858
     /* 2858 */ GIM_Try, /*On fail goto*//*Label 195*/ GIMT_Encode4(2879), // Rule ID 154 //
     /* 2863 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule96Enabled),
     /* 2866 */   // MIs[0] dst
     /* 2866 */   // No operand predicates
     /* 2866 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 2866 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2870 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 2874 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2876 */   // Combiner Rule #96: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[0]]
     /* 2876 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner60),
     /* 2879 */ // Label 195: @2879
     /* 2879 */ GIM_Try, /*On fail goto*//*Label 196*/ GIMT_Encode4(2900), // Rule ID 28 //
     /* 2884 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule28Enabled),
     /* 2887 */   // MIs[0] root
     /* 2887 */   // No operand predicates
     /* 2887 */   // MIs[0] int
     /* 2887 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2891 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 2895 */   // MIs[1] imm
     /* 2895 */   // No operand predicates
     /* 2895 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2897 */   // Combiner Rule #28: integer_of_truncate
     /* 2897 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner7),
     /* 2900 */ // Label 196: @2900
     /* 2900 */ GIM_Try, /*On fail goto*//*Label 197*/ GIMT_Encode4(2911), // Rule ID 209 //
     /* 2905 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule114Enabled),
     /* 2908 */   // MIs[0] dst
     /* 2908 */   // No operand predicates
     /* 2908 */   // MIs[0] src
     /* 2908 */   // No operand predicates
     /* 2908 */   // Combiner Rule #114: trunc_ssats
     /* 2908 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner78),
     /* 2911 */ // Label 197: @2911
     /* 2911 */ GIM_Try, /*On fail goto*//*Label 198*/ GIMT_Encode4(2922), // Rule ID 210 //
     /* 2916 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule115Enabled),
     /* 2919 */   // MIs[0] dst
     /* 2919 */   // No operand predicates
     /* 2919 */   // MIs[0] src
     /* 2919 */   // No operand predicates
     /* 2919 */   // Combiner Rule #115: trunc_ssatu
     /* 2919 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner79),
     /* 2922 */ // Label 198: @2922
     /* 2922 */ GIM_Reject,
     /* 2923 */ // Label 29: @2923
     /* 2923 */ GIM_Try, /*On fail goto*//*Label 199*/ GIMT_Encode4(2955), // Rule ID 212 //
     /* 2928 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule117Enabled),
     /* 2931 */   // MIs[0] dst
     /* 2931 */   // No operand predicates
     /* 2931 */   // MIs[0] src
     /* 2931 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2935 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FPTOUI),
     /* 2939 */   // MIs[1] x
     /* 2939 */   // No operand predicates
     /* 2939 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner5),
     /* 2943 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2945 */   // Combiner Rule #117: truncusatu_to_fptouisat
     /* 2945 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FPTOUI_SAT),
     /* 2948 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 2950 */   GIR_Copy, /*NewInsnID*/0, /*OldInsnID*/1, /*OpIdx*/1, // x
     /* 2954 */   GIR_EraseRootFromParent_Done,
     /* 2955 */ // Label 199: @2955
     /* 2955 */ GIM_Reject,
     /* 2956 */ // Label 30: @2956
     /* 2956 */ GIM_Try, /*On fail goto*//*Label 200*/ GIMT_Encode4(2977), // Rule ID 7 //
     /* 2961 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule7Enabled),
     /* 2964 */   // MIs[0] root
     /* 2964 */   // No operand predicates
     /* 2964 */   // MIs[0] second
     /* 2964 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2968 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 2972 */   // MIs[1] src
     /* 2972 */   // No operand predicates
     /* 2972 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2974 */   // Combiner Rule #7: sext_of_anyext
     /* 2974 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner2),
     /* 2977 */ // Label 200: @2977
     /* 2977 */ GIM_Try, /*On fail goto*//*Label 201*/ GIMT_Encode4(2998), // Rule ID 6 //
     /* 2982 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule6Enabled),
     /* 2985 */   // MIs[0] root
     /* 2985 */   // No operand predicates
     /* 2985 */   // MIs[0] second
     /* 2985 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 2989 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT),
     /* 2993 */   // MIs[1] src
     /* 2993 */   // No operand predicates
     /* 2993 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 2995 */   // Combiner Rule #6: sext_of_sext
     /* 2995 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner2),
     /* 2998 */ // Label 201: @2998
     /* 2998 */ GIM_Reject,
     /* 2999 */ // Label 31: @2999
     /* 2999 */ GIM_Try, /*On fail goto*//*Label 202*/ GIMT_Encode4(3010), // Rule ID 38 //
     /* 3004 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule33Enabled),
     /* 3007 */   // Combiner Rule #33: sext_trunc_sextload; wip_match_opcode 'G_SEXT_INREG'
     /* 3007 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner12),
     /* 3010 */ // Label 202: @3010
     /* 3010 */ GIM_Try, /*On fail goto*//*Label 203*/ GIMT_Encode4(3021), // Rule ID 47 //
     /* 3015 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule40Enabled),
     /* 3018 */   // Combiner Rule #40: redundant_sext_inreg; wip_match_opcode 'G_SEXT_INREG'
     /* 3018 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner19),
     /* 3021 */ // Label 203: @3021
     /* 3021 */ GIM_Try, /*On fail goto*//*Label 204*/ GIMT_Encode4(3032), // Rule ID 48 //
     /* 3026 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule41Enabled),
     /* 3029 */   // Combiner Rule #41: bitfield_extract_from_sext_inreg; wip_match_opcode 'G_SEXT_INREG'
     /* 3029 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner20),
     /* 3032 */ // Label 204: @3032
     /* 3032 */ GIM_Try, /*On fail goto*//*Label 205*/ GIMT_Encode4(3053), // Rule ID 11 //
     /* 3037 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule11Enabled),
     /* 3040 */   // MIs[0] dst
     /* 3040 */   // No operand predicates
     /* 3040 */   // MIs[0] x
     /* 3040 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3044 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SEXT_INREG),
     /* 3048 */   // MIs[1] src
     /* 3048 */   // No operand predicates
     /* 3048 */   // MIs[1] a
     /* 3048 */   // No operand predicates
     /* 3048 */   // MIs[0] b
     /* 3048 */   // No operand predicates
     /* 3048 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3050 */   // Combiner Rule #11: sext_inreg_of_sext_inreg
     /* 3050 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner3),
     /* 3053 */ // Label 205: @3053
     /* 3053 */ GIM_Reject,
     /* 3054 */ // Label 32: @3054
     /* 3054 */ GIM_Try, /*On fail goto*//*Label 206*/ GIMT_Encode4(3075), // Rule ID 5 //
     /* 3059 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /* 3062 */   // MIs[0] root
     /* 3062 */   // No operand predicates
     /* 3062 */   // MIs[0] second
     /* 3062 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3066 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ANYEXT),
     /* 3070 */   // MIs[1] src
     /* 3070 */   // No operand predicates
     /* 3070 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3072 */   // Combiner Rule #5: zext_of_anyext
     /* 3072 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner2),
     /* 3075 */ // Label 206: @3075
     /* 3075 */ GIM_Try, /*On fail goto*//*Label 207*/ GIMT_Encode4(3096), // Rule ID 4 //
     /* 3080 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule4Enabled),
     /* 3083 */   // MIs[0] root
     /* 3083 */   // No operand predicates
     /* 3083 */   // MIs[0] second
     /* 3083 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3087 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ZEXT),
     /* 3091 */   // MIs[1] src
     /* 3091 */   // No operand predicates
     /* 3091 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3093 */   // Combiner Rule #4: zext_of_zext
     /* 3093 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner2),
     /* 3096 */ // Label 207: @3096
     /* 3096 */ GIM_Reject,
     /* 3097 */ // Label 33: @3097
     /* 3097 */ GIM_Try, /*On fail goto*//*Label 208*/ GIMT_Encode4(3108), // Rule ID 83 //
     /* 3102 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 3105 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_SHL'
     /* 3105 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 3108 */ // Label 208: @3108
     /* 3108 */ GIM_Try, /*On fail goto*//*Label 209*/ GIMT_Encode4(3119), // Rule ID 147 //
     /* 3113 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule93Enabled),
     /* 3116 */   // Combiner Rule #93: binop_left_undef_to_zero; wip_match_opcode 'G_SHL'
     /* 3116 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner58),
     /* 3119 */ // Label 209: @3119
     /* 3119 */ GIM_Try, /*On fail goto*//*Label 210*/ GIMT_Encode4(3130), // Rule ID 150 //
     /* 3124 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule94Enabled),
     /* 3127 */   // Combiner Rule #94: binop_right_undef_to_undef; wip_match_opcode 'G_SHL'
     /* 3127 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner59),
     /* 3130 */ // Label 210: @3130
     /* 3130 */ GIM_Try, /*On fail goto*//*Label 211*/ GIMT_Encode4(3170), // Rule ID 113 //
     /* 3135 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule70Enabled),
     /* 3138 */   // MIs[0] dst
     /* 3138 */   // No operand predicates
     /* 3138 */   // MIs[0] zero
     /* 3138 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3142 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 3146 */   // MIs[1] Operand 1
     /* 3146 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 3157 */   // MIs[0] rhs
     /* 3157 */   // No operand predicates
     /* 3157 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3162 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3164 */   // Combiner Rule #70: binop_left_to_zero @ [__binop_left_to_zero_match_0[0]]
     /* 3164 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3169 */   GIR_EraseRootFromParent_Done,
     /* 3170 */ // Label 211: @3170
     /* 3170 */ GIM_Try, /*On fail goto*//*Label 212*/ GIMT_Encode4(3193), // Rule ID 103 //
     /* 3175 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule67Enabled),
     /* 3178 */   // MIs[0] dst
     /* 3178 */   // No operand predicates
     /* 3178 */   // MIs[0] lhs
     /* 3178 */   // No operand predicates
     /* 3178 */   // MIs[0] Operand 2
     /* 3178 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 3182 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3187 */   // Combiner Rule #67: right_identity_zero @ [__right_identity_zero_match_0[4]]
     /* 3187 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3192 */   GIR_EraseRootFromParent_Done,
     /* 3193 */ // Label 212: @3193
     /* 3193 */ GIM_Reject,
     /* 3194 */ // Label 34: @3194
     /* 3194 */ GIM_Try, /*On fail goto*//*Label 213*/ GIMT_Encode4(3205), // Rule ID 51 //
     /* 3199 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule43Enabled),
     /* 3202 */   // Combiner Rule #43: bitfield_extract_from_shr; wip_match_opcode 'G_LSHR'
     /* 3202 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner22),
     /* 3205 */ // Label 213: @3205
     /* 3205 */ GIM_Try, /*On fail goto*//*Label 214*/ GIMT_Encode4(3216), // Rule ID 53 //
     /* 3210 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule44Enabled),
     /* 3213 */   // Combiner Rule #44: bitfield_extract_from_shr_and; wip_match_opcode 'G_LSHR'
     /* 3213 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 3216 */ // Label 214: @3216
     /* 3216 */ GIM_Try, /*On fail goto*//*Label 215*/ GIMT_Encode4(3227), // Rule ID 80 //
     /* 3221 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 3224 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_LSHR'
     /* 3224 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 3227 */ // Label 215: @3227
     /* 3227 */ GIM_Try, /*On fail goto*//*Label 216*/ GIMT_Encode4(3238), // Rule ID 152 //
     /* 3232 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule94Enabled),
     /* 3235 */   // Combiner Rule #94: binop_right_undef_to_undef; wip_match_opcode 'G_LSHR'
     /* 3235 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner59),
     /* 3238 */ // Label 216: @3238
     /* 3238 */ GIM_Try, /*On fail goto*//*Label 217*/ GIMT_Encode4(3267), // Rule ID 213 //
     /* 3243 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule118Enabled),
     /* 3246 */   // MIs[0] dst
     /* 3246 */   // No operand predicates
     /* 3246 */   // MIs[0] d2
     /* 3246 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3250 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_TRUNC),
     /* 3254 */   // MIs[1] d1
     /* 3254 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/2, /*MI*/1, /*OpIdx*/1, // MIs[2]
     /* 3258 */   GIM_CheckOpcode, /*MI*/2, GIMT_Encode2(TargetOpcode::G_LSHR),
     /* 3262 */   // MIs[2] x
     /* 3262 */   // No operand predicates
     /* 3262 */   // MIs[2] y
     /* 3262 */   // No operand predicates
     /* 3262 */   // MIs[0] z
     /* 3262 */   // No operand predicates
     /* 3262 */   GIM_CheckIsSafeToFold, /*NumInsns*/2,
     /* 3264 */   // Combiner Rule #118: lshr_of_trunc_of_lshr
     /* 3264 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner80),
     /* 3267 */ // Label 217: @3267
     /* 3267 */ GIM_Try, /*On fail goto*//*Label 218*/ GIMT_Encode4(3307), // Rule ID 114 //
     /* 3272 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule70Enabled),
     /* 3275 */   // MIs[0] dst
     /* 3275 */   // No operand predicates
     /* 3275 */   // MIs[0] zero
     /* 3275 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3279 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 3283 */   // MIs[1] Operand 1
     /* 3283 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 3294 */   // MIs[0] rhs
     /* 3294 */   // No operand predicates
     /* 3294 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3299 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3301 */   // Combiner Rule #70: binop_left_to_zero @ [__binop_left_to_zero_match_0[1]]
     /* 3301 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3306 */   GIR_EraseRootFromParent_Done,
     /* 3307 */ // Label 218: @3307
     /* 3307 */ GIM_Try, /*On fail goto*//*Label 219*/ GIMT_Encode4(3330), // Rule ID 105 //
     /* 3312 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule67Enabled),
     /* 3315 */   // MIs[0] dst
     /* 3315 */   // No operand predicates
     /* 3315 */   // MIs[0] lhs
     /* 3315 */   // No operand predicates
     /* 3315 */   // MIs[0] Operand 2
     /* 3315 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 3319 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3324 */   // Combiner Rule #67: right_identity_zero @ [__right_identity_zero_match_0[6]]
     /* 3324 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3329 */   GIR_EraseRootFromParent_Done,
     /* 3330 */ // Label 219: @3330
     /* 3330 */ GIM_Reject,
     /* 3331 */ // Label 35: @3331
     /* 3331 */ GIM_Try, /*On fail goto*//*Label 220*/ GIMT_Encode4(3342), // Rule ID 50 //
     /* 3336 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule43Enabled),
     /* 3339 */   // Combiner Rule #43: bitfield_extract_from_shr; wip_match_opcode 'G_ASHR'
     /* 3339 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner22),
     /* 3342 */ // Label 220: @3342
     /* 3342 */ GIM_Try, /*On fail goto*//*Label 221*/ GIMT_Encode4(3353), // Rule ID 52 //
     /* 3347 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule44Enabled),
     /* 3350 */   // Combiner Rule #44: bitfield_extract_from_shr_and; wip_match_opcode 'G_ASHR'
     /* 3350 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner23),
     /* 3353 */ // Label 221: @3353
     /* 3353 */ GIM_Try, /*On fail goto*//*Label 222*/ GIMT_Encode4(3364), // Rule ID 79 //
     /* 3358 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 3361 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_ASHR'
     /* 3361 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 3364 */ // Label 222: @3364
     /* 3364 */ GIM_Try, /*On fail goto*//*Label 223*/ GIMT_Encode4(3375), // Rule ID 151 //
     /* 3369 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule94Enabled),
     /* 3372 */   // Combiner Rule #94: binop_right_undef_to_undef; wip_match_opcode 'G_ASHR'
     /* 3372 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner59),
     /* 3375 */ // Label 223: @3375
     /* 3375 */ GIM_Try, /*On fail goto*//*Label 224*/ GIMT_Encode4(3415), // Rule ID 115 //
     /* 3380 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule70Enabled),
     /* 3383 */   // MIs[0] dst
     /* 3383 */   // No operand predicates
     /* 3383 */   // MIs[0] zero
     /* 3383 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3387 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_CONSTANT),
     /* 3391 */   // MIs[1] Operand 1
     /* 3391 */   GIM_CheckLiteralInt, /*MI*/1, /*Op*/1, GIMT_Encode8(0),
     /* 3402 */   // MIs[0] rhs
     /* 3402 */   // No operand predicates
     /* 3402 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3407 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3409 */   // Combiner Rule #70: binop_left_to_zero @ [__binop_left_to_zero_match_0[2]]
     /* 3409 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3414 */   GIR_EraseRootFromParent_Done,
     /* 3415 */ // Label 224: @3415
     /* 3415 */ GIM_Try, /*On fail goto*//*Label 225*/ GIMT_Encode4(3438), // Rule ID 104 //
     /* 3420 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule67Enabled),
     /* 3423 */   // MIs[0] dst
     /* 3423 */   // No operand predicates
     /* 3423 */   // MIs[0] lhs
     /* 3423 */   // No operand predicates
     /* 3423 */   // MIs[0] Operand 2
     /* 3423 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 3427 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3432 */   // Combiner Rule #67: right_identity_zero @ [__right_identity_zero_match_0[5]]
     /* 3432 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3437 */   GIR_EraseRootFromParent_Done,
     /* 3438 */ // Label 225: @3438
     /* 3438 */ GIM_Reject,
     /* 3439 */ // Label 36: @3439
     /* 3439 */ GIM_Try, /*On fail goto*//*Label 226*/ GIMT_Encode4(3450), // Rule ID 54 //
     /* 3444 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule45Enabled),
     /* 3447 */   // Combiner Rule #45: rotate_out_of_range; wip_match_opcode 'G_ROTR'
     /* 3447 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner24),
     /* 3450 */ // Label 226: @3450
     /* 3450 */ GIM_Try, /*On fail goto*//*Label 227*/ GIMT_Encode4(3473), // Rule ID 108 //
     /* 3455 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule67Enabled),
     /* 3458 */   // MIs[0] dst
     /* 3458 */   // No operand predicates
     /* 3458 */   // MIs[0] lhs
     /* 3458 */   // No operand predicates
     /* 3458 */   // MIs[0] Operand 2
     /* 3458 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 3462 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3467 */   // Combiner Rule #67: right_identity_zero @ [__right_identity_zero_match_0[9]]
     /* 3467 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3472 */   GIR_EraseRootFromParent_Done,
     /* 3473 */ // Label 227: @3473
     /* 3473 */ GIM_Reject,
     /* 3474 */ // Label 37: @3474
     /* 3474 */ GIM_Try, /*On fail goto*//*Label 228*/ GIMT_Encode4(3485), // Rule ID 55 //
     /* 3479 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule45Enabled),
     /* 3482 */   // Combiner Rule #45: rotate_out_of_range; wip_match_opcode 'G_ROTL'
     /* 3482 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner24),
     /* 3485 */ // Label 228: @3485
     /* 3485 */ GIM_Try, /*On fail goto*//*Label 229*/ GIMT_Encode4(3508), // Rule ID 107 //
     /* 3490 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule67Enabled),
     /* 3493 */   // MIs[0] dst
     /* 3493 */   // No operand predicates
     /* 3493 */   // MIs[0] lhs
     /* 3493 */   // No operand predicates
     /* 3493 */   // MIs[0] Operand 2
     /* 3493 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 3497 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3502 */   // Combiner Rule #67: right_identity_zero @ [__right_identity_zero_match_0[8]]
     /* 3502 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3507 */   GIR_EraseRootFromParent_Done,
     /* 3508 */ // Label 229: @3508
     /* 3508 */ GIM_Reject,
     /* 3509 */ // Label 38: @3509
     /* 3509 */ GIM_Try, /*On fail goto*//*Label 230*/ GIMT_Encode4(3520), // Rule ID 56 //
     /* 3514 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule46Enabled),
     /* 3517 */   // Combiner Rule #46: icmp_to_true_false_known_bits; wip_match_opcode 'G_ICMP'
     /* 3517 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner25),
     /* 3520 */ // Label 230: @3520
     /* 3520 */ GIM_Reject,
     /* 3521 */ // Label 39: @3521
     /* 3521 */ GIM_Try, /*On fail goto*//*Label 231*/ GIMT_Encode4(3532), // Rule ID 62 //
     /* 3526 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule50Enabled),
     /* 3529 */   // Combiner Rule #50: select_constant_cmp; wip_match_opcode 'G_SELECT'
     /* 3529 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner28),
     /* 3532 */ // Label 231: @3532
     /* 3532 */ GIM_Try, /*On fail goto*//*Label 232*/ GIMT_Encode4(3543), // Rule ID 64 //
     /* 3537 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule52Enabled),
     /* 3540 */   // Combiner Rule #52: match_selects; wip_match_opcode 'G_SELECT'
     /* 3540 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner30),
     /* 3543 */ // Label 232: @3543
     /* 3543 */ GIM_Try, /*On fail goto*//*Label 233*/ GIMT_Encode4(3554), // Rule ID 98 //
     /* 3548 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule66Enabled),
     /* 3551 */   // Combiner Rule #66: select_same_val; wip_match_opcode 'G_SELECT'
     /* 3551 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner44),
     /* 3554 */ // Label 233: @3554
     /* 3554 */ GIM_Try, /*On fail goto*//*Label 234*/ GIMT_Encode4(3565), // Rule ID 170 //
     /* 3559 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule102Enabled),
     /* 3562 */   // Combiner Rule #102: select_to_minmax; wip_match_opcode 'G_SELECT'
     /* 3562 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner66),
     /* 3565 */ // Label 234: @3565
     /* 3565 */ GIM_Try, /*On fail goto*//*Label 235*/ GIMT_Encode4(3586), // Rule ID 63 //
     /* 3570 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule51Enabled),
     /* 3573 */   // MIs[0] root
     /* 3573 */   // No operand predicates
     /* 3573 */   // MIs[0] tst
     /* 3573 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3577 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_ICMP),
     /* 3581 */   // MIs[1] tst1
     /* 3581 */   // No operand predicates
     /* 3581 */   // MIs[1] a
     /* 3581 */   // No operand predicates
     /* 3581 */   // MIs[1] b
     /* 3581 */   // No operand predicates
     /* 3581 */   // MIs[0] x
     /* 3581 */   // No operand predicates
     /* 3581 */   // MIs[0] y
     /* 3581 */   // No operand predicates
     /* 3581 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3583 */   // Combiner Rule #51: select_to_iminmax
     /* 3583 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner29),
     /* 3586 */ // Label 235: @3586
     /* 3586 */ GIM_Try, /*On fail goto*//*Label 236*/ GIMT_Encode4(3615), // Rule ID 61 //
     /* 3591 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule49Enabled),
     /* 3594 */   // MIs[0] dst
     /* 3594 */   // No operand predicates
     /* 3594 */   // MIs[0] undef
     /* 3594 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3598 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 3602 */   // MIs[0] x
     /* 3602 */   // No operand predicates
     /* 3602 */   // MIs[0] y
     /* 3602 */   // No operand predicates
     /* 3602 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/3,
     /* 3607 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3609 */   // Combiner Rule #49: select_undef_cmp
     /* 3609 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/3,
     /* 3614 */   GIR_EraseRootFromParent_Done,
     /* 3615 */ // Label 236: @3615
     /* 3615 */ GIM_Reject,
     /* 3616 */ // Label 40: @3616
     /* 3616 */ GIM_Try, /*On fail goto*//*Label 237*/ GIMT_Encode4(3627), // Rule ID 58 //
     /* 3621 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule47Enabled),
     /* 3624 */   // Combiner Rule #47: match_addos; wip_match_opcode 'G_UADDO'
     /* 3624 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner26),
     /* 3627 */ // Label 237: @3627
     /* 3627 */ GIM_Try, /*On fail goto*//*Label 238*/ GIMT_Encode4(3638), // Rule ID 182 //
     /* 3632 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 3635 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_UADDO'
     /* 3635 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 3638 */ // Label 238: @3638
     /* 3638 */ GIM_Reject,
     /* 3639 */ // Label 41: @3639
     /* 3639 */ GIM_Try, /*On fail goto*//*Label 239*/ GIMT_Encode4(3650), // Rule ID 60 //
     /* 3644 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule48Enabled),
     /* 3647 */   // Combiner Rule #48: match_subo_no_overflow; wip_match_opcode 'G_USUBO'
     /* 3647 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner27),
     /* 3650 */ // Label 239: @3650
     /* 3650 */ GIM_Reject,
     /* 3651 */ // Label 42: @3651
     /* 3651 */ GIM_Try, /*On fail goto*//*Label 240*/ GIMT_Encode4(3662), // Rule ID 57 //
     /* 3656 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule47Enabled),
     /* 3659 */   // Combiner Rule #47: match_addos; wip_match_opcode 'G_SADDO'
     /* 3659 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner26),
     /* 3662 */ // Label 240: @3662
     /* 3662 */ GIM_Try, /*On fail goto*//*Label 241*/ GIMT_Encode4(3673), // Rule ID 183 //
     /* 3667 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 3670 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_SADDO'
     /* 3670 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 3673 */ // Label 241: @3673
     /* 3673 */ GIM_Reject,
     /* 3674 */ // Label 43: @3674
     /* 3674 */ GIM_Try, /*On fail goto*//*Label 242*/ GIMT_Encode4(3685), // Rule ID 59 //
     /* 3679 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule48Enabled),
     /* 3682 */   // Combiner Rule #48: match_subo_no_overflow; wip_match_opcode 'G_SSUBO'
     /* 3682 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner27),
     /* 3685 */ // Label 242: @3685
     /* 3685 */ GIM_Reject,
     /* 3686 */ // Label 44: @3686
     /* 3686 */ GIM_Try, /*On fail goto*//*Label 243*/ GIMT_Encode4(3697), // Rule ID 184 //
     /* 3691 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 3694 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULO'
     /* 3694 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 3697 */ // Label 243: @3697
     /* 3697 */ GIM_Reject,
     /* 3698 */ // Label 45: @3698
     /* 3698 */ GIM_Try, /*On fail goto*//*Label 244*/ GIMT_Encode4(3709), // Rule ID 185 //
     /* 3703 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 3706 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULO'
     /* 3706 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 3709 */ // Label 244: @3709
     /* 3709 */ GIM_Reject,
     /* 3710 */ // Label 46: @3710
     /* 3710 */ GIM_Try, /*On fail goto*//*Label 245*/ GIMT_Encode4(3721), // Rule ID 186 //
     /* 3715 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 3718 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULH'
     /* 3718 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 3721 */ // Label 245: @3721
     /* 3721 */ GIM_Reject,
     /* 3722 */ // Label 47: @3722
     /* 3722 */ GIM_Try, /*On fail goto*//*Label 246*/ GIMT_Encode4(3733), // Rule ID 187 //
     /* 3727 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 3730 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULH'
     /* 3730 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 3733 */ // Label 246: @3733
     /* 3733 */ GIM_Reject,
     /* 3734 */ // Label 48: @3734
     /* 3734 */ GIM_Try, /*On fail goto*//*Label 247*/ GIMT_Encode4(3745), // Rule ID 188 //
     /* 3739 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 3742 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_UADDSAT'
     /* 3742 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 3745 */ // Label 247: @3745
     /* 3745 */ GIM_Reject,
     /* 3746 */ // Label 49: @3746
     /* 3746 */ GIM_Try, /*On fail goto*//*Label 248*/ GIMT_Encode4(3757), // Rule ID 189 //
     /* 3751 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 3754 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_SADDSAT'
     /* 3754 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 3757 */ // Label 248: @3757
     /* 3757 */ GIM_Reject,
     /* 3758 */ // Label 50: @3758
     /* 3758 */ GIM_Try, /*On fail goto*//*Label 249*/ GIMT_Encode4(3769), // Rule ID 190 //
     /* 3763 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 3766 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULFIX'
     /* 3766 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 3769 */ // Label 249: @3769
     /* 3769 */ GIM_Reject,
     /* 3770 */ // Label 51: @3770
     /* 3770 */ GIM_Try, /*On fail goto*//*Label 250*/ GIMT_Encode4(3781), // Rule ID 191 //
     /* 3775 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 3778 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULFIX'
     /* 3778 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 3781 */ // Label 250: @3781
     /* 3781 */ GIM_Reject,
     /* 3782 */ // Label 52: @3782
     /* 3782 */ GIM_Try, /*On fail goto*//*Label 251*/ GIMT_Encode4(3793), // Rule ID 192 //
     /* 3787 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 3790 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_SMULFIXSAT'
     /* 3790 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 3793 */ // Label 251: @3793
     /* 3793 */ GIM_Reject,
     /* 3794 */ // Label 53: @3794
     /* 3794 */ GIM_Try, /*On fail goto*//*Label 252*/ GIMT_Encode4(3805), // Rule ID 193 //
     /* 3799 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 3802 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_UMULFIXSAT'
     /* 3802 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 3805 */ // Label 252: @3805
     /* 3805 */ GIM_Reject,
     /* 3806 */ // Label 54: @3806
     /* 3806 */ GIM_Try, /*On fail goto*//*Label 253*/ GIMT_Encode4(3817), // Rule ID 94 //
     /* 3811 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule65Enabled),
     /* 3814 */   // Combiner Rule #65: constant_fold_fp_binop; wip_match_opcode 'G_FADD'
     /* 3814 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner43),
     /* 3817 */ // Label 253: @3817
     /* 3817 */ GIM_Try, /*On fail goto*//*Label 254*/ GIMT_Encode4(3828), // Rule ID 194 //
     /* 3822 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule106Enabled),
     /* 3825 */   // Combiner Rule #106: commute_fp_constant_to_rhs; wip_match_opcode 'G_FADD'
     /* 3825 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner70),
     /* 3828 */ // Label 254: @3828
     /* 3828 */ GIM_Try, /*On fail goto*//*Label 255*/ GIMT_Encode4(3851), // Rule ID 136 //
     /* 3833 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule84Enabled),
     /* 3836 */   // MIs[0] dst
     /* 3836 */   // No operand predicates
     /* 3836 */   // MIs[0] x
     /* 3836 */   // No operand predicates
     /* 3836 */   // MIs[0] y
     /* 3836 */   // No operand predicates
     /* 3836 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner1),
     /* 3840 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3845 */   // Combiner Rule #84: right_identity_neg_zero_fp
     /* 3845 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3850 */   GIR_EraseRootFromParent_Done,
     /* 3851 */ // Label 255: @3851
     /* 3851 */ GIM_Try, /*On fail goto*//*Label 256*/ GIMT_Encode4(3880), // Rule ID 137 //
     /* 3856 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule85Enabled),
     /* 3859 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::FmNsz),
     /* 3865 */   // MIs[0] dst
     /* 3865 */   // No operand predicates
     /* 3865 */   // MIs[0] x
     /* 3865 */   // No operand predicates
     /* 3865 */   // MIs[0] y
     /* 3865 */   // No operand predicates
     /* 3865 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner2),
     /* 3869 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3874 */   // Combiner Rule #85: right_identity_neg_zero_fp_nsz
     /* 3874 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3879 */   GIR_EraseRootFromParent_Done,
     /* 3880 */ // Label 256: @3880
     /* 3880 */ GIM_Reject,
     /* 3881 */ // Label 55: @3881
     /* 3881 */ GIM_Try, /*On fail goto*//*Label 257*/ GIMT_Encode4(3892), // Rule ID 95 //
     /* 3886 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule65Enabled),
     /* 3889 */   // Combiner Rule #65: constant_fold_fp_binop; wip_match_opcode 'G_FSUB'
     /* 3889 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner43),
     /* 3892 */ // Label 257: @3892
     /* 3892 */ GIM_Reject,
     /* 3893 */ // Label 56: @3893
     /* 3893 */ GIM_Try, /*On fail goto*//*Label 258*/ GIMT_Encode4(3904), // Rule ID 96 //
     /* 3898 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule65Enabled),
     /* 3901 */   // Combiner Rule #65: constant_fold_fp_binop; wip_match_opcode 'G_FMUL'
     /* 3901 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner43),
     /* 3904 */ // Label 258: @3904
     /* 3904 */ GIM_Try, /*On fail goto*//*Label 259*/ GIMT_Encode4(3915), // Rule ID 195 //
     /* 3909 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule106Enabled),
     /* 3912 */   // Combiner Rule #106: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMUL'
     /* 3912 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner70),
     /* 3915 */ // Label 259: @3915
     /* 3915 */ GIM_Try, /*On fail goto*//*Label 260*/ GIMT_Encode4(3938), // Rule ID 127 //
     /* 3920 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule77Enabled),
     /* 3923 */   // MIs[0] dst
     /* 3923 */   // No operand predicates
     /* 3923 */   // MIs[0] x
     /* 3923 */   // No operand predicates
     /* 3923 */   // MIs[0] y
     /* 3923 */   // No operand predicates
     /* 3923 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner0),
     /* 3927 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3932 */   // Combiner Rule #77: right_identity_one_fp
     /* 3932 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 3937 */   GIR_EraseRootFromParent_Done,
     /* 3938 */ // Label 260: @3938
     /* 3938 */ GIM_Try, /*On fail goto*//*Label 261*/ GIMT_Encode4(3958), // Rule ID 138 //
     /* 3943 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule86Enabled),
     /* 3946 */   // MIs[0] dst
     /* 3946 */   // No operand predicates
     /* 3946 */   // MIs[0] x
     /* 3946 */   // No operand predicates
     /* 3946 */   // MIs[0] y
     /* 3946 */   // No operand predicates
     /* 3946 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner3),
     /* 3950 */   // Combiner Rule #86: right_identity_neg_one_fp
     /* 3950 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 3953 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 3955 */   GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 3957 */   GIR_EraseRootFromParent_Done,
     /* 3958 */ // Label 261: @3958
     /* 3958 */ GIM_Reject,
     /* 3959 */ // Label 57: @3959
     /* 3959 */ GIM_Try, /*On fail goto*//*Label 262*/ GIMT_Encode4(3970), // Rule ID 97 //
     /* 3964 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule65Enabled),
     /* 3967 */   // Combiner Rule #65: constant_fold_fp_binop; wip_match_opcode 'G_FDIV'
     /* 3967 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner43),
     /* 3970 */ // Label 262: @3970
     /* 3970 */ GIM_Reject,
     /* 3971 */ // Label 58: @3971
     /* 3971 */ GIM_Try, /*On fail goto*//*Label 263*/ GIMT_Encode4(3992), // Rule ID 15 //
     /* 3976 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule15Enabled),
     /* 3979 */   // MIs[0] dst
     /* 3979 */   // No operand predicates
     /* 3979 */   // MIs[0] src0
     /* 3979 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 3983 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 3987 */   // MIs[1] cst
     /* 3987 */   // No operand predicates
     /* 3987 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 3989 */   // Combiner Rule #15: constant_fold_flog2
     /* 3989 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 3992 */ // Label 263: @3992
     /* 3992 */ GIM_Reject,
     /* 3993 */ // Label 59: @3993
     /* 3993 */ GIM_Try, /*On fail goto*//*Label 264*/ GIMT_Encode4(4014), // Rule ID 12 //
     /* 3998 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule12Enabled),
     /* 4001 */   // MIs[0] dst
     /* 4001 */   // No operand predicates
     /* 4001 */   // MIs[0] src0
     /* 4001 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4005 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4009 */   // MIs[1] cst
     /* 4009 */   // No operand predicates
     /* 4009 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4011 */   // Combiner Rule #12: constant_fold_fneg
     /* 4011 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 4014 */ // Label 264: @4014
     /* 4014 */ GIM_Try, /*On fail goto*//*Label 265*/ GIMT_Encode4(4043), // Rule ID 125 //
     /* 4019 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule75Enabled),
     /* 4022 */   // MIs[0] dst
     /* 4022 */   // No operand predicates
     /* 4022 */   // MIs[0] t
     /* 4022 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4026 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 4030 */   // MIs[1] src
     /* 4030 */   // No operand predicates
     /* 4030 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 4035 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4037 */   // Combiner Rule #75: fneg_fneg_fold
     /* 4037 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 4042 */   GIR_EraseRootFromParent_Done,
     /* 4043 */ // Label 265: @4043
     /* 4043 */ GIM_Reject,
     /* 4044 */ // Label 60: @4044
     /* 4044 */ GIM_Try, /*On fail goto*//*Label 266*/ GIMT_Encode4(4065), // Rule ID 17 //
     /* 4049 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 4052 */   // MIs[0] dst
     /* 4052 */   // No operand predicates
     /* 4052 */   // MIs[0] src0
     /* 4052 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4056 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4060 */   // MIs[1] cst
     /* 4060 */   // No operand predicates
     /* 4060 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4062 */   // Combiner Rule #17: constant_fold_fpext
     /* 4062 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 4065 */ // Label 266: @4065
     /* 4065 */ GIM_Reject,
     /* 4066 */ // Label 61: @4066
     /* 4066 */ GIM_Try, /*On fail goto*//*Label 267*/ GIMT_Encode4(4087), // Rule ID 16 //
     /* 4071 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule16Enabled),
     /* 4074 */   // MIs[0] dst
     /* 4074 */   // No operand predicates
     /* 4074 */   // MIs[0] src0
     /* 4074 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4078 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4082 */   // MIs[1] cst
     /* 4082 */   // No operand predicates
     /* 4082 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4084 */   // Combiner Rule #16: constant_fold_fptrunc
     /* 4084 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 4087 */ // Label 267: @4087
     /* 4087 */ GIM_Try, /*On fail goto*//*Label 268*/ GIMT_Encode4(4108), // Rule ID 135 //
     /* 4092 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule83Enabled),
     /* 4095 */   // MIs[0] dst
     /* 4095 */   // No operand predicates
     /* 4095 */   // MIs[0] src1
     /* 4095 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4099 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FPEXT),
     /* 4103 */   // MIs[1] src0
     /* 4103 */   // No operand predicates
     /* 4103 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4105 */   // Combiner Rule #83: fptrunc_fpext_fold
     /* 4105 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner51),
     /* 4108 */ // Label 268: @4108
     /* 4108 */ GIM_Reject,
     /* 4109 */ // Label 62: @4109
     /* 4109 */ GIM_Try, /*On fail goto*//*Label 269*/ GIMT_Encode4(4130), // Rule ID 159 //
     /* 4114 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule96Enabled),
     /* 4117 */   // MIs[0] dst
     /* 4117 */   // No operand predicates
     /* 4117 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 4117 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4121 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4125 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4127 */   // Combiner Rule #96: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[5]]
     /* 4127 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner60),
     /* 4130 */ // Label 269: @4130
     /* 4130 */ GIM_Reject,
     /* 4131 */ // Label 63: @4131
     /* 4131 */ GIM_Try, /*On fail goto*//*Label 270*/ GIMT_Encode4(4152), // Rule ID 160 //
     /* 4136 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule96Enabled),
     /* 4139 */   // MIs[0] dst
     /* 4139 */   // No operand predicates
     /* 4139 */   // MIs[0] __unary_undef_to_undef_match_0.x
     /* 4139 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4143 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_IMPLICIT_DEF),
     /* 4147 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4149 */   // Combiner Rule #96: unary_undef_to_undef @ [__unary_undef_to_undef_match_0[6]]
     /* 4149 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner60),
     /* 4152 */ // Label 270: @4152
     /* 4152 */ GIM_Reject,
     /* 4153 */ // Label 64: @4153
     /* 4153 */ GIM_Try, /*On fail goto*//*Label 271*/ GIMT_Encode4(4164), // Rule ID 143 //
     /* 4158 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 4161 */   // Combiner Rule #90: undef_to_fp_zero; wip_match_opcode 'G_SITOFP'
     /* 4161 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner55),
     /* 4164 */ // Label 271: @4164
     /* 4164 */ GIM_Try, /*On fail goto*//*Label 272*/ GIMT_Encode4(4179), // Rule ID 25 //
     /* 4169 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule25Enabled),
     /* 4172 */   // MIs[0] dst
     /* 4172 */   // No operand predicates
     /* 4172 */   // MIs[0] Operand 1
     /* 4172 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 4176 */   // Combiner Rule #25: itof_const_zero_fold_si
     /* 4176 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner5),
     /* 4179 */ // Label 272: @4179
     /* 4179 */ GIM_Reject,
     /* 4180 */ // Label 65: @4180
     /* 4180 */ GIM_Try, /*On fail goto*//*Label 273*/ GIMT_Encode4(4191), // Rule ID 142 //
     /* 4185 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule90Enabled),
     /* 4188 */   // Combiner Rule #90: undef_to_fp_zero; wip_match_opcode 'G_UITOFP'
     /* 4188 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner55),
     /* 4191 */ // Label 273: @4191
     /* 4191 */ GIM_Try, /*On fail goto*//*Label 274*/ GIMT_Encode4(4206), // Rule ID 26 //
     /* 4196 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule26Enabled),
     /* 4199 */   // MIs[0] dst
     /* 4199 */   // No operand predicates
     /* 4199 */   // MIs[0] Operand 1
     /* 4199 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/1, 0,
     /* 4203 */   // Combiner Rule #26: itof_const_zero_fold_ui
     /* 4203 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner5),
     /* 4206 */ // Label 274: @4206
     /* 4206 */ GIM_Reject,
     /* 4207 */ // Label 66: @4207
     /* 4207 */ GIM_Try, /*On fail goto*//*Label 275*/ GIMT_Encode4(4228), // Rule ID 13 //
     /* 4212 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule13Enabled),
     /* 4215 */   // MIs[0] dst
     /* 4215 */   // No operand predicates
     /* 4215 */   // MIs[0] src0
     /* 4215 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4219 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4223 */   // MIs[1] cst
     /* 4223 */   // No operand predicates
     /* 4223 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4225 */   // Combiner Rule #13: constant_fold_fabs
     /* 4225 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 4228 */ // Label 275: @4228
     /* 4228 */ GIM_Reject,
     /* 4229 */ // Label 67: @4229
     /* 4229 */ GIM_Try, /*On fail goto*//*Label 276*/ GIMT_Encode4(4240), // Rule ID 196 //
     /* 4234 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule106Enabled),
     /* 4237 */   // Combiner Rule #106: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINNUM'
     /* 4237 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner70),
     /* 4240 */ // Label 276: @4240
     /* 4240 */ GIM_Reject,
     /* 4241 */ // Label 68: @4241
     /* 4241 */ GIM_Try, /*On fail goto*//*Label 277*/ GIMT_Encode4(4252), // Rule ID 197 //
     /* 4246 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule106Enabled),
     /* 4249 */   // Combiner Rule #106: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXNUM'
     /* 4249 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner70),
     /* 4252 */ // Label 277: @4252
     /* 4252 */ GIM_Reject,
     /* 4253 */ // Label 69: @4253
     /* 4253 */ GIM_Try, /*On fail goto*//*Label 278*/ GIMT_Encode4(4264), // Rule ID 198 //
     /* 4258 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule106Enabled),
     /* 4261 */   // Combiner Rule #106: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINNUM_IEEE'
     /* 4261 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner70),
     /* 4264 */ // Label 278: @4264
     /* 4264 */ GIM_Reject,
     /* 4265 */ // Label 70: @4265
     /* 4265 */ GIM_Try, /*On fail goto*//*Label 279*/ GIMT_Encode4(4276), // Rule ID 199 //
     /* 4270 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule106Enabled),
     /* 4273 */   // Combiner Rule #106: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXNUM_IEEE'
     /* 4273 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner70),
     /* 4276 */ // Label 279: @4276
     /* 4276 */ GIM_Reject,
     /* 4277 */ // Label 71: @4277
     /* 4277 */ GIM_Try, /*On fail goto*//*Label 280*/ GIMT_Encode4(4288), // Rule ID 200 //
     /* 4282 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule106Enabled),
     /* 4285 */   // Combiner Rule #106: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMINIMUM'
     /* 4285 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner70),
     /* 4288 */ // Label 280: @4288
     /* 4288 */ GIM_Reject,
     /* 4289 */ // Label 72: @4289
     /* 4289 */ GIM_Try, /*On fail goto*//*Label 281*/ GIMT_Encode4(4300), // Rule ID 201 //
     /* 4294 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule106Enabled),
     /* 4297 */   // Combiner Rule #106: commute_fp_constant_to_rhs; wip_match_opcode 'G_FMAXIMUM'
     /* 4297 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner70),
     /* 4300 */ // Label 281: @4300
     /* 4300 */ GIM_Reject,
     /* 4301 */ // Label 73: @4301
     /* 4301 */ GIM_Try, /*On fail goto*//*Label 282*/ GIMT_Encode4(4312), // Rule ID 77 //
     /* 4306 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 4309 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_PTR_ADD'
     /* 4309 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 4312 */ // Label 282: @4312
     /* 4312 */ GIM_Try, /*On fail goto*//*Label 283*/ GIMT_Encode4(4323), // Rule ID 139 //
     /* 4317 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule87Enabled),
     /* 4320 */   // Combiner Rule #87: ptr_add_immed_chain; wip_match_opcode 'G_PTR_ADD'
     /* 4320 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner52),
     /* 4323 */ // Label 283: @4323
     /* 4323 */ GIM_Try, /*On fail goto*//*Label 284*/ GIMT_Encode4(4346), // Rule ID 106 //
     /* 4328 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule67Enabled),
     /* 4331 */   // MIs[0] dst
     /* 4331 */   // No operand predicates
     /* 4331 */   // MIs[0] lhs
     /* 4331 */   // No operand predicates
     /* 4331 */   // MIs[0] Operand 2
     /* 4331 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 4335 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4340 */   // Combiner Rule #67: right_identity_zero @ [__right_identity_zero_match_0[7]]
     /* 4340 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 4345 */   GIR_EraseRootFromParent_Done,
     /* 4346 */ // Label 284: @4346
     /* 4346 */ GIM_Reject,
     /* 4347 */ // Label 74: @4347
     /* 4347 */ GIM_Try, /*On fail goto*//*Label 285*/ GIMT_Encode4(4358), // Rule ID 90 //
     /* 4352 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 4355 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_SMIN'
     /* 4355 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 4358 */ // Label 285: @4358
     /* 4358 */ GIM_Try, /*On fail goto*//*Label 286*/ GIMT_Encode4(4369), // Rule ID 178 //
     /* 4363 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 4366 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_SMIN'
     /* 4366 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 4369 */ // Label 286: @4369
     /* 4369 */ GIM_Reject,
     /* 4370 */ // Label 75: @4370
     /* 4370 */ GIM_Try, /*On fail goto*//*Label 287*/ GIMT_Encode4(4381), // Rule ID 91 //
     /* 4375 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 4378 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_SMAX'
     /* 4378 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 4381 */ // Label 287: @4381
     /* 4381 */ GIM_Try, /*On fail goto*//*Label 288*/ GIMT_Encode4(4392), // Rule ID 179 //
     /* 4386 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 4389 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_SMAX'
     /* 4389 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 4392 */ // Label 288: @4392
     /* 4392 */ GIM_Reject,
     /* 4393 */ // Label 76: @4393
     /* 4393 */ GIM_Try, /*On fail goto*//*Label 289*/ GIMT_Encode4(4404), // Rule ID 92 //
     /* 4398 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 4401 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_UMIN'
     /* 4401 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 4404 */ // Label 289: @4404
     /* 4404 */ GIM_Try, /*On fail goto*//*Label 290*/ GIMT_Encode4(4415), // Rule ID 180 //
     /* 4409 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 4412 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_UMIN'
     /* 4412 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 4415 */ // Label 290: @4415
     /* 4415 */ GIM_Reject,
     /* 4416 */ // Label 77: @4416
     /* 4416 */ GIM_Try, /*On fail goto*//*Label 291*/ GIMT_Encode4(4427), // Rule ID 93 //
     /* 4421 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule64Enabled),
     /* 4424 */   // Combiner Rule #64: constant_fold_binop; wip_match_opcode 'G_UMAX'
     /* 4424 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner42),
     /* 4427 */ // Label 291: @4427
     /* 4427 */ GIM_Try, /*On fail goto*//*Label 292*/ GIMT_Encode4(4438), // Rule ID 181 //
     /* 4432 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule105Enabled),
     /* 4435 */   // Combiner Rule #105: commute_int_constant_to_rhs; wip_match_opcode 'G_UMAX'
     /* 4435 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner69),
     /* 4438 */ // Label 292: @4438
     /* 4438 */ GIM_Reject,
     /* 4439 */ // Label 78: @4439
     /* 4439 */ GIM_Try, /*On fail goto*//*Label 293*/ GIMT_Encode4(4450), // Rule ID 153 //
     /* 4444 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule95Enabled),
     /* 4447 */   // Combiner Rule #95: unary_undef_to_zero; wip_match_opcode 'G_ABS'
     /* 4447 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner58),
     /* 4450 */ // Label 293: @4450
     /* 4450 */ GIM_Reject,
     /* 4451 */ // Label 79: @4451
     /* 4451 */ GIM_Try, /*On fail goto*//*Label 294*/ GIMT_Encode4(4462), // Rule ID 168 //
     /* 4456 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule101Enabled),
     /* 4459 */   // Combiner Rule #101: insert_extract_vec_elt_out_of_bounds; wip_match_opcode 'G_INSERT_VECTOR_ELT'
     /* 4459 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner65),
     /* 4462 */ // Label 294: @4462
     /* 4462 */ GIM_Reject,
     /* 4463 */ // Label 80: @4463
     /* 4463 */ GIM_Try, /*On fail goto*//*Label 295*/ GIMT_Encode4(4474), // Rule ID 44 //
     /* 4468 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule37Enabled),
     /* 4471 */   // Combiner Rule #37: extractvecelt_pairwise_add; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 4471 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner16),
     /* 4474 */ // Label 295: @4474
     /* 4474 */ GIM_Try, /*On fail goto*//*Label 296*/ GIMT_Encode4(4485), // Rule ID 169 //
     /* 4479 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule101Enabled),
     /* 4482 */   // Combiner Rule #101: insert_extract_vec_elt_out_of_bounds; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 4482 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner65),
     /* 4485 */ // Label 296: @4485
     /* 4485 */ GIM_Try, /*On fail goto*//*Label 297*/ GIMT_Encode4(4496), // Rule ID 202 //
     /* 4490 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule107Enabled),
     /* 4493 */   // Combiner Rule #107: extract_vec_elt_build_vec; wip_match_opcode 'G_EXTRACT_VECTOR_ELT'
     /* 4493 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner71),
     /* 4496 */ // Label 297: @4496
     /* 4496 */ GIM_Reject,
     /* 4497 */ // Label 81: @4497
     /* 4497 */ GIM_Try, /*On fail goto*//*Label 298*/ GIMT_Encode4(4508), // Rule ID 164 //
     /* 4502 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule98Enabled),
     /* 4505 */   // Combiner Rule #98: propagate_undef_all_ops; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 4505 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner62),
     /* 4508 */ // Label 298: @4508
     /* 4508 */ GIM_Try, /*On fail goto*//*Label 299*/ GIMT_Encode4(4519), // Rule ID 166 //
     /* 4513 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule99Enabled),
     /* 4516 */   // Combiner Rule #99: propagate_undef_shuffle_mask; wip_match_opcode 'G_SHUFFLE_VECTOR'
     /* 4516 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner63),
     /* 4519 */ // Label 299: @4519
     /* 4519 */ GIM_Reject,
     /* 4520 */ // Label 82: @4520
     /* 4520 */ GIM_Try, /*On fail goto*//*Label 300*/ GIMT_Encode4(4541), // Rule ID 18 //
     /* 4525 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule18Enabled),
     /* 4528 */   // MIs[0] dst
     /* 4528 */   // No operand predicates
     /* 4528 */   // MIs[0] src0
     /* 4528 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4532 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4536 */   // MIs[1] cst
     /* 4536 */   // No operand predicates
     /* 4536 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4538 */   // Combiner Rule #18: constant_fold_fceil
     /* 4538 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 4541 */ // Label 300: @4541
     /* 4541 */ GIM_Reject,
     /* 4542 */ // Label 83: @4542
     /* 4542 */ GIM_Try, /*On fail goto*//*Label 301*/ GIMT_Encode4(4563), // Rule ID 14 //
     /* 4547 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule14Enabled),
     /* 4550 */   // MIs[0] dst
     /* 4550 */   // No operand predicates
     /* 4550 */   // MIs[0] src0
     /* 4550 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4554 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4558 */   // MIs[1] cst
     /* 4558 */   // No operand predicates
     /* 4558 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4560 */   // Combiner Rule #14: constant_fold_fsqrt
     /* 4560 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 4563 */ // Label 301: @4563
     /* 4563 */ GIM_Reject,
     /* 4564 */ // Label 84: @4564
     /* 4564 */ GIM_Try, /*On fail goto*//*Label 302*/ GIMT_Encode4(4585), // Rule ID 19 //
     /* 4569 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule19Enabled),
     /* 4572 */   // MIs[0] dst
     /* 4572 */   // No operand predicates
     /* 4572 */   // MIs[0] src0
     /* 4572 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4576 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4580 */   // MIs[1] cst
     /* 4580 */   // No operand predicates
     /* 4580 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4582 */   // Combiner Rule #19: constant_fold_ffloor
     /* 4582 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 4585 */ // Label 302: @4585
     /* 4585 */ GIM_Reject,
     /* 4586 */ // Label 85: @4586
     /* 4586 */ GIM_Try, /*On fail goto*//*Label 303*/ GIMT_Encode4(4607), // Rule ID 23 //
     /* 4591 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule23Enabled),
     /* 4594 */   // MIs[0] dst
     /* 4594 */   // No operand predicates
     /* 4594 */   // MIs[0] src0
     /* 4594 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4598 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4602 */   // MIs[1] cst
     /* 4602 */   // No operand predicates
     /* 4602 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4604 */   // Combiner Rule #23: constant_fold_frint
     /* 4604 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 4607 */ // Label 303: @4607
     /* 4607 */ GIM_Reject,
     /* 4608 */ // Label 86: @4608
     /* 4608 */ GIM_Try, /*On fail goto*//*Label 304*/ GIMT_Encode4(4629), // Rule ID 24 //
     /* 4613 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule24Enabled),
     /* 4616 */   // MIs[0] dst
     /* 4616 */   // No operand predicates
     /* 4616 */   // MIs[0] src0
     /* 4616 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 4620 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FCONSTANT),
     /* 4624 */   // MIs[1] cst
     /* 4624 */   // No operand predicates
     /* 4624 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 4626 */   // Combiner Rule #24: constant_fold_fnearbyint
     /* 4626 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 4629 */ // Label 304: @4629
     /* 4629 */ GIM_Reject,
     /* 4630 */ // Label 87: @4630
     /* 4630 */ GIM_Reject,
     /* 4631 */ }; // Size: 4631 bytes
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

