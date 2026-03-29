/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* MC Register Information                                                    *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

namespace llvm {

extern const int16_t SPIRVRegDiffLists[] = {
  /* 0 */ 0,
};

extern const LaneBitmask SPIRVLaneMaskLists[] = {
  /* 0 */ LaneBitmask(0xFFFFFFFFFFFFFFFF), 
};

extern const uint16_t SPIRVSubRegIdxLists[] = {
  /* 0 */ 
  /* dummy */ 0
};


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
extern const char SPIRVRegStrings[] = {
  /* 0 */ "vfID0\000"
  /* 6 */ "vpID0\000"
  /* 12 */ "vID0\000"
  /* 17 */ "TYPE0\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

extern const MCRegisterDesc SPIRVRegDesc[] = { // Descriptors
  { 5, 0, 0, 0, 0, 0, 0, 0 },
  { 2, 0, 0, 0, 0, 0, 0, 0 },
  { 17, 0, 0, 0, 1, 0, 0, 0 },
  { 1, 0, 0, 0, 2, 0, 0, 0 },
  { 7, 0, 0, 0, 3, 0, 0, 0 },
  { 12, 0, 0, 0, 4, 0, 0, 0 },
  { 0, 0, 0, 0, 5, 0, 0, 0 },
  { 6, 0, 0, 0, 6, 0, 0, 0 },
};

extern const MCPhysReg SPIRVRegUnitRoots[][2] = {
  { SPIRV::ID0 },
  { SPIRV::TYPE0 },
  { SPIRV::fID0 },
  { SPIRV::pID0 },
  { SPIRV::vID0 },
  { SPIRV::vfID0 },
  { SPIRV::vpID0 },
};

namespace {

// Register classes...
  // ANY Register Class...
  const MCPhysReg ANY[] = {
    SPIRV::TYPE0, SPIRV::ID0, SPIRV::fID0, SPIRV::pID0, SPIRV::vID0, SPIRV::vfID0, SPIRV::vpID0, 
  };

  // ANY Bit set.
  const uint8_t ANYBits[] = {
    0xfe, 
  };

  // ID Register Class...
  const MCPhysReg ID[] = {
    SPIRV::ID0, SPIRV::fID0, SPIRV::pID0, SPIRV::vID0, SPIRV::vfID0, SPIRV::vpID0, 
  };

  // ID Bit set.
  const uint8_t IDBits[] = {
    0xfa, 
  };

  // TYPE Register Class...
  const MCPhysReg TYPE[] = {
    SPIRV::TYPE0, 
  };

  // TYPE Bit set.
  const uint8_t TYPEBits[] = {
    0x04, 
  };

  // fID Register Class...
  const MCPhysReg fID[] = {
    SPIRV::fID0, 
  };

  // fID Bit set.
  const uint8_t fIDBits[] = {
    0x08, 
  };

  // iID Register Class...
  const MCPhysReg iID[] = {
    SPIRV::ID0, 
  };

  // iID Bit set.
  const uint8_t iIDBits[] = {
    0x02, 
  };

  // pID Register Class...
  const MCPhysReg pID[] = {
    SPIRV::pID0, 
  };

  // pID Bit set.
  const uint8_t pIDBits[] = {
    0x10, 
  };

  // vpID Register Class...
  const MCPhysReg vpID[] = {
    SPIRV::vpID0, 
  };

  // vpID Bit set.
  const uint8_t vpIDBits[] = {
    0x80, 
  };

  // vID Register Class...
  const MCPhysReg vID[] = {
    SPIRV::vID0, 
  };

  // vID Bit set.
  const uint8_t vIDBits[] = {
    0x20, 
  };

  // vfID Register Class...
  const MCPhysReg vfID[] = {
    SPIRV::vfID0, 
  };

  // vfID Bit set.
  const uint8_t vfIDBits[] = {
    0x40, 
  };

} // namespace

#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
extern const char SPIRVRegClassStrings[] = {
  /* 0 */ "vfID\000"
  /* 5 */ "iID\000"
  /* 9 */ "vpID\000"
  /* 14 */ "vID\000"
  /* 18 */ "TYPE\000"
  /* 23 */ "ANY\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

extern const MCRegisterClass SPIRVMCRegisterClasses[] = {
  { ANY, ANYBits, 23, 7, sizeof(ANYBits), SPIRV::ANYRegClassID, 64, 1, true, false },
  { ID, IDBits, 2, 6, sizeof(IDBits), SPIRV::IDRegClassID, 64, 1, true, false },
  { TYPE, TYPEBits, 18, 1, sizeof(TYPEBits), SPIRV::TYPERegClassID, 64, 1, true, false },
  { fID, fIDBits, 1, 1, sizeof(fIDBits), SPIRV::fIDRegClassID, 64, 1, true, false },
  { iID, iIDBits, 5, 1, sizeof(iIDBits), SPIRV::iIDRegClassID, 64, 1, true, false },
  { pID, pIDBits, 10, 1, sizeof(pIDBits), SPIRV::pIDRegClassID, 64, 1, true, false },
  { vpID, vpIDBits, 9, 1, sizeof(vpIDBits), SPIRV::vpIDRegClassID, 64, 1, true, false },
  { vID, vIDBits, 14, 1, sizeof(vIDBits), SPIRV::vIDRegClassID, 128, 1, true, false },
  { vfID, vfIDBits, 0, 1, sizeof(vfIDBits), SPIRV::vfIDRegClassID, 128, 1, true, false },
};

extern const uint16_t SPIRVRegEncodingTable[] = {
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
};
static inline void InitSPIRVMCRegisterInfo(MCRegisterInfo *RI, unsigned RA, unsigned DwarfFlavour = 0, unsigned EHFlavour = 0, unsigned PC = 0) {
  RI->InitMCRegisterInfo(SPIRVRegDesc, 8, RA, PC, SPIRVMCRegisterClasses, 9, SPIRVRegUnitRoots, 7, SPIRVRegDiffLists, SPIRVLaneMaskLists, SPIRVRegStrings, SPIRVRegClassStrings, SPIRVSubRegIdxLists, 1,
SPIRVRegEncodingTable, nullptr);

}


} // namespace llvm
