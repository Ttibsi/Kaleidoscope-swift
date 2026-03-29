file(REMOVE_RECURSE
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
  "WebAssemblyGenSDNodeInfo.inc"
  "WebAssemblyGenSubtargetInfo.inc"
)

# Per-language clean rules from dependency scanning.
foreach(lang )
  include(CMakeFiles/WebAssembly.dir/cmake_clean_${lang}.cmake OPTIONAL)
endforeach()
