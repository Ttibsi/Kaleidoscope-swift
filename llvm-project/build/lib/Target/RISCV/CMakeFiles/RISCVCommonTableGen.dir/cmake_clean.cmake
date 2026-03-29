file(REMOVE_RECURSE
  "CMakeFiles/RISCVCommonTableGen"
  "RISCVGenAsmMatcher.inc"
  "RISCVGenAsmWriter.inc"
  "RISCVGenCompressInstEmitter.inc"
  "RISCVGenDAGISel.inc"
  "RISCVGenDisassemblerTables.inc"
  "RISCVGenExegesis.inc"
  "RISCVGenGlobalISel.inc"
  "RISCVGenInstrInfo.inc"
  "RISCVGenMCCodeEmitter.inc"
  "RISCVGenMCPseudoLowering.inc"
  "RISCVGenMacroFusion.inc"
  "RISCVGenO0PreLegalizeGICombiner.inc"
  "RISCVGenPostLegalizeGICombiner.inc"
  "RISCVGenPreLegalizeGICombiner.inc"
  "RISCVGenRegisterBank.inc"
  "RISCVGenRegisterInfo.inc"
  "RISCVGenRegisterInfoEnums.inc"
  "RISCVGenRegisterInfoHeader.inc"
  "RISCVGenRegisterInfoMCDesc.inc"
  "RISCVGenRegisterInfoTargetDesc.inc"
  "RISCVGenSDNodeInfo.inc"
  "RISCVGenSearchableTables.inc"
  "RISCVGenSubtargetInfo.inc"
)

# Per-language clean rules from dependency scanning.
foreach(lang )
  include(CMakeFiles/RISCVCommonTableGen.dir/cmake_clean_${lang}.cmake OPTIONAL)
endforeach()
