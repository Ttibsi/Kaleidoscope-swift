/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Register Information Header Fragment                                       *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#include "llvm/CodeGen/TargetRegisterInfo.h"

namespace llvm {

class RISCVFrameLowering;

struct RISCVGenRegisterInfo : public TargetRegisterInfo {
  explicit RISCVGenRegisterInfo(unsigned RA, unsigned D = 0, unsigned E = 0,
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
  static const RISCVFrameLowering *getFrameLowering(
      const MachineFunction &MF);
};

namespace RISCV {

// Register classes
  extern const TargetRegisterClass MRRegClass;
  extern const TargetRegisterClass MR0RegClass;
  extern const TargetRegisterClass FPR16RegClass;
  extern const TargetRegisterClass GPRF16RegClass;
  extern const TargetRegisterClass GPRF16NoX0RegClass;
  extern const TargetRegisterClass FPR16CRegClass;
  extern const TargetRegisterClass GPRF16CRegClass;
  extern const TargetRegisterClass GPRAllRegClass;
  extern const TargetRegisterClass FPR32RegClass;
  extern const TargetRegisterClass GPRRegClass;
  extern const TargetRegisterClass GPRF32RegClass;
  extern const TargetRegisterClass GPRF32NoX0RegClass;
  extern const TargetRegisterClass GPRNoX0RegClass;
  extern const TargetRegisterClass GPRNoX2RegClass;
  extern const TargetRegisterClass GPRNoX31RegClass;
  extern const TargetRegisterClass GPRNoX0X2RegClass;
  extern const TargetRegisterClass GPRNoX0_and_GPRNoX31RegClass;
  extern const TargetRegisterClass GPRNoX2_and_GPRNoX31RegClass;
  extern const TargetRegisterClass GPRNoX0X2_and_GPRNoX31RegClass;
  extern const TargetRegisterClass GPRJALRRegClass;
  extern const TargetRegisterClass GPRJALRNonX7RegClass;
  extern const TargetRegisterClass GPRJALR_and_GPRNoX31RegClass;
  extern const TargetRegisterClass GPRJALRNonX7_and_GPRNoX31RegClass;
  extern const TargetRegisterClass TRRegClass;
  extern const TargetRegisterClass GPRTCRegClass;
  extern const TargetRegisterClass GPRNoX31_and_GPRTCRegClass;
  extern const TargetRegisterClass GPRTCNonX7RegClass;
  extern const TargetRegisterClass GPRNoX31_and_GPRTCNonX7RegClass;
  extern const TargetRegisterClass FPR32CRegClass;
  extern const TargetRegisterClass GPRCRegClass;
  extern const TargetRegisterClass GPRF32CRegClass;
  extern const TargetRegisterClass SR07RegClass;
  extern const TargetRegisterClass TRM2RegClass;
  extern const TargetRegisterClass GPRC_and_GPRTCRegClass;
  extern const TargetRegisterClass TRM4RegClass;
  extern const TargetRegisterClass VCSRRegClass;
  extern const TargetRegisterClass GPRC_and_SR07RegClass;
  extern const TargetRegisterClass GPRX1X5RegClass;
  extern const TargetRegisterClass GPRX0RegClass;
  extern const TargetRegisterClass GPRX1RegClass;
  extern const TargetRegisterClass GPRX5RegClass;
  extern const TargetRegisterClass GPRX7RegClass;
  extern const TargetRegisterClass SPRegClass;
  extern const TargetRegisterClass anonymous_15424RegClass;
  extern const TargetRegisterClass GPRPairRegClass;
  extern const TargetRegisterClass GPRPairNoX0RegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_even_in_GPRNoX2RegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_even_in_GPRNoX0X2RegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_odd_in_GPRNoX31RegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_even_in_GPRJALRRegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_even_in_GPRNoX0X2_and_GPRPair_with_sub_gpr_odd_in_GPRNoX31RegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_odd_in_GPRJALRNonX7RegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_odd_in_GPRJALR_and_GPRNoX31RegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_odd_in_GPRJALRNonX7_and_GPRNoX31RegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_even_in_GPRTCRegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_odd_in_GPRNoX31_and_GPRTCRegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_odd_in_GPRTCNonX7RegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_odd_in_GPRNoX31_and_GPRTCNonX7RegClass;
  extern const TargetRegisterClass GPRPairCRegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_even_in_SR07RegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_even_in_GPRC_and_GPRTCRegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_even_in_GPRC_and_SR07RegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_even_in_GPRX0RegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_even_in_SPRegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_odd_in_GPRX1X5RegClass;
  extern const TargetRegisterClass GPRPair_with_sub_gpr_odd_in_GPRX7RegClass;
  extern const TargetRegisterClass FPR64RegClass;
  extern const TargetRegisterClass VRRegClass;
  extern const TargetRegisterClass YGPRRegClass;
  extern const TargetRegisterClass ZZZ_VMRegClass;
  extern const TargetRegisterClass ZZZ_VRMF2RegClass;
  extern const TargetRegisterClass ZZZ_VRMF4RegClass;
  extern const TargetRegisterClass ZZZ_VRMF8RegClass;
  extern const TargetRegisterClass VRNoV0RegClass;
  extern const TargetRegisterClass YGPR_with_sub_16_in_GPRF16NoX0RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRNoX2RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRNoX31RegClass;
  extern const TargetRegisterClass ZZZ_VMNoV0RegClass;
  extern const TargetRegisterClass ZZZ_VRMF2NoV0RegClass;
  extern const TargetRegisterClass ZZZ_VRMF4NoV0RegClass;
  extern const TargetRegisterClass ZZZ_VRMF8NoV0RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRNoX0X2RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRNoX0_and_GPRNoX31RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRNoX2_and_GPRNoX31RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRNoX0X2_and_GPRNoX31RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRJALRRegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRJALRNonX7RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRJALR_and_GPRNoX31RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRJALRNonX7_and_GPRNoX31RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRTCRegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRNoX31_and_GPRTCRegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRTCNonX7RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRNoX31_and_GPRTCNonX7RegClass;
  extern const TargetRegisterClass FPR64CRegClass;
  extern const TargetRegisterClass YGPR_with_sub_16_in_GPRF16CRegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_SR07RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRC_and_GPRTCRegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRC_and_SR07RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRX1X5RegClass;
  extern const TargetRegisterClass VMV0RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRX0RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRX1RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRX5RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_GPRX7RegClass;
  extern const TargetRegisterClass YGPR_with_sub_cap_addr_in_SPRegClass;
  extern const TargetRegisterClass VRN2M1RegClass;
  extern const TargetRegisterClass VRN2M1NoV0RegClass;
  extern const TargetRegisterClass VRM2RegClass;
  extern const TargetRegisterClass VRM2NoV0RegClass;
  extern const TargetRegisterClass VRM2_with_sub_vrm1_0_in_VMV0RegClass;
  extern const TargetRegisterClass VRN2M1_with_sub_vrm1_0_in_VMV0RegClass;
  extern const TargetRegisterClass FPR128RegClass;
  extern const TargetRegisterClass FPR128_with_sub_16_in_FPR16CRegClass;
  extern const TargetRegisterClass VRN3M1RegClass;
  extern const TargetRegisterClass VRN3M1NoV0RegClass;
  extern const TargetRegisterClass VRN3M1_with_sub_vrm1_0_in_VMV0RegClass;
  extern const TargetRegisterClass VRN4M1RegClass;
  extern const TargetRegisterClass VRN4M1NoV0RegClass;
  extern const TargetRegisterClass VRN2M2RegClass;
  extern const TargetRegisterClass VRN2M2NoV0RegClass;
  extern const TargetRegisterClass VRM4RegClass;
  extern const TargetRegisterClass VRM4NoV0RegClass;
  extern const TargetRegisterClass VRM4_with_sub_vrm1_0_in_VMV0RegClass;
  extern const TargetRegisterClass VRN2M2_with_sub_vrm2_0_in_VRM2_with_sub_vrm1_0_in_VMV0RegClass;
  extern const TargetRegisterClass VRN4M1_with_sub_vrm1_0_in_VMV0RegClass;
  extern const TargetRegisterClass FPR256RegClass;
  extern const TargetRegisterClass FPR256_with_sub_16_in_FPR16CRegClass;
  extern const TargetRegisterClass VRN5M1RegClass;
  extern const TargetRegisterClass VRN5M1NoV0RegClass;
  extern const TargetRegisterClass VRN5M1_with_sub_vrm1_0_in_VMV0RegClass;
  extern const TargetRegisterClass VRN6M1RegClass;
  extern const TargetRegisterClass VRN6M1NoV0RegClass;
  extern const TargetRegisterClass VRN3M2RegClass;
  extern const TargetRegisterClass VRN3M2NoV0RegClass;
  extern const TargetRegisterClass VRN3M2_with_sub_vrm2_0_in_VRM2_with_sub_vrm1_0_in_VMV0RegClass;
  extern const TargetRegisterClass VRN6M1_with_sub_vrm1_0_in_VMV0RegClass;
  extern const TargetRegisterClass VRN7M1RegClass;
  extern const TargetRegisterClass VRN7M1NoV0RegClass;
  extern const TargetRegisterClass VRN7M1_with_sub_vrm1_0_in_VMV0RegClass;
  extern const TargetRegisterClass VRN8M1RegClass;
  extern const TargetRegisterClass VRN8M1NoV0RegClass;
  extern const TargetRegisterClass VRN4M2RegClass;
  extern const TargetRegisterClass VRN4M2NoV0RegClass;
  extern const TargetRegisterClass VRN2M4RegClass;
  extern const TargetRegisterClass VRN2M4NoV0RegClass;
  extern const TargetRegisterClass VRM8RegClass;
  extern const TargetRegisterClass VRM8NoV0RegClass;
  extern const TargetRegisterClass VRM8_with_sub_vrm4_0_in_VRM4_with_sub_vrm1_0_in_VMV0RegClass;
  extern const TargetRegisterClass VRN2M4_with_sub_vrm4_0_in_VRM4_with_sub_vrm1_0_in_VMV0RegClass;
  extern const TargetRegisterClass VRN4M2_with_sub_vrm2_0_in_VRM2_with_sub_vrm1_0_in_VMV0RegClass;
  extern const TargetRegisterClass VRN8M1_with_sub_vrm1_0_in_VMV0RegClass;

} // namespace RISCV

} // namespace llvm
