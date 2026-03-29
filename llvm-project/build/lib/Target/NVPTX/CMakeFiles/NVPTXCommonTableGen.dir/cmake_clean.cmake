file(REMOVE_RECURSE
  "CMakeFiles/NVPTXCommonTableGen"
  "NVPTXGenAsmWriter.inc"
  "NVPTXGenDAGISel.inc"
  "NVPTXGenInstrInfo.inc"
  "NVPTXGenRegisterInfo.inc"
  "NVPTXGenRegisterInfoEnums.inc"
  "NVPTXGenRegisterInfoHeader.inc"
  "NVPTXGenRegisterInfoMCDesc.inc"
  "NVPTXGenRegisterInfoTargetDesc.inc"
  "NVPTXGenSDNodeInfo.inc"
  "NVPTXGenSubtargetInfo.inc"
)

# Per-language clean rules from dependency scanning.
foreach(lang )
  include(CMakeFiles/NVPTXCommonTableGen.dir/cmake_clean_${lang}.cmake OPTIONAL)
endforeach()
