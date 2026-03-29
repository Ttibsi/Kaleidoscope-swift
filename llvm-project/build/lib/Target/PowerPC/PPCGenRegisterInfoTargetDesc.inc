/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Register and Register Classes Information                           *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

namespace llvm {

extern const MCRegisterClass PPCMCRegisterClasses[];

static const MVT::SimpleValueType PPCVTLists[] = {
  /* 0 */ MVT::i1, MVT::Other,
  /* 2 */ MVT::i32, MVT::Other,
  /* 4 */ MVT::i64, MVT::Other,
  /* 6 */ MVT::i32, MVT::f32, MVT::Other,
  /* 9 */ MVT::i64, MVT::f64, MVT::Other,
  /* 12 */ MVT::v16i8, MVT::v8i16, MVT::v4i32, MVT::v2i64, MVT::v1i128, MVT::v4f32, MVT::v2f64, MVT::f128, MVT::Other,
  /* 21 */ MVT::ppcf128, MVT::Other,
  /* 23 */ MVT::v128i1, MVT::Other,
  /* 25 */ MVT::v256i1, MVT::Other,
  /* 27 */ MVT::v512i1, MVT::Other,
  /* 29 */ MVT::v1024i1, MVT::Other,
  /* 31 */ MVT::v2048i1, MVT::Other,
  /* 33 */ MVT::v4i32, MVT::v4f32, MVT::v2f64, MVT::v2i64, MVT::Other,
  /* 38 */ MVT::Untyped, MVT::Other,
};

#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
static constexpr char PPCSubRegIndexStrings[] = {
  /* 0 */ "sub_fp0\000"
  /* 8 */ "sub_dmr1_then_sub_dmrrowp0\000"
  /* 35 */ "sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0\000"
  /* 79 */ "sub_pair0\000"
  /* 89 */ "sub_dmr0\000"
  /* 98 */ "sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0\000"
  /* 142 */ "sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0\000"
  /* 203 */ "sub_dmr1_then_sub_dmrrow0\000"
  /* 229 */ "sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0\000"
  /* 272 */ "sub_gp8_x0\000"
  /* 283 */ "sub_pair1_then_sub_vsx0\000"
  /* 307 */ "sub_fp1\000"
  /* 315 */ "sub_dmr1_then_sub_dmrrowp1\000"
  /* 342 */ "sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1\000"
  /* 386 */ "sub_pair1\000"
  /* 396 */ "sub_dmr1\000"
  /* 405 */ "sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1\000"
  /* 449 */ "sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1\000"
  /* 510 */ "sub_dmr1_then_sub_dmrrow1\000"
  /* 536 */ "sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1\000"
  /* 579 */ "sub_gp8_x1\000"
  /* 590 */ "sub_pair1_then_sub_vsx1\000"
  /* 614 */ "sub_gp8_x1_then_sub_32\000"
  /* 637 */ "sub_pair1_then_sub_64\000"
  /* 659 */ "sub_pair1_then_sub_vsx1_then_sub_64\000"
  /* 695 */ "sub_dmr1_then_sub_wacc_hi\000"
  /* 721 */ "sub_un\000"
  /* 728 */ "sub_dmr1_then_sub_wacc_lo\000"
  /* 754 */ "sub_eq\000"
  /* 761 */ "sub_gt\000"
  /* 768 */ "sub_lt\000"
  /* 775 */ "sub_32_hi_phony\000"
  /* 791 */ "sub_pair1_then_sub_64_hi_phony\000"
  /* 822 */ "sub_pair1_then_sub_vsx1_then_sub_64_hi_phony\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif


static constexpr uint32_t PPCSubRegIndexNameOffsets[] = {
  630, 
  775, 
  652, 
  806, 
  89, 
  396, 
  130, 
  437, 
  22, 
  329, 
  754, 
  0, 
  307, 
  272, 
  579, 
  761, 
  768, 
  79, 
  386, 
  721, 
  298, 
  605, 
  709, 
  742, 
  674, 
  837, 
  637, 
  791, 
  283, 
  590, 
  659, 
  822, 
  112, 
  419, 
  243, 
  550, 
  49, 
  356, 
  156, 
  463, 
  203, 
  510, 
  8, 
  315, 
  695, 
  728, 
  98, 
  405, 
  229, 
  536, 
  35, 
  342, 
  142, 
  449, 
  614, 
};

static const TargetRegisterInfo::SubRegCoveredBits PPCSubRegIdxRangeTable[] = {
  { 65535, 65535 },
  { 0, 32 },	// sub_32
  { 32, 32 },	// sub_32_hi_phony
  { 0, 64 },	// sub_64
  { 64, 64 },	// sub_64_hi_phony
  { 0, 1024 },	// sub_dmr0
  { 1024, 1024 },	// sub_dmr1
  { 0, 128 },	// sub_dmrrow0
  { 128, 128 },	// sub_dmrrow1
  { 0, 256 },	// sub_dmrrowp0
  { 256, 256 },	// sub_dmrrowp1
  { 2, 1 },	// sub_eq
  { 0, 64 },	// sub_fp0
  { 64, 64 },	// sub_fp1
  { 0, 64 },	// sub_gp8_x0
  { 64, 64 },	// sub_gp8_x1
  { 1, 1 },	// sub_gt
  { 0, 1 },	// sub_lt
  { 0, 256 },	// sub_pair0
  { 256, 256 },	// sub_pair1
  { 3, 1 },	// sub_un
  { 0, 128 },	// sub_vsx0
  { 128, 128 },	// sub_vsx1
  { 512, 512 },	// sub_wacc_hi
  { 0, 512 },	// sub_wacc_lo
  { 128, 64 },	// sub_vsx1_then_sub_64
  { 192, 64 },	// sub_vsx1_then_sub_64_hi_phony
  { 256, 64 },	// sub_pair1_then_sub_64
  { 320, 64 },	// sub_pair1_then_sub_64_hi_phony
  { 256, 128 },	// sub_pair1_then_sub_vsx0
  { 384, 128 },	// sub_pair1_then_sub_vsx1
  { 384, 64 },	// sub_pair1_then_sub_vsx1_then_sub_64
  { 448, 64 },	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
  { 256, 128 },	// sub_dmrrowp1_then_sub_dmrrow0
  { 384, 128 },	// sub_dmrrowp1_then_sub_dmrrow1
  { 512, 128 },	// sub_wacc_hi_then_sub_dmrrow0
  { 640, 128 },	// sub_wacc_hi_then_sub_dmrrow1
  { 512, 256 },	// sub_wacc_hi_then_sub_dmrrowp0
  { 768, 256 },	// sub_wacc_hi_then_sub_dmrrowp1
  { 768, 128 },	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
  { 896, 128 },	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
  { 1024, 128 },	// sub_dmr1_then_sub_dmrrow0
  { 1152, 128 },	// sub_dmr1_then_sub_dmrrow1
  { 1024, 256 },	// sub_dmr1_then_sub_dmrrowp0
  { 1280, 256 },	// sub_dmr1_then_sub_dmrrowp1
  { 1536, 512 },	// sub_dmr1_then_sub_wacc_hi
  { 1024, 512 },	// sub_dmr1_then_sub_wacc_lo
  { 1280, 128 },	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
  { 1408, 128 },	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
  { 1536, 128 },	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
  { 1664, 128 },	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
  { 1536, 256 },	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
  { 1792, 256 },	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
  { 1792, 128 },	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
  { 1920, 128 },	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
  { 64, 32 },	// sub_gp8_x1_then_sub_32
  { 65535, 65535 },
  { 0, 32 },	// sub_32
  { 32, 32 },	// sub_32_hi_phony
  { 0, 64 },	// sub_64
  { 64, 64 },	// sub_64_hi_phony
  { 0, 1024 },	// sub_dmr0
  { 1024, 1024 },	// sub_dmr1
  { 0, 128 },	// sub_dmrrow0
  { 128, 128 },	// sub_dmrrow1
  { 0, 256 },	// sub_dmrrowp0
  { 256, 256 },	// sub_dmrrowp1
  { 2, 1 },	// sub_eq
  { 0, 64 },	// sub_fp0
  { 64, 64 },	// sub_fp1
  { 0, 64 },	// sub_gp8_x0
  { 64, 64 },	// sub_gp8_x1
  { 1, 1 },	// sub_gt
  { 0, 1 },	// sub_lt
  { 0, 256 },	// sub_pair0
  { 256, 256 },	// sub_pair1
  { 3, 1 },	// sub_un
  { 0, 128 },	// sub_vsx0
  { 128, 128 },	// sub_vsx1
  { 512, 512 },	// sub_wacc_hi
  { 0, 512 },	// sub_wacc_lo
  { 128, 64 },	// sub_vsx1_then_sub_64
  { 192, 64 },	// sub_vsx1_then_sub_64_hi_phony
  { 256, 64 },	// sub_pair1_then_sub_64
  { 320, 64 },	// sub_pair1_then_sub_64_hi_phony
  { 256, 128 },	// sub_pair1_then_sub_vsx0
  { 384, 128 },	// sub_pair1_then_sub_vsx1
  { 384, 64 },	// sub_pair1_then_sub_vsx1_then_sub_64
  { 448, 64 },	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
  { 256, 128 },	// sub_dmrrowp1_then_sub_dmrrow0
  { 384, 128 },	// sub_dmrrowp1_then_sub_dmrrow1
  { 512, 128 },	// sub_wacc_hi_then_sub_dmrrow0
  { 640, 128 },	// sub_wacc_hi_then_sub_dmrrow1
  { 512, 256 },	// sub_wacc_hi_then_sub_dmrrowp0
  { 768, 256 },	// sub_wacc_hi_then_sub_dmrrowp1
  { 768, 128 },	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
  { 896, 128 },	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
  { 1024, 128 },	// sub_dmr1_then_sub_dmrrow0
  { 1152, 128 },	// sub_dmr1_then_sub_dmrrow1
  { 1024, 256 },	// sub_dmr1_then_sub_dmrrowp0
  { 1280, 256 },	// sub_dmr1_then_sub_dmrrowp1
  { 1536, 512 },	// sub_dmr1_then_sub_wacc_hi
  { 1024, 512 },	// sub_dmr1_then_sub_wacc_lo
  { 1280, 128 },	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
  { 1408, 128 },	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
  { 1536, 128 },	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
  { 1664, 128 },	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
  { 1536, 256 },	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
  { 1792, 256 },	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
  { 1792, 128 },	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
  { 1920, 128 },	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
  { 64, 32 },	// sub_gp8_x1_then_sub_32
};


static const LaneBitmask PPCSubRegIndexLaneMaskTable[] = {
  LaneBitmask::getAll(),
  LaneBitmask(0x0000000000000001), // sub_32
  LaneBitmask(0x0000000000000002), // sub_32_hi_phony
  LaneBitmask(0x0000000000000004), // sub_64
  LaneBitmask(0x0000000000000008), // sub_64_hi_phony
  LaneBitmask(0x0000000000FC0030), // sub_dmr0
  LaneBitmask(0x00000000FF000000), // sub_dmr1
  LaneBitmask(0x0000000000000010), // sub_dmrrow0
  LaneBitmask(0x0000000000000020), // sub_dmrrow1
  LaneBitmask(0x0000000000000030), // sub_dmrrowp0
  LaneBitmask(0x00000000000C0000), // sub_dmrrowp1
  LaneBitmask(0x0000000000000040), // sub_eq
  LaneBitmask(0x0000000000000080), // sub_fp0
  LaneBitmask(0x0000000000000100), // sub_fp1
  LaneBitmask(0x0000000000000001), // sub_gp8_x0
  LaneBitmask(0x0000000100000000), // sub_gp8_x1
  LaneBitmask(0x0000000000000200), // sub_gt
  LaneBitmask(0x0000000000000400), // sub_lt
  LaneBitmask(0x000000000000300C), // sub_pair0
  LaneBitmask(0x000000000003C000), // sub_pair1
  LaneBitmask(0x0000000000000800), // sub_un
  LaneBitmask(0x000000000000000C), // sub_vsx0
  LaneBitmask(0x0000000000003000), // sub_vsx1
  LaneBitmask(0x0000000000F00000), // sub_wacc_hi
  LaneBitmask(0x00000000000C0030), // sub_wacc_lo
  LaneBitmask(0x0000000000001000), // sub_vsx1_then_sub_64
  LaneBitmask(0x0000000000002000), // sub_vsx1_then_sub_64_hi_phony
  LaneBitmask(0x0000000000004000), // sub_pair1_then_sub_64
  LaneBitmask(0x0000000000008000), // sub_pair1_then_sub_64_hi_phony
  LaneBitmask(0x000000000000C000), // sub_pair1_then_sub_vsx0
  LaneBitmask(0x0000000000030000), // sub_pair1_then_sub_vsx1
  LaneBitmask(0x0000000000010000), // sub_pair1_then_sub_vsx1_then_sub_64
  LaneBitmask(0x0000000000020000), // sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
  LaneBitmask(0x0000000000040000), // sub_dmrrowp1_then_sub_dmrrow0
  LaneBitmask(0x0000000000080000), // sub_dmrrowp1_then_sub_dmrrow1
  LaneBitmask(0x0000000000100000), // sub_wacc_hi_then_sub_dmrrow0
  LaneBitmask(0x0000000000200000), // sub_wacc_hi_then_sub_dmrrow1
  LaneBitmask(0x0000000000300000), // sub_wacc_hi_then_sub_dmrrowp0
  LaneBitmask(0x0000000000C00000), // sub_wacc_hi_then_sub_dmrrowp1
  LaneBitmask(0x0000000000400000), // sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
  LaneBitmask(0x0000000000800000), // sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
  LaneBitmask(0x0000000001000000), // sub_dmr1_then_sub_dmrrow0
  LaneBitmask(0x0000000002000000), // sub_dmr1_then_sub_dmrrow1
  LaneBitmask(0x0000000003000000), // sub_dmr1_then_sub_dmrrowp0
  LaneBitmask(0x000000000C000000), // sub_dmr1_then_sub_dmrrowp1
  LaneBitmask(0x00000000F0000000), // sub_dmr1_then_sub_wacc_hi
  LaneBitmask(0x000000000F000000), // sub_dmr1_then_sub_wacc_lo
  LaneBitmask(0x0000000004000000), // sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
  LaneBitmask(0x0000000008000000), // sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
  LaneBitmask(0x0000000010000000), // sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
  LaneBitmask(0x0000000020000000), // sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
  LaneBitmask(0x0000000030000000), // sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
  LaneBitmask(0x00000000C0000000), // sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
  LaneBitmask(0x0000000040000000), // sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
  LaneBitmask(0x0000000080000000), // sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
  LaneBitmask(0x0000000100000000), // sub_gp8_x1_then_sub_32
 };



static const TargetRegisterInfo::RegClassInfo PPCRegClassInfos[] = {
  // Mode = 0 (DefaultMode)
  { 32, 32, 32, /*PPCVTLists+*/7 },    // VSSRC
  { 32, 32, 32, /*PPCVTLists+*/6 },    // GPRC
  { 32, 32, 32, /*PPCVTLists+*/6 },    // GPRC_NOR0
  { 32, 32, 32, /*PPCVTLists+*/6 },    // GPRC_and_GPRC_NOR0
  { 32, 32, 32, /*PPCVTLists+*/0 },    // CRBITRC
  { 32, 32, 32, /*PPCVTLists+*/7 },    // F4RC
  { 32, 32, 32, /*PPCVTLists+*/6 },    // GPRC32
  { 32, 32, 32, /*PPCVTLists+*/2 },    // CRRC
  { 32, 32, 32, /*PPCVTLists+*/2 },    // CARRYRC
  { 32, 32, 32, /*PPCVTLists+*/2 },    // CTRRC
  { 32, 32, 32, /*PPCVTLists+*/2 },    // LRRC
  { 32, 32, 32, /*PPCVTLists+*/2 },    // VRSAVERC
  { 64, 64, 64, /*PPCVTLists+*/9 },    // SPILLTOVSRRC
  { 64, 64, 64, /*PPCVTLists+*/10 },    // VSFRC
  { 64, 64, 64, /*PPCVTLists+*/4 },    // G8RC
  { 64, 64, 64, /*PPCVTLists+*/4 },    // G8RC_NOX0
  { 64, 64, 64, /*PPCVTLists+*/10 },    // SPILLTOVSRRC_and_VSFRC
  { 64, 64, 64, /*PPCVTLists+*/4 },    // G8RC_and_G8RC_NOX0
  { 64, 64, 64, /*PPCVTLists+*/10 },    // F8RC
  { 64, 64, 64, /*PPCVTLists+*/10 },    // FHRC
  { 64, 64, 64, /*PPCVTLists+*/10 },    // SPERC
  { 64, 64, 64, /*PPCVTLists+*/10 },    // VFHRC
  { 64, 64, 64, /*PPCVTLists+*/10 },    // VFRC
  { 64, 64, 64, /*PPCVTLists+*/10 },    // SPERC_with_sub_32_in_GPRC_NOR0
  { 64, 64, 64, /*PPCVTLists+*/10 },    // SPILLTOVSRRC_and_VFRC
  { 64, 64, 64, /*PPCVTLists+*/10 },    // SPILLTOVSRRC_and_F4RC
  { 64, 64, 64, /*PPCVTLists+*/4 },    // CTRRC8
  { 64, 64, 64, /*PPCVTLists+*/4 },    // LR8RC
  { 128, 128, 128, /*PPCVTLists+*/23 },    // DMRROWRC
  { 128, 128, 128, /*PPCVTLists+*/33 },    // VSRC
  { 128, 128, 128, /*PPCVTLists+*/33 },    // VSRC_with_sub_64_in_SPILLTOVSRRC
  { 128, 128, 128, /*PPCVTLists+*/12 },    // VRRC
  { 128, 128, 128, /*PPCVTLists+*/33 },    // VSLRC
  { 128, 128, 128, /*PPCVTLists+*/12 },    // VRRC_with_sub_64_in_SPILLTOVSRRC
  { 128, 128, 128, /*PPCVTLists+*/21 },    // FpRC
  { 128, 128, 128, /*PPCVTLists+*/38 },    // G8pRC
  { 128, 128, 128, /*PPCVTLists+*/38 },    // G8pRC_with_sub_32_in_GPRC_NOR0
  { 128, 128, 128, /*PPCVTLists+*/33 },    // VSLRC_with_sub_64_in_SPILLTOVSRRC
  { 128, 128, 128, /*PPCVTLists+*/21 },    // FpRC_with_sub_fp0_in_SPILLTOVSRRC
  { 256, 256, 128, /*PPCVTLists+*/25 },    // DMRROWpRC
  { 256, 256, 128, /*PPCVTLists+*/25 },    // VSRpRC
  { 256, 256, 128, /*PPCVTLists+*/25 },    // VSRpRC_with_sub_64_in_SPILLTOVSRRC
  { 256, 256, 128, /*PPCVTLists+*/25 },    // VSRpRC_with_sub_64_in_F4RC
  { 256, 256, 128, /*PPCVTLists+*/25 },    // VSRpRC_with_sub_64_in_VFRC
  { 256, 256, 128, /*PPCVTLists+*/25 },    // VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC
  { 256, 256, 128, /*PPCVTLists+*/25 },    // VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // ACCRC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // UACCRC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // WACCRC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // WACC_HIRC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // ACCRC_with_sub_64_in_SPILLTOVSRRC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // UACCRC_with_sub_64_in_SPILLTOVSRRC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
  { 1024, 1024, 128, /*PPCVTLists+*/29 },    // DMRRC
  { 2048, 2048, 128, /*PPCVTLists+*/31 },    // DMRpRC
  // Mode = 1 (PPC64)
  { 32, 32, 32, /*PPCVTLists+*/7 },    // VSSRC
  { 32, 32, 32, /*PPCVTLists+*/6 },    // GPRC
  { 32, 32, 32, /*PPCVTLists+*/6 },    // GPRC_NOR0
  { 32, 32, 32, /*PPCVTLists+*/6 },    // GPRC_and_GPRC_NOR0
  { 32, 32, 32, /*PPCVTLists+*/0 },    // CRBITRC
  { 32, 32, 32, /*PPCVTLists+*/7 },    // F4RC
  { 32, 32, 32, /*PPCVTLists+*/6 },    // GPRC32
  { 32, 32, 32, /*PPCVTLists+*/2 },    // CRRC
  { 32, 32, 32, /*PPCVTLists+*/2 },    // CARRYRC
  { 32, 32, 32, /*PPCVTLists+*/2 },    // CTRRC
  { 32, 32, 32, /*PPCVTLists+*/2 },    // LRRC
  { 32, 32, 32, /*PPCVTLists+*/2 },    // VRSAVERC
  { 64, 64, 64, /*PPCVTLists+*/9 },    // SPILLTOVSRRC
  { 64, 64, 64, /*PPCVTLists+*/10 },    // VSFRC
  { 64, 64, 64, /*PPCVTLists+*/4 },    // G8RC
  { 64, 64, 64, /*PPCVTLists+*/4 },    // G8RC_NOX0
  { 64, 64, 64, /*PPCVTLists+*/10 },    // SPILLTOVSRRC_and_VSFRC
  { 64, 64, 64, /*PPCVTLists+*/4 },    // G8RC_and_G8RC_NOX0
  { 64, 64, 64, /*PPCVTLists+*/10 },    // F8RC
  { 64, 64, 64, /*PPCVTLists+*/10 },    // FHRC
  { 64, 64, 64, /*PPCVTLists+*/10 },    // SPERC
  { 64, 64, 64, /*PPCVTLists+*/10 },    // VFHRC
  { 64, 64, 64, /*PPCVTLists+*/10 },    // VFRC
  { 64, 64, 64, /*PPCVTLists+*/10 },    // SPERC_with_sub_32_in_GPRC_NOR0
  { 64, 64, 64, /*PPCVTLists+*/10 },    // SPILLTOVSRRC_and_VFRC
  { 64, 64, 64, /*PPCVTLists+*/10 },    // SPILLTOVSRRC_and_F4RC
  { 64, 64, 64, /*PPCVTLists+*/4 },    // CTRRC8
  { 64, 64, 64, /*PPCVTLists+*/4 },    // LR8RC
  { 128, 128, 128, /*PPCVTLists+*/23 },    // DMRROWRC
  { 128, 128, 128, /*PPCVTLists+*/33 },    // VSRC
  { 128, 128, 128, /*PPCVTLists+*/33 },    // VSRC_with_sub_64_in_SPILLTOVSRRC
  { 128, 128, 128, /*PPCVTLists+*/12 },    // VRRC
  { 128, 128, 128, /*PPCVTLists+*/33 },    // VSLRC
  { 128, 128, 128, /*PPCVTLists+*/12 },    // VRRC_with_sub_64_in_SPILLTOVSRRC
  { 128, 128, 128, /*PPCVTLists+*/21 },    // FpRC
  { 128, 128, 128, /*PPCVTLists+*/38 },    // G8pRC
  { 128, 128, 128, /*PPCVTLists+*/38 },    // G8pRC_with_sub_32_in_GPRC_NOR0
  { 128, 128, 128, /*PPCVTLists+*/33 },    // VSLRC_with_sub_64_in_SPILLTOVSRRC
  { 128, 128, 128, /*PPCVTLists+*/21 },    // FpRC_with_sub_fp0_in_SPILLTOVSRRC
  { 256, 256, 128, /*PPCVTLists+*/25 },    // DMRROWpRC
  { 256, 256, 128, /*PPCVTLists+*/25 },    // VSRpRC
  { 256, 256, 128, /*PPCVTLists+*/25 },    // VSRpRC_with_sub_64_in_SPILLTOVSRRC
  { 256, 256, 128, /*PPCVTLists+*/25 },    // VSRpRC_with_sub_64_in_F4RC
  { 256, 256, 128, /*PPCVTLists+*/25 },    // VSRpRC_with_sub_64_in_VFRC
  { 256, 256, 128, /*PPCVTLists+*/25 },    // VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC
  { 256, 256, 128, /*PPCVTLists+*/25 },    // VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // ACCRC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // UACCRC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // WACCRC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // WACC_HIRC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // ACCRC_with_sub_64_in_SPILLTOVSRRC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // UACCRC_with_sub_64_in_SPILLTOVSRRC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
  { 512, 512, 128, /*PPCVTLists+*/27 },    // UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
  { 1024, 1024, 128, /*PPCVTLists+*/29 },    // DMRRC
  { 2048, 2048, 128, /*PPCVTLists+*/31 },    // DMRpRC
};
static const uint32_t VSSRCSubClassMask[] = {
  0x03452021, 0x00000000, 
  0xe0000000, 0x003cff23, // sub_64
  0x00000000, 0x00000044, // sub_fp0
  0x00000000, 0x00000044, // sub_fp1
  0x00000000, 0x003cff00, // sub_vsx1_then_sub_64
  0x00000000, 0x003cc000, // sub_pair1_then_sub_64
  0x00000000, 0x003cc000, // sub_pair1_then_sub_vsx1_then_sub_64
};

static const uint32_t GPRCSubClassMask[] = {
  0x0000000a, 0x00000000, 
  0x00924000, 0x00000018, // sub_32
  0x00000000, 0x00000018, // sub_gp8_x1_then_sub_32
};

static const uint32_t GPRC_NOR0SubClassMask[] = {
  0x0000000c, 0x00000000, 
  0x00828000, 0x00000010, // sub_32
  0x00000000, 0x00000018, // sub_gp8_x1_then_sub_32
};

static const uint32_t GPRC_and_GPRC_NOR0SubClassMask[] = {
  0x00000008, 0x00000000, 
  0x00820000, 0x00000010, // sub_32
  0x00000000, 0x00000018, // sub_gp8_x1_then_sub_32
};

static const uint32_t CRBITRCSubClassMask[] = {
  0x00000010, 0x00000000, 
  0x00000080, 0x00000000, // sub_eq
  0x00000080, 0x00000000, // sub_gt
  0x00000080, 0x00000000, // sub_lt
  0x00000080, 0x00000000, // sub_un
};

static const uint32_t F4RCSubClassMask[] = {
  0x02040020, 0x00000000, 
  0x00000000, 0x003ce421, // sub_64
  0x00000000, 0x00000044, // sub_fp0
  0x00000000, 0x00000044, // sub_fp1
  0x00000000, 0x003ce400, // sub_vsx1_then_sub_64
  0x00000000, 0x003cc000, // sub_pair1_then_sub_64
  0x00000000, 0x003cc000, // sub_pair1_then_sub_vsx1_then_sub_64
};

static const uint32_t GPRC32SubClassMask[] = {
  0x00000040, 0x00000000, 
};

static const uint32_t CRRCSubClassMask[] = {
  0x00000080, 0x00000000, 
};

static const uint32_t CARRYRCSubClassMask[] = {
  0x00000100, 0x00000000, 
};

static const uint32_t CTRRCSubClassMask[] = {
  0x00000200, 0x00000000, 
};

static const uint32_t LRRCSubClassMask[] = {
  0x00000400, 0x00000000, 
};

static const uint32_t VRSAVERCSubClassMask[] = {
  0x00000800, 0x00000000, 
};

static const uint32_t SPILLTOVSRRCSubClassMask[] = {
  0x03035000, 0x00000000, 
  0x40000000, 0x003c3222, // sub_64
  0x00000000, 0x00000040, // sub_fp0
  0x00000000, 0x00000040, // sub_fp1
  0x00000000, 0x00000018, // sub_gp8_x0
  0x00000000, 0x00000018, // sub_gp8_x1
  0x00000000, 0x003c3200, // sub_vsx1_then_sub_64
  0x00000000, 0x00300000, // sub_pair1_then_sub_64
  0x00000000, 0x00300000, // sub_pair1_then_sub_vsx1_then_sub_64
};

static const uint32_t VSFRCSubClassMask[] = {
  0x03452000, 0x00000000, 
  0xe0000000, 0x003cff23, // sub_64
  0x00000000, 0x00000044, // sub_fp0
  0x00000000, 0x00000044, // sub_fp1
  0x00000000, 0x003cff00, // sub_vsx1_then_sub_64
  0x00000000, 0x003cc000, // sub_pair1_then_sub_64
  0x00000000, 0x003cc000, // sub_pair1_then_sub_vsx1_then_sub_64
};

static const uint32_t G8RCSubClassMask[] = {
  0x00024000, 0x00000000, 
  0x00000000, 0x00000018, // sub_gp8_x0
  0x00000000, 0x00000018, // sub_gp8_x1
};

static const uint32_t G8RC_NOX0SubClassMask[] = {
  0x00028000, 0x00000000, 
  0x00000000, 0x00000010, // sub_gp8_x0
  0x00000000, 0x00000018, // sub_gp8_x1
};

static const uint32_t SPILLTOVSRRC_and_VSFRCSubClassMask[] = {
  0x03010000, 0x00000000, 
  0x40000000, 0x003c3222, // sub_64
  0x00000000, 0x00000040, // sub_fp0
  0x00000000, 0x00000040, // sub_fp1
  0x00000000, 0x003c3200, // sub_vsx1_then_sub_64
  0x00000000, 0x00300000, // sub_pair1_then_sub_64
  0x00000000, 0x00300000, // sub_pair1_then_sub_vsx1_then_sub_64
};

static const uint32_t G8RC_and_G8RC_NOX0SubClassMask[] = {
  0x00020000, 0x00000000, 
  0x00000000, 0x00000010, // sub_gp8_x0
  0x00000000, 0x00000018, // sub_gp8_x1
};

static const uint32_t F8RCSubClassMask[] = {
  0x02040000, 0x00000000, 
  0x00000000, 0x003ce421, // sub_64
  0x00000000, 0x00000044, // sub_fp0
  0x00000000, 0x00000044, // sub_fp1
  0x00000000, 0x003ce400, // sub_vsx1_then_sub_64
  0x00000000, 0x003cc000, // sub_pair1_then_sub_64
  0x00000000, 0x003cc000, // sub_pair1_then_sub_vsx1_then_sub_64
};

static const uint32_t FHRCSubClassMask[] = {
  0x00080000, 0x00000000, 
};

static const uint32_t SPERCSubClassMask[] = {
  0x00900000, 0x00000000, 
};

static const uint32_t VFHRCSubClassMask[] = {
  0x00200000, 0x00000000, 
};

static const uint32_t VFRCSubClassMask[] = {
  0x01400000, 0x00000000, 
  0x80000000, 0x00001802, // sub_64
  0x00000000, 0x00001800, // sub_vsx1_then_sub_64
};

static const uint32_t SPERC_with_sub_32_in_GPRC_NOR0SubClassMask[] = {
  0x00800000, 0x00000000, 
};

static const uint32_t SPILLTOVSRRC_and_VFRCSubClassMask[] = {
  0x01000000, 0x00000000, 
  0x00000000, 0x00001002, // sub_64
  0x00000000, 0x00001000, // sub_vsx1_then_sub_64
};

static const uint32_t SPILLTOVSRRC_and_F4RCSubClassMask[] = {
  0x02000000, 0x00000000, 
  0x00000000, 0x003c2020, // sub_64
  0x00000000, 0x00000040, // sub_fp0
  0x00000000, 0x00000040, // sub_fp1
  0x00000000, 0x003c2000, // sub_vsx1_then_sub_64
  0x00000000, 0x00300000, // sub_pair1_then_sub_64
  0x00000000, 0x00300000, // sub_pair1_then_sub_vsx1_then_sub_64
};

static const uint32_t CTRRC8SubClassMask[] = {
  0x04000000, 0x00000000, 
};

static const uint32_t LR8RCSubClassMask[] = {
  0x08000000, 0x00000000, 
};

static const uint32_t DMRROWRCSubClassMask[] = {
  0x10000000, 0x00000000, 
  0x00000000, 0x00c30080, // sub_dmrrow0
  0x00000000, 0x00c30080, // sub_dmrrow1
  0x00000000, 0x00c30000, // sub_dmrrowp1_then_sub_dmrrow0
  0x00000000, 0x00c30000, // sub_dmrrowp1_then_sub_dmrrow1
  0x00000000, 0x00c00000, // sub_wacc_hi_then_sub_dmrrow0
  0x00000000, 0x00c00000, // sub_wacc_hi_then_sub_dmrrow1
  0x00000000, 0x00c00000, // sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
  0x00000000, 0x00c00000, // sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
  0x00000000, 0x00800000, // sub_dmr1_then_sub_dmrrow0
  0x00000000, 0x00800000, // sub_dmr1_then_sub_dmrrow1
  0x00000000, 0x00800000, // sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
  0x00000000, 0x00800000, // sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
  0x00000000, 0x00800000, // sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
  0x00000000, 0x00800000, // sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
  0x00000000, 0x00800000, // sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
  0x00000000, 0x00800000, // sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
};

static const uint32_t VSRCSubClassMask[] = {
  0xe0000000, 0x00000023, 
  0x00000000, 0x003cff00, // sub_vsx0
  0x00000000, 0x003cff00, // sub_vsx1
  0x00000000, 0x003cc000, // sub_pair1_then_sub_vsx0
  0x00000000, 0x003cc000, // sub_pair1_then_sub_vsx1
};

static const uint32_t VSRC_with_sub_64_in_SPILLTOVSRRCSubClassMask[] = {
  0x40000000, 0x00000022, 
  0x00000000, 0x003c3200, // sub_vsx0
  0x00000000, 0x003c3200, // sub_vsx1
  0x00000000, 0x00300000, // sub_pair1_then_sub_vsx0
  0x00000000, 0x00300000, // sub_pair1_then_sub_vsx1
};

static const uint32_t VRRCSubClassMask[] = {
  0x80000000, 0x00000002, 
  0x00000000, 0x00001800, // sub_vsx0
  0x00000000, 0x00001800, // sub_vsx1
};

static const uint32_t VSLRCSubClassMask[] = {
  0x00000000, 0x00000021, 
  0x00000000, 0x003ce400, // sub_vsx0
  0x00000000, 0x003ce400, // sub_vsx1
  0x00000000, 0x003cc000, // sub_pair1_then_sub_vsx0
  0x00000000, 0x003cc000, // sub_pair1_then_sub_vsx1
};

static const uint32_t VRRC_with_sub_64_in_SPILLTOVSRRCSubClassMask[] = {
  0x00000000, 0x00000002, 
  0x00000000, 0x00001000, // sub_vsx0
  0x00000000, 0x00001000, // sub_vsx1
};

static const uint32_t FpRCSubClassMask[] = {
  0x00000000, 0x00000044, 
};

static const uint32_t G8pRCSubClassMask[] = {
  0x00000000, 0x00000018, 
};

static const uint32_t G8pRC_with_sub_32_in_GPRC_NOR0SubClassMask[] = {
  0x00000000, 0x00000010, 
};

static const uint32_t VSLRC_with_sub_64_in_SPILLTOVSRRCSubClassMask[] = {
  0x00000000, 0x00000020, 
  0x00000000, 0x003c2000, // sub_vsx0
  0x00000000, 0x003c2000, // sub_vsx1
  0x00000000, 0x00300000, // sub_pair1_then_sub_vsx0
  0x00000000, 0x00300000, // sub_pair1_then_sub_vsx1
};

static const uint32_t FpRC_with_sub_fp0_in_SPILLTOVSRRCSubClassMask[] = {
  0x00000000, 0x00000040, 
};

static const uint32_t DMRROWpRCSubClassMask[] = {
  0x00000000, 0x00000080, 
  0x00000000, 0x00c30000, // sub_dmrrowp0
  0x00000000, 0x00c30000, // sub_dmrrowp1
  0x00000000, 0x00c00000, // sub_wacc_hi_then_sub_dmrrowp0
  0x00000000, 0x00c00000, // sub_wacc_hi_then_sub_dmrrowp1
  0x00000000, 0x00800000, // sub_dmr1_then_sub_dmrrowp0
  0x00000000, 0x00800000, // sub_dmr1_then_sub_dmrrowp1
  0x00000000, 0x00800000, // sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
  0x00000000, 0x00800000, // sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
};

static const uint32_t VSRpRCSubClassMask[] = {
  0x00000000, 0x00003f00, 
  0x00000000, 0x003cc000, // sub_pair0
  0x00000000, 0x003cc000, // sub_pair1
};

static const uint32_t VSRpRC_with_sub_64_in_SPILLTOVSRRCSubClassMask[] = {
  0x00000000, 0x00003200, 
  0x00000000, 0x003c0000, // sub_pair0
  0x00000000, 0x00300000, // sub_pair1
};

static const uint32_t VSRpRC_with_sub_64_in_F4RCSubClassMask[] = {
  0x00000000, 0x00002400, 
  0x00000000, 0x003cc000, // sub_pair0
  0x00000000, 0x003cc000, // sub_pair1
};

static const uint32_t VSRpRC_with_sub_64_in_VFRCSubClassMask[] = {
  0x00000000, 0x00001800, 
};

static const uint32_t VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRCSubClassMask[] = {
  0x00000000, 0x00001000, 
};

static const uint32_t VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RCSubClassMask[] = {
  0x00000000, 0x00002000, 
  0x00000000, 0x003c0000, // sub_pair0
  0x00000000, 0x00300000, // sub_pair1
};

static const uint32_t ACCRCSubClassMask[] = {
  0x00000000, 0x00144000, 
};

static const uint32_t UACCRCSubClassMask[] = {
  0x00000000, 0x00288000, 
};

static const uint32_t WACCRCSubClassMask[] = {
  0x00000000, 0x00010000, 
  0x00000000, 0x00c00000, // sub_wacc_lo
  0x00000000, 0x00800000, // sub_dmr1_then_sub_wacc_lo
};

static const uint32_t WACC_HIRCSubClassMask[] = {
  0x00000000, 0x00020000, 
  0x00000000, 0x00c00000, // sub_wacc_hi
  0x00000000, 0x00800000, // sub_dmr1_then_sub_wacc_hi
};

static const uint32_t ACCRC_with_sub_64_in_SPILLTOVSRRCSubClassMask[] = {
  0x00000000, 0x00140000, 
};

static const uint32_t UACCRC_with_sub_64_in_SPILLTOVSRRCSubClassMask[] = {
  0x00000000, 0x00280000, 
};

static const uint32_t ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRCSubClassMask[] = {
  0x00000000, 0x00100000, 
};

static const uint32_t UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRCSubClassMask[] = {
  0x00000000, 0x00200000, 
};

static const uint32_t DMRRCSubClassMask[] = {
  0x00000000, 0x00400000, 
  0x00000000, 0x00800000, // sub_dmr0
  0x00000000, 0x00800000, // sub_dmr1
};

static const uint32_t DMRpRCSubClassMask[] = {
  0x00000000, 0x00800000, 
};

static const uint16_t SuperRegIdxSeqs[] = {
  /* 0 */ 5, 6, 0,
  /* 3 */ 14, 15, 0,
  /* 6 */ 18, 19, 0,
  /* 9 */ 11, 16, 17, 20, 0,
  /* 14 */ 21, 22, 0,
  /* 17 */ 3, 25, 0,
  /* 20 */ 21, 22, 29, 30, 0,
  /* 25 */ 3, 12, 13, 25, 27, 31, 0,
  /* 32 */ 3, 12, 13, 14, 15, 25, 27, 31, 0,
  /* 41 */ 23, 45, 0,
  /* 44 */ 24, 46, 0,
  /* 47 */ 9, 10, 37, 38, 43, 44, 51, 52, 0,
  /* 56 */ 7, 8, 33, 34, 35, 36, 39, 40, 41, 42, 47, 48, 49, 50, 53, 54, 0,
  /* 73 */ 1, 55, 0,
};

static unsigned const GPRC_and_GPRC_NOR0Superclasses[] = {
  PPC::GPRCRegClassID,
  PPC::GPRC_NOR0RegClassID,
};

static unsigned const F4RCSuperclasses[] = {
  PPC::VSSRCRegClassID,
};

static unsigned const VSFRCSuperclasses[] = {
  PPC::VSSRCRegClassID,
};

static unsigned const G8RCSuperclasses[] = {
  PPC::SPILLTOVSRRCRegClassID,
};

static unsigned const SPILLTOVSRRC_and_VSFRCSuperclasses[] = {
  PPC::VSSRCRegClassID,
  PPC::SPILLTOVSRRCRegClassID,
  PPC::VSFRCRegClassID,
};

static unsigned const G8RC_and_G8RC_NOX0Superclasses[] = {
  PPC::SPILLTOVSRRCRegClassID,
  PPC::G8RCRegClassID,
  PPC::G8RC_NOX0RegClassID,
};

static unsigned const F8RCSuperclasses[] = {
  PPC::VSSRCRegClassID,
  PPC::F4RCRegClassID,
  PPC::VSFRCRegClassID,
};

static unsigned const VFRCSuperclasses[] = {
  PPC::VSSRCRegClassID,
  PPC::VSFRCRegClassID,
};

static unsigned const SPERC_with_sub_32_in_GPRC_NOR0Superclasses[] = {
  PPC::SPERCRegClassID,
};

static unsigned const SPILLTOVSRRC_and_VFRCSuperclasses[] = {
  PPC::VSSRCRegClassID,
  PPC::SPILLTOVSRRCRegClassID,
  PPC::VSFRCRegClassID,
  PPC::SPILLTOVSRRC_and_VSFRCRegClassID,
  PPC::VFRCRegClassID,
};

static unsigned const SPILLTOVSRRC_and_F4RCSuperclasses[] = {
  PPC::VSSRCRegClassID,
  PPC::F4RCRegClassID,
  PPC::SPILLTOVSRRCRegClassID,
  PPC::VSFRCRegClassID,
  PPC::SPILLTOVSRRC_and_VSFRCRegClassID,
  PPC::F8RCRegClassID,
};

static unsigned const VSRC_with_sub_64_in_SPILLTOVSRRCSuperclasses[] = {
  PPC::VSRCRegClassID,
};

static unsigned const VRRCSuperclasses[] = {
  PPC::VSRCRegClassID,
};

static unsigned const VSLRCSuperclasses[] = {
  PPC::VSRCRegClassID,
};

static unsigned const VRRC_with_sub_64_in_SPILLTOVSRRCSuperclasses[] = {
  PPC::VSRCRegClassID,
  PPC::VSRC_with_sub_64_in_SPILLTOVSRRCRegClassID,
  PPC::VRRCRegClassID,
};

static unsigned const G8pRC_with_sub_32_in_GPRC_NOR0Superclasses[] = {
  PPC::G8pRCRegClassID,
};

static unsigned const VSLRC_with_sub_64_in_SPILLTOVSRRCSuperclasses[] = {
  PPC::VSRCRegClassID,
  PPC::VSRC_with_sub_64_in_SPILLTOVSRRCRegClassID,
  PPC::VSLRCRegClassID,
};

static unsigned const FpRC_with_sub_fp0_in_SPILLTOVSRRCSuperclasses[] = {
  PPC::FpRCRegClassID,
};

static unsigned const VSRpRC_with_sub_64_in_SPILLTOVSRRCSuperclasses[] = {
  PPC::VSRpRCRegClassID,
};

static unsigned const VSRpRC_with_sub_64_in_F4RCSuperclasses[] = {
  PPC::VSRpRCRegClassID,
};

static unsigned const VSRpRC_with_sub_64_in_VFRCSuperclasses[] = {
  PPC::VSRpRCRegClassID,
};

static unsigned const VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRCSuperclasses[] = {
  PPC::VSRpRCRegClassID,
  PPC::VSRpRC_with_sub_64_in_SPILLTOVSRRCRegClassID,
  PPC::VSRpRC_with_sub_64_in_VFRCRegClassID,
};

static unsigned const VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RCSuperclasses[] = {
  PPC::VSRpRCRegClassID,
  PPC::VSRpRC_with_sub_64_in_SPILLTOVSRRCRegClassID,
  PPC::VSRpRC_with_sub_64_in_F4RCRegClassID,
};

static unsigned const ACCRC_with_sub_64_in_SPILLTOVSRRCSuperclasses[] = {
  PPC::ACCRCRegClassID,
};

static unsigned const UACCRC_with_sub_64_in_SPILLTOVSRRCSuperclasses[] = {
  PPC::UACCRCRegClassID,
};

static unsigned const ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRCSuperclasses[] = {
  PPC::ACCRCRegClassID,
  PPC::ACCRC_with_sub_64_in_SPILLTOVSRRCRegClassID,
};

static unsigned const UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRCSuperclasses[] = {
  PPC::UACCRCRegClassID,
  PPC::UACCRC_with_sub_64_in_SPILLTOVSRRCRegClassID,
};


static inline unsigned GPRCAltOrderSelect(const MachineFunction &MF, bool Rev) {
    return MF.getSubtarget<PPCSubtarget>().getGPRAllocationOrderIdx();
  }

static ArrayRef<MCPhysReg> GPRCGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { PPC::R3, PPC::R4, PPC::R5, PPC::R6, PPC::R7, PPC::R8, PPC::R9, PPC::R10, PPC::R11, PPC::R12, PPC::R30, PPC::R29, PPC::R28, PPC::R27, PPC::R26, PPC::R25, PPC::R24, PPC::R23, PPC::R22, PPC::R21, PPC::R20, PPC::R19, PPC::R18, PPC::R17, PPC::R16, PPC::R15, PPC::R14, PPC::R13, PPC::R31, PPC::R0, PPC::R1, PPC::FP, PPC::BP, PPC::R2 };
  static const MCPhysReg AltOrder2[] = { PPC::R2, PPC::R3, PPC::R4, PPC::R5, PPC::R6, PPC::R7, PPC::R8, PPC::R9, PPC::R10, PPC::R11, PPC::R12, PPC::R31, PPC::R30, PPC::R29, PPC::R28, PPC::R27, PPC::R26, PPC::R25, PPC::R24, PPC::R23, PPC::R22, PPC::R21, PPC::R20, PPC::R19, PPC::R18, PPC::R17, PPC::R16, PPC::R15, PPC::R14, PPC::R13, PPC::R0, PPC::R1, PPC::FP, PPC::BP };
  const MCRegisterClass &MCR = PPCMCRegisterClasses[PPC::GPRCRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1),
    ArrayRef(AltOrder2)
  };
  const unsigned Select = GPRCAltOrderSelect(MF, Rev);
  assert(Select < 3);
  return Order[Select];
}

static inline unsigned GPRC_NOR0AltOrderSelect(const MachineFunction &MF, bool Rev) {
    return MF.getSubtarget<PPCSubtarget>().getGPRAllocationOrderIdx();
  }

static ArrayRef<MCPhysReg> GPRC_NOR0GetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { PPC::R3, PPC::R4, PPC::R5, PPC::R6, PPC::R7, PPC::R8, PPC::R9, PPC::R10, PPC::R11, PPC::R12, PPC::R30, PPC::R29, PPC::R28, PPC::R27, PPC::R26, PPC::R25, PPC::R24, PPC::R23, PPC::R22, PPC::R21, PPC::R20, PPC::R19, PPC::R18, PPC::R17, PPC::R16, PPC::R15, PPC::R14, PPC::R13, PPC::R31, PPC::R1, PPC::FP, PPC::BP, PPC::ZERO, PPC::R2 };
  static const MCPhysReg AltOrder2[] = { PPC::R2, PPC::R3, PPC::R4, PPC::R5, PPC::R6, PPC::R7, PPC::R8, PPC::R9, PPC::R10, PPC::R11, PPC::R12, PPC::R31, PPC::R30, PPC::R29, PPC::R28, PPC::R27, PPC::R26, PPC::R25, PPC::R24, PPC::R23, PPC::R22, PPC::R21, PPC::R20, PPC::R19, PPC::R18, PPC::R17, PPC::R16, PPC::R15, PPC::R14, PPC::R13, PPC::R1, PPC::FP, PPC::BP, PPC::ZERO };
  const MCRegisterClass &MCR = PPCMCRegisterClasses[PPC::GPRC_NOR0RegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1),
    ArrayRef(AltOrder2)
  };
  const unsigned Select = GPRC_NOR0AltOrderSelect(MF, Rev);
  assert(Select < 3);
  return Order[Select];
}

static inline unsigned GPRC_and_GPRC_NOR0AltOrderSelect(const MachineFunction &MF, bool Rev) {
    return MF.getSubtarget<PPCSubtarget>().getGPRAllocationOrderIdx();
  }

static ArrayRef<MCPhysReg> GPRC_and_GPRC_NOR0GetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { PPC::R3, PPC::R4, PPC::R5, PPC::R6, PPC::R7, PPC::R8, PPC::R9, PPC::R10, PPC::R11, PPC::R12, PPC::R30, PPC::R29, PPC::R28, PPC::R27, PPC::R26, PPC::R25, PPC::R24, PPC::R23, PPC::R22, PPC::R21, PPC::R20, PPC::R19, PPC::R18, PPC::R17, PPC::R16, PPC::R15, PPC::R14, PPC::R13, PPC::R31, PPC::R1, PPC::FP, PPC::BP, PPC::R2 };
  static const MCPhysReg AltOrder2[] = { PPC::R2, PPC::R3, PPC::R4, PPC::R5, PPC::R6, PPC::R7, PPC::R8, PPC::R9, PPC::R10, PPC::R11, PPC::R12, PPC::R31, PPC::R30, PPC::R29, PPC::R28, PPC::R27, PPC::R26, PPC::R25, PPC::R24, PPC::R23, PPC::R22, PPC::R21, PPC::R20, PPC::R19, PPC::R18, PPC::R17, PPC::R16, PPC::R15, PPC::R14, PPC::R13, PPC::R1, PPC::FP, PPC::BP };
  const MCRegisterClass &MCR = PPCMCRegisterClasses[PPC::GPRC_and_GPRC_NOR0RegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1),
    ArrayRef(AltOrder2)
  };
  const unsigned Select = GPRC_and_GPRC_NOR0AltOrderSelect(MF, Rev);
  assert(Select < 3);
  return Order[Select];
}

static inline unsigned CRBITRCAltOrderSelect(const MachineFunction &MF, bool Rev) {
    return MF.getSubtarget<PPCSubtarget>().isELFv2ABI() &&
           MF.getInfo<PPCFunctionInfo>()->isNonVolatileCRDisabled();
  }

static ArrayRef<MCPhysReg> CRBITRCGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { PPC::CR5LT, PPC::CR5GT, PPC::CR5EQ, PPC::CR5UN, PPC::CR6LT, PPC::CR6GT, PPC::CR6EQ, PPC::CR6UN, PPC::CR7LT, PPC::CR7GT, PPC::CR7EQ, PPC::CR7UN, PPC::CR1LT, PPC::CR1GT, PPC::CR1EQ, PPC::CR1UN, PPC::CR0LT, PPC::CR0GT, PPC::CR0EQ, PPC::CR0UN };
  const MCRegisterClass &MCR = PPCMCRegisterClasses[PPC::CRBITRCRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = CRBITRCAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned CRRCAltOrderSelect(const MachineFunction &MF, bool Rev) {
    return MF.getSubtarget<PPCSubtarget>().isELFv2ABI() &&
           MF.getInfo<PPCFunctionInfo>()->isNonVolatileCRDisabled();
  }

static ArrayRef<MCPhysReg> CRRCGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { PPC::CR0, PPC::CR1, PPC::CR5, PPC::CR6, PPC::CR7 };
  const MCRegisterClass &MCR = PPCMCRegisterClasses[PPC::CRRCRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = CRRCAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned G8RCAltOrderSelect(const MachineFunction &MF, bool Rev) {
    return MF.getSubtarget<PPCSubtarget>().getGPRAllocationOrderIdx();
  }

static ArrayRef<MCPhysReg> G8RCGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { PPC::X3, PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X11, PPC::X12, PPC::X30, PPC::X29, PPC::X28, PPC::X27, PPC::X26, PPC::X25, PPC::X24, PPC::X23, PPC::X22, PPC::X21, PPC::X20, PPC::X19, PPC::X18, PPC::X17, PPC::X16, PPC::X15, PPC::X14, PPC::X31, PPC::X13, PPC::X0, PPC::X1, PPC::FP8, PPC::BP8, PPC::X2 };
  static const MCPhysReg AltOrder2[] = { PPC::X2, PPC::X3, PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X11, PPC::X12, PPC::X31, PPC::X30, PPC::X29, PPC::X28, PPC::X27, PPC::X26, PPC::X25, PPC::X24, PPC::X23, PPC::X22, PPC::X21, PPC::X20, PPC::X19, PPC::X18, PPC::X17, PPC::X16, PPC::X15, PPC::X14, PPC::X13, PPC::X0, PPC::X1, PPC::FP8, PPC::BP8 };
  const MCRegisterClass &MCR = PPCMCRegisterClasses[PPC::G8RCRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1),
    ArrayRef(AltOrder2)
  };
  const unsigned Select = G8RCAltOrderSelect(MF, Rev);
  assert(Select < 3);
  return Order[Select];
}

static inline unsigned G8RC_NOX0AltOrderSelect(const MachineFunction &MF, bool Rev) {
    return MF.getSubtarget<PPCSubtarget>().getGPRAllocationOrderIdx();
  }

static ArrayRef<MCPhysReg> G8RC_NOX0GetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { PPC::X3, PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X11, PPC::X12, PPC::X30, PPC::X29, PPC::X28, PPC::X27, PPC::X26, PPC::X25, PPC::X24, PPC::X23, PPC::X22, PPC::X21, PPC::X20, PPC::X19, PPC::X18, PPC::X17, PPC::X16, PPC::X15, PPC::X14, PPC::X31, PPC::X13, PPC::X1, PPC::FP8, PPC::BP8, PPC::ZERO8, PPC::X2 };
  static const MCPhysReg AltOrder2[] = { PPC::X2, PPC::X3, PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X11, PPC::X12, PPC::X31, PPC::X30, PPC::X29, PPC::X28, PPC::X27, PPC::X26, PPC::X25, PPC::X24, PPC::X23, PPC::X22, PPC::X21, PPC::X20, PPC::X19, PPC::X18, PPC::X17, PPC::X16, PPC::X15, PPC::X14, PPC::X13, PPC::X1, PPC::FP8, PPC::BP8, PPC::ZERO8 };
  const MCRegisterClass &MCR = PPCMCRegisterClasses[PPC::G8RC_NOX0RegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1),
    ArrayRef(AltOrder2)
  };
  const unsigned Select = G8RC_NOX0AltOrderSelect(MF, Rev);
  assert(Select < 3);
  return Order[Select];
}

static inline unsigned G8RC_and_G8RC_NOX0AltOrderSelect(const MachineFunction &MF, bool Rev) {
    return MF.getSubtarget<PPCSubtarget>().getGPRAllocationOrderIdx();
  }

static ArrayRef<MCPhysReg> G8RC_and_G8RC_NOX0GetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { PPC::X3, PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X11, PPC::X12, PPC::X30, PPC::X29, PPC::X28, PPC::X27, PPC::X26, PPC::X25, PPC::X24, PPC::X23, PPC::X22, PPC::X21, PPC::X20, PPC::X19, PPC::X18, PPC::X17, PPC::X16, PPC::X15, PPC::X14, PPC::X31, PPC::X13, PPC::X1, PPC::FP8, PPC::BP8, PPC::X2 };
  static const MCPhysReg AltOrder2[] = { PPC::X2, PPC::X3, PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X11, PPC::X12, PPC::X31, PPC::X30, PPC::X29, PPC::X28, PPC::X27, PPC::X26, PPC::X25, PPC::X24, PPC::X23, PPC::X22, PPC::X21, PPC::X20, PPC::X19, PPC::X18, PPC::X17, PPC::X16, PPC::X15, PPC::X14, PPC::X13, PPC::X1, PPC::FP8, PPC::BP8 };
  const MCRegisterClass &MCR = PPCMCRegisterClasses[PPC::G8RC_and_G8RC_NOX0RegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1),
    ArrayRef(AltOrder2)
  };
  const unsigned Select = G8RC_and_G8RC_NOX0AltOrderSelect(MF, Rev);
  assert(Select < 3);
  return Order[Select];
}

static inline unsigned G8pRCAltOrderSelect(const MachineFunction &MF, bool Rev) {
    return MF.getSubtarget<PPCSubtarget>().is64BitELFABI();
  }

static ArrayRef<MCPhysReg> G8pRCGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { PPC::G8p2, PPC::G8p3, PPC::G8p4, PPC::G8p5, PPC::G8p14, PPC::G8p13, PPC::G8p12, PPC::G8p11, PPC::G8p10, PPC::G8p9, PPC::G8p8, PPC::G8p7, PPC::G8p15, PPC::G8p6, PPC::G8p0, PPC::G8p1 };
  const MCRegisterClass &MCR = PPCMCRegisterClasses[PPC::G8pRCRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = G8pRCAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned G8pRC_with_sub_32_in_GPRC_NOR0AltOrderSelect(const MachineFunction &MF, bool Rev) {
    return MF.getSubtarget<PPCSubtarget>().is64BitELFABI();
  }

static ArrayRef<MCPhysReg> G8pRC_with_sub_32_in_GPRC_NOR0GetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { PPC::G8p2, PPC::G8p3, PPC::G8p4, PPC::G8p5, PPC::G8p14, PPC::G8p13, PPC::G8p12, PPC::G8p11, PPC::G8p10, PPC::G8p9, PPC::G8p8, PPC::G8p7, PPC::G8p15, PPC::G8p6, PPC::G8p1 };
  const MCRegisterClass &MCR = PPCMCRegisterClasses[PPC::G8pRC_with_sub_32_in_GPRC_NOR0RegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = G8pRC_with_sub_32_in_GPRC_NOR0AltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}
namespace PPC {

// Register class instances.
  extern const TargetRegisterClass VSSRCRegClass = {
    &PPCMCRegisterClasses[VSSRCRegClassID],
    VSSRCSubClassMask,
    SuperRegIdxSeqs + 25,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass GPRCRegClass = {
    &PPCMCRegisterClasses[GPRCRegClassID],
    GPRCSubClassMask,
    SuperRegIdxSeqs + 73,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    GPRCGetRawAllocationOrder
  };

  extern const TargetRegisterClass GPRC_NOR0RegClass = {
    &PPCMCRegisterClasses[GPRC_NOR0RegClassID],
    GPRC_NOR0SubClassMask,
    SuperRegIdxSeqs + 73,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    GPRC_NOR0GetRawAllocationOrder
  };

  extern const TargetRegisterClass GPRC_and_GPRC_NOR0RegClass = {
    &PPCMCRegisterClasses[GPRC_and_GPRC_NOR0RegClassID],
    GPRC_and_GPRC_NOR0SubClassMask,
    SuperRegIdxSeqs + 73,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GPRC_and_GPRC_NOR0Superclasses,  2,
    GPRC_and_GPRC_NOR0GetRawAllocationOrder
  };

  extern const TargetRegisterClass CRBITRCRegClass = {
    &PPCMCRegisterClasses[CRBITRCRegClassID],
    CRBITRCSubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    CRBITRCGetRawAllocationOrder
  };

  extern const TargetRegisterClass F4RCRegClass = {
    &PPCMCRegisterClasses[F4RCRegClassID],
    F4RCSubClassMask,
    SuperRegIdxSeqs + 25,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    F4RCSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass GPRC32RegClass = {
    &PPCMCRegisterClasses[GPRC32RegClassID],
    GPRC32SubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass CRRCRegClass = {
    &PPCMCRegisterClasses[CRRCRegClassID],
    CRRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000E40),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    CRRCGetRawAllocationOrder
  };

  extern const TargetRegisterClass CARRYRCRegClass = {
    &PPCMCRegisterClasses[CARRYRCRegClassID],
    CARRYRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass CTRRCRegClass = {
    &PPCMCRegisterClasses[CTRRCRegClassID],
    CTRRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass LRRCRegClass = {
    &PPCMCRegisterClasses[LRRCRegClassID],
    LRRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass VRSAVERCRegClass = {
    &PPCMCRegisterClasses[VRSAVERCRegClassID],
    VRSAVERCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass SPILLTOVSRRCRegClass = {
    &PPCMCRegisterClasses[SPILLTOVSRRCRegClassID],
    SPILLTOVSRRCSubClassMask,
    SuperRegIdxSeqs + 32,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass VSFRCRegClass = {
    &PPCMCRegisterClasses[VSFRCRegClassID],
    VSFRCSubClassMask,
    SuperRegIdxSeqs + 25,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VSFRCSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass G8RCRegClass = {
    &PPCMCRegisterClasses[G8RCRegClassID],
    G8RCSubClassMask,
    SuperRegIdxSeqs + 3,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    G8RCSuperclasses,  1,
    G8RCGetRawAllocationOrder
  };

  extern const TargetRegisterClass G8RC_NOX0RegClass = {
    &PPCMCRegisterClasses[G8RC_NOX0RegClassID],
    G8RC_NOX0SubClassMask,
    SuperRegIdxSeqs + 3,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    G8RC_NOX0GetRawAllocationOrder
  };

  extern const TargetRegisterClass SPILLTOVSRRC_and_VSFRCRegClass = {
    &PPCMCRegisterClasses[SPILLTOVSRRC_and_VSFRCRegClassID],
    SPILLTOVSRRC_and_VSFRCSubClassMask,
    SuperRegIdxSeqs + 25,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    SPILLTOVSRRC_and_VSFRCSuperclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass G8RC_and_G8RC_NOX0RegClass = {
    &PPCMCRegisterClasses[G8RC_and_G8RC_NOX0RegClassID],
    G8RC_and_G8RC_NOX0SubClassMask,
    SuperRegIdxSeqs + 3,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    G8RC_and_G8RC_NOX0Superclasses,  3,
    G8RC_and_G8RC_NOX0GetRawAllocationOrder
  };

  extern const TargetRegisterClass F8RCRegClass = {
    &PPCMCRegisterClasses[F8RCRegClassID],
    F8RCSubClassMask,
    SuperRegIdxSeqs + 25,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    F8RCSuperclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass FHRCRegClass = {
    &PPCMCRegisterClasses[FHRCRegClassID],
    FHRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass SPERCRegClass = {
    &PPCMCRegisterClasses[SPERCRegClassID],
    SPERCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass VFHRCRegClass = {
    &PPCMCRegisterClasses[VFHRCRegClassID],
    VFHRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass VFRCRegClass = {
    &PPCMCRegisterClasses[VFRCRegClassID],
    VFRCSubClassMask,
    SuperRegIdxSeqs + 17,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VFRCSuperclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass SPERC_with_sub_32_in_GPRC_NOR0RegClass = {
    &PPCMCRegisterClasses[SPERC_with_sub_32_in_GPRC_NOR0RegClassID],
    SPERC_with_sub_32_in_GPRC_NOR0SubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    SPERC_with_sub_32_in_GPRC_NOR0Superclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass SPILLTOVSRRC_and_VFRCRegClass = {
    &PPCMCRegisterClasses[SPILLTOVSRRC_and_VFRCRegClassID],
    SPILLTOVSRRC_and_VFRCSubClassMask,
    SuperRegIdxSeqs + 17,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    SPILLTOVSRRC_and_VFRCSuperclasses,  5,
    nullptr
  };

  extern const TargetRegisterClass SPILLTOVSRRC_and_F4RCRegClass = {
    &PPCMCRegisterClasses[SPILLTOVSRRC_and_F4RCRegClassID],
    SPILLTOVSRRC_and_F4RCSubClassMask,
    SuperRegIdxSeqs + 25,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    SPILLTOVSRRC_and_F4RCSuperclasses,  6,
    nullptr
  };

  extern const TargetRegisterClass CTRRC8RegClass = {
    &PPCMCRegisterClasses[CTRRC8RegClassID],
    CTRRC8SubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass LR8RCRegClass = {
    &PPCMCRegisterClasses[LR8RCRegClassID],
    LR8RCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass DMRROWRCRegClass = {
    &PPCMCRegisterClasses[DMRROWRCRegClassID],
    DMRROWRCSubClassMask,
    SuperRegIdxSeqs + 56,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass VSRCRegClass = {
    &PPCMCRegisterClasses[VSRCRegClassID],
    VSRCSubClassMask,
    SuperRegIdxSeqs + 20,
    LaneBitmask(0x000000000000000C),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass VSRC_with_sub_64_in_SPILLTOVSRRCRegClass = {
    &PPCMCRegisterClasses[VSRC_with_sub_64_in_SPILLTOVSRRCRegClassID],
    VSRC_with_sub_64_in_SPILLTOVSRRCSubClassMask,
    SuperRegIdxSeqs + 20,
    LaneBitmask(0x000000000000000C),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    VSRC_with_sub_64_in_SPILLTOVSRRCSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass VRRCRegClass = {
    &PPCMCRegisterClasses[VRRCRegClassID],
    VRRCSubClassMask,
    SuperRegIdxSeqs + 14,
    LaneBitmask(0x000000000000000C),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    VRRCSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass VSLRCRegClass = {
    &PPCMCRegisterClasses[VSLRCRegClassID],
    VSLRCSubClassMask,
    SuperRegIdxSeqs + 20,
    LaneBitmask(0x000000000000000C),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    VSLRCSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass VRRC_with_sub_64_in_SPILLTOVSRRCRegClass = {
    &PPCMCRegisterClasses[VRRC_with_sub_64_in_SPILLTOVSRRCRegClassID],
    VRRC_with_sub_64_in_SPILLTOVSRRCSubClassMask,
    SuperRegIdxSeqs + 14,
    LaneBitmask(0x000000000000000C),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    VRRC_with_sub_64_in_SPILLTOVSRRCSuperclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass FpRCRegClass = {
    &PPCMCRegisterClasses[FpRCRegClassID],
    FpRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000180),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass G8pRCRegClass = {
    &PPCMCRegisterClasses[G8pRCRegClassID],
    G8pRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000100000001),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    G8pRCGetRawAllocationOrder
  };

  extern const TargetRegisterClass G8pRC_with_sub_32_in_GPRC_NOR0RegClass = {
    &PPCMCRegisterClasses[G8pRC_with_sub_32_in_GPRC_NOR0RegClassID],
    G8pRC_with_sub_32_in_GPRC_NOR0SubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000100000001),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    G8pRC_with_sub_32_in_GPRC_NOR0Superclasses,  1,
    G8pRC_with_sub_32_in_GPRC_NOR0GetRawAllocationOrder
  };

  extern const TargetRegisterClass VSLRC_with_sub_64_in_SPILLTOVSRRCRegClass = {
    &PPCMCRegisterClasses[VSLRC_with_sub_64_in_SPILLTOVSRRCRegClassID],
    VSLRC_with_sub_64_in_SPILLTOVSRRCSubClassMask,
    SuperRegIdxSeqs + 20,
    LaneBitmask(0x000000000000000C),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    VSLRC_with_sub_64_in_SPILLTOVSRRCSuperclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass FpRC_with_sub_fp0_in_SPILLTOVSRRCRegClass = {
    &PPCMCRegisterClasses[FpRC_with_sub_fp0_in_SPILLTOVSRRCRegClassID],
    FpRC_with_sub_fp0_in_SPILLTOVSRRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000180),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    FpRC_with_sub_fp0_in_SPILLTOVSRRCSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass DMRROWpRCRegClass = {
    &PPCMCRegisterClasses[DMRROWpRCRegClassID],
    DMRROWpRCSubClassMask,
    SuperRegIdxSeqs + 47,
    LaneBitmask(0x0000000000000030),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass VSRpRCRegClass = {
    &PPCMCRegisterClasses[VSRpRCRegClassID],
    VSRpRCSubClassMask,
    SuperRegIdxSeqs + 6,
    LaneBitmask(0x000000000000300C),
    2,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass VSRpRC_with_sub_64_in_SPILLTOVSRRCRegClass = {
    &PPCMCRegisterClasses[VSRpRC_with_sub_64_in_SPILLTOVSRRCRegClassID],
    VSRpRC_with_sub_64_in_SPILLTOVSRRCSubClassMask,
    SuperRegIdxSeqs + 6,
    LaneBitmask(0x000000000000300C),
    2,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VSRpRC_with_sub_64_in_SPILLTOVSRRCSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass VSRpRC_with_sub_64_in_F4RCRegClass = {
    &PPCMCRegisterClasses[VSRpRC_with_sub_64_in_F4RCRegClassID],
    VSRpRC_with_sub_64_in_F4RCSubClassMask,
    SuperRegIdxSeqs + 6,
    LaneBitmask(0x000000000000300C),
    2,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VSRpRC_with_sub_64_in_F4RCSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass VSRpRC_with_sub_64_in_VFRCRegClass = {
    &PPCMCRegisterClasses[VSRpRC_with_sub_64_in_VFRCRegClassID],
    VSRpRC_with_sub_64_in_VFRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000000300C),
    2,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VSRpRC_with_sub_64_in_VFRCSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRCRegClass = {
    &PPCMCRegisterClasses[VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRCRegClassID],
    VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000000300C),
    2,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRCSuperclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RCRegClass = {
    &PPCMCRegisterClasses[VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RCRegClassID],
    VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RCSubClassMask,
    SuperRegIdxSeqs + 6,
    LaneBitmask(0x000000000000300C),
    2,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RCSuperclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass ACCRCRegClass = {
    &PPCMCRegisterClasses[ACCRCRegClassID],
    ACCRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000003F00C),
    31,
    true,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass UACCRCRegClass = {
    &PPCMCRegisterClasses[UACCRCRegClassID],
    UACCRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000003F00C),
    4,
    true,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass WACCRCRegClass = {
    &PPCMCRegisterClasses[WACCRCRegClassID],
    WACCRCSubClassMask,
    SuperRegIdxSeqs + 44,
    LaneBitmask(0x00000000000C0030),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass WACC_HIRCRegClass = {
    &PPCMCRegisterClasses[WACC_HIRCRegClassID],
    WACC_HIRCSubClassMask,
    SuperRegIdxSeqs + 41,
    LaneBitmask(0x00000000000C0030),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass ACCRC_with_sub_64_in_SPILLTOVSRRCRegClass = {
    &PPCMCRegisterClasses[ACCRC_with_sub_64_in_SPILLTOVSRRCRegClassID],
    ACCRC_with_sub_64_in_SPILLTOVSRRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000003F00C),
    31,
    true,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    ACCRC_with_sub_64_in_SPILLTOVSRRCSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass UACCRC_with_sub_64_in_SPILLTOVSRRCRegClass = {
    &PPCMCRegisterClasses[UACCRC_with_sub_64_in_SPILLTOVSRRCRegClassID],
    UACCRC_with_sub_64_in_SPILLTOVSRRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000003F00C),
    4,
    true,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    UACCRC_with_sub_64_in_SPILLTOVSRRCSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRCRegClass = {
    &PPCMCRegisterClasses[ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRCRegClassID],
    ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000003F00C),
    31,
    true,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRCSuperclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRCRegClass = {
    &PPCMCRegisterClasses[UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRCRegClassID],
    UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000003F00C),
    4,
    true,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRCSuperclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass DMRRCRegClass = {
    &PPCMCRegisterClasses[DMRRCRegClassID],
    DMRRCSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000FC0030),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass DMRpRCRegClass = {
    &PPCMCRegisterClasses[DMRpRCRegClassID],
    DMRpRCSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x00000000FFFC0030),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };


} // namespace PPC
static const TargetRegisterClass *const PPCRegisterClasses[] = {
    &PPC::VSSRCRegClass,
    &PPC::GPRCRegClass,
    &PPC::GPRC_NOR0RegClass,
    &PPC::GPRC_and_GPRC_NOR0RegClass,
    &PPC::CRBITRCRegClass,
    &PPC::F4RCRegClass,
    &PPC::GPRC32RegClass,
    &PPC::CRRCRegClass,
    &PPC::CARRYRCRegClass,
    &PPC::CTRRCRegClass,
    &PPC::LRRCRegClass,
    &PPC::VRSAVERCRegClass,
    &PPC::SPILLTOVSRRCRegClass,
    &PPC::VSFRCRegClass,
    &PPC::G8RCRegClass,
    &PPC::G8RC_NOX0RegClass,
    &PPC::SPILLTOVSRRC_and_VSFRCRegClass,
    &PPC::G8RC_and_G8RC_NOX0RegClass,
    &PPC::F8RCRegClass,
    &PPC::FHRCRegClass,
    &PPC::SPERCRegClass,
    &PPC::VFHRCRegClass,
    &PPC::VFRCRegClass,
    &PPC::SPERC_with_sub_32_in_GPRC_NOR0RegClass,
    &PPC::SPILLTOVSRRC_and_VFRCRegClass,
    &PPC::SPILLTOVSRRC_and_F4RCRegClass,
    &PPC::CTRRC8RegClass,
    &PPC::LR8RCRegClass,
    &PPC::DMRROWRCRegClass,
    &PPC::VSRCRegClass,
    &PPC::VSRC_with_sub_64_in_SPILLTOVSRRCRegClass,
    &PPC::VRRCRegClass,
    &PPC::VSLRCRegClass,
    &PPC::VRRC_with_sub_64_in_SPILLTOVSRRCRegClass,
    &PPC::FpRCRegClass,
    &PPC::G8pRCRegClass,
    &PPC::G8pRC_with_sub_32_in_GPRC_NOR0RegClass,
    &PPC::VSLRC_with_sub_64_in_SPILLTOVSRRCRegClass,
    &PPC::FpRC_with_sub_fp0_in_SPILLTOVSRRCRegClass,
    &PPC::DMRROWpRCRegClass,
    &PPC::VSRpRCRegClass,
    &PPC::VSRpRC_with_sub_64_in_SPILLTOVSRRCRegClass,
    &PPC::VSRpRC_with_sub_64_in_F4RCRegClass,
    &PPC::VSRpRC_with_sub_64_in_VFRCRegClass,
    &PPC::VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRCRegClass,
    &PPC::VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RCRegClass,
    &PPC::ACCRCRegClass,
    &PPC::UACCRCRegClass,
    &PPC::WACCRCRegClass,
    &PPC::WACC_HIRCRegClass,
    &PPC::ACCRC_with_sub_64_in_SPILLTOVSRRCRegClass,
    &PPC::UACCRC_with_sub_64_in_SPILLTOVSRRCRegClass,
    &PPC::ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRCRegClass,
    &PPC::UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRCRegClass,
    &PPC::DMRRCRegClass,
    &PPC::DMRpRCRegClass,
  };

static const uint8_t PPCCostPerUseTable[] = { 
0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, };


static const bool PPCInAllocatableClassTable[] = { 
false, true, false, false, true, false, false, false, true, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, };


static const TargetRegisterInfoDesc PPCRegInfoDesc = { // Extra Descriptors
PPCCostPerUseTable, 1, PPCInAllocatableClassTable};

unsigned PPCGenRegisterInfo::composeSubRegIndicesImpl(unsigned IdxA, unsigned IdxB) const {
  static const uint8_t RowMap[55] = {
    0, 0, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 2, 3, 0, 0, 0, 0, 0, 1, 3, 0, 0, 0, 0, 0, 0, 3, 4, 0, 0, 0, 0, 1, 5, 6, 1, 0, 0, 0, 0, 6, 7, 0, 0, 0, 
  };
  static const uint8_t Rows[8][55] = {
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_gp8_x1_then_sub_32, 0, PPC::sub_pair1_then_sub_64, PPC::sub_pair1_then_sub_64_hi_phony, 0, 0, PPC::sub_dmr1_then_sub_dmrrow0, PPC::sub_dmr1_then_sub_dmrrow1, PPC::sub_dmr1_then_sub_dmrrowp0, PPC::sub_dmr1_then_sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_pair1_then_sub_vsx0, PPC::sub_pair1_then_sub_vsx1, PPC::sub_dmr1_then_sub_wacc_hi, PPC::sub_dmr1_then_sub_wacc_lo, PPC::sub_pair1_then_sub_vsx1_then_sub_64, PPC::sub_pair1_then_sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0, PPC::sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1, PPC::sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, PPC::sub_pair1_then_sub_vsx1_then_sub_64, PPC::sub_pair1_then_sub_vsx1_then_sub_64_hi_phony, 0, 0, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, PPC::sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, PPC::sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0, PPC::sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1, PPC::sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, PPC::sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
  };

  --IdxA; assert(IdxA < 55); (void) IdxA;
  --IdxB; assert(IdxB < 55);
  return Rows[RowMap[IdxA]][IdxB];
}

unsigned PPCGenRegisterInfo::reverseComposeSubRegIndicesImpl(unsigned IdxA, unsigned IdxB) const {
  static const uint8_t Table[55][55] = {
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_64, PPC::sub_64_hi_phony, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_32, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_64, PPC::sub_64_hi_phony, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_32, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_64, PPC::sub_64_hi_phony, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_32, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_64, PPC::sub_64_hi_phony, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_32, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_64, PPC::sub_64_hi_phony, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_32, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, 0, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_64, PPC::sub_64_hi_phony, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_32, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, 0, },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { PPC::sub_32, 0, PPC::sub_64, PPC::sub_64_hi_phony, 0, 0, PPC::sub_dmrrow0, PPC::sub_dmrrow1, PPC::sub_dmrrowp0, PPC::sub_dmrrowp1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, PPC::sub_vsx0, PPC::sub_vsx1, PPC::sub_wacc_hi, PPC::sub_wacc_lo, PPC::sub_vsx1_then_sub_64, PPC::sub_vsx1_then_sub_64_hi_phony, 0, 0, 0, 0, 0, 0, PPC::sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_dmrrowp1_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrow1, PPC::sub_wacc_hi_then_sub_dmrrowp0, PPC::sub_wacc_hi_then_sub_dmrrowp1, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0, PPC::sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
  };

  --IdxA; assert(IdxA < 55);
  --IdxB; assert(IdxB < 55);
  return Table[IdxA][IdxB];
  }

  struct MaskRolOp {
    LaneBitmask Mask;
    uint8_t  RotateLeft;
  };
  static const MaskRolOp LaneMaskComposeSequences[] = {
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  0 }, { LaneBitmask::getNone(), 0 },   // Sequence 0
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  1 }, { LaneBitmask::getNone(), 0 },   // Sequence 2
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  2 }, { LaneBitmask::getNone(), 0 },   // Sequence 4
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  3 }, { LaneBitmask::getNone(), 0 },   // Sequence 6
    { LaneBitmask(0x0000000000000030), 20 }, { LaneBitmask(0x0000000000FC0000),  8 }, { LaneBitmask::getNone(), 0 },   // Sequence 8
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  4 }, { LaneBitmask::getNone(), 0 },   // Sequence 11
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  5 }, { LaneBitmask::getNone(), 0 },   // Sequence 13
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 14 }, { LaneBitmask::getNone(), 0 },   // Sequence 15
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  6 }, { LaneBitmask::getNone(), 0 },   // Sequence 17
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  7 }, { LaneBitmask::getNone(), 0 },   // Sequence 19
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  8 }, { LaneBitmask::getNone(), 0 },   // Sequence 21
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 32 }, { LaneBitmask::getNone(), 0 },   // Sequence 23
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  9 }, { LaneBitmask::getNone(), 0 },   // Sequence 25
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 10 }, { LaneBitmask::getNone(), 0 },   // Sequence 27
    { LaneBitmask(0x000000000000000C), 12 }, { LaneBitmask(0x0000000000003000),  4 }, { LaneBitmask::getNone(), 0 },   // Sequence 29
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 11 }, { LaneBitmask::getNone(), 0 },   // Sequence 32
    { LaneBitmask(0x0000000000000030), 16 }, { LaneBitmask(0x00000000000C0000),  4 }, { LaneBitmask::getNone(), 0 },   // Sequence 34
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 12 }, { LaneBitmask::getNone(), 0 },   // Sequence 37
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 13 }, { LaneBitmask::getNone(), 0 },   // Sequence 39
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 15 }, { LaneBitmask::getNone(), 0 },   // Sequence 41
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 16 }, { LaneBitmask::getNone(), 0 },   // Sequence 43
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 17 }, { LaneBitmask::getNone(), 0 },   // Sequence 45
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 18 }, { LaneBitmask::getNone(), 0 },   // Sequence 47
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 19 }, { LaneBitmask::getNone(), 0 },   // Sequence 49
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 20 }, { LaneBitmask::getNone(), 0 },   // Sequence 51
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 21 }, { LaneBitmask::getNone(), 0 },   // Sequence 53
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 22 }, { LaneBitmask::getNone(), 0 },   // Sequence 55
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 23 }, { LaneBitmask::getNone(), 0 },   // Sequence 57
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 24 }, { LaneBitmask::getNone(), 0 },   // Sequence 59
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 25 }, { LaneBitmask::getNone(), 0 },   // Sequence 61
    { LaneBitmask(0x0000000000000030), 24 }, { LaneBitmask(0x00000000000C0000), 12 }, { LaneBitmask::getNone(), 0 },   // Sequence 63
    { LaneBitmask(0x0000000000000030), 20 }, { LaneBitmask(0x00000000000C0000),  8 }, { LaneBitmask::getNone(), 0 },   // Sequence 66
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 26 }, { LaneBitmask::getNone(), 0 },   // Sequence 69
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 27 }, { LaneBitmask::getNone(), 0 },   // Sequence 71
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 28 }, { LaneBitmask::getNone(), 0 },   // Sequence 73
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 29 }, { LaneBitmask::getNone(), 0 },   // Sequence 75
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 30 }, { LaneBitmask::getNone(), 0 },   // Sequence 77
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 31 }, { LaneBitmask::getNone(), 0 }  // Sequence 79
  };
  static const uint8_t CompositeSequences[] = {
    0, // to sub_32
    2, // to sub_32_hi_phony
    4, // to sub_64
    6, // to sub_64_hi_phony
    0, // to sub_dmr0
    8, // to sub_dmr1
    11, // to sub_dmrrow0
    13, // to sub_dmrrow1
    0, // to sub_dmrrowp0
    15, // to sub_dmrrowp1
    17, // to sub_eq
    19, // to sub_fp0
    21, // to sub_fp1
    0, // to sub_gp8_x0
    23, // to sub_gp8_x1
    25, // to sub_gt
    27, // to sub_lt
    0, // to sub_pair0
    29, // to sub_pair1
    32, // to sub_un
    0, // to sub_vsx0
    27, // to sub_vsx1
    34, // to sub_wacc_hi
    0, // to sub_wacc_lo
    37, // to sub_vsx1_then_sub_64
    39, // to sub_vsx1_then_sub_64_hi_phony
    15, // to sub_pair1_then_sub_64
    41, // to sub_pair1_then_sub_64_hi_phony
    37, // to sub_pair1_then_sub_vsx0
    15, // to sub_pair1_then_sub_vsx1
    43, // to sub_pair1_then_sub_vsx1_then_sub_64
    45, // to sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
    47, // to sub_dmrrowp1_then_sub_dmrrow0
    49, // to sub_dmrrowp1_then_sub_dmrrow1
    51, // to sub_wacc_hi_then_sub_dmrrow0
    53, // to sub_wacc_hi_then_sub_dmrrow1
    43, // to sub_wacc_hi_then_sub_dmrrowp0
    47, // to sub_wacc_hi_then_sub_dmrrowp1
    55, // to sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
    57, // to sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
    59, // to sub_dmr1_then_sub_dmrrow0
    61, // to sub_dmr1_then_sub_dmrrow1
    51, // to sub_dmr1_then_sub_dmrrowp0
    55, // to sub_dmr1_then_sub_dmrrowp1
    63, // to sub_dmr1_then_sub_wacc_hi
    66, // to sub_dmr1_then_sub_wacc_lo
    69, // to sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
    71, // to sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
    73, // to sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
    75, // to sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
    59, // to sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
    69, // to sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
    77, // to sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
    79, // to sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
    23 // to sub_gp8_x1_then_sub_32
  };

LaneBitmask PPCGenRegisterInfo::composeSubRegIndexLaneMaskImpl(unsigned IdxA, LaneBitmask LaneMask) const {
  --IdxA; assert(IdxA < 55 && "Subregister index out of bounds");
  LaneBitmask Result;
  for (const MaskRolOp *Ops =
       &LaneMaskComposeSequences[CompositeSequences[IdxA]];
       Ops->Mask.any(); ++Ops) {
    LaneBitmask::Type M = LaneMask.getAsInteger() & Ops->Mask.getAsInteger();
    if (unsigned S = Ops->RotateLeft)
      Result |= LaneBitmask((M << S) | (M >> (LaneBitmask::BitWidth - S)));
    else
      Result |= LaneBitmask(M);
  }
  return Result;
}

LaneBitmask PPCGenRegisterInfo::reverseComposeSubRegIndexLaneMaskImpl(unsigned IdxA,  LaneBitmask LaneMask) const {
  LaneMask &= getSubRegIndexLaneMask(IdxA);
  --IdxA; assert(IdxA < 55 && "Subregister index out of bounds");
  LaneBitmask Result;
  for (const MaskRolOp *Ops =
       &LaneMaskComposeSequences[CompositeSequences[IdxA]];
       Ops->Mask.any(); ++Ops) {
    LaneBitmask::Type M = LaneMask.getAsInteger();
    if (unsigned S = Ops->RotateLeft)
      Result |= LaneBitmask((M >> S) | (M << (LaneBitmask::BitWidth - S)));
    else
      Result |= LaneBitmask(M);
  }
  return Result;
}

const TargetRegisterClass *PPCGenRegisterInfo::getSubClassWithSubReg(const TargetRegisterClass *RC, unsigned Idx) const {
  static constexpr uint8_t Table[56][55] = {
    {	// VSSRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// GPRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// GPRC_NOR0
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// GPRC_and_GPRC_NOR0
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// CRBITRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// F4RC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// GPRC32
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// CRRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      8,	// sub_eq -> CRRC
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      8,	// sub_gt -> CRRC
      8,	// sub_lt -> CRRC
      0,	// sub_pair0
      0,	// sub_pair1
      8,	// sub_un -> CRRC
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// CARRYRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// CTRRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// LRRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// VRSAVERC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// SPILLTOVSRRC
      15,	// sub_32 -> G8RC
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// VSFRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// G8RC
      15,	// sub_32 -> G8RC
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// G8RC_NOX0
      16,	// sub_32 -> G8RC_NOX0
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// SPILLTOVSRRC_and_VSFRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// G8RC_and_G8RC_NOX0
      18,	// sub_32 -> G8RC_and_G8RC_NOX0
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// F8RC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// FHRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// SPERC
      21,	// sub_32 -> SPERC
      21,	// sub_32_hi_phony -> SPERC
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// VFHRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// VFRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// SPERC_with_sub_32_in_GPRC_NOR0
      24,	// sub_32 -> SPERC_with_sub_32_in_GPRC_NOR0
      24,	// sub_32_hi_phony -> SPERC_with_sub_32_in_GPRC_NOR0
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// SPILLTOVSRRC_and_VFRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// SPILLTOVSRRC_and_F4RC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// CTRRC8
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// LR8RC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// DMRROWRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// VSRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      30,	// sub_64 -> VSRC
      30,	// sub_64_hi_phony -> VSRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// VSRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      31,	// sub_64 -> VSRC_with_sub_64_in_SPILLTOVSRRC
      31,	// sub_64_hi_phony -> VSRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// VRRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      32,	// sub_64 -> VRRC
      32,	// sub_64_hi_phony -> VRRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// VSLRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      33,	// sub_64 -> VSLRC
      33,	// sub_64_hi_phony -> VSLRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// VRRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      34,	// sub_64 -> VRRC_with_sub_64_in_SPILLTOVSRRC
      34,	// sub_64_hi_phony -> VRRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// FpRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      35,	// sub_fp0 -> FpRC
      35,	// sub_fp1 -> FpRC
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// G8pRC
      36,	// sub_32 -> G8pRC
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      36,	// sub_gp8_x0 -> G8pRC
      36,	// sub_gp8_x1 -> G8pRC
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      36,	// sub_gp8_x1_then_sub_32 -> G8pRC
    },
    {	// G8pRC_with_sub_32_in_GPRC_NOR0
      37,	// sub_32 -> G8pRC_with_sub_32_in_GPRC_NOR0
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      37,	// sub_gp8_x0 -> G8pRC_with_sub_32_in_GPRC_NOR0
      37,	// sub_gp8_x1 -> G8pRC_with_sub_32_in_GPRC_NOR0
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      37,	// sub_gp8_x1_then_sub_32 -> G8pRC_with_sub_32_in_GPRC_NOR0
    },
    {	// VSLRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      38,	// sub_64 -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      38,	// sub_64_hi_phony -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// FpRC_with_sub_fp0_in_SPILLTOVSRRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      39,	// sub_fp0 -> FpRC_with_sub_fp0_in_SPILLTOVSRRC
      39,	// sub_fp1 -> FpRC_with_sub_fp0_in_SPILLTOVSRRC
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// DMRROWpRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      40,	// sub_dmrrow0 -> DMRROWpRC
      40,	// sub_dmrrow1 -> DMRROWpRC
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// VSRpRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      41,	// sub_64 -> VSRpRC
      41,	// sub_64_hi_phony -> VSRpRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      41,	// sub_vsx0 -> VSRpRC
      41,	// sub_vsx1 -> VSRpRC
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      41,	// sub_vsx1_then_sub_64 -> VSRpRC
      41,	// sub_vsx1_then_sub_64_hi_phony -> VSRpRC
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// VSRpRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      42,	// sub_64 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC
      42,	// sub_64_hi_phony -> VSRpRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      42,	// sub_vsx0 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC
      42,	// sub_vsx1 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      42,	// sub_vsx1_then_sub_64 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC
      42,	// sub_vsx1_then_sub_64_hi_phony -> VSRpRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// VSRpRC_with_sub_64_in_F4RC
      0,	// sub_32
      0,	// sub_32_hi_phony
      43,	// sub_64 -> VSRpRC_with_sub_64_in_F4RC
      43,	// sub_64_hi_phony -> VSRpRC_with_sub_64_in_F4RC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      43,	// sub_vsx0 -> VSRpRC_with_sub_64_in_F4RC
      43,	// sub_vsx1 -> VSRpRC_with_sub_64_in_F4RC
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      43,	// sub_vsx1_then_sub_64 -> VSRpRC_with_sub_64_in_F4RC
      43,	// sub_vsx1_then_sub_64_hi_phony -> VSRpRC_with_sub_64_in_F4RC
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// VSRpRC_with_sub_64_in_VFRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      44,	// sub_64 -> VSRpRC_with_sub_64_in_VFRC
      44,	// sub_64_hi_phony -> VSRpRC_with_sub_64_in_VFRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      44,	// sub_vsx0 -> VSRpRC_with_sub_64_in_VFRC
      44,	// sub_vsx1 -> VSRpRC_with_sub_64_in_VFRC
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      44,	// sub_vsx1_then_sub_64 -> VSRpRC_with_sub_64_in_VFRC
      44,	// sub_vsx1_then_sub_64_hi_phony -> VSRpRC_with_sub_64_in_VFRC
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      45,	// sub_64 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC
      45,	// sub_64_hi_phony -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      45,	// sub_vsx0 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC
      45,	// sub_vsx1 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      45,	// sub_vsx1_then_sub_64 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC
      45,	// sub_vsx1_then_sub_64_hi_phony -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
      0,	// sub_32
      0,	// sub_32_hi_phony
      46,	// sub_64 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
      46,	// sub_64_hi_phony -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      46,	// sub_vsx0 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
      46,	// sub_vsx1 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      46,	// sub_vsx1_then_sub_64 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
      46,	// sub_vsx1_then_sub_64_hi_phony -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// ACCRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      47,	// sub_64 -> ACCRC
      47,	// sub_64_hi_phony -> ACCRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      47,	// sub_pair0 -> ACCRC
      47,	// sub_pair1 -> ACCRC
      0,	// sub_un
      47,	// sub_vsx0 -> ACCRC
      47,	// sub_vsx1 -> ACCRC
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      47,	// sub_vsx1_then_sub_64 -> ACCRC
      47,	// sub_vsx1_then_sub_64_hi_phony -> ACCRC
      47,	// sub_pair1_then_sub_64 -> ACCRC
      47,	// sub_pair1_then_sub_64_hi_phony -> ACCRC
      47,	// sub_pair1_then_sub_vsx0 -> ACCRC
      47,	// sub_pair1_then_sub_vsx1 -> ACCRC
      47,	// sub_pair1_then_sub_vsx1_then_sub_64 -> ACCRC
      47,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony -> ACCRC
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// UACCRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      48,	// sub_64 -> UACCRC
      48,	// sub_64_hi_phony -> UACCRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      48,	// sub_pair0 -> UACCRC
      48,	// sub_pair1 -> UACCRC
      0,	// sub_un
      48,	// sub_vsx0 -> UACCRC
      48,	// sub_vsx1 -> UACCRC
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      48,	// sub_vsx1_then_sub_64 -> UACCRC
      48,	// sub_vsx1_then_sub_64_hi_phony -> UACCRC
      48,	// sub_pair1_then_sub_64 -> UACCRC
      48,	// sub_pair1_then_sub_64_hi_phony -> UACCRC
      48,	// sub_pair1_then_sub_vsx0 -> UACCRC
      48,	// sub_pair1_then_sub_vsx1 -> UACCRC
      48,	// sub_pair1_then_sub_vsx1_then_sub_64 -> UACCRC
      48,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony -> UACCRC
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// WACCRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      49,	// sub_dmrrow0 -> WACCRC
      49,	// sub_dmrrow1 -> WACCRC
      49,	// sub_dmrrowp0 -> WACCRC
      49,	// sub_dmrrowp1 -> WACCRC
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      49,	// sub_dmrrowp1_then_sub_dmrrow0 -> WACCRC
      49,	// sub_dmrrowp1_then_sub_dmrrow1 -> WACCRC
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// WACC_HIRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      50,	// sub_dmrrow0 -> WACC_HIRC
      50,	// sub_dmrrow1 -> WACC_HIRC
      50,	// sub_dmrrowp0 -> WACC_HIRC
      50,	// sub_dmrrowp1 -> WACC_HIRC
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      50,	// sub_dmrrowp1_then_sub_dmrrow0 -> WACC_HIRC
      50,	// sub_dmrrowp1_then_sub_dmrrow1 -> WACC_HIRC
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// ACCRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      51,	// sub_64 -> ACCRC_with_sub_64_in_SPILLTOVSRRC
      51,	// sub_64_hi_phony -> ACCRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      51,	// sub_pair0 -> ACCRC_with_sub_64_in_SPILLTOVSRRC
      51,	// sub_pair1 -> ACCRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_un
      51,	// sub_vsx0 -> ACCRC_with_sub_64_in_SPILLTOVSRRC
      51,	// sub_vsx1 -> ACCRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      51,	// sub_vsx1_then_sub_64 -> ACCRC_with_sub_64_in_SPILLTOVSRRC
      51,	// sub_vsx1_then_sub_64_hi_phony -> ACCRC_with_sub_64_in_SPILLTOVSRRC
      51,	// sub_pair1_then_sub_64 -> ACCRC_with_sub_64_in_SPILLTOVSRRC
      51,	// sub_pair1_then_sub_64_hi_phony -> ACCRC_with_sub_64_in_SPILLTOVSRRC
      51,	// sub_pair1_then_sub_vsx0 -> ACCRC_with_sub_64_in_SPILLTOVSRRC
      51,	// sub_pair1_then_sub_vsx1 -> ACCRC_with_sub_64_in_SPILLTOVSRRC
      51,	// sub_pair1_then_sub_vsx1_then_sub_64 -> ACCRC_with_sub_64_in_SPILLTOVSRRC
      51,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony -> ACCRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// UACCRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      52,	// sub_64 -> UACCRC_with_sub_64_in_SPILLTOVSRRC
      52,	// sub_64_hi_phony -> UACCRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      52,	// sub_pair0 -> UACCRC_with_sub_64_in_SPILLTOVSRRC
      52,	// sub_pair1 -> UACCRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_un
      52,	// sub_vsx0 -> UACCRC_with_sub_64_in_SPILLTOVSRRC
      52,	// sub_vsx1 -> UACCRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      52,	// sub_vsx1_then_sub_64 -> UACCRC_with_sub_64_in_SPILLTOVSRRC
      52,	// sub_vsx1_then_sub_64_hi_phony -> UACCRC_with_sub_64_in_SPILLTOVSRRC
      52,	// sub_pair1_then_sub_64 -> UACCRC_with_sub_64_in_SPILLTOVSRRC
      52,	// sub_pair1_then_sub_64_hi_phony -> UACCRC_with_sub_64_in_SPILLTOVSRRC
      52,	// sub_pair1_then_sub_vsx0 -> UACCRC_with_sub_64_in_SPILLTOVSRRC
      52,	// sub_pair1_then_sub_vsx1 -> UACCRC_with_sub_64_in_SPILLTOVSRRC
      52,	// sub_pair1_then_sub_vsx1_then_sub_64 -> UACCRC_with_sub_64_in_SPILLTOVSRRC
      52,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony -> UACCRC_with_sub_64_in_SPILLTOVSRRC
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      53,	// sub_64 -> ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      53,	// sub_64_hi_phony -> ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      53,	// sub_pair0 -> ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      53,	// sub_pair1 -> ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      0,	// sub_un
      53,	// sub_vsx0 -> ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      53,	// sub_vsx1 -> ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      53,	// sub_vsx1_then_sub_64 -> ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      53,	// sub_vsx1_then_sub_64_hi_phony -> ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      53,	// sub_pair1_then_sub_64 -> ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      53,	// sub_pair1_then_sub_64_hi_phony -> ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      53,	// sub_pair1_then_sub_vsx0 -> ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      53,	// sub_pair1_then_sub_vsx1 -> ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      53,	// sub_pair1_then_sub_vsx1_then_sub_64 -> ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      53,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony -> ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      54,	// sub_64 -> UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      54,	// sub_64_hi_phony -> UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      0,	// sub_dmr0
      0,	// sub_dmr1
      0,	// sub_dmrrow0
      0,	// sub_dmrrow1
      0,	// sub_dmrrowp0
      0,	// sub_dmrrowp1
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      54,	// sub_pair0 -> UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      54,	// sub_pair1 -> UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      0,	// sub_un
      54,	// sub_vsx0 -> UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      54,	// sub_vsx1 -> UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      0,	// sub_wacc_hi
      0,	// sub_wacc_lo
      54,	// sub_vsx1_then_sub_64 -> UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      54,	// sub_vsx1_then_sub_64_hi_phony -> UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      54,	// sub_pair1_then_sub_64 -> UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      54,	// sub_pair1_then_sub_64_hi_phony -> UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      54,	// sub_pair1_then_sub_vsx0 -> UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      54,	// sub_pair1_then_sub_vsx1 -> UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      54,	// sub_pair1_then_sub_vsx1_then_sub_64 -> UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      54,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony -> UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      0,	// sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// DMRRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      0,	// sub_dmr0
      0,	// sub_dmr1
      55,	// sub_dmrrow0 -> DMRRC
      55,	// sub_dmrrow1 -> DMRRC
      55,	// sub_dmrrowp0 -> DMRRC
      55,	// sub_dmrrowp1 -> DMRRC
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      55,	// sub_wacc_hi -> DMRRC
      55,	// sub_wacc_lo -> DMRRC
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      55,	// sub_dmrrowp1_then_sub_dmrrow0 -> DMRRC
      55,	// sub_dmrrowp1_then_sub_dmrrow1 -> DMRRC
      55,	// sub_wacc_hi_then_sub_dmrrow0 -> DMRRC
      55,	// sub_wacc_hi_then_sub_dmrrow1 -> DMRRC
      55,	// sub_wacc_hi_then_sub_dmrrowp0 -> DMRRC
      55,	// sub_wacc_hi_then_sub_dmrrowp1 -> DMRRC
      55,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0 -> DMRRC
      55,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1 -> DMRRC
      0,	// sub_dmr1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi
      0,	// sub_dmr1_then_sub_wacc_lo
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// sub_gp8_x1_then_sub_32
    },
    {	// DMRpRC
      0,	// sub_32
      0,	// sub_32_hi_phony
      0,	// sub_64
      0,	// sub_64_hi_phony
      56,	// sub_dmr0 -> DMRpRC
      56,	// sub_dmr1 -> DMRpRC
      56,	// sub_dmrrow0 -> DMRpRC
      56,	// sub_dmrrow1 -> DMRpRC
      56,	// sub_dmrrowp0 -> DMRpRC
      56,	// sub_dmrrowp1 -> DMRpRC
      0,	// sub_eq
      0,	// sub_fp0
      0,	// sub_fp1
      0,	// sub_gp8_x0
      0,	// sub_gp8_x1
      0,	// sub_gt
      0,	// sub_lt
      0,	// sub_pair0
      0,	// sub_pair1
      0,	// sub_un
      0,	// sub_vsx0
      0,	// sub_vsx1
      56,	// sub_wacc_hi -> DMRpRC
      56,	// sub_wacc_lo -> DMRpRC
      0,	// sub_vsx1_then_sub_64
      0,	// sub_vsx1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_64
      0,	// sub_pair1_then_sub_64_hi_phony
      0,	// sub_pair1_then_sub_vsx0
      0,	// sub_pair1_then_sub_vsx1
      0,	// sub_pair1_then_sub_vsx1_then_sub_64
      0,	// sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      56,	// sub_dmrrowp1_then_sub_dmrrow0 -> DMRpRC
      56,	// sub_dmrrowp1_then_sub_dmrrow1 -> DMRpRC
      56,	// sub_wacc_hi_then_sub_dmrrow0 -> DMRpRC
      56,	// sub_wacc_hi_then_sub_dmrrow1 -> DMRpRC
      56,	// sub_wacc_hi_then_sub_dmrrowp0 -> DMRpRC
      56,	// sub_wacc_hi_then_sub_dmrrowp1 -> DMRpRC
      56,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0 -> DMRpRC
      56,	// sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1 -> DMRpRC
      56,	// sub_dmr1_then_sub_dmrrow0 -> DMRpRC
      56,	// sub_dmr1_then_sub_dmrrow1 -> DMRpRC
      56,	// sub_dmr1_then_sub_dmrrowp0 -> DMRpRC
      56,	// sub_dmr1_then_sub_dmrrowp1 -> DMRpRC
      56,	// sub_dmr1_then_sub_wacc_hi -> DMRpRC
      56,	// sub_dmr1_then_sub_wacc_lo -> DMRpRC
      56,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0 -> DMRpRC
      56,	// sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1 -> DMRpRC
      56,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0 -> DMRpRC
      56,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1 -> DMRpRC
      56,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0 -> DMRpRC
      56,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1 -> DMRpRC
      56,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0 -> DMRpRC
      56,	// sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1 -> DMRpRC
      0,	// sub_gp8_x1_then_sub_32
    },

  };
  assert(RC && "Missing regclass");
  if (!Idx) return RC;
  --Idx;
  assert(Idx < 55 && "Bad subreg");
  unsigned TV = Table[RC->getID()][Idx];
  return TV ? getRegClass(TV - 1) : nullptr;
}const TargetRegisterClass *PPCGenRegisterInfo::getSubRegisterClass(const TargetRegisterClass *RC, unsigned Idx) const {
  static constexpr uint8_t Table[56][55] = {
    {	// VSSRC
      0,	// VSSRC:sub_32
      0,	// VSSRC:sub_32_hi_phony
      0,	// VSSRC:sub_64
      0,	// VSSRC:sub_64_hi_phony
      0,	// VSSRC:sub_dmr0
      0,	// VSSRC:sub_dmr1
      0,	// VSSRC:sub_dmrrow0
      0,	// VSSRC:sub_dmrrow1
      0,	// VSSRC:sub_dmrrowp0
      0,	// VSSRC:sub_dmrrowp1
      0,	// VSSRC:sub_eq
      0,	// VSSRC:sub_fp0
      0,	// VSSRC:sub_fp1
      0,	// VSSRC:sub_gp8_x0
      0,	// VSSRC:sub_gp8_x1
      0,	// VSSRC:sub_gt
      0,	// VSSRC:sub_lt
      0,	// VSSRC:sub_pair0
      0,	// VSSRC:sub_pair1
      0,	// VSSRC:sub_un
      0,	// VSSRC:sub_vsx0
      0,	// VSSRC:sub_vsx1
      0,	// VSSRC:sub_wacc_hi
      0,	// VSSRC:sub_wacc_lo
      0,	// VSSRC:sub_vsx1_then_sub_64
      0,	// VSSRC:sub_vsx1_then_sub_64_hi_phony
      0,	// VSSRC:sub_pair1_then_sub_64
      0,	// VSSRC:sub_pair1_then_sub_64_hi_phony
      0,	// VSSRC:sub_pair1_then_sub_vsx0
      0,	// VSSRC:sub_pair1_then_sub_vsx1
      0,	// VSSRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VSSRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VSSRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSSRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSSRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VSSRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VSSRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSSRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSSRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSSRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSSRC:sub_dmr1_then_sub_dmrrow0
      0,	// VSSRC:sub_dmr1_then_sub_dmrrow1
      0,	// VSSRC:sub_dmr1_then_sub_dmrrowp0
      0,	// VSSRC:sub_dmr1_then_sub_dmrrowp1
      0,	// VSSRC:sub_dmr1_then_sub_wacc_hi
      0,	// VSSRC:sub_dmr1_then_sub_wacc_lo
      0,	// VSSRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSSRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSSRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VSSRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VSSRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSSRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSSRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSSRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSSRC:sub_gp8_x1_then_sub_32
    },
    {	// GPRC
      0,	// GPRC:sub_32
      0,	// GPRC:sub_32_hi_phony
      0,	// GPRC:sub_64
      0,	// GPRC:sub_64_hi_phony
      0,	// GPRC:sub_dmr0
      0,	// GPRC:sub_dmr1
      0,	// GPRC:sub_dmrrow0
      0,	// GPRC:sub_dmrrow1
      0,	// GPRC:sub_dmrrowp0
      0,	// GPRC:sub_dmrrowp1
      0,	// GPRC:sub_eq
      0,	// GPRC:sub_fp0
      0,	// GPRC:sub_fp1
      0,	// GPRC:sub_gp8_x0
      0,	// GPRC:sub_gp8_x1
      0,	// GPRC:sub_gt
      0,	// GPRC:sub_lt
      0,	// GPRC:sub_pair0
      0,	// GPRC:sub_pair1
      0,	// GPRC:sub_un
      0,	// GPRC:sub_vsx0
      0,	// GPRC:sub_vsx1
      0,	// GPRC:sub_wacc_hi
      0,	// GPRC:sub_wacc_lo
      0,	// GPRC:sub_vsx1_then_sub_64
      0,	// GPRC:sub_vsx1_then_sub_64_hi_phony
      0,	// GPRC:sub_pair1_then_sub_64
      0,	// GPRC:sub_pair1_then_sub_64_hi_phony
      0,	// GPRC:sub_pair1_then_sub_vsx0
      0,	// GPRC:sub_pair1_then_sub_vsx1
      0,	// GPRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// GPRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// GPRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// GPRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// GPRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// GPRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// GPRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC:sub_dmr1_then_sub_dmrrow0
      0,	// GPRC:sub_dmr1_then_sub_dmrrow1
      0,	// GPRC:sub_dmr1_then_sub_dmrrowp0
      0,	// GPRC:sub_dmr1_then_sub_dmrrowp1
      0,	// GPRC:sub_dmr1_then_sub_wacc_hi
      0,	// GPRC:sub_dmr1_then_sub_wacc_lo
      0,	// GPRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// GPRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// GPRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// GPRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// GPRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC:sub_gp8_x1_then_sub_32
    },
    {	// GPRC_NOR0
      0,	// GPRC_NOR0:sub_32
      0,	// GPRC_NOR0:sub_32_hi_phony
      0,	// GPRC_NOR0:sub_64
      0,	// GPRC_NOR0:sub_64_hi_phony
      0,	// GPRC_NOR0:sub_dmr0
      0,	// GPRC_NOR0:sub_dmr1
      0,	// GPRC_NOR0:sub_dmrrow0
      0,	// GPRC_NOR0:sub_dmrrow1
      0,	// GPRC_NOR0:sub_dmrrowp0
      0,	// GPRC_NOR0:sub_dmrrowp1
      0,	// GPRC_NOR0:sub_eq
      0,	// GPRC_NOR0:sub_fp0
      0,	// GPRC_NOR0:sub_fp1
      0,	// GPRC_NOR0:sub_gp8_x0
      0,	// GPRC_NOR0:sub_gp8_x1
      0,	// GPRC_NOR0:sub_gt
      0,	// GPRC_NOR0:sub_lt
      0,	// GPRC_NOR0:sub_pair0
      0,	// GPRC_NOR0:sub_pair1
      0,	// GPRC_NOR0:sub_un
      0,	// GPRC_NOR0:sub_vsx0
      0,	// GPRC_NOR0:sub_vsx1
      0,	// GPRC_NOR0:sub_wacc_hi
      0,	// GPRC_NOR0:sub_wacc_lo
      0,	// GPRC_NOR0:sub_vsx1_then_sub_64
      0,	// GPRC_NOR0:sub_vsx1_then_sub_64_hi_phony
      0,	// GPRC_NOR0:sub_pair1_then_sub_64
      0,	// GPRC_NOR0:sub_pair1_then_sub_64_hi_phony
      0,	// GPRC_NOR0:sub_pair1_then_sub_vsx0
      0,	// GPRC_NOR0:sub_pair1_then_sub_vsx1
      0,	// GPRC_NOR0:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// GPRC_NOR0:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// GPRC_NOR0:sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC_NOR0:sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC_NOR0:sub_wacc_hi_then_sub_dmrrow0
      0,	// GPRC_NOR0:sub_wacc_hi_then_sub_dmrrow1
      0,	// GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp0
      0,	// GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp1
      0,	// GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC_NOR0:sub_dmr1_then_sub_dmrrow0
      0,	// GPRC_NOR0:sub_dmr1_then_sub_dmrrow1
      0,	// GPRC_NOR0:sub_dmr1_then_sub_dmrrowp0
      0,	// GPRC_NOR0:sub_dmr1_then_sub_dmrrowp1
      0,	// GPRC_NOR0:sub_dmr1_then_sub_wacc_hi
      0,	// GPRC_NOR0:sub_dmr1_then_sub_wacc_lo
      0,	// GPRC_NOR0:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC_NOR0:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC_NOR0:sub_gp8_x1_then_sub_32
    },
    {	// GPRC_and_GPRC_NOR0
      0,	// GPRC_and_GPRC_NOR0:sub_32
      0,	// GPRC_and_GPRC_NOR0:sub_32_hi_phony
      0,	// GPRC_and_GPRC_NOR0:sub_64
      0,	// GPRC_and_GPRC_NOR0:sub_64_hi_phony
      0,	// GPRC_and_GPRC_NOR0:sub_dmr0
      0,	// GPRC_and_GPRC_NOR0:sub_dmr1
      0,	// GPRC_and_GPRC_NOR0:sub_dmrrow0
      0,	// GPRC_and_GPRC_NOR0:sub_dmrrow1
      0,	// GPRC_and_GPRC_NOR0:sub_dmrrowp0
      0,	// GPRC_and_GPRC_NOR0:sub_dmrrowp1
      0,	// GPRC_and_GPRC_NOR0:sub_eq
      0,	// GPRC_and_GPRC_NOR0:sub_fp0
      0,	// GPRC_and_GPRC_NOR0:sub_fp1
      0,	// GPRC_and_GPRC_NOR0:sub_gp8_x0
      0,	// GPRC_and_GPRC_NOR0:sub_gp8_x1
      0,	// GPRC_and_GPRC_NOR0:sub_gt
      0,	// GPRC_and_GPRC_NOR0:sub_lt
      0,	// GPRC_and_GPRC_NOR0:sub_pair0
      0,	// GPRC_and_GPRC_NOR0:sub_pair1
      0,	// GPRC_and_GPRC_NOR0:sub_un
      0,	// GPRC_and_GPRC_NOR0:sub_vsx0
      0,	// GPRC_and_GPRC_NOR0:sub_vsx1
      0,	// GPRC_and_GPRC_NOR0:sub_wacc_hi
      0,	// GPRC_and_GPRC_NOR0:sub_wacc_lo
      0,	// GPRC_and_GPRC_NOR0:sub_vsx1_then_sub_64
      0,	// GPRC_and_GPRC_NOR0:sub_vsx1_then_sub_64_hi_phony
      0,	// GPRC_and_GPRC_NOR0:sub_pair1_then_sub_64
      0,	// GPRC_and_GPRC_NOR0:sub_pair1_then_sub_64_hi_phony
      0,	// GPRC_and_GPRC_NOR0:sub_pair1_then_sub_vsx0
      0,	// GPRC_and_GPRC_NOR0:sub_pair1_then_sub_vsx1
      0,	// GPRC_and_GPRC_NOR0:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// GPRC_and_GPRC_NOR0:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// GPRC_and_GPRC_NOR0:sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC_and_GPRC_NOR0:sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC_and_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrow0
      0,	// GPRC_and_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrow1
      0,	// GPRC_and_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp0
      0,	// GPRC_and_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp1
      0,	// GPRC_and_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC_and_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC_and_GPRC_NOR0:sub_dmr1_then_sub_dmrrow0
      0,	// GPRC_and_GPRC_NOR0:sub_dmr1_then_sub_dmrrow1
      0,	// GPRC_and_GPRC_NOR0:sub_dmr1_then_sub_dmrrowp0
      0,	// GPRC_and_GPRC_NOR0:sub_dmr1_then_sub_dmrrowp1
      0,	// GPRC_and_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi
      0,	// GPRC_and_GPRC_NOR0:sub_dmr1_then_sub_wacc_lo
      0,	// GPRC_and_GPRC_NOR0:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC_and_GPRC_NOR0:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC_and_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// GPRC_and_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// GPRC_and_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// GPRC_and_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// GPRC_and_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC_and_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC_and_GPRC_NOR0:sub_gp8_x1_then_sub_32
    },
    {	// CRBITRC
      0,	// CRBITRC:sub_32
      0,	// CRBITRC:sub_32_hi_phony
      0,	// CRBITRC:sub_64
      0,	// CRBITRC:sub_64_hi_phony
      0,	// CRBITRC:sub_dmr0
      0,	// CRBITRC:sub_dmr1
      0,	// CRBITRC:sub_dmrrow0
      0,	// CRBITRC:sub_dmrrow1
      0,	// CRBITRC:sub_dmrrowp0
      0,	// CRBITRC:sub_dmrrowp1
      0,	// CRBITRC:sub_eq
      0,	// CRBITRC:sub_fp0
      0,	// CRBITRC:sub_fp1
      0,	// CRBITRC:sub_gp8_x0
      0,	// CRBITRC:sub_gp8_x1
      0,	// CRBITRC:sub_gt
      0,	// CRBITRC:sub_lt
      0,	// CRBITRC:sub_pair0
      0,	// CRBITRC:sub_pair1
      0,	// CRBITRC:sub_un
      0,	// CRBITRC:sub_vsx0
      0,	// CRBITRC:sub_vsx1
      0,	// CRBITRC:sub_wacc_hi
      0,	// CRBITRC:sub_wacc_lo
      0,	// CRBITRC:sub_vsx1_then_sub_64
      0,	// CRBITRC:sub_vsx1_then_sub_64_hi_phony
      0,	// CRBITRC:sub_pair1_then_sub_64
      0,	// CRBITRC:sub_pair1_then_sub_64_hi_phony
      0,	// CRBITRC:sub_pair1_then_sub_vsx0
      0,	// CRBITRC:sub_pair1_then_sub_vsx1
      0,	// CRBITRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// CRBITRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// CRBITRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// CRBITRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// CRBITRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// CRBITRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// CRBITRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// CRBITRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// CRBITRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// CRBITRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// CRBITRC:sub_dmr1_then_sub_dmrrow0
      0,	// CRBITRC:sub_dmr1_then_sub_dmrrow1
      0,	// CRBITRC:sub_dmr1_then_sub_dmrrowp0
      0,	// CRBITRC:sub_dmr1_then_sub_dmrrowp1
      0,	// CRBITRC:sub_dmr1_then_sub_wacc_hi
      0,	// CRBITRC:sub_dmr1_then_sub_wacc_lo
      0,	// CRBITRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// CRBITRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// CRBITRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// CRBITRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// CRBITRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// CRBITRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// CRBITRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// CRBITRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// CRBITRC:sub_gp8_x1_then_sub_32
    },
    {	// F4RC
      0,	// F4RC:sub_32
      0,	// F4RC:sub_32_hi_phony
      0,	// F4RC:sub_64
      0,	// F4RC:sub_64_hi_phony
      0,	// F4RC:sub_dmr0
      0,	// F4RC:sub_dmr1
      0,	// F4RC:sub_dmrrow0
      0,	// F4RC:sub_dmrrow1
      0,	// F4RC:sub_dmrrowp0
      0,	// F4RC:sub_dmrrowp1
      0,	// F4RC:sub_eq
      0,	// F4RC:sub_fp0
      0,	// F4RC:sub_fp1
      0,	// F4RC:sub_gp8_x0
      0,	// F4RC:sub_gp8_x1
      0,	// F4RC:sub_gt
      0,	// F4RC:sub_lt
      0,	// F4RC:sub_pair0
      0,	// F4RC:sub_pair1
      0,	// F4RC:sub_un
      0,	// F4RC:sub_vsx0
      0,	// F4RC:sub_vsx1
      0,	// F4RC:sub_wacc_hi
      0,	// F4RC:sub_wacc_lo
      0,	// F4RC:sub_vsx1_then_sub_64
      0,	// F4RC:sub_vsx1_then_sub_64_hi_phony
      0,	// F4RC:sub_pair1_then_sub_64
      0,	// F4RC:sub_pair1_then_sub_64_hi_phony
      0,	// F4RC:sub_pair1_then_sub_vsx0
      0,	// F4RC:sub_pair1_then_sub_vsx1
      0,	// F4RC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// F4RC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// F4RC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// F4RC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// F4RC:sub_wacc_hi_then_sub_dmrrow0
      0,	// F4RC:sub_wacc_hi_then_sub_dmrrow1
      0,	// F4RC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// F4RC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// F4RC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// F4RC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// F4RC:sub_dmr1_then_sub_dmrrow0
      0,	// F4RC:sub_dmr1_then_sub_dmrrow1
      0,	// F4RC:sub_dmr1_then_sub_dmrrowp0
      0,	// F4RC:sub_dmr1_then_sub_dmrrowp1
      0,	// F4RC:sub_dmr1_then_sub_wacc_hi
      0,	// F4RC:sub_dmr1_then_sub_wacc_lo
      0,	// F4RC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// F4RC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// F4RC:sub_gp8_x1_then_sub_32
    },
    {	// GPRC32
      0,	// GPRC32:sub_32
      0,	// GPRC32:sub_32_hi_phony
      0,	// GPRC32:sub_64
      0,	// GPRC32:sub_64_hi_phony
      0,	// GPRC32:sub_dmr0
      0,	// GPRC32:sub_dmr1
      0,	// GPRC32:sub_dmrrow0
      0,	// GPRC32:sub_dmrrow1
      0,	// GPRC32:sub_dmrrowp0
      0,	// GPRC32:sub_dmrrowp1
      0,	// GPRC32:sub_eq
      0,	// GPRC32:sub_fp0
      0,	// GPRC32:sub_fp1
      0,	// GPRC32:sub_gp8_x0
      0,	// GPRC32:sub_gp8_x1
      0,	// GPRC32:sub_gt
      0,	// GPRC32:sub_lt
      0,	// GPRC32:sub_pair0
      0,	// GPRC32:sub_pair1
      0,	// GPRC32:sub_un
      0,	// GPRC32:sub_vsx0
      0,	// GPRC32:sub_vsx1
      0,	// GPRC32:sub_wacc_hi
      0,	// GPRC32:sub_wacc_lo
      0,	// GPRC32:sub_vsx1_then_sub_64
      0,	// GPRC32:sub_vsx1_then_sub_64_hi_phony
      0,	// GPRC32:sub_pair1_then_sub_64
      0,	// GPRC32:sub_pair1_then_sub_64_hi_phony
      0,	// GPRC32:sub_pair1_then_sub_vsx0
      0,	// GPRC32:sub_pair1_then_sub_vsx1
      0,	// GPRC32:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// GPRC32:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// GPRC32:sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC32:sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC32:sub_wacc_hi_then_sub_dmrrow0
      0,	// GPRC32:sub_wacc_hi_then_sub_dmrrow1
      0,	// GPRC32:sub_wacc_hi_then_sub_dmrrowp0
      0,	// GPRC32:sub_wacc_hi_then_sub_dmrrowp1
      0,	// GPRC32:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC32:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC32:sub_dmr1_then_sub_dmrrow0
      0,	// GPRC32:sub_dmr1_then_sub_dmrrow1
      0,	// GPRC32:sub_dmr1_then_sub_dmrrowp0
      0,	// GPRC32:sub_dmr1_then_sub_dmrrowp1
      0,	// GPRC32:sub_dmr1_then_sub_wacc_hi
      0,	// GPRC32:sub_dmr1_then_sub_wacc_lo
      0,	// GPRC32:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC32:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC32:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// GPRC32:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// GPRC32:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// GPRC32:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// GPRC32:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// GPRC32:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// GPRC32:sub_gp8_x1_then_sub_32
    },
    {	// CRRC
      0,	// CRRC:sub_32
      0,	// CRRC:sub_32_hi_phony
      0,	// CRRC:sub_64
      0,	// CRRC:sub_64_hi_phony
      0,	// CRRC:sub_dmr0
      0,	// CRRC:sub_dmr1
      0,	// CRRC:sub_dmrrow0
      0,	// CRRC:sub_dmrrow1
      0,	// CRRC:sub_dmrrowp0
      0,	// CRRC:sub_dmrrowp1
      5,	// CRRC:sub_eq -> CRBITRC
      0,	// CRRC:sub_fp0
      0,	// CRRC:sub_fp1
      0,	// CRRC:sub_gp8_x0
      0,	// CRRC:sub_gp8_x1
      5,	// CRRC:sub_gt -> CRBITRC
      5,	// CRRC:sub_lt -> CRBITRC
      0,	// CRRC:sub_pair0
      0,	// CRRC:sub_pair1
      5,	// CRRC:sub_un -> CRBITRC
      0,	// CRRC:sub_vsx0
      0,	// CRRC:sub_vsx1
      0,	// CRRC:sub_wacc_hi
      0,	// CRRC:sub_wacc_lo
      0,	// CRRC:sub_vsx1_then_sub_64
      0,	// CRRC:sub_vsx1_then_sub_64_hi_phony
      0,	// CRRC:sub_pair1_then_sub_64
      0,	// CRRC:sub_pair1_then_sub_64_hi_phony
      0,	// CRRC:sub_pair1_then_sub_vsx0
      0,	// CRRC:sub_pair1_then_sub_vsx1
      0,	// CRRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// CRRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// CRRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// CRRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// CRRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// CRRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// CRRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// CRRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// CRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// CRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// CRRC:sub_dmr1_then_sub_dmrrow0
      0,	// CRRC:sub_dmr1_then_sub_dmrrow1
      0,	// CRRC:sub_dmr1_then_sub_dmrrowp0
      0,	// CRRC:sub_dmr1_then_sub_dmrrowp1
      0,	// CRRC:sub_dmr1_then_sub_wacc_hi
      0,	// CRRC:sub_dmr1_then_sub_wacc_lo
      0,	// CRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// CRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// CRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// CRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// CRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// CRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// CRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// CRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// CRRC:sub_gp8_x1_then_sub_32
    },
    {	// CARRYRC
      0,	// CARRYRC:sub_32
      0,	// CARRYRC:sub_32_hi_phony
      0,	// CARRYRC:sub_64
      0,	// CARRYRC:sub_64_hi_phony
      0,	// CARRYRC:sub_dmr0
      0,	// CARRYRC:sub_dmr1
      0,	// CARRYRC:sub_dmrrow0
      0,	// CARRYRC:sub_dmrrow1
      0,	// CARRYRC:sub_dmrrowp0
      0,	// CARRYRC:sub_dmrrowp1
      0,	// CARRYRC:sub_eq
      0,	// CARRYRC:sub_fp0
      0,	// CARRYRC:sub_fp1
      0,	// CARRYRC:sub_gp8_x0
      0,	// CARRYRC:sub_gp8_x1
      0,	// CARRYRC:sub_gt
      0,	// CARRYRC:sub_lt
      0,	// CARRYRC:sub_pair0
      0,	// CARRYRC:sub_pair1
      0,	// CARRYRC:sub_un
      0,	// CARRYRC:sub_vsx0
      0,	// CARRYRC:sub_vsx1
      0,	// CARRYRC:sub_wacc_hi
      0,	// CARRYRC:sub_wacc_lo
      0,	// CARRYRC:sub_vsx1_then_sub_64
      0,	// CARRYRC:sub_vsx1_then_sub_64_hi_phony
      0,	// CARRYRC:sub_pair1_then_sub_64
      0,	// CARRYRC:sub_pair1_then_sub_64_hi_phony
      0,	// CARRYRC:sub_pair1_then_sub_vsx0
      0,	// CARRYRC:sub_pair1_then_sub_vsx1
      0,	// CARRYRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// CARRYRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// CARRYRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// CARRYRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// CARRYRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// CARRYRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// CARRYRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// CARRYRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// CARRYRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// CARRYRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// CARRYRC:sub_dmr1_then_sub_dmrrow0
      0,	// CARRYRC:sub_dmr1_then_sub_dmrrow1
      0,	// CARRYRC:sub_dmr1_then_sub_dmrrowp0
      0,	// CARRYRC:sub_dmr1_then_sub_dmrrowp1
      0,	// CARRYRC:sub_dmr1_then_sub_wacc_hi
      0,	// CARRYRC:sub_dmr1_then_sub_wacc_lo
      0,	// CARRYRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// CARRYRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// CARRYRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// CARRYRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// CARRYRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// CARRYRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// CARRYRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// CARRYRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// CARRYRC:sub_gp8_x1_then_sub_32
    },
    {	// CTRRC
      0,	// CTRRC:sub_32
      0,	// CTRRC:sub_32_hi_phony
      0,	// CTRRC:sub_64
      0,	// CTRRC:sub_64_hi_phony
      0,	// CTRRC:sub_dmr0
      0,	// CTRRC:sub_dmr1
      0,	// CTRRC:sub_dmrrow0
      0,	// CTRRC:sub_dmrrow1
      0,	// CTRRC:sub_dmrrowp0
      0,	// CTRRC:sub_dmrrowp1
      0,	// CTRRC:sub_eq
      0,	// CTRRC:sub_fp0
      0,	// CTRRC:sub_fp1
      0,	// CTRRC:sub_gp8_x0
      0,	// CTRRC:sub_gp8_x1
      0,	// CTRRC:sub_gt
      0,	// CTRRC:sub_lt
      0,	// CTRRC:sub_pair0
      0,	// CTRRC:sub_pair1
      0,	// CTRRC:sub_un
      0,	// CTRRC:sub_vsx0
      0,	// CTRRC:sub_vsx1
      0,	// CTRRC:sub_wacc_hi
      0,	// CTRRC:sub_wacc_lo
      0,	// CTRRC:sub_vsx1_then_sub_64
      0,	// CTRRC:sub_vsx1_then_sub_64_hi_phony
      0,	// CTRRC:sub_pair1_then_sub_64
      0,	// CTRRC:sub_pair1_then_sub_64_hi_phony
      0,	// CTRRC:sub_pair1_then_sub_vsx0
      0,	// CTRRC:sub_pair1_then_sub_vsx1
      0,	// CTRRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// CTRRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// CTRRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// CTRRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// CTRRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// CTRRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// CTRRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// CTRRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// CTRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// CTRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// CTRRC:sub_dmr1_then_sub_dmrrow0
      0,	// CTRRC:sub_dmr1_then_sub_dmrrow1
      0,	// CTRRC:sub_dmr1_then_sub_dmrrowp0
      0,	// CTRRC:sub_dmr1_then_sub_dmrrowp1
      0,	// CTRRC:sub_dmr1_then_sub_wacc_hi
      0,	// CTRRC:sub_dmr1_then_sub_wacc_lo
      0,	// CTRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// CTRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// CTRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// CTRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// CTRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// CTRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// CTRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// CTRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// CTRRC:sub_gp8_x1_then_sub_32
    },
    {	// LRRC
      0,	// LRRC:sub_32
      0,	// LRRC:sub_32_hi_phony
      0,	// LRRC:sub_64
      0,	// LRRC:sub_64_hi_phony
      0,	// LRRC:sub_dmr0
      0,	// LRRC:sub_dmr1
      0,	// LRRC:sub_dmrrow0
      0,	// LRRC:sub_dmrrow1
      0,	// LRRC:sub_dmrrowp0
      0,	// LRRC:sub_dmrrowp1
      0,	// LRRC:sub_eq
      0,	// LRRC:sub_fp0
      0,	// LRRC:sub_fp1
      0,	// LRRC:sub_gp8_x0
      0,	// LRRC:sub_gp8_x1
      0,	// LRRC:sub_gt
      0,	// LRRC:sub_lt
      0,	// LRRC:sub_pair0
      0,	// LRRC:sub_pair1
      0,	// LRRC:sub_un
      0,	// LRRC:sub_vsx0
      0,	// LRRC:sub_vsx1
      0,	// LRRC:sub_wacc_hi
      0,	// LRRC:sub_wacc_lo
      0,	// LRRC:sub_vsx1_then_sub_64
      0,	// LRRC:sub_vsx1_then_sub_64_hi_phony
      0,	// LRRC:sub_pair1_then_sub_64
      0,	// LRRC:sub_pair1_then_sub_64_hi_phony
      0,	// LRRC:sub_pair1_then_sub_vsx0
      0,	// LRRC:sub_pair1_then_sub_vsx1
      0,	// LRRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// LRRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// LRRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// LRRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// LRRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// LRRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// LRRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// LRRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// LRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// LRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// LRRC:sub_dmr1_then_sub_dmrrow0
      0,	// LRRC:sub_dmr1_then_sub_dmrrow1
      0,	// LRRC:sub_dmr1_then_sub_dmrrowp0
      0,	// LRRC:sub_dmr1_then_sub_dmrrowp1
      0,	// LRRC:sub_dmr1_then_sub_wacc_hi
      0,	// LRRC:sub_dmr1_then_sub_wacc_lo
      0,	// LRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// LRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// LRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// LRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// LRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// LRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// LRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// LRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// LRRC:sub_gp8_x1_then_sub_32
    },
    {	// VRSAVERC
      0,	// VRSAVERC:sub_32
      0,	// VRSAVERC:sub_32_hi_phony
      0,	// VRSAVERC:sub_64
      0,	// VRSAVERC:sub_64_hi_phony
      0,	// VRSAVERC:sub_dmr0
      0,	// VRSAVERC:sub_dmr1
      0,	// VRSAVERC:sub_dmrrow0
      0,	// VRSAVERC:sub_dmrrow1
      0,	// VRSAVERC:sub_dmrrowp0
      0,	// VRSAVERC:sub_dmrrowp1
      0,	// VRSAVERC:sub_eq
      0,	// VRSAVERC:sub_fp0
      0,	// VRSAVERC:sub_fp1
      0,	// VRSAVERC:sub_gp8_x0
      0,	// VRSAVERC:sub_gp8_x1
      0,	// VRSAVERC:sub_gt
      0,	// VRSAVERC:sub_lt
      0,	// VRSAVERC:sub_pair0
      0,	// VRSAVERC:sub_pair1
      0,	// VRSAVERC:sub_un
      0,	// VRSAVERC:sub_vsx0
      0,	// VRSAVERC:sub_vsx1
      0,	// VRSAVERC:sub_wacc_hi
      0,	// VRSAVERC:sub_wacc_lo
      0,	// VRSAVERC:sub_vsx1_then_sub_64
      0,	// VRSAVERC:sub_vsx1_then_sub_64_hi_phony
      0,	// VRSAVERC:sub_pair1_then_sub_64
      0,	// VRSAVERC:sub_pair1_then_sub_64_hi_phony
      0,	// VRSAVERC:sub_pair1_then_sub_vsx0
      0,	// VRSAVERC:sub_pair1_then_sub_vsx1
      0,	// VRSAVERC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VRSAVERC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VRSAVERC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VRSAVERC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VRSAVERC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VRSAVERC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VRSAVERC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VRSAVERC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VRSAVERC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VRSAVERC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VRSAVERC:sub_dmr1_then_sub_dmrrow0
      0,	// VRSAVERC:sub_dmr1_then_sub_dmrrow1
      0,	// VRSAVERC:sub_dmr1_then_sub_dmrrowp0
      0,	// VRSAVERC:sub_dmr1_then_sub_dmrrowp1
      0,	// VRSAVERC:sub_dmr1_then_sub_wacc_hi
      0,	// VRSAVERC:sub_dmr1_then_sub_wacc_lo
      0,	// VRSAVERC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VRSAVERC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VRSAVERC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VRSAVERC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VRSAVERC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VRSAVERC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VRSAVERC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VRSAVERC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VRSAVERC:sub_gp8_x1_then_sub_32
    },
    {	// SPILLTOVSRRC
      2,	// SPILLTOVSRRC:sub_32 -> GPRC
      0,	// SPILLTOVSRRC:sub_32_hi_phony
      0,	// SPILLTOVSRRC:sub_64
      0,	// SPILLTOVSRRC:sub_64_hi_phony
      0,	// SPILLTOVSRRC:sub_dmr0
      0,	// SPILLTOVSRRC:sub_dmr1
      0,	// SPILLTOVSRRC:sub_dmrrow0
      0,	// SPILLTOVSRRC:sub_dmrrow1
      0,	// SPILLTOVSRRC:sub_dmrrowp0
      0,	// SPILLTOVSRRC:sub_dmrrowp1
      0,	// SPILLTOVSRRC:sub_eq
      0,	// SPILLTOVSRRC:sub_fp0
      0,	// SPILLTOVSRRC:sub_fp1
      0,	// SPILLTOVSRRC:sub_gp8_x0
      0,	// SPILLTOVSRRC:sub_gp8_x1
      0,	// SPILLTOVSRRC:sub_gt
      0,	// SPILLTOVSRRC:sub_lt
      0,	// SPILLTOVSRRC:sub_pair0
      0,	// SPILLTOVSRRC:sub_pair1
      0,	// SPILLTOVSRRC:sub_un
      0,	// SPILLTOVSRRC:sub_vsx0
      0,	// SPILLTOVSRRC:sub_vsx1
      0,	// SPILLTOVSRRC:sub_wacc_hi
      0,	// SPILLTOVSRRC:sub_wacc_lo
      0,	// SPILLTOVSRRC:sub_vsx1_then_sub_64
      0,	// SPILLTOVSRRC:sub_vsx1_then_sub_64_hi_phony
      0,	// SPILLTOVSRRC:sub_pair1_then_sub_64
      0,	// SPILLTOVSRRC:sub_pair1_then_sub_64_hi_phony
      0,	// SPILLTOVSRRC:sub_pair1_then_sub_vsx0
      0,	// SPILLTOVSRRC:sub_pair1_then_sub_vsx1
      0,	// SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp0
      0,	// SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1
      0,	// SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi
      0,	// SPILLTOVSRRC:sub_dmr1_then_sub_wacc_lo
      0,	// SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC:sub_gp8_x1_then_sub_32
    },
    {	// VSFRC
      0,	// VSFRC:sub_32
      0,	// VSFRC:sub_32_hi_phony
      0,	// VSFRC:sub_64
      0,	// VSFRC:sub_64_hi_phony
      0,	// VSFRC:sub_dmr0
      0,	// VSFRC:sub_dmr1
      0,	// VSFRC:sub_dmrrow0
      0,	// VSFRC:sub_dmrrow1
      0,	// VSFRC:sub_dmrrowp0
      0,	// VSFRC:sub_dmrrowp1
      0,	// VSFRC:sub_eq
      0,	// VSFRC:sub_fp0
      0,	// VSFRC:sub_fp1
      0,	// VSFRC:sub_gp8_x0
      0,	// VSFRC:sub_gp8_x1
      0,	// VSFRC:sub_gt
      0,	// VSFRC:sub_lt
      0,	// VSFRC:sub_pair0
      0,	// VSFRC:sub_pair1
      0,	// VSFRC:sub_un
      0,	// VSFRC:sub_vsx0
      0,	// VSFRC:sub_vsx1
      0,	// VSFRC:sub_wacc_hi
      0,	// VSFRC:sub_wacc_lo
      0,	// VSFRC:sub_vsx1_then_sub_64
      0,	// VSFRC:sub_vsx1_then_sub_64_hi_phony
      0,	// VSFRC:sub_pair1_then_sub_64
      0,	// VSFRC:sub_pair1_then_sub_64_hi_phony
      0,	// VSFRC:sub_pair1_then_sub_vsx0
      0,	// VSFRC:sub_pair1_then_sub_vsx1
      0,	// VSFRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VSFRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VSFRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSFRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSFRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VSFRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VSFRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSFRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSFRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSFRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSFRC:sub_dmr1_then_sub_dmrrow0
      0,	// VSFRC:sub_dmr1_then_sub_dmrrow1
      0,	// VSFRC:sub_dmr1_then_sub_dmrrowp0
      0,	// VSFRC:sub_dmr1_then_sub_dmrrowp1
      0,	// VSFRC:sub_dmr1_then_sub_wacc_hi
      0,	// VSFRC:sub_dmr1_then_sub_wacc_lo
      0,	// VSFRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSFRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VSFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VSFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSFRC:sub_gp8_x1_then_sub_32
    },
    {	// G8RC
      2,	// G8RC:sub_32 -> GPRC
      0,	// G8RC:sub_32_hi_phony
      0,	// G8RC:sub_64
      0,	// G8RC:sub_64_hi_phony
      0,	// G8RC:sub_dmr0
      0,	// G8RC:sub_dmr1
      0,	// G8RC:sub_dmrrow0
      0,	// G8RC:sub_dmrrow1
      0,	// G8RC:sub_dmrrowp0
      0,	// G8RC:sub_dmrrowp1
      0,	// G8RC:sub_eq
      0,	// G8RC:sub_fp0
      0,	// G8RC:sub_fp1
      0,	// G8RC:sub_gp8_x0
      0,	// G8RC:sub_gp8_x1
      0,	// G8RC:sub_gt
      0,	// G8RC:sub_lt
      0,	// G8RC:sub_pair0
      0,	// G8RC:sub_pair1
      0,	// G8RC:sub_un
      0,	// G8RC:sub_vsx0
      0,	// G8RC:sub_vsx1
      0,	// G8RC:sub_wacc_hi
      0,	// G8RC:sub_wacc_lo
      0,	// G8RC:sub_vsx1_then_sub_64
      0,	// G8RC:sub_vsx1_then_sub_64_hi_phony
      0,	// G8RC:sub_pair1_then_sub_64
      0,	// G8RC:sub_pair1_then_sub_64_hi_phony
      0,	// G8RC:sub_pair1_then_sub_vsx0
      0,	// G8RC:sub_pair1_then_sub_vsx1
      0,	// G8RC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// G8RC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// G8RC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8RC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8RC:sub_wacc_hi_then_sub_dmrrow0
      0,	// G8RC:sub_wacc_hi_then_sub_dmrrow1
      0,	// G8RC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// G8RC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// G8RC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8RC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8RC:sub_dmr1_then_sub_dmrrow0
      0,	// G8RC:sub_dmr1_then_sub_dmrrow1
      0,	// G8RC:sub_dmr1_then_sub_dmrrowp0
      0,	// G8RC:sub_dmr1_then_sub_dmrrowp1
      0,	// G8RC:sub_dmr1_then_sub_wacc_hi
      0,	// G8RC:sub_dmr1_then_sub_wacc_lo
      0,	// G8RC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8RC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// G8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// G8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// G8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// G8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8RC:sub_gp8_x1_then_sub_32
    },
    {	// G8RC_NOX0
      3,	// G8RC_NOX0:sub_32 -> GPRC_NOR0
      0,	// G8RC_NOX0:sub_32_hi_phony
      0,	// G8RC_NOX0:sub_64
      0,	// G8RC_NOX0:sub_64_hi_phony
      0,	// G8RC_NOX0:sub_dmr0
      0,	// G8RC_NOX0:sub_dmr1
      0,	// G8RC_NOX0:sub_dmrrow0
      0,	// G8RC_NOX0:sub_dmrrow1
      0,	// G8RC_NOX0:sub_dmrrowp0
      0,	// G8RC_NOX0:sub_dmrrowp1
      0,	// G8RC_NOX0:sub_eq
      0,	// G8RC_NOX0:sub_fp0
      0,	// G8RC_NOX0:sub_fp1
      0,	// G8RC_NOX0:sub_gp8_x0
      0,	// G8RC_NOX0:sub_gp8_x1
      0,	// G8RC_NOX0:sub_gt
      0,	// G8RC_NOX0:sub_lt
      0,	// G8RC_NOX0:sub_pair0
      0,	// G8RC_NOX0:sub_pair1
      0,	// G8RC_NOX0:sub_un
      0,	// G8RC_NOX0:sub_vsx0
      0,	// G8RC_NOX0:sub_vsx1
      0,	// G8RC_NOX0:sub_wacc_hi
      0,	// G8RC_NOX0:sub_wacc_lo
      0,	// G8RC_NOX0:sub_vsx1_then_sub_64
      0,	// G8RC_NOX0:sub_vsx1_then_sub_64_hi_phony
      0,	// G8RC_NOX0:sub_pair1_then_sub_64
      0,	// G8RC_NOX0:sub_pair1_then_sub_64_hi_phony
      0,	// G8RC_NOX0:sub_pair1_then_sub_vsx0
      0,	// G8RC_NOX0:sub_pair1_then_sub_vsx1
      0,	// G8RC_NOX0:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// G8RC_NOX0:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// G8RC_NOX0:sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8RC_NOX0:sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8RC_NOX0:sub_wacc_hi_then_sub_dmrrow0
      0,	// G8RC_NOX0:sub_wacc_hi_then_sub_dmrrow1
      0,	// G8RC_NOX0:sub_wacc_hi_then_sub_dmrrowp0
      0,	// G8RC_NOX0:sub_wacc_hi_then_sub_dmrrowp1
      0,	// G8RC_NOX0:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8RC_NOX0:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8RC_NOX0:sub_dmr1_then_sub_dmrrow0
      0,	// G8RC_NOX0:sub_dmr1_then_sub_dmrrow1
      0,	// G8RC_NOX0:sub_dmr1_then_sub_dmrrowp0
      0,	// G8RC_NOX0:sub_dmr1_then_sub_dmrrowp1
      0,	// G8RC_NOX0:sub_dmr1_then_sub_wacc_hi
      0,	// G8RC_NOX0:sub_dmr1_then_sub_wacc_lo
      0,	// G8RC_NOX0:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8RC_NOX0:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8RC_NOX0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// G8RC_NOX0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// G8RC_NOX0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// G8RC_NOX0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// G8RC_NOX0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8RC_NOX0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8RC_NOX0:sub_gp8_x1_then_sub_32
    },
    {	// SPILLTOVSRRC_and_VSFRC
      0,	// SPILLTOVSRRC_and_VSFRC:sub_32
      0,	// SPILLTOVSRRC_and_VSFRC:sub_32_hi_phony
      0,	// SPILLTOVSRRC_and_VSFRC:sub_64
      0,	// SPILLTOVSRRC_and_VSFRC:sub_64_hi_phony
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmrrowp0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmrrowp1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_eq
      0,	// SPILLTOVSRRC_and_VSFRC:sub_fp0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_fp1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_gp8_x0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_gp8_x1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_gt
      0,	// SPILLTOVSRRC_and_VSFRC:sub_lt
      0,	// SPILLTOVSRRC_and_VSFRC:sub_pair0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_pair1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_un
      0,	// SPILLTOVSRRC_and_VSFRC:sub_vsx0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_vsx1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_wacc_hi
      0,	// SPILLTOVSRRC_and_VSFRC:sub_wacc_lo
      0,	// SPILLTOVSRRC_and_VSFRC:sub_vsx1_then_sub_64
      0,	// SPILLTOVSRRC_and_VSFRC:sub_vsx1_then_sub_64_hi_phony
      0,	// SPILLTOVSRRC_and_VSFRC:sub_pair1_then_sub_64
      0,	// SPILLTOVSRRC_and_VSFRC:sub_pair1_then_sub_64_hi_phony
      0,	// SPILLTOVSRRC_and_VSFRC:sub_pair1_then_sub_vsx0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_pair1_then_sub_vsx1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// SPILLTOVSRRC_and_VSFRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr1_then_sub_dmrrowp0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr1_then_sub_dmrrowp1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr1_then_sub_wacc_hi
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr1_then_sub_wacc_lo
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VSFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VSFRC:sub_gp8_x1_then_sub_32
    },
    {	// G8RC_and_G8RC_NOX0
      4,	// G8RC_and_G8RC_NOX0:sub_32 -> GPRC_and_GPRC_NOR0
      0,	// G8RC_and_G8RC_NOX0:sub_32_hi_phony
      0,	// G8RC_and_G8RC_NOX0:sub_64
      0,	// G8RC_and_G8RC_NOX0:sub_64_hi_phony
      0,	// G8RC_and_G8RC_NOX0:sub_dmr0
      0,	// G8RC_and_G8RC_NOX0:sub_dmr1
      0,	// G8RC_and_G8RC_NOX0:sub_dmrrow0
      0,	// G8RC_and_G8RC_NOX0:sub_dmrrow1
      0,	// G8RC_and_G8RC_NOX0:sub_dmrrowp0
      0,	// G8RC_and_G8RC_NOX0:sub_dmrrowp1
      0,	// G8RC_and_G8RC_NOX0:sub_eq
      0,	// G8RC_and_G8RC_NOX0:sub_fp0
      0,	// G8RC_and_G8RC_NOX0:sub_fp1
      0,	// G8RC_and_G8RC_NOX0:sub_gp8_x0
      0,	// G8RC_and_G8RC_NOX0:sub_gp8_x1
      0,	// G8RC_and_G8RC_NOX0:sub_gt
      0,	// G8RC_and_G8RC_NOX0:sub_lt
      0,	// G8RC_and_G8RC_NOX0:sub_pair0
      0,	// G8RC_and_G8RC_NOX0:sub_pair1
      0,	// G8RC_and_G8RC_NOX0:sub_un
      0,	// G8RC_and_G8RC_NOX0:sub_vsx0
      0,	// G8RC_and_G8RC_NOX0:sub_vsx1
      0,	// G8RC_and_G8RC_NOX0:sub_wacc_hi
      0,	// G8RC_and_G8RC_NOX0:sub_wacc_lo
      0,	// G8RC_and_G8RC_NOX0:sub_vsx1_then_sub_64
      0,	// G8RC_and_G8RC_NOX0:sub_vsx1_then_sub_64_hi_phony
      0,	// G8RC_and_G8RC_NOX0:sub_pair1_then_sub_64
      0,	// G8RC_and_G8RC_NOX0:sub_pair1_then_sub_64_hi_phony
      0,	// G8RC_and_G8RC_NOX0:sub_pair1_then_sub_vsx0
      0,	// G8RC_and_G8RC_NOX0:sub_pair1_then_sub_vsx1
      0,	// G8RC_and_G8RC_NOX0:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// G8RC_and_G8RC_NOX0:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// G8RC_and_G8RC_NOX0:sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8RC_and_G8RC_NOX0:sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8RC_and_G8RC_NOX0:sub_wacc_hi_then_sub_dmrrow0
      0,	// G8RC_and_G8RC_NOX0:sub_wacc_hi_then_sub_dmrrow1
      0,	// G8RC_and_G8RC_NOX0:sub_wacc_hi_then_sub_dmrrowp0
      0,	// G8RC_and_G8RC_NOX0:sub_wacc_hi_then_sub_dmrrowp1
      0,	// G8RC_and_G8RC_NOX0:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8RC_and_G8RC_NOX0:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8RC_and_G8RC_NOX0:sub_dmr1_then_sub_dmrrow0
      0,	// G8RC_and_G8RC_NOX0:sub_dmr1_then_sub_dmrrow1
      0,	// G8RC_and_G8RC_NOX0:sub_dmr1_then_sub_dmrrowp0
      0,	// G8RC_and_G8RC_NOX0:sub_dmr1_then_sub_dmrrowp1
      0,	// G8RC_and_G8RC_NOX0:sub_dmr1_then_sub_wacc_hi
      0,	// G8RC_and_G8RC_NOX0:sub_dmr1_then_sub_wacc_lo
      0,	// G8RC_and_G8RC_NOX0:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8RC_and_G8RC_NOX0:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8RC_and_G8RC_NOX0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// G8RC_and_G8RC_NOX0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// G8RC_and_G8RC_NOX0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// G8RC_and_G8RC_NOX0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// G8RC_and_G8RC_NOX0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8RC_and_G8RC_NOX0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8RC_and_G8RC_NOX0:sub_gp8_x1_then_sub_32
    },
    {	// F8RC
      0,	// F8RC:sub_32
      0,	// F8RC:sub_32_hi_phony
      0,	// F8RC:sub_64
      0,	// F8RC:sub_64_hi_phony
      0,	// F8RC:sub_dmr0
      0,	// F8RC:sub_dmr1
      0,	// F8RC:sub_dmrrow0
      0,	// F8RC:sub_dmrrow1
      0,	// F8RC:sub_dmrrowp0
      0,	// F8RC:sub_dmrrowp1
      0,	// F8RC:sub_eq
      0,	// F8RC:sub_fp0
      0,	// F8RC:sub_fp1
      0,	// F8RC:sub_gp8_x0
      0,	// F8RC:sub_gp8_x1
      0,	// F8RC:sub_gt
      0,	// F8RC:sub_lt
      0,	// F8RC:sub_pair0
      0,	// F8RC:sub_pair1
      0,	// F8RC:sub_un
      0,	// F8RC:sub_vsx0
      0,	// F8RC:sub_vsx1
      0,	// F8RC:sub_wacc_hi
      0,	// F8RC:sub_wacc_lo
      0,	// F8RC:sub_vsx1_then_sub_64
      0,	// F8RC:sub_vsx1_then_sub_64_hi_phony
      0,	// F8RC:sub_pair1_then_sub_64
      0,	// F8RC:sub_pair1_then_sub_64_hi_phony
      0,	// F8RC:sub_pair1_then_sub_vsx0
      0,	// F8RC:sub_pair1_then_sub_vsx1
      0,	// F8RC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// F8RC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// F8RC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// F8RC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// F8RC:sub_wacc_hi_then_sub_dmrrow0
      0,	// F8RC:sub_wacc_hi_then_sub_dmrrow1
      0,	// F8RC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// F8RC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// F8RC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// F8RC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// F8RC:sub_dmr1_then_sub_dmrrow0
      0,	// F8RC:sub_dmr1_then_sub_dmrrow1
      0,	// F8RC:sub_dmr1_then_sub_dmrrowp0
      0,	// F8RC:sub_dmr1_then_sub_dmrrowp1
      0,	// F8RC:sub_dmr1_then_sub_wacc_hi
      0,	// F8RC:sub_dmr1_then_sub_wacc_lo
      0,	// F8RC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// F8RC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// F8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// F8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// F8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// F8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// F8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// F8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// F8RC:sub_gp8_x1_then_sub_32
    },
    {	// FHRC
      0,	// FHRC:sub_32
      0,	// FHRC:sub_32_hi_phony
      0,	// FHRC:sub_64
      0,	// FHRC:sub_64_hi_phony
      0,	// FHRC:sub_dmr0
      0,	// FHRC:sub_dmr1
      0,	// FHRC:sub_dmrrow0
      0,	// FHRC:sub_dmrrow1
      0,	// FHRC:sub_dmrrowp0
      0,	// FHRC:sub_dmrrowp1
      0,	// FHRC:sub_eq
      0,	// FHRC:sub_fp0
      0,	// FHRC:sub_fp1
      0,	// FHRC:sub_gp8_x0
      0,	// FHRC:sub_gp8_x1
      0,	// FHRC:sub_gt
      0,	// FHRC:sub_lt
      0,	// FHRC:sub_pair0
      0,	// FHRC:sub_pair1
      0,	// FHRC:sub_un
      0,	// FHRC:sub_vsx0
      0,	// FHRC:sub_vsx1
      0,	// FHRC:sub_wacc_hi
      0,	// FHRC:sub_wacc_lo
      0,	// FHRC:sub_vsx1_then_sub_64
      0,	// FHRC:sub_vsx1_then_sub_64_hi_phony
      0,	// FHRC:sub_pair1_then_sub_64
      0,	// FHRC:sub_pair1_then_sub_64_hi_phony
      0,	// FHRC:sub_pair1_then_sub_vsx0
      0,	// FHRC:sub_pair1_then_sub_vsx1
      0,	// FHRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// FHRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// FHRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// FHRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// FHRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// FHRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// FHRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// FHRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// FHRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// FHRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// FHRC:sub_dmr1_then_sub_dmrrow0
      0,	// FHRC:sub_dmr1_then_sub_dmrrow1
      0,	// FHRC:sub_dmr1_then_sub_dmrrowp0
      0,	// FHRC:sub_dmr1_then_sub_dmrrowp1
      0,	// FHRC:sub_dmr1_then_sub_wacc_hi
      0,	// FHRC:sub_dmr1_then_sub_wacc_lo
      0,	// FHRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// FHRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// FHRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// FHRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// FHRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// FHRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// FHRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// FHRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// FHRC:sub_gp8_x1_then_sub_32
    },
    {	// SPERC
      2,	// SPERC:sub_32 -> GPRC
      0,	// SPERC:sub_32_hi_phony
      0,	// SPERC:sub_64
      0,	// SPERC:sub_64_hi_phony
      0,	// SPERC:sub_dmr0
      0,	// SPERC:sub_dmr1
      0,	// SPERC:sub_dmrrow0
      0,	// SPERC:sub_dmrrow1
      0,	// SPERC:sub_dmrrowp0
      0,	// SPERC:sub_dmrrowp1
      0,	// SPERC:sub_eq
      0,	// SPERC:sub_fp0
      0,	// SPERC:sub_fp1
      0,	// SPERC:sub_gp8_x0
      0,	// SPERC:sub_gp8_x1
      0,	// SPERC:sub_gt
      0,	// SPERC:sub_lt
      0,	// SPERC:sub_pair0
      0,	// SPERC:sub_pair1
      0,	// SPERC:sub_un
      0,	// SPERC:sub_vsx0
      0,	// SPERC:sub_vsx1
      0,	// SPERC:sub_wacc_hi
      0,	// SPERC:sub_wacc_lo
      0,	// SPERC:sub_vsx1_then_sub_64
      0,	// SPERC:sub_vsx1_then_sub_64_hi_phony
      0,	// SPERC:sub_pair1_then_sub_64
      0,	// SPERC:sub_pair1_then_sub_64_hi_phony
      0,	// SPERC:sub_pair1_then_sub_vsx0
      0,	// SPERC:sub_pair1_then_sub_vsx1
      0,	// SPERC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// SPERC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// SPERC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPERC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPERC:sub_wacc_hi_then_sub_dmrrow0
      0,	// SPERC:sub_wacc_hi_then_sub_dmrrow1
      0,	// SPERC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// SPERC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// SPERC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPERC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPERC:sub_dmr1_then_sub_dmrrow0
      0,	// SPERC:sub_dmr1_then_sub_dmrrow1
      0,	// SPERC:sub_dmr1_then_sub_dmrrowp0
      0,	// SPERC:sub_dmr1_then_sub_dmrrowp1
      0,	// SPERC:sub_dmr1_then_sub_wacc_hi
      0,	// SPERC:sub_dmr1_then_sub_wacc_lo
      0,	// SPERC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPERC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPERC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// SPERC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// SPERC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// SPERC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// SPERC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPERC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPERC:sub_gp8_x1_then_sub_32
    },
    {	// VFHRC
      0,	// VFHRC:sub_32
      0,	// VFHRC:sub_32_hi_phony
      0,	// VFHRC:sub_64
      0,	// VFHRC:sub_64_hi_phony
      0,	// VFHRC:sub_dmr0
      0,	// VFHRC:sub_dmr1
      0,	// VFHRC:sub_dmrrow0
      0,	// VFHRC:sub_dmrrow1
      0,	// VFHRC:sub_dmrrowp0
      0,	// VFHRC:sub_dmrrowp1
      0,	// VFHRC:sub_eq
      0,	// VFHRC:sub_fp0
      0,	// VFHRC:sub_fp1
      0,	// VFHRC:sub_gp8_x0
      0,	// VFHRC:sub_gp8_x1
      0,	// VFHRC:sub_gt
      0,	// VFHRC:sub_lt
      0,	// VFHRC:sub_pair0
      0,	// VFHRC:sub_pair1
      0,	// VFHRC:sub_un
      0,	// VFHRC:sub_vsx0
      0,	// VFHRC:sub_vsx1
      0,	// VFHRC:sub_wacc_hi
      0,	// VFHRC:sub_wacc_lo
      0,	// VFHRC:sub_vsx1_then_sub_64
      0,	// VFHRC:sub_vsx1_then_sub_64_hi_phony
      0,	// VFHRC:sub_pair1_then_sub_64
      0,	// VFHRC:sub_pair1_then_sub_64_hi_phony
      0,	// VFHRC:sub_pair1_then_sub_vsx0
      0,	// VFHRC:sub_pair1_then_sub_vsx1
      0,	// VFHRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VFHRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VFHRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VFHRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VFHRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VFHRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VFHRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VFHRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VFHRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VFHRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VFHRC:sub_dmr1_then_sub_dmrrow0
      0,	// VFHRC:sub_dmr1_then_sub_dmrrow1
      0,	// VFHRC:sub_dmr1_then_sub_dmrrowp0
      0,	// VFHRC:sub_dmr1_then_sub_dmrrowp1
      0,	// VFHRC:sub_dmr1_then_sub_wacc_hi
      0,	// VFHRC:sub_dmr1_then_sub_wacc_lo
      0,	// VFHRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VFHRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VFHRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VFHRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VFHRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VFHRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VFHRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VFHRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VFHRC:sub_gp8_x1_then_sub_32
    },
    {	// VFRC
      0,	// VFRC:sub_32
      0,	// VFRC:sub_32_hi_phony
      0,	// VFRC:sub_64
      0,	// VFRC:sub_64_hi_phony
      0,	// VFRC:sub_dmr0
      0,	// VFRC:sub_dmr1
      0,	// VFRC:sub_dmrrow0
      0,	// VFRC:sub_dmrrow1
      0,	// VFRC:sub_dmrrowp0
      0,	// VFRC:sub_dmrrowp1
      0,	// VFRC:sub_eq
      0,	// VFRC:sub_fp0
      0,	// VFRC:sub_fp1
      0,	// VFRC:sub_gp8_x0
      0,	// VFRC:sub_gp8_x1
      0,	// VFRC:sub_gt
      0,	// VFRC:sub_lt
      0,	// VFRC:sub_pair0
      0,	// VFRC:sub_pair1
      0,	// VFRC:sub_un
      0,	// VFRC:sub_vsx0
      0,	// VFRC:sub_vsx1
      0,	// VFRC:sub_wacc_hi
      0,	// VFRC:sub_wacc_lo
      0,	// VFRC:sub_vsx1_then_sub_64
      0,	// VFRC:sub_vsx1_then_sub_64_hi_phony
      0,	// VFRC:sub_pair1_then_sub_64
      0,	// VFRC:sub_pair1_then_sub_64_hi_phony
      0,	// VFRC:sub_pair1_then_sub_vsx0
      0,	// VFRC:sub_pair1_then_sub_vsx1
      0,	// VFRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VFRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VFRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VFRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VFRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VFRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VFRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VFRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VFRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VFRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VFRC:sub_dmr1_then_sub_dmrrow0
      0,	// VFRC:sub_dmr1_then_sub_dmrrow1
      0,	// VFRC:sub_dmr1_then_sub_dmrrowp0
      0,	// VFRC:sub_dmr1_then_sub_dmrrowp1
      0,	// VFRC:sub_dmr1_then_sub_wacc_hi
      0,	// VFRC:sub_dmr1_then_sub_wacc_lo
      0,	// VFRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VFRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VFRC:sub_gp8_x1_then_sub_32
    },
    {	// SPERC_with_sub_32_in_GPRC_NOR0
      4,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_32 -> GPRC_and_GPRC_NOR0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_32_hi_phony
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_64
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_64_hi_phony
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmrrow0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmrrow1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmrrowp0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmrrowp1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_eq
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_fp0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_fp1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_gp8_x0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_gp8_x1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_gt
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_lt
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_pair0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_pair1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_un
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_vsx0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_vsx1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_wacc_hi
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_wacc_lo
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_vsx1_then_sub_64
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_vsx1_then_sub_64_hi_phony
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_pair1_then_sub_64
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_pair1_then_sub_64_hi_phony
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_pair1_then_sub_vsx0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_pair1_then_sub_vsx1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrow0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrow1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_dmrrow0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_dmrrow1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_dmrrowp0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_dmrrowp1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_lo
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPERC_with_sub_32_in_GPRC_NOR0:sub_gp8_x1_then_sub_32
    },
    {	// SPILLTOVSRRC_and_VFRC
      0,	// SPILLTOVSRRC_and_VFRC:sub_32
      0,	// SPILLTOVSRRC_and_VFRC:sub_32_hi_phony
      0,	// SPILLTOVSRRC_and_VFRC:sub_64
      0,	// SPILLTOVSRRC_and_VFRC:sub_64_hi_phony
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr0
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr1
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmrrowp0
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmrrowp1
      0,	// SPILLTOVSRRC_and_VFRC:sub_eq
      0,	// SPILLTOVSRRC_and_VFRC:sub_fp0
      0,	// SPILLTOVSRRC_and_VFRC:sub_fp1
      0,	// SPILLTOVSRRC_and_VFRC:sub_gp8_x0
      0,	// SPILLTOVSRRC_and_VFRC:sub_gp8_x1
      0,	// SPILLTOVSRRC_and_VFRC:sub_gt
      0,	// SPILLTOVSRRC_and_VFRC:sub_lt
      0,	// SPILLTOVSRRC_and_VFRC:sub_pair0
      0,	// SPILLTOVSRRC_and_VFRC:sub_pair1
      0,	// SPILLTOVSRRC_and_VFRC:sub_un
      0,	// SPILLTOVSRRC_and_VFRC:sub_vsx0
      0,	// SPILLTOVSRRC_and_VFRC:sub_vsx1
      0,	// SPILLTOVSRRC_and_VFRC:sub_wacc_hi
      0,	// SPILLTOVSRRC_and_VFRC:sub_wacc_lo
      0,	// SPILLTOVSRRC_and_VFRC:sub_vsx1_then_sub_64
      0,	// SPILLTOVSRRC_and_VFRC:sub_vsx1_then_sub_64_hi_phony
      0,	// SPILLTOVSRRC_and_VFRC:sub_pair1_then_sub_64
      0,	// SPILLTOVSRRC_and_VFRC:sub_pair1_then_sub_64_hi_phony
      0,	// SPILLTOVSRRC_and_VFRC:sub_pair1_then_sub_vsx0
      0,	// SPILLTOVSRRC_and_VFRC:sub_pair1_then_sub_vsx1
      0,	// SPILLTOVSRRC_and_VFRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// SPILLTOVSRRC_and_VFRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VFRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VFRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VFRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// SPILLTOVSRRC_and_VFRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// SPILLTOVSRRC_and_VFRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VFRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_dmrrowp0
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_dmrrowp1
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_hi
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_lo
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_VFRC:sub_gp8_x1_then_sub_32
    },
    {	// SPILLTOVSRRC_and_F4RC
      0,	// SPILLTOVSRRC_and_F4RC:sub_32
      0,	// SPILLTOVSRRC_and_F4RC:sub_32_hi_phony
      0,	// SPILLTOVSRRC_and_F4RC:sub_64
      0,	// SPILLTOVSRRC_and_F4RC:sub_64_hi_phony
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr0
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr1
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmrrow0
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmrrow1
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmrrowp0
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmrrowp1
      0,	// SPILLTOVSRRC_and_F4RC:sub_eq
      0,	// SPILLTOVSRRC_and_F4RC:sub_fp0
      0,	// SPILLTOVSRRC_and_F4RC:sub_fp1
      0,	// SPILLTOVSRRC_and_F4RC:sub_gp8_x0
      0,	// SPILLTOVSRRC_and_F4RC:sub_gp8_x1
      0,	// SPILLTOVSRRC_and_F4RC:sub_gt
      0,	// SPILLTOVSRRC_and_F4RC:sub_lt
      0,	// SPILLTOVSRRC_and_F4RC:sub_pair0
      0,	// SPILLTOVSRRC_and_F4RC:sub_pair1
      0,	// SPILLTOVSRRC_and_F4RC:sub_un
      0,	// SPILLTOVSRRC_and_F4RC:sub_vsx0
      0,	// SPILLTOVSRRC_and_F4RC:sub_vsx1
      0,	// SPILLTOVSRRC_and_F4RC:sub_wacc_hi
      0,	// SPILLTOVSRRC_and_F4RC:sub_wacc_lo
      0,	// SPILLTOVSRRC_and_F4RC:sub_vsx1_then_sub_64
      0,	// SPILLTOVSRRC_and_F4RC:sub_vsx1_then_sub_64_hi_phony
      0,	// SPILLTOVSRRC_and_F4RC:sub_pair1_then_sub_64
      0,	// SPILLTOVSRRC_and_F4RC:sub_pair1_then_sub_64_hi_phony
      0,	// SPILLTOVSRRC_and_F4RC:sub_pair1_then_sub_vsx0
      0,	// SPILLTOVSRRC_and_F4RC:sub_pair1_then_sub_vsx1
      0,	// SPILLTOVSRRC_and_F4RC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// SPILLTOVSRRC_and_F4RC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_F4RC:sub_wacc_hi_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_F4RC:sub_wacc_hi_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_F4RC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// SPILLTOVSRRC_and_F4RC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// SPILLTOVSRRC_and_F4RC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_F4RC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_dmrrowp0
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_dmrrowp1
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_hi
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_lo
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// SPILLTOVSRRC_and_F4RC:sub_gp8_x1_then_sub_32
    },
    {	// CTRRC8
      0,	// CTRRC8:sub_32
      0,	// CTRRC8:sub_32_hi_phony
      0,	// CTRRC8:sub_64
      0,	// CTRRC8:sub_64_hi_phony
      0,	// CTRRC8:sub_dmr0
      0,	// CTRRC8:sub_dmr1
      0,	// CTRRC8:sub_dmrrow0
      0,	// CTRRC8:sub_dmrrow1
      0,	// CTRRC8:sub_dmrrowp0
      0,	// CTRRC8:sub_dmrrowp1
      0,	// CTRRC8:sub_eq
      0,	// CTRRC8:sub_fp0
      0,	// CTRRC8:sub_fp1
      0,	// CTRRC8:sub_gp8_x0
      0,	// CTRRC8:sub_gp8_x1
      0,	// CTRRC8:sub_gt
      0,	// CTRRC8:sub_lt
      0,	// CTRRC8:sub_pair0
      0,	// CTRRC8:sub_pair1
      0,	// CTRRC8:sub_un
      0,	// CTRRC8:sub_vsx0
      0,	// CTRRC8:sub_vsx1
      0,	// CTRRC8:sub_wacc_hi
      0,	// CTRRC8:sub_wacc_lo
      0,	// CTRRC8:sub_vsx1_then_sub_64
      0,	// CTRRC8:sub_vsx1_then_sub_64_hi_phony
      0,	// CTRRC8:sub_pair1_then_sub_64
      0,	// CTRRC8:sub_pair1_then_sub_64_hi_phony
      0,	// CTRRC8:sub_pair1_then_sub_vsx0
      0,	// CTRRC8:sub_pair1_then_sub_vsx1
      0,	// CTRRC8:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// CTRRC8:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// CTRRC8:sub_dmrrowp1_then_sub_dmrrow0
      0,	// CTRRC8:sub_dmrrowp1_then_sub_dmrrow1
      0,	// CTRRC8:sub_wacc_hi_then_sub_dmrrow0
      0,	// CTRRC8:sub_wacc_hi_then_sub_dmrrow1
      0,	// CTRRC8:sub_wacc_hi_then_sub_dmrrowp0
      0,	// CTRRC8:sub_wacc_hi_then_sub_dmrrowp1
      0,	// CTRRC8:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// CTRRC8:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// CTRRC8:sub_dmr1_then_sub_dmrrow0
      0,	// CTRRC8:sub_dmr1_then_sub_dmrrow1
      0,	// CTRRC8:sub_dmr1_then_sub_dmrrowp0
      0,	// CTRRC8:sub_dmr1_then_sub_dmrrowp1
      0,	// CTRRC8:sub_dmr1_then_sub_wacc_hi
      0,	// CTRRC8:sub_dmr1_then_sub_wacc_lo
      0,	// CTRRC8:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// CTRRC8:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// CTRRC8:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// CTRRC8:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// CTRRC8:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// CTRRC8:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// CTRRC8:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// CTRRC8:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// CTRRC8:sub_gp8_x1_then_sub_32
    },
    {	// LR8RC
      0,	// LR8RC:sub_32
      0,	// LR8RC:sub_32_hi_phony
      0,	// LR8RC:sub_64
      0,	// LR8RC:sub_64_hi_phony
      0,	// LR8RC:sub_dmr0
      0,	// LR8RC:sub_dmr1
      0,	// LR8RC:sub_dmrrow0
      0,	// LR8RC:sub_dmrrow1
      0,	// LR8RC:sub_dmrrowp0
      0,	// LR8RC:sub_dmrrowp1
      0,	// LR8RC:sub_eq
      0,	// LR8RC:sub_fp0
      0,	// LR8RC:sub_fp1
      0,	// LR8RC:sub_gp8_x0
      0,	// LR8RC:sub_gp8_x1
      0,	// LR8RC:sub_gt
      0,	// LR8RC:sub_lt
      0,	// LR8RC:sub_pair0
      0,	// LR8RC:sub_pair1
      0,	// LR8RC:sub_un
      0,	// LR8RC:sub_vsx0
      0,	// LR8RC:sub_vsx1
      0,	// LR8RC:sub_wacc_hi
      0,	// LR8RC:sub_wacc_lo
      0,	// LR8RC:sub_vsx1_then_sub_64
      0,	// LR8RC:sub_vsx1_then_sub_64_hi_phony
      0,	// LR8RC:sub_pair1_then_sub_64
      0,	// LR8RC:sub_pair1_then_sub_64_hi_phony
      0,	// LR8RC:sub_pair1_then_sub_vsx0
      0,	// LR8RC:sub_pair1_then_sub_vsx1
      0,	// LR8RC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// LR8RC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// LR8RC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// LR8RC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// LR8RC:sub_wacc_hi_then_sub_dmrrow0
      0,	// LR8RC:sub_wacc_hi_then_sub_dmrrow1
      0,	// LR8RC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// LR8RC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// LR8RC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// LR8RC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// LR8RC:sub_dmr1_then_sub_dmrrow0
      0,	// LR8RC:sub_dmr1_then_sub_dmrrow1
      0,	// LR8RC:sub_dmr1_then_sub_dmrrowp0
      0,	// LR8RC:sub_dmr1_then_sub_dmrrowp1
      0,	// LR8RC:sub_dmr1_then_sub_wacc_hi
      0,	// LR8RC:sub_dmr1_then_sub_wacc_lo
      0,	// LR8RC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// LR8RC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// LR8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// LR8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// LR8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// LR8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// LR8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// LR8RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// LR8RC:sub_gp8_x1_then_sub_32
    },
    {	// DMRROWRC
      0,	// DMRROWRC:sub_32
      0,	// DMRROWRC:sub_32_hi_phony
      0,	// DMRROWRC:sub_64
      0,	// DMRROWRC:sub_64_hi_phony
      0,	// DMRROWRC:sub_dmr0
      0,	// DMRROWRC:sub_dmr1
      0,	// DMRROWRC:sub_dmrrow0
      0,	// DMRROWRC:sub_dmrrow1
      0,	// DMRROWRC:sub_dmrrowp0
      0,	// DMRROWRC:sub_dmrrowp1
      0,	// DMRROWRC:sub_eq
      0,	// DMRROWRC:sub_fp0
      0,	// DMRROWRC:sub_fp1
      0,	// DMRROWRC:sub_gp8_x0
      0,	// DMRROWRC:sub_gp8_x1
      0,	// DMRROWRC:sub_gt
      0,	// DMRROWRC:sub_lt
      0,	// DMRROWRC:sub_pair0
      0,	// DMRROWRC:sub_pair1
      0,	// DMRROWRC:sub_un
      0,	// DMRROWRC:sub_vsx0
      0,	// DMRROWRC:sub_vsx1
      0,	// DMRROWRC:sub_wacc_hi
      0,	// DMRROWRC:sub_wacc_lo
      0,	// DMRROWRC:sub_vsx1_then_sub_64
      0,	// DMRROWRC:sub_vsx1_then_sub_64_hi_phony
      0,	// DMRROWRC:sub_pair1_then_sub_64
      0,	// DMRROWRC:sub_pair1_then_sub_64_hi_phony
      0,	// DMRROWRC:sub_pair1_then_sub_vsx0
      0,	// DMRROWRC:sub_pair1_then_sub_vsx1
      0,	// DMRROWRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// DMRROWRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// DMRROWRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// DMRROWRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// DMRROWRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// DMRROWRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// DMRROWRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// DMRROWRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// DMRROWRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// DMRROWRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// DMRROWRC:sub_dmr1_then_sub_dmrrow0
      0,	// DMRROWRC:sub_dmr1_then_sub_dmrrow1
      0,	// DMRROWRC:sub_dmr1_then_sub_dmrrowp0
      0,	// DMRROWRC:sub_dmr1_then_sub_dmrrowp1
      0,	// DMRROWRC:sub_dmr1_then_sub_wacc_hi
      0,	// DMRROWRC:sub_dmr1_then_sub_wacc_lo
      0,	// DMRROWRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// DMRROWRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// DMRROWRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// DMRROWRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// DMRROWRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// DMRROWRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// DMRROWRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// DMRROWRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// DMRROWRC:sub_gp8_x1_then_sub_32
    },
    {	// VSRC
      0,	// VSRC:sub_32
      0,	// VSRC:sub_32_hi_phony
      1,	// VSRC:sub_64 -> VSSRC
      0,	// VSRC:sub_64_hi_phony
      0,	// VSRC:sub_dmr0
      0,	// VSRC:sub_dmr1
      0,	// VSRC:sub_dmrrow0
      0,	// VSRC:sub_dmrrow1
      0,	// VSRC:sub_dmrrowp0
      0,	// VSRC:sub_dmrrowp1
      0,	// VSRC:sub_eq
      0,	// VSRC:sub_fp0
      0,	// VSRC:sub_fp1
      0,	// VSRC:sub_gp8_x0
      0,	// VSRC:sub_gp8_x1
      0,	// VSRC:sub_gt
      0,	// VSRC:sub_lt
      0,	// VSRC:sub_pair0
      0,	// VSRC:sub_pair1
      0,	// VSRC:sub_un
      0,	// VSRC:sub_vsx0
      0,	// VSRC:sub_vsx1
      0,	// VSRC:sub_wacc_hi
      0,	// VSRC:sub_wacc_lo
      0,	// VSRC:sub_vsx1_then_sub_64
      0,	// VSRC:sub_vsx1_then_sub_64_hi_phony
      0,	// VSRC:sub_pair1_then_sub_64
      0,	// VSRC:sub_pair1_then_sub_64_hi_phony
      0,	// VSRC:sub_pair1_then_sub_vsx0
      0,	// VSRC:sub_pair1_then_sub_vsx1
      0,	// VSRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VSRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VSRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRC:sub_dmr1_then_sub_dmrrow0
      0,	// VSRC:sub_dmr1_then_sub_dmrrow1
      0,	// VSRC:sub_dmr1_then_sub_dmrrowp0
      0,	// VSRC:sub_dmr1_then_sub_dmrrowp1
      0,	// VSRC:sub_dmr1_then_sub_wacc_hi
      0,	// VSRC:sub_dmr1_then_sub_wacc_lo
      0,	// VSRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRC:sub_gp8_x1_then_sub_32
    },
    {	// VSRC_with_sub_64_in_SPILLTOVSRRC
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_32
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_32_hi_phony
      17,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_64 -> SPILLTOVSRRC_and_VSFRC
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_64_hi_phony
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrow0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrow1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_eq
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_fp0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_fp1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_gt
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_lt
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_pair0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_un
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_lo
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64_hi_phony
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64_hi_phony
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_lo
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x1_then_sub_32
    },
    {	// VRRC
      0,	// VRRC:sub_32
      0,	// VRRC:sub_32_hi_phony
      23,	// VRRC:sub_64 -> VFRC
      0,	// VRRC:sub_64_hi_phony
      0,	// VRRC:sub_dmr0
      0,	// VRRC:sub_dmr1
      0,	// VRRC:sub_dmrrow0
      0,	// VRRC:sub_dmrrow1
      0,	// VRRC:sub_dmrrowp0
      0,	// VRRC:sub_dmrrowp1
      0,	// VRRC:sub_eq
      0,	// VRRC:sub_fp0
      0,	// VRRC:sub_fp1
      0,	// VRRC:sub_gp8_x0
      0,	// VRRC:sub_gp8_x1
      0,	// VRRC:sub_gt
      0,	// VRRC:sub_lt
      0,	// VRRC:sub_pair0
      0,	// VRRC:sub_pair1
      0,	// VRRC:sub_un
      0,	// VRRC:sub_vsx0
      0,	// VRRC:sub_vsx1
      0,	// VRRC:sub_wacc_hi
      0,	// VRRC:sub_wacc_lo
      0,	// VRRC:sub_vsx1_then_sub_64
      0,	// VRRC:sub_vsx1_then_sub_64_hi_phony
      0,	// VRRC:sub_pair1_then_sub_64
      0,	// VRRC:sub_pair1_then_sub_64_hi_phony
      0,	// VRRC:sub_pair1_then_sub_vsx0
      0,	// VRRC:sub_pair1_then_sub_vsx1
      0,	// VRRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VRRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VRRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VRRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VRRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VRRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VRRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VRRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VRRC:sub_dmr1_then_sub_dmrrow0
      0,	// VRRC:sub_dmr1_then_sub_dmrrow1
      0,	// VRRC:sub_dmr1_then_sub_dmrrowp0
      0,	// VRRC:sub_dmr1_then_sub_dmrrowp1
      0,	// VRRC:sub_dmr1_then_sub_wacc_hi
      0,	// VRRC:sub_dmr1_then_sub_wacc_lo
      0,	// VRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VRRC:sub_gp8_x1_then_sub_32
    },
    {	// VSLRC
      0,	// VSLRC:sub_32
      0,	// VSLRC:sub_32_hi_phony
      6,	// VSLRC:sub_64 -> F4RC
      0,	// VSLRC:sub_64_hi_phony
      0,	// VSLRC:sub_dmr0
      0,	// VSLRC:sub_dmr1
      0,	// VSLRC:sub_dmrrow0
      0,	// VSLRC:sub_dmrrow1
      0,	// VSLRC:sub_dmrrowp0
      0,	// VSLRC:sub_dmrrowp1
      0,	// VSLRC:sub_eq
      0,	// VSLRC:sub_fp0
      0,	// VSLRC:sub_fp1
      0,	// VSLRC:sub_gp8_x0
      0,	// VSLRC:sub_gp8_x1
      0,	// VSLRC:sub_gt
      0,	// VSLRC:sub_lt
      0,	// VSLRC:sub_pair0
      0,	// VSLRC:sub_pair1
      0,	// VSLRC:sub_un
      0,	// VSLRC:sub_vsx0
      0,	// VSLRC:sub_vsx1
      0,	// VSLRC:sub_wacc_hi
      0,	// VSLRC:sub_wacc_lo
      0,	// VSLRC:sub_vsx1_then_sub_64
      0,	// VSLRC:sub_vsx1_then_sub_64_hi_phony
      0,	// VSLRC:sub_pair1_then_sub_64
      0,	// VSLRC:sub_pair1_then_sub_64_hi_phony
      0,	// VSLRC:sub_pair1_then_sub_vsx0
      0,	// VSLRC:sub_pair1_then_sub_vsx1
      0,	// VSLRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VSLRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VSLRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSLRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSLRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VSLRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VSLRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSLRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSLRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSLRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSLRC:sub_dmr1_then_sub_dmrrow0
      0,	// VSLRC:sub_dmr1_then_sub_dmrrow1
      0,	// VSLRC:sub_dmr1_then_sub_dmrrowp0
      0,	// VSLRC:sub_dmr1_then_sub_dmrrowp1
      0,	// VSLRC:sub_dmr1_then_sub_wacc_hi
      0,	// VSLRC:sub_dmr1_then_sub_wacc_lo
      0,	// VSLRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSLRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSLRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VSLRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VSLRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSLRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSLRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSLRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSLRC:sub_gp8_x1_then_sub_32
    },
    {	// VRRC_with_sub_64_in_SPILLTOVSRRC
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_32
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_32_hi_phony
      25,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_64 -> SPILLTOVSRRC_and_VFRC
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_64_hi_phony
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrow0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrow1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_eq
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_fp0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_fp1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_gt
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_lt
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_pair0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_un
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_lo
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64_hi_phony
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64_hi_phony
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_lo
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VRRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x1_then_sub_32
    },
    {	// FpRC
      0,	// FpRC:sub_32
      0,	// FpRC:sub_32_hi_phony
      0,	// FpRC:sub_64
      0,	// FpRC:sub_64_hi_phony
      0,	// FpRC:sub_dmr0
      0,	// FpRC:sub_dmr1
      0,	// FpRC:sub_dmrrow0
      0,	// FpRC:sub_dmrrow1
      0,	// FpRC:sub_dmrrowp0
      0,	// FpRC:sub_dmrrowp1
      0,	// FpRC:sub_eq
      19,	// FpRC:sub_fp0 -> F8RC
      19,	// FpRC:sub_fp1 -> F8RC
      0,	// FpRC:sub_gp8_x0
      0,	// FpRC:sub_gp8_x1
      0,	// FpRC:sub_gt
      0,	// FpRC:sub_lt
      0,	// FpRC:sub_pair0
      0,	// FpRC:sub_pair1
      0,	// FpRC:sub_un
      0,	// FpRC:sub_vsx0
      0,	// FpRC:sub_vsx1
      0,	// FpRC:sub_wacc_hi
      0,	// FpRC:sub_wacc_lo
      0,	// FpRC:sub_vsx1_then_sub_64
      0,	// FpRC:sub_vsx1_then_sub_64_hi_phony
      0,	// FpRC:sub_pair1_then_sub_64
      0,	// FpRC:sub_pair1_then_sub_64_hi_phony
      0,	// FpRC:sub_pair1_then_sub_vsx0
      0,	// FpRC:sub_pair1_then_sub_vsx1
      0,	// FpRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// FpRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// FpRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// FpRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// FpRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// FpRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// FpRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// FpRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// FpRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// FpRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// FpRC:sub_dmr1_then_sub_dmrrow0
      0,	// FpRC:sub_dmr1_then_sub_dmrrow1
      0,	// FpRC:sub_dmr1_then_sub_dmrrowp0
      0,	// FpRC:sub_dmr1_then_sub_dmrrowp1
      0,	// FpRC:sub_dmr1_then_sub_wacc_hi
      0,	// FpRC:sub_dmr1_then_sub_wacc_lo
      0,	// FpRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// FpRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// FpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// FpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// FpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// FpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// FpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// FpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// FpRC:sub_gp8_x1_then_sub_32
    },
    {	// G8pRC
      2,	// G8pRC:sub_32 -> GPRC
      0,	// G8pRC:sub_32_hi_phony
      0,	// G8pRC:sub_64
      0,	// G8pRC:sub_64_hi_phony
      0,	// G8pRC:sub_dmr0
      0,	// G8pRC:sub_dmr1
      0,	// G8pRC:sub_dmrrow0
      0,	// G8pRC:sub_dmrrow1
      0,	// G8pRC:sub_dmrrowp0
      0,	// G8pRC:sub_dmrrowp1
      0,	// G8pRC:sub_eq
      0,	// G8pRC:sub_fp0
      0,	// G8pRC:sub_fp1
      15,	// G8pRC:sub_gp8_x0 -> G8RC
      18,	// G8pRC:sub_gp8_x1 -> G8RC_and_G8RC_NOX0
      0,	// G8pRC:sub_gt
      0,	// G8pRC:sub_lt
      0,	// G8pRC:sub_pair0
      0,	// G8pRC:sub_pair1
      0,	// G8pRC:sub_un
      0,	// G8pRC:sub_vsx0
      0,	// G8pRC:sub_vsx1
      0,	// G8pRC:sub_wacc_hi
      0,	// G8pRC:sub_wacc_lo
      0,	// G8pRC:sub_vsx1_then_sub_64
      0,	// G8pRC:sub_vsx1_then_sub_64_hi_phony
      0,	// G8pRC:sub_pair1_then_sub_64
      0,	// G8pRC:sub_pair1_then_sub_64_hi_phony
      0,	// G8pRC:sub_pair1_then_sub_vsx0
      0,	// G8pRC:sub_pair1_then_sub_vsx1
      0,	// G8pRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// G8pRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// G8pRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8pRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8pRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// G8pRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// G8pRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// G8pRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// G8pRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8pRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8pRC:sub_dmr1_then_sub_dmrrow0
      0,	// G8pRC:sub_dmr1_then_sub_dmrrow1
      0,	// G8pRC:sub_dmr1_then_sub_dmrrowp0
      0,	// G8pRC:sub_dmr1_then_sub_dmrrowp1
      0,	// G8pRC:sub_dmr1_then_sub_wacc_hi
      0,	// G8pRC:sub_dmr1_then_sub_wacc_lo
      0,	// G8pRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8pRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8pRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// G8pRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// G8pRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// G8pRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// G8pRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8pRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      4,	// G8pRC:sub_gp8_x1_then_sub_32 -> GPRC_and_GPRC_NOR0
    },
    {	// G8pRC_with_sub_32_in_GPRC_NOR0
      4,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_32 -> GPRC_and_GPRC_NOR0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_32_hi_phony
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_64
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_64_hi_phony
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr1
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmrrow0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmrrow1
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmrrowp0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmrrowp1
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_eq
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_fp0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_fp1
      18,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_gp8_x0 -> G8RC_and_G8RC_NOX0
      18,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_gp8_x1 -> G8RC_and_G8RC_NOX0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_gt
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_lt
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_pair0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_pair1
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_un
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_vsx0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_vsx1
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_wacc_hi
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_wacc_lo
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_vsx1_then_sub_64
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_vsx1_then_sub_64_hi_phony
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_pair1_then_sub_64
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_pair1_then_sub_64_hi_phony
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_pair1_then_sub_vsx0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_pair1_then_sub_vsx1
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrow0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrow1
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp1
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_dmrrow0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_dmrrow1
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_dmrrowp0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_dmrrowp1
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_lo
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      4,	// G8pRC_with_sub_32_in_GPRC_NOR0:sub_gp8_x1_then_sub_32 -> GPRC_and_GPRC_NOR0
    },
    {	// VSLRC_with_sub_64_in_SPILLTOVSRRC
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_32
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_32_hi_phony
      26,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_64 -> SPILLTOVSRRC_and_F4RC
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_64_hi_phony
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrow0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrow1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_eq
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_fp0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_fp1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_gt
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_lt
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_pair0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_un
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_lo
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64_hi_phony
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64_hi_phony
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_lo
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSLRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x1_then_sub_32
    },
    {	// FpRC_with_sub_fp0_in_SPILLTOVSRRC
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_32
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_32_hi_phony
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_64
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_64_hi_phony
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmrrow0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmrrow1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmrrowp0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmrrowp1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_eq
      26,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_fp0 -> SPILLTOVSRRC_and_F4RC
      26,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_fp1 -> SPILLTOVSRRC_and_F4RC
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_gp8_x0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_gp8_x1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_gt
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_lt
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_pair0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_pair1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_un
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_vsx0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_vsx1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_wacc_hi
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_wacc_lo
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_vsx1_then_sub_64
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_vsx1_then_sub_64_hi_phony
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_pair1_then_sub_64
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_pair1_then_sub_64_hi_phony
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_lo
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// FpRC_with_sub_fp0_in_SPILLTOVSRRC:sub_gp8_x1_then_sub_32
    },
    {	// DMRROWpRC
      0,	// DMRROWpRC:sub_32
      0,	// DMRROWpRC:sub_32_hi_phony
      0,	// DMRROWpRC:sub_64
      0,	// DMRROWpRC:sub_64_hi_phony
      0,	// DMRROWpRC:sub_dmr0
      0,	// DMRROWpRC:sub_dmr1
      29,	// DMRROWpRC:sub_dmrrow0 -> DMRROWRC
      29,	// DMRROWpRC:sub_dmrrow1 -> DMRROWRC
      0,	// DMRROWpRC:sub_dmrrowp0
      0,	// DMRROWpRC:sub_dmrrowp1
      0,	// DMRROWpRC:sub_eq
      0,	// DMRROWpRC:sub_fp0
      0,	// DMRROWpRC:sub_fp1
      0,	// DMRROWpRC:sub_gp8_x0
      0,	// DMRROWpRC:sub_gp8_x1
      0,	// DMRROWpRC:sub_gt
      0,	// DMRROWpRC:sub_lt
      0,	// DMRROWpRC:sub_pair0
      0,	// DMRROWpRC:sub_pair1
      0,	// DMRROWpRC:sub_un
      0,	// DMRROWpRC:sub_vsx0
      0,	// DMRROWpRC:sub_vsx1
      0,	// DMRROWpRC:sub_wacc_hi
      0,	// DMRROWpRC:sub_wacc_lo
      0,	// DMRROWpRC:sub_vsx1_then_sub_64
      0,	// DMRROWpRC:sub_vsx1_then_sub_64_hi_phony
      0,	// DMRROWpRC:sub_pair1_then_sub_64
      0,	// DMRROWpRC:sub_pair1_then_sub_64_hi_phony
      0,	// DMRROWpRC:sub_pair1_then_sub_vsx0
      0,	// DMRROWpRC:sub_pair1_then_sub_vsx1
      0,	// DMRROWpRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// DMRROWpRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// DMRROWpRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// DMRROWpRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// DMRROWpRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// DMRROWpRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// DMRROWpRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// DMRROWpRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// DMRROWpRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// DMRROWpRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// DMRROWpRC:sub_dmr1_then_sub_dmrrow0
      0,	// DMRROWpRC:sub_dmr1_then_sub_dmrrow1
      0,	// DMRROWpRC:sub_dmr1_then_sub_dmrrowp0
      0,	// DMRROWpRC:sub_dmr1_then_sub_dmrrowp1
      0,	// DMRROWpRC:sub_dmr1_then_sub_wacc_hi
      0,	// DMRROWpRC:sub_dmr1_then_sub_wacc_lo
      0,	// DMRROWpRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// DMRROWpRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// DMRROWpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// DMRROWpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// DMRROWpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// DMRROWpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// DMRROWpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// DMRROWpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// DMRROWpRC:sub_gp8_x1_then_sub_32
    },
    {	// VSRpRC
      0,	// VSRpRC:sub_32
      0,	// VSRpRC:sub_32_hi_phony
      14,	// VSRpRC:sub_64 -> VSFRC
      0,	// VSRpRC:sub_64_hi_phony
      0,	// VSRpRC:sub_dmr0
      0,	// VSRpRC:sub_dmr1
      0,	// VSRpRC:sub_dmrrow0
      0,	// VSRpRC:sub_dmrrow1
      0,	// VSRpRC:sub_dmrrowp0
      0,	// VSRpRC:sub_dmrrowp1
      0,	// VSRpRC:sub_eq
      0,	// VSRpRC:sub_fp0
      0,	// VSRpRC:sub_fp1
      0,	// VSRpRC:sub_gp8_x0
      0,	// VSRpRC:sub_gp8_x1
      0,	// VSRpRC:sub_gt
      0,	// VSRpRC:sub_lt
      0,	// VSRpRC:sub_pair0
      0,	// VSRpRC:sub_pair1
      0,	// VSRpRC:sub_un
      30,	// VSRpRC:sub_vsx0 -> VSRC
      30,	// VSRpRC:sub_vsx1 -> VSRC
      0,	// VSRpRC:sub_wacc_hi
      0,	// VSRpRC:sub_wacc_lo
      14,	// VSRpRC:sub_vsx1_then_sub_64 -> VSFRC
      0,	// VSRpRC:sub_vsx1_then_sub_64_hi_phony
      0,	// VSRpRC:sub_pair1_then_sub_64
      0,	// VSRpRC:sub_pair1_then_sub_64_hi_phony
      0,	// VSRpRC:sub_pair1_then_sub_vsx0
      0,	// VSRpRC:sub_pair1_then_sub_vsx1
      0,	// VSRpRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VSRpRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VSRpRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRpRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRpRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRpRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRpRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC:sub_dmr1_then_sub_dmrrow0
      0,	// VSRpRC:sub_dmr1_then_sub_dmrrow1
      0,	// VSRpRC:sub_dmr1_then_sub_dmrrowp0
      0,	// VSRpRC:sub_dmr1_then_sub_dmrrowp1
      0,	// VSRpRC:sub_dmr1_then_sub_wacc_hi
      0,	// VSRpRC:sub_dmr1_then_sub_wacc_lo
      0,	// VSRpRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC:sub_gp8_x1_then_sub_32
    },
    {	// VSRpRC_with_sub_64_in_SPILLTOVSRRC
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_32
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_32_hi_phony
      17,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_64 -> SPILLTOVSRRC_and_VSFRC
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_eq
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_fp0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_fp1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_gt
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_lt
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_pair0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_un
      31,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx0 -> VSRC_with_sub_64_in_SPILLTOVSRRC
      31,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1 -> VSRC_with_sub_64_in_SPILLTOVSRRC
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_lo
      17,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64 -> SPILLTOVSRRC_and_VSFRC
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_lo
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x1_then_sub_32
    },
    {	// VSRpRC_with_sub_64_in_F4RC
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_32
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_32_hi_phony
      19,	// VSRpRC_with_sub_64_in_F4RC:sub_64 -> F8RC
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_eq
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_fp0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_fp1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_gp8_x0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_gp8_x1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_gt
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_lt
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_pair0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_pair1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_un
      33,	// VSRpRC_with_sub_64_in_F4RC:sub_vsx0 -> VSLRC
      33,	// VSRpRC_with_sub_64_in_F4RC:sub_vsx1 -> VSLRC
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_wacc_hi
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_wacc_lo
      19,	// VSRpRC_with_sub_64_in_F4RC:sub_vsx1_then_sub_64 -> F8RC
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_vsx1_then_sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_pair1_then_sub_64
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_pair1_then_sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_pair1_then_sub_vsx0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_pair1_then_sub_vsx1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr1_then_sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr1_then_sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr1_then_sub_wacc_hi
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr1_then_sub_wacc_lo
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_F4RC:sub_gp8_x1_then_sub_32
    },
    {	// VSRpRC_with_sub_64_in_VFRC
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_32
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_32_hi_phony
      23,	// VSRpRC_with_sub_64_in_VFRC:sub_64 -> VFRC
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_eq
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_fp0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_fp1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_gp8_x0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_gp8_x1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_gt
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_lt
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_pair0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_pair1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_un
      32,	// VSRpRC_with_sub_64_in_VFRC:sub_vsx0 -> VRRC
      32,	// VSRpRC_with_sub_64_in_VFRC:sub_vsx1 -> VRRC
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_wacc_hi
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_wacc_lo
      23,	// VSRpRC_with_sub_64_in_VFRC:sub_vsx1_then_sub_64 -> VFRC
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_vsx1_then_sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_pair1_then_sub_64
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_pair1_then_sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_pair1_then_sub_vsx0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_pair1_then_sub_vsx1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr1_then_sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr1_then_sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr1_then_sub_wacc_hi
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr1_then_sub_wacc_lo
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_VFRC:sub_gp8_x1_then_sub_32
    },
    {	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_32
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_32_hi_phony
      25,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_64 -> SPILLTOVSRRC_and_VFRC
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_eq
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_fp0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_fp1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_gp8_x0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_gp8_x1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_gt
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_lt
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_pair0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_pair1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_un
      34,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_vsx0 -> VRRC_with_sub_64_in_SPILLTOVSRRC
      34,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_vsx1 -> VRRC_with_sub_64_in_SPILLTOVSRRC
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_wacc_hi
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_wacc_lo
      25,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_vsx1_then_sub_64 -> SPILLTOVSRRC_and_VFRC
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_vsx1_then_sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_pair1_then_sub_64
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_pair1_then_sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_pair1_then_sub_vsx0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_pair1_then_sub_vsx1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_hi
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_lo
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC:sub_gp8_x1_then_sub_32
    },
    {	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_32
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_32_hi_phony
      26,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_64 -> SPILLTOVSRRC_and_F4RC
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_eq
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_fp0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_fp1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_gp8_x0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_gp8_x1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_gt
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_lt
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_pair0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_pair1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_un
      38,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_vsx0 -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      38,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_vsx1 -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_wacc_hi
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_wacc_lo
      26,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_vsx1_then_sub_64 -> SPILLTOVSRRC_and_F4RC
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_vsx1_then_sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_pair1_then_sub_64
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_pair1_then_sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_pair1_then_sub_vsx0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_pair1_then_sub_vsx1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_hi
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_lo
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC:sub_gp8_x1_then_sub_32
    },
    {	// ACCRC
      0,	// ACCRC:sub_32
      0,	// ACCRC:sub_32_hi_phony
      19,	// ACCRC:sub_64 -> F8RC
      0,	// ACCRC:sub_64_hi_phony
      0,	// ACCRC:sub_dmr0
      0,	// ACCRC:sub_dmr1
      0,	// ACCRC:sub_dmrrow0
      0,	// ACCRC:sub_dmrrow1
      0,	// ACCRC:sub_dmrrowp0
      0,	// ACCRC:sub_dmrrowp1
      0,	// ACCRC:sub_eq
      0,	// ACCRC:sub_fp0
      0,	// ACCRC:sub_fp1
      0,	// ACCRC:sub_gp8_x0
      0,	// ACCRC:sub_gp8_x1
      0,	// ACCRC:sub_gt
      0,	// ACCRC:sub_lt
      43,	// ACCRC:sub_pair0 -> VSRpRC_with_sub_64_in_F4RC
      43,	// ACCRC:sub_pair1 -> VSRpRC_with_sub_64_in_F4RC
      0,	// ACCRC:sub_un
      33,	// ACCRC:sub_vsx0 -> VSLRC
      33,	// ACCRC:sub_vsx1 -> VSLRC
      0,	// ACCRC:sub_wacc_hi
      0,	// ACCRC:sub_wacc_lo
      19,	// ACCRC:sub_vsx1_then_sub_64 -> F8RC
      0,	// ACCRC:sub_vsx1_then_sub_64_hi_phony
      19,	// ACCRC:sub_pair1_then_sub_64 -> F8RC
      0,	// ACCRC:sub_pair1_then_sub_64_hi_phony
      33,	// ACCRC:sub_pair1_then_sub_vsx0 -> VSLRC
      33,	// ACCRC:sub_pair1_then_sub_vsx1 -> VSLRC
      19,	// ACCRC:sub_pair1_then_sub_vsx1_then_sub_64 -> F8RC
      0,	// ACCRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// ACCRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// ACCRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// ACCRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// ACCRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// ACCRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// ACCRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// ACCRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// ACCRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// ACCRC:sub_dmr1_then_sub_dmrrow0
      0,	// ACCRC:sub_dmr1_then_sub_dmrrow1
      0,	// ACCRC:sub_dmr1_then_sub_dmrrowp0
      0,	// ACCRC:sub_dmr1_then_sub_dmrrowp1
      0,	// ACCRC:sub_dmr1_then_sub_wacc_hi
      0,	// ACCRC:sub_dmr1_then_sub_wacc_lo
      0,	// ACCRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// ACCRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// ACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// ACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// ACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// ACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// ACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// ACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// ACCRC:sub_gp8_x1_then_sub_32
    },
    {	// UACCRC
      0,	// UACCRC:sub_32
      0,	// UACCRC:sub_32_hi_phony
      19,	// UACCRC:sub_64 -> F8RC
      0,	// UACCRC:sub_64_hi_phony
      0,	// UACCRC:sub_dmr0
      0,	// UACCRC:sub_dmr1
      0,	// UACCRC:sub_dmrrow0
      0,	// UACCRC:sub_dmrrow1
      0,	// UACCRC:sub_dmrrowp0
      0,	// UACCRC:sub_dmrrowp1
      0,	// UACCRC:sub_eq
      0,	// UACCRC:sub_fp0
      0,	// UACCRC:sub_fp1
      0,	// UACCRC:sub_gp8_x0
      0,	// UACCRC:sub_gp8_x1
      0,	// UACCRC:sub_gt
      0,	// UACCRC:sub_lt
      43,	// UACCRC:sub_pair0 -> VSRpRC_with_sub_64_in_F4RC
      43,	// UACCRC:sub_pair1 -> VSRpRC_with_sub_64_in_F4RC
      0,	// UACCRC:sub_un
      33,	// UACCRC:sub_vsx0 -> VSLRC
      33,	// UACCRC:sub_vsx1 -> VSLRC
      0,	// UACCRC:sub_wacc_hi
      0,	// UACCRC:sub_wacc_lo
      19,	// UACCRC:sub_vsx1_then_sub_64 -> F8RC
      0,	// UACCRC:sub_vsx1_then_sub_64_hi_phony
      19,	// UACCRC:sub_pair1_then_sub_64 -> F8RC
      0,	// UACCRC:sub_pair1_then_sub_64_hi_phony
      33,	// UACCRC:sub_pair1_then_sub_vsx0 -> VSLRC
      33,	// UACCRC:sub_pair1_then_sub_vsx1 -> VSLRC
      19,	// UACCRC:sub_pair1_then_sub_vsx1_then_sub_64 -> F8RC
      0,	// UACCRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// UACCRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// UACCRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// UACCRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// UACCRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// UACCRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// UACCRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// UACCRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// UACCRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// UACCRC:sub_dmr1_then_sub_dmrrow0
      0,	// UACCRC:sub_dmr1_then_sub_dmrrow1
      0,	// UACCRC:sub_dmr1_then_sub_dmrrowp0
      0,	// UACCRC:sub_dmr1_then_sub_dmrrowp1
      0,	// UACCRC:sub_dmr1_then_sub_wacc_hi
      0,	// UACCRC:sub_dmr1_then_sub_wacc_lo
      0,	// UACCRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// UACCRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// UACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// UACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// UACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// UACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// UACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// UACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// UACCRC:sub_gp8_x1_then_sub_32
    },
    {	// WACCRC
      0,	// WACCRC:sub_32
      0,	// WACCRC:sub_32_hi_phony
      0,	// WACCRC:sub_64
      0,	// WACCRC:sub_64_hi_phony
      0,	// WACCRC:sub_dmr0
      0,	// WACCRC:sub_dmr1
      29,	// WACCRC:sub_dmrrow0 -> DMRROWRC
      29,	// WACCRC:sub_dmrrow1 -> DMRROWRC
      40,	// WACCRC:sub_dmrrowp0 -> DMRROWpRC
      40,	// WACCRC:sub_dmrrowp1 -> DMRROWpRC
      0,	// WACCRC:sub_eq
      0,	// WACCRC:sub_fp0
      0,	// WACCRC:sub_fp1
      0,	// WACCRC:sub_gp8_x0
      0,	// WACCRC:sub_gp8_x1
      0,	// WACCRC:sub_gt
      0,	// WACCRC:sub_lt
      0,	// WACCRC:sub_pair0
      0,	// WACCRC:sub_pair1
      0,	// WACCRC:sub_un
      0,	// WACCRC:sub_vsx0
      0,	// WACCRC:sub_vsx1
      0,	// WACCRC:sub_wacc_hi
      0,	// WACCRC:sub_wacc_lo
      0,	// WACCRC:sub_vsx1_then_sub_64
      0,	// WACCRC:sub_vsx1_then_sub_64_hi_phony
      0,	// WACCRC:sub_pair1_then_sub_64
      0,	// WACCRC:sub_pair1_then_sub_64_hi_phony
      0,	// WACCRC:sub_pair1_then_sub_vsx0
      0,	// WACCRC:sub_pair1_then_sub_vsx1
      0,	// WACCRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// WACCRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      29,	// WACCRC:sub_dmrrowp1_then_sub_dmrrow0 -> DMRROWRC
      29,	// WACCRC:sub_dmrrowp1_then_sub_dmrrow1 -> DMRROWRC
      0,	// WACCRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// WACCRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// WACCRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// WACCRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// WACCRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// WACCRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// WACCRC:sub_dmr1_then_sub_dmrrow0
      0,	// WACCRC:sub_dmr1_then_sub_dmrrow1
      0,	// WACCRC:sub_dmr1_then_sub_dmrrowp0
      0,	// WACCRC:sub_dmr1_then_sub_dmrrowp1
      0,	// WACCRC:sub_dmr1_then_sub_wacc_hi
      0,	// WACCRC:sub_dmr1_then_sub_wacc_lo
      0,	// WACCRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// WACCRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// WACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// WACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// WACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// WACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// WACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// WACCRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// WACCRC:sub_gp8_x1_then_sub_32
    },
    {	// WACC_HIRC
      0,	// WACC_HIRC:sub_32
      0,	// WACC_HIRC:sub_32_hi_phony
      0,	// WACC_HIRC:sub_64
      0,	// WACC_HIRC:sub_64_hi_phony
      0,	// WACC_HIRC:sub_dmr0
      0,	// WACC_HIRC:sub_dmr1
      29,	// WACC_HIRC:sub_dmrrow0 -> DMRROWRC
      29,	// WACC_HIRC:sub_dmrrow1 -> DMRROWRC
      40,	// WACC_HIRC:sub_dmrrowp0 -> DMRROWpRC
      40,	// WACC_HIRC:sub_dmrrowp1 -> DMRROWpRC
      0,	// WACC_HIRC:sub_eq
      0,	// WACC_HIRC:sub_fp0
      0,	// WACC_HIRC:sub_fp1
      0,	// WACC_HIRC:sub_gp8_x0
      0,	// WACC_HIRC:sub_gp8_x1
      0,	// WACC_HIRC:sub_gt
      0,	// WACC_HIRC:sub_lt
      0,	// WACC_HIRC:sub_pair0
      0,	// WACC_HIRC:sub_pair1
      0,	// WACC_HIRC:sub_un
      0,	// WACC_HIRC:sub_vsx0
      0,	// WACC_HIRC:sub_vsx1
      0,	// WACC_HIRC:sub_wacc_hi
      0,	// WACC_HIRC:sub_wacc_lo
      0,	// WACC_HIRC:sub_vsx1_then_sub_64
      0,	// WACC_HIRC:sub_vsx1_then_sub_64_hi_phony
      0,	// WACC_HIRC:sub_pair1_then_sub_64
      0,	// WACC_HIRC:sub_pair1_then_sub_64_hi_phony
      0,	// WACC_HIRC:sub_pair1_then_sub_vsx0
      0,	// WACC_HIRC:sub_pair1_then_sub_vsx1
      0,	// WACC_HIRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// WACC_HIRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      29,	// WACC_HIRC:sub_dmrrowp1_then_sub_dmrrow0 -> DMRROWRC
      29,	// WACC_HIRC:sub_dmrrowp1_then_sub_dmrrow1 -> DMRROWRC
      0,	// WACC_HIRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// WACC_HIRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// WACC_HIRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// WACC_HIRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// WACC_HIRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// WACC_HIRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// WACC_HIRC:sub_dmr1_then_sub_dmrrow0
      0,	// WACC_HIRC:sub_dmr1_then_sub_dmrrow1
      0,	// WACC_HIRC:sub_dmr1_then_sub_dmrrowp0
      0,	// WACC_HIRC:sub_dmr1_then_sub_dmrrowp1
      0,	// WACC_HIRC:sub_dmr1_then_sub_wacc_hi
      0,	// WACC_HIRC:sub_dmr1_then_sub_wacc_lo
      0,	// WACC_HIRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// WACC_HIRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// WACC_HIRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// WACC_HIRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// WACC_HIRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// WACC_HIRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// WACC_HIRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// WACC_HIRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// WACC_HIRC:sub_gp8_x1_then_sub_32
    },
    {	// ACCRC_with_sub_64_in_SPILLTOVSRRC
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_32
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_32_hi_phony
      26,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_64 -> SPILLTOVSRRC_and_F4RC
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_64_hi_phony
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr0
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrow0
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrow1
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp0
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_eq
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_fp0
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_fp1
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x0
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x1
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_gt
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_lt
      46,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair0 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
      43,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1 -> VSRpRC_with_sub_64_in_F4RC
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_un
      38,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx0 -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      38,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1 -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_lo
      26,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64 -> SPILLTOVSRRC_and_F4RC
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64_hi_phony
      19,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64 -> F8RC
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64_hi_phony
      33,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx0 -> VSLRC
      33,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1 -> VSLRC
      19,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64 -> F8RC
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow0
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow1
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp0
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_lo
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// ACCRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x1_then_sub_32
    },
    {	// UACCRC_with_sub_64_in_SPILLTOVSRRC
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_32
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_32_hi_phony
      26,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_64 -> SPILLTOVSRRC_and_F4RC
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_64_hi_phony
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr0
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrow0
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrow1
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp0
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_eq
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_fp0
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_fp1
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x0
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x1
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_gt
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_lt
      46,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair0 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
      43,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1 -> VSRpRC_with_sub_64_in_F4RC
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_un
      38,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx0 -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      38,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1 -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_lo
      26,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64 -> SPILLTOVSRRC_and_F4RC
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64_hi_phony
      19,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64 -> F8RC
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64_hi_phony
      33,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx0 -> VSLRC
      33,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1 -> VSLRC
      19,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64 -> F8RC
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow0
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow1
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp0
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_lo
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// UACCRC_with_sub_64_in_SPILLTOVSRRC:sub_gp8_x1_then_sub_32
    },
    {	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_32
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_32_hi_phony
      26,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_64 -> SPILLTOVSRRC_and_F4RC
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_64_hi_phony
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr0
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmrrow0
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmrrow1
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmrrowp0
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_eq
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_fp0
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_fp1
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_gp8_x0
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_gp8_x1
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_gt
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_lt
      46,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair0 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
      46,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair1 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_un
      38,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_vsx0 -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      38,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_vsx1 -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_hi
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_lo
      26,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64 -> SPILLTOVSRRC_and_F4RC
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64_hi_phony
      26,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64 -> SPILLTOVSRRC_and_F4RC
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64_hi_phony
      38,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx0 -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      38,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1 -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      26,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64 -> SPILLTOVSRRC_and_F4RC
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow0
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow1
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp0
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_lo
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_gp8_x1_then_sub_32
    },
    {	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_32
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_32_hi_phony
      26,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_64 -> SPILLTOVSRRC_and_F4RC
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_64_hi_phony
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr0
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmrrow0
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmrrow1
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmrrowp0
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_eq
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_fp0
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_fp1
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_gp8_x0
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_gp8_x1
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_gt
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_lt
      46,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair0 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
      46,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair1 -> VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_un
      38,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_vsx0 -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      38,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_vsx1 -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_hi
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_lo
      26,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64 -> SPILLTOVSRRC_and_F4RC
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_vsx1_then_sub_64_hi_phony
      26,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64 -> SPILLTOVSRRC_and_F4RC
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_64_hi_phony
      38,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx0 -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      38,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1 -> VSLRC_with_sub_64_in_SPILLTOVSRRC
      26,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64 -> SPILLTOVSRRC_and_F4RC
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow0
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmrrowp1_then_sub_dmrrow1
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow0
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrow1
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp0
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow0
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrow1
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp0
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_lo
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC:sub_gp8_x1_then_sub_32
    },
    {	// DMRRC
      0,	// DMRRC:sub_32
      0,	// DMRRC:sub_32_hi_phony
      0,	// DMRRC:sub_64
      0,	// DMRRC:sub_64_hi_phony
      0,	// DMRRC:sub_dmr0
      0,	// DMRRC:sub_dmr1
      29,	// DMRRC:sub_dmrrow0 -> DMRROWRC
      29,	// DMRRC:sub_dmrrow1 -> DMRROWRC
      40,	// DMRRC:sub_dmrrowp0 -> DMRROWpRC
      40,	// DMRRC:sub_dmrrowp1 -> DMRROWpRC
      0,	// DMRRC:sub_eq
      0,	// DMRRC:sub_fp0
      0,	// DMRRC:sub_fp1
      0,	// DMRRC:sub_gp8_x0
      0,	// DMRRC:sub_gp8_x1
      0,	// DMRRC:sub_gt
      0,	// DMRRC:sub_lt
      0,	// DMRRC:sub_pair0
      0,	// DMRRC:sub_pair1
      0,	// DMRRC:sub_un
      0,	// DMRRC:sub_vsx0
      0,	// DMRRC:sub_vsx1
      50,	// DMRRC:sub_wacc_hi -> WACC_HIRC
      49,	// DMRRC:sub_wacc_lo -> WACCRC
      0,	// DMRRC:sub_vsx1_then_sub_64
      0,	// DMRRC:sub_vsx1_then_sub_64_hi_phony
      0,	// DMRRC:sub_pair1_then_sub_64
      0,	// DMRRC:sub_pair1_then_sub_64_hi_phony
      0,	// DMRRC:sub_pair1_then_sub_vsx0
      0,	// DMRRC:sub_pair1_then_sub_vsx1
      0,	// DMRRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// DMRRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      29,	// DMRRC:sub_dmrrowp1_then_sub_dmrrow0 -> DMRROWRC
      29,	// DMRRC:sub_dmrrowp1_then_sub_dmrrow1 -> DMRROWRC
      29,	// DMRRC:sub_wacc_hi_then_sub_dmrrow0 -> DMRROWRC
      29,	// DMRRC:sub_wacc_hi_then_sub_dmrrow1 -> DMRROWRC
      40,	// DMRRC:sub_wacc_hi_then_sub_dmrrowp0 -> DMRROWpRC
      40,	// DMRRC:sub_wacc_hi_then_sub_dmrrowp1 -> DMRROWpRC
      29,	// DMRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0 -> DMRROWRC
      29,	// DMRRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1 -> DMRROWRC
      0,	// DMRRC:sub_dmr1_then_sub_dmrrow0
      0,	// DMRRC:sub_dmr1_then_sub_dmrrow1
      0,	// DMRRC:sub_dmr1_then_sub_dmrrowp0
      0,	// DMRRC:sub_dmr1_then_sub_dmrrowp1
      0,	// DMRRC:sub_dmr1_then_sub_wacc_hi
      0,	// DMRRC:sub_dmr1_then_sub_wacc_lo
      0,	// DMRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// DMRRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// DMRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0
      0,	// DMRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1
      0,	// DMRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0
      0,	// DMRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1
      0,	// DMRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0
      0,	// DMRRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1
      0,	// DMRRC:sub_gp8_x1_then_sub_32
    },
    {	// DMRpRC
      0,	// DMRpRC:sub_32
      0,	// DMRpRC:sub_32_hi_phony
      0,	// DMRpRC:sub_64
      0,	// DMRpRC:sub_64_hi_phony
      55,	// DMRpRC:sub_dmr0 -> DMRRC
      55,	// DMRpRC:sub_dmr1 -> DMRRC
      29,	// DMRpRC:sub_dmrrow0 -> DMRROWRC
      29,	// DMRpRC:sub_dmrrow1 -> DMRROWRC
      40,	// DMRpRC:sub_dmrrowp0 -> DMRROWpRC
      40,	// DMRpRC:sub_dmrrowp1 -> DMRROWpRC
      0,	// DMRpRC:sub_eq
      0,	// DMRpRC:sub_fp0
      0,	// DMRpRC:sub_fp1
      0,	// DMRpRC:sub_gp8_x0
      0,	// DMRpRC:sub_gp8_x1
      0,	// DMRpRC:sub_gt
      0,	// DMRpRC:sub_lt
      0,	// DMRpRC:sub_pair0
      0,	// DMRpRC:sub_pair1
      0,	// DMRpRC:sub_un
      0,	// DMRpRC:sub_vsx0
      0,	// DMRpRC:sub_vsx1
      50,	// DMRpRC:sub_wacc_hi -> WACC_HIRC
      49,	// DMRpRC:sub_wacc_lo -> WACCRC
      0,	// DMRpRC:sub_vsx1_then_sub_64
      0,	// DMRpRC:sub_vsx1_then_sub_64_hi_phony
      0,	// DMRpRC:sub_pair1_then_sub_64
      0,	// DMRpRC:sub_pair1_then_sub_64_hi_phony
      0,	// DMRpRC:sub_pair1_then_sub_vsx0
      0,	// DMRpRC:sub_pair1_then_sub_vsx1
      0,	// DMRpRC:sub_pair1_then_sub_vsx1_then_sub_64
      0,	// DMRpRC:sub_pair1_then_sub_vsx1_then_sub_64_hi_phony
      29,	// DMRpRC:sub_dmrrowp1_then_sub_dmrrow0 -> DMRROWRC
      29,	// DMRpRC:sub_dmrrowp1_then_sub_dmrrow1 -> DMRROWRC
      29,	// DMRpRC:sub_wacc_hi_then_sub_dmrrow0 -> DMRROWRC
      29,	// DMRpRC:sub_wacc_hi_then_sub_dmrrow1 -> DMRROWRC
      40,	// DMRpRC:sub_wacc_hi_then_sub_dmrrowp0 -> DMRROWpRC
      40,	// DMRpRC:sub_wacc_hi_then_sub_dmrrowp1 -> DMRROWpRC
      29,	// DMRpRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0 -> DMRROWRC
      29,	// DMRpRC:sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1 -> DMRROWRC
      29,	// DMRpRC:sub_dmr1_then_sub_dmrrow0 -> DMRROWRC
      29,	// DMRpRC:sub_dmr1_then_sub_dmrrow1 -> DMRROWRC
      40,	// DMRpRC:sub_dmr1_then_sub_dmrrowp0 -> DMRROWpRC
      40,	// DMRpRC:sub_dmr1_then_sub_dmrrowp1 -> DMRROWpRC
      50,	// DMRpRC:sub_dmr1_then_sub_wacc_hi -> WACC_HIRC
      49,	// DMRpRC:sub_dmr1_then_sub_wacc_lo -> WACCRC
      29,	// DMRpRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow0 -> DMRROWRC
      29,	// DMRpRC:sub_dmr1_then_sub_dmrrowp1_then_sub_dmrrow1 -> DMRROWRC
      29,	// DMRpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow0 -> DMRROWRC
      29,	// DMRpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrow1 -> DMRROWRC
      40,	// DMRpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp0 -> DMRROWpRC
      40,	// DMRpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1 -> DMRROWpRC
      29,	// DMRpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow0 -> DMRROWRC
      29,	// DMRpRC:sub_dmr1_then_sub_wacc_hi_then_sub_dmrrowp1_then_sub_dmrrow1 -> DMRROWRC
      0,	// DMRpRC:sub_gp8_x1_then_sub_32
    },

  };
  assert(RC && "Missing regclass");
  if (!Idx) return RC;
  --Idx;
  assert(Idx < 55 && "Bad subreg");
  unsigned TV = Table[RC->getID()][Idx];
  return TV ? getRegClass(TV - 1) : nullptr;
}/// Get the weight in units of pressure for this register class.
const RegClassWeight &PPCGenRegisterInfo::
getRegClassWeight(const TargetRegisterClass *RC) const {
  static const RegClassWeight RCWeightTable[] = {
    {1, 64},  	// VSSRC
    {1, 34},  	// GPRC
    {1, 34},  	// GPRC_NOR0
    {1, 33},  	// GPRC_and_GPRC_NOR0
    {1, 32},  	// CRBITRC
    {1, 32},  	// F4RC
    {0, 0},  	// GPRC32
    {4, 32},  	// CRRC
    {0, 0},  	// CARRYRC
    {0, 0},  	// CTRRC
    {0, 0},  	// LRRC
    {1, 1},  	// VRSAVERC
    {1, 68},  	// SPILLTOVSRRC
    {1, 64},  	// VSFRC
    {1, 34},  	// G8RC
    {1, 34},  	// G8RC_NOX0
    {1, 34},  	// SPILLTOVSRRC_and_VSFRC
    {1, 33},  	// G8RC_and_G8RC_NOX0
    {1, 32},  	// F8RC
    {0, 0},  	// FHRC
    {1, 32},  	// SPERC
    {0, 0},  	// VFHRC
    {1, 32},  	// VFRC
    {1, 31},  	// SPERC_with_sub_32_in_GPRC_NOR0
    {1, 20},  	// SPILLTOVSRRC_and_VFRC
    {1, 14},  	// SPILLTOVSRRC_and_F4RC
    {0, 0},  	// CTRRC8
    {0, 0},  	// LR8RC
    {1, 64},  	// DMRROWRC
    {1, 64},  	// VSRC
    {1, 34},  	// VSRC_with_sub_64_in_SPILLTOVSRRC
    {1, 32},  	// VRRC
    {1, 32},  	// VSLRC
    {1, 20},  	// VRRC_with_sub_64_in_SPILLTOVSRRC
    {2, 32},  	// FpRC
    {2, 32},  	// G8pRC
    {2, 30},  	// G8pRC_with_sub_32_in_GPRC_NOR0
    {1, 14},  	// VSLRC_with_sub_64_in_SPILLTOVSRRC
    {2, 14},  	// FpRC_with_sub_fp0_in_SPILLTOVSRRC
    {2, 64},  	// DMRROWpRC
    {2, 64},  	// VSRpRC
    {2, 34},  	// VSRpRC_with_sub_64_in_SPILLTOVSRRC
    {2, 32},  	// VSRpRC_with_sub_64_in_F4RC
    {2, 32},  	// VSRpRC_with_sub_64_in_VFRC
    {2, 20},  	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_VFRC
    {2, 14},  	// VSRpRC_with_sub_64_in_SPILLTOVSRRC_and_F4RC
    {4, 32},  	// ACCRC
    {4, 32},  	// UACCRC
    {4, 32},  	// WACCRC
    {4, 32},  	// WACC_HIRC
    {4, 16},  	// ACCRC_with_sub_64_in_SPILLTOVSRRC
    {4, 16},  	// UACCRC_with_sub_64_in_SPILLTOVSRRC
    {4, 12},  	// ACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
    {4, 12},  	// UACCRC_with_sub_pair1_then_sub_64_in_SPILLTOVSRRC
    {8, 64},  	// DMRRC
    {16, 64},  	// DMRpRC
  };
  return RCWeightTable[RC->getID()];
}

/// Get the weight in units of pressure for this register unit.
unsigned PPCGenRegisterInfo::
getRegUnitWeight(MCRegUnit RegUnit) const {
  assert(static_cast<unsigned>(RegUnit) < 335 && "invalid register unit");
  // All register units have unit weight.
  return 1;
}


// Get the number of dimensions of register pressure.
unsigned PPCGenRegisterInfo::getNumRegPressureSets() const {
  return 19;
}

// Get the name of this register unit pressure set.
const char *PPCGenRegisterInfo::
getRegPressureSetName(unsigned Idx) const {
  static const char *PressureNameTable[] = {
    "VRSAVERC",
    "SPILLTOVSRRC_and_F4RC",
    "SPILLTOVSRRC_and_VFRC",
    "CRBITRC",
    "F4RC",
    "VFRC",
    "WACCRC",
    "WACC_HIRC",
    "GPRC",
    "SPILLTOVSRRC_and_VSFRC",
    "SPILLTOVSRRC_and_VSFRC_with_VFRC",
    "F4RC_with_SPILLTOVSRRC_and_VSFRC",
    "VSSRC",
    "DMRROWRC",
    "SPILLTOVSRRC",
    "SPILLTOVSRRC_with_SPILLTOVSRRC_and_F4RC",
    "SPILLTOVSRRC_with_VFRC",
    "F4RC_with_SPILLTOVSRRC",
    "VSSRC_with_SPILLTOVSRRC",
  };
  return PressureNameTable[Idx];
}

// Get the register unit pressure limit for this dimension.
// This limit must be adjusted dynamically for reserved registers.
unsigned PPCGenRegisterInfo::
getRegPressureSetLimit(const MachineFunction &MF, unsigned Idx) const {
  static const uint8_t PressureLimitTable[] = {
    1,  	// 0: VRSAVERC
    16,  	// 1: SPILLTOVSRRC_and_F4RC
    20,  	// 2: SPILLTOVSRRC_and_VFRC
    32,  	// 3: CRBITRC
    32,  	// 4: F4RC
    32,  	// 5: VFRC
    32,  	// 6: WACCRC
    32,  	// 7: WACC_HIRC
    35,  	// 8: GPRC
    36,  	// 9: SPILLTOVSRRC_and_VSFRC
    46,  	// 10: SPILLTOVSRRC_and_VSFRC_with_VFRC
    52,  	// 11: F4RC_with_SPILLTOVSRRC_and_VSFRC
    64,  	// 12: VSSRC
    64,  	// 13: DMRROWRC
    69,  	// 14: SPILLTOVSRRC
    70,  	// 15: SPILLTOVSRRC_with_SPILLTOVSRRC_and_F4RC
    80,  	// 16: SPILLTOVSRRC_with_VFRC
    86,  	// 17: F4RC_with_SPILLTOVSRRC
    98,  	// 18: VSSRC_with_SPILLTOVSRRC
  };
  return PressureLimitTable[Idx];
}

/// Table of pressure sets per register class or unit.
static const int RCSetsTable[] = {
  /* 0 */ 0, -1,
  /* 2 */ 3, -1,
  /* 4 */ 6, 13, -1,
  /* 7 */ 7, 13, -1,
  /* 10 */ 8, 14, -1,
  /* 13 */ 12, 18, -1,
  /* 16 */ 5, 10, 12, 16, 18, -1,
  /* 22 */ 4, 11, 12, 17, 18, -1,
  /* 28 */ 1, 4, 9, 11, 12, 15, 17, 18, -1,
  /* 37 */ 8, 14, 15, 16, 17, 18, -1,
  /* 44 */ 1, 4, 9, 10, 11, 12, 14, 15, 16, 17, 18, -1,
  /* 56 */ 2, 5, 9, 10, 11, 12, 14, 15, 16, 17, 18, -1,
};

/// Get the dimensions of register pressure impacted by this register class.
/// Returns a -1 terminated array of pressure set IDs
const int *PPCGenRegisterInfo::
getRegClassPressureSets(const TargetRegisterClass *RC) const {
  static const uint8_t RCSetStartTable[] = {
    13,37,10,37,2,22,1,2,1,1,1,0,38,13,37,10,46,37,22,1,37,1,16,37,56,44,1,1,5,13,46,16,22,56,22,37,37,44,44,5,13,46,22,16,56,44,22,22,4,7,28,28,44,44,5,5,};
  return &RCSetsTable[RCSetStartTable[RC->getID()]];
}

/// Get the dimensions of register pressure impacted by this register unit.
/// Returns a -1 terminated array of pressure set IDs
const int *PPCGenRegisterInfo::
getRegUnitPressureSets(MCRegUnit RegUnit) const {
  assert(static_cast<unsigned>(RegUnit) < 335 && "invalid register unit");
  static const uint8_t RUSetStartTable[] = {
    37,1,1,1,1,37,1,1,1,1,0,1,10,44,1,44,1,44,1,44,1,44,1,44,1,44,1,44,1,44,1,44,1,44,1,44,1,44,1,44,1,28,1,28,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,1,4,4,4,4,7,7,7,7,4,4,4,4,7,7,7,7,4,4,4,4,7,7,7,7,4,4,4,4,7,7,7,7,4,4,4,4,7,7,7,7,4,4,4,4,7,7,7,7,4,4,4,4,7,7,7,7,4,4,4,4,7,7,7,7,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,37,56,1,56,1,56,1,56,1,56,1,56,1,56,1,56,1,56,1,56,1,56,1,56,1,56,1,56,1,56,1,56,1,56,1,56,1,56,1,56,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,};
  return &RCSetsTable[RUSetStartTable[static_cast<unsigned>(RegUnit)]];
}

extern const MCRegisterDesc PPCRegDesc[];
extern const int16_t PPCRegDiffLists[];
extern const LaneBitmask PPCLaneMaskLists[];
extern const char PPCRegStrings[];
extern const char PPCRegClassStrings[];
extern const MCPhysReg PPCRegUnitRoots[][2];
extern const uint16_t PPCSubRegIdxLists[];
extern const uint16_t PPCRegEncodingTable[];
// PPC Dwarf<->LLVM register mappings.
extern const MCRegisterInfo::DwarfLLVMRegPair PPCDwarfFlavour0Dwarf2L[];
extern const unsigned PPCDwarfFlavour0Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair PPCDwarfFlavour1Dwarf2L[];
extern const unsigned PPCDwarfFlavour1Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair PPCEHFlavour0Dwarf2L[];
extern const unsigned PPCEHFlavour0Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair PPCEHFlavour1Dwarf2L[];
extern const unsigned PPCEHFlavour1Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair PPCDwarfFlavour0L2Dwarf[];
extern const unsigned PPCDwarfFlavour0L2DwarfSize;

extern const MCRegisterInfo::DwarfLLVMRegPair PPCDwarfFlavour1L2Dwarf[];
extern const unsigned PPCDwarfFlavour1L2DwarfSize;

extern const MCRegisterInfo::DwarfLLVMRegPair PPCEHFlavour0L2Dwarf[];
extern const unsigned PPCEHFlavour0L2DwarfSize;

extern const MCRegisterInfo::DwarfLLVMRegPair PPCEHFlavour1L2Dwarf[];
extern const unsigned PPCEHFlavour1L2DwarfSize;


PPCGenRegisterInfo::
PPCGenRegisterInfo(unsigned RA, unsigned DwarfFlavour, unsigned EHFlavour,
    unsigned PC, unsigned HwMode)
  : TargetRegisterInfo(&PPCRegInfoDesc, PPCRegisterClasses,
      PPCSubRegIndexStrings, PPCSubRegIndexNameOffsets,
      PPCSubRegIdxRangeTable, PPCSubRegIndexLaneMaskTable,

  LaneBitmask(0xFFFFFFFE00000002), PPCRegClassInfos, PPCVTLists, HwMode) {
  InitMCRegisterInfo(PPCRegDesc, 612, RA, PC,
    PPCMCRegisterClasses, 56, PPCRegUnitRoots, 335, PPCRegDiffLists,
    PPCLaneMaskLists, PPCRegStrings, PPCRegClassStrings, PPCSubRegIdxLists, 56,
    PPCRegEncodingTable, nullptr);

  switch (DwarfFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapDwarfRegsToLLVMRegs(PPCDwarfFlavour0Dwarf2L, PPCDwarfFlavour0Dwarf2LSize, false);
    break;
  case 1:
    mapDwarfRegsToLLVMRegs(PPCDwarfFlavour1Dwarf2L, PPCDwarfFlavour1Dwarf2LSize, false);
    break;
  }
  switch (EHFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapDwarfRegsToLLVMRegs(PPCEHFlavour0Dwarf2L, PPCEHFlavour0Dwarf2LSize, true);
    break;
  case 1:
    mapDwarfRegsToLLVMRegs(PPCEHFlavour1Dwarf2L, PPCEHFlavour1Dwarf2LSize, true);
    break;
  }
  switch (DwarfFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapLLVMRegsToDwarfRegs(PPCDwarfFlavour0L2Dwarf, PPCDwarfFlavour0L2DwarfSize, false);
    break;
  case 1:
    mapLLVMRegsToDwarfRegs(PPCDwarfFlavour1L2Dwarf, PPCDwarfFlavour1L2DwarfSize, false);
    break;
  }
  switch (EHFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapLLVMRegsToDwarfRegs(PPCEHFlavour0L2Dwarf, PPCEHFlavour0L2DwarfSize, true);
    break;
  case 1:
    mapLLVMRegsToDwarfRegs(PPCEHFlavour1L2Dwarf, PPCEHFlavour1L2DwarfSize, true);
    break;
  }
}

static const MCPhysReg CSR_64_AllRegs_SaveList[] = { PPC::X0, PPC::X3, PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F0, PPC::F1, PPC::F2, PPC::F3, PPC::F4, PPC::F5, PPC::F6, PPC::F7, PPC::F8, PPC::F9, PPC::F10, PPC::F11, PPC::F12, PPC::F13, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, 0 };
static const uint32_t CSR_64_AllRegs_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0xfffffe00, 0x000001ff, 0x00000000, 0xc8000000, 0x07fffe3f, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x3fc80000, 0xfffffffe, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_64_AllRegs_AIX_Dflt_Altivec_SaveList[] = { PPC::X0, PPC::X3, PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F0, PPC::F1, PPC::F2, PPC::F3, PPC::F4, PPC::F5, PPC::F6, PPC::F7, PPC::F8, PPC::F9, PPC::F10, PPC::F11, PPC::F12, PPC::F13, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, PPC::V0, PPC::V1, PPC::V2, PPC::V3, PPC::V4, PPC::V5, PPC::V6, PPC::V7, PPC::V8, PPC::V9, PPC::V10, PPC::V11, PPC::V12, PPC::V13, PPC::V14, PPC::V15, PPC::V16, PPC::V17, PPC::V18, PPC::V19, 0 };
static const uint32_t CSR_64_AllRegs_AIX_Dflt_Altivec_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0xfffffe00, 0x000001ff, 0x00000000, 0xc8000000, 0x07fffe3f, 0x00000000, 0x007ffff8, 0x007ffff8, 0x007ffff8, 0x00000000, 0x00000000, 0x00000000, 0x3fc80000, 0xfffffffe, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_64_AllRegs_AIX_Dflt_VSX_SaveList[] = { PPC::X0, PPC::X3, PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F0, PPC::F1, PPC::F2, PPC::F3, PPC::F4, PPC::F5, PPC::F6, PPC::F7, PPC::F8, PPC::F9, PPC::F10, PPC::F11, PPC::F12, PPC::F13, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, PPC::V0, PPC::V1, PPC::V2, PPC::V3, PPC::V4, PPC::V5, PPC::V6, PPC::V7, PPC::V8, PPC::V9, PPC::V10, PPC::V11, PPC::V12, PPC::V13, PPC::V14, PPC::V15, PPC::V16, PPC::V17, PPC::V18, PPC::V19, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, PPC::VSL0, PPC::VSL1, PPC::VSL2, PPC::VSL3, PPC::VSL4, PPC::VSL5, PPC::VSL6, PPC::VSL7, PPC::VSL8, PPC::VSL9, PPC::VSL10, PPC::VSL11, PPC::VSL12, PPC::VSL13, PPC::VSL14, PPC::VSL15, PPC::VSL16, PPC::VSL17, PPC::VSL18, PPC::VSL19, 0 };
static const uint32_t CSR_64_AllRegs_AIX_Dflt_VSX_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0xfffffe00, 0x1fffffff, 0x00000000, 0xc8000000, 0x07fffe3f, 0x00000000, 0xfffffff8, 0xffffffff, 0xffffffff, 0x007fffff, 0x00000000, 0x00000000, 0x3fc80000, 0xfffffffe, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_64_AllRegs_Altivec_SaveList[] = { PPC::X0, PPC::X3, PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F0, PPC::F1, PPC::F2, PPC::F3, PPC::F4, PPC::F5, PPC::F6, PPC::F7, PPC::F8, PPC::F9, PPC::F10, PPC::F11, PPC::F12, PPC::F13, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, PPC::V0, PPC::V1, PPC::V2, PPC::V3, PPC::V4, PPC::V5, PPC::V6, PPC::V7, PPC::V8, PPC::V9, PPC::V10, PPC::V11, PPC::V12, PPC::V13, PPC::V14, PPC::V15, PPC::V16, PPC::V17, PPC::V18, PPC::V19, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, 0 };
static const uint32_t CSR_64_AllRegs_Altivec_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0xfffffe00, 0x000001ff, 0x00000000, 0xc8000000, 0x07fffe3f, 0x00000000, 0xfffffff8, 0xffffffff, 0xffffffff, 0x00000007, 0x00000000, 0x00000000, 0x3fc80000, 0xfffffffe, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_64_AllRegs_VSRP_SaveList[] = { PPC::X0, PPC::X3, PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F0, PPC::F1, PPC::F2, PPC::F3, PPC::F4, PPC::F5, PPC::F6, PPC::F7, PPC::F8, PPC::F9, PPC::F10, PPC::F11, PPC::F12, PPC::F13, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, PPC::V0, PPC::V1, PPC::V2, PPC::V3, PPC::V4, PPC::V5, PPC::V6, PPC::V7, PPC::V8, PPC::V9, PPC::V10, PPC::V11, PPC::V12, PPC::V13, PPC::V14, PPC::V15, PPC::V16, PPC::V17, PPC::V18, PPC::V19, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, PPC::VSL0, PPC::VSL1, PPC::VSL2, PPC::VSL3, PPC::VSL4, PPC::VSL5, PPC::VSL6, PPC::VSL7, PPC::VSL8, PPC::VSL9, PPC::VSL10, PPC::VSL11, PPC::VSL12, PPC::VSL13, PPC::VSL14, PPC::VSL15, PPC::VSL16, PPC::VSL17, PPC::VSL18, PPC::VSL19, PPC::VSL20, PPC::VSL21, PPC::VSL22, PPC::VSL23, PPC::VSL24, PPC::VSL25, PPC::VSL26, PPC::VSL27, PPC::VSL28, PPC::VSL29, PPC::VSL30, PPC::VSL31, PPC::VSRp0, PPC::VSRp1, PPC::VSRp2, PPC::VSRp3, PPC::VSRp4, PPC::VSRp5, PPC::VSRp6, PPC::VSRp7, PPC::VSRp8, PPC::VSRp9, PPC::VSRp10, PPC::VSRp11, PPC::VSRp12, PPC::VSRp13, PPC::VSRp14, PPC::VSRp15, PPC::VSRp16, PPC::VSRp17, PPC::VSRp18, PPC::VSRp19, PPC::VSRp20, PPC::VSRp21, PPC::VSRp22, PPC::VSRp23, PPC::VSRp24, PPC::VSRp25, PPC::VSRp26, PPC::VSRp27, PPC::VSRp28, PPC::VSRp29, PPC::VSRp30, PPC::VSRp31, 0 };
static const uint32_t CSR_64_AllRegs_VSRP_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0xfffffe00, 0xffffffff, 0x000001ff, 0xc8000000, 0x07fffe3f, 0x00000000, 0xfffffff8, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff, 0x00000007, 0x3fc80000, 0xfffffffe, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_64_AllRegs_VSX_SaveList[] = { PPC::X0, PPC::X3, PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F0, PPC::F1, PPC::F2, PPC::F3, PPC::F4, PPC::F5, PPC::F6, PPC::F7, PPC::F8, PPC::F9, PPC::F10, PPC::F11, PPC::F12, PPC::F13, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, PPC::V0, PPC::V1, PPC::V2, PPC::V3, PPC::V4, PPC::V5, PPC::V6, PPC::V7, PPC::V8, PPC::V9, PPC::V10, PPC::V11, PPC::V12, PPC::V13, PPC::V14, PPC::V15, PPC::V16, PPC::V17, PPC::V18, PPC::V19, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, PPC::VSL0, PPC::VSL1, PPC::VSL2, PPC::VSL3, PPC::VSL4, PPC::VSL5, PPC::VSL6, PPC::VSL7, PPC::VSL8, PPC::VSL9, PPC::VSL10, PPC::VSL11, PPC::VSL12, PPC::VSL13, PPC::VSL14, PPC::VSL15, PPC::VSL16, PPC::VSL17, PPC::VSL18, PPC::VSL19, PPC::VSL20, PPC::VSL21, PPC::VSL22, PPC::VSL23, PPC::VSL24, PPC::VSL25, PPC::VSL26, PPC::VSL27, PPC::VSL28, PPC::VSL29, PPC::VSL30, PPC::VSL31, 0 };
static const uint32_t CSR_64_AllRegs_VSX_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0xfffffe00, 0xffffffff, 0x000001ff, 0xc8000000, 0x07fffe3f, 0x00000000, 0xfffffff8, 0xffffffff, 0xffffffff, 0xffffffff, 0x00000007, 0x00000000, 0x3fc80000, 0xfffffffe, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_AIX32_SaveList[] = { PPC::R13, PPC::R14, PPC::R15, PPC::R16, PPC::R17, PPC::R18, PPC::R19, PPC::R20, PPC::R21, PPC::R22, PPC::R23, PPC::R24, PPC::R25, PPC::R26, PPC::R27, PPC::R28, PPC::R29, PPC::R30, PPC::R31, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR2, PPC::CR3, PPC::CR4, 0 };
static const uint32_t CSR_AIX32_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0x000001ff, 0x00000000, 0x00000000, 0x07ffff00, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xc1c80000, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_AIX32_Altivec_SaveList[] = { PPC::R13, PPC::R14, PPC::R15, PPC::R16, PPC::R17, PPC::R18, PPC::R19, PPC::R20, PPC::R21, PPC::R22, PPC::R23, PPC::R24, PPC::R25, PPC::R26, PPC::R27, PPC::R28, PPC::R29, PPC::R30, PPC::R31, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR2, PPC::CR3, PPC::CR4, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, 0 };
static const uint32_t CSR_AIX32_Altivec_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0x000001ff, 0x00000000, 0x00000000, 0x07ffff00, 0x00000000, 0xff800000, 0xff800007, 0xff800007, 0x00000007, 0x00000000, 0x00000000, 0x00000000, 0xc1c80000, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_AIX32_VSRP_SaveList[] = { PPC::R13, PPC::R14, PPC::R15, PPC::R16, PPC::R17, PPC::R18, PPC::R19, PPC::R20, PPC::R21, PPC::R22, PPC::R23, PPC::R24, PPC::R25, PPC::R26, PPC::R27, PPC::R28, PPC::R29, PPC::R30, PPC::R31, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR2, PPC::CR3, PPC::CR4, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, PPC::VSRp26, PPC::VSRp27, PPC::VSRp28, PPC::VSRp29, PPC::VSRp30, PPC::VSRp31, 0 };
static const uint32_t CSR_AIX32_VSRP_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0x000001ff, 0x00000000, 0x00000000, 0x07ffff00, 0x00000000, 0xff800000, 0xff800007, 0xff800007, 0x00000007, 0xe0000000, 0x00000007, 0x00000000, 0xc1c80000, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_AIX64_R2_VSRP_SaveList[] = { PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR2, PPC::CR3, PPC::CR4, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, PPC::VSRp26, PPC::VSRp27, PPC::VSRp28, PPC::VSRp29, PPC::VSRp30, PPC::VSRp31, PPC::X2, 0 };
static const uint32_t CSR_AIX64_R2_VSRP_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0x000001ff, 0x00000000, 0x20000000, 0x07fffe00, 0x00000000, 0xff800000, 0xff800007, 0xff800007, 0x00000007, 0xe0000000, 0x00000007, 0x00200000, 0xc1cffffe, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_AIX64_VSRP_SaveList[] = { PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR2, PPC::CR3, PPC::CR4, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, PPC::VSRp26, PPC::VSRp27, PPC::VSRp28, PPC::VSRp29, PPC::VSRp30, PPC::VSRp31, 0 };
static const uint32_t CSR_AIX64_VSRP_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0x000001ff, 0x00000000, 0x00000000, 0x07fffe00, 0x00000000, 0xff800000, 0xff800007, 0xff800007, 0x00000007, 0xe0000000, 0x00000007, 0x00000000, 0xc1cffffe, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_ALL_VSRP_SaveList[] = { PPC::VSRp0, PPC::VSRp1, PPC::VSRp2, PPC::VSRp3, PPC::VSRp4, PPC::VSRp5, PPC::VSRp6, PPC::VSRp7, PPC::VSRp8, PPC::VSRp9, PPC::VSRp10, PPC::VSRp11, PPC::VSRp12, PPC::VSRp13, PPC::VSRp14, PPC::VSRp15, PPC::VSRp16, PPC::VSRp17, PPC::VSRp18, PPC::VSRp19, PPC::VSRp20, PPC::VSRp21, PPC::VSRp22, PPC::VSRp23, PPC::VSRp24, PPC::VSRp25, PPC::VSRp26, PPC::VSRp27, PPC::VSRp28, PPC::VSRp29, PPC::VSRp30, PPC::VSRp31, 0 };
static const uint32_t CSR_ALL_VSRP_RegMask[] = { 0x00000400, 0x00000000, 0x00000000, 0x00000000, 0xfffffe00, 0xffffffff, 0x000001ff, 0x00000000, 0x00000000, 0x00000000, 0xfffffff8, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff, 0x00000007, 0x00000000, 0x00080000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_Altivec_SaveList[] = { PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, 0 };
static const uint32_t CSR_Altivec_RegMask[] = { 0x00000400, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0xff800007, 0xff800007, 0x00000007, 0x00000000, 0x00000000, 0x00000000, 0x00080000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_NoRegs_SaveList[] = { 0 };
static const uint32_t CSR_NoRegs_RegMask[] = { 0x00000400, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00080000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_PPC64_SaveList[] = { PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR2, PPC::CR3, PPC::CR4, 0 };
static const uint32_t CSR_PPC64_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0x000001ff, 0x00000000, 0x00000000, 0x07fffe00, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xc1cffffe, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_PPC64_Altivec_SaveList[] = { PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR2, PPC::CR3, PPC::CR4, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, 0 };
static const uint32_t CSR_PPC64_Altivec_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0x000001ff, 0x00000000, 0x00000000, 0x07fffe00, 0x00000000, 0xff800000, 0xff800007, 0xff800007, 0x00000007, 0x00000000, 0x00000000, 0x00000000, 0xc1cffffe, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_PPC64_R2_SaveList[] = { PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR2, PPC::CR3, PPC::CR4, PPC::X2, 0 };
static const uint32_t CSR_PPC64_R2_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0x000001ff, 0x00000000, 0x20000000, 0x07fffe00, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00200000, 0xc1cffffe, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_PPC64_R2_Altivec_SaveList[] = { PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR2, PPC::CR3, PPC::CR4, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, PPC::X2, 0 };
static const uint32_t CSR_PPC64_R2_Altivec_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0x000001ff, 0x00000000, 0x20000000, 0x07fffe00, 0x00000000, 0xff800000, 0xff800007, 0xff800007, 0x00000007, 0x00000000, 0x00000000, 0x00200000, 0xc1cffffe, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_SPE_SaveList[] = { PPC::S14, PPC::S15, PPC::S16, PPC::S17, PPC::S18, PPC::S19, PPC::S20, PPC::S21, PPC::S22, PPC::S23, PPC::S24, PPC::S25, PPC::S26, PPC::S27, PPC::S28, PPC::S29, PPC::S30, 0 };
static const uint32_t CSR_SPE_RegMask[] = { 0x00000400, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x01ffff00, 0x03fffe00, 0x03fffe00, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00080000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_SPE_NO_S30_31_SaveList[] = { PPC::S14, PPC::S15, PPC::S16, PPC::S17, PPC::S18, PPC::S19, PPC::S20, PPC::S21, PPC::S22, PPC::S23, PPC::S24, PPC::S25, PPC::S26, PPC::S27, PPC::S28, PPC::S29, 0 };
static const uint32_t CSR_SPE_NO_S30_31_RegMask[] = { 0x00000400, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00ffff00, 0x01fffe00, 0x01fffe00, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00080000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_SVR32_ColdCC_SaveList[] = { PPC::R4, PPC::R5, PPC::R6, PPC::R7, PPC::R8, PPC::R9, PPC::R10, PPC::R14, PPC::R15, PPC::R16, PPC::R17, PPC::R18, PPC::R19, PPC::R20, PPC::R21, PPC::R22, PPC::R23, PPC::R24, PPC::R25, PPC::R26, PPC::R27, PPC::R28, PPC::R29, PPC::R30, PPC::R31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, PPC::F0, PPC::F2, PPC::F3, PPC::F4, PPC::F5, PPC::F6, PPC::F7, PPC::F8, PPC::F9, PPC::F10, PPC::F11, PPC::F12, PPC::F13, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, 0 };
static const uint32_t CSR_SVR32_ColdCC_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0xfffffa00, 0x000001ff, 0x00000000, 0x80000000, 0x07fffe3f, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xfff80000, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_SVR32_ColdCC_Altivec_SaveList[] = { PPC::R4, PPC::R5, PPC::R6, PPC::R7, PPC::R8, PPC::R9, PPC::R10, PPC::R14, PPC::R15, PPC::R16, PPC::R17, PPC::R18, PPC::R19, PPC::R20, PPC::R21, PPC::R22, PPC::R23, PPC::R24, PPC::R25, PPC::R26, PPC::R27, PPC::R28, PPC::R29, PPC::R30, PPC::R31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, PPC::F0, PPC::F2, PPC::F3, PPC::F4, PPC::F5, PPC::F6, PPC::F7, PPC::F8, PPC::F9, PPC::F10, PPC::F11, PPC::F12, PPC::F13, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::V0, PPC::V1, PPC::V3, PPC::V4, PPC::V5, PPC::V6, PPC::V7, PPC::V8, PPC::V9, PPC::V10, PPC::V11, PPC::V12, PPC::V13, PPC::V14, PPC::V15, PPC::V16, PPC::V17, PPC::V18, PPC::V19, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, 0 };
static const uint32_t CSR_SVR32_ColdCC_Altivec_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0xfffffa00, 0x000001ff, 0x00000000, 0x80000000, 0x07fffe3f, 0x00000000, 0xffffffd8, 0xffffffdf, 0xffffffdf, 0x00000007, 0x00000000, 0x00000000, 0x00000000, 0xfff80000, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_SVR32_ColdCC_Common_SaveList[] = { PPC::R4, PPC::R5, PPC::R6, PPC::R7, PPC::R8, PPC::R9, PPC::R10, PPC::R14, PPC::R15, PPC::R16, PPC::R17, PPC::R18, PPC::R19, PPC::R20, PPC::R21, PPC::R22, PPC::R23, PPC::R24, PPC::R25, PPC::R26, PPC::R27, PPC::R28, PPC::R29, PPC::R30, PPC::R31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, 0 };
static const uint32_t CSR_SVR32_ColdCC_Common_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x80000000, 0x07fffe3f, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xfff80000, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_SVR32_ColdCC_SPE_SaveList[] = { PPC::R4, PPC::R5, PPC::R6, PPC::R7, PPC::R8, PPC::R9, PPC::R10, PPC::R14, PPC::R15, PPC::R16, PPC::R17, PPC::R18, PPC::R19, PPC::R20, PPC::R21, PPC::R22, PPC::R23, PPC::R24, PPC::R25, PPC::R26, PPC::R27, PPC::R28, PPC::R29, PPC::R30, PPC::R31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, PPC::S4, PPC::S5, PPC::S6, PPC::S7, PPC::S8, PPC::S9, PPC::S10, PPC::S14, PPC::S15, PPC::S16, PPC::S17, PPC::S18, PPC::S19, PPC::S20, PPC::S21, PPC::S22, PPC::S23, PPC::S24, PPC::S25, PPC::S26, PPC::S27, PPC::S28, PPC::S29, PPC::S30, PPC::S31, 0 };
static const uint32_t CSR_SVR32_ColdCC_SPE_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xc0000000, 0x83ffff1f, 0x87fffe3f, 0x07fffe3f, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xfff80000, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_SVR32_ColdCC_VSRP_SaveList[] = { PPC::R4, PPC::R5, PPC::R6, PPC::R7, PPC::R8, PPC::R9, PPC::R10, PPC::R14, PPC::R15, PPC::R16, PPC::R17, PPC::R18, PPC::R19, PPC::R20, PPC::R21, PPC::R22, PPC::R23, PPC::R24, PPC::R25, PPC::R26, PPC::R27, PPC::R28, PPC::R29, PPC::R30, PPC::R31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, PPC::F0, PPC::F2, PPC::F3, PPC::F4, PPC::F5, PPC::F6, PPC::F7, PPC::F8, PPC::F9, PPC::F10, PPC::F11, PPC::F12, PPC::F13, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::V0, PPC::V1, PPC::V3, PPC::V4, PPC::V5, PPC::V6, PPC::V7, PPC::V8, PPC::V9, PPC::V10, PPC::V11, PPC::V12, PPC::V13, PPC::V14, PPC::V15, PPC::V16, PPC::V17, PPC::V18, PPC::V19, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, PPC::VSRp0, PPC::VSRp1, PPC::VSRp2, PPC::VSRp3, PPC::VSRp4, PPC::VSRp5, PPC::VSRp6, PPC::VSRp7, PPC::VSRp8, PPC::VSRp9, PPC::VSRp10, PPC::VSRp11, PPC::VSRp12, PPC::VSRp13, PPC::VSRp14, PPC::VSRp15, PPC::VSRp16, PPC::VSRp18, PPC::VSRp19, PPC::VSRp20, PPC::VSRp21, PPC::VSRp22, PPC::VSRp23, PPC::VSRp24, PPC::VSRp25, PPC::VSRp26, PPC::VSRp27, PPC::VSRp28, PPC::VSRp29, PPC::VSRp30, PPC::VSRp31, 0 };
static const uint32_t CSR_SVR32_ColdCC_VSRP_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0xfffffe00, 0xffffffff, 0x000001ff, 0x80000000, 0x07fffe3f, 0x00000000, 0xffffffd8, 0xffffffdf, 0xffffffdf, 0xffffffff, 0xffefffff, 0x00000007, 0x00000000, 0xfff80000, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_SVR64_ColdCC_SaveList[] = { PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F0, PPC::F2, PPC::F3, PPC::F4, PPC::F5, PPC::F6, PPC::F7, PPC::F8, PPC::F9, PPC::F10, PPC::F11, PPC::F12, PPC::F13, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, 0 };
static const uint32_t CSR_SVR64_ColdCC_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0xfffffa00, 0x000001ff, 0x00000000, 0x80000000, 0x07fffe3f, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x3f800000, 0xfffffffe, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_SVR64_ColdCC_Altivec_SaveList[] = { PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F0, PPC::F2, PPC::F3, PPC::F4, PPC::F5, PPC::F6, PPC::F7, PPC::F8, PPC::F9, PPC::F10, PPC::F11, PPC::F12, PPC::F13, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, PPC::V0, PPC::V1, PPC::V3, PPC::V4, PPC::V5, PPC::V6, PPC::V7, PPC::V8, PPC::V9, PPC::V10, PPC::V11, PPC::V12, PPC::V13, PPC::V14, PPC::V15, PPC::V16, PPC::V17, PPC::V18, PPC::V19, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, 0 };
static const uint32_t CSR_SVR64_ColdCC_Altivec_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0xfffffa00, 0x000001ff, 0x00000000, 0x80000000, 0x07fffe3f, 0x00000000, 0xffffffd8, 0xffffffdf, 0xffffffdf, 0x00000007, 0x00000000, 0x00000000, 0x3f800000, 0xfffffffe, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_SVR64_ColdCC_R2_SaveList[] = { PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F0, PPC::F2, PPC::F3, PPC::F4, PPC::F5, PPC::F6, PPC::F7, PPC::F8, PPC::F9, PPC::F10, PPC::F11, PPC::F12, PPC::F13, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, PPC::X2, 0 };
static const uint32_t CSR_SVR64_ColdCC_R2_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0xfffffa00, 0x000001ff, 0x00000000, 0xa0000000, 0x07fffe3f, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x3fa00000, 0xfffffffe, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_SVR64_ColdCC_R2_Altivec_SaveList[] = { PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F0, PPC::F2, PPC::F3, PPC::F4, PPC::F5, PPC::F6, PPC::F7, PPC::F8, PPC::F9, PPC::F10, PPC::F11, PPC::F12, PPC::F13, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, PPC::V0, PPC::V1, PPC::V3, PPC::V4, PPC::V5, PPC::V6, PPC::V7, PPC::V8, PPC::V9, PPC::V10, PPC::V11, PPC::V12, PPC::V13, PPC::V14, PPC::V15, PPC::V16, PPC::V17, PPC::V18, PPC::V19, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, PPC::X2, 0 };
static const uint32_t CSR_SVR64_ColdCC_R2_Altivec_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0xfffffa00, 0x000001ff, 0x00000000, 0xa0000000, 0x07fffe3f, 0x00000000, 0xffffffd8, 0xffffffdf, 0xffffffdf, 0x00000007, 0x00000000, 0x00000000, 0x3fa00000, 0xfffffffe, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_SVR64_ColdCC_R2_VSRP_SaveList[] = { PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F0, PPC::F2, PPC::F3, PPC::F4, PPC::F5, PPC::F6, PPC::F7, PPC::F8, PPC::F9, PPC::F10, PPC::F11, PPC::F12, PPC::F13, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, PPC::VSRp0, PPC::VSRp1, PPC::VSRp2, PPC::VSRp3, PPC::VSRp4, PPC::VSRp5, PPC::VSRp6, PPC::VSRp7, PPC::VSRp8, PPC::VSRp9, PPC::VSRp10, PPC::VSRp11, PPC::VSRp12, PPC::VSRp13, PPC::VSRp14, PPC::VSRp15, PPC::VSRp16, PPC::VSRp18, PPC::VSRp19, PPC::VSRp20, PPC::VSRp21, PPC::VSRp22, PPC::VSRp23, PPC::VSRp24, PPC::VSRp25, PPC::VSRp26, PPC::VSRp27, PPC::VSRp28, PPC::VSRp29, PPC::VSRp30, PPC::VSRp31, PPC::X2, 0 };
static const uint32_t CSR_SVR64_ColdCC_R2_VSRP_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0xfffffe00, 0xffffffff, 0x000001ff, 0xa0000000, 0x07fffe3f, 0x00000000, 0xffffff98, 0xffffff9f, 0xffffff9f, 0xffffffff, 0xffefffff, 0x00000007, 0x3fa00000, 0xfffffffe, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_SVR64_ColdCC_VSRP_SaveList[] = { PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F0, PPC::F2, PPC::F3, PPC::F4, PPC::F5, PPC::F6, PPC::F7, PPC::F8, PPC::F9, PPC::F10, PPC::F11, PPC::F12, PPC::F13, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR0, PPC::CR1, PPC::CR2, PPC::CR3, PPC::CR4, PPC::CR5, PPC::CR6, PPC::CR7, PPC::VSRp0, PPC::VSRp1, PPC::VSRp2, PPC::VSRp3, PPC::VSRp4, PPC::VSRp5, PPC::VSRp6, PPC::VSRp7, PPC::VSRp8, PPC::VSRp9, PPC::VSRp10, PPC::VSRp11, PPC::VSRp12, PPC::VSRp13, PPC::VSRp14, PPC::VSRp15, PPC::VSRp16, PPC::VSRp18, PPC::VSRp19, PPC::VSRp20, PPC::VSRp21, PPC::VSRp22, PPC::VSRp23, PPC::VSRp24, PPC::VSRp25, PPC::VSRp26, PPC::VSRp27, PPC::VSRp28, PPC::VSRp29, PPC::VSRp30, PPC::VSRp31, 0 };
static const uint32_t CSR_SVR64_ColdCC_VSRP_RegMask[] = { 0x0ff00400, 0x00000000, 0x00000000, 0x00000000, 0xfffffe00, 0xffffffff, 0x000001ff, 0x80000000, 0x07fffe3f, 0x00000000, 0xffffff98, 0xffffff9f, 0xffffff9f, 0xffffffff, 0xffefffff, 0x00000007, 0x3f800000, 0xfffffffe, 0x000fffff, 0x00000000, };
static const MCPhysReg CSR_SVR432_SaveList[] = { PPC::R14, PPC::R15, PPC::R16, PPC::R17, PPC::R18, PPC::R19, PPC::R20, PPC::R21, PPC::R22, PPC::R23, PPC::R24, PPC::R25, PPC::R26, PPC::R27, PPC::R28, PPC::R29, PPC::R30, PPC::R31, PPC::CR2, PPC::CR3, PPC::CR4, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, 0 };
static const uint32_t CSR_SVR432_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0x000001ff, 0x00000000, 0x00000000, 0x07fffe00, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xc1c80000, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_SVR432_Altivec_SaveList[] = { PPC::R14, PPC::R15, PPC::R16, PPC::R17, PPC::R18, PPC::R19, PPC::R20, PPC::R21, PPC::R22, PPC::R23, PPC::R24, PPC::R25, PPC::R26, PPC::R27, PPC::R28, PPC::R29, PPC::R30, PPC::R31, PPC::CR2, PPC::CR3, PPC::CR4, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, 0 };
static const uint32_t CSR_SVR432_Altivec_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0x000001ff, 0x00000000, 0x00000000, 0x07fffe00, 0x00000000, 0xff800000, 0xff800007, 0xff800007, 0x00000007, 0x00000000, 0x00000000, 0x00000000, 0xc1c80000, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_SVR432_COMM_SaveList[] = { PPC::R14, PPC::R15, PPC::R16, PPC::R17, PPC::R18, PPC::R19, PPC::R20, PPC::R21, PPC::R22, PPC::R23, PPC::R24, PPC::R25, PPC::R26, PPC::R27, PPC::R28, PPC::R29, PPC::R30, PPC::R31, PPC::CR2, PPC::CR3, PPC::CR4, 0 };
static const uint32_t CSR_SVR432_COMM_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x07fffe00, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xc1c80000, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_SVR432_SPE_SaveList[] = { PPC::R14, PPC::R15, PPC::R16, PPC::R17, PPC::R18, PPC::R19, PPC::R20, PPC::R21, PPC::R22, PPC::R23, PPC::R24, PPC::R25, PPC::R26, PPC::R27, PPC::R28, PPC::R29, PPC::R30, PPC::R31, PPC::CR2, PPC::CR3, PPC::CR4, PPC::S14, PPC::S15, PPC::S16, PPC::S17, PPC::S18, PPC::S19, PPC::S20, PPC::S21, PPC::S22, PPC::S23, PPC::S24, PPC::S25, PPC::S26, PPC::S27, PPC::S28, PPC::S29, PPC::S30, 0 };
static const uint32_t CSR_SVR432_SPE_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x01ffff00, 0x07fffe00, 0x03fffe00, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xc1c80000, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_SVR432_SPE_NO_S30_31_SaveList[] = { PPC::R14, PPC::R15, PPC::R16, PPC::R17, PPC::R18, PPC::R19, PPC::R20, PPC::R21, PPC::R22, PPC::R23, PPC::R24, PPC::R25, PPC::R26, PPC::R27, PPC::R28, PPC::R29, PPC::R30, PPC::R31, PPC::CR2, PPC::CR3, PPC::CR4, PPC::S14, PPC::S15, PPC::S16, PPC::S17, PPC::S18, PPC::S19, PPC::S20, PPC::S21, PPC::S22, PPC::S23, PPC::S24, PPC::S25, PPC::S26, PPC::S27, PPC::S28, PPC::S29, 0 };
static const uint32_t CSR_SVR432_SPE_NO_S30_31_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00ffff00, 0x07fffe00, 0x01fffe00, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xc1c80000, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_SVR432_VSRP_SaveList[] = { PPC::R14, PPC::R15, PPC::R16, PPC::R17, PPC::R18, PPC::R19, PPC::R20, PPC::R21, PPC::R22, PPC::R23, PPC::R24, PPC::R25, PPC::R26, PPC::R27, PPC::R28, PPC::R29, PPC::R30, PPC::R31, PPC::CR2, PPC::CR3, PPC::CR4, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, PPC::VSRp26, PPC::VSRp27, PPC::VSRp28, PPC::VSRp29, PPC::VSRp30, PPC::VSRp31, 0 };
static const uint32_t CSR_SVR432_VSRP_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0x000001ff, 0x00000000, 0x00000000, 0x07fffe00, 0x00000000, 0xff800000, 0xff800007, 0xff800007, 0x00000007, 0xe0000000, 0x00000007, 0x00000000, 0xc1c80000, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_SVR464_R2_VSRP_SaveList[] = { PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR2, PPC::CR3, PPC::CR4, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, PPC::VSRp26, PPC::VSRp27, PPC::VSRp28, PPC::VSRp29, PPC::VSRp30, PPC::VSRp31, PPC::X2, 0 };
static const uint32_t CSR_SVR464_R2_VSRP_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0x000001ff, 0x00000000, 0x20000000, 0x07fffe00, 0x00000000, 0xff800000, 0xff800007, 0xff800007, 0x00000007, 0xe0000000, 0x00000007, 0x00200000, 0xc1cffffe, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_SVR464_VSRP_SaveList[] = { PPC::X14, PPC::X15, PPC::X16, PPC::X17, PPC::X18, PPC::X19, PPC::X20, PPC::X21, PPC::X22, PPC::X23, PPC::X24, PPC::X25, PPC::X26, PPC::X27, PPC::X28, PPC::X29, PPC::X30, PPC::X31, PPC::F14, PPC::F15, PPC::F16, PPC::F17, PPC::F18, PPC::F19, PPC::F20, PPC::F21, PPC::F22, PPC::F23, PPC::F24, PPC::F25, PPC::F26, PPC::F27, PPC::F28, PPC::F29, PPC::F30, PPC::F31, PPC::CR2, PPC::CR3, PPC::CR4, PPC::V20, PPC::V21, PPC::V22, PPC::V23, PPC::V24, PPC::V25, PPC::V26, PPC::V27, PPC::V28, PPC::V29, PPC::V30, PPC::V31, PPC::VSRp26, PPC::VSRp27, PPC::VSRp28, PPC::VSRp29, PPC::VSRp30, PPC::VSRp31, 0 };
static const uint32_t CSR_SVR464_VSRP_RegMask[] = { 0x01c00400, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0x000001ff, 0x00000000, 0x00000000, 0x07fffe00, 0x00000000, 0xff800000, 0xff800007, 0xff800007, 0x00000007, 0xe0000000, 0x00000007, 0x00000000, 0xc1cffffe, 0x0001c1c1, 0x00000000, };
static const MCPhysReg CSR_VSRP_SaveList[] = { PPC::VSRp26, PPC::VSRp27, PPC::VSRp28, PPC::VSRp29, PPC::VSRp30, PPC::VSRp31, 0 };
static const uint32_t CSR_VSRP_RegMask[] = { 0x00000400, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xff800000, 0xff800007, 0xff800007, 0x00000007, 0xe0000000, 0x00000007, 0x00000000, 0x00080000, 0x00000000, 0x00000000, };


ArrayRef<const uint32_t *> PPCGenRegisterInfo::getRegMasks() const {
  static const uint32_t *const Masks[] = {
    CSR_64_AllRegs_RegMask,
    CSR_64_AllRegs_AIX_Dflt_Altivec_RegMask,
    CSR_64_AllRegs_AIX_Dflt_VSX_RegMask,
    CSR_64_AllRegs_Altivec_RegMask,
    CSR_64_AllRegs_VSRP_RegMask,
    CSR_64_AllRegs_VSX_RegMask,
    CSR_AIX32_RegMask,
    CSR_AIX32_Altivec_RegMask,
    CSR_AIX32_VSRP_RegMask,
    CSR_AIX64_R2_VSRP_RegMask,
    CSR_AIX64_VSRP_RegMask,
    CSR_ALL_VSRP_RegMask,
    CSR_Altivec_RegMask,
    CSR_NoRegs_RegMask,
    CSR_PPC64_RegMask,
    CSR_PPC64_Altivec_RegMask,
    CSR_PPC64_R2_RegMask,
    CSR_PPC64_R2_Altivec_RegMask,
    CSR_SPE_RegMask,
    CSR_SPE_NO_S30_31_RegMask,
    CSR_SVR32_ColdCC_RegMask,
    CSR_SVR32_ColdCC_Altivec_RegMask,
    CSR_SVR32_ColdCC_Common_RegMask,
    CSR_SVR32_ColdCC_SPE_RegMask,
    CSR_SVR32_ColdCC_VSRP_RegMask,
    CSR_SVR64_ColdCC_RegMask,
    CSR_SVR64_ColdCC_Altivec_RegMask,
    CSR_SVR64_ColdCC_R2_RegMask,
    CSR_SVR64_ColdCC_R2_Altivec_RegMask,
    CSR_SVR64_ColdCC_R2_VSRP_RegMask,
    CSR_SVR64_ColdCC_VSRP_RegMask,
    CSR_SVR432_RegMask,
    CSR_SVR432_Altivec_RegMask,
    CSR_SVR432_COMM_RegMask,
    CSR_SVR432_SPE_RegMask,
    CSR_SVR432_SPE_NO_S30_31_RegMask,
    CSR_SVR432_VSRP_RegMask,
    CSR_SVR464_R2_VSRP_RegMask,
    CSR_SVR464_VSRP_RegMask,
    CSR_VSRP_RegMask,
  };
  return ArrayRef(Masks);
}

bool PPCGenRegisterInfo::
isGeneralPurposeRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool PPCGenRegisterInfo::
isGeneralPurposeRegisterClass(const TargetRegisterClass *RC) const {
  return
      false;
}

bool PPCGenRegisterInfo::
isFixedRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool PPCGenRegisterInfo::
isArgumentRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool PPCGenRegisterInfo::
isConstantPhysReg(MCRegister PhysReg) const {
  return
      PhysReg == PPC::ZERO ||
      PhysReg == PPC::ZERO8 ||
      false;
}

ArrayRef<const char *> PPCGenRegisterInfo::getRegMaskNames() const {
  static const char *Names[] = {
    "CSR_64_AllRegs",
    "CSR_64_AllRegs_AIX_Dflt_Altivec",
    "CSR_64_AllRegs_AIX_Dflt_VSX",
    "CSR_64_AllRegs_Altivec",
    "CSR_64_AllRegs_VSRP",
    "CSR_64_AllRegs_VSX",
    "CSR_AIX32",
    "CSR_AIX32_Altivec",
    "CSR_AIX32_VSRP",
    "CSR_AIX64_R2_VSRP",
    "CSR_AIX64_VSRP",
    "CSR_ALL_VSRP",
    "CSR_Altivec",
    "CSR_NoRegs",
    "CSR_PPC64",
    "CSR_PPC64_Altivec",
    "CSR_PPC64_R2",
    "CSR_PPC64_R2_Altivec",
    "CSR_SPE",
    "CSR_SPE_NO_S30_31",
    "CSR_SVR32_ColdCC",
    "CSR_SVR32_ColdCC_Altivec",
    "CSR_SVR32_ColdCC_Common",
    "CSR_SVR32_ColdCC_SPE",
    "CSR_SVR32_ColdCC_VSRP",
    "CSR_SVR64_ColdCC",
    "CSR_SVR64_ColdCC_Altivec",
    "CSR_SVR64_ColdCC_R2",
    "CSR_SVR64_ColdCC_R2_Altivec",
    "CSR_SVR64_ColdCC_R2_VSRP",
    "CSR_SVR64_ColdCC_VSRP",
    "CSR_SVR432",
    "CSR_SVR432_Altivec",
    "CSR_SVR432_COMM",
    "CSR_SVR432_SPE",
    "CSR_SVR432_SPE_NO_S30_31",
    "CSR_SVR432_VSRP",
    "CSR_SVR464_R2_VSRP",
    "CSR_SVR464_VSRP",
    "CSR_VSRP",
  };
  return ArrayRef(Names);
}

const PPCFrameLowering *
PPCGenRegisterInfo::getFrameLowering(const MachineFunction &MF) {
  return static_cast<const PPCFrameLowering *>(
      MF.getSubtarget().getFrameLowering());
}


} // namespace llvm
