/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Macro Fusion Predicators                                                   *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_RISCV_MACRO_FUSION_PRED_DECL
#undef GET_RISCV_MACRO_FUSION_PRED_DECL

namespace llvm {

bool isTuneADDILoadFusion(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneADDLoadFusion(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneAUIPCADDIFusion(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneAUIPCLoadFusion(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneBFExtFusion(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneFusionAddMem(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneFusionLogicImmReg(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneFusionLogicRegImm(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneFusionLogicRegReg(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneFusionMulAdd(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneFusionShiftBitExtract(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneLDADDFusion(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneLUIADDIFusion(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneLUILoadFusion(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneSHXADDLoadFusion(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneShiftedZExtWFusion(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneZExtHFusion(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);
bool isTuneZExtWFusion(const TargetInstrInfo &, const TargetSubtargetInfo &, const MachineInstr *, const MachineInstr &);

} // namespace llvm

#endif // GET_RISCV_MACRO_FUSION_PRED_DECL


#ifdef GET_RISCV_MACRO_FUSION_PRED_IMPL
#undef GET_RISCV_MACRO_FUSION_PRED_IMPL

namespace llvm {

bool isTuneADDILoadFusion(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!llvm::is_contained({RISCV::LB, RISCV::LH, RISCV::LW, RISCV::LD, RISCV::LBU, RISCV::LHU, RISCV::LWU}, MI->getOpcode()))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (( MI->getOpcode() != RISCV::ADDI ))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg())
      return false;
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;
  return true;
}
bool isTuneADDLoadFusion(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!llvm::is_contained({RISCV::LB, RISCV::LH, RISCV::LW, RISCV::LD, RISCV::LBU, RISCV::LHU, RISCV::LWU}, MI->getOpcode()))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (!llvm::is_contained({RISCV::ADD, RISCV::ADD_UW}, MI->getOpcode()))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg())
      return false;
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;
  return true;
}
bool isTuneAUIPCADDIFusion(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (( MI->getOpcode() != RISCV::ADDI ))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (( MI->getOpcode() != RISCV::AUIPC ))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg())
      return false;
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;
  return true;
}
bool isTuneAUIPCLoadFusion(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!llvm::is_contained({RISCV::LB, RISCV::LH, RISCV::LW, RISCV::LD, RISCV::LBU, RISCV::LHU, RISCV::LWU}, MI->getOpcode()))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (( MI->getOpcode() != RISCV::AUIPC ))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg())
      return false;
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;
  return true;
}
bool isTuneBFExtFusion(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (( MI->getOpcode() != RISCV::SRLI ))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (( MI->getOpcode() != RISCV::SLLI ))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg())
      return false;
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;
  return true;
}
bool isTuneFusionAddMem(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!(
        llvm::is_contained({RISCV::LB, RISCV::LBU, RISCV::LH, RISCV::LHU, RISCV::LW, RISCV::LWU, RISCV::LD, RISCV::FLH, RISCV::FLW, RISCV::FLD, RISCV::SB, RISCV::SH, RISCV::SW, RISCV::SD, RISCV::FSH, RISCV::FSW, RISCV::FSD}, MI->getOpcode())
        && MI->getOperand(2).isImm() 
        && MI->getOperand(2).getImm() == 0
      ))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (!(
        ( MI->getOpcode() == RISCV::ADD )
        && MI->getOperand(0).getReg() != MI->getOperand(1).getReg()
        && MI->getOperand(0).getReg() != MI->getOperand(2).getReg()
      ))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;
  return true;
}
bool isTuneFusionLogicImmReg(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!llvm::is_contained({RISCV::AND, RISCV::OR, RISCV::XOR}, MI->getOpcode()))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (!llvm::is_contained({RISCV::ANDI, RISCV::ORI, RISCV::XORI}, MI->getOpcode()))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg()) {
      if (!SecondMI.getDesc().isCommutable())
        return false;
      unsigned SrcOpIdx1 = 1, SrcOpIdx2 = TargetInstrInfo::CommuteAnyOperandIndex;
      if (TII.findCommutedOpIndices(SecondMI, SrcOpIdx1, SrcOpIdx2))
        if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(SrcOpIdx2).getReg())
          return false;
    }
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg())) {
    if (!SecondMI.getDesc().isCommutable())
      return false;
    unsigned SrcOpIdx1 = 1, SrcOpIdx2 = TargetInstrInfo::CommuteAnyOperandIndex;
    if (TII.findCommutedOpIndices(SecondMI, SrcOpIdx1, SrcOpIdx2))
      if (FirstMI->getOperand(0).getReg() != SecondMI.getOperand(SrcOpIdx2).getReg())
        return false;
  }
  return true;
}
bool isTuneFusionLogicRegImm(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!llvm::is_contained({RISCV::ANDI, RISCV::ORI, RISCV::XORI}, MI->getOpcode()))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (!llvm::is_contained({RISCV::AND, RISCV::OR, RISCV::XOR}, MI->getOpcode()))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg())
      return false;
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;
  return true;
}
bool isTuneFusionLogicRegReg(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!llvm::is_contained({RISCV::AND, RISCV::OR, RISCV::XOR}, MI->getOpcode()))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (!llvm::is_contained({RISCV::AND, RISCV::OR, RISCV::XOR}, MI->getOpcode()))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg()) {
      if (!SecondMI.getDesc().isCommutable())
        return false;
      unsigned SrcOpIdx1 = 1, SrcOpIdx2 = TargetInstrInfo::CommuteAnyOperandIndex;
      if (TII.findCommutedOpIndices(SecondMI, SrcOpIdx1, SrcOpIdx2))
        if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(SrcOpIdx2).getReg())
          return false;
    }
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg())) {
    if (!SecondMI.getDesc().isCommutable())
      return false;
    unsigned SrcOpIdx1 = 1, SrcOpIdx2 = TargetInstrInfo::CommuteAnyOperandIndex;
    if (TII.findCommutedOpIndices(SecondMI, SrcOpIdx1, SrcOpIdx2))
      if (FirstMI->getOperand(0).getReg() != SecondMI.getOperand(SrcOpIdx2).getReg())
        return false;
  }
  return true;
}
bool isTuneFusionMulAdd(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!llvm::is_contained({RISCV::ADD, RISCV::ADDW}, MI->getOpcode()))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (!llvm::is_contained({RISCV::MUL, RISCV::MULW}, MI->getOpcode()))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg())
      return false;
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;

                     if ((FirstMI->getDesc().TSFlags & RISCVII::IsSignExtendingOpWMask) !=
                         (SecondMI.getDesc().TSFlags & RISCVII::IsSignExtendingOpWMask))
                       return false;
                     {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (MI->getOperand(0).getReg() == MI->getOperand(2).getReg())
      return false;
  }
  return true;
}
bool isTuneFusionShiftBitExtract(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!llvm::is_contained({RISCV::SRLI, RISCV::SRLIW, RISCV::SRAI, RISCV::SRAIW}, MI->getOpcode()))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (!llvm::is_contained({RISCV::SLLI, RISCV::SLLIW}, MI->getOpcode()))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg())
      return false;
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;

                     if ((FirstMI->getDesc().TSFlags & RISCVII::IsSignExtendingOpWMask) !=
                         (SecondMI.getDesc().TSFlags & RISCVII::IsSignExtendingOpWMask))
                       return false;
                   
                     if (!(FirstMI->getOperand(2).isImm() &&
                           SecondMI.getOperand(2).isImm() &&
                           FirstMI->getOperand(2).getImm() <=
                           SecondMI.getOperand(2).getImm()))
                       return false;
                     return true;
}
bool isTuneLDADDFusion(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!(
        ( MI->getOpcode() == RISCV::LD )
        && MI->getOperand(2).isImm() 
        && MI->getOperand(2).getImm() == 0
      ))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (( MI->getOpcode() != RISCV::ADD ))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg())
      return false;
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;
  return true;
}
bool isTuneLUIADDIFusion(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!llvm::is_contained({RISCV::ADDI, RISCV::ADDIW}, MI->getOpcode()))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (( MI->getOpcode() != RISCV::LUI ))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg())
      return false;
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;
  return true;
}
bool isTuneLUILoadFusion(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!llvm::is_contained({RISCV::LB, RISCV::LH, RISCV::LW, RISCV::LD, RISCV::LBU, RISCV::LHU, RISCV::LWU}, MI->getOpcode()))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (( MI->getOpcode() != RISCV::LUI ))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg())
      return false;
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;
  return true;
}
bool isTuneSHXADDLoadFusion(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!llvm::is_contained({RISCV::LB, RISCV::LH, RISCV::LW, RISCV::LD, RISCV::LBU, RISCV::LHU, RISCV::LWU}, MI->getOpcode()))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (!llvm::is_contained({RISCV::SH1ADD, RISCV::SH2ADD, RISCV::SH3ADD, RISCV::SH1ADD_UW, RISCV::SH2ADD_UW, RISCV::SH3ADD_UW}, MI->getOpcode()))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg())
      return false;
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;
  return true;
}
bool isTuneShiftedZExtWFusion(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!(
        ( MI->getOpcode() == RISCV::SRLI )
        && MI->getOperand(2).isImm() 
        && (
          MI->getOperand(2).getImm() >= 0
          && MI->getOperand(2).getImm() <= 31
        )
      ))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (!(
        ( MI->getOpcode() == RISCV::SLLI )
        && MI->getOperand(2).isImm() 
        && MI->getOperand(2).getImm() == 32
      ))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg())
      return false;
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;
  return true;
}
bool isTuneZExtHFusion(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!(
        ( MI->getOpcode() == RISCV::SRLI )
        && MI->getOperand(2).isImm() 
        && MI->getOperand(2).getImm() == 48
      ))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (!(
        ( MI->getOpcode() == RISCV::SLLI )
        && MI->getOperand(2).isImm() 
        && MI->getOperand(2).getImm() == 48
      ))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg())
      return false;
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;
  return true;
}
bool isTuneZExtWFusion(
    const TargetInstrInfo &TII,
    const TargetSubtargetInfo &STI,
    const MachineInstr *FirstMI,
    const MachineInstr &SecondMI) {
  [[maybe_unused]] auto &MRI = SecondMI.getMF()->getRegInfo();
  {
    [[maybe_unused]] const MachineInstr *MI = &SecondMI;
    if (!(
        ( MI->getOpcode() == RISCV::SRLI )
        && MI->getOperand(2).isImm() 
        && MI->getOperand(2).getImm() == 32
      ))
      return false;
  }
  if (!FirstMI)
    return true;
  {
    [[maybe_unused]] const MachineInstr *MI = FirstMI;
    if (!(
        ( MI->getOpcode() == RISCV::SLLI )
        && MI->getOperand(2).isImm() 
        && MI->getOperand(2).getImm() == 32
      ))
      return false;
  }
  if (!SecondMI.getOperand(0).getReg().isVirtual()) {
    if (SecondMI.getOperand(0).getReg() != SecondMI.getOperand(1).getReg())
      return false;
  }
  {
    Register FirstDest = FirstMI->getOperand(0).getReg();
    if (FirstDest.isVirtual() && !MRI.hasOneNonDBGUse(FirstDest))
      return false;
  }
  if (!(FirstMI->getOperand(0).isReg() &&
        SecondMI.getOperand(1).isReg() &&
        FirstMI->getOperand(0).getReg() == SecondMI.getOperand(1).getReg()))
    return false;
  return true;
}

} // namespace llvm

#endif // GET_RISCV_MACRO_FUSION_PRED_IMPL

