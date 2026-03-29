/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Register and Register Classes Information                           *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

namespace llvm {

extern const MCRegisterClass VEMCRegisterClasses[];

static const MVT::SimpleValueType VEVTLists[] = {
  /* 0 */ MVT::i32, MVT::Other,
  /* 2 */ MVT::i64, MVT::Other,
  /* 4 */ MVT::f32, MVT::Other,
  /* 6 */ MVT::i64, MVT::f64, MVT::Other,
  /* 9 */ MVT::f128, MVT::Other,
  /* 11 */ MVT::v256i1, MVT::Other,
  /* 13 */ MVT::v512i1, MVT::Other,
  /* 15 */ MVT::v256f64, MVT::v512i32, MVT::v512f32, MVT::v256i64, MVT::v256i32, MVT::v256f32, MVT::Other,
};

#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
static constexpr char VESubRegIndexStrings[] = {
  /* 0 */ "sub_odd_then_sub_f32\000"
  /* 21 */ "sub_odd_then_sub_i32\000"
  /* 42 */ "sub_odd\000"
  /* 50 */ "sub_vm_odd\000"
  /* 61 */ "sub_even\000"
  /* 70 */ "sub_vm_even\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif


static constexpr uint32_t VESubRegIndexNameOffsets[] = {
  61, 
  13, 
  34, 
  42, 
  70, 
  50, 
  0, 
  21, 
};

static const TargetRegisterInfo::SubRegCoveredBits VESubRegIdxRangeTable[] = {
  { 65535, 65535 },
  { 0, 64 },	// sub_even
  { 0, 32 },	// sub_f32
  { 32, 32 },	// sub_i32
  { 64, 64 },	// sub_odd
  { 0, 256 },	// sub_vm_even
  { 256, 256 },	// sub_vm_odd
  { 64, 32 },	// sub_odd_then_sub_f32
  { 96, 32 },	// sub_odd_then_sub_i32
};


static const LaneBitmask VESubRegIndexLaneMaskTable[] = {
  LaneBitmask::getAll(),
  LaneBitmask(0x0000000000000003), // sub_even
  LaneBitmask(0x0000000000000001), // sub_f32
  LaneBitmask(0x0000000000000002), // sub_i32
  LaneBitmask(0x0000000000000030), // sub_odd
  LaneBitmask(0x0000000000000004), // sub_vm_even
  LaneBitmask(0x0000000000000008), // sub_vm_odd
  LaneBitmask(0x0000000000000010), // sub_odd_then_sub_f32
  LaneBitmask(0x0000000000000020), // sub_odd_then_sub_i32
 };



static const TargetRegisterInfo::RegClassInfo VERegClassInfos[] = {
  // Mode = 0 (DefaultMode)
  { 32, 32, 32, /*VEVTLists+*/4 },    // F32
  { 32, 32, 32, /*VEVTLists+*/0 },    // I32
  { 32, 32, 64, /*VEVTLists+*/0 },    // VLS
  { 64, 64, 64, /*VEVTLists+*/6 },    // I64
  { 64, 64, 64, /*VEVTLists+*/2 },    // MISC
  { 128, 128, 128, /*VEVTLists+*/9 },    // F128
  { 256, 256, 64, /*VEVTLists+*/11 },    // VM
  { 512, 512, 64, /*VEVTLists+*/13 },    // VM512
  { 512, 512, 64, /*VEVTLists+*/13 },    // VM512_with_sub_vm_even
  { 16384, 16384, 64, /*VEVTLists+*/15 },    // V64
};
static const uint32_t F32SubClassMask[] = {
  0x00000001, 
  0x00000028, // sub_f32
  0x00000020, // sub_odd_then_sub_f32
};

static const uint32_t I32SubClassMask[] = {
  0x00000002, 
  0x00000028, // sub_i32
  0x00000020, // sub_odd_then_sub_i32
};

static const uint32_t VLSSubClassMask[] = {
  0x00000004, 
};

static const uint32_t I64SubClassMask[] = {
  0x00000008, 
  0x00000020, // sub_even
  0x00000020, // sub_odd
};

static const uint32_t MISCSubClassMask[] = {
  0x00000010, 
};

static const uint32_t F128SubClassMask[] = {
  0x00000020, 
};

static const uint32_t VMSubClassMask[] = {
  0x00000040, 
  0x00000100, // sub_vm_even
  0x00000100, // sub_vm_odd
};

static const uint32_t VM512SubClassMask[] = {
  0x00000180, 
};

static const uint32_t VM512_with_sub_vm_evenSubClassMask[] = {
  0x00000100, 
};

static const uint32_t V64SubClassMask[] = {
  0x00000200, 
};

static const uint16_t SuperRegIdxSeqs[] = {
  /* 0 */ 1, 4, 0,
  /* 3 */ 5, 6, 0,
  /* 6 */ 2, 7, 0,
  /* 9 */ 3, 8, 0,
};

static unsigned const VM512_with_sub_vm_evenSuperclasses[] = {
  VE::VM512RegClassID,
};

namespace VE {

// Register class instances.
  extern const TargetRegisterClass F32RegClass = {
    &VEMCRegisterClasses[F32RegClassID],
    F32SubClassMask,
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

  extern const TargetRegisterClass I32RegClass = {
    &VEMCRegisterClasses[I32RegClassID],
    I32SubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass VLSRegClass = {
    &VEMCRegisterClasses[VLSRegClassID],
    VLSSubClassMask,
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

  extern const TargetRegisterClass I64RegClass = {
    &VEMCRegisterClasses[I64RegClassID],
    I64SubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass MISCRegClass = {
    &VEMCRegisterClasses[MISCRegClassID],
    MISCSubClassMask,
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

  extern const TargetRegisterClass F128RegClass = {
    &VEMCRegisterClasses[F128RegClassID],
    F128SubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000033),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass VMRegClass = {
    &VEMCRegisterClasses[VMRegClassID],
    VMSubClassMask,
    SuperRegIdxSeqs + 3,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass VM512RegClass = {
    &VEMCRegisterClasses[VM512RegClassID],
    VM512SubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000000000C),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass VM512_with_sub_vm_evenRegClass = {
    &VEMCRegisterClasses[VM512_with_sub_vm_evenRegClassID],
    VM512_with_sub_vm_evenSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000000000C),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    VM512_with_sub_vm_evenSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass V64RegClass = {
    &VEMCRegisterClasses[V64RegClassID],
    V64SubClassMask,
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


} // namespace VE
static const TargetRegisterClass *const VERegisterClasses[] = {
    &VE::F32RegClass,
    &VE::I32RegClass,
    &VE::VLSRegClass,
    &VE::I64RegClass,
    &VE::MISCRegClass,
    &VE::F128RegClass,
    &VE::VMRegClass,
    &VE::VM512RegClass,
    &VE::VM512_with_sub_vm_evenRegClass,
    &VE::V64RegClass,
  };

static const uint8_t VECostPerUseTable[] = { 
0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, };


static const bool VEInAllocatableClassTable[] = { 
false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, };


static const TargetRegisterInfoDesc VERegInfoDesc = { // Extra Descriptors
VECostPerUseTable, 1, VEInAllocatableClassTable};

unsigned VEGenRegisterInfo::composeSubRegIndicesImpl(unsigned IdxA, unsigned IdxB) const {
  static const uint8_t RowMap[8] = {
    0, 0, 0, 1, 0, 0, 0, 0, 
  };
  static const uint8_t Rows[2][8] = {
    { 0, VE::sub_f32, VE::sub_i32, 0, 0, 0, 0, 0, },
    { 0, VE::sub_odd_then_sub_f32, VE::sub_odd_then_sub_i32, 0, 0, 0, 0, 0, },
  };

  --IdxA; assert(IdxA < 8); (void) IdxA;
  --IdxB; assert(IdxB < 8);
  return Rows[RowMap[IdxA]][IdxB];
}

unsigned VEGenRegisterInfo::reverseComposeSubRegIndicesImpl(unsigned IdxA, unsigned IdxB) const {
  static const uint8_t Table[8][8] = {
    { 0, VE::sub_f32, VE::sub_i32, 0, 0, 0, 0, 0, },
    { 0, VE::sub_f32, VE::sub_i32, 0, 0, 0, 0, 0, },
    { 0, VE::sub_f32, VE::sub_i32, 0, 0, 0, 0, 0, },
    { 0, 0, 0, 0, 0, 0, VE::sub_f32, VE::sub_i32, },
    { 0, VE::sub_f32, VE::sub_i32, 0, 0, 0, 0, 0, },
    { 0, VE::sub_f32, VE::sub_i32, 0, 0, 0, 0, 0, },
    { 0, VE::sub_f32, VE::sub_i32, 0, 0, 0, 0, 0, },
    { 0, VE::sub_f32, VE::sub_i32, 0, 0, 0, 0, 0, },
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
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  4 }, { LaneBitmask::getNone(), 0 },   // Sequence 4
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  2 }, { LaneBitmask::getNone(), 0 },   // Sequence 6
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  3 }, { LaneBitmask::getNone(), 0 },   // Sequence 8
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  5 }, { LaneBitmask::getNone(), 0 }  // Sequence 10
  };
  static const uint8_t CompositeSequences[] = {
    0, // to sub_even
    0, // to sub_f32
    2, // to sub_i32
    4, // to sub_odd
    6, // to sub_vm_even
    8, // to sub_vm_odd
    4, // to sub_odd_then_sub_f32
    10 // to sub_odd_then_sub_i32
  };

LaneBitmask VEGenRegisterInfo::composeSubRegIndexLaneMaskImpl(unsigned IdxA, LaneBitmask LaneMask) const {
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

LaneBitmask VEGenRegisterInfo::reverseComposeSubRegIndexLaneMaskImpl(unsigned IdxA,  LaneBitmask LaneMask) const {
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

const TargetRegisterClass *VEGenRegisterInfo::getSubClassWithSubReg(const TargetRegisterClass *RC, unsigned Idx) const {
  static constexpr uint8_t Table[10][8] = {
    {	// F32
      0,	// sub_even
      0,	// sub_f32
      0,	// sub_i32
      0,	// sub_odd
      0,	// sub_vm_even
      0,	// sub_vm_odd
      0,	// sub_odd_then_sub_f32
      0,	// sub_odd_then_sub_i32
    },
    {	// I32
      0,	// sub_even
      0,	// sub_f32
      0,	// sub_i32
      0,	// sub_odd
      0,	// sub_vm_even
      0,	// sub_vm_odd
      0,	// sub_odd_then_sub_f32
      0,	// sub_odd_then_sub_i32
    },
    {	// VLS
      0,	// sub_even
      0,	// sub_f32
      0,	// sub_i32
      0,	// sub_odd
      0,	// sub_vm_even
      0,	// sub_vm_odd
      0,	// sub_odd_then_sub_f32
      0,	// sub_odd_then_sub_i32
    },
    {	// I64
      0,	// sub_even
      4,	// sub_f32 -> I64
      4,	// sub_i32 -> I64
      0,	// sub_odd
      0,	// sub_vm_even
      0,	// sub_vm_odd
      0,	// sub_odd_then_sub_f32
      0,	// sub_odd_then_sub_i32
    },
    {	// MISC
      0,	// sub_even
      0,	// sub_f32
      0,	// sub_i32
      0,	// sub_odd
      0,	// sub_vm_even
      0,	// sub_vm_odd
      0,	// sub_odd_then_sub_f32
      0,	// sub_odd_then_sub_i32
    },
    {	// F128
      6,	// sub_even -> F128
      6,	// sub_f32 -> F128
      6,	// sub_i32 -> F128
      6,	// sub_odd -> F128
      0,	// sub_vm_even
      0,	// sub_vm_odd
      6,	// sub_odd_then_sub_f32 -> F128
      6,	// sub_odd_then_sub_i32 -> F128
    },
    {	// VM
      0,	// sub_even
      0,	// sub_f32
      0,	// sub_i32
      0,	// sub_odd
      0,	// sub_vm_even
      0,	// sub_vm_odd
      0,	// sub_odd_then_sub_f32
      0,	// sub_odd_then_sub_i32
    },
    {	// VM512
      0,	// sub_even
      0,	// sub_f32
      0,	// sub_i32
      0,	// sub_odd
      9,	// sub_vm_even -> VM512_with_sub_vm_even
      9,	// sub_vm_odd -> VM512_with_sub_vm_even
      0,	// sub_odd_then_sub_f32
      0,	// sub_odd_then_sub_i32
    },
    {	// VM512_with_sub_vm_even
      0,	// sub_even
      0,	// sub_f32
      0,	// sub_i32
      0,	// sub_odd
      9,	// sub_vm_even -> VM512_with_sub_vm_even
      9,	// sub_vm_odd -> VM512_with_sub_vm_even
      0,	// sub_odd_then_sub_f32
      0,	// sub_odd_then_sub_i32
    },
    {	// V64
      0,	// sub_even
      0,	// sub_f32
      0,	// sub_i32
      0,	// sub_odd
      0,	// sub_vm_even
      0,	// sub_vm_odd
      0,	// sub_odd_then_sub_f32
      0,	// sub_odd_then_sub_i32
    },

  };
  assert(RC && "Missing regclass");
  if (!Idx) return RC;
  --Idx;
  assert(Idx < 8 && "Bad subreg");
  unsigned TV = Table[RC->getID()][Idx];
  return TV ? getRegClass(TV - 1) : nullptr;
}const TargetRegisterClass *VEGenRegisterInfo::getSubRegisterClass(const TargetRegisterClass *RC, unsigned Idx) const {
  static constexpr uint8_t Table[10][8] = {
    {	// F32
      0,	// F32:sub_even
      0,	// F32:sub_f32
      0,	// F32:sub_i32
      0,	// F32:sub_odd
      0,	// F32:sub_vm_even
      0,	// F32:sub_vm_odd
      0,	// F32:sub_odd_then_sub_f32
      0,	// F32:sub_odd_then_sub_i32
    },
    {	// I32
      0,	// I32:sub_even
      0,	// I32:sub_f32
      0,	// I32:sub_i32
      0,	// I32:sub_odd
      0,	// I32:sub_vm_even
      0,	// I32:sub_vm_odd
      0,	// I32:sub_odd_then_sub_f32
      0,	// I32:sub_odd_then_sub_i32
    },
    {	// VLS
      0,	// VLS:sub_even
      0,	// VLS:sub_f32
      0,	// VLS:sub_i32
      0,	// VLS:sub_odd
      0,	// VLS:sub_vm_even
      0,	// VLS:sub_vm_odd
      0,	// VLS:sub_odd_then_sub_f32
      0,	// VLS:sub_odd_then_sub_i32
    },
    {	// I64
      0,	// I64:sub_even
      1,	// I64:sub_f32 -> F32
      2,	// I64:sub_i32 -> I32
      0,	// I64:sub_odd
      0,	// I64:sub_vm_even
      0,	// I64:sub_vm_odd
      0,	// I64:sub_odd_then_sub_f32
      0,	// I64:sub_odd_then_sub_i32
    },
    {	// MISC
      0,	// MISC:sub_even
      0,	// MISC:sub_f32
      0,	// MISC:sub_i32
      0,	// MISC:sub_odd
      0,	// MISC:sub_vm_even
      0,	// MISC:sub_vm_odd
      0,	// MISC:sub_odd_then_sub_f32
      0,	// MISC:sub_odd_then_sub_i32
    },
    {	// F128
      4,	// F128:sub_even -> I64
      1,	// F128:sub_f32 -> F32
      2,	// F128:sub_i32 -> I32
      4,	// F128:sub_odd -> I64
      0,	// F128:sub_vm_even
      0,	// F128:sub_vm_odd
      1,	// F128:sub_odd_then_sub_f32 -> F32
      2,	// F128:sub_odd_then_sub_i32 -> I32
    },
    {	// VM
      0,	// VM:sub_even
      0,	// VM:sub_f32
      0,	// VM:sub_i32
      0,	// VM:sub_odd
      0,	// VM:sub_vm_even
      0,	// VM:sub_vm_odd
      0,	// VM:sub_odd_then_sub_f32
      0,	// VM:sub_odd_then_sub_i32
    },
    {	// VM512
      0,	// VM512:sub_even
      0,	// VM512:sub_f32
      0,	// VM512:sub_i32
      0,	// VM512:sub_odd
      7,	// VM512:sub_vm_even -> VM
      7,	// VM512:sub_vm_odd -> VM
      0,	// VM512:sub_odd_then_sub_f32
      0,	// VM512:sub_odd_then_sub_i32
    },
    {	// VM512_with_sub_vm_even
      0,	// VM512_with_sub_vm_even:sub_even
      0,	// VM512_with_sub_vm_even:sub_f32
      0,	// VM512_with_sub_vm_even:sub_i32
      0,	// VM512_with_sub_vm_even:sub_odd
      7,	// VM512_with_sub_vm_even:sub_vm_even -> VM
      7,	// VM512_with_sub_vm_even:sub_vm_odd -> VM
      0,	// VM512_with_sub_vm_even:sub_odd_then_sub_f32
      0,	// VM512_with_sub_vm_even:sub_odd_then_sub_i32
    },
    {	// V64
      0,	// V64:sub_even
      0,	// V64:sub_f32
      0,	// V64:sub_i32
      0,	// V64:sub_odd
      0,	// V64:sub_vm_even
      0,	// V64:sub_vm_odd
      0,	// V64:sub_odd_then_sub_f32
      0,	// V64:sub_odd_then_sub_i32
    },

  };
  assert(RC && "Missing regclass");
  if (!Idx) return RC;
  --Idx;
  assert(Idx < 8 && "Bad subreg");
  unsigned TV = Table[RC->getID()][Idx];
  return TV ? getRegClass(TV - 1) : nullptr;
}/// Get the weight in units of pressure for this register class.
const RegClassWeight &VEGenRegisterInfo::
getRegClassWeight(const TargetRegisterClass *RC) const {
  static const RegClassWeight RCWeightTable[] = {
    {2, 128},  	// F32
    {2, 128},  	// I32
    {1, 1},  	// VLS
    {3, 192},  	// I64
    {1, 23},  	// MISC
    {6, 192},  	// F128
    {1, 16},  	// VM
    {2, 16},  	// VM512
    {2, 14},  	// VM512_with_sub_vm_even
    {1, 65},  	// V64
  };
  return RCWeightTable[RC->getID()];
}

/// Get the weight in units of pressure for this register unit.
unsigned VEGenRegisterInfo::
getRegUnitWeight(MCRegUnit RegUnit) const {
  assert(static_cast<unsigned>(RegUnit) < 299 && "invalid register unit");
  static const uint8_t RUWeightTable[] = {
    0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, };
  return RUWeightTable[static_cast<unsigned>(RegUnit)];
}


// Get the number of dimensions of register pressure.
unsigned VEGenRegisterInfo::getNumRegPressureSets() const {
  return 9;
}

// Get the name of this register unit pressure set.
const char *VEGenRegisterInfo::
getRegPressureSetName(unsigned Idx) const {
  static const char *PressureNameTable[] = {
    "VLS",
    "VM512",
    "VM",
    "VM_with_VM512",
    "MISC",
    "V64",
    "F32",
    "I32",
    "I64",
  };
  return PressureNameTable[Idx];
}

// Get the register unit pressure limit for this dimension.
// This limit must be adjusted dynamically for reserved registers.
unsigned VEGenRegisterInfo::
getRegPressureSetLimit(const MachineFunction &MF, unsigned Idx) const {
  static const uint8_t PressureLimitTable[] = {
    1,  	// 0: VLS
    16,  	// 1: VM512
    16,  	// 2: VM
    18,  	// 3: VM_with_VM512
    23,  	// 4: MISC
    65,  	// 5: V64
    128,  	// 6: F32
    128,  	// 7: I32
    192,  	// 8: I64
  };
  return PressureLimitTable[Idx];
}

/// Table of pressure sets per register class or unit.
static const int RCSetsTable[] = {
  /* 0 */ 0, -1,
  /* 2 */ 1, 3, -1,
  /* 5 */ 1, 2, 3, -1,
  /* 9 */ 4, -1,
  /* 11 */ 5, -1,
  /* 13 */ 6, 8, -1,
  /* 16 */ 6, 7, 8, -1,
};

/// Get the dimensions of register pressure impacted by this register class.
/// Returns a -1 terminated array of pressure set IDs
const int *VEGenRegisterInfo::
getRegClassPressureSets(const TargetRegisterClass *RC) const {
  static const uint8_t RCSetStartTable[] = {
    13,17,0,14,9,14,6,2,5,11,};
  return &RCSetsTable[RCSetStartTable[RC->getID()]];
}

/// Get the dimensions of register pressure impacted by this register unit.
/// Returns a -1 terminated array of pressure set IDs
const int *VEGenRegisterInfo::
getRegUnitPressureSets(MCRegUnit RegUnit) const {
  assert(static_cast<unsigned>(RegUnit) < 299 && "invalid register unit");
  static const uint8_t RUSetStartTable[] = {
    1,9,9,9,9,11,0,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,17,16,13,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,6,6,5,5,5,5,5,5,5,5,5,5,5,5,5,5,2,};
  return &RCSetsTable[RUSetStartTable[static_cast<unsigned>(RegUnit)]];
}

extern const MCRegisterDesc VERegDesc[];
extern const int16_t VERegDiffLists[];
extern const LaneBitmask VELaneMaskLists[];
extern const char VERegStrings[];
extern const char VERegClassStrings[];
extern const MCPhysReg VERegUnitRoots[][2];
extern const uint16_t VESubRegIdxLists[];
extern const uint16_t VERegEncodingTable[];
// VE Dwarf<->LLVM register mappings.
extern const MCRegisterInfo::DwarfLLVMRegPair VEDwarfFlavour0Dwarf2L[];
extern const unsigned VEDwarfFlavour0Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair VEEHFlavour0Dwarf2L[];
extern const unsigned VEEHFlavour0Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair VEDwarfFlavour0L2Dwarf[];
extern const unsigned VEDwarfFlavour0L2DwarfSize;

extern const MCRegisterInfo::DwarfLLVMRegPair VEEHFlavour0L2Dwarf[];
extern const unsigned VEEHFlavour0L2DwarfSize;


VEGenRegisterInfo::
VEGenRegisterInfo(unsigned RA, unsigned DwarfFlavour, unsigned EHFlavour,
    unsigned PC, unsigned HwMode)
  : TargetRegisterInfo(&VERegInfoDesc, VERegisterClasses,
      VESubRegIndexStrings, VESubRegIndexNameOffsets,
      VESubRegIdxRangeTable, VESubRegIndexLaneMaskTable,

  LaneBitmask(0xFFFFFFFFFFFFFFFF), VERegClassInfos, VEVTLists, HwMode) {
  InitMCRegisterInfo(VERegDesc, 339, RA, PC,
    VEMCRegisterClasses, 10, VERegUnitRoots, 299, VERegDiffLists,
    VELaneMaskLists, VERegStrings, VERegClassStrings, VESubRegIdxLists, 9,
    VERegEncodingTable, nullptr);

  switch (DwarfFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapDwarfRegsToLLVMRegs(VEDwarfFlavour0Dwarf2L, VEDwarfFlavour0Dwarf2LSize, false);
    break;
  }
  switch (EHFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapDwarfRegsToLLVMRegs(VEEHFlavour0Dwarf2L, VEEHFlavour0Dwarf2LSize, true);
    break;
  }
  switch (DwarfFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapLLVMRegsToDwarfRegs(VEDwarfFlavour0L2Dwarf, VEDwarfFlavour0L2DwarfSize, false);
    break;
  }
  switch (EHFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapLLVMRegsToDwarfRegs(VEEHFlavour0L2Dwarf, VEEHFlavour0L2DwarfSize, true);
    break;
  }
}

static const MCPhysReg CSR_SaveList[] = { VE::SX18, VE::SX19, VE::SX20, VE::SX21, VE::SX22, VE::SX23, VE::SX24, VE::SX25, VE::SX26, VE::SX27, VE::SX28, VE::SX29, VE::SX30, VE::SX31, VE::SX32, VE::SX33, 0 };
static const uint32_t CSR_RegMask[] = { 0x00000000, 0x00000ff0, 0x1fffe000, 0x00000000, 0x1fffe000, 0x00000000, 0x1fffe000, 0x00000000, 0x00000000, 0x08000000, 0x00000800, };
static const MCPhysReg CSR_NoRegs_SaveList[] = { 0 };
static const uint32_t CSR_NoRegs_RegMask[] = { 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x08000000, 0x00000800, };
static const MCPhysReg CSR_preserve_all_SaveList[] = { VE::SX0, VE::SX1, VE::SX2, VE::SX3, VE::SX4, VE::SX5, VE::SX6, VE::SX7, VE::SX8, VE::SX9, VE::SX10, VE::SX11, VE::SX12, VE::SX13, VE::SX14, VE::SX15, VE::SX16, VE::SX17, VE::SX18, VE::SX19, VE::SX20, VE::SX21, VE::SX22, VE::SX23, VE::SX24, VE::SX25, VE::SX26, VE::SX27, VE::SX28, VE::SX29, VE::SX30, VE::SX31, VE::SX32, VE::SX33, VE::SX34, VE::SX35, VE::SX36, VE::SX37, VE::SX38, VE::SX39, VE::SX40, VE::SX41, VE::SX42, VE::SX43, VE::SX44, VE::SX45, VE::SX46, VE::SX47, VE::SX48, VE::SX49, VE::SX50, VE::SX51, VE::SX52, VE::SX53, VE::SX54, VE::SX55, VE::SX56, VE::SX57, VE::SX58, VE::SX59, VE::SX60, VE::SX61, VE::V0, VE::V1, VE::V2, VE::V3, VE::V4, VE::V5, VE::V6, VE::V7, VE::V8, VE::V9, VE::V10, VE::V11, VE::V12, VE::V13, VE::V14, VE::V15, VE::V16, VE::V17, VE::V18, VE::V19, VE::V20, VE::V21, VE::V22, VE::V23, VE::V24, VE::V25, VE::V26, VE::V27, VE::V28, VE::V29, VE::V30, VE::V31, VE::V32, VE::V33, VE::V34, VE::V35, VE::V36, VE::V37, VE::V38, VE::V39, VE::V40, VE::V41, VE::V42, VE::V43, VE::V44, VE::V45, VE::V46, VE::V47, VE::V48, VE::V49, VE::V50, VE::V51, VE::V52, VE::V53, VE::V54, VE::V55, VE::V56, VE::V57, VE::V58, VE::V59, VE::V60, VE::V61, VE::V62, VE::V63, VE::VM1, VE::VM2, VE::VM3, VE::VM4, VE::VM5, VE::VM6, VE::VM7, VE::VM8, VE::VM9, VE::VM10, VE::VM11, VE::VM12, VE::VM13, VE::VM14, VE::VM15, 0 };
static const uint32_t CSR_preserve_all_RegMask[] = { 0xf8000000, 0xfbffffff, 0xffffffff, 0xf9ffffff, 0xffffffff, 0xf9ffffff, 0xffffffff, 0xf9ffffff, 0xffffffff, 0xffffffff, 0x0007ffff, };


ArrayRef<const uint32_t *> VEGenRegisterInfo::getRegMasks() const {
  static const uint32_t *const Masks[] = {
    CSR_RegMask,
    CSR_NoRegs_RegMask,
    CSR_preserve_all_RegMask,
  };
  return ArrayRef(Masks);
}

bool VEGenRegisterInfo::
isGeneralPurposeRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool VEGenRegisterInfo::
isGeneralPurposeRegisterClass(const TargetRegisterClass *RC) const {
  return
      false;
}

bool VEGenRegisterInfo::
isFixedRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool VEGenRegisterInfo::
isArgumentRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool VEGenRegisterInfo::
isConstantPhysReg(MCRegister PhysReg) const {
  return
      PhysReg == VE::VM0 ||
      PhysReg == VE::VMP0 ||
      false;
}

ArrayRef<const char *> VEGenRegisterInfo::getRegMaskNames() const {
  static const char *Names[] = {
    "CSR",
    "CSR_NoRegs",
    "CSR_preserve_all",
  };
  return ArrayRef(Names);
}

const VEFrameLowering *
VEGenRegisterInfo::getFrameLowering(const MachineFunction &MF) {
  return static_cast<const VEFrameLowering *>(
      MF.getSubtarget().getFrameLowering());
}


} // namespace llvm
