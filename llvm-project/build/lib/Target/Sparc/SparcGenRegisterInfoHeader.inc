/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Register Information Header Fragment                                       *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#include "llvm/CodeGen/TargetRegisterInfo.h"

namespace llvm {

class SparcFrameLowering;

struct SparcGenRegisterInfo : public TargetRegisterInfo {
  explicit SparcGenRegisterInfo(unsigned RA, unsigned D = 0, unsigned E = 0,
      unsigned PC = 0, unsigned HwMode = 0);
  unsigned composeSubRegIndicesImpl(unsigned, unsigned) const override;
  unsigned reverseComposeSubRegIndicesImpl(unsigned, unsigned) const override;
  LaneBitmask composeSubRegIndexLaneMaskImpl(unsigned, LaneBitmask) const override;
  LaneBitmask reverseComposeSubRegIndexLaneMaskImpl(unsigned, LaneBitmask) const override;
  const TargetRegisterClass *getSubClassWithSubReg(const TargetRegisterClass *, unsigned) const override;
  const TargetRegisterClass *getSubRegisterClass(const TargetRegisterClass *, unsigned) const override;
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
  static const SparcFrameLowering *getFrameLowering(
      const MachineFunction &MF);
};

namespace SP {

// Register classes
  extern const TargetRegisterClass FCCRegsRegClass;
  extern const TargetRegisterClass ASRRegsRegClass;
  extern const TargetRegisterClass CoprocRegsRegClass;
  extern const TargetRegisterClass FPRegsRegClass;
  extern const TargetRegisterClass IntRegsRegClass;
  extern const TargetRegisterClass GPRIncomingArgRegClass;
  extern const TargetRegisterClass GPROutgoingArgRegClass;
  extern const TargetRegisterClass DFPRegsRegClass;
  extern const TargetRegisterClass I64RegsRegClass;
  extern const TargetRegisterClass PRRegsRegClass;
  extern const TargetRegisterClass CoprocPairRegClass;
  extern const TargetRegisterClass IntPairRegClass;
  extern const TargetRegisterClass LowDFPRegsRegClass;
  extern const TargetRegisterClass I64Regs_and_GPRIncomingArgRegClass;
  extern const TargetRegisterClass I64Regs_and_GPROutgoingArgRegClass;
  extern const TargetRegisterClass IntPair_with_sub_even_in_GPRIncomingArgRegClass;
  extern const TargetRegisterClass IntPair_with_sub_even_in_GPROutgoingArgRegClass;
  extern const TargetRegisterClass PRRegs_and_ASRRegsRegClass;
  extern const TargetRegisterClass QFPRegsRegClass;
  extern const TargetRegisterClass LowQFPRegsRegClass;

} // namespace SP

} // namespace llvm
