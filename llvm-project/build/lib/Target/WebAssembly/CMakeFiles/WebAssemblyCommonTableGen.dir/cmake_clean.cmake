file(REMOVE_RECURSE
  "CMakeFiles/WebAssemblyCommonTableGen"
  "WebAssemblyGenAsmMatcher.inc"
  "WebAssemblyGenAsmWriter.inc"
  "WebAssemblyGenDAGISel.inc"
  "WebAssemblyGenDisassemblerTables.inc"
  "WebAssemblyGenFastISel.inc"
  "WebAssemblyGenGlobalISel.inc"
  "WebAssemblyGenInstrInfo.inc"
  "WebAssemblyGenMCCodeEmitter.inc"
  "WebAssemblyGenPostLegalizeGICombiner.inc"
  "WebAssemblyGenPreLegalizeGICombiner.inc"
  "WebAssemblyGenRegisterBank.inc"
  "WebAssemblyGenRegisterInfo.inc"
  "WebAssemblyGenRegisterInfoEnums.inc"
  "WebAssemblyGenRegisterInfoHeader.inc"
  "WebAssemblyGenRegisterInfoMCDesc.inc"
  "WebAssemblyGenRegisterInfoTargetDesc.inc"
  "WebAssemblyGenSDNodeInfo.inc"
  "WebAssemblyGenSubtargetInfo.inc"
)

# Per-language clean rules from dependency scanning.
foreach(lang )
  include(CMakeFiles/WebAssemblyCommonTableGen.dir/cmake_clean_${lang}.cmake OPTIONAL)
endforeach()
