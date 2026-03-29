/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Register and Register Classes Information                           *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

namespace llvm {

extern const MCRegisterClass SparcMCRegisterClasses[];

static const MVT::SimpleValueType SparcVTLists[] = {
  /* 0 */ MVT::i1, MVT::Other,
  /* 2 */ MVT::i32, MVT::Other,
  /* 4 */ MVT::i32, MVT::i64, MVT::Other,
  /* 7 */ MVT::f32, MVT::Other,
  /* 9 */ MVT::f64, MVT::Other,
  /* 11 */ MVT::f128, MVT::Other,
  /* 13 */ MVT::v2i32, MVT::Other,
};

#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
static constexpr char SparcSubRegIndexStrings[] = {
  /* 0 */ "sub_odd64\000"
  /* 10 */ "sub_even64\000"
  /* 21 */ "sub_odd64_then_sub_odd\000"
  /* 44 */ "sub_odd64_then_sub_even\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif


static constexpr uint32_t SparcSubRegIndexNameOffsets[] = {
  59, 
  10, 
  36, 
  0, 
  44, 
  21, 
};

static const TargetRegisterInfo::SubRegCoveredBits SparcSubRegIdxRangeTable[] = {
  { 65535, 65535 },
  { 0, 32 },	// sub_even
  { 0, 64 },	// sub_even64
  { 32, 32 },	// sub_odd
  { 64, 64 },	// sub_odd64
  { 64, 32 },	// sub_odd64_then_sub_even
  { 96, 32 },	// sub_odd64_then_sub_odd
  { 65535, 65535 },
  { 0, 32 },	// sub_even
  { 0, 64 },	// sub_even64
  { 32, 32 },	// sub_odd
  { 64, 64 },	// sub_odd64
  { 64, 32 },	// sub_odd64_then_sub_even
  { 96, 32 },	// sub_odd64_then_sub_odd
};


static const LaneBitmask SparcSubRegIndexLaneMaskTable[] = {
  LaneBitmask::getAll(),
  LaneBitmask(0x0000000000000001), // sub_even
  LaneBitmask(0x0000000000000003), // sub_even64
  LaneBitmask(0x0000000000000002), // sub_odd
  LaneBitmask(0x000000000000000C), // sub_odd64
  LaneBitmask(0x0000000000000004), // sub_odd64_then_sub_even
  LaneBitmask(0x0000000000000008), // sub_odd64_then_sub_odd
 };



static const TargetRegisterInfo::RegClassInfo SparcRegClassInfos[] = {
  // Mode = 0 (DefaultMode)
  { 1, 1, 1, /*SparcVTLists+*/0 },    // FCCRegs
  { 32, 32, 32, /*SparcVTLists+*/2 },    // ASRRegs
  { 32, 32, 32, /*SparcVTLists+*/2 },    // CoprocRegs
  { 32, 32, 32, /*SparcVTLists+*/7 },    // FPRegs
  { 32, 32, 32, /*SparcVTLists+*/4 },    // IntRegs
  { 32, 32, 32, /*SparcVTLists+*/4 },    // GPRIncomingArg
  { 32, 32, 32, /*SparcVTLists+*/4 },    // GPROutgoingArg
  { 64, 64, 64, /*SparcVTLists+*/9 },    // DFPRegs
  { 64, 64, 64, /*SparcVTLists+*/5 },    // I64Regs
  { 64, 64, 64, /*SparcVTLists+*/5 },    // PRRegs
  { 64, 64, 64, /*SparcVTLists+*/13 },    // CoprocPair
  { 64, 64, 64, /*SparcVTLists+*/13 },    // IntPair
  { 64, 64, 64, /*SparcVTLists+*/9 },    // LowDFPRegs
  { 64, 64, 64, /*SparcVTLists+*/5 },    // I64Regs_and_GPRIncomingArg
  { 64, 64, 64, /*SparcVTLists+*/5 },    // I64Regs_and_GPROutgoingArg
  { 64, 64, 64, /*SparcVTLists+*/13 },    // IntPair_with_sub_even_in_GPRIncomingArg
  { 64, 64, 64, /*SparcVTLists+*/13 },    // IntPair_with_sub_even_in_GPROutgoingArg
  { 64, 64, 64, /*SparcVTLists+*/5 },    // PRRegs_and_ASRRegs
  { 128, 128, 128, /*SparcVTLists+*/11 },    // QFPRegs
  { 128, 128, 128, /*SparcVTLists+*/11 },    // LowQFPRegs
  // Mode = 1 (SPARC64)
  { 1, 1, 1, /*SparcVTLists+*/0 },    // FCCRegs
  { 32, 32, 32, /*SparcVTLists+*/2 },    // ASRRegs
  { 32, 32, 32, /*SparcVTLists+*/2 },    // CoprocRegs
  { 32, 32, 32, /*SparcVTLists+*/7 },    // FPRegs
  { 32, 32, 32, /*SparcVTLists+*/4 },    // IntRegs
  { 32, 32, 32, /*SparcVTLists+*/4 },    // GPRIncomingArg
  { 32, 32, 32, /*SparcVTLists+*/4 },    // GPROutgoingArg
  { 64, 64, 64, /*SparcVTLists+*/9 },    // DFPRegs
  { 64, 64, 64, /*SparcVTLists+*/5 },    // I64Regs
  { 64, 64, 64, /*SparcVTLists+*/5 },    // PRRegs
  { 64, 64, 64, /*SparcVTLists+*/13 },    // CoprocPair
  { 64, 64, 64, /*SparcVTLists+*/13 },    // IntPair
  { 64, 64, 64, /*SparcVTLists+*/9 },    // LowDFPRegs
  { 64, 64, 64, /*SparcVTLists+*/5 },    // I64Regs_and_GPRIncomingArg
  { 64, 64, 64, /*SparcVTLists+*/5 },    // I64Regs_and_GPROutgoingArg
  { 64, 64, 64, /*SparcVTLists+*/13 },    // IntPair_with_sub_even_in_GPRIncomingArg
  { 64, 64, 64, /*SparcVTLists+*/13 },    // IntPair_with_sub_even_in_GPROutgoingArg
  { 64, 64, 64, /*SparcVTLists+*/5 },    // PRRegs_and_ASRRegs
  { 128, 128, 128, /*SparcVTLists+*/11 },    // QFPRegs
  { 128, 128, 128, /*SparcVTLists+*/11 },    // LowQFPRegs
};
static const uint32_t FCCRegsSubClassMask[] = {
  0x00000001, 
};

static const uint32_t ASRRegsSubClassMask[] = {
  0x00020002, 
};

static const uint32_t CoprocRegsSubClassMask[] = {
  0x00000004, 
  0x00000400, // sub_even
  0x00000400, // sub_odd
};

static const uint32_t FPRegsSubClassMask[] = {
  0x00000008, 
  0x00081000, // sub_even
  0x00081000, // sub_odd
  0x00080000, // sub_odd64_then_sub_even
  0x00080000, // sub_odd64_then_sub_odd
};

static const uint32_t IntRegsSubClassMask[] = {
  0x00006170, 
  0x00018800, // sub_even
  0x00018800, // sub_odd
};

static const uint32_t GPRIncomingArgSubClassMask[] = {
  0x00002020, 
  0x00008000, // sub_even
  0x00008000, // sub_odd
};

static const uint32_t GPROutgoingArgSubClassMask[] = {
  0x00004040, 
  0x00010000, // sub_even
  0x00010000, // sub_odd
};

static const uint32_t DFPRegsSubClassMask[] = {
  0x00001080, 
  0x000c0000, // sub_even64
  0x000c0000, // sub_odd64
};

static const uint32_t I64RegsSubClassMask[] = {
  0x00006100, 
  0x00018800, // sub_even
  0x00018800, // sub_odd
};

static const uint32_t PRRegsSubClassMask[] = {
  0x00020200, 
};

static const uint32_t CoprocPairSubClassMask[] = {
  0x00000400, 
};

static const uint32_t IntPairSubClassMask[] = {
  0x00018800, 
};

static const uint32_t LowDFPRegsSubClassMask[] = {
  0x00001000, 
  0x00080000, // sub_even64
  0x00080000, // sub_odd64
};

static const uint32_t I64Regs_and_GPRIncomingArgSubClassMask[] = {
  0x00002000, 
  0x00008000, // sub_even
  0x00008000, // sub_odd
};

static const uint32_t I64Regs_and_GPROutgoingArgSubClassMask[] = {
  0x00004000, 
  0x00010000, // sub_even
  0x00010000, // sub_odd
};

static const uint32_t IntPair_with_sub_even_in_GPRIncomingArgSubClassMask[] = {
  0x00008000, 
};

static const uint32_t IntPair_with_sub_even_in_GPROutgoingArgSubClassMask[] = {
  0x00010000, 
};

static const uint32_t PRRegs_and_ASRRegsSubClassMask[] = {
  0x00020000, 
};

static const uint32_t QFPRegsSubClassMask[] = {
  0x000c0000, 
};

static const uint32_t LowQFPRegsSubClassMask[] = {
  0x00080000, 
};

static const uint16_t SuperRegIdxSeqs[] = {
  /* 0 */ 1, 3, 0,
  /* 3 */ 2, 4, 0,
  /* 6 */ 1, 3, 5, 6, 0,
};

static unsigned const GPRIncomingArgSuperclasses[] = {
  SP::IntRegsRegClassID,
};

static unsigned const GPROutgoingArgSuperclasses[] = {
  SP::IntRegsRegClassID,
};

static unsigned const I64RegsSuperclasses[] = {
  SP::IntRegsRegClassID,
};

static unsigned const LowDFPRegsSuperclasses[] = {
  SP::DFPRegsRegClassID,
};

static unsigned const I64Regs_and_GPRIncomingArgSuperclasses[] = {
  SP::IntRegsRegClassID,
  SP::GPRIncomingArgRegClassID,
  SP::I64RegsRegClassID,
};

static unsigned const I64Regs_and_GPROutgoingArgSuperclasses[] = {
  SP::IntRegsRegClassID,
  SP::GPROutgoingArgRegClassID,
  SP::I64RegsRegClassID,
};

static unsigned const IntPair_with_sub_even_in_GPRIncomingArgSuperclasses[] = {
  SP::IntPairRegClassID,
};

static unsigned const IntPair_with_sub_even_in_GPROutgoingArgSuperclasses[] = {
  SP::IntPairRegClassID,
};

static unsigned const PRRegs_and_ASRRegsSuperclasses[] = {
  SP::ASRRegsRegClassID,
  SP::PRRegsRegClassID,
};

static unsigned const LowQFPRegsSuperclasses[] = {
  SP::QFPRegsRegClassID,
};

namespace SP {

// Register class instances.
  extern const TargetRegisterClass FCCRegsRegClass = {
    &SparcMCRegisterClasses[FCCRegsRegClassID],
    FCCRegsSubClassMask,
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

  extern const TargetRegisterClass ASRRegsRegClass = {
    &SparcMCRegisterClasses[ASRRegsRegClassID],
    ASRRegsSubClassMask,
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

  extern const TargetRegisterClass CoprocRegsRegClass = {
    &SparcMCRegisterClasses[CoprocRegsRegClassID],
    CoprocRegsSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass FPRegsRegClass = {
    &SparcMCRegisterClasses[FPRegsRegClassID],
    FPRegsSubClassMask,
    SuperRegIdxSeqs + 6,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass IntRegsRegClass = {
    &SparcMCRegisterClasses[IntRegsRegClassID],
    IntRegsSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass GPRIncomingArgRegClass = {
    &SparcMCRegisterClasses[GPRIncomingArgRegClassID],
    GPRIncomingArgSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GPRIncomingArgSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass GPROutgoingArgRegClass = {
    &SparcMCRegisterClasses[GPROutgoingArgRegClassID],
    GPROutgoingArgSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GPROutgoingArgSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass DFPRegsRegClass = {
    &SparcMCRegisterClasses[DFPRegsRegClassID],
    DFPRegsSubClassMask,
    SuperRegIdxSeqs + 3,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass I64RegsRegClass = {
    &SparcMCRegisterClasses[I64RegsRegClassID],
    I64RegsSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    I64RegsSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass PRRegsRegClass = {
    &SparcMCRegisterClasses[PRRegsRegClassID],
    PRRegsSubClassMask,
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

  extern const TargetRegisterClass CoprocPairRegClass = {
    &SparcMCRegisterClasses[CoprocPairRegClassID],
    CoprocPairSubClassMask,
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

  extern const TargetRegisterClass IntPairRegClass = {
    &SparcMCRegisterClasses[IntPairRegClassID],
    IntPairSubClassMask,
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

  extern const TargetRegisterClass LowDFPRegsRegClass = {
    &SparcMCRegisterClasses[LowDFPRegsRegClassID],
    LowDFPRegsSubClassMask,
    SuperRegIdxSeqs + 3,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    LowDFPRegsSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass I64Regs_and_GPRIncomingArgRegClass = {
    &SparcMCRegisterClasses[I64Regs_and_GPRIncomingArgRegClassID],
    I64Regs_and_GPRIncomingArgSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    I64Regs_and_GPRIncomingArgSuperclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass I64Regs_and_GPROutgoingArgRegClass = {
    &SparcMCRegisterClasses[I64Regs_and_GPROutgoingArgRegClassID],
    I64Regs_and_GPROutgoingArgSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    I64Regs_and_GPROutgoingArgSuperclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass IntPair_with_sub_even_in_GPRIncomingArgRegClass = {
    &SparcMCRegisterClasses[IntPair_with_sub_even_in_GPRIncomingArgRegClassID],
    IntPair_with_sub_even_in_GPRIncomingArgSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    IntPair_with_sub_even_in_GPRIncomingArgSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass IntPair_with_sub_even_in_GPROutgoingArgRegClass = {
    &SparcMCRegisterClasses[IntPair_with_sub_even_in_GPROutgoingArgRegClassID],
    IntPair_with_sub_even_in_GPROutgoingArgSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    IntPair_with_sub_even_in_GPROutgoingArgSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass PRRegs_and_ASRRegsRegClass = {
    &SparcMCRegisterClasses[PRRegs_and_ASRRegsRegClassID],
    PRRegs_and_ASRRegsSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    PRRegs_and_ASRRegsSuperclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass QFPRegsRegClass = {
    &SparcMCRegisterClasses[QFPRegsRegClassID],
    QFPRegsSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass LowQFPRegsRegClass = {
    &SparcMCRegisterClasses[LowQFPRegsRegClassID],
    LowQFPRegsSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    LowQFPRegsSuperclasses,  1,
    nullptr
  };


} // namespace SP
static const TargetRegisterClass *const SparcRegisterClasses[] = {
    &SP::FCCRegsRegClass,
    &SP::ASRRegsRegClass,
    &SP::CoprocRegsRegClass,
    &SP::FPRegsRegClass,
    &SP::IntRegsRegClass,
    &SP::GPRIncomingArgRegClass,
    &SP::GPROutgoingArgRegClass,
    &SP::DFPRegsRegClass,
    &SP::I64RegsRegClass,
    &SP::PRRegsRegClass,
    &SP::CoprocPairRegClass,
    &SP::IntPairRegClass,
    &SP::LowDFPRegsRegClass,
    &SP::I64Regs_and_GPRIncomingArgRegClass,
    &SP::I64Regs_and_GPROutgoingArgRegClass,
    &SP::IntPair_with_sub_even_in_GPRIncomingArgRegClass,
    &SP::IntPair_with_sub_even_in_GPROutgoingArgRegClass,
    &SP::PRRegs_and_ASRRegsRegClass,
    &SP::QFPRegsRegClass,
    &SP::LowQFPRegsRegClass,
  };

static const uint8_t SparcCostPerUseTable[] = { 
0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, };


static const bool SparcInAllocatableClassTable[] = { 
false, true, true, true, false, false, true, false, false, true, false, true, true, false, true, true, false, true, true, true, true, true, true, true, false, true, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, };


static const TargetRegisterInfoDesc SparcRegInfoDesc = { // Extra Descriptors
SparcCostPerUseTable, 1, SparcInAllocatableClassTable};

unsigned SparcGenRegisterInfo::composeSubRegIndicesImpl(unsigned IdxA, unsigned IdxB) const {
  static const uint8_t RowMap[6] = {
    0, 0, 0, 1, 0, 0, 
  };
  static const uint8_t Rows[2][6] = {
    { SP::sub_even, 0, SP::sub_odd, 0, 0, 0, },
    { SP::sub_odd64_then_sub_even, 0, SP::sub_odd64_then_sub_odd, 0, 0, 0, },
  };

  --IdxA; assert(IdxA < 6); (void) IdxA;
  --IdxB; assert(IdxB < 6);
  return Rows[RowMap[IdxA]][IdxB];
}

unsigned SparcGenRegisterInfo::reverseComposeSubRegIndicesImpl(unsigned IdxA, unsigned IdxB) const {
  static const uint8_t Table[6][6] = {
    { SP::sub_even, 0, SP::sub_odd, 0, 0, 0, },
    { SP::sub_even, 0, SP::sub_odd, 0, 0, 0, },
    { SP::sub_even, 0, SP::sub_odd, 0, 0, 0, },
    { 0, 0, 0, 0, SP::sub_even, SP::sub_odd, },
    { SP::sub_even, 0, SP::sub_odd, 0, 0, 0, },
    { SP::sub_even, 0, SP::sub_odd, 0, 0, 0, },
  };

  --IdxA; assert(IdxA < 6);
  --IdxB; assert(IdxB < 6);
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
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  3 }, { LaneBitmask::getNone(), 0 }  // Sequence 6
  };
  static const uint8_t CompositeSequences[] = {
    0, // to sub_even
    0, // to sub_even64
    2, // to sub_odd
    4, // to sub_odd64
    4, // to sub_odd64_then_sub_even
    6 // to sub_odd64_then_sub_odd
  };

LaneBitmask SparcGenRegisterInfo::composeSubRegIndexLaneMaskImpl(unsigned IdxA, LaneBitmask LaneMask) const {
  --IdxA; assert(IdxA < 6 && "Subregister index out of bounds");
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

LaneBitmask SparcGenRegisterInfo::reverseComposeSubRegIndexLaneMaskImpl(unsigned IdxA,  LaneBitmask LaneMask) const {
  LaneMask &= getSubRegIndexLaneMask(IdxA);
  --IdxA; assert(IdxA < 6 && "Subregister index out of bounds");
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

const TargetRegisterClass *SparcGenRegisterInfo::getSubClassWithSubReg(const TargetRegisterClass *RC, unsigned Idx) const {
  static constexpr uint8_t Table[20][6] = {
    {	// FCCRegs
      0,	// sub_even
      0,	// sub_even64
      0,	// sub_odd
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// ASRRegs
      0,	// sub_even
      0,	// sub_even64
      0,	// sub_odd
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// CoprocRegs
      0,	// sub_even
      0,	// sub_even64
      0,	// sub_odd
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// FPRegs
      0,	// sub_even
      0,	// sub_even64
      0,	// sub_odd
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// IntRegs
      0,	// sub_even
      0,	// sub_even64
      0,	// sub_odd
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// GPRIncomingArg
      0,	// sub_even
      0,	// sub_even64
      0,	// sub_odd
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// GPROutgoingArg
      0,	// sub_even
      0,	// sub_even64
      0,	// sub_odd
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// DFPRegs
      13,	// sub_even -> LowDFPRegs
      0,	// sub_even64
      13,	// sub_odd -> LowDFPRegs
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// I64Regs
      0,	// sub_even
      0,	// sub_even64
      0,	// sub_odd
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// PRRegs
      0,	// sub_even
      0,	// sub_even64
      0,	// sub_odd
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// CoprocPair
      11,	// sub_even -> CoprocPair
      0,	// sub_even64
      11,	// sub_odd -> CoprocPair
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// IntPair
      12,	// sub_even -> IntPair
      0,	// sub_even64
      12,	// sub_odd -> IntPair
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// LowDFPRegs
      13,	// sub_even -> LowDFPRegs
      0,	// sub_even64
      13,	// sub_odd -> LowDFPRegs
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// I64Regs_and_GPRIncomingArg
      0,	// sub_even
      0,	// sub_even64
      0,	// sub_odd
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// I64Regs_and_GPROutgoingArg
      0,	// sub_even
      0,	// sub_even64
      0,	// sub_odd
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// IntPair_with_sub_even_in_GPRIncomingArg
      16,	// sub_even -> IntPair_with_sub_even_in_GPRIncomingArg
      0,	// sub_even64
      16,	// sub_odd -> IntPair_with_sub_even_in_GPRIncomingArg
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// IntPair_with_sub_even_in_GPROutgoingArg
      17,	// sub_even -> IntPair_with_sub_even_in_GPROutgoingArg
      0,	// sub_even64
      17,	// sub_odd -> IntPair_with_sub_even_in_GPROutgoingArg
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// PRRegs_and_ASRRegs
      0,	// sub_even
      0,	// sub_even64
      0,	// sub_odd
      0,	// sub_odd64
      0,	// sub_odd64_then_sub_even
      0,	// sub_odd64_then_sub_odd
    },
    {	// QFPRegs
      20,	// sub_even -> LowQFPRegs
      19,	// sub_even64 -> QFPRegs
      20,	// sub_odd -> LowQFPRegs
      19,	// sub_odd64 -> QFPRegs
      20,	// sub_odd64_then_sub_even -> LowQFPRegs
      20,	// sub_odd64_then_sub_odd -> LowQFPRegs
    },
    {	// LowQFPRegs
      20,	// sub_even -> LowQFPRegs
      20,	// sub_even64 -> LowQFPRegs
      20,	// sub_odd -> LowQFPRegs
      20,	// sub_odd64 -> LowQFPRegs
      20,	// sub_odd64_then_sub_even -> LowQFPRegs
      20,	// sub_odd64_then_sub_odd -> LowQFPRegs
    },

  };
  assert(RC && "Missing regclass");
  if (!Idx) return RC;
  --Idx;
  assert(Idx < 6 && "Bad subreg");
  unsigned TV = Table[RC->getID()][Idx];
  return TV ? getRegClass(TV - 1) : nullptr;
}const TargetRegisterClass *SparcGenRegisterInfo::getSubRegisterClass(const TargetRegisterClass *RC, unsigned Idx) const {
  static constexpr uint8_t Table[20][6] = {
    {	// FCCRegs
      0,	// FCCRegs:sub_even
      0,	// FCCRegs:sub_even64
      0,	// FCCRegs:sub_odd
      0,	// FCCRegs:sub_odd64
      0,	// FCCRegs:sub_odd64_then_sub_even
      0,	// FCCRegs:sub_odd64_then_sub_odd
    },
    {	// ASRRegs
      0,	// ASRRegs:sub_even
      0,	// ASRRegs:sub_even64
      0,	// ASRRegs:sub_odd
      0,	// ASRRegs:sub_odd64
      0,	// ASRRegs:sub_odd64_then_sub_even
      0,	// ASRRegs:sub_odd64_then_sub_odd
    },
    {	// CoprocRegs
      0,	// CoprocRegs:sub_even
      0,	// CoprocRegs:sub_even64
      0,	// CoprocRegs:sub_odd
      0,	// CoprocRegs:sub_odd64
      0,	// CoprocRegs:sub_odd64_then_sub_even
      0,	// CoprocRegs:sub_odd64_then_sub_odd
    },
    {	// FPRegs
      0,	// FPRegs:sub_even
      0,	// FPRegs:sub_even64
      0,	// FPRegs:sub_odd
      0,	// FPRegs:sub_odd64
      0,	// FPRegs:sub_odd64_then_sub_even
      0,	// FPRegs:sub_odd64_then_sub_odd
    },
    {	// IntRegs
      0,	// IntRegs:sub_even
      0,	// IntRegs:sub_even64
      0,	// IntRegs:sub_odd
      0,	// IntRegs:sub_odd64
      0,	// IntRegs:sub_odd64_then_sub_even
      0,	// IntRegs:sub_odd64_then_sub_odd
    },
    {	// GPRIncomingArg
      0,	// GPRIncomingArg:sub_even
      0,	// GPRIncomingArg:sub_even64
      0,	// GPRIncomingArg:sub_odd
      0,	// GPRIncomingArg:sub_odd64
      0,	// GPRIncomingArg:sub_odd64_then_sub_even
      0,	// GPRIncomingArg:sub_odd64_then_sub_odd
    },
    {	// GPROutgoingArg
      0,	// GPROutgoingArg:sub_even
      0,	// GPROutgoingArg:sub_even64
      0,	// GPROutgoingArg:sub_odd
      0,	// GPROutgoingArg:sub_odd64
      0,	// GPROutgoingArg:sub_odd64_then_sub_even
      0,	// GPROutgoingArg:sub_odd64_then_sub_odd
    },
    {	// DFPRegs
      4,	// DFPRegs:sub_even -> FPRegs
      0,	// DFPRegs:sub_even64
      4,	// DFPRegs:sub_odd -> FPRegs
      0,	// DFPRegs:sub_odd64
      0,	// DFPRegs:sub_odd64_then_sub_even
      0,	// DFPRegs:sub_odd64_then_sub_odd
    },
    {	// I64Regs
      0,	// I64Regs:sub_even
      0,	// I64Regs:sub_even64
      0,	// I64Regs:sub_odd
      0,	// I64Regs:sub_odd64
      0,	// I64Regs:sub_odd64_then_sub_even
      0,	// I64Regs:sub_odd64_then_sub_odd
    },
    {	// PRRegs
      0,	// PRRegs:sub_even
      0,	// PRRegs:sub_even64
      0,	// PRRegs:sub_odd
      0,	// PRRegs:sub_odd64
      0,	// PRRegs:sub_odd64_then_sub_even
      0,	// PRRegs:sub_odd64_then_sub_odd
    },
    {	// CoprocPair
      3,	// CoprocPair:sub_even -> CoprocRegs
      0,	// CoprocPair:sub_even64
      3,	// CoprocPair:sub_odd -> CoprocRegs
      0,	// CoprocPair:sub_odd64
      0,	// CoprocPair:sub_odd64_then_sub_even
      0,	// CoprocPair:sub_odd64_then_sub_odd
    },
    {	// IntPair
      9,	// IntPair:sub_even -> I64Regs
      0,	// IntPair:sub_even64
      9,	// IntPair:sub_odd -> I64Regs
      0,	// IntPair:sub_odd64
      0,	// IntPair:sub_odd64_then_sub_even
      0,	// IntPair:sub_odd64_then_sub_odd
    },
    {	// LowDFPRegs
      4,	// LowDFPRegs:sub_even -> FPRegs
      0,	// LowDFPRegs:sub_even64
      4,	// LowDFPRegs:sub_odd -> FPRegs
      0,	// LowDFPRegs:sub_odd64
      0,	// LowDFPRegs:sub_odd64_then_sub_even
      0,	// LowDFPRegs:sub_odd64_then_sub_odd
    },
    {	// I64Regs_and_GPRIncomingArg
      0,	// I64Regs_and_GPRIncomingArg:sub_even
      0,	// I64Regs_and_GPRIncomingArg:sub_even64
      0,	// I64Regs_and_GPRIncomingArg:sub_odd
      0,	// I64Regs_and_GPRIncomingArg:sub_odd64
      0,	// I64Regs_and_GPRIncomingArg:sub_odd64_then_sub_even
      0,	// I64Regs_and_GPRIncomingArg:sub_odd64_then_sub_odd
    },
    {	// I64Regs_and_GPROutgoingArg
      0,	// I64Regs_and_GPROutgoingArg:sub_even
      0,	// I64Regs_and_GPROutgoingArg:sub_even64
      0,	// I64Regs_and_GPROutgoingArg:sub_odd
      0,	// I64Regs_and_GPROutgoingArg:sub_odd64
      0,	// I64Regs_and_GPROutgoingArg:sub_odd64_then_sub_even
      0,	// I64Regs_and_GPROutgoingArg:sub_odd64_then_sub_odd
    },
    {	// IntPair_with_sub_even_in_GPRIncomingArg
      14,	// IntPair_with_sub_even_in_GPRIncomingArg:sub_even -> I64Regs_and_GPRIncomingArg
      0,	// IntPair_with_sub_even_in_GPRIncomingArg:sub_even64
      14,	// IntPair_with_sub_even_in_GPRIncomingArg:sub_odd -> I64Regs_and_GPRIncomingArg
      0,	// IntPair_with_sub_even_in_GPRIncomingArg:sub_odd64
      0,	// IntPair_with_sub_even_in_GPRIncomingArg:sub_odd64_then_sub_even
      0,	// IntPair_with_sub_even_in_GPRIncomingArg:sub_odd64_then_sub_odd
    },
    {	// IntPair_with_sub_even_in_GPROutgoingArg
      15,	// IntPair_with_sub_even_in_GPROutgoingArg:sub_even -> I64Regs_and_GPROutgoingArg
      0,	// IntPair_with_sub_even_in_GPROutgoingArg:sub_even64
      15,	// IntPair_with_sub_even_in_GPROutgoingArg:sub_odd -> I64Regs_and_GPROutgoingArg
      0,	// IntPair_with_sub_even_in_GPROutgoingArg:sub_odd64
      0,	// IntPair_with_sub_even_in_GPROutgoingArg:sub_odd64_then_sub_even
      0,	// IntPair_with_sub_even_in_GPROutgoingArg:sub_odd64_then_sub_odd
    },
    {	// PRRegs_and_ASRRegs
      0,	// PRRegs_and_ASRRegs:sub_even
      0,	// PRRegs_and_ASRRegs:sub_even64
      0,	// PRRegs_and_ASRRegs:sub_odd
      0,	// PRRegs_and_ASRRegs:sub_odd64
      0,	// PRRegs_and_ASRRegs:sub_odd64_then_sub_even
      0,	// PRRegs_and_ASRRegs:sub_odd64_then_sub_odd
    },
    {	// QFPRegs
      4,	// QFPRegs:sub_even -> FPRegs
      8,	// QFPRegs:sub_even64 -> DFPRegs
      4,	// QFPRegs:sub_odd -> FPRegs
      8,	// QFPRegs:sub_odd64 -> DFPRegs
      4,	// QFPRegs:sub_odd64_then_sub_even -> FPRegs
      4,	// QFPRegs:sub_odd64_then_sub_odd -> FPRegs
    },
    {	// LowQFPRegs
      4,	// LowQFPRegs:sub_even -> FPRegs
      13,	// LowQFPRegs:sub_even64 -> LowDFPRegs
      4,	// LowQFPRegs:sub_odd -> FPRegs
      13,	// LowQFPRegs:sub_odd64 -> LowDFPRegs
      4,	// LowQFPRegs:sub_odd64_then_sub_even -> FPRegs
      4,	// LowQFPRegs:sub_odd64_then_sub_odd -> FPRegs
    },

  };
  assert(RC && "Missing regclass");
  if (!Idx) return RC;
  --Idx;
  assert(Idx < 6 && "Bad subreg");
  unsigned TV = Table[RC->getID()][Idx];
  return TV ? getRegClass(TV - 1) : nullptr;
}/// Get the weight in units of pressure for this register class.
const RegClassWeight &SparcGenRegisterInfo::
getRegClassWeight(const TargetRegisterClass *RC) const {
  static const RegClassWeight RCWeightTable[] = {
    {1, 4},  	// FCCRegs
    {1, 1},  	// ASRRegs
    {0, 0},  	// CoprocRegs
    {1, 32},  	// FPRegs
    {1, 32},  	// IntRegs
    {1, 6},  	// GPRIncomingArg
    {1, 6},  	// GPROutgoingArg
    {2, 64},  	// DFPRegs
    {1, 32},  	// I64Regs
    {1, 17},  	// PRRegs
    {0, 0},  	// CoprocPair
    {2, 32},  	// IntPair
    {2, 32},  	// LowDFPRegs
    {1, 6},  	// I64Regs_and_GPRIncomingArg
    {1, 6},  	// I64Regs_and_GPROutgoingArg
    {2, 6},  	// IntPair_with_sub_even_in_GPRIncomingArg
    {2, 6},  	// IntPair_with_sub_even_in_GPROutgoingArg
    {1, 1},  	// PRRegs_and_ASRRegs
    {4, 64},  	// QFPRegs
    {4, 32},  	// LowQFPRegs
  };
  return RCWeightTable[RC->getID()];
}

/// Get the weight in units of pressure for this register unit.
unsigned SparcGenRegisterInfo::
getRegUnitWeight(MCRegUnit RegUnit) const {
  assert(static_cast<unsigned>(RegUnit) < 173 && "invalid register unit");
  static const uint8_t RUWeightTable[] = {
    1, 1, 1, 0, 0, 1, 0, 0, 1, 0, 1, 1, 0, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, };
  return RUWeightTable[static_cast<unsigned>(RegUnit)];
}


// Get the number of dimensions of register pressure.
unsigned SparcGenRegisterInfo::getNumRegPressureSets() const {
  return 8;
}

// Get the name of this register unit pressure set.
const char *SparcGenRegisterInfo::
getRegPressureSetName(unsigned Idx) const {
  static const char *PressureNameTable[] = {
    "PRRegs_and_ASRRegs",
    "FCCRegs",
    "GPRIncomingArg",
    "GPROutgoingArg",
    "PRRegs",
    "FPRegs",
    "IntRegs",
    "DFPRegs",
  };
  return PressureNameTable[Idx];
}

// Get the register unit pressure limit for this dimension.
// This limit must be adjusted dynamically for reserved registers.
unsigned SparcGenRegisterInfo::
getRegPressureSetLimit(const MachineFunction &MF, unsigned Idx) const {
  static const uint8_t PressureLimitTable[] = {
    1,  	// 0: PRRegs_and_ASRRegs
    4,  	// 1: FCCRegs
    6,  	// 2: GPRIncomingArg
    6,  	// 3: GPROutgoingArg
    17,  	// 4: PRRegs
    32,  	// 5: FPRegs
    32,  	// 6: IntRegs
    64,  	// 7: DFPRegs
  };
  return PressureLimitTable[Idx];
}

/// Table of pressure sets per register class or unit.
static const int RCSetsTable[] = {
  /* 0 */ 1, -1,
  /* 2 */ 0, 4, -1,
  /* 5 */ 2, 6, -1,
  /* 8 */ 3, 6, -1,
  /* 11 */ 5, 7, -1,
};

/// Get the dimensions of register pressure impacted by this register class.
/// Returns a -1 terminated array of pressure set IDs
const int *SparcGenRegisterInfo::
getRegClassPressureSets(const TargetRegisterClass *RC) const {
  static const uint8_t RCSetStartTable[] = {
    0,1,1,11,6,5,8,12,6,3,1,6,11,5,8,5,8,2,12,11,};
  return &RCSetsTable[RCSetStartTable[RC->getID()]];
}

/// Get the dimensions of register pressure impacted by this register unit.
/// Returns a -1 terminated array of pressure set IDs
const int *SparcGenRegisterInfo::
getRegUnitPressureSets(MCRegUnit RegUnit) const {
  assert(static_cast<unsigned>(RegUnit) < 173 && "invalid register unit");
  static const uint8_t RUSetStartTable[] = {
    3,3,3,1,1,3,1,1,3,1,3,3,1,3,3,1,2,3,3,3,3,3,3,1,3,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,12,12,12,12,12,12,12,12,12,12,12,12,12,12,12,12,0,0,0,0,6,6,6,6,6,6,6,6,5,5,5,5,5,5,6,6,6,6,6,6,6,6,6,6,8,8,8,8,8,8,6,6,};
  return &RCSetsTable[RUSetStartTable[static_cast<unsigned>(RegUnit)]];
}

extern const MCRegisterDesc SparcRegDesc[];
extern const int16_t SparcRegDiffLists[];
extern const LaneBitmask SparcLaneMaskLists[];
extern const char SparcRegStrings[];
extern const char SparcRegClassStrings[];
extern const MCPhysReg SparcRegUnitRoots[][2];
extern const uint16_t SparcSubRegIdxLists[];
extern const uint16_t SparcRegEncodingTable[];
// SP Dwarf<->LLVM register mappings.
extern const MCRegisterInfo::DwarfLLVMRegPair SPDwarfFlavour0Dwarf2L[];
extern const unsigned SPDwarfFlavour0Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair SPEHFlavour0Dwarf2L[];
extern const unsigned SPEHFlavour0Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair SPDwarfFlavour0L2Dwarf[];
extern const unsigned SPDwarfFlavour0L2DwarfSize;

extern const MCRegisterInfo::DwarfLLVMRegPair SPEHFlavour0L2Dwarf[];
extern const unsigned SPEHFlavour0L2DwarfSize;


SparcGenRegisterInfo::
SparcGenRegisterInfo(unsigned RA, unsigned DwarfFlavour, unsigned EHFlavour,
    unsigned PC, unsigned HwMode)
  : TargetRegisterInfo(&SparcRegInfoDesc, SparcRegisterClasses,
      SparcSubRegIndexStrings, SparcSubRegIndexNameOffsets,
      SparcSubRegIdxRangeTable, SparcSubRegIndexLaneMaskTable,

  LaneBitmask(0xFFFFFFFFFFFFFFFF), SparcRegClassInfos, SparcVTLists, HwMode) {
  InitMCRegisterInfo(SparcRegDesc, 238, RA, PC,
    SparcMCRegisterClasses, 20, SparcRegUnitRoots, 173, SparcRegDiffLists,
    SparcLaneMaskLists, SparcRegStrings, SparcRegClassStrings, SparcSubRegIdxLists, 7,
    SparcRegEncodingTable, nullptr);

  switch (DwarfFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapDwarfRegsToLLVMRegs(SPDwarfFlavour0Dwarf2L, SPDwarfFlavour0Dwarf2LSize, false);
    break;
  }
  switch (EHFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapDwarfRegsToLLVMRegs(SPEHFlavour0Dwarf2L, SPEHFlavour0Dwarf2LSize, true);
    break;
  }
  switch (DwarfFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapLLVMRegsToDwarfRegs(SPDwarfFlavour0L2Dwarf, SPDwarfFlavour0L2DwarfSize, false);
    break;
  }
  switch (EHFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapLLVMRegsToDwarfRegs(SPEHFlavour0L2Dwarf, SPEHFlavour0L2DwarfSize, true);
    break;
  }
}

static const MCPhysReg CSR_SaveList[] = { 0 };
static const uint32_t CSR_RegMask[] = { 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x40000000, 0x103fffc0, 0x00000000, 0x000003fc, };
static const MCPhysReg RTCSR_SaveList[] = { 0 };
static const uint32_t RTCSR_RegMask[] = { 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x40000000, 0x00003000, 0x00000000, 0x00000020, };


ArrayRef<const uint32_t *> SparcGenRegisterInfo::getRegMasks() const {
  static const uint32_t *const Masks[] = {
    CSR_RegMask,
    RTCSR_RegMask,
  };
  return ArrayRef(Masks);
}

bool SparcGenRegisterInfo::
isGeneralPurposeRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool SparcGenRegisterInfo::
isGeneralPurposeRegisterClass(const TargetRegisterClass *RC) const {
  return
      false;
}

bool SparcGenRegisterInfo::
isFixedRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool SparcGenRegisterInfo::
isArgumentRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool SparcGenRegisterInfo::
isConstantPhysReg(MCRegister PhysReg) const {
  return
      PhysReg == SP::G0 ||
      false;
}

ArrayRef<const char *> SparcGenRegisterInfo::getRegMaskNames() const {
  static const char *Names[] = {
    "CSR",
    "RTCSR",
  };
  return ArrayRef(Names);
}

const SparcFrameLowering *
SparcGenRegisterInfo::getFrameLowering(const MachineFunction &MF) {
  return static_cast<const SparcFrameLowering *>(
      MF.getSubtarget().getFrameLowering());
}


} // namespace llvm
