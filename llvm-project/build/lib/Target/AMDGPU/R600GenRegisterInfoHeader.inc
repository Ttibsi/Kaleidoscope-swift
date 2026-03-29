/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Register Information Header Fragment                                       *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#include "llvm/CodeGen/TargetRegisterInfo.h"

namespace llvm {

class R600FrameLowering;

struct R600GenRegisterInfo : public TargetRegisterInfo {
  explicit R600GenRegisterInfo(unsigned RA, unsigned D = 0, unsigned E = 0,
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
  static const R600FrameLowering *getFrameLowering(
      const MachineFunction &MF);
};

namespace R600 {

// Register classes
  extern const TargetRegisterClass R600_Reg32RegClass;
  extern const TargetRegisterClass R600_TReg32RegClass;
  extern const TargetRegisterClass R600_TReg32_XRegClass;
  extern const TargetRegisterClass R600_AddrRegClass;
  extern const TargetRegisterClass R600_KC0RegClass;
  extern const TargetRegisterClass R600_KC1RegClass;
  extern const TargetRegisterClass R600_TReg32_WRegClass;
  extern const TargetRegisterClass R600_TReg32_YRegClass;
  extern const TargetRegisterClass R600_TReg32_ZRegClass;
  extern const TargetRegisterClass R600_ArrayBaseRegClass;
  extern const TargetRegisterClass R600_KC0_WRegClass;
  extern const TargetRegisterClass R600_KC0_XRegClass;
  extern const TargetRegisterClass R600_KC0_YRegClass;
  extern const TargetRegisterClass R600_KC0_ZRegClass;
  extern const TargetRegisterClass R600_KC1_WRegClass;
  extern const TargetRegisterClass R600_KC1_XRegClass;
  extern const TargetRegisterClass R600_KC1_YRegClass;
  extern const TargetRegisterClass R600_KC1_ZRegClass;
  extern const TargetRegisterClass R600_LDS_SRC_REGRegClass;
  extern const TargetRegisterClass R600_PredicateRegClass;
  extern const TargetRegisterClass R600_Addr_WRegClass;
  extern const TargetRegisterClass R600_Addr_YRegClass;
  extern const TargetRegisterClass R600_Addr_ZRegClass;
  extern const TargetRegisterClass R600_LDS_SRC_REG_and_R600_Reg32RegClass;
  extern const TargetRegisterClass R600_Predicate_BitRegClass;
  extern const TargetRegisterClass R600_Reg64RegClass;
  extern const TargetRegisterClass R600_Reg64VerticalRegClass;
  extern const TargetRegisterClass R600_Reg64Vertical_with_sub0_in_R600_TReg32_WRegClass;
  extern const TargetRegisterClass R600_Reg64Vertical_with_sub0_in_R600_TReg32_XRegClass;
  extern const TargetRegisterClass R600_Reg64Vertical_with_sub0_in_R600_TReg32_YRegClass;
  extern const TargetRegisterClass R600_Reg64Vertical_with_sub0_in_R600_TReg32_ZRegClass;
  extern const TargetRegisterClass R600_Reg128RegClass;
  extern const TargetRegisterClass R600_Reg128VerticalRegClass;
  extern const TargetRegisterClass R600_Reg128Vertical_with_sub0_in_R600_TReg32_WRegClass;
  extern const TargetRegisterClass R600_Reg128Vertical_with_sub0_in_R600_TReg32_XRegClass;
  extern const TargetRegisterClass R600_Reg128Vertical_with_sub0_in_R600_TReg32_YRegClass;
  extern const TargetRegisterClass R600_Reg128Vertical_with_sub0_in_R600_TReg32_ZRegClass;

} // namespace R600

} // namespace llvm
