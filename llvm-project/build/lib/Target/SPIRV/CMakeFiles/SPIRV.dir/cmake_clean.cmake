file(REMOVE_RECURSE
  "SPIRVGenAsmWriter.inc"
  "SPIRVGenGlobalISel.inc"
  "SPIRVGenInstrInfo.inc"
  "SPIRVGenMCCodeEmitter.inc"
  "SPIRVGenPreLegalizeGICombiner.inc"
  "SPIRVGenRegisterBank.inc"
  "SPIRVGenRegisterInfo.inc"
  "SPIRVGenSubtargetInfo.inc"
  "SPIRVGenTables.inc"
)

# Per-language clean rules from dependency scanning.
foreach(lang )
  include(CMakeFiles/SPIRV.dir/cmake_clean_${lang}.cmake OPTIONAL)
endforeach()
