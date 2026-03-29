/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Pseudo-instruction MC lowering Source Fragment                             *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

bool ARMAsmPrinter::
lowerPseudoInstExpansion(const MachineInstr *MI, MCInst &Inst) {
  Inst.clear();
  switch (MI->getOpcode()) {
  default: return false;
  case ARM::B: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::Bcc);
    // Operand: target
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    Inst.addOperand(MCOperand::createImm(14));
    Inst.addOperand(MCOperand::createReg(0));
    break;
  }
  case ARM::BLX_noip: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::BLX);
    // Operand: func
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    break;
  }
  case ARM::BLX_pred_noip: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::BLX_pred);
    // Operand: func
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    Inst.addOperand(MCOperand::createImm(14));
    Inst.addOperand(MCOperand::createReg(0));
    break;
  }
  case ARM::LDMIA_RET: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::LDMIA_UPD);
    // Operand: wb
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Rn
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(3), MCOp);
    Inst.addOperand(MCOp);
    // Operand: regs
    lowerOperand(MI->getOperand(4), MCOp);
    Inst.addOperand(MCOp);
    // variable_ops
    for (unsigned i = 5, e = MI->getNumOperands(); i != e; ++i)
      if (lowerOperand(MI->getOperand(i), MCOp))
        Inst.addOperand(MCOp);
    break;
  }
  case ARM::MLAv5: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::MLA);
    // Operand: Rd
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Rn
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Rm
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Ra
    lowerOperand(MI->getOperand(3), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    lowerOperand(MI->getOperand(4), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(5), MCOp);
    Inst.addOperand(MCOp);
    // Operand: s
    lowerOperand(MI->getOperand(6), MCOp);
    Inst.addOperand(MCOp);
    break;
  }
  case ARM::MOVPCRX: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::MOVr);
    // Operand: Rd
    Inst.addOperand(MCOperand::createReg(ARM::PC));
    // Operand: Rm
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    Inst.addOperand(MCOperand::createImm(14));
    Inst.addOperand(MCOperand::createReg(0));
    // Operand: s
    Inst.addOperand(MCOperand::createReg(0));
    break;
  }
  case ARM::MULv5: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::MUL);
    // Operand: Rd
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Rn
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Rm
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    lowerOperand(MI->getOperand(3), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(4), MCOp);
    Inst.addOperand(MCOp);
    // Operand: s
    lowerOperand(MI->getOperand(5), MCOp);
    Inst.addOperand(MCOp);
    break;
  }
  case ARM::SMLALv5: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::SMLAL);
    // Operand: RdLo
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: RdHi
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Rn
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Rm
    lowerOperand(MI->getOperand(3), MCOp);
    Inst.addOperand(MCOp);
    // Operand: RLo
    lowerOperand(MI->getOperand(4), MCOp);
    Inst.addOperand(MCOp);
    // Operand: RHi
    lowerOperand(MI->getOperand(5), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    lowerOperand(MI->getOperand(6), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(7), MCOp);
    Inst.addOperand(MCOp);
    // Operand: s
    lowerOperand(MI->getOperand(8), MCOp);
    Inst.addOperand(MCOp);
    break;
  }
  case ARM::SMULLv5: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::SMULL);
    // Operand: RdLo
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: RdHi
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Rn
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Rm
    lowerOperand(MI->getOperand(3), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    lowerOperand(MI->getOperand(4), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(5), MCOp);
    Inst.addOperand(MCOp);
    // Operand: s
    lowerOperand(MI->getOperand(6), MCOp);
    Inst.addOperand(MCOp);
    break;
  }
  case ARM::TAILJMPd: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::Bcc);
    // Operand: target
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    Inst.addOperand(MCOperand::createImm(14));
    Inst.addOperand(MCOperand::createReg(0));
    break;
  }
  case ARM::TAILJMPr: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::BX);
    // Operand: dst
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    break;
  }
  case ARM::TAILJMPr4: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::MOVr);
    // Operand: Rd
    Inst.addOperand(MCOperand::createReg(ARM::PC));
    // Operand: Rm
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    Inst.addOperand(MCOperand::createImm(14));
    Inst.addOperand(MCOperand::createReg(0));
    // Operand: s
    Inst.addOperand(MCOperand::createReg(0));
    break;
  }
  case ARM::UMLALv5: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::UMLAL);
    // Operand: RdLo
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: RdHi
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Rn
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Rm
    lowerOperand(MI->getOperand(3), MCOp);
    Inst.addOperand(MCOp);
    // Operand: RLo
    lowerOperand(MI->getOperand(4), MCOp);
    Inst.addOperand(MCOp);
    // Operand: RHi
    lowerOperand(MI->getOperand(5), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    lowerOperand(MI->getOperand(6), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(7), MCOp);
    Inst.addOperand(MCOp);
    // Operand: s
    lowerOperand(MI->getOperand(8), MCOp);
    Inst.addOperand(MCOp);
    break;
  }
  case ARM::UMULLv5: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::UMULL);
    // Operand: RdLo
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: RdHi
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Rn
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Rm
    lowerOperand(MI->getOperand(3), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    lowerOperand(MI->getOperand(4), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(5), MCOp);
    Inst.addOperand(MCOp);
    // Operand: s
    lowerOperand(MI->getOperand(6), MCOp);
    Inst.addOperand(MCOp);
    break;
  }
  case ARM::VMOVD0: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::VMOVv2i32);
    // Operand: Vd
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: SIMM
    Inst.addOperand(MCOperand::createImm(0));
    // Operand: p
    Inst.addOperand(MCOperand::createImm(14));
    Inst.addOperand(MCOperand::createReg(0));
    break;
  }
  case ARM::VMOVQ0: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::VMOVv4i32);
    // Operand: Vd
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: SIMM
    Inst.addOperand(MCOperand::createImm(0));
    // Operand: p
    Inst.addOperand(MCOperand::createImm(14));
    Inst.addOperand(MCOperand::createReg(0));
    break;
  }
  case ARM::t2BXAUT_RET: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::t2BXAUT);
    // Operand: p
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Ra
    Inst.addOperand(MCOperand::createReg(ARM::R12));
    // Operand: Rn
    Inst.addOperand(MCOperand::createReg(ARM::LR));
    // Operand: Rm
    Inst.addOperand(MCOperand::createReg(ARM::SP));
    break;
  }
  case ARM::t2LDMIA_RET: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::t2LDMIA_UPD);
    // Operand: wb
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: Rn
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(3), MCOp);
    Inst.addOperand(MCOp);
    // Operand: regs
    lowerOperand(MI->getOperand(4), MCOp);
    Inst.addOperand(MCOp);
    // variable_ops
    for (unsigned i = 5, e = MI->getNumOperands(); i != e; ++i)
      if (lowerOperand(MI->getOperand(i), MCOp))
        Inst.addOperand(MCOp);
    break;
  }
  case ARM::tBLXr_noip: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::tBLXr);
    // Operand: p
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    // Operand: func
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    break;
  }
  case ARM::tBRIND: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::tMOVr);
    // Operand: Rd
    Inst.addOperand(MCOperand::createReg(ARM::PC));
    // Operand: Rm
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    break;
  }
  case ARM::tBX_RET: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::tBX);
    // Operand: Rm
    Inst.addOperand(MCOperand::createReg(ARM::LR));
    // Operand: p
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    break;
  }
  case ARM::tBX_RET_vararg: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::tBX);
    // Operand: Rm
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    break;
  }
  case ARM::tBfar: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::tBL);
    // Operand: p
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    // Operand: func
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    break;
  }
  case ARM::tLDMIA_UPD: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::tLDMIA);
    // Operand: Rn
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(3), MCOp);
    Inst.addOperand(MCOp);
    // Operand: regs
    lowerOperand(MI->getOperand(4), MCOp);
    Inst.addOperand(MCOp);
    // variable_ops
    for (unsigned i = 5, e = MI->getNumOperands(); i != e; ++i)
      if (lowerOperand(MI->getOperand(i), MCOp))
        Inst.addOperand(MCOp);
    break;
  }
  case ARM::tPOP_RET: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::tPOP);
    // Operand: p
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    // Operand: regs
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    // variable_ops
    for (unsigned i = 3, e = MI->getNumOperands(); i != e; ++i)
      if (lowerOperand(MI->getOperand(i), MCOp))
        Inst.addOperand(MCOp);
    break;
  }
  case ARM::tTAILJMPd: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::t2B);
    // Operand: target
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    break;
  }
  case ARM::tTAILJMPdND: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::tB);
    // Operand: target
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    lowerOperand(MI->getOperand(1), MCOp);
    Inst.addOperand(MCOp);
    lowerOperand(MI->getOperand(2), MCOp);
    Inst.addOperand(MCOp);
    break;
  }
  case ARM::tTAILJMPr: {
    MCOperand MCOp;
    Inst.setOpcode(ARM::tBX);
    // Operand: Rm
    lowerOperand(MI->getOperand(0), MCOp);
    Inst.addOperand(MCOp);
    // Operand: p
    Inst.addOperand(MCOperand::createImm(14));
    Inst.addOperand(MCOperand::createReg(0));
    break;
  }
  }
  return true;
}

