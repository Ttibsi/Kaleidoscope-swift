file(REMOVE_RECURSE
  "CMakeFiles/SPIRVCommonTableGen"
  "SPIRVGenAsmWriter.inc"
  "SPIRVGenGlobalISel.inc"
  "SPIRVGenInstrInfo.inc"
  "SPIRVGenMCCodeEmitter.inc"
  "SPIRVGenPreLegalizeGICombiner.inc"
  "SPIRVGenRegisterBank.inc"
  "SPIRVGenRegisterInfo.inc"
  "SPIRVGenRegisterInfoEnums.inc"
  "SPIRVGenRegisterInfoHeader.inc"
  "SPIRVGenRegisterInfoMCDesc.inc"
  "SPIRVGenRegisterInfoTargetDesc.inc"
  "SPIRVGenSubtargetInfo.inc"
  "SPIRVGenTables.inc"
)

# Per-language clean rules from dependency scanning.
foreach(lang )
  include(CMakeFiles/SPIRVCommonTableGen.dir/cmake_clean_${lang}.cmake OPTIONAL)
endforeach()
