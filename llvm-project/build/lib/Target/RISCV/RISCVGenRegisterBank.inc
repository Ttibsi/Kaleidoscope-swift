/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Register Bank Source Fragments                                             *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_REGBANK_DECLARATIONS
#undef GET_REGBANK_DECLARATIONS

namespace llvm::RISCV {

enum : unsigned {
  InvalidRegBankID = ~0u,
  FPRBRegBankID = 0,
  GPRBRegBankID = 1,
  VRBRegBankID = 2,
  NumRegisterBanks,
};

} // namespace llvm::RISCV

#endif // GET_REGBANK_DECLARATIONS

#ifdef GET_TARGET_REGBANK_CLASS
#undef GET_TARGET_REGBANK_CLASS

private:
  static const RegisterBank *RegBanks[];
  static const unsigned Sizes[];

public:
  const RegisterBank &getRegBankFromRegClass(const TargetRegisterClass &RC, LLT Ty) const override;
protected:
  RISCVGenRegisterBankInfo(unsigned HwMode = 0);


#endif // GET_TARGET_REGBANK_CLASS

#ifdef GET_TARGET_REGBANK_IMPL
#undef GET_TARGET_REGBANK_IMPL

namespace llvm {

namespace RISCV {

const uint32_t FPRBRegBankCoverageData[] = {
    // 0-31
    (1u << (RISCV::FPR16RegClassID - 0)) |
    (1u << (RISCV::FPR32RegClassID - 0)) |
    (1u << (RISCV::FPR16CRegClassID - 0)) |
    (1u << (RISCV::FPR32CRegClassID - 0)) |
    0,
    // 32-63
    0,
    // 64-95
    (1u << (RISCV::FPR64RegClassID - 64)) |
    (1u << (RISCV::FPR64CRegClassID - 64)) |
    0,
    // 96-127
    0,
    // 128-159
    0,
};
const uint32_t GPRBRegBankCoverageData[] = {
    // 0-31
    (1u << (RISCV::GPRRegClassID - 0)) |
    (1u << (RISCV::GPRF16RegClassID - 0)) |
    (1u << (RISCV::GPRF32RegClassID - 0)) |
    (1u << (RISCV::GPRNoX0RegClassID - 0)) |
    (1u << (RISCV::GPRF16NoX0RegClassID - 0)) |
    (1u << (RISCV::GPRF32NoX0RegClassID - 0)) |
    (1u << (RISCV::GPRNoX0X2RegClassID - 0)) |
    (1u << (RISCV::GPRNoX0X2_and_GPRNoX31RegClassID - 0)) |
    (1u << (RISCV::GPRJALR_and_GPRNoX31RegClassID - 0)) |
    (1u << (RISCV::GPRJALRNonX7_and_GPRNoX31RegClassID - 0)) |
    (1u << (RISCV::GPRNoX31_and_GPRTCNonX7RegClassID - 0)) |
    (1u << (RISCV::GPRF16CRegClassID - 0)) |
    (1u << (RISCV::GPRF32CRegClassID - 0)) |
    (1u << (RISCV::GPRCRegClassID - 0)) |
    (1u << (RISCV::SR07RegClassID - 0)) |
    (1u << (RISCV::GPRNoX31_and_GPRTCRegClassID - 0)) |
    (1u << (RISCV::GPRJALRRegClassID - 0)) |
    (1u << (RISCV::GPRJALRNonX7RegClassID - 0)) |
    (1u << (RISCV::GPRTCNonX7RegClassID - 0)) |
    (1u << (RISCV::GPRTCRegClassID - 0)) |
    (1u << (RISCV::GPRNoX0_and_GPRNoX31RegClassID - 0)) |
    (1u << (RISCV::GPRNoX2RegClassID - 0)) |
    (1u << (RISCV::GPRNoX2_and_GPRNoX31RegClassID - 0)) |
    (1u << (RISCV::GPRNoX31RegClassID - 0)) |
    0,
    // 32-63
    (1u << (RISCV::GPRC_and_GPRTCRegClassID - 32)) |
    (1u << (RISCV::GPRC_and_SR07RegClassID - 32)) |
    (1u << (RISCV::GPRX7RegClassID - 32)) |
    (1u << (RISCV::GPRX1X5RegClassID - 32)) |
    (1u << (RISCV::GPRX1RegClassID - 32)) |
    (1u << (RISCV::GPRX5RegClassID - 32)) |
    (1u << (RISCV::SPRegClassID - 32)) |
    (1u << (RISCV::GPRX0RegClassID - 32)) |
    0,
    // 64-95
    0,
    // 96-127
    0,
    // 128-159
    0,
};
const uint32_t VRBRegBankCoverageData[] = {
    // 0-31
    0,
    // 32-63
    0,
    // 64-95
    (1u << (RISCV::VRRegClassID - 64)) |
    (1u << (RISCV::ZZZ_VMRegClassID - 64)) |
    (1u << (RISCV::ZZZ_VRMF2RegClassID - 64)) |
    (1u << (RISCV::ZZZ_VRMF4RegClassID - 64)) |
    (1u << (RISCV::ZZZ_VRMF8RegClassID - 64)) |
    (1u << (RISCV::VRNoV0RegClassID - 64)) |
    (1u << (RISCV::ZZZ_VMNoV0RegClassID - 64)) |
    (1u << (RISCV::ZZZ_VRMF2NoV0RegClassID - 64)) |
    (1u << (RISCV::ZZZ_VRMF4NoV0RegClassID - 64)) |
    (1u << (RISCV::ZZZ_VRMF8NoV0RegClassID - 64)) |
    0,
    // 96-127
    (1u << (RISCV::VRM2RegClassID - 96)) |
    (1u << (RISCV::VRM2NoV0RegClassID - 96)) |
    (1u << (RISCV::VRM4RegClassID - 96)) |
    (1u << (RISCV::VRM4NoV0RegClassID - 96)) |
    (1u << (RISCV::VMV0RegClassID - 96)) |
    (1u << (RISCV::VRM2_with_sub_vrm1_0_in_VMV0RegClassID - 96)) |
    (1u << (RISCV::VRM4_with_sub_vrm1_0_in_VMV0RegClassID - 96)) |
    0,
    // 128-159
    (1u << (RISCV::VRM8RegClassID - 128)) |
    (1u << (RISCV::VRM8NoV0RegClassID - 128)) |
    (1u << (RISCV::VRM8_with_sub_vrm4_0_in_VRM4_with_sub_vrm1_0_in_VMV0RegClassID - 128)) |
    0,
};

constexpr RegisterBank FPRBRegBank(/* ID */ RISCV::FPRBRegBankID, /* Name */ "FPRB", /* CoveredRegClasses */ FPRBRegBankCoverageData, /* NumRegClasses */ 151);
constexpr RegisterBank GPRBRegBank(/* ID */ RISCV::GPRBRegBankID, /* Name */ "GPRB", /* CoveredRegClasses */ GPRBRegBankCoverageData, /* NumRegClasses */ 151);
constexpr RegisterBank VRBRegBank(/* ID */ RISCV::VRBRegBankID, /* Name */ "VRB", /* CoveredRegClasses */ VRBRegBankCoverageData, /* NumRegClasses */ 151);

} // namespace RISCV

const RegisterBank *RISCVGenRegisterBankInfo::RegBanks[] = {
    &RISCV::FPRBRegBank,
    &RISCV::GPRBRegBank,
    &RISCV::VRBRegBank,
};

const unsigned RISCVGenRegisterBankInfo::Sizes[] = {
    // Mode = 0 (DefaultMode)
    64,
    32,
    512,
    // Mode = 1 (RV64)
    64,
    64,
    512,
};

RISCVGenRegisterBankInfo::RISCVGenRegisterBankInfo(unsigned HwMode)
    : RegisterBankInfo(RegBanks, RISCV::NumRegisterBanks, Sizes, HwMode) {
  // Assert that RegBank indices match their ID's
#ifndef NDEBUG
  for (auto RB : enumerate(RegBanks))
    assert(RB.index() == RB.value()->getID() && "Index != ID");
#endif // NDEBUG
}

const RegisterBank &
RISCVGenRegisterBankInfo::getRegBankFromRegClass(const TargetRegisterClass &RC, LLT) const {
  constexpr uint32_t InvalidRegBankID = uint32_t(RISCV::InvalidRegBankID) & 3;
  static const uint32_t RegClass2RegBank[10] = {
    (uint32_t(InvalidRegBankID) << 0) |
    (uint32_t(InvalidRegBankID) << 2) |
    (uint32_t(RISCV::FPRBRegBankID) << 4) | // FPR16RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 6) | // GPRF16RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 8) | // GPRF16NoX0RegClassID
    (uint32_t(RISCV::FPRBRegBankID) << 10) | // FPR16CRegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 12) | // GPRF16CRegClassID
    (uint32_t(InvalidRegBankID) << 14) |
    (uint32_t(RISCV::FPRBRegBankID) << 16) | // FPR32RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 18) | // GPRRegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 20) | // GPRF32RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 22) | // GPRF32NoX0RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 24) | // GPRNoX0RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 26) | // GPRNoX2RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 28) | // GPRNoX31RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 30), // GPRNoX0X2RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 0) | // GPRNoX0_and_GPRNoX31RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 2) | // GPRNoX2_and_GPRNoX31RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 4) | // GPRNoX0X2_and_GPRNoX31RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 6) | // GPRJALRRegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 8) | // GPRJALRNonX7RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 10) | // GPRJALR_and_GPRNoX31RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 12) | // GPRJALRNonX7_and_GPRNoX31RegClassID
    (uint32_t(InvalidRegBankID) << 14) |
    (uint32_t(RISCV::GPRBRegBankID) << 16) | // GPRTCRegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 18) | // GPRNoX31_and_GPRTCRegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 20) | // GPRTCNonX7RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 22) | // GPRNoX31_and_GPRTCNonX7RegClassID
    (uint32_t(RISCV::FPRBRegBankID) << 24) | // FPR32CRegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 26) | // GPRCRegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 28) | // GPRF32CRegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 30), // SR07RegClassID
    (uint32_t(InvalidRegBankID) << 0) |
    (uint32_t(RISCV::GPRBRegBankID) << 2) | // GPRC_and_GPRTCRegClassID
    (uint32_t(InvalidRegBankID) << 4) |
    (uint32_t(InvalidRegBankID) << 6) |
    (uint32_t(RISCV::GPRBRegBankID) << 8) | // GPRC_and_SR07RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 10) | // GPRX1X5RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 12) | // GPRX0RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 14) | // GPRX1RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 16) | // GPRX5RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 18) | // GPRX7RegClassID
    (uint32_t(RISCV::GPRBRegBankID) << 20) | // SPRegClassID
    (uint32_t(InvalidRegBankID) << 22) |
    (uint32_t(InvalidRegBankID) << 24) |
    (uint32_t(InvalidRegBankID) << 26) |
    (uint32_t(InvalidRegBankID) << 28) |
    (uint32_t(InvalidRegBankID) << 30),
    (uint32_t(InvalidRegBankID) << 0) |
    (uint32_t(InvalidRegBankID) << 2) |
    (uint32_t(InvalidRegBankID) << 4) |
    (uint32_t(InvalidRegBankID) << 6) |
    (uint32_t(InvalidRegBankID) << 8) |
    (uint32_t(InvalidRegBankID) << 10) |
    (uint32_t(InvalidRegBankID) << 12) |
    (uint32_t(InvalidRegBankID) << 14) |
    (uint32_t(InvalidRegBankID) << 16) |
    (uint32_t(InvalidRegBankID) << 18) |
    (uint32_t(InvalidRegBankID) << 20) |
    (uint32_t(InvalidRegBankID) << 22) |
    (uint32_t(InvalidRegBankID) << 24) |
    (uint32_t(InvalidRegBankID) << 26) |
    (uint32_t(InvalidRegBankID) << 28) |
    (uint32_t(InvalidRegBankID) << 30),
    (uint32_t(InvalidRegBankID) << 0) |
    (uint32_t(InvalidRegBankID) << 2) |
    (uint32_t(RISCV::FPRBRegBankID) << 4) | // FPR64RegClassID
    (uint32_t(RISCV::VRBRegBankID) << 6) | // VRRegClassID
    (uint32_t(InvalidRegBankID) << 8) |
    (uint32_t(RISCV::VRBRegBankID) << 10) | // ZZZ_VMRegClassID
    (uint32_t(RISCV::VRBRegBankID) << 12) | // ZZZ_VRMF2RegClassID
    (uint32_t(RISCV::VRBRegBankID) << 14) | // ZZZ_VRMF4RegClassID
    (uint32_t(RISCV::VRBRegBankID) << 16) | // ZZZ_VRMF8RegClassID
    (uint32_t(RISCV::VRBRegBankID) << 18) | // VRNoV0RegClassID
    (uint32_t(InvalidRegBankID) << 20) |
    (uint32_t(InvalidRegBankID) << 22) |
    (uint32_t(InvalidRegBankID) << 24) |
    (uint32_t(RISCV::VRBRegBankID) << 26) | // ZZZ_VMNoV0RegClassID
    (uint32_t(RISCV::VRBRegBankID) << 28) | // ZZZ_VRMF2NoV0RegClassID
    (uint32_t(RISCV::VRBRegBankID) << 30), // ZZZ_VRMF4NoV0RegClassID
    (uint32_t(RISCV::VRBRegBankID) << 0) | // ZZZ_VRMF8NoV0RegClassID
    (uint32_t(InvalidRegBankID) << 2) |
    (uint32_t(InvalidRegBankID) << 4) |
    (uint32_t(InvalidRegBankID) << 6) |
    (uint32_t(InvalidRegBankID) << 8) |
    (uint32_t(InvalidRegBankID) << 10) |
    (uint32_t(InvalidRegBankID) << 12) |
    (uint32_t(InvalidRegBankID) << 14) |
    (uint32_t(InvalidRegBankID) << 16) |
    (uint32_t(InvalidRegBankID) << 18) |
    (uint32_t(InvalidRegBankID) << 20) |
    (uint32_t(InvalidRegBankID) << 22) |
    (uint32_t(InvalidRegBankID) << 24) |
    (uint32_t(RISCV::FPRBRegBankID) << 26) | // FPR64CRegClassID
    (uint32_t(InvalidRegBankID) << 28) |
    (uint32_t(InvalidRegBankID) << 30),
    (uint32_t(InvalidRegBankID) << 0) |
    (uint32_t(InvalidRegBankID) << 2) |
    (uint32_t(InvalidRegBankID) << 4) |
    (uint32_t(RISCV::VRBRegBankID) << 6) | // VMV0RegClassID
    (uint32_t(InvalidRegBankID) << 8) |
    (uint32_t(InvalidRegBankID) << 10) |
    (uint32_t(InvalidRegBankID) << 12) |
    (uint32_t(InvalidRegBankID) << 14) |
    (uint32_t(InvalidRegBankID) << 16) |
    (uint32_t(InvalidRegBankID) << 18) |
    (uint32_t(InvalidRegBankID) << 20) |
    (uint32_t(RISCV::VRBRegBankID) << 22) | // VRM2RegClassID
    (uint32_t(RISCV::VRBRegBankID) << 24) | // VRM2NoV0RegClassID
    (uint32_t(RISCV::VRBRegBankID) << 26) | // VRM2_with_sub_vrm1_0_in_VMV0RegClassID
    (uint32_t(InvalidRegBankID) << 28) |
    (uint32_t(InvalidRegBankID) << 30),
    (uint32_t(InvalidRegBankID) << 0) |
    (uint32_t(InvalidRegBankID) << 2) |
    (uint32_t(InvalidRegBankID) << 4) |
    (uint32_t(InvalidRegBankID) << 6) |
    (uint32_t(InvalidRegBankID) << 8) |
    (uint32_t(InvalidRegBankID) << 10) |
    (uint32_t(InvalidRegBankID) << 12) |
    (uint32_t(InvalidRegBankID) << 14) |
    (uint32_t(RISCV::VRBRegBankID) << 16) | // VRM4RegClassID
    (uint32_t(RISCV::VRBRegBankID) << 18) | // VRM4NoV0RegClassID
    (uint32_t(RISCV::VRBRegBankID) << 20) | // VRM4_with_sub_vrm1_0_in_VMV0RegClassID
    (uint32_t(InvalidRegBankID) << 22) |
    (uint32_t(InvalidRegBankID) << 24) |
    (uint32_t(InvalidRegBankID) << 26) |
    (uint32_t(InvalidRegBankID) << 28) |
    (uint32_t(InvalidRegBankID) << 30),
    (uint32_t(InvalidRegBankID) << 0) |
    (uint32_t(InvalidRegBankID) << 2) |
    (uint32_t(InvalidRegBankID) << 4) |
    (uint32_t(InvalidRegBankID) << 6) |
    (uint32_t(InvalidRegBankID) << 8) |
    (uint32_t(InvalidRegBankID) << 10) |
    (uint32_t(InvalidRegBankID) << 12) |
    (uint32_t(InvalidRegBankID) << 14) |
    (uint32_t(InvalidRegBankID) << 16) |
    (uint32_t(InvalidRegBankID) << 18) |
    (uint32_t(InvalidRegBankID) << 20) |
    (uint32_t(InvalidRegBankID) << 22) |
    (uint32_t(InvalidRegBankID) << 24) |
    (uint32_t(InvalidRegBankID) << 26) |
    (uint32_t(InvalidRegBankID) << 28) |
    (uint32_t(InvalidRegBankID) << 30),
    (uint32_t(InvalidRegBankID) << 0) |
    (uint32_t(RISCV::VRBRegBankID) << 2) | // VRM8RegClassID
    (uint32_t(RISCV::VRBRegBankID) << 4) | // VRM8NoV0RegClassID
    (uint32_t(RISCV::VRBRegBankID) << 6) // VRM8_with_sub_vrm4_0_in_VRM4_with_sub_vrm1_0_in_VMV0RegClassID
  };
  const unsigned RegClassID = RC.getID();
  if (LLVM_LIKELY(RegClassID < 148)) {
    unsigned RegBankID = (RegClass2RegBank[RegClassID / 16] >> ((RegClassID % 16) * 2)) & 3;
    if (RegBankID != InvalidRegBankID)
      return getRegBank(RegBankID);
  }
  llvm_unreachable(llvm::Twine("Target needs to handle register class ID 0x").concat(llvm::Twine::utohexstr(RegClassID)).str().c_str());
}

} // namespace llvm

#endif // GET_TARGET_REGBANK_IMPL

