/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Register and Register Classes Information                           *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

namespace llvm {

extern const MCRegisterClass SPIRVMCRegisterClasses[];

static const MVT::SimpleValueType SPIRVVTLists[] = {
  /* 0 */ MVT::i64, MVT::f64, MVT::i64, MVT::v2i64, MVT::v2f64, MVT::i64, MVT::Other,
  /* 7 */ MVT::f64, MVT::Other,
  /* 9 */ MVT::v2i64, MVT::Other,
  /* 11 */ MVT::v2f64, MVT::Other,
};
static constexpr char SPIRVSubRegIndexStrings[] = {
  /* dummy */ 0
};


static constexpr uint32_t SPIRVSubRegIndexNameOffsets[] = {
  /* dummy */ 0
};

static const TargetRegisterInfo::SubRegCoveredBits SPIRVSubRegIdxRangeTable[] = {
  { 65535, 65535 },
};


static const LaneBitmask SPIRVSubRegIndexLaneMaskTable[] = {
  LaneBitmask::getAll(),
 };



static const TargetRegisterInfo::RegClassInfo SPIRVRegClassInfos[] = {
  // Mode = 0 (DefaultMode)
  { 64, 64, 64, /*SPIRVVTLists+*/5 },    // ANY
  { 64, 64, 64, /*SPIRVVTLists+*/0 },    // ID
  { 64, 64, 64, /*SPIRVVTLists+*/5 },    // TYPE
  { 64, 64, 64, /*SPIRVVTLists+*/7 },    // fID
  { 64, 64, 64, /*SPIRVVTLists+*/5 },    // iID
  { 64, 64, 64, /*SPIRVVTLists+*/5 },    // pID
  { 64, 64, 64, /*SPIRVVTLists+*/5 },    // vpID
  { 128, 128, 64, /*SPIRVVTLists+*/9 },    // vID
  { 128, 128, 64, /*SPIRVVTLists+*/11 },    // vfID
};
static const uint32_t ANYSubClassMask[] = {
  0x000001ff, 
};

static const uint32_t IDSubClassMask[] = {
  0x000001fa, 
};

static const uint32_t TYPESubClassMask[] = {
  0x00000004, 
};

static const uint32_t fIDSubClassMask[] = {
  0x00000008, 
};

static const uint32_t iIDSubClassMask[] = {
  0x00000010, 
};

static const uint32_t pIDSubClassMask[] = {
  0x00000020, 
};

static const uint32_t vpIDSubClassMask[] = {
  0x00000040, 
};

static const uint32_t vIDSubClassMask[] = {
  0x00000080, 
};

static const uint32_t vfIDSubClassMask[] = {
  0x00000100, 
};

static const uint16_t SuperRegIdxSeqs[] = {
  /* 0 */ 0,
};

static unsigned const IDSuperclasses[] = {
  SPIRV::ANYRegClassID,
};

static unsigned const TYPESuperclasses[] = {
  SPIRV::ANYRegClassID,
};

static unsigned const fIDSuperclasses[] = {
  SPIRV::ANYRegClassID,
  SPIRV::IDRegClassID,
};

static unsigned const iIDSuperclasses[] = {
  SPIRV::ANYRegClassID,
  SPIRV::IDRegClassID,
};

static unsigned const pIDSuperclasses[] = {
  SPIRV::ANYRegClassID,
  SPIRV::IDRegClassID,
};

static unsigned const vpIDSuperclasses[] = {
  SPIRV::ANYRegClassID,
  SPIRV::IDRegClassID,
};

static unsigned const vIDSuperclasses[] = {
  SPIRV::ANYRegClassID,
  SPIRV::IDRegClassID,
};

static unsigned const vfIDSuperclasses[] = {
  SPIRV::ANYRegClassID,
  SPIRV::IDRegClassID,
};

namespace SPIRV {

// Register class instances.
  extern const TargetRegisterClass ANYRegClass = {
    &SPIRVMCRegisterClasses[ANYRegClassID],
    ANYSubClassMask,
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

  extern const TargetRegisterClass IDRegClass = {
    &SPIRVMCRegisterClasses[IDRegClassID],
    IDSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    IDSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass TYPERegClass = {
    &SPIRVMCRegisterClasses[TYPERegClassID],
    TYPESubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    TYPESuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass fIDRegClass = {
    &SPIRVMCRegisterClasses[fIDRegClassID],
    fIDSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    fIDSuperclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass iIDRegClass = {
    &SPIRVMCRegisterClasses[iIDRegClassID],
    iIDSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    iIDSuperclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass pIDRegClass = {
    &SPIRVMCRegisterClasses[pIDRegClassID],
    pIDSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    pIDSuperclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass vpIDRegClass = {
    &SPIRVMCRegisterClasses[vpIDRegClassID],
    vpIDSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    vpIDSuperclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass vIDRegClass = {
    &SPIRVMCRegisterClasses[vIDRegClassID],
    vIDSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    vIDSuperclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass vfIDRegClass = {
    &SPIRVMCRegisterClasses[vfIDRegClassID],
    vfIDSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    vfIDSuperclasses,  2,
    nullptr
  };


} // namespace SPIRV
static const TargetRegisterClass *const SPIRVRegisterClasses[] = {
    &SPIRV::ANYRegClass,
    &SPIRV::IDRegClass,
    &SPIRV::TYPERegClass,
    &SPIRV::fIDRegClass,
    &SPIRV::iIDRegClass,
    &SPIRV::pIDRegClass,
    &SPIRV::vpIDRegClass,
    &SPIRV::vIDRegClass,
    &SPIRV::vfIDRegClass,
  };

static const uint8_t SPIRVCostPerUseTable[] = { 
0, 0, 0, 0, 0, 0, 0, 0, };


static const bool SPIRVInAllocatableClassTable[] = { 
false, true, true, true, true, true, true, true, };


static const TargetRegisterInfoDesc SPIRVRegInfoDesc = { // Extra Descriptors
SPIRVCostPerUseTable, 1, SPIRVInAllocatableClassTable};

/// Get the weight in units of pressure for this register class.
const RegClassWeight &SPIRVGenRegisterInfo::
getRegClassWeight(const TargetRegisterClass *RC) const {
  static const RegClassWeight RCWeightTable[] = {
    {1, 7},  	// ANY
    {1, 6},  	// ID
    {1, 1},  	// TYPE
    {1, 1},  	// fID
    {1, 1},  	// iID
    {1, 1},  	// pID
    {1, 1},  	// vpID
    {1, 1},  	// vID
    {1, 1},  	// vfID
  };
  return RCWeightTable[RC->getID()];
}

/// Get the weight in units of pressure for this register unit.
unsigned SPIRVGenRegisterInfo::
getRegUnitWeight(MCRegUnit RegUnit) const {
  assert(static_cast<unsigned>(RegUnit) < 7 && "invalid register unit");
  // All register units have unit weight.
  return 1;
}


// Get the number of dimensions of register pressure.
unsigned SPIRVGenRegisterInfo::getNumRegPressureSets() const {
  return 8;
}

// Get the name of this register unit pressure set.
const char *SPIRVGenRegisterInfo::
getRegPressureSetName(unsigned Idx) const {
  static const char *PressureNameTable[] = {
    "TYPE",
    "fID",
    "iID",
    "pID",
    "vpID",
    "vID",
    "vfID",
    "ID",
  };
  return PressureNameTable[Idx];
}

// Get the register unit pressure limit for this dimension.
// This limit must be adjusted dynamically for reserved registers.
unsigned SPIRVGenRegisterInfo::
getRegPressureSetLimit(const MachineFunction &MF, unsigned Idx) const {
  static const uint8_t PressureLimitTable[] = {
    1,  	// 0: TYPE
    1,  	// 1: fID
    1,  	// 2: iID
    1,  	// 3: pID
    1,  	// 4: vpID
    1,  	// 5: vID
    1,  	// 6: vfID
    7,  	// 7: ID
  };
  return PressureLimitTable[Idx];
}

/// Table of pressure sets per register class or unit.
static const int RCSetsTable[] = {
  /* 0 */ 0, 7, -1,
  /* 3 */ 1, 7, -1,
  /* 6 */ 2, 7, -1,
  /* 9 */ 3, 7, -1,
  /* 12 */ 4, 7, -1,
  /* 15 */ 5, 7, -1,
  /* 18 */ 6, 7, -1,
};

/// Get the dimensions of register pressure impacted by this register class.
/// Returns a -1 terminated array of pressure set IDs
const int *SPIRVGenRegisterInfo::
getRegClassPressureSets(const TargetRegisterClass *RC) const {
  static const uint8_t RCSetStartTable[] = {
    1,1,0,3,6,9,12,15,18,};
  return &RCSetsTable[RCSetStartTable[RC->getID()]];
}

/// Get the dimensions of register pressure impacted by this register unit.
/// Returns a -1 terminated array of pressure set IDs
const int *SPIRVGenRegisterInfo::
getRegUnitPressureSets(MCRegUnit RegUnit) const {
  assert(static_cast<unsigned>(RegUnit) < 7 && "invalid register unit");
  static const uint8_t RUSetStartTable[] = {
    6,0,3,9,15,18,12,};
  return &RCSetsTable[RUSetStartTable[static_cast<unsigned>(RegUnit)]];
}

extern const MCRegisterDesc SPIRVRegDesc[];
extern const int16_t SPIRVRegDiffLists[];
extern const LaneBitmask SPIRVLaneMaskLists[];
extern const char SPIRVRegStrings[];
extern const char SPIRVRegClassStrings[];
extern const MCPhysReg SPIRVRegUnitRoots[][2];
extern const uint16_t SPIRVSubRegIdxLists[];
extern const uint16_t SPIRVRegEncodingTable[];

SPIRVGenRegisterInfo::
SPIRVGenRegisterInfo(unsigned RA, unsigned DwarfFlavour, unsigned EHFlavour,
    unsigned PC, unsigned HwMode)
  : TargetRegisterInfo(&SPIRVRegInfoDesc, SPIRVRegisterClasses,
      SPIRVSubRegIndexStrings, SPIRVSubRegIndexNameOffsets,
      SPIRVSubRegIdxRangeTable, SPIRVSubRegIndexLaneMaskTable,

  LaneBitmask(0xFFFFFFFFFFFFFFFF), SPIRVRegClassInfos, SPIRVVTLists, HwMode) {
  InitMCRegisterInfo(SPIRVRegDesc, 8, RA, PC,
    SPIRVMCRegisterClasses, 9, SPIRVRegUnitRoots, 7, SPIRVRegDiffLists,
    SPIRVLaneMaskLists, SPIRVRegStrings, SPIRVRegClassStrings, SPIRVSubRegIdxLists, 1,
    SPIRVRegEncodingTable, nullptr);

}



ArrayRef<const uint32_t *> SPIRVGenRegisterInfo::getRegMasks() const {
  return {};
}

bool SPIRVGenRegisterInfo::
isGeneralPurposeRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool SPIRVGenRegisterInfo::
isGeneralPurposeRegisterClass(const TargetRegisterClass *RC) const {
  return
      false;
}

bool SPIRVGenRegisterInfo::
isFixedRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool SPIRVGenRegisterInfo::
isArgumentRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool SPIRVGenRegisterInfo::
isConstantPhysReg(MCRegister PhysReg) const {
  return
      false;
}

ArrayRef<const char *> SPIRVGenRegisterInfo::getRegMaskNames() const {
  return {};
}

const SPIRVFrameLowering *
SPIRVGenRegisterInfo::getFrameLowering(const MachineFunction &MF) {
  return static_cast<const SPIRVFrameLowering *>(
      MF.getSubtarget().getFrameLowering());
}


} // namespace llvm
