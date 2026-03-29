file(REMOVE_RECURSE
  "CMakeFiles/LanaiCommonTableGen"
  "LanaiGenAsmMatcher.inc"
  "LanaiGenAsmWriter.inc"
  "LanaiGenCallingConv.inc"
  "LanaiGenDAGISel.inc"
  "LanaiGenDisassemblerTables.inc"
  "LanaiGenInstrInfo.inc"
  "LanaiGenMCCodeEmitter.inc"
  "LanaiGenRegisterInfo.inc"
  "LanaiGenRegisterInfoEnums.inc"
  "LanaiGenRegisterInfoHeader.inc"
  "LanaiGenRegisterInfoMCDesc.inc"
  "LanaiGenRegisterInfoTargetDesc.inc"
  "LanaiGenSDNodeInfo.inc"
  "LanaiGenSubtargetInfo.inc"
)

# Per-language clean rules from dependency scanning.
foreach(lang )
  include(CMakeFiles/LanaiCommonTableGen.dir/cmake_clean_${lang}.cmake OPTIONAL)
endforeach()
