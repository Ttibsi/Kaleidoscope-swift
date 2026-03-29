/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Register and Register Classes Information                           *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

namespace llvm {

extern const MCRegisterClass SystemZMCRegisterClasses[];

static const MVT::SimpleValueType SystemZVTLists[] = {
  /* 0 */ MVT::i32, MVT::Other,
  /* 2 */ MVT::i64, MVT::Other,
  /* 4 */ MVT::f16, MVT::Other,
  /* 6 */ MVT::f32, MVT::Other,
  /* 8 */ MVT::f64, MVT::Other,
  /* 10 */ MVT::v16i8, MVT::v8i16, MVT::v4i32, MVT::v2i64, MVT::i128, MVT::v8f16, MVT::v4f32, MVT::v2f64, MVT::f128, MVT::Other,
  /* 20 */ MVT::f32, MVT::v4i8, MVT::v2i16, MVT::Other,
  /* 24 */ MVT::i64, MVT::f64, MVT::v8i8, MVT::v4i16, MVT::v2i32, MVT::v2f32, MVT::Other,
  /* 31 */ MVT::v16i8, MVT::v8i16, MVT::v4i32, MVT::v2i64, MVT::v8f16, MVT::v4f32, MVT::v2f64, MVT::Other,
  /* 39 */ MVT::Untyped, MVT::Other,
};

#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
static constexpr char SystemZSubRegIndexStrings[] = {
  /* 0 */ "subreg_h32\000"
  /* 11 */ "subreg_lh32\000"
  /* 23 */ "subreg_l32\000"
  /* 34 */ "subreg_ll32\000"
  /* 46 */ "subreg_h64\000"
  /* 57 */ "subreg_l64\000"
  /* 68 */ "subreg_lh32_then_subreg_h16\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif


static constexpr uint32_t SystemZSubRegIndexNameOffsets[] = {
  85, 
  0, 
  46, 
  23, 
  57, 
  11, 
  34, 
  68, 
};

static const TargetRegisterInfo::SubRegCoveredBits SystemZSubRegIdxRangeTable[] = {
  { 65535, 65535 },
  { 16, 16 },	// subreg_h16
  { 32, 32 },	// subreg_h32
  { 64, 64 },	// subreg_h64
  { 0, 32 },	// subreg_l32
  { 0, 64 },	// subreg_l64
  { 32, 32 },	// subreg_lh32
  { 0, 32 },	// subreg_ll32
  { 48, 16 },	// subreg_lh32_then_subreg_h16
  { 65535, 65535 },
  { 16, 16 },	// subreg_h16
  { 32, 32 },	// subreg_h32
  { 64, 64 },	// subreg_h64
  { 0, 32 },	// subreg_l32
  { 0, 64 },	// subreg_l64
  { 32, 32 },	// subreg_lh32
  { 0, 32 },	// subreg_ll32
  { 48, 16 },	// subreg_lh32_then_subreg_h16
};


static const LaneBitmask SystemZSubRegIndexLaneMaskTable[] = {
  LaneBitmask::getAll(),
  LaneBitmask(0x0000000000000001), // subreg_h16
  LaneBitmask(0x0000000000000001), // subreg_h32
  LaneBitmask(0x0000000000000003), // subreg_h64
  LaneBitmask(0x0000000000000002), // subreg_l32
  LaneBitmask(0x000000000000000C), // subreg_l64
  LaneBitmask(0x0000000000000008), // subreg_lh32
  LaneBitmask(0x0000000000000004), // subreg_ll32
  LaneBitmask(0x0000000000000008), // subreg_lh32_then_subreg_h16
 };



static const TargetRegisterInfo::RegClassInfo SystemZRegClassInfos[] = {
  // Mode = 0 (DefaultMode)
  { 16, 16, 16, /*SystemZVTLists+*/4 },    // VR16Bit
  { 16, 16, 16, /*SystemZVTLists+*/4 },    // FP16Bit
  { 32, 32, 32, /*SystemZVTLists+*/0 },    // GRX32Bit
  { 32, 32, 32, /*SystemZVTLists+*/20 },    // VR32Bit
  { 32, 32, 32, /*SystemZVTLists+*/0 },    // AR32Bit
  { 32, 32, 32, /*SystemZVTLists+*/6 },    // FP32Bit
  { 32, 32, 32, /*SystemZVTLists+*/0 },    // GR32Bit
  { 32, 32, 32, /*SystemZVTLists+*/0 },    // GRH32Bit
  { 32, 32, 32, /*SystemZVTLists+*/0 },    // ADDR32Bit
  { 32, 32, 32, /*SystemZVTLists+*/0 },    // CCR
  { 32, 32, 32, /*SystemZVTLists+*/0 },    // FPCRegs
  { 64, 64, 64, /*SystemZVTLists+*/24 },    // AnyRegBit
  { 64, 64, 64, /*SystemZVTLists+*/24 },    // AnyRegBit_with_subreg_h16
  { 64, 64, 64, /*SystemZVTLists+*/25 },    // VR64Bit
  { 64, 64, 64, /*SystemZVTLists+*/24 },    // AnyRegBit_with_subreg_h64
  { 64, 64, 64, /*SystemZVTLists+*/2 },    // CR64Bit
  { 64, 64, 64, /*SystemZVTLists+*/8 },    // FP64Bit
  { 64, 64, 64, /*SystemZVTLists+*/2 },    // GR64Bit
  { 64, 64, 64, /*SystemZVTLists+*/2 },    // ADDR64Bit
  { 128, 128, 128, /*SystemZVTLists+*/10 },    // VR128Bit
  { 128, 128, 128, /*SystemZVTLists+*/31 },    // VF128Bit
  { 128, 128, 128, /*SystemZVTLists+*/18 },    // FP128Bit
  { 128, 128, 128, /*SystemZVTLists+*/39 },    // GR128Bit
  { 128, 128, 128, /*SystemZVTLists+*/39 },    // ADDR128Bit
  // Mode = 1 (NoVecHwMode)
  { 16, 16, 16, /*SystemZVTLists+*/4 },    // VR16Bit
  { 16, 32, 32, /*SystemZVTLists+*/4 },    // FP16Bit
  { 32, 32, 32, /*SystemZVTLists+*/0 },    // GRX32Bit
  { 32, 32, 32, /*SystemZVTLists+*/20 },    // VR32Bit
  { 32, 32, 32, /*SystemZVTLists+*/0 },    // AR32Bit
  { 32, 32, 32, /*SystemZVTLists+*/6 },    // FP32Bit
  { 32, 32, 32, /*SystemZVTLists+*/0 },    // GR32Bit
  { 32, 32, 32, /*SystemZVTLists+*/0 },    // GRH32Bit
  { 32, 32, 32, /*SystemZVTLists+*/0 },    // ADDR32Bit
  { 32, 32, 32, /*SystemZVTLists+*/0 },    // CCR
  { 32, 32, 32, /*SystemZVTLists+*/0 },    // FPCRegs
  { 64, 64, 64, /*SystemZVTLists+*/24 },    // AnyRegBit
  { 64, 64, 64, /*SystemZVTLists+*/24 },    // AnyRegBit_with_subreg_h16
  { 64, 64, 64, /*SystemZVTLists+*/25 },    // VR64Bit
  { 64, 64, 64, /*SystemZVTLists+*/24 },    // AnyRegBit_with_subreg_h64
  { 64, 64, 64, /*SystemZVTLists+*/2 },    // CR64Bit
  { 64, 64, 64, /*SystemZVTLists+*/8 },    // FP64Bit
  { 64, 64, 64, /*SystemZVTLists+*/2 },    // GR64Bit
  { 64, 64, 64, /*SystemZVTLists+*/2 },    // ADDR64Bit
  { 128, 128, 128, /*SystemZVTLists+*/10 },    // VR128Bit
  { 128, 128, 128, /*SystemZVTLists+*/31 },    // VF128Bit
  { 128, 128, 128, /*SystemZVTLists+*/18 },    // FP128Bit
  { 128, 128, 128, /*SystemZVTLists+*/39 },    // GR128Bit
  { 128, 128, 128, /*SystemZVTLists+*/39 },    // ADDR128Bit
};
static const uint32_t VR16BitSubClassMask[] = {
  0x00000003, 
  0x00397028, // subreg_h16
  0x00200000, // subreg_lh32_then_subreg_h16
};

static const uint32_t FP16BitSubClassMask[] = {
  0x00000002, 
  0x00315020, // subreg_h16
  0x00200000, // subreg_lh32_then_subreg_h16
};

static const uint32_t GRX32BitSubClassMask[] = {
  0x000001c4, 
  0x00c60000, // subreg_h32
  0x00c60000, // subreg_l32
  0x00c00000, // subreg_lh32
  0x00c00000, // subreg_ll32
};

static const uint32_t VR32BitSubClassMask[] = {
  0x00000028, 
  0x00397000, // subreg_h32
  0x00200000, // subreg_lh32
};

static const uint32_t AR32BitSubClassMask[] = {
  0x00000010, 
};

static const uint32_t FP32BitSubClassMask[] = {
  0x00000020, 
  0x00315000, // subreg_h32
  0x00200000, // subreg_lh32
};

static const uint32_t GR32BitSubClassMask[] = {
  0x00000140, 
  0x00c60000, // subreg_l32
  0x00c00000, // subreg_ll32
};

static const uint32_t GRH32BitSubClassMask[] = {
  0x00000080, 
  0x00c60000, // subreg_h32
  0x00c00000, // subreg_lh32
};

static const uint32_t ADDR32BitSubClassMask[] = {
  0x00000100, 
  0x00840000, // subreg_l32
  0x00c00000, // subreg_ll32
};

static const uint32_t CCRSubClassMask[] = {
  0x00000200, 
};

static const uint32_t FPCRegsSubClassMask[] = {
  0x00000400, 
};

static const uint32_t AnyRegBitSubClassMask[] = {
  0x00175800, 
  0x00f04000, // subreg_h64
  0x00e00000, // subreg_l64
};

static const uint32_t AnyRegBit_with_subreg_h16SubClassMask[] = {
  0x00115000, 
  0x00304000, // subreg_h64
  0x00200000, // subreg_l64
};

static const uint32_t VR64BitSubClassMask[] = {
  0x00012000, 
  0x00384000, // subreg_h64
  0x00200000, // subreg_l64
};

static const uint32_t AnyRegBit_with_subreg_h64SubClassMask[] = {
  0x00104000, 
};

static const uint32_t CR64BitSubClassMask[] = {
  0x00008000, 
};

static const uint32_t FP64BitSubClassMask[] = {
  0x00010000, 
  0x00304000, // subreg_h64
  0x00200000, // subreg_l64
};

static const uint32_t GR64BitSubClassMask[] = {
  0x00060000, 
  0x00c00000, // subreg_h64
  0x00c00000, // subreg_l64
};

static const uint32_t ADDR64BitSubClassMask[] = {
  0x00040000, 
  0x00800000, // subreg_h64
  0x00c00000, // subreg_l64
};

static const uint32_t VR128BitSubClassMask[] = {
  0x00180000, 
};

static const uint32_t VF128BitSubClassMask[] = {
  0x00100000, 
};

static const uint32_t FP128BitSubClassMask[] = {
  0x00200000, 
};

static const uint32_t GR128BitSubClassMask[] = {
  0x00c00000, 
};

static const uint32_t ADDR128BitSubClassMask[] = {
  0x00800000, 
};

static const uint16_t SuperRegIdxSeqs[] = {
  /* 0 */ 3, 5, 0,
  /* 3 */ 2, 6, 0,
  /* 6 */ 4, 7, 0,
  /* 9 */ 2, 4, 6, 7, 0,
  /* 14 */ 1, 8, 0,
};

static unsigned const FP16BitSuperclasses[] = {
  SystemZ::VR16BitRegClassID,
};

static unsigned const FP32BitSuperclasses[] = {
  SystemZ::VR32BitRegClassID,
};

static unsigned const GR32BitSuperclasses[] = {
  SystemZ::GRX32BitRegClassID,
};

static unsigned const GRH32BitSuperclasses[] = {
  SystemZ::GRX32BitRegClassID,
};

static unsigned const ADDR32BitSuperclasses[] = {
  SystemZ::GRX32BitRegClassID,
  SystemZ::GR32BitRegClassID,
};

static unsigned const AnyRegBit_with_subreg_h16Superclasses[] = {
  SystemZ::AnyRegBitRegClassID,
};

static unsigned const AnyRegBit_with_subreg_h64Superclasses[] = {
  SystemZ::AnyRegBitRegClassID,
  SystemZ::AnyRegBit_with_subreg_h16RegClassID,
};

static unsigned const FP64BitSuperclasses[] = {
  SystemZ::AnyRegBitRegClassID,
  SystemZ::AnyRegBit_with_subreg_h16RegClassID,
  SystemZ::VR64BitRegClassID,
};

static unsigned const GR64BitSuperclasses[] = {
  SystemZ::AnyRegBitRegClassID,
};

static unsigned const ADDR64BitSuperclasses[] = {
  SystemZ::AnyRegBitRegClassID,
  SystemZ::GR64BitRegClassID,
};

static unsigned const VF128BitSuperclasses[] = {
  SystemZ::AnyRegBitRegClassID,
  SystemZ::AnyRegBit_with_subreg_h16RegClassID,
  SystemZ::AnyRegBit_with_subreg_h64RegClassID,
  SystemZ::VR128BitRegClassID,
};

static unsigned const ADDR128BitSuperclasses[] = {
  SystemZ::GR128BitRegClassID,
};


static inline unsigned VR16BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> VR16BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::F0H, SystemZ::F1H, SystemZ::F2H, SystemZ::F3H, SystemZ::F4H, SystemZ::F5H, SystemZ::F6H, SystemZ::F7H, SystemZ::F16H, SystemZ::F17H, SystemZ::F18H, SystemZ::F19H, SystemZ::F20H, SystemZ::F21H, SystemZ::F22H, SystemZ::F23H, SystemZ::F24H, SystemZ::F25H, SystemZ::F26H, SystemZ::F27H, SystemZ::F28H, SystemZ::F29H, SystemZ::F30H, SystemZ::F31H, SystemZ::F8H, SystemZ::F9H, SystemZ::F10H, SystemZ::F11H, SystemZ::F12H, SystemZ::F13H, SystemZ::F14H, SystemZ::F15H };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::VR16BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = VR16BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned FP16BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> FP16BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::F0H, SystemZ::F1H, SystemZ::F2H, SystemZ::F3H, SystemZ::F4H, SystemZ::F5H, SystemZ::F6H, SystemZ::F7H, SystemZ::F8H, SystemZ::F9H, SystemZ::F10H, SystemZ::F11H, SystemZ::F12H, SystemZ::F13H, SystemZ::F14H, SystemZ::F15H };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::FP16BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = FP16BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned GRX32BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> GRX32BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::R0L, SystemZ::R1L, SystemZ::R2L, SystemZ::R3L, SystemZ::R0H, SystemZ::R1H, SystemZ::R2H, SystemZ::R3H, SystemZ::R4L, SystemZ::R4H, SystemZ::R5L, SystemZ::R5H, SystemZ::R6L, SystemZ::R6H, SystemZ::R7L, SystemZ::R7H, SystemZ::R8L, SystemZ::R8H, SystemZ::R9L, SystemZ::R9H, SystemZ::R10L, SystemZ::R10H, SystemZ::R11L, SystemZ::R11H, SystemZ::R12L, SystemZ::R12H, SystemZ::R13L, SystemZ::R13H, SystemZ::R14L, SystemZ::R14H, SystemZ::R15L, SystemZ::R15H };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::GRX32BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = GRX32BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned VR32BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> VR32BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::F0S, SystemZ::F1S, SystemZ::F2S, SystemZ::F3S, SystemZ::F4S, SystemZ::F5S, SystemZ::F6S, SystemZ::F7S, SystemZ::F16S, SystemZ::F17S, SystemZ::F18S, SystemZ::F19S, SystemZ::F20S, SystemZ::F21S, SystemZ::F22S, SystemZ::F23S, SystemZ::F24S, SystemZ::F25S, SystemZ::F26S, SystemZ::F27S, SystemZ::F28S, SystemZ::F29S, SystemZ::F30S, SystemZ::F31S, SystemZ::F8S, SystemZ::F9S, SystemZ::F10S, SystemZ::F11S, SystemZ::F12S, SystemZ::F13S, SystemZ::F14S, SystemZ::F15S };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::VR32BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = VR32BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned AR32BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> AR32BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::AR32BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs())
  };
  const unsigned Select = AR32BitAltOrderSelect(MF, Rev);
  assert(Select < 1);
  return Order[Select];
}

static inline unsigned FP32BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> FP32BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::F0S, SystemZ::F1S, SystemZ::F2S, SystemZ::F3S, SystemZ::F4S, SystemZ::F5S, SystemZ::F6S, SystemZ::F7S, SystemZ::F8S, SystemZ::F9S, SystemZ::F10S, SystemZ::F11S, SystemZ::F12S, SystemZ::F13S, SystemZ::F14S, SystemZ::F15S };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::FP32BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = FP32BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned GR32BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> GR32BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::R0L, SystemZ::R1L, SystemZ::R2L, SystemZ::R3L, SystemZ::R4L, SystemZ::R5L, SystemZ::R6L, SystemZ::R7L, SystemZ::R8L, SystemZ::R9L, SystemZ::R10L, SystemZ::R11L, SystemZ::R12L, SystemZ::R13L, SystemZ::R14L, SystemZ::R15L };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::GR32BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = GR32BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned GRH32BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> GRH32BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::R0H, SystemZ::R1H, SystemZ::R2H, SystemZ::R3H, SystemZ::R4H, SystemZ::R5H, SystemZ::R6H, SystemZ::R7H, SystemZ::R8H, SystemZ::R9H, SystemZ::R10H, SystemZ::R11H, SystemZ::R12H, SystemZ::R13H, SystemZ::R14H, SystemZ::R15H };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::GRH32BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = GRH32BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned ADDR32BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> ADDR32BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::R1L, SystemZ::R2L, SystemZ::R3L, SystemZ::R4L, SystemZ::R5L, SystemZ::R6L, SystemZ::R7L, SystemZ::R8L, SystemZ::R9L, SystemZ::R10L, SystemZ::R11L, SystemZ::R12L, SystemZ::R13L, SystemZ::R14L, SystemZ::R15L };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::ADDR32BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = ADDR32BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned AnyRegBitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> AnyRegBitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::AnyRegBitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs())
  };
  const unsigned Select = AnyRegBitAltOrderSelect(MF, Rev);
  assert(Select < 1);
  return Order[Select];
}

static inline unsigned AnyRegBit_with_subreg_h16AltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> AnyRegBit_with_subreg_h16GetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::AnyRegBit_with_subreg_h16RegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs())
  };
  const unsigned Select = AnyRegBit_with_subreg_h16AltOrderSelect(MF, Rev);
  assert(Select < 1);
  return Order[Select];
}

static inline unsigned VR64BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> VR64BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::F0D, SystemZ::F1D, SystemZ::F2D, SystemZ::F3D, SystemZ::F4D, SystemZ::F5D, SystemZ::F6D, SystemZ::F7D, SystemZ::F16D, SystemZ::F17D, SystemZ::F18D, SystemZ::F19D, SystemZ::F20D, SystemZ::F21D, SystemZ::F22D, SystemZ::F23D, SystemZ::F24D, SystemZ::F25D, SystemZ::F26D, SystemZ::F27D, SystemZ::F28D, SystemZ::F29D, SystemZ::F30D, SystemZ::F31D, SystemZ::F8D, SystemZ::F9D, SystemZ::F10D, SystemZ::F11D, SystemZ::F12D, SystemZ::F13D, SystemZ::F14D, SystemZ::F15D };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::VR64BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = VR64BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned AnyRegBit_with_subreg_h64AltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> AnyRegBit_with_subreg_h64GetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::AnyRegBit_with_subreg_h64RegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs())
  };
  const unsigned Select = AnyRegBit_with_subreg_h64AltOrderSelect(MF, Rev);
  assert(Select < 1);
  return Order[Select];
}

static inline unsigned CR64BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> CR64BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::CR64BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs())
  };
  const unsigned Select = CR64BitAltOrderSelect(MF, Rev);
  assert(Select < 1);
  return Order[Select];
}

static inline unsigned FP64BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> FP64BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::F0D, SystemZ::F1D, SystemZ::F2D, SystemZ::F3D, SystemZ::F4D, SystemZ::F5D, SystemZ::F6D, SystemZ::F7D, SystemZ::F8D, SystemZ::F9D, SystemZ::F10D, SystemZ::F11D, SystemZ::F12D, SystemZ::F13D, SystemZ::F14D, SystemZ::F15D };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::FP64BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = FP64BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned GR64BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> GR64BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::R0D, SystemZ::R1D, SystemZ::R2D, SystemZ::R3D, SystemZ::R4D, SystemZ::R5D, SystemZ::R6D, SystemZ::R7D, SystemZ::R8D, SystemZ::R9D, SystemZ::R10D, SystemZ::R11D, SystemZ::R12D, SystemZ::R13D, SystemZ::R14D, SystemZ::R15D };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::GR64BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = GR64BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned ADDR64BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> ADDR64BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::R1D, SystemZ::R2D, SystemZ::R3D, SystemZ::R4D, SystemZ::R5D, SystemZ::R6D, SystemZ::R7D, SystemZ::R8D, SystemZ::R9D, SystemZ::R10D, SystemZ::R11D, SystemZ::R12D, SystemZ::R13D, SystemZ::R14D, SystemZ::R15D };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::ADDR64BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = ADDR64BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned VR128BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> VR128BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::V0, SystemZ::V1, SystemZ::V2, SystemZ::V3, SystemZ::V4, SystemZ::V5, SystemZ::V6, SystemZ::V7, SystemZ::V16, SystemZ::V17, SystemZ::V18, SystemZ::V19, SystemZ::V20, SystemZ::V21, SystemZ::V22, SystemZ::V23, SystemZ::V24, SystemZ::V25, SystemZ::V26, SystemZ::V27, SystemZ::V28, SystemZ::V29, SystemZ::V30, SystemZ::V31, SystemZ::V8, SystemZ::V9, SystemZ::V10, SystemZ::V11, SystemZ::V12, SystemZ::V13, SystemZ::V14, SystemZ::V15 };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::VR128BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = VR128BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned VF128BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> VF128BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::V0, SystemZ::V1, SystemZ::V2, SystemZ::V3, SystemZ::V4, SystemZ::V5, SystemZ::V6, SystemZ::V7, SystemZ::V8, SystemZ::V9, SystemZ::V10, SystemZ::V11, SystemZ::V12, SystemZ::V13, SystemZ::V14, SystemZ::V15 };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::VF128BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = VF128BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned FP128BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> FP128BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::F0Q, SystemZ::F1Q, SystemZ::F4Q, SystemZ::F5Q, SystemZ::F8Q, SystemZ::F9Q, SystemZ::F12Q, SystemZ::F13Q };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::FP128BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = FP128BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned GR128BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> GR128BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::R0Q, SystemZ::R2Q, SystemZ::R4Q, SystemZ::R6Q, SystemZ::R8Q, SystemZ::R10Q, SystemZ::R12Q, SystemZ::R14Q };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::GR128BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = GR128BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned ADDR128BitAltOrderSelect(const MachineFunction &MF, bool Rev) {
        const SystemZSubtarget &S = MF.getSubtarget<SystemZSubtarget>();
        return S.isTargetXPLINK64();
      }

static ArrayRef<MCPhysReg> ADDR128BitGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { SystemZ::R2Q, SystemZ::R4Q, SystemZ::R6Q, SystemZ::R8Q, SystemZ::R10Q, SystemZ::R12Q, SystemZ::R14Q };
  const MCRegisterClass &MCR = SystemZMCRegisterClasses[SystemZ::ADDR128BitRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = ADDR128BitAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}
namespace SystemZ {

// Register class instances.
  extern const TargetRegisterClass VR16BitRegClass = {
    &SystemZMCRegisterClasses[VR16BitRegClassID],
    VR16BitSubClassMask,
    SuperRegIdxSeqs + 14,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    VR16BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass FP16BitRegClass = {
    &SystemZMCRegisterClasses[FP16BitRegClassID],
    FP16BitSubClassMask,
    SuperRegIdxSeqs + 14,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    FP16BitSuperclasses,  1,
    FP16BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass GRX32BitRegClass = {
    &SystemZMCRegisterClasses[GRX32BitRegClassID],
    GRX32BitSubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    GRX32BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass VR32BitRegClass = {
    &SystemZMCRegisterClasses[VR32BitRegClassID],
    VR32BitSubClassMask,
    SuperRegIdxSeqs + 3,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    VR32BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass AR32BitRegClass = {
    &SystemZMCRegisterClasses[AR32BitRegClassID],
    AR32BitSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    AR32BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass FP32BitRegClass = {
    &SystemZMCRegisterClasses[FP32BitRegClassID],
    FP32BitSubClassMask,
    SuperRegIdxSeqs + 3,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    FP32BitSuperclasses,  1,
    FP32BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass GR32BitRegClass = {
    &SystemZMCRegisterClasses[GR32BitRegClassID],
    GR32BitSubClassMask,
    SuperRegIdxSeqs + 6,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR32BitSuperclasses,  1,
    GR32BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass GRH32BitRegClass = {
    &SystemZMCRegisterClasses[GRH32BitRegClassID],
    GRH32BitSubClassMask,
    SuperRegIdxSeqs + 3,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GRH32BitSuperclasses,  1,
    GRH32BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass ADDR32BitRegClass = {
    &SystemZMCRegisterClasses[ADDR32BitRegClassID],
    ADDR32BitSubClassMask,
    SuperRegIdxSeqs + 6,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    ADDR32BitSuperclasses,  2,
    ADDR32BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass CCRRegClass = {
    &SystemZMCRegisterClasses[CCRRegClassID],
    CCRSubClassMask,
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

  extern const TargetRegisterClass FPCRegsRegClass = {
    &SystemZMCRegisterClasses[FPCRegsRegClassID],
    FPCRegsSubClassMask,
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

  extern const TargetRegisterClass AnyRegBitRegClass = {
    &SystemZMCRegisterClasses[AnyRegBitRegClassID],
    AnyRegBitSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    AnyRegBitGetRawAllocationOrder
  };

  extern const TargetRegisterClass AnyRegBit_with_subreg_h16RegClass = {
    &SystemZMCRegisterClasses[AnyRegBit_with_subreg_h16RegClassID],
    AnyRegBit_with_subreg_h16SubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    AnyRegBit_with_subreg_h16Superclasses,  1,
    AnyRegBit_with_subreg_h16GetRawAllocationOrder
  };

  extern const TargetRegisterClass VR64BitRegClass = {
    &SystemZMCRegisterClasses[VR64BitRegClassID],
    VR64BitSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    VR64BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass AnyRegBit_with_subreg_h64RegClass = {
    &SystemZMCRegisterClasses[AnyRegBit_with_subreg_h64RegClassID],
    AnyRegBit_with_subreg_h64SubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    AnyRegBit_with_subreg_h64Superclasses,  2,
    AnyRegBit_with_subreg_h64GetRawAllocationOrder
  };

  extern const TargetRegisterClass CR64BitRegClass = {
    &SystemZMCRegisterClasses[CR64BitRegClassID],
    CR64BitSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    CR64BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass FP64BitRegClass = {
    &SystemZMCRegisterClasses[FP64BitRegClassID],
    FP64BitSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    FP64BitSuperclasses,  3,
    FP64BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass GR64BitRegClass = {
    &SystemZMCRegisterClasses[GR64BitRegClassID],
    GR64BitSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR64BitSuperclasses,  1,
    GR64BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass ADDR64BitRegClass = {
    &SystemZMCRegisterClasses[ADDR64BitRegClassID],
    ADDR64BitSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    ADDR64BitSuperclasses,  2,
    ADDR64BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass VR128BitRegClass = {
    &SystemZMCRegisterClasses[VR128BitRegClassID],
    VR128BitSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    VR128BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass VF128BitRegClass = {
    &SystemZMCRegisterClasses[VF128BitRegClassID],
    VF128BitSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VF128BitSuperclasses,  4,
    VF128BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass FP128BitRegClass = {
    &SystemZMCRegisterClasses[FP128BitRegClassID],
    FP128BitSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    nullptr, 0,
    FP128BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass GR128BitRegClass = {
    &SystemZMCRegisterClasses[GR128BitRegClassID],
    GR128BitSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    nullptr, 0,
    GR128BitGetRawAllocationOrder
  };

  extern const TargetRegisterClass ADDR128BitRegClass = {
    &SystemZMCRegisterClasses[ADDR128BitRegClassID],
    ADDR128BitSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    ADDR128BitSuperclasses,  1,
    ADDR128BitGetRawAllocationOrder
  };


} // namespace SystemZ
static const TargetRegisterClass *const SystemZRegisterClasses[] = {
    &SystemZ::VR16BitRegClass,
    &SystemZ::FP16BitRegClass,
    &SystemZ::GRX32BitRegClass,
    &SystemZ::VR32BitRegClass,
    &SystemZ::AR32BitRegClass,
    &SystemZ::FP32BitRegClass,
    &SystemZ::GR32BitRegClass,
    &SystemZ::GRH32BitRegClass,
    &SystemZ::ADDR32BitRegClass,
    &SystemZ::CCRRegClass,
    &SystemZ::FPCRegsRegClass,
    &SystemZ::AnyRegBitRegClass,
    &SystemZ::AnyRegBit_with_subreg_h16RegClass,
    &SystemZ::VR64BitRegClass,
    &SystemZ::AnyRegBit_with_subreg_h64RegClass,
    &SystemZ::CR64BitRegClass,
    &SystemZ::FP64BitRegClass,
    &SystemZ::GR64BitRegClass,
    &SystemZ::ADDR64BitRegClass,
    &SystemZ::VR128BitRegClass,
    &SystemZ::VF128BitRegClass,
    &SystemZ::FP128BitRegClass,
    &SystemZ::GR128BitRegClass,
    &SystemZ::ADDR128BitRegClass,
  };

static const uint8_t SystemZCostPerUseTable[] = { 
0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, };


static const bool SystemZInAllocatableClassTable[] = { 
false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, };


static const TargetRegisterInfoDesc SystemZRegInfoDesc = { // Extra Descriptors
SystemZCostPerUseTable, 1, SystemZInAllocatableClassTable};

unsigned SystemZGenRegisterInfo::composeSubRegIndicesImpl(unsigned IdxA, unsigned IdxB) const {
  static const uint8_t RowMap[8] = {
    0, 0, 0, 0, 1, 1, 0, 0, 
  };
  static const uint8_t Rows[2][8] = {
    { SystemZ::subreg_h16, SystemZ::subreg_h32, 0, SystemZ::subreg_l32, 0, 0, 0, 0, },
    { SystemZ::subreg_lh32_then_subreg_h16, SystemZ::subreg_lh32, 0, SystemZ::subreg_ll32, 0, 0, 0, 0, },
  };

  --IdxA; assert(IdxA < 8); (void) IdxA;
  --IdxB; assert(IdxB < 8);
  return Rows[RowMap[IdxA]][IdxB];
}

unsigned SystemZGenRegisterInfo::reverseComposeSubRegIndicesImpl(unsigned IdxA, unsigned IdxB) const {
  static const uint8_t Table[8][8] = {
    { SystemZ::subreg_h16, SystemZ::subreg_h32, 0, SystemZ::subreg_l32, 0, 0, 0, 0, },
    { SystemZ::subreg_h16, SystemZ::subreg_h32, 0, SystemZ::subreg_l32, 0, 0, 0, 0, },
    { SystemZ::subreg_h16, SystemZ::subreg_h32, 0, SystemZ::subreg_l32, 0, 0, 0, 0, },
    { SystemZ::subreg_h16, SystemZ::subreg_h32, 0, SystemZ::subreg_l32, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, SystemZ::subreg_h32, SystemZ::subreg_l32, SystemZ::subreg_h16, },
    { 0, 0, 0, 0, 0, SystemZ::subreg_h32, SystemZ::subreg_l32, SystemZ::subreg_h16, },
    { SystemZ::subreg_h16, SystemZ::subreg_h32, 0, SystemZ::subreg_l32, 0, 0, 0, 0, },
    { SystemZ::subreg_h16, SystemZ::subreg_h32, 0, SystemZ::subreg_l32, 0, 0, 0, 0, },
  };

  --IdxA; assert(IdxA < 8);
  --IdxB; assert(IdxB < 8);
  return Table[IdxA][IdxB];
  }

  struct MaskRolOp {
    LaneBitmask Mask;
    uint8_t  RotateLeft;
  };
  static const MaskRolOp LaneMaskComposeSequences[] = {
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  0 }, { LaneBitmask::getNone(), 0 },   // Sequence 0
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  1 }, { LaneBitmask::getNone(), 0 },   // Sequence 2
    { LaneBitmask(0x0000000000000001),  3 }, { LaneBitmask(0x0000000000000002),  1 }, { LaneBitmask::getNone(), 0 },   // Sequence 4
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  3 }, { LaneBitmask::getNone(), 0 },   // Sequence 7
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  2 }, { LaneBitmask::getNone(), 0 }  // Sequence 9
  };
  static const uint8_t CompositeSequences[] = {
    0, // to subreg_h16
    0, // to subreg_h32
    0, // to subreg_h64
    2, // to subreg_l32
    4, // to subreg_l64
    7, // to subreg_lh32
    9, // to subreg_ll32
    7 // to subreg_lh32_then_subreg_h16
  };

LaneBitmask SystemZGenRegisterInfo::composeSubRegIndexLaneMaskImpl(unsigned IdxA, LaneBitmask LaneMask) const {
  --IdxA; assert(IdxA < 8 && "Subregister index out of bounds");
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

LaneBitmask SystemZGenRegisterInfo::reverseComposeSubRegIndexLaneMaskImpl(unsigned IdxA,  LaneBitmask LaneMask) const {
  LaneMask &= getSubRegIndexLaneMask(IdxA);
  --IdxA; assert(IdxA < 8 && "Subregister index out of bounds");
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

const TargetRegisterClass *SystemZGenRegisterInfo::getSubClassWithSubReg(const TargetRegisterClass *RC, unsigned Idx) const {
  static constexpr uint8_t Table[24][8] = {
    {	// VR16Bit
      0,	// subreg_h16
      0,	// subreg_h32
      0,	// subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// FP16Bit
      0,	// subreg_h16
      0,	// subreg_h32
      0,	// subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// GRX32Bit
      0,	// subreg_h16
      0,	// subreg_h32
      0,	// subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// VR32Bit
      4,	// subreg_h16 -> VR32Bit
      0,	// subreg_h32
      0,	// subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// AR32Bit
      0,	// subreg_h16
      0,	// subreg_h32
      0,	// subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// FP32Bit
      6,	// subreg_h16 -> FP32Bit
      0,	// subreg_h32
      0,	// subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// GR32Bit
      0,	// subreg_h16
      0,	// subreg_h32
      0,	// subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// GRH32Bit
      0,	// subreg_h16
      0,	// subreg_h32
      0,	// subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// ADDR32Bit
      0,	// subreg_h16
      0,	// subreg_h32
      0,	// subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// CCR
      0,	// subreg_h16
      0,	// subreg_h32
      0,	// subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// FPCRegs
      0,	// subreg_h16
      0,	// subreg_h32
      0,	// subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// AnyRegBit
      13,	// subreg_h16 -> AnyRegBit_with_subreg_h16
      12,	// subreg_h32 -> AnyRegBit
      15,	// subreg_h64 -> AnyRegBit_with_subreg_h64
      18,	// subreg_l32 -> GR64Bit
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// AnyRegBit_with_subreg_h16
      13,	// subreg_h16 -> AnyRegBit_with_subreg_h16
      13,	// subreg_h32 -> AnyRegBit_with_subreg_h16
      15,	// subreg_h64 -> AnyRegBit_with_subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// VR64Bit
      14,	// subreg_h16 -> VR64Bit
      14,	// subreg_h32 -> VR64Bit
      0,	// subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// AnyRegBit_with_subreg_h64
      15,	// subreg_h16 -> AnyRegBit_with_subreg_h64
      15,	// subreg_h32 -> AnyRegBit_with_subreg_h64
      15,	// subreg_h64 -> AnyRegBit_with_subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// CR64Bit
      0,	// subreg_h16
      0,	// subreg_h32
      0,	// subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// FP64Bit
      17,	// subreg_h16 -> FP64Bit
      17,	// subreg_h32 -> FP64Bit
      0,	// subreg_h64
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// GR64Bit
      0,	// subreg_h16
      18,	// subreg_h32 -> GR64Bit
      0,	// subreg_h64
      18,	// subreg_l32 -> GR64Bit
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// ADDR64Bit
      0,	// subreg_h16
      19,	// subreg_h32 -> ADDR64Bit
      0,	// subreg_h64
      19,	// subreg_l32 -> ADDR64Bit
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// VR128Bit
      20,	// subreg_h16 -> VR128Bit
      20,	// subreg_h32 -> VR128Bit
      20,	// subreg_h64 -> VR128Bit
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// VF128Bit
      21,	// subreg_h16 -> VF128Bit
      21,	// subreg_h32 -> VF128Bit
      21,	// subreg_h64 -> VF128Bit
      0,	// subreg_l32
      0,	// subreg_l64
      0,	// subreg_lh32
      0,	// subreg_ll32
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// FP128Bit
      22,	// subreg_h16 -> FP128Bit
      22,	// subreg_h32 -> FP128Bit
      22,	// subreg_h64 -> FP128Bit
      0,	// subreg_l32
      22,	// subreg_l64 -> FP128Bit
      22,	// subreg_lh32 -> FP128Bit
      0,	// subreg_ll32
      22,	// subreg_lh32_then_subreg_h16 -> FP128Bit
    },
    {	// GR128Bit
      0,	// subreg_h16
      23,	// subreg_h32 -> GR128Bit
      23,	// subreg_h64 -> GR128Bit
      23,	// subreg_l32 -> GR128Bit
      23,	// subreg_l64 -> GR128Bit
      23,	// subreg_lh32 -> GR128Bit
      23,	// subreg_ll32 -> GR128Bit
      0,	// subreg_lh32_then_subreg_h16
    },
    {	// ADDR128Bit
      0,	// subreg_h16
      24,	// subreg_h32 -> ADDR128Bit
      24,	// subreg_h64 -> ADDR128Bit
      24,	// subreg_l32 -> ADDR128Bit
      24,	// subreg_l64 -> ADDR128Bit
      24,	// subreg_lh32 -> ADDR128Bit
      24,	// subreg_ll32 -> ADDR128Bit
      0,	// subreg_lh32_then_subreg_h16
    },

  };
  assert(RC && "Missing regclass");
  if (!Idx) return RC;
  --Idx;
  assert(Idx < 8 && "Bad subreg");
  unsigned TV = Table[RC->getID()][Idx];
  return TV ? getRegClass(TV - 1) : nullptr;
}const TargetRegisterClass *SystemZGenRegisterInfo::getSubRegisterClass(const TargetRegisterClass *RC, unsigned Idx) const {
  static constexpr uint8_t Table[24][8] = {
    {	// VR16Bit
      0,	// VR16Bit:subreg_h16
      0,	// VR16Bit:subreg_h32
      0,	// VR16Bit:subreg_h64
      0,	// VR16Bit:subreg_l32
      0,	// VR16Bit:subreg_l64
      0,	// VR16Bit:subreg_lh32
      0,	// VR16Bit:subreg_ll32
      0,	// VR16Bit:subreg_lh32_then_subreg_h16
    },
    {	// FP16Bit
      0,	// FP16Bit:subreg_h16
      0,	// FP16Bit:subreg_h32
      0,	// FP16Bit:subreg_h64
      0,	// FP16Bit:subreg_l32
      0,	// FP16Bit:subreg_l64
      0,	// FP16Bit:subreg_lh32
      0,	// FP16Bit:subreg_ll32
      0,	// FP16Bit:subreg_lh32_then_subreg_h16
    },
    {	// GRX32Bit
      0,	// GRX32Bit:subreg_h16
      0,	// GRX32Bit:subreg_h32
      0,	// GRX32Bit:subreg_h64
      0,	// GRX32Bit:subreg_l32
      0,	// GRX32Bit:subreg_l64
      0,	// GRX32Bit:subreg_lh32
      0,	// GRX32Bit:subreg_ll32
      0,	// GRX32Bit:subreg_lh32_then_subreg_h16
    },
    {	// VR32Bit
      1,	// VR32Bit:subreg_h16 -> VR16Bit
      0,	// VR32Bit:subreg_h32
      0,	// VR32Bit:subreg_h64
      0,	// VR32Bit:subreg_l32
      0,	// VR32Bit:subreg_l64
      0,	// VR32Bit:subreg_lh32
      0,	// VR32Bit:subreg_ll32
      0,	// VR32Bit:subreg_lh32_then_subreg_h16
    },
    {	// AR32Bit
      0,	// AR32Bit:subreg_h16
      0,	// AR32Bit:subreg_h32
      0,	// AR32Bit:subreg_h64
      0,	// AR32Bit:subreg_l32
      0,	// AR32Bit:subreg_l64
      0,	// AR32Bit:subreg_lh32
      0,	// AR32Bit:subreg_ll32
      0,	// AR32Bit:subreg_lh32_then_subreg_h16
    },
    {	// FP32Bit
      2,	// FP32Bit:subreg_h16 -> FP16Bit
      0,	// FP32Bit:subreg_h32
      0,	// FP32Bit:subreg_h64
      0,	// FP32Bit:subreg_l32
      0,	// FP32Bit:subreg_l64
      0,	// FP32Bit:subreg_lh32
      0,	// FP32Bit:subreg_ll32
      0,	// FP32Bit:subreg_lh32_then_subreg_h16
    },
    {	// GR32Bit
      0,	// GR32Bit:subreg_h16
      0,	// GR32Bit:subreg_h32
      0,	// GR32Bit:subreg_h64
      0,	// GR32Bit:subreg_l32
      0,	// GR32Bit:subreg_l64
      0,	// GR32Bit:subreg_lh32
      0,	// GR32Bit:subreg_ll32
      0,	// GR32Bit:subreg_lh32_then_subreg_h16
    },
    {	// GRH32Bit
      0,	// GRH32Bit:subreg_h16
      0,	// GRH32Bit:subreg_h32
      0,	// GRH32Bit:subreg_h64
      0,	// GRH32Bit:subreg_l32
      0,	// GRH32Bit:subreg_l64
      0,	// GRH32Bit:subreg_lh32
      0,	// GRH32Bit:subreg_ll32
      0,	// GRH32Bit:subreg_lh32_then_subreg_h16
    },
    {	// ADDR32Bit
      0,	// ADDR32Bit:subreg_h16
      0,	// ADDR32Bit:subreg_h32
      0,	// ADDR32Bit:subreg_h64
      0,	// ADDR32Bit:subreg_l32
      0,	// ADDR32Bit:subreg_l64
      0,	// ADDR32Bit:subreg_lh32
      0,	// ADDR32Bit:subreg_ll32
      0,	// ADDR32Bit:subreg_lh32_then_subreg_h16
    },
    {	// CCR
      0,	// CCR:subreg_h16
      0,	// CCR:subreg_h32
      0,	// CCR:subreg_h64
      0,	// CCR:subreg_l32
      0,	// CCR:subreg_l64
      0,	// CCR:subreg_lh32
      0,	// CCR:subreg_ll32
      0,	// CCR:subreg_lh32_then_subreg_h16
    },
    {	// FPCRegs
      0,	// FPCRegs:subreg_h16
      0,	// FPCRegs:subreg_h32
      0,	// FPCRegs:subreg_h64
      0,	// FPCRegs:subreg_l32
      0,	// FPCRegs:subreg_l64
      0,	// FPCRegs:subreg_lh32
      0,	// FPCRegs:subreg_ll32
      0,	// FPCRegs:subreg_lh32_then_subreg_h16
    },
    {	// AnyRegBit
      1,	// AnyRegBit:subreg_h16 -> VR16Bit
      4,	// AnyRegBit:subreg_h32 -> VR32Bit
      17,	// AnyRegBit:subreg_h64 -> FP64Bit
      7,	// AnyRegBit:subreg_l32 -> GR32Bit
      0,	// AnyRegBit:subreg_l64
      0,	// AnyRegBit:subreg_lh32
      0,	// AnyRegBit:subreg_ll32
      0,	// AnyRegBit:subreg_lh32_then_subreg_h16
    },
    {	// AnyRegBit_with_subreg_h16
      1,	// AnyRegBit_with_subreg_h16:subreg_h16 -> VR16Bit
      4,	// AnyRegBit_with_subreg_h16:subreg_h32 -> VR32Bit
      17,	// AnyRegBit_with_subreg_h16:subreg_h64 -> FP64Bit
      0,	// AnyRegBit_with_subreg_h16:subreg_l32
      0,	// AnyRegBit_with_subreg_h16:subreg_l64
      0,	// AnyRegBit_with_subreg_h16:subreg_lh32
      0,	// AnyRegBit_with_subreg_h16:subreg_ll32
      0,	// AnyRegBit_with_subreg_h16:subreg_lh32_then_subreg_h16
    },
    {	// VR64Bit
      1,	// VR64Bit:subreg_h16 -> VR16Bit
      4,	// VR64Bit:subreg_h32 -> VR32Bit
      0,	// VR64Bit:subreg_h64
      0,	// VR64Bit:subreg_l32
      0,	// VR64Bit:subreg_l64
      0,	// VR64Bit:subreg_lh32
      0,	// VR64Bit:subreg_ll32
      0,	// VR64Bit:subreg_lh32_then_subreg_h16
    },
    {	// AnyRegBit_with_subreg_h64
      2,	// AnyRegBit_with_subreg_h64:subreg_h16 -> FP16Bit
      6,	// AnyRegBit_with_subreg_h64:subreg_h32 -> FP32Bit
      17,	// AnyRegBit_with_subreg_h64:subreg_h64 -> FP64Bit
      0,	// AnyRegBit_with_subreg_h64:subreg_l32
      0,	// AnyRegBit_with_subreg_h64:subreg_l64
      0,	// AnyRegBit_with_subreg_h64:subreg_lh32
      0,	// AnyRegBit_with_subreg_h64:subreg_ll32
      0,	// AnyRegBit_with_subreg_h64:subreg_lh32_then_subreg_h16
    },
    {	// CR64Bit
      0,	// CR64Bit:subreg_h16
      0,	// CR64Bit:subreg_h32
      0,	// CR64Bit:subreg_h64
      0,	// CR64Bit:subreg_l32
      0,	// CR64Bit:subreg_l64
      0,	// CR64Bit:subreg_lh32
      0,	// CR64Bit:subreg_ll32
      0,	// CR64Bit:subreg_lh32_then_subreg_h16
    },
    {	// FP64Bit
      2,	// FP64Bit:subreg_h16 -> FP16Bit
      6,	// FP64Bit:subreg_h32 -> FP32Bit
      0,	// FP64Bit:subreg_h64
      0,	// FP64Bit:subreg_l32
      0,	// FP64Bit:subreg_l64
      0,	// FP64Bit:subreg_lh32
      0,	// FP64Bit:subreg_ll32
      0,	// FP64Bit:subreg_lh32_then_subreg_h16
    },
    {	// GR64Bit
      0,	// GR64Bit:subreg_h16
      8,	// GR64Bit:subreg_h32 -> GRH32Bit
      0,	// GR64Bit:subreg_h64
      7,	// GR64Bit:subreg_l32 -> GR32Bit
      0,	// GR64Bit:subreg_l64
      0,	// GR64Bit:subreg_lh32
      0,	// GR64Bit:subreg_ll32
      0,	// GR64Bit:subreg_lh32_then_subreg_h16
    },
    {	// ADDR64Bit
      0,	// ADDR64Bit:subreg_h16
      8,	// ADDR64Bit:subreg_h32 -> GRH32Bit
      0,	// ADDR64Bit:subreg_h64
      9,	// ADDR64Bit:subreg_l32 -> ADDR32Bit
      0,	// ADDR64Bit:subreg_l64
      0,	// ADDR64Bit:subreg_lh32
      0,	// ADDR64Bit:subreg_ll32
      0,	// ADDR64Bit:subreg_lh32_then_subreg_h16
    },
    {	// VR128Bit
      1,	// VR128Bit:subreg_h16 -> VR16Bit
      4,	// VR128Bit:subreg_h32 -> VR32Bit
      14,	// VR128Bit:subreg_h64 -> VR64Bit
      0,	// VR128Bit:subreg_l32
      0,	// VR128Bit:subreg_l64
      0,	// VR128Bit:subreg_lh32
      0,	// VR128Bit:subreg_ll32
      0,	// VR128Bit:subreg_lh32_then_subreg_h16
    },
    {	// VF128Bit
      2,	// VF128Bit:subreg_h16 -> FP16Bit
      6,	// VF128Bit:subreg_h32 -> FP32Bit
      17,	// VF128Bit:subreg_h64 -> FP64Bit
      0,	// VF128Bit:subreg_l32
      0,	// VF128Bit:subreg_l64
      0,	// VF128Bit:subreg_lh32
      0,	// VF128Bit:subreg_ll32
      0,	// VF128Bit:subreg_lh32_then_subreg_h16
    },
    {	// FP128Bit
      2,	// FP128Bit:subreg_h16 -> FP16Bit
      6,	// FP128Bit:subreg_h32 -> FP32Bit
      17,	// FP128Bit:subreg_h64 -> FP64Bit
      0,	// FP128Bit:subreg_l32
      17,	// FP128Bit:subreg_l64 -> FP64Bit
      6,	// FP128Bit:subreg_lh32 -> FP32Bit
      0,	// FP128Bit:subreg_ll32
      2,	// FP128Bit:subreg_lh32_then_subreg_h16 -> FP16Bit
    },
    {	// GR128Bit
      0,	// GR128Bit:subreg_h16
      8,	// GR128Bit:subreg_h32 -> GRH32Bit
      18,	// GR128Bit:subreg_h64 -> GR64Bit
      7,	// GR128Bit:subreg_l32 -> GR32Bit
      19,	// GR128Bit:subreg_l64 -> ADDR64Bit
      8,	// GR128Bit:subreg_lh32 -> GRH32Bit
      9,	// GR128Bit:subreg_ll32 -> ADDR32Bit
      0,	// GR128Bit:subreg_lh32_then_subreg_h16
    },
    {	// ADDR128Bit
      0,	// ADDR128Bit:subreg_h16
      8,	// ADDR128Bit:subreg_h32 -> GRH32Bit
      19,	// ADDR128Bit:subreg_h64 -> ADDR64Bit
      9,	// ADDR128Bit:subreg_l32 -> ADDR32Bit
      19,	// ADDR128Bit:subreg_l64 -> ADDR64Bit
      8,	// ADDR128Bit:subreg_lh32 -> GRH32Bit
      9,	// ADDR128Bit:subreg_ll32 -> ADDR32Bit
      0,	// ADDR128Bit:subreg_lh32_then_subreg_h16
    },

  };
  assert(RC && "Missing regclass");
  if (!Idx) return RC;
  --Idx;
  assert(Idx < 8 && "Bad subreg");
  unsigned TV = Table[RC->getID()][Idx];
  return TV ? getRegClass(TV - 1) : nullptr;
}/// Get the weight in units of pressure for this register class.
const RegClassWeight &SystemZGenRegisterInfo::
getRegClassWeight(const TargetRegisterClass *RC) const {
  static const RegClassWeight RCWeightTable[] = {
    {1, 32},  	// VR16Bit
    {1, 16},  	// FP16Bit
    {1, 32},  	// GRX32Bit
    {1, 32},  	// VR32Bit
    {0, 0},  	// AR32Bit
    {1, 16},  	// FP32Bit
    {1, 16},  	// GR32Bit
    {1, 16},  	// GRH32Bit
    {1, 15},  	// ADDR32Bit
    {0, 0},  	// CCR
    {0, 0},  	// FPCRegs
    {1, 48},  	// AnyRegBit
    {1, 16},  	// AnyRegBit_with_subreg_h16
    {1, 32},  	// VR64Bit
    {1, 16},  	// AnyRegBit_with_subreg_h64
    {0, 0},  	// CR64Bit
    {1, 16},  	// FP64Bit
    {2, 32},  	// GR64Bit
    {2, 30},  	// ADDR64Bit
    {1, 32},  	// VR128Bit
    {1, 16},  	// VF128Bit
    {2, 16},  	// FP128Bit
    {4, 32},  	// GR128Bit
    {4, 28},  	// ADDR128Bit
  };
  return RCWeightTable[RC->getID()];
}

/// Get the weight in units of pressure for this register unit.
unsigned SystemZGenRegisterInfo::
getRegUnitWeight(MCRegUnit RegUnit) const {
  assert(static_cast<unsigned>(RegUnit) < 98 && "invalid register unit");
  // All register units have unit weight.
  return 1;
}


// Get the number of dimensions of register pressure.
unsigned SystemZGenRegisterInfo::getNumRegPressureSets() const {
  return 5;
}

// Get the name of this register unit pressure set.
const char *SystemZGenRegisterInfo::
getRegPressureSetName(unsigned Idx) const {
  static const char *PressureNameTable[] = {
    "FP16Bit",
    "GR32Bit",
    "GRH32Bit",
    "VR16Bit",
    "GRX32Bit",
  };
  return PressureNameTable[Idx];
}

// Get the register unit pressure limit for this dimension.
// This limit must be adjusted dynamically for reserved registers.
unsigned SystemZGenRegisterInfo::
getRegPressureSetLimit(const MachineFunction &MF, unsigned Idx) const {
  static const uint8_t PressureLimitTable[] = {
    16,  	// 0: FP16Bit
    16,  	// 1: GR32Bit
    16,  	// 2: GRH32Bit
    32,  	// 3: VR16Bit
    32,  	// 4: GRX32Bit
  };
  return PressureLimitTable[Idx];
}

/// Table of pressure sets per register class or unit.
static const int RCSetsTable[] = {
  /* 0 */ 0, 3, -1,
  /* 3 */ 1, 4, -1,
  /* 6 */ 2, 4, -1,
};

/// Get the dimensions of register pressure impacted by this register class.
/// Returns a -1 terminated array of pressure set IDs
const int *SystemZGenRegisterInfo::
getRegClassPressureSets(const TargetRegisterClass *RC) const {
  static const uint8_t RCSetStartTable[] = {
    1,0,4,1,2,0,3,6,3,2,2,2,2,1,2,2,0,4,4,1,0,0,4,4,};
  return &RCSetsTable[RCSetStartTable[RC->getID()]];
}

/// Get the dimensions of register pressure impacted by this register unit.
/// Returns a -1 terminated array of pressure set IDs
const int *SystemZGenRegisterInfo::
getRegUnitPressureSets(MCRegUnit RegUnit) const {
  assert(static_cast<unsigned>(RegUnit) < 98 && "invalid register unit");
  static const uint8_t RUSetStartTable[] = {
    2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,3,6,3,6,3,6,3,6,3,6,3,6,3,6,3,6,3,6,3,6,3,6,3,6,3,6,3,6,3,6,3,6,};
  return &RCSetsTable[RUSetStartTable[static_cast<unsigned>(RegUnit)]];
}

extern const MCRegisterDesc SystemZRegDesc[];
extern const int16_t SystemZRegDiffLists[];
extern const LaneBitmask SystemZLaneMaskLists[];
extern const char SystemZRegStrings[];
extern const char SystemZRegClassStrings[];
extern const MCPhysReg SystemZRegUnitRoots[][2];
extern const uint16_t SystemZSubRegIdxLists[];
extern const uint16_t SystemZRegEncodingTable[];
// SystemZ Dwarf<->LLVM register mappings.
extern const MCRegisterInfo::DwarfLLVMRegPair SystemZDwarfFlavour0Dwarf2L[];
extern const unsigned SystemZDwarfFlavour0Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair SystemZEHFlavour0Dwarf2L[];
extern const unsigned SystemZEHFlavour0Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair SystemZDwarfFlavour0L2Dwarf[];
extern const unsigned SystemZDwarfFlavour0L2DwarfSize;

extern const MCRegisterInfo::DwarfLLVMRegPair SystemZEHFlavour0L2Dwarf[];
extern const unsigned SystemZEHFlavour0L2DwarfSize;


SystemZGenRegisterInfo::
SystemZGenRegisterInfo(unsigned RA, unsigned DwarfFlavour, unsigned EHFlavour,
    unsigned PC, unsigned HwMode)
  : TargetRegisterInfo(&SystemZRegInfoDesc, SystemZRegisterClasses,
      SystemZSubRegIndexStrings, SystemZSubRegIndexNameOffsets,
      SystemZSubRegIdxRangeTable, SystemZSubRegIndexLaneMaskTable,

  LaneBitmask(0xFFFFFFFFFFFFFFFC), SystemZRegClassInfos, SystemZVTLists, HwMode) {
  InitMCRegisterInfo(SystemZRegDesc, 227, RA, PC,
    SystemZMCRegisterClasses, 24, SystemZRegUnitRoots, 98, SystemZRegDiffLists,
    SystemZLaneMaskLists, SystemZRegStrings, SystemZRegClassStrings, SystemZSubRegIdxLists, 9,
    SystemZRegEncodingTable, nullptr);

  switch (DwarfFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapDwarfRegsToLLVMRegs(SystemZDwarfFlavour0Dwarf2L, SystemZDwarfFlavour0Dwarf2LSize, false);
    break;
  }
  switch (EHFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapDwarfRegsToLLVMRegs(SystemZEHFlavour0Dwarf2L, SystemZEHFlavour0Dwarf2LSize, true);
    break;
  }
  switch (DwarfFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapLLVMRegsToDwarfRegs(SystemZDwarfFlavour0L2Dwarf, SystemZDwarfFlavour0L2DwarfSize, false);
    break;
  }
  switch (EHFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapLLVMRegsToDwarfRegs(SystemZEHFlavour0L2Dwarf, SystemZEHFlavour0L2DwarfSize, true);
    break;
  }
}

static const MCPhysReg CSR_SystemZ_AllRegs_SaveList[] = { SystemZ::R2D, SystemZ::R3D, SystemZ::R4D, SystemZ::R5D, SystemZ::R6D, SystemZ::R7D, SystemZ::R8D, SystemZ::R9D, SystemZ::R10D, SystemZ::R11D, SystemZ::R12D, SystemZ::R13D, SystemZ::R14D, SystemZ::R15D, SystemZ::F0D, SystemZ::F1D, SystemZ::F2D, SystemZ::F3D, SystemZ::F4D, SystemZ::F5D, SystemZ::F6D, SystemZ::F7D, SystemZ::F8D, SystemZ::F9D, SystemZ::F10D, SystemZ::F11D, SystemZ::F12D, SystemZ::F13D, SystemZ::F14D, SystemZ::F15D, 0 };
static const uint32_t CSR_SystemZ_AllRegs_RegMask[] = { 0x00000000, 0x00000000, 0x0007fff8, 0x0007fff8, 0x07fffff8, 0xe7ffe000, 0xf7ffe7ff, 0x00000007, };
static const MCPhysReg CSR_SystemZ_AllRegs_Vector_SaveList[] = { SystemZ::R2D, SystemZ::R3D, SystemZ::R4D, SystemZ::R5D, SystemZ::R6D, SystemZ::R7D, SystemZ::R8D, SystemZ::R9D, SystemZ::R10D, SystemZ::R11D, SystemZ::R12D, SystemZ::R13D, SystemZ::R14D, SystemZ::R15D, SystemZ::V0, SystemZ::V1, SystemZ::V2, SystemZ::V3, SystemZ::V4, SystemZ::V5, SystemZ::V6, SystemZ::V7, SystemZ::V8, SystemZ::V9, SystemZ::V10, SystemZ::V11, SystemZ::V12, SystemZ::V13, SystemZ::V14, SystemZ::V15, SystemZ::V16, SystemZ::V17, SystemZ::V18, SystemZ::V19, SystemZ::V20, SystemZ::V21, SystemZ::V22, SystemZ::V23, SystemZ::V24, SystemZ::V25, SystemZ::V26, SystemZ::V27, SystemZ::V28, SystemZ::V29, SystemZ::V30, SystemZ::V31, 0 };
static const uint32_t CSR_SystemZ_AllRegs_Vector_RegMask[] = { 0x00000000, 0xfffffff8, 0xffffffff, 0xffffffff, 0xffffffff, 0xe7ffe7ff, 0xf7ffe7ff, 0x00000007, };
static const MCPhysReg CSR_SystemZ_ELF_SaveList[] = { SystemZ::R6D, SystemZ::R7D, SystemZ::R8D, SystemZ::R9D, SystemZ::R10D, SystemZ::R11D, SystemZ::R12D, SystemZ::R13D, SystemZ::R14D, SystemZ::R15D, SystemZ::F8D, SystemZ::F9D, SystemZ::F10D, SystemZ::F11D, SystemZ::F12D, SystemZ::F13D, SystemZ::F14D, SystemZ::F15D, 0 };
static const uint32_t CSR_SystemZ_ELF_RegMask[] = { 0x00000000, 0x00000000, 0x0007f800, 0x0007f800, 0x07f80780, 0x07fe0000, 0xc7fe07fe, 0x00000007, };
static const MCPhysReg CSR_SystemZ_NoRegs_SaveList[] = { 0 };
static const uint32_t CSR_SystemZ_NoRegs_RegMask[] = { 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_SystemZ_SwiftError_SaveList[] = { SystemZ::R6D, SystemZ::R7D, SystemZ::R8D, SystemZ::R10D, SystemZ::R11D, SystemZ::R12D, SystemZ::R13D, SystemZ::R14D, SystemZ::R15D, SystemZ::F8D, SystemZ::F9D, SystemZ::F10D, SystemZ::F11D, SystemZ::F12D, SystemZ::F13D, SystemZ::F14D, SystemZ::F15D, 0 };
static const uint32_t CSR_SystemZ_SwiftError_RegMask[] = { 0x00000000, 0x00000000, 0x0007f800, 0x0007f800, 0x07f80780, 0x07ee0000, 0x47ee07ee, 0x00000007, };
static const MCPhysReg CSR_SystemZ_XPLINK64_SaveList[] = { SystemZ::R8D, SystemZ::R9D, SystemZ::R10D, SystemZ::R11D, SystemZ::R12D, SystemZ::R13D, SystemZ::R14D, SystemZ::R15D, SystemZ::F15D, SystemZ::F14D, SystemZ::F13D, SystemZ::F12D, SystemZ::F11D, SystemZ::F10D, SystemZ::F9D, SystemZ::F8D, 0 };
static const uint32_t CSR_SystemZ_XPLINK64_RegMask[] = { 0x00000000, 0x00000000, 0x0007f800, 0x0007f800, 0x07f80780, 0x07f80000, 0x87f807f8, 0x00000007, };
static const MCPhysReg CSR_SystemZ_XPLINK64_Vector_SaveList[] = { SystemZ::R8D, SystemZ::R9D, SystemZ::R10D, SystemZ::R11D, SystemZ::R12D, SystemZ::R13D, SystemZ::R14D, SystemZ::R15D, SystemZ::F15D, SystemZ::F14D, SystemZ::F13D, SystemZ::F12D, SystemZ::F11D, SystemZ::F10D, SystemZ::F9D, SystemZ::F8D, SystemZ::V23, SystemZ::V22, SystemZ::V21, SystemZ::V20, SystemZ::V19, SystemZ::V18, SystemZ::V17, SystemZ::V16, 0 };
static const uint32_t CSR_SystemZ_XPLINK64_Vector_RegMask[] = { 0x00000000, 0x07f80000, 0x07fff800, 0x07fff800, 0xfff80780, 0x07f80007, 0x87f807f8, 0x00000007, };


ArrayRef<const uint32_t *> SystemZGenRegisterInfo::getRegMasks() const {
  static const uint32_t *const Masks[] = {
    CSR_SystemZ_AllRegs_RegMask,
    CSR_SystemZ_AllRegs_Vector_RegMask,
    CSR_SystemZ_ELF_RegMask,
    CSR_SystemZ_NoRegs_RegMask,
    CSR_SystemZ_SwiftError_RegMask,
    CSR_SystemZ_XPLINK64_RegMask,
    CSR_SystemZ_XPLINK64_Vector_RegMask,
  };
  return ArrayRef(Masks);
}

bool SystemZGenRegisterInfo::
isGeneralPurposeRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool SystemZGenRegisterInfo::
isGeneralPurposeRegisterClass(const TargetRegisterClass *RC) const {
  return
      false;
}

bool SystemZGenRegisterInfo::
isFixedRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool SystemZGenRegisterInfo::
isArgumentRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool SystemZGenRegisterInfo::
isConstantPhysReg(MCRegister PhysReg) const {
  return
      false;
}

ArrayRef<const char *> SystemZGenRegisterInfo::getRegMaskNames() const {
  static const char *Names[] = {
    "CSR_SystemZ_AllRegs",
    "CSR_SystemZ_AllRegs_Vector",
    "CSR_SystemZ_ELF",
    "CSR_SystemZ_NoRegs",
    "CSR_SystemZ_SwiftError",
    "CSR_SystemZ_XPLINK64",
    "CSR_SystemZ_XPLINK64_Vector",
  };
  return ArrayRef(Names);
}

const SystemZFrameLowering *
SystemZGenRegisterInfo::getFrameLowering(const MachineFunction &MF) {
  return static_cast<const SystemZFrameLowering *>(
      MF.getSubtarget().getFrameLowering());
}


} // namespace llvm
