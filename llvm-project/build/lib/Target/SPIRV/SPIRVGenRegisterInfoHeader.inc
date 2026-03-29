/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Register Information Header Fragment                                       *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#include "llvm/CodeGen/TargetRegisterInfo.h"

namespace llvm {

class SPIRVFrameLowering;

struct SPIRVGenRegisterInfo : public TargetRegisterInfo {
  explicit SPIRVGenRegisterInfo(unsigned RA, unsigned D = 0, unsigned E = 0,
      unsigned PC = 0, unsigned HwMode = 0);
  const RegClassWeight &getRegClassWeight(const TargetRegisterClass *RC) const override;
  unsigned getRegUnitWeight(MCRegUnit RegUnit) const override;
  unsigned getNumRegPressureSets() const override;
  const char *getRegPressureSetName(unsigned Idx) const override;
  unsigned getRegPressureSetLimit(const MachineFunction &MF, unsigned Idx) const override;
  const int *getRegClassPressureSets(const TargetRegisterClass *RC) const override;
  const int *getRegUnitPressureSets(MCRegUnit RegUnit) const override;
  ArrayRef<const char *> getRegMaskNames() const override;
  ArrayRef<const uint32_t *> getRegMasks() const override;
  bool isGeneralPurposeRegister(const MachineFunction &, MCRegister) const override;
  bool isGeneralPurposeRegisterClass(const TargetRegisterClass *RC) const override;
  bool isFixedRegister(const MachineFunction &, MCRegister) const override;
  bool isArgumentRegister(const MachineFunction &, MCRegister) const override;
  bool isConstantPhysReg(MCRegister PhysReg) const override final;
  /// Devirtualized TargetFrameLowering.
  static const SPIRVFrameLowering *getFrameLowering(
      const MachineFunction &MF);
};

namespace SPIRV {

// Register classes
  extern const TargetRegisterClass ANYRegClass;
  extern const TargetRegisterClass IDRegClass;
  extern const TargetRegisterClass TYPERegClass;
  extern const TargetRegisterClass fIDRegClass;
  extern const TargetRegisterClass iIDRegClass;
  extern const TargetRegisterClass pIDRegClass;
  extern const TargetRegisterClass vpIDRegClass;
  extern const TargetRegisterClass vIDRegClass;
  extern const TargetRegisterClass vfIDRegClass;

} // namespace SPIRV

} // namespace llvm
