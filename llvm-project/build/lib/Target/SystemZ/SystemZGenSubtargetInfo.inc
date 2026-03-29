/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Subtarget Enumeration Source Fragment                                      *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_SUBTARGETINFO_ENUM
#undef GET_SUBTARGETINFO_ENUM

namespace llvm {

namespace SystemZ {

enum {
  FeatureBEAREnhancement = 0,
  FeatureBackChain = 1,
  FeatureConcurrentFunctions = 2,
  FeatureDFPPackedConversion = 3,
  FeatureDFPZonedConversion = 4,
  FeatureDeflateConversion = 5,
  FeatureDistinctOps = 6,
  FeatureEnhancedDAT2 = 7,
  FeatureEnhancedSort = 8,
  FeatureExecutionHint = 9,
  FeatureFPExtension = 10,
  FeatureFastSerialization = 11,
  FeatureGuardedStorage = 12,
  FeatureHighWord = 13,
  FeatureInsertReferenceBitsMultiple = 14,
  FeatureInterlockedAccess1 = 15,
  FeatureLoadAndTrap = 16,
  FeatureLoadAndZeroRightmostByte = 17,
  FeatureLoadStoreOnCond = 18,
  FeatureLoadStoreOnCond2 = 19,
  FeatureMessageSecurityAssist3 = 20,
  FeatureMessageSecurityAssist4 = 21,
  FeatureMessageSecurityAssist5 = 22,
  FeatureMessageSecurityAssist7 = 23,
  FeatureMessageSecurityAssist8 = 24,
  FeatureMessageSecurityAssist9 = 25,
  FeatureMessageSecurityAssist12 = 26,
  FeatureMiscellaneousExtensions = 27,
  FeatureMiscellaneousExtensions2 = 28,
  FeatureMiscellaneousExtensions3 = 29,
  FeatureMiscellaneousExtensions4 = 30,
  FeatureNNPAssist = 31,
  FeaturePopulationCount = 32,
  FeatureProcessorActivityInstrumentation = 33,
  FeatureProcessorAssist = 34,
  FeatureResetDATProtection = 35,
  FeatureResetReferenceBitsMultiple = 36,
  FeatureSoftFloat = 37,
  FeatureTestPendingExternalInterruption = 38,
  FeatureTransactionalExecution = 39,
  FeatureUnalignedSymbols = 40,
  FeatureVector = 41,
  FeatureVectorEnhancements1 = 42,
  FeatureVectorEnhancements2 = 43,
  FeatureVectorEnhancements3 = 44,
  FeatureVectorPackedDecimal = 45,
  FeatureVectorPackedDecimalEnhancement = 46,
  FeatureVectorPackedDecimalEnhancement2 = 47,
  FeatureVectorPackedDecimalEnhancement3 = 48,
  NumSubtargetFeatures = 49
};

} // namespace SystemZ

} // namespace llvm

#endif // GET_SUBTARGETINFO_ENUM

#ifdef GET_SUBTARGETINFO_MACRO

GET_SUBTARGETINFO_MACRO(HasBEAREnhancement, false, hasBEAREnhancement)
GET_SUBTARGETINFO_MACRO(HasBackChain, false, hasBackChain)
GET_SUBTARGETINFO_MACRO(HasConcurrentFunctions, false, hasConcurrentFunctions)
GET_SUBTARGETINFO_MACRO(HasDFPPackedConversion, false, hasDFPPackedConversion)
GET_SUBTARGETINFO_MACRO(HasDFPZonedConversion, false, hasDFPZonedConversion)
GET_SUBTARGETINFO_MACRO(HasDeflateConversion, false, hasDeflateConversion)
GET_SUBTARGETINFO_MACRO(HasDistinctOps, false, hasDistinctOps)
GET_SUBTARGETINFO_MACRO(HasEnhancedDAT2, false, hasEnhancedDAT2)
GET_SUBTARGETINFO_MACRO(HasEnhancedSort, false, hasEnhancedSort)
GET_SUBTARGETINFO_MACRO(HasExecutionHint, false, hasExecutionHint)
GET_SUBTARGETINFO_MACRO(HasFPExtension, false, hasFPExtension)
GET_SUBTARGETINFO_MACRO(HasFastSerialization, false, hasFastSerialization)
GET_SUBTARGETINFO_MACRO(HasGuardedStorage, false, hasGuardedStorage)
GET_SUBTARGETINFO_MACRO(HasHighWord, false, hasHighWord)
GET_SUBTARGETINFO_MACRO(HasInsertReferenceBitsMultiple, false, hasInsertReferenceBitsMultiple)
GET_SUBTARGETINFO_MACRO(HasInterlockedAccess1, false, hasInterlockedAccess1)
GET_SUBTARGETINFO_MACRO(HasLoadAndTrap, false, hasLoadAndTrap)
GET_SUBTARGETINFO_MACRO(HasLoadAndZeroRightmostByte, false, hasLoadAndZeroRightmostByte)
GET_SUBTARGETINFO_MACRO(HasLoadStoreOnCond, false, hasLoadStoreOnCond)
GET_SUBTARGETINFO_MACRO(HasLoadStoreOnCond2, false, hasLoadStoreOnCond2)
GET_SUBTARGETINFO_MACRO(HasMessageSecurityAssist12, false, hasMessageSecurityAssist12)
GET_SUBTARGETINFO_MACRO(HasMessageSecurityAssist3, false, hasMessageSecurityAssist3)
GET_SUBTARGETINFO_MACRO(HasMessageSecurityAssist4, false, hasMessageSecurityAssist4)
GET_SUBTARGETINFO_MACRO(HasMessageSecurityAssist5, false, hasMessageSecurityAssist5)
GET_SUBTARGETINFO_MACRO(HasMessageSecurityAssist7, false, hasMessageSecurityAssist7)
GET_SUBTARGETINFO_MACRO(HasMessageSecurityAssist8, false, hasMessageSecurityAssist8)
GET_SUBTARGETINFO_MACRO(HasMessageSecurityAssist9, false, hasMessageSecurityAssist9)
GET_SUBTARGETINFO_MACRO(HasMiscellaneousExtensions, false, hasMiscellaneousExtensions)
GET_SUBTARGETINFO_MACRO(HasMiscellaneousExtensions2, false, hasMiscellaneousExtensions2)
GET_SUBTARGETINFO_MACRO(HasMiscellaneousExtensions3, false, hasMiscellaneousExtensions3)
GET_SUBTARGETINFO_MACRO(HasMiscellaneousExtensions4, false, hasMiscellaneousExtensions4)
GET_SUBTARGETINFO_MACRO(HasNNPAssist, false, hasNNPAssist)
GET_SUBTARGETINFO_MACRO(HasPopulationCount, false, hasPopulationCount)
GET_SUBTARGETINFO_MACRO(HasProcessorActivityInstrumentation, false, hasProcessorActivityInstrumentation)
GET_SUBTARGETINFO_MACRO(HasProcessorAssist, false, hasProcessorAssist)
GET_SUBTARGETINFO_MACRO(HasResetDATProtection, false, hasResetDATProtection)
GET_SUBTARGETINFO_MACRO(HasResetReferenceBitsMultiple, false, hasResetReferenceBitsMultiple)
GET_SUBTARGETINFO_MACRO(HasSoftFloat, false, hasSoftFloat)
GET_SUBTARGETINFO_MACRO(HasTestPendingExternalInterruption, false, hasTestPendingExternalInterruption)
GET_SUBTARGETINFO_MACRO(HasTransactionalExecution, false, hasTransactionalExecution)
GET_SUBTARGETINFO_MACRO(HasUnalignedSymbols, false, hasUnalignedSymbols)
GET_SUBTARGETINFO_MACRO(HasVector, false, hasVector)
GET_SUBTARGETINFO_MACRO(HasVectorEnhancements1, false, hasVectorEnhancements1)
GET_SUBTARGETINFO_MACRO(HasVectorEnhancements2, false, hasVectorEnhancements2)
GET_SUBTARGETINFO_MACRO(HasVectorEnhancements3, false, hasVectorEnhancements3)
GET_SUBTARGETINFO_MACRO(HasVectorPackedDecimal, false, hasVectorPackedDecimal)
GET_SUBTARGETINFO_MACRO(HasVectorPackedDecimalEnhancement, false, hasVectorPackedDecimalEnhancement)
GET_SUBTARGETINFO_MACRO(HasVectorPackedDecimalEnhancement2, false, hasVectorPackedDecimalEnhancement2)
GET_SUBTARGETINFO_MACRO(HasVectorPackedDecimalEnhancement3, false, hasVectorPackedDecimalEnhancement3)

#undef GET_SUBTARGETINFO_MACRO
#endif // GET_SUBTARGETINFO_MACRO

#ifdef GET_SUBTARGETINFO_MC_DESC
#undef GET_SUBTARGETINFO_MC_DESC

namespace llvm {

// Sorted (by key) array of values for CPU features.
extern const llvm::SubtargetFeatureKV SystemZFeatureKV[] = {
  { "backchain", "Store the address of the caller's frame into the callee's stack frame", SystemZ::FeatureBackChain, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "bear-enhancement", "Assume that the BEAR-enhancement facility is installed", SystemZ::FeatureBEAREnhancement, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "concurrent-functions", "Assume that the concurrent-functions facility is installed", SystemZ::FeatureConcurrentFunctions, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "deflate-conversion", "Assume that the deflate-conversion facility is installed", SystemZ::FeatureDeflateConversion, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "dfp-packed-conversion", "Assume that the DFP packed-conversion facility is installed", SystemZ::FeatureDFPPackedConversion, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "dfp-zoned-conversion", "Assume that the DFP zoned-conversion facility is installed", SystemZ::FeatureDFPZonedConversion, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "distinct-ops", "Assume that the distinct-operands facility is installed", SystemZ::FeatureDistinctOps, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "enhanced-dat-2", "Assume that the enhanced-DAT facility 2 is installed", SystemZ::FeatureEnhancedDAT2, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "enhanced-sort", "Assume that the enhanced-sort facility is installed", SystemZ::FeatureEnhancedSort, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "execution-hint", "Assume that the execution-hint facility is installed", SystemZ::FeatureExecutionHint, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "fast-serialization", "Assume that the fast-serialization facility is installed", SystemZ::FeatureFastSerialization, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "fp-extension", "Assume that the floating-point extension facility is installed", SystemZ::FeatureFPExtension, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "guarded-storage", "Assume that the guarded-storage facility is installed", SystemZ::FeatureGuardedStorage, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "high-word", "Assume that the high-word facility is installed", SystemZ::FeatureHighWord, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "insert-reference-bits-multiple", "Assume that the insert-reference-bits-multiple facility is installed", SystemZ::FeatureInsertReferenceBitsMultiple, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "interlocked-access1", "Assume that interlocked-access facility 1 is installed", SystemZ::FeatureInterlockedAccess1, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "load-and-trap", "Assume that the load-and-trap facility is installed", SystemZ::FeatureLoadAndTrap, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "load-and-zero-rightmost-byte", "Assume that the load-and-zero-rightmost-byte facility is installed", SystemZ::FeatureLoadAndZeroRightmostByte, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "load-store-on-cond", "Assume that the load/store-on-condition facility is installed", SystemZ::FeatureLoadStoreOnCond, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "load-store-on-cond-2", "Assume that the load/store-on-condition facility 2 is installed", SystemZ::FeatureLoadStoreOnCond2, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "message-security-assist-extension12", "Assume that the message-security-assist extension facility 12 is installed", SystemZ::FeatureMessageSecurityAssist12, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "message-security-assist-extension3", "Assume that the message-security-assist extension facility 3 is installed", SystemZ::FeatureMessageSecurityAssist3, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "message-security-assist-extension4", "Assume that the message-security-assist extension facility 4 is installed", SystemZ::FeatureMessageSecurityAssist4, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "message-security-assist-extension5", "Assume that the message-security-assist extension facility 5 is installed", SystemZ::FeatureMessageSecurityAssist5, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "message-security-assist-extension7", "Assume that the message-security-assist extension facility 7 is installed", SystemZ::FeatureMessageSecurityAssist7, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "message-security-assist-extension8", "Assume that the message-security-assist extension facility 8 is installed", SystemZ::FeatureMessageSecurityAssist8, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "message-security-assist-extension9", "Assume that the message-security-assist extension facility 9 is installed", SystemZ::FeatureMessageSecurityAssist9, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "miscellaneous-extensions", "Assume that the miscellaneous-extensions facility is installed", SystemZ::FeatureMiscellaneousExtensions, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "miscellaneous-extensions-2", "Assume that the miscellaneous-extensions facility 2 is installed", SystemZ::FeatureMiscellaneousExtensions2, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "miscellaneous-extensions-3", "Assume that the miscellaneous-extensions facility 3 is installed", SystemZ::FeatureMiscellaneousExtensions3, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "miscellaneous-extensions-4", "Assume that the miscellaneous-extensions facility 4 is installed", SystemZ::FeatureMiscellaneousExtensions4, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "nnp-assist", "Assume that the NNP-assist facility is installed", SystemZ::FeatureNNPAssist, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "population-count", "Assume that the population-count facility is installed", SystemZ::FeaturePopulationCount, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "processor-activity-instrumentation", "Assume that the processor-activity-instrumentation facility is installed", SystemZ::FeatureProcessorActivityInstrumentation, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "processor-assist", "Assume that the processor-assist facility is installed", SystemZ::FeatureProcessorAssist, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "reset-dat-protection", "Assume that the reset-DAT-protection facility is installed", SystemZ::FeatureResetDATProtection, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "reset-reference-bits-multiple", "Assume that the reset-reference-bits-multiple facility is installed", SystemZ::FeatureResetReferenceBitsMultiple, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "soft-float", "Use software emulation for floating point", SystemZ::FeatureSoftFloat, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "test-pending-external-interruption", "Assume that the test-pending-external-interruption facility is installed", SystemZ::FeatureTestPendingExternalInterruption, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "transactional-execution", "Assume that the transactional-execution facility is installed", SystemZ::FeatureTransactionalExecution, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "unaligned-symbols", "Don't apply the ABI minimum alignment to external symbols.", SystemZ::FeatureUnalignedSymbols, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "vector", "Assume that the vectory facility is installed", SystemZ::FeatureVector, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "vector-enhancements-1", "Assume that the vector enhancements facility 1 is installed", SystemZ::FeatureVectorEnhancements1, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "vector-enhancements-2", "Assume that the vector enhancements facility 2 is installed", SystemZ::FeatureVectorEnhancements2, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "vector-enhancements-3", "Assume that the vector enhancements facility 3 is installed", SystemZ::FeatureVectorEnhancements3, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "vector-packed-decimal", "Assume that the vector packed decimal facility is installed", SystemZ::FeatureVectorPackedDecimal, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "vector-packed-decimal-enhancement", "Assume that the vector packed decimal enhancement facility is installed", SystemZ::FeatureVectorPackedDecimalEnhancement, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "vector-packed-decimal-enhancement-2", "Assume that the vector packed decimal enhancement facility 2 is installed", SystemZ::FeatureVectorPackedDecimalEnhancement2, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "vector-packed-decimal-enhancement-3", "Assume that the vector packed decimal enhancement facility 3 is installed", SystemZ::FeatureVectorPackedDecimalEnhancement3, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
};

#ifdef DBGFIELD
#error "<target>GenSubtargetInfo.inc requires a DBGFIELD macro"
#endif
#if !defined(NDEBUG) || defined(LLVM_ENABLE_DUMP)
#define DBGFIELD(x) x,
#define DBGVAL_OR_NULLPTR(x) x
#else
#define DBGFIELD(x)
#define DBGVAL_OR_NULLPTR(x) nullptr
#endif

// ===============================================================
// Data tables for the new per-operand machine model.

// {ProcResourceIdx, ReleaseAtCycle, AcquireAtCycle}
extern const llvm::MCWriteProcResEntry SystemZWriteProcResTable[] = {
  { 0,  0,  0 }, // Invalid
  { 3,  1,   0}, // #1
  { 6,  1,   0}, // #2
  { 4,  1,   0}, // #3
  { 3,  1,   0}, // #4
  { 4,  1,   0}, // #5
  { 3,  3,   0}, // #6
  { 4,  1,   0}, // #7
  { 3,  2,   0}, // #8
  { 6,  1,   0}, // #9
  { 3,  2,   0}, // #10
  { 4,  1,   0}, // #11
  { 3,  1,   0}, // #12
  { 4,  3,   0}, // #13
  { 5,  1,   0}, // #14
  { 4,  5,   0}, // #15
  { 3,  5,   0}, // #16
  { 4,  2,   0}, // #17
  { 3,  1,   0}, // #18
  { 4,  2,   0}, // #19
  { 2,  4,   0}, // #20
  { 3,  5,   0}, // #21
  { 2,  4,   0}, // #22
  { 3,  4,   0}, // #23
  { 4,  1,   0}, // #24
  { 2,  4,   0}, // #25
  { 3,  3,   0}, // #26
  { 4,  1,   0}, // #27
  { 3,  5,   0}, // #28
  { 4,  1,   0}, // #29
  { 3,  6,   0}, // #30
  { 4,  2,   0}, // #31
  { 3,  2,   0}, // #32
  { 4,  2,   0}, // #33
  { 3,  3,   0}, // #34
  { 4,  2,   0}, // #35
  { 1,  2,   0}, // #36
  { 3,  1,   0}, // #37
  { 4,  2,   0}, // #38
  { 1,  1,   0}, // #39
  { 3,  1,   0}, // #40
  { 4,  1,   0}, // #41
  { 1,  4,   0}, // #42
  { 3,  3,   0}, // #43
  { 4,  1,   0}, // #44
  { 1,  1,   0}, // #45
  { 3,  2,   0}, // #46
  { 4,  1,   0}, // #47
  { 1,  4,   0}, // #48
  { 3,  1,   0}, // #49
  { 4,  2,   0}, // #50
  { 1,  4,   0}, // #51
  { 3,  2,   0}, // #52
  { 4,  3,   0}, // #53
  { 1,  4,   0}, // #54
  { 4,  2,   0}, // #55
  { 1,  2,   0}, // #56
  { 4,  2,   0}, // #57
  { 3,  5,   0}, // #58
  { 4,  5,   0}, // #59
  { 2,  1,   0}, // #60
  { 2,  2,   0}, // #61
  { 2,  1,   0}, // #62
  { 4,  1,   0}, // #63
  { 2,  4,   0}, // #64
  { 4,  1,   0}, // #65
  { 2,  1,   0}, // #66
  { 3,  1,   0}, // #67
  { 2,  4,   0}, // #68
  { 3,  1,   0}, // #69
  { 2,  2,   0}, // #70
  { 3,  1,   0}, // #71
  { 2,  2,   0}, // #72
  { 4,  1,   0}, // #73
  { 1,  2,   0}, // #74
  { 4,  1,   0}, // #75
  { 1,  2,   0}, // #76
  { 3,  1,   0}, // #77
  { 4,  1,   0}, // #78
  { 1,  1,   0}, // #79
  { 4,  1,   0}, // #80
  { 1,  4,   0}, // #81
  { 4,  1,   0}, // #82
  { 3,  2,   0}, // #83
  { 4,  4,   0}, // #84
  { 1,  1,   0}, // #85
  { 2,  1,   0}, // #86
  { 1,  2,   0}, // #87
  { 2,  2,   0}, // #88
  { 1,  2,   0}, // #89
  { 5,  1,   0}, // #90
  { 1,  2,   0}, // #91
  { 2,  1,   0}, // #92
  { 2,  1,   0}, // #93
  { 3,  3,   0}, // #94
  { 2,  3,   0}, // #95
  { 3,  2,   0}, // #96
  { 2,  1,   0}, // #97
  { 3,  2,   0}, // #98
  { 1,  1,   0}, // #99
  { 2,  1,   0}, // #100
  { 3,  1,   0}, // #101
  { 1,  3,   0}, // #102
  { 2,  2,   0}, // #103
  { 3,  1,   0}, // #104
  { 1,  2,   0}, // #105
  { 2,  4,   0}, // #106
  { 3,  3,   0}, // #107
  { 1,  3,   0}, // #108
  { 3,  2,   0}, // #109
  { 2,  1,   0}, // #110
  { 3,  2,   0}, // #111
  { 7,  2,   0}, // #112
  { 2,  1,   0}, // #113
  { 3,  1,   0}, // #114
  { 7,  1,   0}, // #115
  { 2,  3,   0}, // #116
  { 3,  1,   0}, // #117
  { 7,  4,   0}, // #118
  { 2,  2,   0}, // #119
  { 3,  1,   0}, // #120
  { 7,  1,   0}, // #121
  { 2,  1,   0}, // #122
  { 3,  3,   0}, // #123
  { 7,  1,   0}, // #124
  { 2,  1,   0}, // #125
  { 3,  3,   0}, // #126
  { 7,  4,   0}, // #127
  { 3,  2,   0}, // #128
  { 7,  1,   0}, // #129
  { 2,  1,   0}, // #130
  { 3,  5,   0}, // #131
  { 2,  5,   0}, // #132
  { 3,  2,   0}, // #133
  { 2,  1,   0}, // #134
  { 7,  1,   0}, // #135
  { 2,  1,   0}, // #136
  { 7,  4,   0}, // #137
  { 2,  1,   0}, // #138
  { 7,  2,   0}, // #139
  { 3,  1,   0}, // #140
  { 6, 30,   0}, // #141
  { 3,  1,   0}, // #142
  { 7,  2,   0}, // #143
  { 2,  2,   0}, // #144
  { 7,  4,   0}, // #145
  { 3,  2,   0}, // #146
  { 7,  4,   0}, // #147
  { 2,  1,   0}, // #148
  { 3,  1,   0}, // #149
  { 7,  2,   0}, // #150
  { 1,  2,   0}, // #151
  { 2,  1,   0}, // #152
  { 3,  5,   0}, // #153
  { 1,  1,   0}, // #154
  { 3,  5,   0}, // #155
  { 1,  2,   0}, // #156
  { 2,  1,   0}, // #157
  { 3,  3,   0}, // #158
  { 1,  2,   0}, // #159
  { 2,  2,   0}, // #160
  { 3,  4,   0}, // #161
  { 2,  1,   0}, // #162
  { 3,  3,   0}, // #163
  { 7,  2,   0}, // #164
  { 2,  1,   0}, // #165
  { 3,  2,   0}, // #166
  { 7,  1,   0}, // #167
  { 6, 20,   0}, // #168
  { 3,  1,   0}, // #169
  { 6, 20,   0} // #170
}; // SystemZWriteProcResTable

// {Cycles, WriteResourceID}
extern const llvm::MCWriteLatencyEntry SystemZWriteLatencyTable[] = {
  { 0,  0}, // Invalid
  { 1,  0}, // #1 WLat1_LSU_FXb
  { 1,  0}, // #2 FXU_VBU_LSU_FXU3_FXU2_LSU2_LSU5_FXU5_GroupAlone_FXa_FXb_FXa2_FXb2_EndGroup_FXb3_WLat1_VecDFX
  { 1,  0}, // #3 NormalGr_EndGroup_LSU_VBU_LSU3_FXU5_LSU2_GroupAlone_DFU4_LSU5_FXb_FXb2_FXa2_FXb3_VecDF4_VecDFX4_VecDFX2_FXU2
  { 1,  0}, // #4 WLat1_GroupAlone_GroupAlone2_NormalGr_LSU_LSU2_DFU2_Cracked_LSU3_VecDF_VecDF2_VecXsPm_EndGroup
  { 1,  0}, // #5 FXU_GroupAlone3_GroupAlone2_Cracked
  { 1,  0}, // #6 LSU
  { 1,  0}, // #7 GroupAlone
  {30,  0}, // #8 WLat30
  {30,  0}, // #9 WLat30
  {30,  0}, // #10 WLat30
  { 1,  0}, // #11 MCD
  { 4,  0}, // #12 LSULatency_WLat4
  { 1,  0}, // #13 LSU_DFU_FXb_VecMul_VecStr_FXa
  { 1,  0}, // #14 NormalGr_GroupAlone
  { 5,  0}, // #15 LSULatency_WLat5
  { 1,  0}, // #16 FXU_LSU_FXU2_DFU2_FXb_FXa_FXa2
  { 1,  0}, // #17 LSU_NormalGr_FXU_GroupAlone_DFU4_FXa_VecXsPm
  { 1,  0}, // #18 NormalGr_EndGroup_GroupAlone_GroupAlone2_Cracked
  { 5,  0}, // #19 LSULatency_WLat5
  { 5,  0}, // #20 LSULatency_WLat5
  { 1,  0}, // #21 LSU_FXU_FXa_LSU2_FXa2
  { 1,  0}, // #22 FXU_LSU_FXa_GroupAlone
  { 1,  0}, // #23 NormalGr
  {10,  0}, // #24 WLat10
  {10,  0}, // #25 WLat10
  { 1,  0}, // #26 LSU5_FPU4_DFU4_DFU2_VecDF4_VecDF2_LSU2
  { 1,  0}, // #27 GroupAlone_NormalGr
  { 2,  0}, // #28 WLat2
  { 2,  0}, // #29 WLat2
  { 1,  0}, // #30 FXU_FXU2_FXa_FXa2_FXb_FXb2_VecXsPm_VecDFX
  { 1,  0}, // #31 NormalGr_GroupAlone_Cracked_GroupAlone2_EndGroup
  { 3,  0}, // #32 WLat3
  { 3,  0}, // #33 WLat3
  { 1,  0}, // #34 FXU2_LSU_FXa2_FXb_VecXsPm_VecXsPm2_VecStr_VecDFX
  { 1,  0}, // #35 GroupAlone_NormalGr_EndGroup_Cracked
  { 6,  0}, // #36 LSULatency_WLat6
  { 6,  0}, // #37 LSULatency_WLat6
  { 1,  0}, // #38 FXU_FXU2_LSU2_DFU4_FXa_FXb_VecXsPm_FXa2_VecDFX_VecBF
  { 1,  0}, // #39 LSU_NormalGr_GroupAlone_LSU2
  { 1,  0}, // #40 NormalGr_GroupAlone_Cracked_EndGroup_GroupAlone2
  { 9,  0}, // #41 LSULatency_WLat9
  { 1,  0}, // #42 LSU2_FXU2_DFU2_FPU2_FPU4_FXa2_VecDF2_FXb
  { 1,  0}, // #43 FXU_GroupAlone_LSU_LSU2_FXU5_NormalGr_DFU_DFU4_FXb5_VecDF
  { 1,  0}, // #44 GroupAlone_NormalGr_GroupAlone2_Cracked
  {10,  0}, // #45 LSULatency_WLat10
  { 1,  0}, // #46 FXU_LSU_FXa_FXa2_VecBF_VecBF2
  { 1,  0}, // #47 LSU_FPU4_DFU_DFU2_VecDF4
  { 1,  0}, // #48 NormalGr_GroupAlone2
  {12,  0}, // #49 LSULatency_WLat12
  { 1,  0}, // #50 FXU_FPU_FXU2_FXa_LSU5_VecBF4_FXb2_FXa2
  { 1,  0}, // #51 LSU_DFU4_GroupAlone_VecDF4_VecDF2
  { 1,  0}, // #52 NormalGr_GroupAlone2_Cracked
  { 8,  0}, // #53 WLat8_LSULatency
  { 1,  0}, // #54 FXU_LSU2_FPU_DFU_FXa_VecBF4_VecDF_VecBF2_FXa2
  { 1,  0}, // #55 NormalGr_GroupAlone
  {15,  0}, // #56 LSULatency_WLat15
  { 1,  0}, // #57 FXU2_FPU4_FPU2_LSU2_FXa2_VecDF_VecDF2_FXb2_VecDF4
  { 1,  0}, // #58 LSU_GroupAlone_NormalGr_DFU4_VecDF4_VecDF2
  { 1,  0}, // #59 GroupAlone_NormalGr_GroupAlone3_GroupAlone2_Cracked
  { 7,  0}, // #60 WLat7_LSULatency
  { 1,  0}, // #61 FXU2_FPU_DFU_FXa2_VecBF_LSU2_VecBF4
  { 1,  0}, // #62 GroupAlone_NormalGr
  {11,  0}, // #63 LSULatency_WLat11
  { 1,  0}, // #64 FXU2_DFU4_FPU_FPU2_LSU_FXa2_VecBF_FXb_VecBF2_VecBF4
  { 1,  0}, // #65 LSU_LSU2_FPU4_DFU_VecDF4
  { 1,  0}, // #66 GroupAlone_NormalGr_GroupAlone2_Cracked
  {30,  0}, // #67 WLat30
  { 1,  0}, // #68 FPU4_FPU2_DFU_DFU2_FXU_DFU4_FXa4_FXa2_VecFPd_VecDF4_FXb_VecDF2
  { 1,  0}, // #69 FXU5_FXU4_LSU_NormalGr_GroupAlone_DFU_DFU4_VecDF_VecDF4
  { 1,  0}, // #70 GroupAlone3_NormalGr_GroupAlone2_Cracked
  {30,  0}, // #71 WLat30
  { 1,  0}, // #72 FPU4_FXU_FXb
  { 1,  0}, // #73 LSU_DFU2_VecDF2
  { 1,  0}, // #74 FXU4_FXU3_LSU2
  { 1,  0}, // #75 GroupAlone3_GroupAlone2
  { 9,  0}, // #76 LSULatency_WLat9
  { 9,  0}, // #77 LSULatency_WLat9
  { 1,  0}, // #78 FXU4_FXU5_FPU_FPU4_DFU_FXa4_FXb
  { 1,  0}, // #79 LSU_NormalGr_GroupAlone_VecDF_VecBF
  { 1,  0}, // #80 GroupAlone2_Cracked
  {12,  0}, // #81 WLat12_LSULatency
  {12,  0}, // #82 WLat12_LSULatency
  { 1,  0}, // #83 FXU6_FXb_FXa
  { 1,  0}, // #84 LSU2_FPU_FPU2_VecDF2
  { 1,  0}, // #85 GroupAlone_Cracked_NormalGr
  {30,  0}, // #86 WLat30
  {30,  0}, // #87 WLat30
  {30,  0}, // #88 WLat30
  { 1,  0}, // #89 FXU3_DFU4_FXa3_FXb_VecDF2
  { 1,  0}, // #90 LSU2_FPU2_DFU_DFU2_GroupAlone_DFU4_VecDF_VecDF2
  { 1,  0}, // #91 GroupAlone2_Cracked
  {20,  0}, // #92 WLat20_LSULatency
  { 1,  0}, // #93 FXU_LSU4_FXa4_VecDF4_LSU2_VecDF2_GroupAlone3_FXb_VecFPd20
  { 1,  0}, // #94 DFU_FXU2_GroupAlone_VecDF4_FXa2_NormalGr_VecDF2_LSU
  { 1,  0}, // #95 LSU_GroupAlone2_GroupAlone3_FXb2_LSU2_NormalGr_Cracked
  { 1,  0}, // #96 GroupAlone_GroupAlone3_GroupAlone2
  {15,  0}, // #97 LSULatency_WLat15
  { 1,  0}, // #98 FXU_FXU2_FXb_LSU3
  { 1,  0}, // #99 DFU4_VecDFX2_FXa2
  { 1,  0}, // #100 LSU2_LSU3_FXb
  { 1,  0}, // #101 GroupAlone_GroupAlone3_GroupAlone2
  { 7,  0}, // #102 WLat7
  { 7,  0}, // #103 WLat7
  { 1,  0}, // #104 FXU2_FPU_FXa2_VecBF
  { 1,  0}, // #105 GroupAlone_NormalGr
  {30,  0}, // #106 WLat30
  {30,  0}, // #107 WLat30
  {30,  0}, // #108 WLat30
  {30,  0}, // #109 WLat30
  { 1,  0}, // #110 MCD
  {30,  0}, // #111 WLat30
  {30,  0}, // #112 WLat30
  {30,  0}, // #113 WLat30
  {30,  0}, // #114 WLat30
  {30,  0}, // #115 WLat30
  {30,  0}, // #116 WLat30
  { 1,  0}, // #117 MCD
  { 8,  0}, // #118 WLat8_LSULatency
  { 1,  0}, // #119 FXU_FXU2_LSU_FXb_FXa
  { 1,  0}, // #120 FPU_DFU4_DFU2_VecBF_LSU
  { 1,  0}, // #121 GroupAlone_GroupAlone2_Cracked_NormalGr
  {11,  0}, // #122 LSULatency_WLat11
  {11,  0}, // #123 LSULatency_WLat11
  { 1,  0}, // #124 FPU_FXU_VecBF_FXb
  { 1,  0}, // #125 LSU_DFU_VecDF4
  { 1,  0}, // #126 NormalGr_GroupAlone_GroupAlone2
  {20,  0}, // #127 WLat20
  {20,  0}, // #128 WLat20
  { 1,  0}, // #129 FPU4_LSU5
  { 1,  0}, // #130 GroupAlone
  { 4,  0}, // #131 WLat4
  { 1,  0}, // #132 FXU_FXa
  { 1,  0}, // #133 LSU
  { 1,  0}, // #134 GroupAlone
  {15,  0}, // #135 WLat15
  {15,  0}, // #136 WLat15
  { 1,  0}, // #137 FPU4
  { 1,  0}, // #138 GroupAlone
  { 4,  0}, // #139 WLat4_LSULatency
  { 4,  0}, // #140 WLat4_LSULatency
  { 1,  0}, // #141 DFU_LSU_VecStr_VecDFX_FXa
  { 1,  0}, // #142 NormalGr
  { 7,  0}, // #143 WLat7
  { 7,  0}, // #144 WLat7_LSULatency
  { 1,  0}, // #145 FXU_LSU2_VecDFX_VecXsPm_FXb
  { 1,  0}, // #146 DFU2_DFU4_FXb_LSU_VecBF
  { 1,  0}, // #147 GroupAlone_GroupAlone2_Cracked_NormalGr
  { 8,  0}, // #148 WLat8_LSULatency
  { 8,  0}, // #149 WLat8_LSULatency
  { 1,  0}, // #150 DFU_VecDF_LSU5_LSU2_FXa
  { 1,  0}, // #151 NormalGr_GroupAlone
  {10,  0}, // #152 WLat10_LSULatency
  {10,  0}, // #153 WLat10_LSULatency
  { 1,  0}, // #154 FXU_FXb_FXa_VecBF
  { 1,  0}, // #155 LSU_VecBF
  { 1,  0}, // #156 NormalGr_Cracked_GroupAlone
  { 6,  0}, // #157 LSULatency
  { 1,  0}, // #158 FXa
  { 1,  0}, // #159 FXb
  { 1,  0}, // #160 LSU
  { 1,  0}, // #161 Cracked
  { 7,  0}, // #162 LSULatency
  { 7,  0}, // #163 LSULatency
  { 1,  0}, // #164 FXa
  { 1,  0}, // #165 FXb
  { 1,  0}, // #166 LSU
  { 1,  0}, // #167 GroupAlone
  {10,  0}, // #168 LSULatency
  {10,  0}, // #169 LSULatency
  { 1,  0}, // #170 FXa3_FXb
  { 1,  0}, // #171 FXb2_LSU
  { 1,  0}, // #172 LSU_VecXsPm
  { 1,  0}, // #173 GroupAlone2_Cracked
  {15,  0}, // #174 WLat15
  {15,  0}, // #175 WLat15
  { 1,  0}, // #176 FXa2_VecDF2
  { 1,  0}, // #177 FXb4
  { 1,  0}, // #178 LSU3_GroupAlone
  { 1,  0}, // #179 GroupAlone3
  { 9,  0}, // #180 LSULatency
  { 1,  0}, // #181 FXb
  { 1,  0}, // #182 VecDFX_LSU
  { 1,  0}, // #183 LSU3_VecXsPm
  { 1,  0}, // #184 GroupAlone2_Cracked
  { 8,  0}, // #185 WLat8_LSULatency
  { 1,  0}, // #186 VecDFX_FXa2
  { 1,  0}, // #187 LSU_FXb
  { 1,  0}, // #188 LSU_LSU5
  { 1,  0}, // #189 GroupAlone_GroupAlone2
  {20,  0}, // #190 WLat20
  {20,  0}, // #191 WLat20
  { 1,  0}, // #192 VecDF2_FXb
  { 1,  0}, // #193 FXb_VecDF_VecDF2
  { 1,  0}, // #194 GroupAlone_Cracked
  { 8,  0}, // #195 LSULatency
  { 8,  0}, // #196 LSULatency
  { 1,  0}, // #197 FXa
  { 1,  0}, // #198 LSU
  { 1,  0} // #199 NormalGr
}; // SystemZWriteLatencyTable

// {UseIdx, WriteResourceID, Cycles}
extern const llvm::MCReadAdvanceEntry SystemZReadAdvanceTable[] = {
  {0,  0,  0}, // Invalid
  {0,  0,  4}, // #1
  {0,  0,  4}, // #2
  {1,  0,  4} // #3
}; // SystemZReadAdvanceTable

// {Name, NumMicroOps, BeginGroup, EndGroup, RetireOOO, WriteProcResIdx,#, WriteLatencyIdx,#, ReadAdvanceIdx,#}
static const llvm::MCSchedClassDesc ZEC12ModelSchedClasses[] = {
  {DBGFIELD(1)  8191, false, false, false, 0, 0,  0, 0,  0, 0},
  {DBGFIELD(/*ADJDYNALLOC*/ 19)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #1
  {DBGFIELD(/*CallBRCL_BRC_BRCAsm_BRCL_BRCLAsm*/ 31) 1, false, false, false,  2, 1,  1, 3,  0, 0}, // #2
  {DBGFIELD(/*CallJG_J_JAsmE_JAsmH_JAsmHE_JAsmL_JAsmLE_JAsmLH_JAsmM_JAsmNE_JAsmNH_JAsmNHE_JAsmNL_JAsmNLE_JAsmNLH_JAsmNM_JAsmNO_JAsmNP_JAsmNZ_JAsmO_JAsmP_JAsmZ_JG_JGAsmE_JGAsmH_JGAsmHE_JGAsmL_JGAsmLE_JGAsmLH_JGAsmM_JGAsmNE_JGAsmNH_JGAsmNHE_JGAsmNL_JGAsmNLE_JGAsmNLH_JGAsmNM_JGAsmNO_JGAsmNP_JGAsmNZ_JGAsmO_JGAsmP_JGAsmZ*/ 64) 1, false, false, false,  2, 1,  1, 3,  0, 0}, // #3
  {DBGFIELD(/*CallBCR_BC_BCAsm_BCR_BCRAsm*/ 368) 1, false, false, false,  3, 1,  1, 3,  0, 0}, // #4
  {DBGFIELD(/*CallBR_B_BAsmE_BAsmH_BAsmHE_BAsmL_BAsmLE_BAsmLH_BAsmM_BAsmNE_BAsmNH_BAsmNHE_BAsmNL_BAsmNLE_BAsmNLH_BAsmNM_BAsmNO_BAsmNP_BAsmNZ_BAsmO_BAsmP_BAsmZ_BR_BRAsmE_BRAsmH_BRAsmHE_BRAsmL_BRAsmLE_BRAsmLH_BRAsmM_BRAsmNE_BRAsmNH_BRAsmNHE_BRAsmNL_BRAsmNLE_BRAsmNLH_BRAsmNM_BRAsmNO_BRAsmNP_BRAsmNZ_BRAsmO_BRAsmP_BRAsmZ*/ 396) 1, false, false, false,  3, 1,  1, 3,  0, 0}, // #5
  {DBGFIELD(/*BI_BIAsmE_BIAsmH_BIAsmHE_BIAsmL_BIAsmLE_BIAsmLH_BIAsmM_BIAsmNE_BIAsmNH_BIAsmNHE_BIAsmNL_BIAsmNLE_BIAsmNLH_BIAsmNM_BIAsmNO_BIAsmNP_BIAsmNZ_BIAsmO_BIAsmP_BIAsmZ_BIC_BICAsm*/ 700) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #6
  {DBGFIELD(/*BRCT_BRCTG*/ 870)         1, false, true, false,  1, 1,  1, 3,  0, 0}, // #7
  {DBGFIELD(/*BRCTH*/ 881)              3, true, true, false,  4, 2,  4, 4,  0, 0}, // #8
  {DBGFIELD(/*BCT_BCTG_BCTGR_BCTR*/ 887) 3, true, true, false,  4, 2,  1, 4,  0, 0}, // #9
  {DBGFIELD(/*BRXH_BRXHG_BRXLE_BRXLG_BXH_BXHG_BXLE_BXLEG*/ 907) 6, true, true, false,  6, 2,  1, 4,  0, 0}, // #10
  {DBGFIELD(/*CGIJ_CGIJAsm_CGIJAsmE_CGIJAsmH_CGIJAsmHE_CGIJAsmL_CGIJAsmLE_CGIJAsmLH_CGIJAsmNE_CGIJAsmNH_CGIJAsmNHE_CGIJAsmNL_CGIJAsmNLE_CGIJAsmNLH_CGRJ_CGRJAsm_CGRJAsmE_CGRJAsmH_CGRJAsmHE_CGRJAsmL_CGRJAsmLE_CGRJAsmLH_CGRJAsmNE_CGRJAsmNH_CGRJAsmNHE_CGRJAsmNL_CGRJAsmNLE_CGRJAsmNLH_CIJ_CIJAsm_CIJAsmE_CIJAsmH_CIJAsmHE_CIJAsmL_CIJAsmLE_CIJAsmLH_CIJAsmNE_CIJAsmNH_CIJAsmNHE_CIJAsmNL_CIJAsmNLE_CIJAsmNLH_CLGIJ_CLGIJAsm_CLGIJAsmE_CLGIJAsmH_CLGIJAsmHE_CLGIJAsmL_CLGIJAsmLE_CLGIJAsmLH_CLGIJAsmNE_CLGIJAsmNH_CLGIJAsmNHE_CLGIJAsmNL_CLGIJAsmNLE_CLGIJAsmNLH_CLGRJ_CLGRJAsm_CLGRJAsmE_CLGRJAsmH_CLGRJAsmHE_CLGRJAsmL_CLGRJAsmLE_CLGRJAsmLH_CLGRJAsmNE_CLGRJAsmNH_CLGRJAsmNHE_CLGRJAsmNL_CLGRJAsmNLE_CLGRJAsmNLH_CLIJ_CLIJAsm_CLIJAsmE_CLIJAsmH_CLIJAsmHE_CLIJAsmL_CLIJAsmLE_CLIJAsmLH_CLIJAsmNE_CLIJAsmNH_CLIJAsmNHE_CLIJAsmNL_CLIJAsmNLE_CLIJAsmNLH_CLRJ_CLRJAsm_CLRJAsmE_CLRJAsmH_CLRJAsmHE_CLRJAsmL_CLRJAsmLE_CLRJAsmLH_CLRJAsmNE_CLRJAsmNH_CLRJAsmNHE_CLRJAsmNL_CLRJAsmNLE_CLRJAsmNLH_CRJ_CRJAsm_CRJAsmE_CRJAsmH_CRJAsmHE_CRJAsmL_CRJAsmLE_CRJAsmLH_CRJAsmNE_CRJAsmNH_CRJAsmNHE_CRJAsmNL_CRJAsmNLE_CRJAsmNLH*/ 950) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #11
  {DBGFIELD(/*CGIBCall_CGIBReturn_CGRBCall_CGRBReturn_CIBCall_CIBReturn_CLGIBCall_CLGIBReturn_CLGRBCall_CLGRBReturn_CLIBCall_CLIBReturn_CLRBCall_CLRBReturn_CRBCall_CRBReturn_CGIB_CGIBAsm_CGIBAsmE_CGIBAsmH_CGIBAsmHE_CGIBAsmL_CGIBAsmLE_CGIBAsmLH_CGIBAsmNE_CGIBAsmNH_CGIBAsmNHE_CGIBAsmNL_CGIBAsmNLE_CGIBAsmNLH_CGRB_CGRBAsm_CGRBAsmE_CGRBAsmH_CGRBAsmHE_CGRBAsmL_CGRBAsmLE_CGRBAsmLH_CGRBAsmNE_CGRBAsmNH_CGRBAsmNHE_CGRBAsmNL_CGRBAsmNLE_CGRBAsmNLH_CIB_CIBAsm_CIBAsmE_CIBAsmH_CIBAsmHE_CIBAsmL_CIBAsmLE_CIBAsmLH_CIBAsmNE_CIBAsmNH_CIBAsmNHE_CIBAsmNL_CIBAsmNLE_CIBAsmNLH_CLGIB_CLGIBAsm_CLGIBAsmE_CLGIBAsmH_CLGIBAsmHE_CLGIBAsmL_CLGIBAsmLE_CLGIBAsmLH_CLGIBAsmNE_CLGIBAsmNH_CLGIBAsmNHE_CLGIBAsmNL_CLGIBAsmNLE_CLGIBAsmNLH_CLGRB_CLGRBAsm_CLGRBAsmE_CLGRBAsmH_CLGRBAsmHE_CLGRBAsmL_CLGRBAsmLE_CLGRBAsmLH_CLGRBAsmNE_CLGRBAsmNH_CLGRBAsmNHE_CLGRBAsmNL_CLGRBAsmNLE_CLGRBAsmNLH_CLIB_CLIBAsm_CLIBAsmE_CLIBAsmH_CLIBAsmHE_CLIBAsmL_CLIBAsmLE_CLIBAsmLH_CLIBAsmNE_CLIBAsmNH_CLIBAsmNHE_CLIBAsmNL_CLIBAsmNLE_CLIBAsmNLH_CLRB_CLRBAsm_CLRBAsmE_CLRBAsmH_CLRBAsmHE_CLRBAsmL_CLRBAsmLE_CLRBAsmLH_CLRBAsmNE_CLRBAsmNH_CLRBAsmNHE_CLRBAsmNL_CLRBAsmNLE_CLRBAsmNLH_CRB_CRBAsm_CRBAsmE_CRBAsmH_CRBAsmHE_CRBAsmL_CRBAsmLE_CRBAsmLH_CRBAsmNE_CRBAsmNH_CRBAsmNHE_CRBAsmNL_CRBAsmNLE_CRBAsmNLH*/ 2014) 3, true, true, false,  4, 2,  1, 4,  0, 0}, // #12
  {DBGFIELD(/*CondTrap_Trap*/ 3238)      1, false, false, false,  2, 1,  1, 3,  0, 0}, // #13
  {DBGFIELD(/*CGIT_CGITAsm_CGITAsmE_CGITAsmH_CGITAsmHE_CGITAsmL_CGITAsmLE_CGITAsmLH_CGITAsmNE_CGITAsmNH_CGITAsmNHE_CGITAsmNL_CGITAsmNLE_CGITAsmNLH_CGRT_CGRTAsm_CGRTAsmE_CGRTAsmH_CGRTAsmHE_CGRTAsmL_CGRTAsmLE_CGRTAsmLH_CGRTAsmNE_CGRTAsmNH_CGRTAsmNHE_CGRTAsmNL_CGRTAsmNLE_CGRTAsmNLH_CIT_CITAsm_CITAsmE_CITAsmH_CITAsmHE_CITAsmL_CITAsmLE_CITAsmLH_CITAsmNE_CITAsmNH_CITAsmNHE_CITAsmNL_CITAsmNLE_CITAsmNLH_CRT_CRTAsm_CRTAsmE_CRTAsmH_CRTAsmHE_CRTAsmL_CRTAsmLE_CRTAsmLH_CRTAsmNE_CRTAsmNH_CRTAsmNHE_CRTAsmNL_CRTAsmNLE_CRTAsmNLH*/ 3252) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #14
  {DBGFIELD(/*CLGRT_CLGRTAsm_CLGRTAsmE_CLGRTAsmH_CLGRTAsmHE_CLGRTAsmL_CLGRTAsmLE_CLGRTAsmLH_CLGRTAsmNE_CLGRTAsmNH_CLGRTAsmNHE_CLGRTAsmNL_CLGRTAsmNLE_CLGRTAsmNLH_CLRT_CLRTAsm_CLRTAsmE_CLRTAsmH_CLRTAsmHE_CLRTAsmL_CLRTAsmLE_CLRTAsmLH_CLRTAsmNE_CLRTAsmNH_CLRTAsmNHE_CLRTAsmNL_CLRTAsmNLE_CLRTAsmNLH*/ 3756) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #15
  {DBGFIELD(/*CLFIT_CLFITAsm_CLFITAsmE_CLFITAsmH_CLFITAsmHE_CLFITAsmL_CLFITAsmLE_CLFITAsmLH_CLFITAsmNE_CLFITAsmNH_CLFITAsmNHE_CLFITAsmNL_CLFITAsmNLE_CLFITAsmNLH_CLGIT_CLGITAsm_CLGITAsmE_CLGITAsmH_CLGITAsmHE_CLGITAsmL_CLGITAsmLE_CLGITAsmLH_CLGITAsmNE_CLGITAsmNH_CLGITAsmNHE_CLGITAsmNL_CLGITAsmNLE_CLGITAsmNLH*/ 4036) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #16
  {DBGFIELD(/*CLGT_CLGTAsm_CLGTAsmE_CLGTAsmH_CLGTAsmHE_CLGTAsmL_CLGTAsmLE_CLGTAsmLH_CLGTAsmNE_CLGTAsmNH_CLGTAsmNHE_CLGTAsmNL_CLGTAsmNLE_CLGTAsmNLH_CLT_CLTAsm_CLTAsmE_CLTAsmH_CLTAsmHE_CLTAsmL_CLTAsmLE_CLTAsmLH_CLTAsmNE_CLTAsmNH_CLTAsmNHE_CLTAsmNL_CLTAsmNLE_CLTAsmNLH*/ 4330) 1, false, false, false,  4, 2,  1, 4,  0, 0}, // #17
  {DBGFIELD(/*BRAS*/ 4582)               3, true, true, false,  8, 2,  1, 4,  0, 0}, // #18
  {DBGFIELD(/*CallBRASL_CallBRASL_XPLINK64_BRASL*/ 4587) 3, true, true, false, 10, 2,  1, 4,  0, 0}, // #19
  {DBGFIELD(/*CallBASR_CallBASR_STACKEXT_CallBASR_XPLINK64_BAS_BASR*/ 4622) 3, true, true, false, 10, 2,  1, 4,  0, 0}, // #20
  {DBGFIELD(/*TLS_GDCALL_TLS_LDCALL*/ 4676) 3, true, true, false, 10, 2,  1, 4,  0, 0}, // #21
  {DBGFIELD(/*Return_Return_XPLINK*/ 4698) 1, false, true, false,  3, 1,  1, 3,  0, 0}, // #22
  {DBGFIELD(/*CondReturn_CondReturn_XPLINK*/ 4719) 1, false, false, false,  3, 1,  1, 3,  0, 0}, // #23
  {DBGFIELD(/*MVGHI_MVHHI_MVHI*/ 4748)   1, false, false, false,  4, 2,  1, 4,  0, 0}, // #24
  {DBGFIELD(/*MVI_MVIY*/ 4765)           1, false, false, false,  4, 2,  1, 4,  0, 0}, // #25
  {DBGFIELD(/*MVC*/ 4774)                3, true, true, false, 12, 2,  1, 4,  0, 0}, // #26
  {DBGFIELD(/*MVCL_MVCLE_MVCLU*/ 4778)   3, true, true, false, 14, 1,  8, 4,  0, 0}, // #27
  {DBGFIELD(/*MVCRL*/ 4795)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #28
  {DBGFIELD(/*COPY_TO_REGCLASS_COPY*/ 4801) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #29
  {DBGFIELD(/*EXTRACT_SUBREG*/ 4823)     1, false, false, false,  1, 1,  1, 3,  0, 0}, // #30
  {DBGFIELD(/*INSERT_SUBREG*/ 4838)      1, false, false, false,  1, 1,  1, 3,  0, 0}, // #31
  {DBGFIELD(/*REG_SEQUENCE*/ 4852)       1, false, false, false,  1, 1,  1, 3,  0, 0}, // #32
  {DBGFIELD(/*LMux_L_LFH_LRL_LY*/ 4865)  1, false, false, false,  3, 1, 12, 3,  0, 0}, // #33
  {DBGFIELD(/*LCBB*/ 4883)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #34
  {DBGFIELD(/*LG_LGRL*/ 4888)            1, false, false, false,  3, 1, 12, 3,  0, 0}, // #35
  {DBGFIELD(/*L128*/ 4896)               1, false, false, false,  3, 1, 12, 3,  0, 0}, // #36
  {DBGFIELD(/*LLIHF_LLIHH_LLIHL*/ 4901)  1, false, false, false,  1, 1,  1, 3,  0, 0}, // #37
  {DBGFIELD(/*LLILF_LLILH_LLILL*/ 4919)  1, false, false, false,  1, 1,  1, 3,  0, 0}, // #38
  {DBGFIELD(/*LGFI_LGHI*/ 4937)          1, false, false, false,  1, 1,  1, 3,  0, 0}, // #39
  {DBGFIELD(/*LHIMux_LHI*/ 4947)         1, false, false, false,  1, 1,  1, 3,  0, 0}, // #40
  {DBGFIELD(/*LR*/ 4958)                 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #41
  {DBGFIELD(/*LZRF_LZRG*/ 4961)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #42
  {DBGFIELD(/*LAT_LFHAT_LGAT*/ 4971)     1, false, false, false,  4, 2, 15, 4,  0, 0}, // #43
  {DBGFIELD(/*LT_LTG*/ 4986)             1, false, false, false,  4, 2, 19, 5,  0, 0}, // #44
  {DBGFIELD(/*LTGR_LTR*/ 4993)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #45
  {DBGFIELD(/*STG_STGRL*/ 5002)          1, false, false, false,  4, 2,  1, 4,  0, 0}, // #46
  {DBGFIELD(/*ST128*/ 5012)              1, false, false, false,  4, 2,  1, 4,  0, 0}, // #47
  {DBGFIELD(/*STMux_ST_STFH_STRL_STY*/ 5018) 1, false, false, false,  4, 2,  1, 4,  0, 0}, // #48
  {DBGFIELD(/*MVST*/ 5041)               3, true, true, false, 14, 1,  8, 4,  0, 0}, // #49
  {DBGFIELD(/*LOCRMux*/ 5046)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #50
  {DBGFIELD(/*LOCFHR_LOCFHRAsm_LOCFHRAsmE_LOCFHRAsmH_LOCFHRAsmHE_LOCFHRAsmL_LOCFHRAsmLE_LOCFHRAsmLH_LOCFHRAsmM_LOCFHRAsmNE_LOCFHRAsmNH_LOCFHRAsmNHE_LOCFHRAsmNL_LOCFHRAsmNLE_LOCFHRAsmNLH_LOCFHRAsmNM_LOCFHRAsmNO_LOCFHRAsmNP_LOCFHRAsmNZ_LOCFHRAsmO_LOCFHRAsmP_LOCFHRAsmZ_LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ*/ 5054) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #51
  {DBGFIELD(/*LOCHIMux_LOCGHI_LOCGHIAsm_LOCGHIAsmE_LOCGHIAsmH_LOCGHIAsmHE_LOCGHIAsmL_LOCGHIAsmLE_LOCGHIAsmLH_LOCGHIAsmM_LOCGHIAsmNE_LOCGHIAsmNH_LOCGHIAsmNHE_LOCGHIAsmNL_LOCGHIAsmNLE_LOCGHIAsmNLH_LOCGHIAsmNM_LOCGHIAsmNO_LOCGHIAsmNP_LOCGHIAsmNZ_LOCGHIAsmO_LOCGHIAsmP_LOCGHIAsmZ_LOCHHI_LOCHHIAsm_LOCHHIAsmE_LOCHHIAsmH_LOCHHIAsmHE_LOCHHIAsmL_LOCHHIAsmLE_LOCHHIAsmLH_LOCHHIAsmM_LOCHHIAsmNE_LOCHHIAsmNH_LOCHHIAsmNHE_LOCHHIAsmNL_LOCHHIAsmNLE_LOCHHIAsmNLH_LOCHHIAsmNM_LOCHHIAsmNO_LOCHHIAsmNP_LOCHHIAsmNZ_LOCHHIAsmO_LOCHHIAsmP_LOCHHIAsmZ_LOCHI_LOCHIAsm_LOCHIAsmE_LOCHIAsmH_LOCHIAsmHE_LOCHIAsmL_LOCHIAsmLE_LOCHIAsmLH_LOCHIAsmM_LOCHIAsmNE_LOCHIAsmNH_LOCHIAsmNHE_LOCHIAsmNL_LOCHIAsmNLE_LOCHIAsmNLH_LOCHIAsmNM_LOCHIAsmNO_LOCHIAsmNP_LOCHIAsmNZ_LOCHIAsmO_LOCHIAsmP_LOCHIAsmZ*/ 5747) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #52
  {DBGFIELD(/*LOCMux_LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCFH_LOCFHAsm_LOCFHAsmE_LOCFHAsmH_LOCFHAsmHE_LOCFHAsmL_LOCFHAsmLE_LOCFHAsmLH_LOCFHAsmM_LOCFHAsmNE_LOCFHAsmNH_LOCFHAsmNHE_LOCFHAsmNL_LOCFHAsmNLE_LOCFHAsmNLH_LOCFHAsmNM_LOCFHAsmNO_LOCFHAsmNP_LOCFHAsmNZ_LOCFHAsmO_LOCFHAsmP_LOCFHAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ*/ 6493) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #53
  {DBGFIELD(/*STOCMux_STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCFH_STOCFHAsm_STOCFHAsmE_STOCFHAsmH_STOCFHAsmHE_STOCFHAsmL_STOCFHAsmLE_STOCFHAsmLH_STOCFHAsmM_STOCFHAsmNE_STOCFHAsmNH_STOCFHAsmNHE_STOCFHAsmNL_STOCFHAsmNLE_STOCFHAsmNLH_STOCFHAsmNM_STOCFHAsmNO_STOCFHAsmNP_STOCFHAsmNZ_STOCFHAsmO_STOCFHAsmP_STOCFHAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ*/ 7127) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #54
  {DBGFIELD(/*SELRMux*/ 7828)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #55
  {DBGFIELD(/*SELFHR_SELFHRAsm_SELFHRAsmE_SELFHRAsmH_SELFHRAsmHE_SELFHRAsmL_SELFHRAsmLE_SELFHRAsmLH_SELFHRAsmM_SELFHRAsmNE_SELFHRAsmNH_SELFHRAsmNHE_SELFHRAsmNL_SELFHRAsmNLE_SELFHRAsmNLH_SELFHRAsmNM_SELFHRAsmNO_SELFHRAsmNP_SELFHRAsmNZ_SELFHRAsmO_SELFHRAsmP_SELFHRAsmZ_SELGR_SELGRAsm_SELGRAsmE_SELGRAsmH_SELGRAsmHE_SELGRAsmL_SELGRAsmLE_SELGRAsmLH_SELGRAsmM_SELGRAsmNE_SELGRAsmNH_SELGRAsmNHE_SELGRAsmNL_SELGRAsmNLE_SELGRAsmNLH_SELGRAsmNM_SELGRAsmNO_SELGRAsmNP_SELGRAsmNZ_SELGRAsmO_SELGRAsmP_SELGRAsmZ_SELR_SELRAsm_SELRAsmE_SELRAsmH_SELRAsmHE_SELRAsmL_SELRAsmLE_SELRAsmLH_SELRAsmM_SELRAsmNE_SELRAsmNH_SELRAsmNHE_SELRAsmNL_SELRAsmNLE_SELRAsmNLH_SELRAsmNM_SELRAsmNO_SELRAsmNP_SELRAsmNZ_SELRAsmO_SELRAsmP_SELRAsmZ*/ 7836) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #56
  {DBGFIELD(/*LBR_LGR_LHR*/ 8529)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #57
  {DBGFIELD(/*LGBR_LGFR_LGHR*/ 8541)     1, false, false, false,  1, 1,  1, 3,  0, 0}, // #58
  {DBGFIELD(/*LTGF*/ 8556)               1, false, false, false,  4, 2, 19, 5,  0, 0}, // #59
  {DBGFIELD(/*LTGFR*/ 8561)              1, false, false, false,  1, 1,  1, 3,  0, 0}, // #60
  {DBGFIELD(/*LBMux_LB_LBH*/ 8567)       1, false, false, false,  4, 2, 15, 4,  0, 0}, // #61
  {DBGFIELD(/*LH_LHY*/ 8580)             1, false, false, false,  4, 2, 15, 4,  0, 0}, // #62
  {DBGFIELD(/*LHMux_LHH_LHRL*/ 8587)     1, false, false, false,  4, 2, 15, 4,  0, 0}, // #63
  {DBGFIELD(/*LGB_LGF_LGH*/ 8602)        1, false, false, false,  4, 2, 15, 4,  0, 0}, // #64
  {DBGFIELD(/*LGFRL_LGHRL*/ 8614)        1, false, false, false,  4, 2, 15, 4,  0, 0}, // #65
  {DBGFIELD(/*LLCRMux_LLCR*/ 8626)       1, false, false, false,  1, 1,  1, 3,  0, 0}, // #66
  {DBGFIELD(/*LLHRMux_LLHR*/ 8639)       1, false, false, false,  1, 1,  1, 3,  0, 0}, // #67
  {DBGFIELD(/*LLGCR_LLGFR_LLGHR_LLGTR*/ 8652) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #68
  {DBGFIELD(/*LLCMux_LLC*/ 8676)         1, false, false, false,  3, 1, 12, 3,  0, 0}, // #69
  {DBGFIELD(/*LLHMux_LLH*/ 8687)         1, false, false, false,  3, 1, 12, 3,  0, 0}, // #70
  {DBGFIELD(/*LLCH_LLHH*/ 8698)          1, false, false, false,  4, 2, 15, 4,  0, 0}, // #71
  {DBGFIELD(/*LLHRL*/ 8708)              1, false, false, false,  3, 1, 12, 3,  0, 0}, // #72
  {DBGFIELD(/*LLGC_LLGF_LLGFRL_LLGH_LLGHRL_LLGT*/ 8714) 1, false, false, false,  3, 1, 12, 3,  0, 0}, // #73
  {DBGFIELD(/*LLZRGF*/ 8748)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #74
  {DBGFIELD(/*LLGFAT_LLGTAT*/ 8755)      1, false, false, false,  4, 2, 15, 4,  0, 0}, // #75
  {DBGFIELD(/*STCMux_STC_STCH_STCY*/ 8769) 1, false, false, false,  4, 2,  1, 4,  0, 0}, // #76
  {DBGFIELD(/*STHMux_STH_STHH_STHRL_STHY*/ 8790) 1, false, false, false,  4, 2,  1, 4,  0, 0}, // #77
  {DBGFIELD(/*STCM_STCMH_STCMY*/ 8817)   1, false, false, false,  4, 2,  1, 4,  0, 0}, // #78
  {DBGFIELD(/*LM_LMG_LMH_LMY*/ 8834)     3, true, true, false, 15, 1, 24, 4,  0, 0}, // #79
  {DBGFIELD(/*LMD*/ 8849)                3, true, true, false, 14, 1,  9, 3,  0, 0}, // #80
  {DBGFIELD(/*STM_STMG_STMH_STMY*/ 8853) 3, true, true, false, 16, 2,  1, 4,  0, 0}, // #81
  {DBGFIELD(/*LRVGR_LRVR*/ 8872)         1, false, false, false,  1, 1,  1, 3,  0, 0}, // #82
  {DBGFIELD(/*LRV_LRVG_LRVH*/ 8883)      1, false, false, false,  4, 2, 15, 4,  0, 0}, // #83
  {DBGFIELD(/*STRV_STRVG_STRVH*/ 8897)   1, false, false, false,  4, 2,  1, 4,  0, 0}, // #84
  {DBGFIELD(/*MVCIN*/ 8914)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #85
  {DBGFIELD(/*LA_LARL_LAY*/ 8920)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #86
  {DBGFIELD(/*GOT*/ 8932)                1, false, false, false,  1, 1,  1, 3,  0, 0}, // #87
  {DBGFIELD(/*LLXAB_LLXAF_LLXAG_LLXAH_LLXAQ_LXAB_LXAF_LXAG_LXAH_LXAQ*/ 8936) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #88
  {DBGFIELD(/*LPGR_LPR*/ 8991)           1, false, false, false,  1, 1, 28, 4,  0, 0}, // #89
  {DBGFIELD(/*LNGFR_LPGFR*/ 9000)        3, true, true, false,  8, 1, 32, 4,  0, 0}, // #90
  {DBGFIELD(/*LNGR_LNR*/ 9012)           1, false, false, false,  1, 1, 28, 4,  0, 0}, // #91
  {DBGFIELD(/*LCGR_LCR*/ 9021)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #92
  {DBGFIELD(/*LCGFR*/ 9030)              3, true, true, false,  8, 1, 28, 4,  0, 0}, // #93
  {DBGFIELD(/*IC_ICY*/ 9036)             1, false, false, false,  4, 2, 15, 4,  1, 1}, // #94
  {DBGFIELD(/*IC32_IC32Y*/ 9043)         1, false, false, false,  4, 2, 15, 4,  1, 1}, // #95
  {DBGFIELD(/*ICM_ICMH_ICMY*/ 9054)      1, false, false, false,  4, 2, 19, 5,  1, 1}, // #96
  {DBGFIELD(/*IIFMux_IIHMux_IILMux*/ 9068) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #97
  {DBGFIELD(/*IIHF64_IIHF*/ 9089)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #98
  {DBGFIELD(/*IIHH64_IIHH*/ 9101)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #99
  {DBGFIELD(/*IIHL64_IIHL*/ 9113)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #100
  {DBGFIELD(/*IILF64_IILF*/ 9125)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #101
  {DBGFIELD(/*IILH64_IILH*/ 9137)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #102
  {DBGFIELD(/*IILL64_IILL*/ 9149)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #103
  {DBGFIELD(/*A_AY*/ 9161)               1, false, false, false,  4, 2, 19, 5,  1, 1}, // #104
  {DBGFIELD(/*AH_AHY*/ 9166)             1, false, false, false,  4, 2, 36, 5,  1, 1}, // #105
  {DBGFIELD(/*AIH*/ 9173)                1, false, false, false,  1, 1,  1, 3,  0, 0}, // #106
  {DBGFIELD(/*AFIMux_AFI*/ 9177)         1, false, false, false,  1, 1,  1, 3,  0, 0}, // #107
  {DBGFIELD(/*AG*/ 9188)                 1, false, false, false,  4, 2, 19, 5,  1, 1}, // #108
  {DBGFIELD(/*AGFI*/ 9191)               1, false, false, false,  1, 1,  1, 3,  0, 0}, // #109
  {DBGFIELD(/*AGHI_AGHIK*/ 9196)         1, false, false, false,  1, 1,  1, 3,  0, 0}, // #110
  {DBGFIELD(/*AGR_AGRK*/ 9207)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #111
  {DBGFIELD(/*AHI_AHIK*/ 9216)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #112
  {DBGFIELD(/*AHIMux_AHIMuxK*/ 9225)     1, false, false, false,  1, 1,  1, 3,  0, 0}, // #113
  {DBGFIELD(/*AL_ALY*/ 9240)             1, false, false, false,  4, 2, 19, 5,  1, 1}, // #114
  {DBGFIELD(/*ALFI_ALHSIK*/ 9247)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #115
  {DBGFIELD(/*ALG_ALGF*/ 9259)           1, false, false, false,  4, 2, 19, 5,  1, 1}, // #116
  {DBGFIELD(/*ALGHSIK*/ 9268)            1, false, false, false,  1, 1,  1, 3,  0, 0}, // #117
  {DBGFIELD(/*ALGFI_ALGFR*/ 9276)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #118
  {DBGFIELD(/*ALGR_ALGRK*/ 9288)         1, false, false, false,  1, 1,  1, 3,  0, 0}, // #119
  {DBGFIELD(/*ALR_ALRK*/ 9299)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #120
  {DBGFIELD(/*AR_ARK*/ 9308)             1, false, false, false,  1, 1,  1, 3,  0, 0}, // #121
  {DBGFIELD(/*AHHHR_ALHHHR*/ 9315)       1, false, false, false,  1, 1,  1, 3,  0, 0}, // #122
  {DBGFIELD(/*AHHLR_ALHHLR*/ 9328)       1, false, false, false,  1, 1, 28, 4,  0, 0}, // #123
  {DBGFIELD(/*ALSIH_ALSIHN*/ 9341)       1, false, false, false,  1, 1,  1, 3,  0, 0}, // #124
  {DBGFIELD(/*AGSI_ALGSI_ALSI_ASI*/ 9354) 1, false, false, false,  4, 2, 15, 4,  0, 0}, // #125
  {DBGFIELD(/*ALC_ALCG*/ 9374)           3, true, true, false,  4, 2, 36, 5,  1, 1}, // #126
  {DBGFIELD(/*ALCGR_ALCR*/ 9383)         3, true, true, false,  1, 1, 28, 4,  0, 0}, // #127
  {DBGFIELD(/*AGF_AGH*/ 9394)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #128
  {DBGFIELD(/*AGFR*/ 9402)               1, false, false, false,  1, 1, 28, 4,  0, 0}, // #129
  {DBGFIELD(/*S_SG_SY*/ 9407)            1, false, false, false,  4, 2, 19, 5,  1, 1}, // #130
  {DBGFIELD(/*SH_SHY*/ 9415)             1, false, false, false,  4, 2, 36, 5,  1, 1}, // #131
  {DBGFIELD(/*SGR_SGRK*/ 9422)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #132
  {DBGFIELD(/*SLFI*/ 9431)               1, false, false, false,  1, 1,  1, 3,  0, 0}, // #133
  {DBGFIELD(/*SL_SLG_SLGF_SLY*/ 9436)    1, false, false, false,  4, 2, 19, 5,  1, 1}, // #134
  {DBGFIELD(/*SLGFI_SLGFR*/ 9452)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #135
  {DBGFIELD(/*SLGR_SLGRK*/ 9464)         1, false, false, false,  1, 1,  1, 3,  0, 0}, // #136
  {DBGFIELD(/*SLR_SLRK*/ 9475)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #137
  {DBGFIELD(/*SR_SRK*/ 9484)             1, false, false, false,  1, 1,  1, 3,  0, 0}, // #138
  {DBGFIELD(/*SHHHR_SLHHHR*/ 9491)       1, false, false, false,  1, 1,  1, 3,  0, 0}, // #139
  {DBGFIELD(/*SHHLR_SLHHLR*/ 9504)       1, false, false, false,  1, 1, 28, 4,  0, 0}, // #140
  {DBGFIELD(/*SLB_SLBG*/ 9517)           3, true, true, false,  4, 2, 36, 5,  1, 1}, // #141
  {DBGFIELD(/*SLBGR_SLBR*/ 9526)         3, true, true, false,  1, 1, 28, 4,  0, 0}, // #142
  {DBGFIELD(/*SGF_SGH*/ 9537)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #143
  {DBGFIELD(/*SGFR*/ 9545)               1, false, false, false,  1, 1, 28, 4,  0, 0}, // #144
  {DBGFIELD(/*N_NG_NY*/ 9550)            1, false, false, false,  4, 2, 19, 5,  1, 1}, // #145
  {DBGFIELD(/*NGR_NGRK*/ 9558)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #146
  {DBGFIELD(/*NIFMux_NIHMux_NILMux*/ 9567) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #147
  {DBGFIELD(/*NI_NIY*/ 9588)             1, false, false, false,  4, 2, 15, 4,  0, 0}, // #148
  {DBGFIELD(/*NIHF64_NIHF*/ 9595)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #149
  {DBGFIELD(/*NIHH64_NIHH*/ 9607)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #150
  {DBGFIELD(/*NIHL64_NIHL*/ 9619)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #151
  {DBGFIELD(/*NILF64_NILF*/ 9631)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #152
  {DBGFIELD(/*NILH64_NILH*/ 9643)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #153
  {DBGFIELD(/*NILL64_NILL*/ 9655)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #154
  {DBGFIELD(/*NR_NRK*/ 9667)             1, false, false, false,  1, 1,  1, 3,  0, 0}, // #155
  {DBGFIELD(/*NC*/ 9674)                 3, true, true, false, 18, 2, 41, 4,  0, 0}, // #156
  {DBGFIELD(/*O_OG_OY*/ 9677)            1, false, false, false,  4, 2, 19, 5,  1, 1}, // #157
  {DBGFIELD(/*OGR_OGRK*/ 9685)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #158
  {DBGFIELD(/*OI_OIY*/ 9694)             1, false, false, false,  4, 2, 15, 4,  0, 0}, // #159
  {DBGFIELD(/*OIFMux_OIHMux_OILMux*/ 9701) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #160
  {DBGFIELD(/*OIHF64_OIHF*/ 9722)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #161
  {DBGFIELD(/*OIHH64_OIHH*/ 9734)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #162
  {DBGFIELD(/*OIHL64_OIHL*/ 9746)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #163
  {DBGFIELD(/*OILF64_OILF*/ 9758)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #164
  {DBGFIELD(/*OILH64_OILH*/ 9770)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #165
  {DBGFIELD(/*OILL64_OILL*/ 9782)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #166
  {DBGFIELD(/*OR_ORK*/ 9794)             1, false, false, false,  1, 1,  1, 3,  0, 0}, // #167
  {DBGFIELD(/*OC*/ 9801)                 3, true, true, false, 18, 2, 41, 4,  0, 0}, // #168
  {DBGFIELD(/*X_XG_XY*/ 9804)            1, false, false, false,  4, 2, 19, 5,  1, 1}, // #169
  {DBGFIELD(/*XI_XIY*/ 9812)             1, false, false, false,  4, 2, 15, 4,  0, 0}, // #170
  {DBGFIELD(/*XIFMux*/ 9819)             1, false, false, false,  1, 1,  1, 3,  0, 0}, // #171
  {DBGFIELD(/*XGR_XGRK*/ 9826)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #172
  {DBGFIELD(/*XIHF64_XIHF*/ 9835)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #173
  {DBGFIELD(/*XILF64_XILF*/ 9847)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #174
  {DBGFIELD(/*XR_XRK*/ 9859)             1, false, false, false,  1, 1,  1, 3,  0, 0}, // #175
  {DBGFIELD(/*XC*/ 9866)                 3, true, true, false, 18, 2, 41, 4,  0, 0}, // #176
  {DBGFIELD(/*NCGRK_NCRK*/ 9869)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #177
  {DBGFIELD(/*OCGRK_OCRK*/ 9880)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #178
  {DBGFIELD(/*NNGRK_NNRK*/ 9891)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #179
  {DBGFIELD(/*NOGRK_NORK*/ 9902)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #180
  {DBGFIELD(/*NOTGR_NOTR*/ 9913)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #181
  {DBGFIELD(/*NXGRK_NXRK*/ 9924)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #182
  {DBGFIELD(/*MS_MSGF_MSY*/ 9935)        1, false, false, false,  4, 2, 45, 4,  1, 1}, // #183
  {DBGFIELD(/*MSFI_MSR*/ 9947)           1, false, false, false,  1, 1, 37, 3,  0, 0}, // #184
  {DBGFIELD(/*MSG*/ 9956)                1, false, false, false,  4, 2, 49, 4,  1, 1}, // #185
  {DBGFIELD(/*MSGR*/ 9960)               1, false, false, false,  1, 1, 53, 3,  0, 0}, // #186
  {DBGFIELD(/*MSGFI_MSGFR*/ 9965)        1, false, false, false,  1, 1, 37, 3,  0, 0}, // #187
  {DBGFIELD(/*MLG*/ 9977)                3, true, true, false, 10, 2, 56, 4,  1, 1}, // #188
  {DBGFIELD(/*MLGR*/ 9981)               3, true, true, false,  8, 1, 41, 3,  0, 0}, // #189
  {DBGFIELD(/*MGHI*/ 9986)               1, false, false, false,  1, 1, 15, 3,  0, 0}, // #190
  {DBGFIELD(/*MHI*/ 9991)                1, false, false, false,  1, 1, 15, 3,  0, 0}, // #191
  {DBGFIELD(/*MH_MHY*/ 9995)             1, false, false, false,  4, 2, 41, 4,  1, 1}, // #192
  {DBGFIELD(/*MLR_MR*/ 10002)             3, true, true, false,  8, 1, 60, 3,  0, 0}, // #193
  {DBGFIELD(/*M_MFY_ML*/ 10009)           3, true, true, false, 10, 2, 63, 4,  1, 1}, // #194
  {DBGFIELD(/*MGH*/ 10018)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #195
  {DBGFIELD(/*MG*/ 10022)                 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #196
  {DBGFIELD(/*MGRK*/ 10025)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #197
  {DBGFIELD(/*MSC*/ 10030)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #198
  {DBGFIELD(/*MSGC*/ 10034)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #199
  {DBGFIELD(/*MSRKC*/ 10039)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #200
  {DBGFIELD(/*MSGRKC*/ 10045)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #201
  {DBGFIELD(/*DR*/ 10052)                 9, true, true, false, 20, 2, 67, 4,  0, 0}, // #202
  {DBGFIELD(/*D*/ 10055)                  9, true, true, false, 22, 3, 71, 5,  1, 1}, // #203
  {DBGFIELD(/*DSGFR_DSGR*/ 10057)         9, true, true, false, 22, 2, 67, 4,  0, 0}, // #204
  {DBGFIELD(/*DSG_DSGF*/ 10068)           9, true, true, false, 25, 3, 71, 5,  1, 1}, // #205
  {DBGFIELD(/*DLR*/ 10077)                9, true, true, false, 20, 2, 67, 4,  0, 0}, // #206
  {DBGFIELD(/*DLGR*/ 10081)               9, true, true, false, 20, 2, 67, 4,  0, 0}, // #207
  {DBGFIELD(/*DL_DLG*/ 10086)             9, true, true, false, 22, 3, 71, 5,  1, 1}, // #208
  {DBGFIELD(/*SLL_SLLG_SLLK*/ 10093)      1, false, false, false,  1, 1,  1, 3,  0, 0}, // #209
  {DBGFIELD(/*SRL_SRLG_SRLK*/ 10107)      1, false, false, false,  1, 1,  1, 3,  0, 0}, // #210
  {DBGFIELD(/*SRA_SRAG_SRAK*/ 10121)      1, false, false, false,  1, 1,  1, 3,  0, 0}, // #211
  {DBGFIELD(/*SLA_SLAG_SLAK*/ 10135)      1, false, false, false,  1, 1,  1, 3,  0, 0}, // #212
  {DBGFIELD(/*SLDA_SLDL_SRDA_SRDL*/ 10149) 6, true, true, false, 23, 2, 76, 5,  0, 0}, // #213
  {DBGFIELD(/*RLL_RLLG*/ 10169)           1, false, false, false,  4, 2, 37, 4,  0, 0}, // #214
  {DBGFIELD(/*RISBHH_RISBHHOpt_RISBHL_RISBHLOpt_RISBHG_RISBHGOpt*/ 10178) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #215
  {DBGFIELD(/*RISBLH_RISBLHOpt_RISBLL_RISBLLOpt_RISBLG_RISBLGOpt*/ 10229) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #216
  {DBGFIELD(/*RISBG_RISBG32_RISBG32Opt_RISBGN_RISBGNOpt_RISBGNZ_RISBGNZOpt_RISBGOpt_RISBGZ_RISBGZOpt*/ 10280) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #217
  {DBGFIELD(/*RISBMux*/ 10367)            1, false, false, false,  1, 1,  1, 3,  0, 0}, // #218
  {DBGFIELD(/*RNSBG_RNSBGOpt_ROSBG_ROSBGOpt_RXSBG_RXSBGOpt*/ 10375) 3, true, true, false,  8, 1, 32, 4,  0, 0}, // #219
  {DBGFIELD(/*CMux_C_CG_CY*/ 10420)       1, false, false, false,  4, 2, 15, 4,  1, 1}, // #220
  {DBGFIELD(/*CRL*/ 10433)                1, false, false, false,  4, 2, 15, 4,  1, 1}, // #221
  {DBGFIELD(/*CFIMux_CHIMux_CFI_CHI*/ 10437) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #222
  {DBGFIELD(/*CGFI_CGHI*/ 10459)          1, false, false, false,  1, 1,  1, 3,  0, 0}, // #223
  {DBGFIELD(/*CGHSI_CGRL*/ 10469)         1, false, false, false,  4, 2, 15, 4,  0, 0}, // #224
  {DBGFIELD(/*CGR_CR*/ 10480)             1, false, false, false,  1, 1,  1, 3,  0, 0}, // #225
  {DBGFIELD(/*CIH*/ 10487)                1, false, false, false,  1, 1,  1, 3,  0, 0}, // #226
  {DBGFIELD(/*CHF*/ 10491)                1, false, false, false,  4, 2, 15, 4,  1, 1}, // #227
  {DBGFIELD(/*CHSI*/ 10495)               1, false, false, false,  4, 2, 15, 4,  0, 0}, // #228
  {DBGFIELD(/*CLMux_CL_CLY*/ 10500)       1, false, false, false,  4, 2, 15, 4,  1, 1}, // #229
  {DBGFIELD(/*CLFHSI*/ 10513)             1, false, false, false,  4, 2, 15, 4,  0, 0}, // #230
  {DBGFIELD(/*CLFIMux_CLFI*/ 10520)       1, false, false, false,  1, 1,  1, 3,  0, 0}, // #231
  {DBGFIELD(/*CLG*/ 10533)                1, false, false, false,  4, 2, 15, 4,  1, 1}, // #232
  {DBGFIELD(/*CLGHRL_CLGHSI*/ 10537)      1, false, false, false,  4, 2, 15, 4,  0, 0}, // #233
  {DBGFIELD(/*CLGF*/ 10551)               1, false, false, false,  4, 2, 15, 4,  1, 1}, // #234
  {DBGFIELD(/*CLGFRL*/ 10556)             1, false, false, false,  4, 2, 15, 4,  0, 0}, // #235
  {DBGFIELD(/*CLGFI_CLGFR*/ 10563)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #236
  {DBGFIELD(/*CLGR*/ 10575)               1, false, false, false,  1, 1,  1, 3,  0, 0}, // #237
  {DBGFIELD(/*CLGRL*/ 10580)              1, false, false, false,  4, 2, 15, 4,  0, 0}, // #238
  {DBGFIELD(/*CLHF*/ 10586)               1, false, false, false,  4, 2, 15, 4,  1, 1}, // #239
  {DBGFIELD(/*CLHHSI_CLHRL*/ 10591)       1, false, false, false,  4, 2, 15, 4,  0, 0}, // #240
  {DBGFIELD(/*CLIH*/ 10604)               1, false, false, false,  1, 1,  1, 3,  0, 0}, // #241
  {DBGFIELD(/*CLI_CLIY*/ 10609)           1, false, false, false,  4, 2, 15, 4,  0, 0}, // #242
  {DBGFIELD(/*CLR*/ 10618)                1, false, false, false,  1, 1,  1, 3,  0, 0}, // #243
  {DBGFIELD(/*CLRL*/ 10622)               1, false, false, false,  4, 2, 15, 4,  0, 0}, // #244
  {DBGFIELD(/*CHHR_CLHHR*/ 10627)         1, false, false, false,  1, 1,  1, 3,  0, 0}, // #245
  {DBGFIELD(/*CHLR_CLHLR*/ 10638)         1, false, false, false,  1, 1, 29, 3,  0, 0}, // #246
  {DBGFIELD(/*CH_CHY*/ 10649)             1, false, false, false,  4, 2, 37, 4,  1, 1}, // #247
  {DBGFIELD(/*CHRL*/ 10656)               1, false, false, false,  4, 2, 37, 4,  0, 0}, // #248
  {DBGFIELD(/*CGH*/ 10661)                1, false, false, false,  4, 2, 37, 4,  1, 1}, // #249
  {DBGFIELD(/*CGHRL*/ 10665)              1, false, false, false,  4, 2, 37, 4,  0, 0}, // #250
  {DBGFIELD(/*CHHSI*/ 10671)              3, true, true, false, 10, 2, 37, 4,  0, 0}, // #251
  {DBGFIELD(/*CGF*/ 10677)                1, false, false, false,  4, 2, 37, 4,  1, 1}, // #252
  {DBGFIELD(/*CGFRL*/ 10681)              1, false, false, false,  4, 2, 37, 4,  0, 0}, // #253
  {DBGFIELD(/*CGFR*/ 10687)               1, false, false, false,  1, 1, 29, 3,  0, 0}, // #254
  {DBGFIELD(/*CLC*/ 10692)                3, true, true, false, 18, 2, 41, 4,  0, 0}, // #255
  {DBGFIELD(/*CLCL_CLCLE_CLCLU*/ 10696)   3, true, true, false, 14, 1,  8, 4,  0, 0}, // #256
  {DBGFIELD(/*CLST*/ 10713)               3, true, true, false, 14, 1,  8, 4,  0, 0}, // #257
  {DBGFIELD(/*TM_TMY*/ 10718)             1, false, false, false,  4, 2, 15, 4,  0, 0}, // #258
  {DBGFIELD(/*TMHMux_TMLMux*/ 10725)      1, false, false, false,  1, 1,  1, 3,  0, 0}, // #259
  {DBGFIELD(/*TMHH64_TMHH*/ 10739)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #260
  {DBGFIELD(/*TMHL64_TMHL*/ 10751)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #261
  {DBGFIELD(/*TMLH64_TMLH*/ 10763)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #262
  {DBGFIELD(/*TMLL64_TMLL*/ 10775)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #263
  {DBGFIELD(/*CLM_CLMH_CLMY*/ 10787)      1, false, false, false,  4, 2, 37, 4,  1, 1}, // #264
  {DBGFIELD(/*PFD_PFDRL*/ 10801)          1, false, false, false,  3, 1,  1, 3,  0, 0}, // #265
  {DBGFIELD(/*BPP*/ 10811)                1, false, false, false,  3, 1,  1, 3,  0, 0}, // #266
  {DBGFIELD(/*BPRP*/ 10815)               1, false, false, false,  3, 1,  1, 3,  0, 0}, // #267
  {DBGFIELD(/*NIAI*/ 10820)               1, false, false, false,  1, 1,  1, 3,  0, 0}, // #268
  {DBGFIELD(/*Serialize*/ 10825)          1, false, true, false,  3, 1,  1, 3,  0, 0}, // #269
  {DBGFIELD(/*LAA_LAAG*/ 10835)           1, false, false, false,  4, 2, 19, 5,  0, 0}, // #270
  {DBGFIELD(/*LAAL_LAALG*/ 10844)         1, false, false, false,  4, 2, 19, 5,  0, 0}, // #271
  {DBGFIELD(/*LAN_LANG*/ 10855)           1, false, false, false,  4, 2, 19, 5,  0, 0}, // #272
  {DBGFIELD(/*LAO_LAOG*/ 10864)           1, false, false, false,  4, 2, 19, 5,  0, 0}, // #273
  {DBGFIELD(/*LAX_LAXG*/ 10873)           1, false, false, false,  4, 2, 19, 5,  0, 0}, // #274
  {DBGFIELD(/*TS*/ 10882)                 1, false, true, false,  4, 2, 15, 4,  0, 0}, // #275
  {DBGFIELD(/*CS_CSG_CSY*/ 10885)         3, true, true, false, 10, 2, 36, 5,  0, 0}, // #276
  {DBGFIELD(/*CDS_CDSY*/ 10896)           6, true, true, false, 28, 2, 76, 5,  0, 0}, // #277
  {DBGFIELD(/*CDSG*/ 10905)               3, true, true, false, 30, 2, 81, 5,  0, 0}, // #278
  {DBGFIELD(/*CSST*/ 10910)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #279
  {DBGFIELD(/*PLO*/ 10915)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #280
  {DBGFIELD(/*LPQ*/ 10919)                3, true, true, false, 17, 1, 53, 3,  0, 0}, // #281
  {DBGFIELD(/*STPQ*/ 10923)               3, true, true, false, 32, 2,  1, 4,  0, 0}, // #282
  {DBGFIELD(/*LPD_LPDG*/ 10928)           3, true, true, false, 17, 1, 36, 4,  0, 0}, // #283
  {DBGFIELD(/*CAL_CALG_CALGF*/ 10937)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #284
  {DBGFIELD(/*PFCR*/ 10952)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #285
  {DBGFIELD(/*TR*/ 10957)                 3, true, true, false,  3, 1,  1, 3,  0, 0}, // #286
  {DBGFIELD(/*TRT*/ 10960)                6, true, true, false, 34, 2, 86, 6,  0, 0}, // #287
  {DBGFIELD(/*TRTR*/ 10964)               3, true, true, false, 14, 1,  8, 4,  0, 0}, // #288
  {DBGFIELD(/*TRE*/ 10969)                3, true, true, false, 14, 1,  9, 3,  0, 0}, // #289
  {DBGFIELD(/*TRTE_TRTEOpt_TRTRE_TRTREOpt*/ 10973) 3, true, true, false, 14, 1,  8, 4,  0, 0}, // #290
  {DBGFIELD(/*TROO_TROOOpt_TROT_TROTOpt_TRTO_TRTOOpt_TRTT_TRTTOpt*/ 11001) 3, true, true, false, 14, 1,  8, 4,  0, 0}, // #291
  {DBGFIELD(/*CU12_CU12Opt_CU14_CU14Opt_CU21_CU21Opt_CU24_CU24Opt_CU41_CU42*/ 11053) 3, true, true, false, 14, 1,  8, 4,  0, 0}, // #292
  {DBGFIELD(/*CUTFU_CUTFUOpt_CUUTF_CUUTFOpt*/ 11115) 3, true, true, false, 14, 1,  8, 4,  0, 0}, // #293
  {DBGFIELD(/*KM_KMA_KMC_KMCTR_KMF_KMO*/ 11145) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #294
  {DBGFIELD(/*KDSA_KIMD_KIMDOpt_KLMD_KLMDOpt_KMAC*/ 11170) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #295
  {DBGFIELD(/*PCC_PPNO_PRNO*/ 11206)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #296
  {DBGFIELD(/*LGG*/ 11220)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #297
  {DBGFIELD(/*LLGFSG*/ 11224)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #298
  {DBGFIELD(/*LGSC_STGSC*/ 11231)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #299
  {DBGFIELD(/*CVBG*/ 11242)               6, true, true, false, 36, 3, 71, 5,  1, 1}, // #300
  {DBGFIELD(/*CVB_CVBY*/ 11247)           3, true, true, false, 39, 3, 92, 5,  1, 1}, // #301
  {DBGFIELD(/*CVDG*/ 11256)               9, true, true, false, 42, 3,  1, 5,  0, 0}, // #302
  {DBGFIELD(/*CVD_CVDY*/ 11261)           3, true, true, false, 45, 3,  1, 5,  0, 0}, // #303
  {DBGFIELD(/*MVN_MVO_MVZ*/ 11270)        3, true, true, false, 15, 1,  1, 3,  0, 0}, // #304
  {DBGFIELD(/*PACK_PKA_PKU*/ 11282)       3, true, true, false, 15, 1,  1, 3,  0, 0}, // #305
  {DBGFIELD(/*UNPKA_UNPKU*/ 11295)        3, true, true, false, 15, 1, 25, 3,  0, 0}, // #306
  {DBGFIELD(/*UNPK*/ 11307)               3, true, true, false, 18, 2,  1, 4,  0, 0}, // #307
  {DBGFIELD(/*AP_SP_ZAP*/ 11312)          3, true, true, false, 48, 3, 97, 5,  0, 0}, // #308
  {DBGFIELD(/*MP*/ 11322)                 3, true, true, false, 48, 3,  1, 5,  0, 0}, // #309
  {DBGFIELD(/*DP*/ 11325)                 3, true, true, false, 48, 3,  1, 5,  0, 0}, // #310
  {DBGFIELD(/*SRP*/ 11328)                3, true, true, false, 51, 3, 97, 5,  0, 0}, // #311
  {DBGFIELD(/*CP*/ 11332)                 3, true, true, false, 54, 2, 63, 4,  0, 0}, // #312
  {DBGFIELD(/*TP*/ 11335)                 3, true, true, false, 56, 2, 41, 4,  0, 0}, // #313
  {DBGFIELD(/*ED_EDMK*/ 11338)            3, true, true, false, 14, 1, 10, 2,  0, 0}, // #314
  {DBGFIELD(/*CPYA_EAR_SAR*/ 11346)       1, false, false, false,  3, 1, 33, 3,  0, 0}, // #315
  {DBGFIELD(/*LAE_LAEY*/ 11359)           3, true, true, false,  4, 2, 15, 4,  0, 0}, // #316
  {DBGFIELD(/*LAM_LAMY*/ 11368)           3, true, true, false, 15, 1, 24, 4,  0, 0}, // #317
  {DBGFIELD(/*STAM_STAMY*/ 11377)         3, true, true, false, 58, 2,  1, 4,  0, 0}, // #318
  {DBGFIELD(/*IPM*/ 11388)                1, false, true, false,  1, 1, 33, 3,  0, 0}, // #319
  {DBGFIELD(/*SPM*/ 11392)                1, false, true, false,  3, 1, 33, 3,  0, 0}, // #320
  {DBGFIELD(/*BAL_BALR*/ 11396)           3, true, true, false, 10, 2,  1, 4,  0, 0}, // #321
  {DBGFIELD(/*TAM*/ 11405)                1, false, false, false,  1, 1,  1, 3,  0, 0}, // #322
  {DBGFIELD(/*SAM24_SAM31_SAM64*/ 11409)  1, false, true, false,  3, 1,  1, 3,  0, 0}, // #323
  {DBGFIELD(/*BSM*/ 11427)                3, true, true, false,  4, 2,  1, 4,  0, 0}, // #324
  {DBGFIELD(/*BASSM*/ 11431)              3, true, true, false, 10, 2,  1, 4,  0, 0}, // #325
  {DBGFIELD(/*TBEGIN_TBEGINC*/ 11437)     3, true, true, false, 16, 2, 41, 4,  0, 0}, // #326
  {DBGFIELD(/*TEND*/ 11452)               3, true, true, false,  3, 1, 12, 3,  0, 0}, // #327
  {DBGFIELD(/*TABORT*/ 11457)             3, true, true, false, 14, 1, 10, 2,  0, 0}, // #328
  {DBGFIELD(/*ETND*/ 11464)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #329
  {DBGFIELD(/*NTSTG*/ 11469)              1, false, false, false,  4, 2,  1, 4,  0, 0}, // #330
  {DBGFIELD(/*PPA*/ 11475)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #331
  {DBGFIELD(/*CLZG_CTZG*/ 11479)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #332
  {DBGFIELD(/*FLOGR*/ 11489)              3, true, true, false,  8, 1, 102, 4,  0, 0}, // #333
  {DBGFIELD(/*POPCNT_POPCNTOpt*/ 11495)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #334
  {DBGFIELD(/*BDEPG_BEXTG*/ 11512)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #335
  {DBGFIELD(/*SRST_SRSTU*/ 11524)         3, true, true, false, 14, 1,  8, 4,  0, 0}, // #336
  {DBGFIELD(/*CUSE*/ 11535)               3, true, true, false, 14, 1,  8, 4,  0, 0}, // #337
  {DBGFIELD(/*CFC*/ 11540)                3, true, true, false, 14, 1, 106, 5,  0, 0}, // #338
  {DBGFIELD(/*UPT*/ 11544)                3, true, true, false, 14, 1, 111, 7,  0, 0}, // #339
  {DBGFIELD(/*CKSM*/ 11548)               3, true, true, false, 14, 1,  8, 4,  0, 0}, // #340
  {DBGFIELD(/*CMPSC*/ 11553)              3, true, true, false, 14, 1, 106, 5,  0, 0}, // #341
  {DBGFIELD(/*SORTL*/ 11559)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #342
  {DBGFIELD(/*DFLTCC*/ 11565)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #343
  {DBGFIELD(/*NNPA*/ 11572)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #344
  {DBGFIELD(/*EX_EXRL*/ 11577)            3, true, true, false,  3, 1,  1, 2,  0, 0}, // #345
  {DBGFIELD(/*InsnE_InsnRI_InsnRIE_InsnRIL_InsnRILU_InsnRIS_InsnRR_InsnRRE_InsnRRF_InsnRRS_InsnRS_InsnRSE_InsnRSI_InsnRSY_InsnRX_InsnRXE_InsnRXF_InsnRXY_InsnS_InsnSI_InsnSIL_InsnSIY_InsnSS_InsnSSE_InsnSSF_InsnVRI_InsnVRR_InsnVRS_InsnVRV_InsnVRX_InsnVSI*/ 11585) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #346
  {DBGFIELD(/*LZDR_LZER_LZER_16*/ 11824)  1, false, false, false,  1, 1,  1, 3,  0, 0}, // #347
  {DBGFIELD(/*LZXR*/ 11842)               3, true, true, false,  8, 1, 29, 3,  0, 0}, // #348
  {DBGFIELD(/*LER_LER16*/ 11847)          1, false, false, false,  1, 1,  1, 3,  0, 0}, // #349
  {DBGFIELD(/*LDGR_LDR_LDR16_LDR32*/ 11857) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #350
  {DBGFIELD(/*LGDR*/ 11878)               1, false, false, false,  1, 1, 33, 3,  0, 0}, // #351
  {DBGFIELD(/*LXR*/ 11883)                3, true, true, false,  8, 1, 29, 3,  0, 0}, // #352
  {DBGFIELD(/*LTDBR_LTEBR*/ 11887)        1, false, false, false, 60, 1, 76, 4,  0, 0}, // #353
  {DBGFIELD(/*LTXBR*/ 11899)              3, true, true, false, 20, 1, 24, 4,  0, 0}, // #354
  {DBGFIELD(/*CPSDRdd_CPSDRdh_CPSDRds_CPSDRhd_CPSDRhh_CPSDRhs_CPSDRsd_CPSDRsh_CPSDRss*/ 11905) 3, true, true, false,  8, 1, 15, 3,  0, 0}, // #355
  {DBGFIELD(/*LE_LE16_LE16Y_LEY*/ 11977)  1, false, false, false,  3, 1, 12, 3,  0, 0}, // #356
  {DBGFIELD(/*LD_LDE32_LDY*/ 11995)       1, false, false, false,  3, 1, 12, 3,  0, 0}, // #357
  {DBGFIELD(/*LX*/ 12008)                 1, false, false, false,  3, 1, 12, 3,  0, 0}, // #358
  {DBGFIELD(/*STD_STDY_STE_STE16_STE16Y_STEY*/ 12011) 1, false, false, false,  4, 2,  1, 4,  0, 0}, // #359
  {DBGFIELD(/*STX*/ 12042)                1, false, false, false,  4, 2,  1, 4,  0, 0}, // #360
  {DBGFIELD(/*LEDBR_LEDBRA*/ 12046)       1, false, false, false, 60, 1, 60, 3,  0, 0}, // #361
  {DBGFIELD(/*LDXBR_LDXBRA_LEXBR_LEXBRA*/ 12059) 1, false, false, false, 61, 1, 41, 3,  0, 0}, // #362
  {DBGFIELD(/*LDEB*/ 12085)               1, false, false, false, 62, 2, 63, 4,  0, 0}, // #363
  {DBGFIELD(/*LDEBR*/ 12090)              1, false, false, false, 60, 1, 60, 3,  0, 0}, // #364
  {DBGFIELD(/*LXDB_LXEB*/ 12096)          3, true, true, false, 64, 2, 56, 4,  0, 0}, // #365
  {DBGFIELD(/*LXDBR_LXEBR*/ 12106)        3, true, true, false, 20, 1, 25, 3,  0, 0}, // #366
  {DBGFIELD(/*CDFBR_CDFBRA_CDGBR_CDGBRA_CEFBR_CEFBRA_CEGBR_CEGBRA*/ 12118) 3, true, true, false, 66, 2, 118, 4,  0, 0}, // #367
  {DBGFIELD(/*CXFBR_CXFBRA_CXGBR_CXGBRA*/ 12170) 6, true, true, false, 68, 2, 63, 4,  0, 0}, // #368
  {DBGFIELD(/*CDLFBR_CDLGBR_CELFBR_CELGBR*/ 12196) 3, true, true, false, 66, 2, 118, 4,  0, 0}, // #369
  {DBGFIELD(/*CXLFBR_CXLGBR*/ 12224)      6, true, true, false, 68, 2, 63, 4,  0, 0}, // #370
  {DBGFIELD(/*CFDBR_CFDBRA_CFEBR_CFEBRA_CGDBR_CGDBRA_CGEBR_CGEBRA*/ 12238) 3, true, true, false, 66, 2, 81, 5,  0, 0}, // #371
  {DBGFIELD(/*CFXBR_CFXBRA_CGXBR_CGXBRA*/ 12290) 3, true, true, false, 70, 2, 81, 5,  0, 0}, // #372
  {DBGFIELD(/*CLFEBR*/ 12316)             3, true, true, false, 66, 2, 81, 5,  0, 0}, // #373
  {DBGFIELD(/*CLFDBR*/ 12323)             3, true, true, false, 66, 2, 81, 5,  0, 0}, // #374
  {DBGFIELD(/*CLGDBR_CLGEBR*/ 12330)      3, true, true, false, 66, 2, 81, 5,  0, 0}, // #375
  {DBGFIELD(/*CLFXBR_CLGXBR*/ 12344)      3, true, true, false, 70, 2, 81, 5,  0, 0}, // #376
  {DBGFIELD(/*LCDBR_LCEBR_LNDBR_LNEBR_LPDBR_LPEBR*/ 12358) 1, false, false, false, 60, 1, 102, 4,  0, 0}, // #377
  {DBGFIELD(/*LCDFR_LCDFR_16_LCDFR_32_LNDFR_LNDFR_16_LNDFR_32_LPDFR_LPDFR_16_LPDFR_32*/ 12394) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #378
  {DBGFIELD(/*LCXBR_LNXBR_LPXBR*/ 12466)  3, true, true, false, 20, 1, 24, 4,  0, 0}, // #379
  {DBGFIELD(/*SQDB_SQEB*/ 12484)          1, false, false, false, 62, 2, 67, 4,  0, 0}, // #380
  {DBGFIELD(/*SQEBR*/ 12494)              1, false, false, false, 60, 1, 67, 3,  0, 0}, // #381
  {DBGFIELD(/*SQDBR*/ 12500)              1, false, false, false, 60, 1, 67, 3,  0, 0}, // #382
  {DBGFIELD(/*SQXBR*/ 12506)              3, true, true, false, 20, 1, 67, 3,  0, 0}, // #383
  {DBGFIELD(/*FIDBR_FIDBRA_FIEBR_FIEBRA*/ 12512) 1, false, false, false, 60, 1, 60, 3,  0, 0}, // #384
  {DBGFIELD(/*FIXBR_FIXBRA*/ 12538)       3, true, true, false, 20, 1, 56, 3,  0, 0}, // #385
  {DBGFIELD(/*ADB_AEB*/ 12551)            1, false, false, false, 62, 2, 122, 5,  1, 1}, // #386
  {DBGFIELD(/*ADBR_AEBR*/ 12559)          1, false, false, false, 60, 1, 102, 4,  0, 0}, // #387
  {DBGFIELD(/*AXBR*/ 12569)               3, true, true, false, 20, 1, 127, 4,  0, 0}, // #388
  {DBGFIELD(/*SDB_SEB*/ 12574)            1, false, false, false, 62, 2, 122, 5,  1, 1}, // #389
  {DBGFIELD(/*SDBR_SEBR*/ 12582)          1, false, false, false, 60, 1, 102, 4,  0, 0}, // #390
  {DBGFIELD(/*SXBR*/ 12592)               3, true, true, false, 20, 1, 127, 4,  0, 0}, // #391
  {DBGFIELD(/*MDB_MDEB_MEEB*/ 12597)      1, false, false, false, 62, 2, 63, 4,  1, 1}, // #392
  {DBGFIELD(/*MDBR_MDEBR_MEEBR*/ 12611)   1, false, false, false, 60, 1, 60, 3,  0, 0}, // #393
  {DBGFIELD(/*MXDB*/ 12628)               3, true, true, false, 64, 2, 56, 4,  1, 1}, // #394
  {DBGFIELD(/*MXDBR*/ 12633)              3, true, true, false, 20, 1, 25, 3,  0, 0}, // #395
  {DBGFIELD(/*MXBR*/ 12639)               3, true, true, false, 20, 1, 67, 3,  0, 0}, // #396
  {DBGFIELD(/*MAEB_MSEB*/ 12644)          3, true, true, false, 72, 2, 63, 4,  2, 2}, // #397
  {DBGFIELD(/*MAEBR_MSEBR*/ 12654)        3, true, true, false, 60, 1, 60, 3,  0, 0}, // #398
  {DBGFIELD(/*MADB_MSDB*/ 12666)          3, true, true, false, 72, 2, 63, 4,  2, 2}, // #399
  {DBGFIELD(/*MADBR_MSDBR*/ 12676)        3, true, true, false, 60, 1, 60, 3,  0, 0}, // #400
  {DBGFIELD(/*DEB*/ 12688)                1, false, false, false, 62, 2, 67, 4,  1, 1}, // #401
  {DBGFIELD(/*DDB*/ 12692)                1, false, false, false, 62, 2, 67, 4,  1, 1}, // #402
  {DBGFIELD(/*DEBR*/ 12696)               1, false, false, false, 60, 1, 67, 3,  0, 0}, // #403
  {DBGFIELD(/*DDBR*/ 12701)               1, false, false, false, 60, 1, 67, 3,  0, 0}, // #404
  {DBGFIELD(/*DXBR*/ 12706)               3, true, true, false, 20, 1, 67, 3,  0, 0}, // #405
  {DBGFIELD(/*DIDBR_DIEBR*/ 12711)        3, true, true, false, 14, 1,  8, 4,  0, 0}, // #406
  {DBGFIELD(/*CDB_CEB_KDB_KEB*/ 12723)    1, false, false, false, 62, 2, 56, 4,  1, 1}, // #407
  {DBGFIELD(/*CDBR_CEBR_KDBR_KEBR*/ 12739) 1, false, false, false, 60, 1, 41, 3,  0, 0}, // #408
  {DBGFIELD(/*CXBR_KXBR*/ 12759)          1, false, false, false, 61, 1, 67, 3,  0, 0}, // #409
  {DBGFIELD(/*TCDB_TCEB*/ 12769)          1, false, false, false, 62, 2, 56, 4,  0, 0}, // #410
  {DBGFIELD(/*TCXB*/ 12779)               3, true, true, false, 64, 2, 56, 4,  0, 0}, // #411
  {DBGFIELD(/*EFPC*/ 12784)               3, true, true, false,  4, 2, 131, 4,  0, 0}, // #412
  {DBGFIELD(/*STFPC*/ 12789)              3, true, true, false,  4, 2,  1, 4,  0, 0}, // #413
  {DBGFIELD(/*SFPC*/ 12795)               3, true, true, false,  3, 1,  1, 3,  0, 0}, // #414
  {DBGFIELD(/*LFPC*/ 12800)               3, true, true, false, 17, 1,  1, 3,  0, 0}, // #415
  {DBGFIELD(/*SFASR*/ 12805)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #416
  {DBGFIELD(/*LFAS*/ 12811)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #417
  {DBGFIELD(/*SRNM_SRNMB_SRNMT*/ 12816)   3, true, true, false,  1, 1, 29, 3,  0, 0}, // #418
  {DBGFIELD(/*LTDR_LTER*/ 12833)          1, false, false, false, 60, 1, 76, 4,  0, 0}, // #419
  {DBGFIELD(/*LTXR*/ 12843)               3, true, true, false, 20, 1, 76, 4,  0, 0}, // #420
  {DBGFIELD(/*LEDR_LRER*/ 12848)          1, false, false, false, 60, 1, 60, 3,  0, 0}, // #421
  {DBGFIELD(/*LEXR*/ 12858)               1, false, false, false, 60, 1, 60, 3,  0, 0}, // #422
  {DBGFIELD(/*LDXR_LRDR*/ 12863)          1, false, false, false, 60, 1, 41, 3,  0, 0}, // #423
  {DBGFIELD(/*LDE*/ 12873)                1, false, false, false,  3, 1, 12, 3,  0, 0}, // #424
  {DBGFIELD(/*LDER*/ 12877)               1, false, false, false,  1, 1,  1, 3,  0, 0}, // #425
  {DBGFIELD(/*LXD_LXE*/ 12882)            3, true, true, false, 64, 2, 56, 4,  0, 0}, // #426
  {DBGFIELD(/*LXDR_LXER*/ 12890)          3, true, true, false, 20, 1, 41, 3,  0, 0}, // #427
  {DBGFIELD(/*CDFR_CDGR_CEFR_CEGR*/ 12900) 3, true, true, false, 66, 2, 118, 4,  0, 0}, // #428
  {DBGFIELD(/*CXFR_CXGR*/ 12920)          6, true, true, false, 68, 2, 45, 4,  0, 0}, // #429
  {DBGFIELD(/*CFDR_CFER_CGDR_CGER*/ 12930) 3, true, true, false, 66, 2, 81, 5,  0, 0}, // #430
  {DBGFIELD(/*CFXR_CGXR*/ 12950)          3, true, true, false, 70, 2, 87, 5,  0, 0}, // #431
  {DBGFIELD(/*THDER_THDR*/ 12960)         1, false, false, false, 60, 1, 102, 4,  0, 0}, // #432
  {DBGFIELD(/*TBDR_TBEDR*/ 12971)         1, false, false, false, 60, 1, 102, 4,  0, 0}, // #433
  {DBGFIELD(/*LCDR_LCER_LNDR_LNER_LPDR_LPER*/ 12982) 1, false, false, false, 60, 1, 102, 4,  0, 0}, // #434
  {DBGFIELD(/*LCXR_LNXR_LPXR*/ 13012)     3, true, true, false, 20, 1, 76, 4,  0, 0}, // #435
  {DBGFIELD(/*HDR_HER*/ 13027)            1, false, false, false, 60, 1, 60, 3,  0, 0}, // #436
  {DBGFIELD(/*SQD_SQE*/ 13035)            1, false, false, false, 62, 2, 67, 4,  0, 0}, // #437
  {DBGFIELD(/*SQER*/ 13043)               1, false, false, false, 60, 1, 67, 3,  0, 0}, // #438
  {DBGFIELD(/*SQDR*/ 13048)               1, false, false, false, 60, 1, 67, 3,  0, 0}, // #439
  {DBGFIELD(/*SQXR*/ 13053)               3, true, true, false, 20, 1, 67, 3,  0, 0}, // #440
  {DBGFIELD(/*FIDR_FIER*/ 13058)          1, false, false, false, 60, 1, 60, 3,  0, 0}, // #441
  {DBGFIELD(/*FIXR*/ 13068)               3, true, true, false, 20, 1, 56, 3,  0, 0}, // #442
  {DBGFIELD(/*AD_AE_AU_AW*/ 13073)        1, false, false, false, 62, 2, 122, 5,  1, 1}, // #443
  {DBGFIELD(/*ADR_AER_AUR_AWR*/ 13085)    1, false, false, false, 60, 1, 102, 4,  0, 0}, // #444
  {DBGFIELD(/*AXR*/ 13101)                3, true, true, false, 20, 1, 135, 4,  0, 0}, // #445
  {DBGFIELD(/*SD_SE_SU_SW*/ 13105)        1, false, false, false, 62, 2, 122, 5,  1, 1}, // #446
  {DBGFIELD(/*SDR_SER_SUR_SWR*/ 13117)    1, false, false, false, 60, 1, 102, 4,  0, 0}, // #447
  {DBGFIELD(/*SXR*/ 13133)                3, true, true, false, 20, 1, 135, 4,  0, 0}, // #448
  {DBGFIELD(/*MD_MDE_ME_MEE*/ 13137)      1, false, false, false, 62, 2, 49, 4,  1, 1}, // #449
  {DBGFIELD(/*MDER_MDR_MEER_MER*/ 13151)  1, false, false, false, 60, 1, 53, 3,  0, 0}, // #450
  {DBGFIELD(/*MXD*/ 13169)                3, true, true, false, 64, 2, 56, 4,  1, 1}, // #451
  {DBGFIELD(/*MXDR*/ 13173)               3, true, true, false, 20, 1, 25, 3,  0, 0}, // #452
  {DBGFIELD(/*MXR*/ 13178)                3, true, true, false, 20, 1, 67, 3,  0, 0}, // #453
  {DBGFIELD(/*MY*/ 13182)                 3, true, true, false, 64, 2, 56, 4,  1, 1}, // #454
  {DBGFIELD(/*MYH_MYL*/ 13185)            3, true, true, false, 72, 2, 63, 4,  1, 1}, // #455
  {DBGFIELD(/*MYR*/ 13193)                3, true, true, false, 20, 1, 25, 3,  0, 0}, // #456
  {DBGFIELD(/*MYHR_MYLR*/ 13197)          3, true, true, false, 60, 1, 60, 3,  0, 0}, // #457
  {DBGFIELD(/*MAD_MAE_MSD_MSE*/ 13207)    3, true, true, false, 72, 2, 63, 4,  2, 2}, // #458
  {DBGFIELD(/*MADR_MAER_MSDR_MSER*/ 13223) 3, true, true, false, 60, 1, 60, 3,  0, 0}, // #459
  {DBGFIELD(/*MAY*/ 13243)                3, true, true, false, 64, 2, 56, 4,  2, 2}, // #460
  {DBGFIELD(/*MAYH_MAYL*/ 13247)          3, true, true, false, 72, 2, 63, 4,  2, 2}, // #461
  {DBGFIELD(/*MAYR*/ 13257)               3, true, true, false, 20, 1, 25, 3,  0, 0}, // #462
  {DBGFIELD(/*MAYHR_MAYLR*/ 13262)        3, true, true, false, 60, 1, 60, 3,  0, 0}, // #463
  {DBGFIELD(/*DE*/ 13274)                 1, false, false, false, 62, 2, 67, 4,  1, 1}, // #464
  {DBGFIELD(/*DD*/ 13277)                 1, false, false, false, 62, 2, 67, 4,  1, 1}, // #465
  {DBGFIELD(/*DER*/ 13280)                1, false, false, false, 60, 1, 67, 3,  0, 0}, // #466
  {DBGFIELD(/*DDR*/ 13284)                1, false, false, false, 60, 1, 67, 3,  0, 0}, // #467
  {DBGFIELD(/*DXR*/ 13288)                3, true, true, false, 20, 1, 67, 3,  0, 0}, // #468
  {DBGFIELD(/*CD_CE*/ 13292)              1, false, false, false, 62, 2, 56, 4,  1, 1}, // #469
  {DBGFIELD(/*CDR_CER*/ 13298)            1, false, false, false, 60, 1, 41, 3,  0, 0}, // #470
  {DBGFIELD(/*CXR*/ 13306)                1, false, false, false, 61, 1, 56, 3,  0, 0}, // #471
  {DBGFIELD(/*LTDTR*/ 13310)              1, false, false, false, 39, 1, 139, 4,  0, 0}, // #472
  {DBGFIELD(/*LTXTR*/ 13316)              3, true, true, false, 42, 1, 36, 4,  0, 0}, // #473
  {DBGFIELD(/*LEDTR*/ 13322)              1, false, false, false, 39, 1, 67, 3,  0, 0}, // #474
  {DBGFIELD(/*LDXTR*/ 13328)              1, false, false, false, 36, 1, 67, 3,  0, 0}, // #475
  {DBGFIELD(/*LDETR*/ 13334)              1, false, false, false, 39, 1, 60, 3,  0, 0}, // #476
  {DBGFIELD(/*LXDTR*/ 13340)              3, true, true, false, 42, 1, 37, 3,  0, 0}, // #477
  {DBGFIELD(/*CDFTR*/ 13346)              3, true, true, false, 39, 2, 41, 4,  0, 0}, // #478
  {DBGFIELD(/*CDGTR_CDGTRA*/ 13352)       3, true, true, false, 39, 2, 67, 4,  0, 0}, // #479
  {DBGFIELD(/*CXFTR*/ 13365)              6, true, true, false, 48, 2, 15, 4,  0, 0}, // #480
  {DBGFIELD(/*CXGTR_CXGTRA*/ 13371)       6, true, true, false, 48, 2, 67, 4,  0, 0}, // #481
  {DBGFIELD(/*CDLFTR*/ 13384)             3, true, true, false, 39, 2, 41, 4,  0, 0}, // #482
  {DBGFIELD(/*CDLGTR*/ 13391)             3, true, true, false, 39, 2, 41, 4,  0, 0}, // #483
  {DBGFIELD(/*CXLFTR*/ 13398)             6, true, true, false, 48, 2, 41, 4,  0, 0}, // #484
  {DBGFIELD(/*CXLGTR*/ 13405)             6, true, true, false, 48, 2, 15, 4,  0, 0}, // #485
  {DBGFIELD(/*CFDTR_CGDTR_CGDTRA*/ 13412) 3, true, true, false, 39, 2, 87, 5,  0, 0}, // #486
  {DBGFIELD(/*CFXTR_CGXTR_CGXTRA*/ 13431) 3, true, true, false, 36, 2, 87, 5,  0, 0}, // #487
  {DBGFIELD(/*CLFDTR_CLGDTR*/ 13450)      3, true, true, false, 39, 2, 122, 5,  0, 0}, // #488
  {DBGFIELD(/*CLFXTR_CLGXTR*/ 13464)      3, true, true, false, 36, 2, 143, 5,  0, 0}, // #489
  {DBGFIELD(/*CDSTR_CDUTR*/ 13478)        3, true, true, false, 39, 2, 15, 4,  0, 0}, // #490
  {DBGFIELD(/*CXSTR_CXUTR*/ 13490)        6, true, true, false, 51, 2, 118, 4,  0, 0}, // #491
  {DBGFIELD(/*CSDTR_CUDTR*/ 13502)        3, true, true, false, 39, 2, 144, 4,  0, 0}, // #492
  {DBGFIELD(/*CSXTR_CUXTR*/ 13514)        6, true, true, false, 51, 2, 49, 4,  0, 0}, // #493
  {DBGFIELD(/*CDZT*/ 13526)               3, true, true, false, 74, 2, 118, 4,  0, 0}, // #494
  {DBGFIELD(/*CXZT*/ 13531)               9, true, true, false, 54, 2, 56, 4,  0, 0}, // #495
  {DBGFIELD(/*CZDT*/ 13536)               3, true, true, false, 76, 3,  1, 5,  0, 0}, // #496
  {DBGFIELD(/*CZXT*/ 13541)               3, true, true, false, 76, 3,  1, 5,  0, 0}, // #497
  {DBGFIELD(/*CDPT*/ 13546)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #498
  {DBGFIELD(/*CXPT*/ 13551)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #499
  {DBGFIELD(/*CPDT*/ 13556)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #500
  {DBGFIELD(/*CPXT*/ 13561)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #501
  {DBGFIELD(/*PFPO*/ 13566)               3, true, true, false, 14, 1,  8, 4,  0, 0}, // #502
  {DBGFIELD(/*FIDTR*/ 13571)              1, false, false, false, 39, 1, 53, 3,  0, 0}, // #503
  {DBGFIELD(/*FIXTR*/ 13577)              3, true, true, false, 42, 1, 25, 3,  0, 0}, // #504
  {DBGFIELD(/*EEDTR*/ 13583)              3, true, true, false, 39, 2, 144, 4,  0, 0}, // #505
  {DBGFIELD(/*EEXTR*/ 13589)              3, true, true, false, 36, 2, 118, 4,  0, 0}, // #506
  {DBGFIELD(/*ESDTR*/ 13595)              3, true, true, false, 39, 2, 144, 4,  0, 0}, // #507
  {DBGFIELD(/*ESXTR*/ 13601)              3, true, true, false, 36, 2, 118, 4,  0, 0}, // #508
  {DBGFIELD(/*ADTR_ADTRA*/ 13607)         1, false, false, false, 39, 1, 76, 4,  0, 0}, // #509
  {DBGFIELD(/*AXTR_AXTRA*/ 13618)         3, true, true, false, 42, 1, 87, 4,  0, 0}, // #510
  {DBGFIELD(/*SDTR_SDTRA*/ 13629)         1, false, false, false, 39, 1, 76, 4,  0, 0}, // #511
  {DBGFIELD(/*SXTR_SXTRA*/ 13640)         3, true, true, false, 42, 1, 87, 4,  0, 0}, // #512
  {DBGFIELD(/*MDTR_MDTRA*/ 13651)         1, false, false, false, 39, 1, 67, 3,  0, 0}, // #513
  {DBGFIELD(/*MXTR_MXTRA*/ 13662)         3, true, true, false, 42, 1, 67, 3,  0, 0}, // #514
  {DBGFIELD(/*DDTR_DDTRA*/ 13673)         1, false, false, false, 39, 1, 67, 3,  0, 0}, // #515
  {DBGFIELD(/*DXTR_DXTRA*/ 13684)         3, true, true, false, 42, 1, 67, 3,  0, 0}, // #516
  {DBGFIELD(/*QADTR*/ 13695)              1, false, false, false, 39, 1, 148, 4,  0, 0}, // #517
  {DBGFIELD(/*QAXTR*/ 13701)              3, true, true, false, 42, 1, 24, 4,  0, 0}, // #518
  {DBGFIELD(/*RRDTR*/ 13707)              3, true, true, false, 39, 2, 122, 5,  0, 0}, // #519
  {DBGFIELD(/*RRXTR*/ 13713)              6, true, true, false, 48, 2, 87, 5,  0, 0}, // #520
  {DBGFIELD(/*SLDT_SRDT*/ 13719)          3, true, true, false, 79, 2, 63, 4,  0, 0}, // #521
  {DBGFIELD(/*SLXT_SRXT*/ 13729)          3, true, true, false, 81, 2, 56, 4,  0, 0}, // #522
  {DBGFIELD(/*IEDTR*/ 13739)              3, true, true, false, 39, 2, 15, 4,  0, 0}, // #523
  {DBGFIELD(/*IEXTR*/ 13745)              6, true, true, false, 48, 2, 144, 4,  0, 0}, // #524
  {DBGFIELD(/*CDTR_KDTR*/ 13751)          1, false, false, false, 39, 1, 41, 3,  0, 0}, // #525
  {DBGFIELD(/*CXTR_KXTR*/ 13761)          1, false, false, false, 36, 1, 25, 3,  0, 0}, // #526
  {DBGFIELD(/*CEDTR*/ 13771)              1, false, false, false, 39, 1, 12, 3,  0, 0}, // #527
  {DBGFIELD(/*CEXTR*/ 13777)              1, false, false, false, 36, 1, 15, 3,  0, 0}, // #528
  {DBGFIELD(/*TDCDT_TDCET_TDGDT_TDGET*/ 13783) 1, false, false, false, 79, 2, 45, 4,  0, 0}, // #529
  {DBGFIELD(/*TDCXT_TDGXT*/ 13807)        1, false, false, false, 74, 2, 45, 4,  0, 0}, // #530
  {DBGFIELD(/*VLR16_VLR32_VLR64_VLR*/ 13819) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #531
  {DBGFIELD(/*VLGV_VLGVB_VLGVF_VLGVG_VLGVH*/ 13841) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #532
  {DBGFIELD(/*VLVG_VLVGB_VLVGF_VLVGG_VLVGH*/ 13870) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #533
  {DBGFIELD(/*VLVGP32_VLVGP*/ 13899)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #534
  {DBGFIELD(/*VZERO*/ 13913)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #535
  {DBGFIELD(/*VONE*/ 13919)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #536
  {DBGFIELD(/*VGBM*/ 13924)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #537
  {DBGFIELD(/*VGM_VGMB_VGMF_VGMG_VGMH*/ 13929) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #538
  {DBGFIELD(/*VREPI_VREPIB_VREPIF_VREPIG_VREPIH*/ 13953) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #539
  {DBGFIELD(/*VLEIB_VLEIF_VLEIG_VLEIH*/ 13987) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #540
  {DBGFIELD(/*VL_VLAlign*/ 14011)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #541
  {DBGFIELD(/*VLBB_VLL*/ 14022)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #542
  {DBGFIELD(/*VL16_VL32_VL64*/ 14031)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #543
  {DBGFIELD(/*VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH_VLLEZLF*/ 14046) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #544
  {DBGFIELD(/*VLREP_VLREPB_VLREPF_VLREPG_VLREPH*/ 14088) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #545
  {DBGFIELD(/*VLEB_VLEF_VLEG_VLEH*/ 14122) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #546
  {DBGFIELD(/*VGEF_VGEG*/ 14142)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #547
  {DBGFIELD(/*VLM_VLMAlign*/ 14152)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #548
  {DBGFIELD(/*VLRL_VLRLR*/ 14165)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #549
  {DBGFIELD(/*VST16_VST32_VST64_VST_VSTAlign_VSTL*/ 14176) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #550
  {DBGFIELD(/*VSTEF_VSTEG*/ 14212)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #551
  {DBGFIELD(/*VSTEB_VSTEH*/ 14224)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #552
  {DBGFIELD(/*VSTM_VSTMAlign*/ 14236)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #553
  {DBGFIELD(/*VSCEF_VSCEG*/ 14251)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #554
  {DBGFIELD(/*VSTRL_VSTRLR*/ 14263)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #555
  {DBGFIELD(/*VLBR_VLBRF_VLBRG_VLBRH_VLBRQ*/ 14276) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #556
  {DBGFIELD(/*VLER_VLERF_VLERG_VLERH*/ 14305) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #557
  {DBGFIELD(/*VLEBRF_VLEBRG_VLEBRH*/ 14328) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #558
  {DBGFIELD(/*VLLEBRZ_VLLEBRZE_VLLEBRZF_VLLEBRZG_VLLEBRZH*/ 14349) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #559
  {DBGFIELD(/*VLBRREP_VLBRREPF_VLBRREPG_VLBRREPH*/ 14393) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #560
  {DBGFIELD(/*VSTBR_VSTBRF_VSTBRG_VSTBRH_VSTBRQ*/ 14428) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #561
  {DBGFIELD(/*VSTER_VSTERF_VSTERG_VSTERH*/ 14462) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #562
  {DBGFIELD(/*VSTEBRH*/ 14489)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #563
  {DBGFIELD(/*VSTEBRF_VSTEBRG*/ 14497)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #564
  {DBGFIELD(/*VMRH_VMRHB_VMRHF_VMRHG_VMRHH*/ 14513) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #565
  {DBGFIELD(/*VMRL_VMRLB_VMRLF_VMRLG_VMRLH*/ 14542) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #566
  {DBGFIELD(/*VPERM*/ 14571)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #567
  {DBGFIELD(/*VPDI*/ 14577)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #568
  {DBGFIELD(/*VBPERM*/ 14582)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #569
  {DBGFIELD(/*VREP_VREPB_VREPF_VREPG_VREPH*/ 14589) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #570
  {DBGFIELD(/*VSEL*/ 14618)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #571
  {DBGFIELD(/*VBLEND_VBLENDB_VBLENDF_VBLENDG_VBLENDH_VBLENDQ*/ 14623) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #572
  {DBGFIELD(/*VPK_VPKF_VPKG_VPKH*/ 14670) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #573
  {DBGFIELD(/*VPKS_VPKSF_VPKSG_VPKSH*/ 14689) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #574
  {DBGFIELD(/*VPKSFS_VPKSGS_VPKSHS*/ 14712) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #575
  {DBGFIELD(/*VPKLS_VPKLSF_VPKLSG_VPKLSH*/ 14733) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #576
  {DBGFIELD(/*VPKLSFS_VPKLSGS_VPKLSHS*/ 14760) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #577
  {DBGFIELD(/*VSEG_VSEGB_VSEGF_VSEGH*/ 14784) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #578
  {DBGFIELD(/*VGEM_VGEMB_VGEMF_VGEMG_VGEMH_VGEMQ*/ 14807) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #579
  {DBGFIELD(/*VUPH_VUPHB_VUPHF_VUPHG_VUPHH*/ 14842) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #580
  {DBGFIELD(/*VUPL_VUPLB_VUPLF_VUPLG*/ 14871) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #581
  {DBGFIELD(/*VUPLH_VUPLHB_VUPLHF_VUPLHG_VUPLHH_VUPLHW*/ 14894) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #582
  {DBGFIELD(/*VUPLL_VUPLLB_VUPLLF_VUPLLG_VUPLLH*/ 14935) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #583
  {DBGFIELD(/*VA_VAB_VAC_VACQ_VAF_VAG_VAH_VAQ*/ 14969) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #584
  {DBGFIELD(/*VACC_VACCB_VACCC_VACCCQ_VACCF_VACCG_VACCH_VACCQ*/ 15001) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #585
  {DBGFIELD(/*VAVG_VAVGB_VAVGF_VAVGG_VAVGH_VAVGQ*/ 15049) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #586
  {DBGFIELD(/*VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH_VAVGLQ*/ 15084) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #587
  {DBGFIELD(/*VN_VNC_VNN_VNO_VNX*/ 15125) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #588
  {DBGFIELD(/*VO_VOC*/ 15144)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #589
  {DBGFIELD(/*VCKSM*/ 15151)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #590
  {DBGFIELD(/*VCLZ_VCLZB_VCLZF_VCLZG_VCLZH_VCLZQ*/ 15157) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #591
  {DBGFIELD(/*VCTZ_VCTZB_VCTZF_VCTZG_VCTZH_VCTZQ*/ 15192) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #592
  {DBGFIELD(/*VD_VDF_VDG_VDL_VDLF_VDLG_VDLQ_VDQ*/ 15227) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #593
  {DBGFIELD(/*VEVAL*/ 15261)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #594
  {DBGFIELD(/*VX*/ 15267)                 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #595
  {DBGFIELD(/*VGFM*/ 15270)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #596
  {DBGFIELD(/*VGFMA_VGFMAB_VGFMAF_VGFMAG_VGFMAH*/ 15275) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #597
  {DBGFIELD(/*VGFMB_VGFMF_VGFMG_VGFMH*/ 15309) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #598
  {DBGFIELD(/*VLC_VLCB_VLCF_VLCG_VLCH_VLCQ*/ 15333) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #599
  {DBGFIELD(/*VLP_VLPB_VLPF_VLPG_VLPH_VLPQ*/ 15362) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #600
  {DBGFIELD(/*VMX_VMXB_VMXF_VMXG_VMXH_VMXQ*/ 15391) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #601
  {DBGFIELD(/*VMXL_VMXLB_VMXLF_VMXLG_VMXLH_VMXLQ*/ 15420) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #602
  {DBGFIELD(/*VMN_VMNB_VMNF_VMNG_VMNH_VMNQ*/ 15455) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #603
  {DBGFIELD(/*VMNL_VMNLB_VMNLF_VMNLG_VMNLH_VMNLQ*/ 15484) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #604
  {DBGFIELD(/*VMAL_VMALB_VMALF_VMALG_VMALQ*/ 15519) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #605
  {DBGFIELD(/*VMALE_VMALEB_VMALEF_VMALEG_VMALEH*/ 15548) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #606
  {DBGFIELD(/*VMALH_VMALHB_VMALHF_VMALHG_VMALHH_VMALHQ_VMALHW*/ 15582) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #607
  {DBGFIELD(/*VMALO_VMALOB_VMALOF_VMALOG_VMALOH*/ 15630) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #608
  {DBGFIELD(/*VMAO_VMAOB_VMAOF_VMAOG_VMAOH*/ 15664) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #609
  {DBGFIELD(/*VMAE_VMAEB_VMAEF_VMAEG_VMAEH*/ 15693) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #610
  {DBGFIELD(/*VMAH_VMAHB_VMAHF_VMAHG_VMAHH_VMAHQ*/ 15722) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #611
  {DBGFIELD(/*VME_VMEB_VMEF_VMEG_VMEH*/ 15757) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #612
  {DBGFIELD(/*VMH_VMHB_VMHF_VMHG_VMHH_VMHQ*/ 15781) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #613
  {DBGFIELD(/*VML_VMLB_VMLF_VMLG_VMLQ*/ 15810) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #614
  {DBGFIELD(/*VMLE_VMLEB_VMLEF_VMLEG_VMLEH*/ 15834) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #615
  {DBGFIELD(/*VMLH_VMLHB_VMLHF_VMLHG_VMLHH_VMLHQ_VMLHW*/ 15863) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #616
  {DBGFIELD(/*VMLO_VMLOB_VMLOF_VMLOG_VMLOH*/ 15904) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #617
  {DBGFIELD(/*VMO_VMOB_VMOF_VMOG_VMOH*/ 15933) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #618
  {DBGFIELD(/*VMSL_VMSLG*/ 15957)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #619
  {DBGFIELD(/*VPOPCT_VPOPCTB_VPOPCTF_VPOPCTG_VPOPCTH*/ 15968) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #620
  {DBGFIELD(/*VR_VRF_VRG_VRL_VRLF_VRLG_VRLQ_VRQ*/ 16007) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #621
  {DBGFIELD(/*VERLL_VERLLB_VERLLF_VERLLG_VERLLH*/ 16041) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #622
  {DBGFIELD(/*VERLLV_VERLLVB_VERLLVF_VERLLVG_VERLLVH*/ 16075) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #623
  {DBGFIELD(/*VERIM_VERIMB_VERIMF_VERIMG_VERIMH*/ 16114) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #624
  {DBGFIELD(/*VESL_VESLB_VESLF_VESLG_VESLH*/ 16148) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #625
  {DBGFIELD(/*VESLV_VESLVB_VESLVF_VESLVG_VESLVH*/ 16177) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #626
  {DBGFIELD(/*VESRA_VESRAB_VESRAF_VESRAG_VESRAH*/ 16211) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #627
  {DBGFIELD(/*VESRAV_VESRAVB_VESRAVF_VESRAVG_VESRAVH*/ 16245) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #628
  {DBGFIELD(/*VESRL_VESRLB_VESRLF_VESRLG_VESRLH*/ 16284) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #629
  {DBGFIELD(/*VESRLV_VESRLVB_VESRLVF_VESRLVG_VESRLVH*/ 16318) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #630
  {DBGFIELD(/*VSL_VSLDB*/ 16357)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #631
  {DBGFIELD(/*VSLB*/ 16367)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #632
  {DBGFIELD(/*VSRA_VSRL*/ 16372)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #633
  {DBGFIELD(/*VSRAB_VSRLB*/ 16382)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #634
  {DBGFIELD(/*VSLD*/ 16394)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #635
  {DBGFIELD(/*VSRD*/ 16399)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #636
  {DBGFIELD(/*VSB_VSBCBI_VSBCBIQ_VSBI_VSBIQ*/ 16404) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #637
  {DBGFIELD(/*VSCBI_VSCBIB_VSCBIF_VSCBIG_VSCBIH_VSCBIQ*/ 16434) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #638
  {DBGFIELD(/*VS_VSF_VSG_VSH_VSQ*/ 16475) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #639
  {DBGFIELD(/*VSUM_VSUMB_VSUMH*/ 16494)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #640
  {DBGFIELD(/*VSUMG_VSUMGF_VSUMGH*/ 16511) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #641
  {DBGFIELD(/*VSUMQ_VSUMQF_VSUMQG*/ 16531) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #642
  {DBGFIELD(/*VEC_VECB_VECF_VECG_VECH_VECQ*/ 16551) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #643
  {DBGFIELD(/*VECL_VECLB_VECLF_VECLG_VECLH_VECLQ*/ 16580) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #644
  {DBGFIELD(/*VCEQ_VCEQB_VCEQF_VCEQG_VCEQH_VCEQQ*/ 16615) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #645
  {DBGFIELD(/*VCEQBS_VCEQFS_VCEQGS_VCEQHS_VCEQQS*/ 16650) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #646
  {DBGFIELD(/*VCH_VCHB_VCHF_VCHG_VCHH_VCHQ*/ 16685) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #647
  {DBGFIELD(/*VCHBS_VCHFS_VCHGS_VCHHS_VCHQS*/ 16714) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #648
  {DBGFIELD(/*VCHL_VCHLB_VCHLF_VCHLG_VCHLH_VCHLQ*/ 16744) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #649
  {DBGFIELD(/*VCHLBS_VCHLFS_VCHLGS_VCHLHS_VCHLQS*/ 16779) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #650
  {DBGFIELD(/*VTM*/ 16814)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #651
  {DBGFIELD(/*VCFPL_VCFPS*/ 16818)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #652
  {DBGFIELD(/*VCDG_VCDLG*/ 16830)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #653
  {DBGFIELD(/*VCDGB_VCDLGB*/ 16841)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #654
  {DBGFIELD(/*WCDGB_WCDLGB*/ 16854)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #655
  {DBGFIELD(/*VCEFB_VCELFB*/ 16867)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #656
  {DBGFIELD(/*WCEFB_WCELFB*/ 16880)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #657
  {DBGFIELD(/*VCLFP_VCSFP*/ 16893)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #658
  {DBGFIELD(/*VCGD_VCLGD*/ 16905)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #659
  {DBGFIELD(/*VCGDB_VCLGDB*/ 16916)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #660
  {DBGFIELD(/*WCGDB_WCLGDB*/ 16929)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #661
  {DBGFIELD(/*VCFEB_VCLFEB*/ 16942)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #662
  {DBGFIELD(/*WCFEB_WCLFEB*/ 16955)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #663
  {DBGFIELD(/*VLDE_VLED*/ 16968)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #664
  {DBGFIELD(/*VLDEB_VLEDB*/ 16978)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #665
  {DBGFIELD(/*WLDEB_WLEDB*/ 16990)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #666
  {DBGFIELD(/*VFLL_VFLR*/ 17002)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #667
  {DBGFIELD(/*VFLLS_VFLRD*/ 17012)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #668
  {DBGFIELD(/*WFLLS_WFLRD*/ 17024)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #669
  {DBGFIELD(/*WFLLD*/ 17036)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #670
  {DBGFIELD(/*WFLRX*/ 17042)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #671
  {DBGFIELD(/*VFI_VFIDB*/ 17048)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #672
  {DBGFIELD(/*WFIDB*/ 17058)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #673
  {DBGFIELD(/*VFISB*/ 17064)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #674
  {DBGFIELD(/*WFISB*/ 17070)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #675
  {DBGFIELD(/*WFIXB*/ 17076)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #676
  {DBGFIELD(/*VFPSO*/ 17082)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #677
  {DBGFIELD(/*VFPSODB_WFPSODB*/ 17088)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #678
  {DBGFIELD(/*VFPSOSB_WFPSOSB*/ 17104)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #679
  {DBGFIELD(/*WFPSOXB*/ 17120)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #680
  {DBGFIELD(/*VFLCDB_VFLNDB_VFLPDB_WFLCDB_WFLNDB_WFLPDB*/ 17128) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #681
  {DBGFIELD(/*VFLCSB_VFLNSB_VFLPSB_WFLCSB_WFLNSB_WFLPSB*/ 17170) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #682
  {DBGFIELD(/*WFLCXB_WFLNXB_WFLPXB*/ 17212) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #683
  {DBGFIELD(/*VFMAX_VFMIN*/ 17233)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #684
  {DBGFIELD(/*VFMAXDB_VFMINDB*/ 17245)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #685
  {DBGFIELD(/*WFMAXDB_WFMINDB*/ 17261)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #686
  {DBGFIELD(/*VFMAXSB_VFMINSB*/ 17277)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #687
  {DBGFIELD(/*WFMAXSB_WFMINSB*/ 17293)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #688
  {DBGFIELD(/*WFMAXXB_WFMINXB*/ 17309)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #689
  {DBGFIELD(/*VFTCI*/ 17325)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #690
  {DBGFIELD(/*VFTCIDB_WFTCIDB*/ 17331)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #691
  {DBGFIELD(/*VFTCISB_WFTCISB*/ 17347)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #692
  {DBGFIELD(/*WFTCIXB*/ 17363)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #693
  {DBGFIELD(/*VFA_VFS*/ 17371)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #694
  {DBGFIELD(/*VFADB_VFSDB*/ 17379)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #695
  {DBGFIELD(/*WFADB_WFSDB*/ 17391)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #696
  {DBGFIELD(/*VFASB_VFSSB*/ 17403)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #697
  {DBGFIELD(/*WFASB_WFSSB*/ 17415)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #698
  {DBGFIELD(/*WFAXB_WFSXB*/ 17427)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #699
  {DBGFIELD(/*VFM_VFMDB*/ 17439)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #700
  {DBGFIELD(/*WFMDB_WFMSB*/ 17449)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #701
  {DBGFIELD(/*VFMSB*/ 17461)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #702
  {DBGFIELD(/*WFMXB*/ 17467)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #703
  {DBGFIELD(/*VFMA_VFMS_VFNMA_VFNMS*/ 17473) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #704
  {DBGFIELD(/*VFMADB_VFMSDB_VFNMADB_VFNMSDB*/ 17495) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #705
  {DBGFIELD(/*WFMADB_WFMSDB_WFNMADB_WFNMSDB*/ 17525) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #706
  {DBGFIELD(/*VFMASB_VFMSSB_VFNMASB_VFNMSSB*/ 17555) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #707
  {DBGFIELD(/*WFMASB_WFMSSB_WFNMASB_WFNMSSB*/ 17585) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #708
  {DBGFIELD(/*WFMAXB_WFMSXB_WFNMAXB_WFNMSXB*/ 17615) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #709
  {DBGFIELD(/*VFD*/ 17645)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #710
  {DBGFIELD(/*VFDDB_WFDDB*/ 17649)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #711
  {DBGFIELD(/*WFDSB*/ 17661)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #712
  {DBGFIELD(/*VFDSB*/ 17667)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #713
  {DBGFIELD(/*WFDXB*/ 17673)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #714
  {DBGFIELD(/*VFSQ*/ 17679)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #715
  {DBGFIELD(/*VFSQDB_WFSQDB*/ 17684)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #716
  {DBGFIELD(/*WFSQSB*/ 17698)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #717
  {DBGFIELD(/*VFSQSB*/ 17705)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #718
  {DBGFIELD(/*WFSQXB*/ 17712)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #719
  {DBGFIELD(/*VFCE_VFCH_VFCHE*/ 17719)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #720
  {DBGFIELD(/*VFCEDB_VFCHDB_VFCHEDB_VFKEDB_VFKHDB_VFKHEDB*/ 17735) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #721
  {DBGFIELD(/*WFCEDB_WFCHDB_WFCHEDB*/ 17779) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #722
  {DBGFIELD(/*WFKEDB_WFKHDB_WFKHEDB*/ 17801) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #723
  {DBGFIELD(/*VFCESB_VFCHESB_VFCHSB_VFKESB_VFKHESB_VFKHSB*/ 17823) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #724
  {DBGFIELD(/*WFCESB_WFCHESB_WFCHSB*/ 17867) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #725
  {DBGFIELD(/*WFKESB_WFKHESB_WFKHSB*/ 17889) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #726
  {DBGFIELD(/*WFCEXB_WFCHEXB_WFCHXB*/ 17911) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #727
  {DBGFIELD(/*WFKEXB_WFKHEXB_WFKHXB*/ 17933) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #728
  {DBGFIELD(/*VFCEDBS_VFCHDBS_VFCHEDBS*/ 17955) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #729
  {DBGFIELD(/*VFKEDBS_VFKHDBS_VFKHEDBS*/ 17980) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #730
  {DBGFIELD(/*WFCEDBS_WFCHDBS_WFCHEDBS_WFKEDBS_WFKHDBS_WFKHEDBS*/ 18005) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #731
  {DBGFIELD(/*VFCESBS_VFCHESBS_VFCHSBS_VFKESBS_VFKHESBS_VFKHSBS*/ 18055) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #732
  {DBGFIELD(/*WFCESBS_WFCHESBS_WFCHSBS*/ 18105) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #733
  {DBGFIELD(/*WFKESBS_WFKHESBS_WFKHSBS*/ 18130) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #734
  {DBGFIELD(/*WFCEXBS_WFCHEXBS_WFCHXBS*/ 18155) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #735
  {DBGFIELD(/*WFKEXBS_WFKHEXBS_WFKHXBS*/ 18180) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #736
  {DBGFIELD(/*WFC_WFK*/ 18205)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #737
  {DBGFIELD(/*WFCDB_WFKDB*/ 18213)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #738
  {DBGFIELD(/*WFCSB_WFKSB*/ 18225)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #739
  {DBGFIELD(/*WFCXB_WFKXB*/ 18237)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #740
  {DBGFIELD(/*LEFR_LEFR_16*/ 18249)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #741
  {DBGFIELD(/*LFER_LFER_16*/ 18262)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #742
  {DBGFIELD(/*VFAE_VFAEB*/ 18275)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #743
  {DBGFIELD(/*VFAEF_VFAEH*/ 18286)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #744
  {DBGFIELD(/*VFAEBS_VFAEFS_VFAEHS*/ 18298) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #745
  {DBGFIELD(/*VFAEZB_VFAEZF_VFAEZH*/ 18319) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #746
  {DBGFIELD(/*VFAEZBS_VFAEZFS_VFAEZHS*/ 18340) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #747
  {DBGFIELD(/*VFEE_VFEEB_VFEEF_VFEEH_VFEEZB_VFEEZF_VFEEZH*/ 18364) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #748
  {DBGFIELD(/*VFEEBS_VFEEFS_VFEEHS_VFEEZBS_VFEEZFS_VFEEZHS*/ 18408) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #749
  {DBGFIELD(/*VFENE_VFENEB_VFENEF_VFENEH_VFENEZB_VFENEZF_VFENEZH*/ 18453) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #750
  {DBGFIELD(/*VFENEBS_VFENEFS_VFENEHS_VFENEZBS_VFENEZFS_VFENEZHS*/ 18504) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #751
  {DBGFIELD(/*VISTR_VISTRB_VISTRF_VISTRH*/ 18555) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #752
  {DBGFIELD(/*VISTRBS_VISTRFS_VISTRHS*/ 18582) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #753
  {DBGFIELD(/*VSTRC_VSTRCB_VSTRCF_VSTRCH*/ 18606) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #754
  {DBGFIELD(/*VSTRCBS_VSTRCFS_VSTRCHS*/ 18633) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #755
  {DBGFIELD(/*VSTRCZB_VSTRCZF_VSTRCZH*/ 18657) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #756
  {DBGFIELD(/*VSTRCZBS_VSTRCZFS_VSTRCZHS*/ 18681) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #757
  {DBGFIELD(/*VSTRS_VSTRSB_VSTRSF_VSTRSH*/ 18708) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #758
  {DBGFIELD(/*VSTRSZB_VSTRSZF_VSTRSZH*/ 18735) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #759
  {DBGFIELD(/*VCFN*/ 18759)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #760
  {DBGFIELD(/*VCLFNH_VCLFNL*/ 18764)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #761
  {DBGFIELD(/*VCNF_VCRNF*/ 18778)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #762
  {DBGFIELD(/*VLIP*/ 18789)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #763
  {DBGFIELD(/*VPKZ*/ 18794)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #764
  {DBGFIELD(/*VUPKZ*/ 18799)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #765
  {DBGFIELD(/*VCVB_VCVBG_VCVBGOpt_VCVBOpt_VCVBQ*/ 18805) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #766
  {DBGFIELD(/*VCVD_VCVDG_VCVDQ*/ 18839)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #767
  {DBGFIELD(/*VAP_VSP*/ 18856)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #768
  {DBGFIELD(/*VMP_VMSP*/ 18864)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #769
  {DBGFIELD(/*VDP_VRP*/ 18873)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #770
  {DBGFIELD(/*VSDP*/ 18881)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #771
  {DBGFIELD(/*VSRP_VSRPR*/ 18886)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #772
  {DBGFIELD(/*VPSOP*/ 18897)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #773
  {DBGFIELD(/*VCP_VTP_VTPOpt_VTZ*/ 18903) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #774
  {DBGFIELD(/*VSCHDP_VSCHP_VSCHSP_VSCHXP*/ 18922) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #775
  {DBGFIELD(/*VSCSHP*/ 18949)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #776
  {DBGFIELD(/*VCSPH*/ 18956)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #777
  {DBGFIELD(/*VCLZDP*/ 18962)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #778
  {DBGFIELD(/*VPKZR*/ 18969)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #779
  {DBGFIELD(/*VUPKZH*/ 18975)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #780
  {DBGFIELD(/*VUPKZL*/ 18982)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #781
  {DBGFIELD(/*EPSW*/ 18989)               3, true, true, false, 14, 1,  9, 3,  0, 0}, // #782
  {DBGFIELD(/*LPSW_LPSWE_LPSWEY*/ 18994)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #783
  {DBGFIELD(/*IPK*/ 19012)                3, true, true, false,  1, 1, 33, 3,  0, 0}, // #784
  {DBGFIELD(/*SPKA*/ 19016)               1, false, true, false,  3, 1,  1, 3,  0, 0}, // #785
  {DBGFIELD(/*SSM*/ 19021)                1, false, true, false,  3, 1,  1, 3,  0, 0}, // #786
  {DBGFIELD(/*STNSM_STOSM*/ 19025)        3, true, true, false,  4, 2,  1, 4,  0, 0}, // #787
  {DBGFIELD(/*IAC*/ 19037)                1, false, false, false,  1, 1, 33, 3,  0, 0}, // #788
  {DBGFIELD(/*SAC_SACF*/ 19041)           1, false, true, false,  3, 1,  1, 3,  0, 0}, // #789
  {DBGFIELD(/*LCTL_LCTLG*/ 19050)         1, false, false, false,  4, 2, 152, 5,  0, 0}, // #790
  {DBGFIELD(/*STCTG_STCTL*/ 19061)        3, true, true, false, 58, 2,  1, 4,  0, 0}, // #791
  {DBGFIELD(/*EPAIR_EPAR_ESAIR_ESAR*/ 19073) 1, false, false, false,  3, 1, 12, 3,  0, 0}, // #792
  {DBGFIELD(/*SSAIR_SSAR*/ 19095)         3, true, true, false, 14, 1, 10, 2,  0, 0}, // #793
  {DBGFIELD(/*ESEA*/ 19106)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #794
  {DBGFIELD(/*SPX_STPX*/ 19111)           3, true, true, false, 14, 1, 10, 2,  0, 0}, // #795
  {DBGFIELD(/*LBEAR*/ 19120)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #796
  {DBGFIELD(/*STBEAR*/ 19126)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #797
  {DBGFIELD(/*ISKE*/ 19133)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #798
  {DBGFIELD(/*IVSK*/ 19138)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #799
  {DBGFIELD(/*SSKE_SSKEOpt*/ 19143)       3, true, true, false, 14, 1, 10, 2,  0, 0}, // #800
  {DBGFIELD(/*RRBE_RRBM*/ 19156)          3, true, true, false, 14, 1, 10, 2,  0, 0}, // #801
  {DBGFIELD(/*IRBM*/ 19166)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #802
  {DBGFIELD(/*PFMF*/ 19171)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #803
  {DBGFIELD(/*TB*/ 19176)                 3, true, true, false, 14, 1,  9, 3,  0, 0}, // #804
  {DBGFIELD(/*PGIN*/ 19179)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #805
  {DBGFIELD(/*PGOUT*/ 19184)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #806
  {DBGFIELD(/*IPTE_IPTEOpt_IPTEOptOpt*/ 19190) 3, true, true, false, 14, 1, 10, 2,  0, 0}, // #807
  {DBGFIELD(/*IDTE_IDTEOpt*/ 19214)       3, true, true, false, 14, 1, 10, 2,  0, 0}, // #808
  {DBGFIELD(/*RDP_RDPOpt*/ 19227)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #809
  {DBGFIELD(/*CRDTE_CRDTEOpt*/ 19238)     3, true, true, false, 14, 1, 10, 2,  0, 0}, // #810
  {DBGFIELD(/*PTLB*/ 19253)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #811
  {DBGFIELD(/*CSP_CSPG*/ 19258)           3, true, true, false, 14, 1,  9, 3,  0, 0}, // #812
  {DBGFIELD(/*LPTEA*/ 19267)              3, true, true, false, 14, 1,  8, 4,  0, 0}, // #813
  {DBGFIELD(/*LRA_LRAG_LRAY*/ 19273)      3, true, true, false, 14, 1,  9, 3,  0, 0}, // #814
  {DBGFIELD(/*STRAG*/ 19287)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #815
  {DBGFIELD(/*LURA_LURAG*/ 19293)         3, true, true, false, 14, 1, 10, 2,  0, 0}, // #816
  {DBGFIELD(/*STURA_STURG*/ 19304)        3, true, true, false, 14, 1, 10, 2,  0, 0}, // #817
  {DBGFIELD(/*TPROT*/ 19316)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #818
  {DBGFIELD(/*MVCK_MVCP_MVCS*/ 19322)     3, true, true, false, 14, 1, 10, 2,  0, 0}, // #819
  {DBGFIELD(/*MVCDK_MVCSK*/ 19337)        3, true, true, false, 14, 1, 10, 2,  0, 0}, // #820
  {DBGFIELD(/*MVCOS*/ 19349)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #821
  {DBGFIELD(/*MVPG*/ 19355)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #822
  {DBGFIELD(/*LASP*/ 19360)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #823
  {DBGFIELD(/*PALB*/ 19365)               3, true, true, false,  3, 1,  1, 3,  0, 0}, // #824
  {DBGFIELD(/*PC*/ 19370)                 3, true, true, false, 14, 1, 10, 2,  0, 0}, // #825
  {DBGFIELD(/*PR*/ 19373)                 3, true, true, false, 14, 1, 10, 2,  0, 0}, // #826
  {DBGFIELD(/*PT_PTI*/ 19376)             3, true, true, false, 14, 1, 10, 2,  0, 0}, // #827
  {DBGFIELD(/*RP*/ 19383)                 3, true, true, false, 14, 1, 10, 2,  0, 0}, // #828
  {DBGFIELD(/*BSA_BSG*/ 19386)            3, true, true, false, 14, 1, 10, 2,  0, 0}, // #829
  {DBGFIELD(/*TAR*/ 19394)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #830
  {DBGFIELD(/*BAKR*/ 19398)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #831
  {DBGFIELD(/*EREG_EREGG*/ 19403)         3, true, true, false, 14, 1, 10, 2,  0, 0}, // #832
  {DBGFIELD(/*ESTA_MSTA*/ 19414)          3, true, true, false, 14, 1,  9, 3,  0, 0}, // #833
  {DBGFIELD(/*PTFF*/ 19424)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #834
  {DBGFIELD(/*SCK_SCKC_SCKPF*/ 19429)     3, true, true, false, 14, 1, 10, 2,  0, 0}, // #835
  {DBGFIELD(/*SPT*/ 19444)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #836
  {DBGFIELD(/*STCK_STCKF*/ 19448)         3, true, true, false, 18, 2, 41, 4,  0, 0}, // #837
  {DBGFIELD(/*STCKE*/ 19459)              6, true, true, false, 83, 2, 92, 4,  0, 0}, // #838
  {DBGFIELD(/*STCKC*/ 19465)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #839
  {DBGFIELD(/*STPT*/ 19471)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #840
  {DBGFIELD(/*STAP*/ 19476)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #841
  {DBGFIELD(/*STIDP*/ 19481)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #842
  {DBGFIELD(/*STSI*/ 19487)               3, true, true, false, 14, 1,  9, 3,  0, 0}, // #843
  {DBGFIELD(/*STFL_STFLE*/ 19492)         3, true, true, false, 14, 1,  9, 3,  0, 0}, // #844
  {DBGFIELD(/*ECAG*/ 19503)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #845
  {DBGFIELD(/*ECTG*/ 19508)               3, true, true, false, 14, 1,  9, 3,  0, 0}, // #846
  {DBGFIELD(/*PTF*/ 19513)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #847
  {DBGFIELD(/*PCKMO*/ 19517)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #848
  {DBGFIELD(/*QPACI*/ 19523)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #849
  {DBGFIELD(/*SVC*/ 19529)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #850
  {DBGFIELD(/*MC*/ 19533)                 3, true, true, false,  1, 1,  1, 3,  0, 0}, // #851
  {DBGFIELD(/*DIAG*/ 19536)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #852
  {DBGFIELD(/*TRACE*/ 19541)              1, false, false, false,  1, 1,  1, 3,  0, 0}, // #853
  {DBGFIELD(/*TRACG*/ 19547)              1, false, false, false,  1, 1,  1, 3,  0, 0}, // #854
  {DBGFIELD(/*TRAP2_TRAP4*/ 19553)        3, true, true, false, 14, 1, 10, 2,  0, 0}, // #855
  {DBGFIELD(/*SIGA_SIGP*/ 19565)          3, true, true, false, 14, 1, 10, 2,  0, 0}, // #856
  {DBGFIELD(/*SIE*/ 19575)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #857
  {DBGFIELD(/*LPP*/ 19579)                1, false, false, false,  1, 1,  1, 3,  0, 0}, // #858
  {DBGFIELD(/*ECPGA*/ 19583)              3, true, true, false, 14, 1,  9, 3,  0, 0}, // #859
  {DBGFIELD(/*ECCTR_EPCTR*/ 19589)        3, true, true, false, 14, 1,  9, 3,  0, 0}, // #860
  {DBGFIELD(/*LCCTL*/ 19601)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #861
  {DBGFIELD(/*LPCTL_LSCTL*/ 19607)        3, true, true, false, 14, 1, 10, 2,  0, 0}, // #862
  {DBGFIELD(/*QCTRI_QSI*/ 19619)          3, true, true, false, 14, 1, 10, 2,  0, 0}, // #863
  {DBGFIELD(/*SCCTR_SPCTR*/ 19629)        3, true, true, false, 14, 1, 10, 2,  0, 0}, // #864
  {DBGFIELD(/*CSCH_HSCH_RSCH_XSCH*/ 19641) 3, true, true, false, 14, 1, 10, 2,  0, 0}, // #865
  {DBGFIELD(/*MSCH_SSCH_STSCH_TSCH*/ 19661) 3, true, true, false, 14, 1, 10, 2,  0, 0}, // #866
  {DBGFIELD(/*RCHP*/ 19682)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #867
  {DBGFIELD(/*SCHM*/ 19687)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #868
  {DBGFIELD(/*STCPS_STCRW*/ 19692)        3, true, true, false, 14, 1, 10, 2,  0, 0}, // #869
  {DBGFIELD(/*TPEI_TPI*/ 19704)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #870
  {DBGFIELD(/*SAL*/ 19713)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #871
  {DBGFIELD(/*NOP_NOPOpt_NOPR_NOPROpt*/ 19717) 1, false, false, false,  3, 1,  1, 3,  0, 0}, // #872
  {DBGFIELD(/*JGNOP_JNOP*/ 19741)         1, false, false, false,  2, 1,  1, 3,  0, 0}, // #873
  {DBGFIELD(/*KDSA_KIMD_KLMD_KMAC*/ 19752) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #874
  {DBGFIELD(/*VUPH_VUPHB_VUPHF_VUPHH*/ 19772) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #875
  {DBGFIELD(/*VUPL_VUPLB_VUPLF*/ 19795)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #876
  {DBGFIELD(/*VUPLH_VUPLHB_VUPLHF_VUPLHH_VUPLHW*/ 19812) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #877
  {DBGFIELD(/*VUPLL_VUPLLB_VUPLLF_VUPLLH*/ 19846) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #878
  {DBGFIELD(/*VAVG_VAVGB_VAVGF_VAVGG_VAVGH*/ 19873) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #879
  {DBGFIELD(/*VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH*/ 19902) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #880
  {DBGFIELD(/*VCLZ_VCLZB_VCLZF_VCLZG_VCLZH*/ 19936) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #881
  {DBGFIELD(/*VCTZ_VCTZB_VCTZF_VCTZG_VCTZH*/ 19965) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #882
  {DBGFIELD(/*VLC_VLCB_VLCF_VLCG_VLCH*/ 19994) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #883
  {DBGFIELD(/*VLP_VLPB_VLPF_VLPG_VLPH*/ 20018) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #884
  {DBGFIELD(/*VMX_VMXB_VMXF_VMXG_VMXH*/ 20042) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #885
  {DBGFIELD(/*VMXL_VMXLB_VMXLF_VMXLG_VMXLH*/ 20066) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #886
  {DBGFIELD(/*VMN_VMNB_VMNF_VMNG_VMNH*/ 20095) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #887
  {DBGFIELD(/*VMNL_VMNLB_VMNLF_VMNLG_VMNLH*/ 20119) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #888
  {DBGFIELD(/*VMAL_VMALB_VMALF*/ 20148)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #889
  {DBGFIELD(/*VMALE_VMALEB_VMALEF_VMALEH*/ 20165) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #890
  {DBGFIELD(/*VMALH_VMALHB_VMALHF_VMALHH_VMALHW*/ 20192) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #891
  {DBGFIELD(/*VMALO_VMALOB_VMALOF_VMALOH*/ 20226) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #892
  {DBGFIELD(/*VMAO_VMAOB_VMAOF_VMAOH*/ 20253) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #893
  {DBGFIELD(/*VMAE_VMAEB_VMAEF_VMAEH*/ 20276) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #894
  {DBGFIELD(/*VMAH_VMAHB_VMAHF_VMAHH*/ 20299) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #895
  {DBGFIELD(/*VME_VMEB_VMEF_VMEH*/ 20322) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #896
  {DBGFIELD(/*VMH_VMHB_VMHF_VMHH*/ 20341) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #897
  {DBGFIELD(/*VML_VMLB_VMLF*/ 20360)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #898
  {DBGFIELD(/*VMLE_VMLEB_VMLEF_VMLEH*/ 20374) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #899
  {DBGFIELD(/*VMLH_VMLHB_VMLHF_VMLHH_VMLHW*/ 20397) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #900
  {DBGFIELD(/*VMLO_VMLOB_VMLOF_VMLOH*/ 20426) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #901
  {DBGFIELD(/*VMO_VMOB_VMOF_VMOH*/ 20449) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #902
  {DBGFIELD(/*VEC_VECB_VECF_VECG_VECH*/ 20468) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #903
  {DBGFIELD(/*VECL_VECLB_VECLF_VECLG_VECLH*/ 20492) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #904
  {DBGFIELD(/*VCEQ_VCEQB_VCEQF_VCEQG_VCEQH*/ 20521) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #905
  {DBGFIELD(/*VCEQBS_VCEQFS_VCEQGS_VCEQHS*/ 20550) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #906
  {DBGFIELD(/*VCH_VCHB_VCHF_VCHG_VCHH*/ 20578) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #907
  {DBGFIELD(/*VCHBS_VCHFS_VCHGS_VCHHS*/ 20602) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #908
  {DBGFIELD(/*VCHL_VCHLB_VCHLF_VCHLG_VCHLH*/ 20626) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #909
  {DBGFIELD(/*VCHLBS_VCHLFS_VCHLGS_VCHLHS*/ 20655) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #910
  {DBGFIELD(/*VCVB_VCVBG_VCVBGOpt_VCVBOpt*/ 20683) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #911
  {DBGFIELD(/*VCVD_VCVDG*/ 20711)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #912
  {DBGFIELD(/*VSRP*/ 20722)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #913
  {DBGFIELD(/*VCP_VTP*/ 20727)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #914
  {DBGFIELD(/*LPSW_LPSWE*/ 20735)         3, true, true, false, 14, 1, 10, 2,  0, 0}, // #915
  {DBGFIELD(/*KIMD_KLMD_KMAC*/ 20746)     3, true, true, false, 14, 1,  8, 4,  0, 0}, // #916
  {DBGFIELD(/*POPCNT*/ 20761)             1, false, false, false,  1, 1, 32, 4,  0, 0}, // #917
  {DBGFIELD(/*VFI*/ 20768)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #918
  {DBGFIELD(/*VFM*/ 20772)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #919
  {DBGFIELD(/*VCVB_VCVBG*/ 20776)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #920
  {DBGFIELD(/*AGF*/ 20787)                1, false, false, false,  4, 2, 36, 5,  1, 1}, // #921
  {DBGFIELD(/*SGF*/ 20791)                1, false, false, false,  4, 2, 36, 5,  1, 1}, // #922
  {DBGFIELD(/*KM_KMC_KMCTR_KMF_KMO*/ 20795) 3, true, true, false, 14, 1, 106, 5,  0, 0}, // #923
  {DBGFIELD(/*PCC_PPNO*/ 20816)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #924
  {DBGFIELD(/*VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH*/ 20825) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #925
  {DBGFIELD(/*VN_VNC_VNO*/ 20859)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #926
  {DBGFIELD(/*VO*/ 20870)                 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #927
  {DBGFIELD(/*VPOPCT*/ 20873)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #928
  {DBGFIELD(/*WFMDB*/ 20880)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #929
  {DBGFIELD(/*VFMA_VFMS*/ 20886)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #930
  {DBGFIELD(/*VFMADB_VFMSDB*/ 20896)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #931
  {DBGFIELD(/*WFMADB_WFMSDB*/ 20910)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #932
  {DBGFIELD(/*VFCEDB_VFCHDB_VFCHEDB*/ 20924) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #933
  {DBGFIELD(/*WFCEDBS_WFCHDBS_WFCHEDBS*/ 20946) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #934
  {DBGFIELD(/*TPI*/ 20971)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #935
  {DBGFIELD(/*LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ*/ 20975) 1, false, false, false,  1, 1, 29, 3,  0, 0}, // #936
  {DBGFIELD(/*LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ*/ 21415) 1, false, false, false,  4, 2, 37, 4,  1, 1}, // #937
  {DBGFIELD(/*STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ*/ 21811) 1, false, false, false,  4, 2,  1, 4,  0, 0}, // #938
  {DBGFIELD(/*ALSI_ASI*/ 22251)           1, false, false, false,  4, 2, 19, 5,  0, 0}, // #939
  {DBGFIELD(/*ALGF*/ 22260)               1, false, false, false,  4, 2, 19, 5,  1, 1}, // #940
  {DBGFIELD(/*PCC*/ 22265)                3, true, true, false, 14, 1,  8, 4,  0, 0}, // #941
  {DBGFIELD(/*CELFBR_CELGBR*/ 22269)      3, true, true, false, 66, 2, 118, 4,  0, 0}, // #942
  {DBGFIELD(/*MD_MEE*/ 22283)             1, false, false, false, 62, 2, 63, 4,  1, 1}, // #943
  {DBGFIELD(/*MDR_MEER*/ 22290)           1, false, false, false, 60, 1, 60, 3,  0, 0}, // #944
  {DBGFIELD(/*CFDTR*/ 22299)              3, true, true, false, 39, 2, 122, 5,  0, 0}, // #945
  {DBGFIELD(/*CFXTR*/ 22305)              3, true, true, false, 36, 2, 143, 5,  0, 0}, // #946
  {DBGFIELD(/*TDCDT_TDGDT*/ 22311)        1, false, false, false, 79, 2, 41, 4,  0, 0}, // #947
  {DBGFIELD(/*SCK*/ 22323)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #948
  {DBGFIELD(/*SCKPF*/ 22327)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #949
  {DBGFIELD(/*RISBG_RISBG32_RISBG32Opt_RISBGOpt_RISBGZ_RISBGZOpt*/ 22333) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #950
}; // ZEC12ModelSchedClasses

// {Name, NumMicroOps, BeginGroup, EndGroup, RetireOOO, WriteProcResIdx,#, WriteLatencyIdx,#, ReadAdvanceIdx,#}
static const llvm::MCSchedClassDesc Z13ModelSchedClasses[] = {
  {DBGFIELD(1)  8191, false, false, false, 0, 0,  0, 0,  0, 0},
  {DBGFIELD(/*ADJDYNALLOC*/ 19)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #1
  {DBGFIELD(/*CallBRCL_BRC_BRCAsm_BRCL_BRCLAsm*/ 31) 1, false, false, false, 14, 1,  1, 3,  0, 0}, // #2
  {DBGFIELD(/*CallJG_J_JAsmE_JAsmH_JAsmHE_JAsmL_JAsmLE_JAsmLH_JAsmM_JAsmNE_JAsmNH_JAsmNHE_JAsmNL_JAsmNLE_JAsmNLH_JAsmNM_JAsmNO_JAsmNP_JAsmNZ_JAsmO_JAsmP_JAsmZ_JG_JGAsmE_JGAsmH_JGAsmHE_JGAsmL_JGAsmLE_JGAsmLH_JGAsmM_JGAsmNE_JGAsmNH_JGAsmNHE_JGAsmNL_JGAsmNLE_JGAsmNLH_JGAsmNM_JGAsmNO_JGAsmNP_JGAsmNZ_JGAsmO_JGAsmP_JGAsmZ*/ 64) 1, false, false, false, 14, 1,  1, 3,  0, 0}, // #3
  {DBGFIELD(/*CallBCR_BC_BCAsm_BCR_BCRAsm*/ 368) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #4
  {DBGFIELD(/*CallBR_B_BAsmE_BAsmH_BAsmHE_BAsmL_BAsmLE_BAsmLH_BAsmM_BAsmNE_BAsmNH_BAsmNHE_BAsmNL_BAsmNLE_BAsmNLH_BAsmNM_BAsmNO_BAsmNP_BAsmNZ_BAsmO_BAsmP_BAsmZ_BR_BRAsmE_BRAsmH_BRAsmHE_BRAsmL_BRAsmLE_BRAsmLH_BRAsmM_BRAsmNE_BRAsmNH_BRAsmNHE_BRAsmNL_BRAsmNLE_BRAsmNLH_BRAsmNM_BRAsmNO_BRAsmNP_BRAsmNZ_BRAsmO_BRAsmP_BRAsmZ*/ 396) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #5
  {DBGFIELD(/*BI_BIAsmE_BIAsmH_BIAsmHE_BIAsmL_BIAsmLE_BIAsmLH_BIAsmM_BIAsmNE_BIAsmNH_BIAsmNHE_BIAsmNL_BIAsmNLE_BIAsmNLH_BIAsmNM_BIAsmNO_BIAsmNP_BIAsmNZ_BIAsmO_BIAsmP_BIAsmZ_BIC_BICAsm*/ 700) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #6
  {DBGFIELD(/*BRCT_BRCTG*/ 870)         1, false, true, false, 39, 1,  1, 3,  0, 0}, // #7
  {DBGFIELD(/*BRCTH*/ 881)              3, true, true, false, 85, 2,  1, 4,  0, 0}, // #8
  {DBGFIELD(/*BCT_BCTG_BCTGR_BCTR*/ 887) 3, true, true, false, 85, 2,  1, 4,  0, 0}, // #9
  {DBGFIELD(/*BRXH_BRXHG_BRXLE_BRXLG_BXH_BXHG_BXLE_BXLEG*/ 907) 6, true, true, false, 87, 2,  1, 4,  0, 0}, // #10
  {DBGFIELD(/*CGIJ_CGIJAsm_CGIJAsmE_CGIJAsmH_CGIJAsmHE_CGIJAsmL_CGIJAsmLE_CGIJAsmLH_CGIJAsmNE_CGIJAsmNH_CGIJAsmNHE_CGIJAsmNL_CGIJAsmNLE_CGIJAsmNLH_CGRJ_CGRJAsm_CGRJAsmE_CGRJAsmH_CGRJAsmHE_CGRJAsmL_CGRJAsmLE_CGRJAsmLH_CGRJAsmNE_CGRJAsmNH_CGRJAsmNHE_CGRJAsmNL_CGRJAsmNLE_CGRJAsmNLH_CIJ_CIJAsm_CIJAsmE_CIJAsmH_CIJAsmHE_CIJAsmL_CIJAsmLE_CIJAsmLH_CIJAsmNE_CIJAsmNH_CIJAsmNHE_CIJAsmNL_CIJAsmNLE_CIJAsmNLH_CLGIJ_CLGIJAsm_CLGIJAsmE_CLGIJAsmH_CLGIJAsmHE_CLGIJAsmL_CLGIJAsmLE_CLGIJAsmLH_CLGIJAsmNE_CLGIJAsmNH_CLGIJAsmNHE_CLGIJAsmNL_CLGIJAsmNLE_CLGIJAsmNLH_CLGRJ_CLGRJAsm_CLGRJAsmE_CLGRJAsmH_CLGRJAsmHE_CLGRJAsmL_CLGRJAsmLE_CLGRJAsmLH_CLGRJAsmNE_CLGRJAsmNH_CLGRJAsmNHE_CLGRJAsmNL_CLGRJAsmNLE_CLGRJAsmNLH_CLIJ_CLIJAsm_CLIJAsmE_CLIJAsmH_CLIJAsmHE_CLIJAsmL_CLIJAsmLE_CLIJAsmLH_CLIJAsmNE_CLIJAsmNH_CLIJAsmNHE_CLIJAsmNL_CLIJAsmNLE_CLIJAsmNLH_CLRJ_CLRJAsm_CLRJAsmE_CLRJAsmH_CLRJAsmHE_CLRJAsmL_CLRJAsmLE_CLRJAsmLH_CLRJAsmNE_CLRJAsmNH_CLRJAsmNHE_CLRJAsmNL_CLRJAsmNLE_CLRJAsmNLH_CRJ_CRJAsm_CRJAsmE_CRJAsmH_CRJAsmHE_CRJAsmL_CRJAsmLE_CRJAsmLH_CRJAsmNE_CRJAsmNH_CRJAsmNHE_CRJAsmNL_CRJAsmNLE_CRJAsmNLH*/ 950) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #11
  {DBGFIELD(/*CGIBCall_CGIBReturn_CGRBCall_CGRBReturn_CIBCall_CIBReturn_CLGIBCall_CLGIBReturn_CLGRBCall_CLGRBReturn_CLIBCall_CLIBReturn_CLRBCall_CLRBReturn_CRBCall_CRBReturn_CGIB_CGIBAsm_CGIBAsmE_CGIBAsmH_CGIBAsmHE_CGIBAsmL_CGIBAsmLE_CGIBAsmLH_CGIBAsmNE_CGIBAsmNH_CGIBAsmNHE_CGIBAsmNL_CGIBAsmNLE_CGIBAsmNLH_CGRB_CGRBAsm_CGRBAsmE_CGRBAsmH_CGRBAsmHE_CGRBAsmL_CGRBAsmLE_CGRBAsmLH_CGRBAsmNE_CGRBAsmNH_CGRBAsmNHE_CGRBAsmNL_CGRBAsmNLE_CGRBAsmNLH_CIB_CIBAsm_CIBAsmE_CIBAsmH_CIBAsmHE_CIBAsmL_CIBAsmLE_CIBAsmLH_CIBAsmNE_CIBAsmNH_CIBAsmNHE_CIBAsmNL_CIBAsmNLE_CIBAsmNLH_CLGIB_CLGIBAsm_CLGIBAsmE_CLGIBAsmH_CLGIBAsmHE_CLGIBAsmL_CLGIBAsmLE_CLGIBAsmLH_CLGIBAsmNE_CLGIBAsmNH_CLGIBAsmNHE_CLGIBAsmNL_CLGIBAsmNLE_CLGIBAsmNLH_CLGRB_CLGRBAsm_CLGRBAsmE_CLGRBAsmH_CLGRBAsmHE_CLGRBAsmL_CLGRBAsmLE_CLGRBAsmLH_CLGRBAsmNE_CLGRBAsmNH_CLGRBAsmNHE_CLGRBAsmNL_CLGRBAsmNLE_CLGRBAsmNLH_CLIB_CLIBAsm_CLIBAsmE_CLIBAsmH_CLIBAsmHE_CLIBAsmL_CLIBAsmLE_CLIBAsmLH_CLIBAsmNE_CLIBAsmNH_CLIBAsmNHE_CLIBAsmNL_CLIBAsmNLE_CLIBAsmNLH_CLRB_CLRBAsm_CLRBAsmE_CLRBAsmH_CLRBAsmHE_CLRBAsmL_CLRBAsmLE_CLRBAsmLH_CLRBAsmNE_CLRBAsmNH_CLRBAsmNHE_CLRBAsmNL_CLRBAsmNLE_CLRBAsmNLH_CRB_CRBAsm_CRBAsmE_CRBAsmH_CRBAsmHE_CRBAsmL_CRBAsmLE_CRBAsmLH_CRBAsmNE_CRBAsmNH_CRBAsmNHE_CRBAsmNL_CRBAsmNLE_CRBAsmNLH*/ 2014) 3, true, true, false, 61, 1,  1, 3,  0, 0}, // #12
  {DBGFIELD(/*CondTrap_Trap*/ 3238)      1, false, false, false, 14, 1,  1, 3,  0, 0}, // #13
  {DBGFIELD(/*CGIT_CGITAsm_CGITAsmE_CGITAsmH_CGITAsmHE_CGITAsmL_CGITAsmLE_CGITAsmLH_CGITAsmNE_CGITAsmNH_CGITAsmNHE_CGITAsmNL_CGITAsmNLE_CGITAsmNLH_CGRT_CGRTAsm_CGRTAsmE_CGRTAsmH_CGRTAsmHE_CGRTAsmL_CGRTAsmLE_CGRTAsmLH_CGRTAsmNE_CGRTAsmNH_CGRTAsmNHE_CGRTAsmNL_CGRTAsmNLE_CGRTAsmNLH_CIT_CITAsm_CITAsmE_CITAsmH_CITAsmHE_CITAsmL_CITAsmLE_CITAsmLH_CITAsmNE_CITAsmNH_CITAsmNHE_CITAsmNL_CITAsmNLE_CITAsmNLH_CRT_CRTAsm_CRTAsmE_CRTAsmH_CRTAsmHE_CRTAsmL_CRTAsmLE_CRTAsmLH_CRTAsmNE_CRTAsmNH_CRTAsmNHE_CRTAsmNL_CRTAsmNLE_CRTAsmNLH*/ 3252) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #14
  {DBGFIELD(/*CLGRT_CLGRTAsm_CLGRTAsmE_CLGRTAsmH_CLGRTAsmHE_CLGRTAsmL_CLGRTAsmLE_CLGRTAsmLH_CLGRTAsmNE_CLGRTAsmNH_CLGRTAsmNHE_CLGRTAsmNL_CLGRTAsmNLE_CLGRTAsmNLH_CLRT_CLRTAsm_CLRTAsmE_CLRTAsmH_CLRTAsmHE_CLRTAsmL_CLRTAsmLE_CLRTAsmLH_CLRTAsmNE_CLRTAsmNH_CLRTAsmNHE_CLRTAsmNL_CLRTAsmNLE_CLRTAsmNLH*/ 3756) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #15
  {DBGFIELD(/*CLFIT_CLFITAsm_CLFITAsmE_CLFITAsmH_CLFITAsmHE_CLFITAsmL_CLFITAsmLE_CLFITAsmLH_CLFITAsmNE_CLFITAsmNH_CLFITAsmNHE_CLFITAsmNL_CLFITAsmNLE_CLFITAsmNLH_CLGIT_CLGITAsm_CLGITAsmE_CLGITAsmH_CLGITAsmHE_CLGITAsmL_CLGITAsmLE_CLGITAsmLH_CLGITAsmNE_CLGITAsmNH_CLGITAsmNHE_CLGITAsmNL_CLGITAsmNLE_CLGITAsmNLH*/ 4036) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #16
  {DBGFIELD(/*CLGT_CLGTAsm_CLGTAsmE_CLGTAsmH_CLGTAsmHE_CLGTAsmL_CLGTAsmLE_CLGTAsmLH_CLGTAsmNE_CLGTAsmNH_CLGTAsmNHE_CLGTAsmNL_CLGTAsmNLE_CLGTAsmNLH_CLT_CLTAsm_CLTAsmE_CLTAsmH_CLTAsmHE_CLTAsmL_CLTAsmLE_CLTAsmLH_CLTAsmNE_CLTAsmNH_CLTAsmNHE_CLTAsmNL_CLTAsmNLE_CLTAsmNLH*/ 4330) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #17
  {DBGFIELD(/*BRAS*/ 4582)               3, true, true, false, 89, 2,  1, 4,  0, 0}, // #18
  {DBGFIELD(/*CallBRASL_CallBRASL_XPLINK64_BRASL*/ 4587) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #19
  {DBGFIELD(/*CallBASR_CallBASR_STACKEXT_CallBASR_XPLINK64_BAS_BASR*/ 4622) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #20
  {DBGFIELD(/*TLS_GDCALL_TLS_LDCALL*/ 4676) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #21
  {DBGFIELD(/*Return_Return_XPLINK*/ 4698) 1, false, true, false, 60, 1,  1, 3,  0, 0}, // #22
  {DBGFIELD(/*CondReturn_CondReturn_XPLINK*/ 4719) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #23
  {DBGFIELD(/*MVGHI_MVHHI_MVHI*/ 4748)   1, false, false, false, 66, 2,  1, 4,  0, 0}, // #24
  {DBGFIELD(/*MVI_MVIY*/ 4765)           1, false, false, false, 66, 2,  1, 4,  0, 0}, // #25
  {DBGFIELD(/*MVC*/ 4774)                3, true, true, false, 93, 2,  1, 4,  0, 0}, // #26
  {DBGFIELD(/*MVCL_MVCLE_MVCLU*/ 4778)   3, true, true, false,  3, 1,  8, 4,  0, 0}, // #27
  {DBGFIELD(/*MVCRL*/ 4795)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #28
  {DBGFIELD(/*COPY_TO_REGCLASS_COPY*/ 4801) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #29
  {DBGFIELD(/*EXTRACT_SUBREG*/ 4823)     1, false, false, false, 39, 1,  1, 3,  0, 0}, // #30
  {DBGFIELD(/*INSERT_SUBREG*/ 4838)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #31
  {DBGFIELD(/*REG_SEQUENCE*/ 4852)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #32
  {DBGFIELD(/*LMux_L_LFH_LRL_LY*/ 4865)  1, false, false, false,  1, 1, 12, 3,  0, 0}, // #33
  {DBGFIELD(/*LCBB*/ 4883)               1, false, false, false,  1, 1, 139, 4,  0, 0}, // #34
  {DBGFIELD(/*LG_LGRL*/ 4888)            1, false, false, false,  1, 1, 12, 3,  0, 0}, // #35
  {DBGFIELD(/*L128*/ 4896)               1, false, false, false,  1, 1, 12, 3,  0, 0}, // #36
  {DBGFIELD(/*LLIHF_LLIHH_LLIHL*/ 4901)  1, false, false, false, 39, 1,  1, 3,  0, 0}, // #37
  {DBGFIELD(/*LLILF_LLILH_LLILL*/ 4919)  1, false, false, false, 39, 1,  1, 3,  0, 0}, // #38
  {DBGFIELD(/*LGFI_LGHI*/ 4937)          1, false, false, false, 39, 1,  1, 3,  0, 0}, // #39
  {DBGFIELD(/*LHIMux_LHI*/ 4947)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #40
  {DBGFIELD(/*LR*/ 4958)                 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #41
  {DBGFIELD(/*LZRF_LZRG*/ 4961)          1, false, false, false,  1, 1, 12, 3,  0, 0}, // #42
  {DBGFIELD(/*LAT_LFHAT_LGAT*/ 4971)     1, false, false, false, 66, 2, 15, 4,  0, 0}, // #43
  {DBGFIELD(/*LT_LTG*/ 4986)             1, false, false, false, 39, 2, 19, 5,  0, 0}, // #44
  {DBGFIELD(/*LTGR_LTR*/ 4993)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #45
  {DBGFIELD(/*STG_STGRL*/ 5002)          1, false, false, false, 66, 2,  1, 4,  0, 0}, // #46
  {DBGFIELD(/*ST128*/ 5012)              1, false, false, false, 66, 2,  1, 4,  0, 0}, // #47
  {DBGFIELD(/*STMux_ST_STFH_STRL_STY*/ 5018) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #48
  {DBGFIELD(/*MVST*/ 5041)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #49
  {DBGFIELD(/*LOCRMux*/ 5046)            1, false, false, false, 39, 1, 29, 3,  0, 0}, // #50
  {DBGFIELD(/*LOCFHR_LOCFHRAsm_LOCFHRAsmE_LOCFHRAsmH_LOCFHRAsmHE_LOCFHRAsmL_LOCFHRAsmLE_LOCFHRAsmLH_LOCFHRAsmM_LOCFHRAsmNE_LOCFHRAsmNH_LOCFHRAsmNHE_LOCFHRAsmNL_LOCFHRAsmNLE_LOCFHRAsmNLH_LOCFHRAsmNM_LOCFHRAsmNO_LOCFHRAsmNP_LOCFHRAsmNZ_LOCFHRAsmO_LOCFHRAsmP_LOCFHRAsmZ_LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ*/ 5054) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #51
  {DBGFIELD(/*LOCHIMux_LOCGHI_LOCGHIAsm_LOCGHIAsmE_LOCGHIAsmH_LOCGHIAsmHE_LOCGHIAsmL_LOCGHIAsmLE_LOCGHIAsmLH_LOCGHIAsmM_LOCGHIAsmNE_LOCGHIAsmNH_LOCGHIAsmNHE_LOCGHIAsmNL_LOCGHIAsmNLE_LOCGHIAsmNLH_LOCGHIAsmNM_LOCGHIAsmNO_LOCGHIAsmNP_LOCGHIAsmNZ_LOCGHIAsmO_LOCGHIAsmP_LOCGHIAsmZ_LOCHHI_LOCHHIAsm_LOCHHIAsmE_LOCHHIAsmH_LOCHHIAsmHE_LOCHHIAsmL_LOCHHIAsmLE_LOCHHIAsmLH_LOCHHIAsmM_LOCHHIAsmNE_LOCHHIAsmNH_LOCHHIAsmNHE_LOCHHIAsmNL_LOCHHIAsmNLE_LOCHHIAsmNLH_LOCHHIAsmNM_LOCHHIAsmNO_LOCHHIAsmNP_LOCHHIAsmNZ_LOCHHIAsmO_LOCHHIAsmP_LOCHHIAsmZ_LOCHI_LOCHIAsm_LOCHIAsmE_LOCHIAsmH_LOCHIAsmHE_LOCHIAsmL_LOCHIAsmLE_LOCHIAsmLH_LOCHIAsmM_LOCHIAsmNE_LOCHIAsmNH_LOCHIAsmNHE_LOCHIAsmNL_LOCHIAsmNLE_LOCHIAsmNLH_LOCHIAsmNM_LOCHIAsmNO_LOCHIAsmNP_LOCHIAsmNZ_LOCHIAsmO_LOCHIAsmP_LOCHIAsmZ*/ 5747) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #52
  {DBGFIELD(/*LOCMux_LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCFH_LOCFHAsm_LOCFHAsmE_LOCFHAsmH_LOCFHAsmHE_LOCFHAsmL_LOCFHAsmLE_LOCFHAsmLH_LOCFHAsmM_LOCFHAsmNE_LOCFHAsmNH_LOCFHAsmNHE_LOCFHAsmNL_LOCFHAsmNLE_LOCFHAsmNLH_LOCFHAsmNM_LOCFHAsmNO_LOCFHAsmNP_LOCFHAsmNZ_LOCFHAsmO_LOCFHAsmP_LOCFHAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ*/ 6493) 1, false, false, false, 39, 2, 37, 4,  1, 1}, // #53
  {DBGFIELD(/*STOCMux_STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCFH_STOCFHAsm_STOCFHAsmE_STOCFHAsmH_STOCFHAsmHE_STOCFHAsmL_STOCFHAsmLE_STOCFHAsmLH_STOCFHAsmM_STOCFHAsmNE_STOCFHAsmNH_STOCFHAsmNHE_STOCFHAsmNL_STOCFHAsmNLE_STOCFHAsmNLH_STOCFHAsmNM_STOCFHAsmNO_STOCFHAsmNP_STOCFHAsmNZ_STOCFHAsmO_STOCFHAsmP_STOCFHAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ*/ 7127) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #54
  {DBGFIELD(/*SELRMux*/ 7828)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #55
  {DBGFIELD(/*SELFHR_SELFHRAsm_SELFHRAsmE_SELFHRAsmH_SELFHRAsmHE_SELFHRAsmL_SELFHRAsmLE_SELFHRAsmLH_SELFHRAsmM_SELFHRAsmNE_SELFHRAsmNH_SELFHRAsmNHE_SELFHRAsmNL_SELFHRAsmNLE_SELFHRAsmNLH_SELFHRAsmNM_SELFHRAsmNO_SELFHRAsmNP_SELFHRAsmNZ_SELFHRAsmO_SELFHRAsmP_SELFHRAsmZ_SELGR_SELGRAsm_SELGRAsmE_SELGRAsmH_SELGRAsmHE_SELGRAsmL_SELGRAsmLE_SELGRAsmLH_SELGRAsmM_SELGRAsmNE_SELGRAsmNH_SELGRAsmNHE_SELGRAsmNL_SELGRAsmNLE_SELGRAsmNLH_SELGRAsmNM_SELGRAsmNO_SELGRAsmNP_SELGRAsmNZ_SELGRAsmO_SELGRAsmP_SELGRAsmZ_SELR_SELRAsm_SELRAsmE_SELRAsmH_SELRAsmHE_SELRAsmL_SELRAsmLE_SELRAsmLH_SELRAsmM_SELRAsmNE_SELRAsmNH_SELRAsmNHE_SELRAsmNL_SELRAsmNLE_SELRAsmNLH_SELRAsmNM_SELRAsmNO_SELRAsmNP_SELRAsmNZ_SELRAsmO_SELRAsmP_SELRAsmZ*/ 7836) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #56
  {DBGFIELD(/*LBR_LGR_LHR*/ 8529)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #57
  {DBGFIELD(/*LGBR_LGFR_LGHR*/ 8541)     1, false, false, false, 39, 1,  1, 3,  0, 0}, // #58
  {DBGFIELD(/*LTGF*/ 8556)               1, false, false, false, 39, 2, 19, 5,  0, 0}, // #59
  {DBGFIELD(/*LTGFR*/ 8561)              1, false, false, false, 39, 1,  1, 3,  0, 0}, // #60
  {DBGFIELD(/*LBMux_LB_LBH*/ 8567)       1, false, false, false, 39, 2, 15, 4,  0, 0}, // #61
  {DBGFIELD(/*LH_LHY*/ 8580)             1, false, false, false, 39, 2, 15, 4,  0, 0}, // #62
  {DBGFIELD(/*LHMux_LHH_LHRL*/ 8587)     1, false, false, false, 39, 2, 15, 4,  0, 0}, // #63
  {DBGFIELD(/*LGB_LGF_LGH*/ 8602)        1, false, false, false, 39, 2, 15, 4,  0, 0}, // #64
  {DBGFIELD(/*LGFRL_LGHRL*/ 8614)        1, false, false, false, 39, 2, 15, 4,  0, 0}, // #65
  {DBGFIELD(/*LLCRMux_LLCR*/ 8626)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #66
  {DBGFIELD(/*LLHRMux_LLHR*/ 8639)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #67
  {DBGFIELD(/*LLGCR_LLGFR_LLGHR_LLGTR*/ 8652) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #68
  {DBGFIELD(/*LLCMux_LLC*/ 8676)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #69
  {DBGFIELD(/*LLHMux_LLH*/ 8687)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #70
  {DBGFIELD(/*LLCH_LLHH*/ 8698)          1, false, false, false, 39, 2, 15, 4,  0, 0}, // #71
  {DBGFIELD(/*LLHRL*/ 8708)              1, false, false, false,  1, 1, 12, 3,  0, 0}, // #72
  {DBGFIELD(/*LLGC_LLGF_LLGFRL_LLGH_LLGHRL_LLGT*/ 8714) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #73
  {DBGFIELD(/*LLZRGF*/ 8748)             1, false, false, false,  1, 1, 12, 3,  0, 0}, // #74
  {DBGFIELD(/*LLGFAT_LLGTAT*/ 8755)      1, false, false, false, 66, 2, 15, 4,  0, 0}, // #75
  {DBGFIELD(/*STCMux_STC_STCH_STCY*/ 8769) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #76
  {DBGFIELD(/*STHMux_STH_STHH_STHRL_STHY*/ 8790) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #77
  {DBGFIELD(/*STCM_STCMH_STCMY*/ 8817)   1, false, false, false, 66, 2,  1, 4,  0, 0}, // #78
  {DBGFIELD(/*LM_LMG_LMH_LMY*/ 8834)     3, true, true, false, 16, 1, 24, 4,  0, 0}, // #79
  {DBGFIELD(/*LMD*/ 8849)                3, true, true, false,  3, 1,  9, 3,  0, 0}, // #80
  {DBGFIELD(/*STM_STMG_STMH_STMY*/ 8853) 3, true, true, false, 95, 2,  1, 4,  0, 0}, // #81
  {DBGFIELD(/*LRVGR_LRVR*/ 8872)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #82
  {DBGFIELD(/*LRV_LRVG_LRVH*/ 8883)      1, false, false, false, 39, 2, 15, 4,  0, 0}, // #83
  {DBGFIELD(/*STRV_STRVG_STRVH*/ 8897)   1, false, false, false, 66, 2,  1, 4,  0, 0}, // #84
  {DBGFIELD(/*MVCIN*/ 8914)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #85
  {DBGFIELD(/*LA_LARL_LAY*/ 8920)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #86
  {DBGFIELD(/*GOT*/ 8932)                1, false, false, false, 39, 1,  1, 3,  0, 0}, // #87
  {DBGFIELD(/*LLXAB_LLXAF_LLXAG_LLXAH_LLXAQ_LXAB_LXAF_LXAG_LXAH_LXAQ*/ 8936) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #88
  {DBGFIELD(/*LPGR_LPR*/ 8991)           1, false, false, false, 39, 1, 28, 4,  0, 0}, // #89
  {DBGFIELD(/*LNGFR_LPGFR*/ 9000)        2, true, false, false, 36, 1, 32, 4,  0, 0}, // #90
  {DBGFIELD(/*LNGR_LNR*/ 9012)           1, false, false, false, 39, 1, 28, 4,  0, 0}, // #91
  {DBGFIELD(/*LCGR_LCR*/ 9021)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #92
  {DBGFIELD(/*LCGFR*/ 9030)              2, true, false, false, 36, 1, 28, 4,  0, 0}, // #93
  {DBGFIELD(/*IC_ICY*/ 9036)             1, false, false, false, 39, 2, 15, 4,  1, 1}, // #94
  {DBGFIELD(/*IC32_IC32Y*/ 9043)         1, false, false, false, 39, 2, 15, 4,  1, 1}, // #95
  {DBGFIELD(/*ICM_ICMH_ICMY*/ 9054)      1, false, false, false, 39, 2, 19, 5,  1, 1}, // #96
  {DBGFIELD(/*IIFMux_IIHMux_IILMux*/ 9068) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #97
  {DBGFIELD(/*IIHF64_IIHF*/ 9089)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #98
  {DBGFIELD(/*IIHH64_IIHH*/ 9101)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #99
  {DBGFIELD(/*IIHL64_IIHL*/ 9113)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #100
  {DBGFIELD(/*IILF64_IILF*/ 9125)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #101
  {DBGFIELD(/*IILH64_IILH*/ 9137)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #102
  {DBGFIELD(/*IILL64_IILL*/ 9149)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #103
  {DBGFIELD(/*A_AY*/ 9161)               1, false, false, false, 39, 2, 19, 5,  1, 1}, // #104
  {DBGFIELD(/*AH_AHY*/ 9166)             1, false, false, false, 39, 2, 36, 5,  1, 1}, // #105
  {DBGFIELD(/*AIH*/ 9173)                1, false, false, false, 39, 1,  1, 3,  0, 0}, // #106
  {DBGFIELD(/*AFIMux_AFI*/ 9177)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #107
  {DBGFIELD(/*AG*/ 9188)                 1, false, false, false, 39, 2, 19, 5,  1, 1}, // #108
  {DBGFIELD(/*AGFI*/ 9191)               1, false, false, false, 39, 1,  1, 3,  0, 0}, // #109
  {DBGFIELD(/*AGHI_AGHIK*/ 9196)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #110
  {DBGFIELD(/*AGR_AGRK*/ 9207)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #111
  {DBGFIELD(/*AHI_AHIK*/ 9216)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #112
  {DBGFIELD(/*AHIMux_AHIMuxK*/ 9225)     1, false, false, false, 39, 1,  1, 3,  0, 0}, // #113
  {DBGFIELD(/*AL_ALY*/ 9240)             1, false, false, false, 39, 2, 19, 5,  1, 1}, // #114
  {DBGFIELD(/*ALFI_ALHSIK*/ 9247)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #115
  {DBGFIELD(/*ALG_ALGF*/ 9259)           1, false, false, false, 39, 2, 19, 5,  1, 1}, // #116
  {DBGFIELD(/*ALGHSIK*/ 9268)            1, false, false, false, 39, 1,  1, 3,  0, 0}, // #117
  {DBGFIELD(/*ALGFI_ALGFR*/ 9276)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #118
  {DBGFIELD(/*ALGR_ALGRK*/ 9288)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #119
  {DBGFIELD(/*ALR_ALRK*/ 9299)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #120
  {DBGFIELD(/*AR_ARK*/ 9308)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #121
  {DBGFIELD(/*AHHHR_ALHHHR*/ 9315)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #122
  {DBGFIELD(/*AHHLR_ALHHLR*/ 9328)       1, false, false, false, 39, 1, 28, 4,  0, 0}, // #123
  {DBGFIELD(/*ALSIH_ALSIHN*/ 9341)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #124
  {DBGFIELD(/*AGSI_ALGSI_ALSI_ASI*/ 9354) 1, false, false, false, 66, 2, 37, 4,  0, 0}, // #125
  {DBGFIELD(/*ALC_ALCG*/ 9374)           3, true, true, false, 39, 2, 36, 5,  1, 1}, // #126
  {DBGFIELD(/*ALCGR_ALCR*/ 9383)         3, true, true, false, 39, 1, 28, 4,  0, 0}, // #127
  {DBGFIELD(/*AGF_AGH*/ 9394)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #128
  {DBGFIELD(/*AGFR*/ 9402)               1, false, false, false, 39, 1, 28, 4,  0, 0}, // #129
  {DBGFIELD(/*S_SG_SY*/ 9407)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #130
  {DBGFIELD(/*SH_SHY*/ 9415)             1, false, false, false, 39, 2, 36, 5,  1, 1}, // #131
  {DBGFIELD(/*SGR_SGRK*/ 9422)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #132
  {DBGFIELD(/*SLFI*/ 9431)               1, false, false, false, 39, 1,  1, 3,  0, 0}, // #133
  {DBGFIELD(/*SL_SLG_SLGF_SLY*/ 9436)    1, false, false, false, 39, 2, 19, 5,  1, 1}, // #134
  {DBGFIELD(/*SLGFI_SLGFR*/ 9452)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #135
  {DBGFIELD(/*SLGR_SLGRK*/ 9464)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #136
  {DBGFIELD(/*SLR_SLRK*/ 9475)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #137
  {DBGFIELD(/*SR_SRK*/ 9484)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #138
  {DBGFIELD(/*SHHHR_SLHHHR*/ 9491)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #139
  {DBGFIELD(/*SHHLR_SLHHLR*/ 9504)       1, false, false, false, 39, 1, 28, 4,  0, 0}, // #140
  {DBGFIELD(/*SLB_SLBG*/ 9517)           3, true, true, false, 39, 2, 36, 5,  1, 1}, // #141
  {DBGFIELD(/*SLBGR_SLBR*/ 9526)         3, true, true, false, 39, 1, 28, 4,  0, 0}, // #142
  {DBGFIELD(/*SGF_SGH*/ 9537)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #143
  {DBGFIELD(/*SGFR*/ 9545)               1, false, false, false, 39, 1, 28, 4,  0, 0}, // #144
  {DBGFIELD(/*N_NG_NY*/ 9550)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #145
  {DBGFIELD(/*NGR_NGRK*/ 9558)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #146
  {DBGFIELD(/*NIFMux_NIHMux_NILMux*/ 9567) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #147
  {DBGFIELD(/*NI_NIY*/ 9588)             1, false, false, false, 66, 2, 37, 4,  0, 0}, // #148
  {DBGFIELD(/*NIHF64_NIHF*/ 9595)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #149
  {DBGFIELD(/*NIHH64_NIHH*/ 9607)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #150
  {DBGFIELD(/*NIHL64_NIHL*/ 9619)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #151
  {DBGFIELD(/*NILF64_NILF*/ 9631)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #152
  {DBGFIELD(/*NILH64_NILH*/ 9643)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #153
  {DBGFIELD(/*NILL64_NILL*/ 9655)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #154
  {DBGFIELD(/*NR_NRK*/ 9667)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #155
  {DBGFIELD(/*NC*/ 9674)                 2, true, false, false, 97, 2, 144, 4,  0, 0}, // #156
  {DBGFIELD(/*O_OG_OY*/ 9677)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #157
  {DBGFIELD(/*OGR_OGRK*/ 9685)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #158
  {DBGFIELD(/*OI_OIY*/ 9694)             1, false, false, false, 66, 2, 37, 4,  0, 0}, // #159
  {DBGFIELD(/*OIFMux_OIHMux_OILMux*/ 9701) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #160
  {DBGFIELD(/*OIHF64_OIHF*/ 9722)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #161
  {DBGFIELD(/*OIHH64_OIHH*/ 9734)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #162
  {DBGFIELD(/*OIHL64_OIHL*/ 9746)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #163
  {DBGFIELD(/*OILF64_OILF*/ 9758)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #164
  {DBGFIELD(/*OILH64_OILH*/ 9770)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #165
  {DBGFIELD(/*OILL64_OILL*/ 9782)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #166
  {DBGFIELD(/*OR_ORK*/ 9794)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #167
  {DBGFIELD(/*OC*/ 9801)                 2, true, false, false, 97, 2, 144, 4,  0, 0}, // #168
  {DBGFIELD(/*X_XG_XY*/ 9804)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #169
  {DBGFIELD(/*XI_XIY*/ 9812)             1, false, false, false, 66, 2, 37, 4,  0, 0}, // #170
  {DBGFIELD(/*XIFMux*/ 9819)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #171
  {DBGFIELD(/*XGR_XGRK*/ 9826)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #172
  {DBGFIELD(/*XIHF64_XIHF*/ 9835)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #173
  {DBGFIELD(/*XILF64_XILF*/ 9847)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #174
  {DBGFIELD(/*XR_XRK*/ 9859)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #175
  {DBGFIELD(/*XC*/ 9866)                 2, true, false, false, 97, 2, 144, 4,  0, 0}, // #176
  {DBGFIELD(/*NCGRK_NCRK*/ 9869)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #177
  {DBGFIELD(/*OCGRK_OCRK*/ 9880)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #178
  {DBGFIELD(/*NNGRK_NNRK*/ 9891)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #179
  {DBGFIELD(/*NOGRK_NORK*/ 9902)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #180
  {DBGFIELD(/*NOTGR_NOTR*/ 9913)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #181
  {DBGFIELD(/*NXGRK_NXRK*/ 9924)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #182
  {DBGFIELD(/*MS_MSGF_MSY*/ 9935)        1, false, false, false, 39, 2, 45, 4,  1, 1}, // #183
  {DBGFIELD(/*MSFI_MSR*/ 9947)           1, false, false, false, 39, 1, 37, 3,  0, 0}, // #184
  {DBGFIELD(/*MSG*/ 9956)                1, false, false, false, 39, 2, 49, 4,  1, 1}, // #185
  {DBGFIELD(/*MSGR*/ 9960)               1, false, false, false, 39, 1, 53, 3,  0, 0}, // #186
  {DBGFIELD(/*MSGFI_MSGFR*/ 9965)        1, false, false, false, 39, 1, 37, 3,  0, 0}, // #187
  {DBGFIELD(/*MLG*/ 9977)                3, true, true, false, 36, 2, 56, 4,  1, 1}, // #188
  {DBGFIELD(/*MLGR*/ 9981)               3, true, true, false, 36, 1, 41, 3,  0, 0}, // #189
  {DBGFIELD(/*MGHI*/ 9986)               1, false, false, false, 39, 1, 15, 3,  0, 0}, // #190
  {DBGFIELD(/*MHI*/ 9991)                1, false, false, false, 39, 1, 15, 3,  0, 0}, // #191
  {DBGFIELD(/*MH_MHY*/ 9995)             1, false, false, false, 39, 2, 41, 4,  1, 1}, // #192
  {DBGFIELD(/*MLR_MR*/ 10002)             3, true, true, false, 36, 1, 60, 3,  0, 0}, // #193
  {DBGFIELD(/*M_MFY_ML*/ 10009)           3, true, true, false, 36, 2, 63, 4,  1, 1}, // #194
  {DBGFIELD(/*MGH*/ 10018)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #195
  {DBGFIELD(/*MG*/ 10022)                 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #196
  {DBGFIELD(/*MGRK*/ 10025)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #197
  {DBGFIELD(/*MSC*/ 10030)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #198
  {DBGFIELD(/*MSGC*/ 10034)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #199
  {DBGFIELD(/*MSRKC*/ 10039)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #200
  {DBGFIELD(/*MSGRKC*/ 10045)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #201
  {DBGFIELD(/*DR*/ 10052)                 3, true, true, false, 42, 1, 92, 3,  0, 0}, // #202
  {DBGFIELD(/*D*/ 10055)                  6, true, true, false, 48, 2, 67, 4,  1, 1}, // #203
  {DBGFIELD(/*DSGFR_DSGR*/ 10057)         3, true, true, false, 36, 1, 67, 3,  0, 0}, // #204
  {DBGFIELD(/*DSG_DSGF*/ 10068)           6, true, true, false, 36, 2, 67, 4,  1, 1}, // #205
  {DBGFIELD(/*DLR*/ 10077)                3, true, true, false, 42, 1, 92, 3,  0, 0}, // #206
  {DBGFIELD(/*DLGR*/ 10081)               3, true, true, false, 42, 1, 67, 3,  0, 0}, // #207
  {DBGFIELD(/*DL_DLG*/ 10086)             6, true, true, false, 48, 2, 67, 4,  1, 1}, // #208
  {DBGFIELD(/*SLL_SLLG_SLLK*/ 10093)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #209
  {DBGFIELD(/*SRL_SRLG_SRLK*/ 10107)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #210
  {DBGFIELD(/*SRA_SRAG_SRAK*/ 10121)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #211
  {DBGFIELD(/*SLA_SLAG_SLAK*/ 10135)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #212
  {DBGFIELD(/*SLDA_SLDL_SRDA_SRDL*/ 10149) 6, true, true, false, 48, 2, 76, 5,  0, 0}, // #213
  {DBGFIELD(/*RLL_RLLG*/ 10169)           1, false, false, false, 39, 2, 37, 4,  0, 0}, // #214
  {DBGFIELD(/*RISBHH_RISBHHOpt_RISBHL_RISBHLOpt_RISBHG_RISBHGOpt*/ 10178) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #215
  {DBGFIELD(/*RISBLH_RISBLHOpt_RISBLL_RISBLLOpt_RISBLG_RISBLGOpt*/ 10229) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #216
  {DBGFIELD(/*RISBG_RISBG32_RISBG32Opt_RISBGN_RISBGNOpt_RISBGNZ_RISBGNZOpt_RISBGOpt_RISBGZ_RISBGZOpt*/ 10280) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #217
  {DBGFIELD(/*RISBMux*/ 10367)            1, false, false, false, 39, 1,  1, 3,  0, 0}, // #218
  {DBGFIELD(/*RNSBG_RNSBGOpt_ROSBG_ROSBGOpt_RXSBG_RXSBGOpt*/ 10375) 2, true, false, false, 36, 1, 32, 4,  0, 0}, // #219
  {DBGFIELD(/*CMux_C_CG_CY*/ 10420)       1, false, false, false, 66, 2, 15, 4,  1, 1}, // #220
  {DBGFIELD(/*CRL*/ 10433)                1, false, false, false, 66, 2, 15, 4,  0, 0}, // #221
  {DBGFIELD(/*CFIMux_CHIMux_CFI_CHI*/ 10437) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #222
  {DBGFIELD(/*CGFI_CGHI*/ 10459)          1, false, false, false, 60, 1,  1, 3,  0, 0}, // #223
  {DBGFIELD(/*CGHSI_CGRL*/ 10469)         1, false, false, false, 66, 2, 15, 4,  0, 0}, // #224
  {DBGFIELD(/*CGR_CR*/ 10480)             1, false, false, false, 60, 1,  1, 3,  0, 0}, // #225
  {DBGFIELD(/*CIH*/ 10487)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #226
  {DBGFIELD(/*CHF*/ 10491)                1, false, false, false, 66, 2, 15, 4,  1, 1}, // #227
  {DBGFIELD(/*CHSI*/ 10495)               1, false, false, false, 66, 2, 15, 4,  0, 0}, // #228
  {DBGFIELD(/*CLMux_CL_CLY*/ 10500)       1, false, false, false, 66, 2, 15, 4,  1, 1}, // #229
  {DBGFIELD(/*CLFHSI*/ 10513)             1, false, false, false, 66, 2, 15, 4,  0, 0}, // #230
  {DBGFIELD(/*CLFIMux_CLFI*/ 10520)       1, false, false, false, 60, 1,  1, 3,  0, 0}, // #231
  {DBGFIELD(/*CLG*/ 10533)                1, false, false, false, 66, 2, 15, 4,  1, 1}, // #232
  {DBGFIELD(/*CLGHRL_CLGHSI*/ 10537)      1, false, false, false, 66, 2, 15, 4,  0, 0}, // #233
  {DBGFIELD(/*CLGF*/ 10551)               1, false, false, false, 66, 2, 15, 4,  1, 1}, // #234
  {DBGFIELD(/*CLGFRL*/ 10556)             1, false, false, false, 66, 2, 15, 4,  0, 0}, // #235
  {DBGFIELD(/*CLGFI_CLGFR*/ 10563)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #236
  {DBGFIELD(/*CLGR*/ 10575)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #237
  {DBGFIELD(/*CLGRL*/ 10580)              1, false, false, false, 66, 2, 15, 4,  0, 0}, // #238
  {DBGFIELD(/*CLHF*/ 10586)               1, false, false, false, 66, 2, 15, 4,  1, 1}, // #239
  {DBGFIELD(/*CLHHSI_CLHRL*/ 10591)       1, false, false, false, 66, 2, 15, 4,  0, 0}, // #240
  {DBGFIELD(/*CLIH*/ 10604)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #241
  {DBGFIELD(/*CLI_CLIY*/ 10609)           1, false, false, false, 66, 2, 15, 4,  0, 0}, // #242
  {DBGFIELD(/*CLR*/ 10618)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #243
  {DBGFIELD(/*CLRL*/ 10622)               1, false, false, false, 66, 2, 15, 4,  0, 0}, // #244
  {DBGFIELD(/*CHHR_CLHHR*/ 10627)         1, false, false, false, 60, 1,  1, 3,  0, 0}, // #245
  {DBGFIELD(/*CHLR_CLHLR*/ 10638)         1, false, false, false, 60, 1, 29, 3,  0, 0}, // #246
  {DBGFIELD(/*CH_CHY*/ 10649)             1, false, false, false, 66, 2, 37, 4,  1, 1}, // #247
  {DBGFIELD(/*CHRL*/ 10656)               1, false, false, false, 66, 2, 37, 4,  0, 0}, // #248
  {DBGFIELD(/*CGH*/ 10661)                1, false, false, false, 66, 2, 37, 4,  1, 1}, // #249
  {DBGFIELD(/*CGHRL*/ 10665)              1, false, false, false, 66, 2, 37, 4,  0, 0}, // #250
  {DBGFIELD(/*CHHSI*/ 10671)              2, true, false, false, 99, 3, 157, 5,  0, 0}, // #251
  {DBGFIELD(/*CGF*/ 10677)                1, false, false, false, 66, 2, 37, 4,  1, 1}, // #252
  {DBGFIELD(/*CGFRL*/ 10681)              1, false, false, false, 66, 2, 37, 4,  0, 0}, // #253
  {DBGFIELD(/*CGFR*/ 10687)               1, false, false, false, 60, 1, 29, 3,  0, 0}, // #254
  {DBGFIELD(/*CLC*/ 10692)                2, true, false, false, 97, 2, 37, 4,  0, 0}, // #255
  {DBGFIELD(/*CLCL_CLCLE_CLCLU*/ 10696)   3, true, true, false,  3, 1,  8, 4,  0, 0}, // #256
  {DBGFIELD(/*CLST*/ 10713)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #257
  {DBGFIELD(/*TM_TMY*/ 10718)             1, false, false, false, 66, 2, 15, 4,  0, 0}, // #258
  {DBGFIELD(/*TMHMux_TMLMux*/ 10725)      1, false, false, false, 60, 1,  1, 3,  0, 0}, // #259
  {DBGFIELD(/*TMHH64_TMHH*/ 10739)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #260
  {DBGFIELD(/*TMHL64_TMHL*/ 10751)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #261
  {DBGFIELD(/*TMLH64_TMLH*/ 10763)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #262
  {DBGFIELD(/*TMLL64_TMLL*/ 10775)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #263
  {DBGFIELD(/*CLM_CLMH_CLMY*/ 10787)      1, false, false, false, 66, 2, 37, 4,  1, 1}, // #264
  {DBGFIELD(/*PFD_PFDRL*/ 10801)          1, false, false, false,  1, 1,  1, 3,  0, 0}, // #265
  {DBGFIELD(/*BPP*/ 10811)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #266
  {DBGFIELD(/*BPRP*/ 10815)               1, false, true, false, 60, 1,  1, 2,  0, 0}, // #267
  {DBGFIELD(/*NIAI*/ 10820)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #268
  {DBGFIELD(/*Serialize*/ 10825)          1, false, true, false, 60, 1,  1, 3,  0, 0}, // #269
  {DBGFIELD(/*LAA_LAAG*/ 10835)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #270
  {DBGFIELD(/*LAAL_LAALG*/ 10844)         1, false, false, false, 66, 2, 36, 5,  0, 0}, // #271
  {DBGFIELD(/*LAN_LANG*/ 10855)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #272
  {DBGFIELD(/*LAO_LAOG*/ 10864)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #273
  {DBGFIELD(/*LAX_LAXG*/ 10873)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #274
  {DBGFIELD(/*TS*/ 10882)                 1, false, true, false, 66, 2, 37, 4,  0, 0}, // #275
  {DBGFIELD(/*CS_CSG_CSY*/ 10885)         3, true, true, false, 99, 3, 162, 6,  0, 0}, // #276
  {DBGFIELD(/*CDS_CDSY*/ 10896)           6, true, true, false, 102, 3, 168, 6,  0, 0}, // #277
  {DBGFIELD(/*CDSG*/ 10905)               9, true, true, false, 105, 3, 174, 6,  0, 0}, // #278
  {DBGFIELD(/*CSST*/ 10910)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #279
  {DBGFIELD(/*PLO*/ 10915)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #280
  {DBGFIELD(/*LPQ*/ 10919)                3, true, true, false,  8, 1, 53, 3,  0, 0}, // #281
  {DBGFIELD(/*STPQ*/ 10923)               3, true, true, false, 70, 2,  1, 4,  0, 0}, // #282
  {DBGFIELD(/*LPD_LPDG*/ 10928)           3, true, true, false,  8, 1, 19, 4,  0, 0}, // #283
  {DBGFIELD(/*CAL_CALG_CALGF*/ 10937)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #284
  {DBGFIELD(/*PFCR*/ 10952)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #285
  {DBGFIELD(/*TR*/ 10957)                 3, true, true, false, 16, 1,  1, 3,  0, 0}, // #286
  {DBGFIELD(/*TRT*/ 10960)                6, true, true, false, 108, 2, 86, 6,  0, 0}, // #287
  {DBGFIELD(/*TRTR*/ 10964)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #288
  {DBGFIELD(/*TRE*/ 10969)                3, true, true, false,  3, 1,  9, 3,  0, 0}, // #289
  {DBGFIELD(/*TRTE_TRTEOpt_TRTRE_TRTREOpt*/ 10973) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #290
  {DBGFIELD(/*TROO_TROOOpt_TROT_TROTOpt_TRTO_TRTOOpt_TRTT_TRTTOpt*/ 11001) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #291
  {DBGFIELD(/*CU12_CU12Opt_CU14_CU14Opt_CU21_CU21Opt_CU24_CU24Opt_CU41_CU42*/ 11053) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #292
  {DBGFIELD(/*CUTFU_CUTFUOpt_CUUTF_CUUTFOpt*/ 11115) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #293
  {DBGFIELD(/*KM_KMA_KMC_KMCTR_KMF_KMO*/ 11145) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #294
  {DBGFIELD(/*KDSA_KIMD_KIMDOpt_KLMD_KLMDOpt_KMAC*/ 11170) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #295
  {DBGFIELD(/*PCC_PPNO_PRNO*/ 11206)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #296
  {DBGFIELD(/*LGG*/ 11220)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #297
  {DBGFIELD(/*LLGFSG*/ 11224)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #298
  {DBGFIELD(/*LGSC_STGSC*/ 11231)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #299
  {DBGFIELD(/*CVBG*/ 11242)               6, true, true, false, 110, 3, 71, 5,  1, 1}, // #300
  {DBGFIELD(/*CVB_CVBY*/ 11247)           6, true, true, false, 113, 3, 71, 5,  1, 1}, // #301
  {DBGFIELD(/*CVDG*/ 11256)               9, true, true, false, 116, 3,  1, 5,  0, 0}, // #302
  {DBGFIELD(/*CVD_CVDY*/ 11261)           6, true, true, false, 119, 3,  1, 5,  0, 0}, // #303
  {DBGFIELD(/*MVN_MVO_MVZ*/ 11270)        3, true, true, false, 16, 1,  1, 3,  0, 0}, // #304
  {DBGFIELD(/*PACK_PKA_PKU*/ 11282)       3, true, true, false, 16, 1,  1, 3,  0, 0}, // #305
  {DBGFIELD(/*UNPKA_UNPKU*/ 11295)        3, true, true, false, 16, 1, 49, 3,  0, 0}, // #306
  {DBGFIELD(/*UNPK*/ 11307)               2, true, false, false, 97, 2,  1, 4,  0, 0}, // #307
  {DBGFIELD(/*AP_SP_ZAP*/ 11312)          6, true, true, false, 122, 3, 180, 5,  0, 0}, // #308
  {DBGFIELD(/*MP*/ 11322)                 6, true, true, false, 125, 3,  1, 5,  0, 0}, // #309
  {DBGFIELD(/*DP*/ 11325)                 6, true, true, false, 125, 3,  1, 5,  0, 0}, // #310
  {DBGFIELD(/*SRP*/ 11328)                9, true, true, false, 110, 3, 97, 5,  0, 0}, // #311
  {DBGFIELD(/*CP*/ 11332)                 3, true, true, false, 128, 2, 185, 5,  0, 0}, // #312
  {DBGFIELD(/*TP*/ 11335)                 2, true, false, false, 114, 2, 144, 4,  0, 0}, // #313
  {DBGFIELD(/*ED_EDMK*/ 11338)            3, true, true, false,  3, 1, 10, 2,  0, 0}, // #314
  {DBGFIELD(/*CPYA_EAR_SAR*/ 11346)       1, false, false, false,  1, 1, 33, 3,  0, 0}, // #315
  {DBGFIELD(/*LAE_LAEY*/ 11359)           2, true, false, false, 39, 2, 15, 4,  0, 0}, // #316
  {DBGFIELD(/*LAM_LAMY*/ 11368)           3, true, true, false, 16, 1, 127, 4,  0, 0}, // #317
  {DBGFIELD(/*STAM_STAMY*/ 11377)         6, true, true, false, 130, 2,  1, 4,  0, 0}, // #318
  {DBGFIELD(/*IPM*/ 11388)                1, false, true, false, 39, 1, 33, 3,  0, 0}, // #319
  {DBGFIELD(/*SPM*/ 11392)                1, false, true, false,  1, 1, 33, 3,  0, 0}, // #320
  {DBGFIELD(/*BAL_BALR*/ 11396)           3, true, true, false, 91, 2,  1, 4,  0, 0}, // #321
  {DBGFIELD(/*TAM*/ 11405)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #322
  {DBGFIELD(/*SAM24_SAM31_SAM64*/ 11409)  1, false, true, false, 60, 1,  1, 3,  0, 0}, // #323
  {DBGFIELD(/*BSM*/ 11427)                3, true, true, false, 85, 2,  1, 4,  0, 0}, // #324
  {DBGFIELD(/*BASSM*/ 11431)              3, true, true, false, 91, 2,  1, 4,  0, 0}, // #325
  {DBGFIELD(/*TBEGIN_TBEGINC*/ 11437)     6, true, true, false, 132, 2, 41, 4,  0, 0}, // #326
  {DBGFIELD(/*TEND*/ 11452)               3, true, true, false, 60, 1,  1, 3,  0, 0}, // #327
  {DBGFIELD(/*TABORT*/ 11457)             3, true, true, false,  3, 1, 10, 2,  0, 0}, // #328
  {DBGFIELD(/*ETND*/ 11464)               1, false, false, false, 39, 1,  1, 3,  0, 0}, // #329
  {DBGFIELD(/*NTSTG*/ 11469)              1, false, false, false, 66, 2,  1, 4,  0, 0}, // #330
  {DBGFIELD(/*PPA*/ 11475)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #331
  {DBGFIELD(/*CLZG_CTZG*/ 11479)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #332
  {DBGFIELD(/*FLOGR*/ 11489)              3, true, true, false, 36, 1, 102, 4,  0, 0}, // #333
  {DBGFIELD(/*POPCNT_POPCNTOpt*/ 11495)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #334
  {DBGFIELD(/*BDEPG_BEXTG*/ 11512)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #335
  {DBGFIELD(/*SRST_SRSTU*/ 11524)         3, true, true, false,  3, 1,  8, 4,  0, 0}, // #336
  {DBGFIELD(/*CUSE*/ 11535)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #337
  {DBGFIELD(/*CFC*/ 11540)                3, true, true, false,  3, 1, 106, 5,  0, 0}, // #338
  {DBGFIELD(/*UPT*/ 11544)                3, true, true, false,  3, 1, 111, 7,  0, 0}, // #339
  {DBGFIELD(/*CKSM*/ 11548)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #340
  {DBGFIELD(/*CMPSC*/ 11553)              3, true, true, false,  3, 1, 106, 5,  0, 0}, // #341
  {DBGFIELD(/*SORTL*/ 11559)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #342
  {DBGFIELD(/*DFLTCC*/ 11565)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #343
  {DBGFIELD(/*NNPA*/ 11572)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #344
  {DBGFIELD(/*EX_EXRL*/ 11577)            3, true, true, false, 60, 1,  1, 3,  0, 0}, // #345
  {DBGFIELD(/*InsnE_InsnRI_InsnRIE_InsnRIL_InsnRILU_InsnRIS_InsnRR_InsnRRE_InsnRRF_InsnRRS_InsnRS_InsnRSE_InsnRSI_InsnRSY_InsnRX_InsnRXE_InsnRXF_InsnRXY_InsnS_InsnSI_InsnSIL_InsnSIY_InsnSS_InsnSSE_InsnSSF_InsnVRI_InsnVRR_InsnVRS_InsnVRV_InsnVRX_InsnVSI*/ 11585) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #346
  {DBGFIELD(/*LZDR_LZER_LZER_16*/ 11824)  1, false, false, false, 60, 1,  1, 3,  0, 0}, // #347
  {DBGFIELD(/*LZXR*/ 11842)               2, true, false, false, 61, 1, 29, 3,  0, 0}, // #348
  {DBGFIELD(/*LER_LER16*/ 11847)          1, false, false, false, 115, 1, 29, 3,  0, 0}, // #349
  {DBGFIELD(/*LDGR_LDR_LDR16_LDR32*/ 11857) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #350
  {DBGFIELD(/*LGDR*/ 11878)               1, false, false, false, 60, 1, 33, 3,  0, 0}, // #351
  {DBGFIELD(/*LXR*/ 11883)                3, true, true, false, 61, 1, 29, 3,  0, 0}, // #352
  {DBGFIELD(/*LTDBR_LTEBR*/ 11887)        1, false, false, false, 115, 1, 32, 4,  0, 0}, // #353
  {DBGFIELD(/*LTXBR*/ 11899)              3, true, true, false, 118, 1, 24, 4,  0, 0}, // #354
  {DBGFIELD(/*CPSDRdd_CPSDRdh_CPSDRds_CPSDRhd_CPSDRhh_CPSDRhs_CPSDRsd_CPSDRsh_CPSDRss*/ 11905) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #355
  {DBGFIELD(/*LE_LE16_LE16Y_LEY*/ 11977)  1, false, false, false, 114, 2, 37, 4,  0, 0}, // #356
  {DBGFIELD(/*LD_LDE32_LDY*/ 11995)       1, false, false, false,  1, 1, 12, 3,  0, 0}, // #357
  {DBGFIELD(/*LX*/ 12008)                 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #358
  {DBGFIELD(/*STD_STDY_STE_STE16_STE16Y_STEY*/ 12011) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #359
  {DBGFIELD(/*STX*/ 12042)                1, false, false, false, 66, 2,  1, 4,  0, 0}, // #360
  {DBGFIELD(/*LEDBR_LEDBRA*/ 12046)       1, false, false, false, 115, 1, 60, 3,  0, 0}, // #361
  {DBGFIELD(/*LDXBR_LDXBRA_LEXBR_LEXBRA*/ 12059) 1, false, false, false, 112, 1, 41, 3,  0, 0}, // #362
  {DBGFIELD(/*LDEB*/ 12085)               1, false, false, false, 114, 2, 63, 4,  0, 0}, // #363
  {DBGFIELD(/*LDEBR*/ 12090)              1, false, false, false, 115, 1, 60, 3,  0, 0}, // #364
  {DBGFIELD(/*LXDB_LXEB*/ 12096)          3, true, true, false, 117, 2, 49, 4,  0, 0}, // #365
  {DBGFIELD(/*LXDBR_LXEBR*/ 12106)        3, true, true, false, 118, 1, 53, 3,  0, 0}, // #366
  {DBGFIELD(/*CDFBR_CDFBRA_CDGBR_CDGBRA_CEFBR_CEFBRA_CEGBR_CEGBRA*/ 12118) 2, true, false, false, 134, 2, 118, 4,  0, 0}, // #367
  {DBGFIELD(/*CXFBR_CXFBRA_CXGBR_CXGBRA*/ 12170) 6, true, true, false, 136, 2, 63, 4,  0, 0}, // #368
  {DBGFIELD(/*CDLFBR_CDLGBR_CELFBR_CELGBR*/ 12196) 2, true, false, false, 134, 2, 118, 4,  0, 0}, // #369
  {DBGFIELD(/*CXLFBR_CXLGBR*/ 12224)      6, true, true, false, 136, 2, 63, 4,  0, 0}, // #370
  {DBGFIELD(/*CFDBR_CFDBRA_CFEBR_CFEBRA_CGDBR_CGDBRA_CGEBR_CGEBRA*/ 12238) 2, true, false, false, 134, 2, 152, 5,  0, 0}, // #371
  {DBGFIELD(/*CFXBR_CFXBRA_CGXBR_CGXBRA*/ 12290) 2, true, false, false, 138, 2, 81, 5,  0, 0}, // #372
  {DBGFIELD(/*CLFEBR*/ 12316)             3, true, true, false, 134, 2, 152, 5,  0, 0}, // #373
  {DBGFIELD(/*CLFDBR*/ 12323)             2, true, false, false, 134, 2, 152, 5,  0, 0}, // #374
  {DBGFIELD(/*CLGDBR_CLGEBR*/ 12330)      2, true, false, false, 134, 2, 152, 5,  0, 0}, // #375
  {DBGFIELD(/*CLFXBR_CLGXBR*/ 12344)      2, true, false, false, 138, 2, 81, 5,  0, 0}, // #376
  {DBGFIELD(/*LCDBR_LCEBR_LNDBR_LNEBR_LPDBR_LPEBR*/ 12358) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #377
  {DBGFIELD(/*LCDFR_LCDFR_16_LCDFR_32_LNDFR_LNDFR_16_LNDFR_32_LPDFR_LPDFR_16_LPDFR_32*/ 12394) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #378
  {DBGFIELD(/*LCXBR_LNXBR_LPXBR*/ 12466)  3, true, true, false, 118, 1, 24, 4,  0, 0}, // #379
  {DBGFIELD(/*SQDB_SQEB*/ 12484)          1, false, false, false, 140, 2, 67, 4,  0, 0}, // #380
  {DBGFIELD(/*SQEBR*/ 12494)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #381
  {DBGFIELD(/*SQDBR*/ 12500)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #382
  {DBGFIELD(/*SQXBR*/ 12506)              3, true, true, false, 141, 1, 67, 3,  0, 0}, // #383
  {DBGFIELD(/*FIDBR_FIDBRA_FIEBR_FIEBRA*/ 12512) 1, false, false, false, 115, 1, 60, 3,  0, 0}, // #384
  {DBGFIELD(/*FIXBR_FIXBRA*/ 12538)       3, true, true, false, 118, 1, 25, 3,  0, 0}, // #385
  {DBGFIELD(/*ADB_AEB*/ 12551)            1, false, false, false, 114, 2, 122, 5,  1, 1}, // #386
  {DBGFIELD(/*ADBR_AEBR*/ 12559)          1, false, false, false, 115, 1, 102, 4,  0, 0}, // #387
  {DBGFIELD(/*AXBR*/ 12569)               3, true, true, false, 118, 1, 24, 4,  0, 0}, // #388
  {DBGFIELD(/*SDB_SEB*/ 12574)            1, false, false, false, 114, 2, 122, 5,  1, 1}, // #389
  {DBGFIELD(/*SDBR_SEBR*/ 12582)          1, false, false, false, 115, 1, 102, 4,  0, 0}, // #390
  {DBGFIELD(/*SXBR*/ 12592)               3, true, true, false, 118, 1, 24, 4,  0, 0}, // #391
  {DBGFIELD(/*MDB_MDEB_MEEB*/ 12597)      1, false, false, false, 114, 2, 63, 4,  1, 1}, // #392
  {DBGFIELD(/*MDBR_MDEBR_MEEBR*/ 12611)   1, false, false, false, 115, 1, 60, 3,  0, 0}, // #393
  {DBGFIELD(/*MXDB*/ 12628)               3, true, true, false, 117, 2, 49, 4,  1, 1}, // #394
  {DBGFIELD(/*MXDBR*/ 12633)              3, true, true, false, 118, 1, 53, 3,  0, 0}, // #395
  {DBGFIELD(/*MXBR*/ 12639)               3, true, true, false, 118, 1, 92, 3,  0, 0}, // #396
  {DBGFIELD(/*MAEB_MSEB*/ 12644)          3, true, true, false, 142, 2, 63, 4,  2, 2}, // #397
  {DBGFIELD(/*MAEBR_MSEBR*/ 12654)        3, true, true, false, 115, 1, 60, 3,  0, 0}, // #398
  {DBGFIELD(/*MADB_MSDB*/ 12666)          3, true, true, false, 142, 2, 63, 4,  2, 2}, // #399
  {DBGFIELD(/*MADBR_MSDBR*/ 12676)        1, false, false, false, 115, 1, 60, 3,  0, 0}, // #400
  {DBGFIELD(/*DEB*/ 12688)                1, false, false, false, 140, 2, 67, 4,  1, 1}, // #401
  {DBGFIELD(/*DDB*/ 12692)                1, false, false, false, 140, 2, 67, 4,  1, 1}, // #402
  {DBGFIELD(/*DEBR*/ 12696)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #403
  {DBGFIELD(/*DDBR*/ 12701)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #404
  {DBGFIELD(/*DXBR*/ 12706)               3, true, true, false, 141, 1, 67, 3,  0, 0}, // #405
  {DBGFIELD(/*DIDBR_DIEBR*/ 12711)        3, true, true, false,  3, 1,  8, 4,  0, 0}, // #406
  {DBGFIELD(/*CDB_CEB_KDB_KEB*/ 12723)    1, false, false, false, 114, 2, 144, 4,  1, 1}, // #407
  {DBGFIELD(/*CDBR_CEBR_KDBR_KEBR*/ 12739) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #408
  {DBGFIELD(/*CXBR_KXBR*/ 12759)          3, true, true, false, 112, 1, 41, 3,  0, 0}, // #409
  {DBGFIELD(/*TCDB_TCEB*/ 12769)          1, false, false, false, 114, 2, 15, 4,  0, 0}, // #410
  {DBGFIELD(/*TCXB*/ 12779)               3, true, true, false, 117, 2, 45, 4,  0, 0}, // #411
  {DBGFIELD(/*EFPC*/ 12784)               3, true, true, false, 39, 2, 131, 4,  0, 0}, // #412
  {DBGFIELD(/*STFPC*/ 12789)              3, true, true, false, 66, 2,  1, 4,  0, 0}, // #413
  {DBGFIELD(/*SFPC*/ 12795)               3, true, true, false,  1, 1, 33, 3,  0, 0}, // #414
  {DBGFIELD(/*LFPC*/ 12800)               3, true, true, false,  8, 1, 60, 3,  0, 0}, // #415
  {DBGFIELD(/*SFASR*/ 12805)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #416
  {DBGFIELD(/*LFAS*/ 12811)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #417
  {DBGFIELD(/*SRNM_SRNMB_SRNMT*/ 12816)   3, true, true, false, 60, 1, 33, 3,  0, 0}, // #418
  {DBGFIELD(/*LTDR_LTER*/ 12833)          1, false, false, false, 115, 1, 32, 4,  0, 0}, // #419
  {DBGFIELD(/*LTXR*/ 12843)               3, true, true, false, 118, 1, 24, 4,  0, 0}, // #420
  {DBGFIELD(/*LEDR_LRER*/ 12848)          1, false, false, false, 115, 1, 60, 3,  0, 0}, // #421
  {DBGFIELD(/*LEXR*/ 12858)               1, false, false, false, 115, 1, 60, 3,  0, 0}, // #422
  {DBGFIELD(/*LDXR_LRDR*/ 12863)          1, false, false, false, 112, 1, 41, 3,  0, 0}, // #423
  {DBGFIELD(/*LDE*/ 12873)                1, false, false, false,  1, 1, 12, 3,  0, 0}, // #424
  {DBGFIELD(/*LDER*/ 12877)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #425
  {DBGFIELD(/*LXD_LXE*/ 12882)            3, true, true, false, 117, 2, 49, 4,  0, 0}, // #426
  {DBGFIELD(/*LXDR_LXER*/ 12890)          3, true, true, false, 118, 1, 53, 3,  0, 0}, // #427
  {DBGFIELD(/*CDFR_CDGR_CEFR_CEGR*/ 12900) 2, true, false, false, 134, 2, 118, 4,  0, 0}, // #428
  {DBGFIELD(/*CXFR_CXGR*/ 12920)          6, true, true, false, 136, 2, 63, 4,  0, 0}, // #429
  {DBGFIELD(/*CFDR_CFER_CGDR_CGER*/ 12930) 2, true, false, false, 134, 2, 152, 5,  0, 0}, // #430
  {DBGFIELD(/*CFXR_CGXR*/ 12950)          2, true, false, false, 138, 2, 81, 5,  0, 0}, // #431
  {DBGFIELD(/*THDER_THDR*/ 12960)         1, false, false, false, 115, 1, 102, 4,  0, 0}, // #432
  {DBGFIELD(/*TBDR_TBEDR*/ 12971)         1, false, false, false, 115, 1, 102, 4,  0, 0}, // #433
  {DBGFIELD(/*LCDR_LCER_LNDR_LNER_LPDR_LPER*/ 12982) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #434
  {DBGFIELD(/*LCXR_LNXR_LPXR*/ 13012)     3, true, true, false, 118, 1, 24, 4,  0, 0}, // #435
  {DBGFIELD(/*HDR_HER*/ 13027)            1, false, false, false, 115, 1, 60, 3,  0, 0}, // #436
  {DBGFIELD(/*SQD_SQE*/ 13035)            1, false, false, false, 140, 2, 67, 4,  0, 0}, // #437
  {DBGFIELD(/*SQER*/ 13043)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #438
  {DBGFIELD(/*SQDR*/ 13048)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #439
  {DBGFIELD(/*SQXR*/ 13053)               3, true, true, false, 141, 1, 67, 3,  0, 0}, // #440
  {DBGFIELD(/*FIDR_FIER*/ 13058)          1, false, false, false, 115, 1, 60, 3,  0, 0}, // #441
  {DBGFIELD(/*FIXR*/ 13068)               3, true, true, false, 118, 1, 25, 3,  0, 0}, // #442
  {DBGFIELD(/*AD_AE_AU_AW*/ 13073)        1, false, false, false, 114, 2, 122, 5,  1, 1}, // #443
  {DBGFIELD(/*ADR_AER_AUR_AWR*/ 13085)    1, false, false, false, 115, 1, 102, 4,  0, 0}, // #444
  {DBGFIELD(/*AXR*/ 13101)                3, true, true, false, 118, 1, 24, 4,  0, 0}, // #445
  {DBGFIELD(/*SD_SE_SU_SW*/ 13105)        1, false, false, false, 114, 2, 122, 5,  1, 1}, // #446
  {DBGFIELD(/*SDR_SER_SUR_SWR*/ 13117)    1, false, false, false, 115, 1, 102, 4,  0, 0}, // #447
  {DBGFIELD(/*SXR*/ 13133)                3, true, true, false, 118, 1, 24, 4,  0, 0}, // #448
  {DBGFIELD(/*MD_MDE_ME_MEE*/ 13137)      1, false, false, false, 114, 2, 63, 4,  1, 1}, // #449
  {DBGFIELD(/*MDER_MDR_MEER_MER*/ 13151)  1, false, false, false, 115, 1, 60, 3,  0, 0}, // #450
  {DBGFIELD(/*MXD*/ 13169)                3, true, true, false, 117, 2, 49, 4,  1, 1}, // #451
  {DBGFIELD(/*MXDR*/ 13173)               3, true, true, false, 118, 1, 53, 3,  0, 0}, // #452
  {DBGFIELD(/*MXR*/ 13178)                3, true, true, false, 118, 1, 67, 3,  0, 0}, // #453
  {DBGFIELD(/*MY*/ 13182)                 3, true, true, false, 117, 2, 49, 4,  1, 1}, // #454
  {DBGFIELD(/*MYH_MYL*/ 13185)            3, true, true, false, 142, 2, 63, 4,  1, 1}, // #455
  {DBGFIELD(/*MYR*/ 13193)                3, true, true, false, 118, 1, 53, 3,  0, 0}, // #456
  {DBGFIELD(/*MYHR_MYLR*/ 13197)          3, true, true, false, 115, 1, 60, 3,  0, 0}, // #457
  {DBGFIELD(/*MAD_MAE_MSD_MSE*/ 13207)    3, true, true, false, 142, 2, 63, 4,  2, 2}, // #458
  {DBGFIELD(/*MADR_MAER_MSDR_MSER*/ 13223) 3, true, true, false, 115, 1, 60, 3,  0, 0}, // #459
  {DBGFIELD(/*MAY*/ 13243)                3, true, true, false, 117, 2, 49, 4,  2, 2}, // #460
  {DBGFIELD(/*MAYH_MAYL*/ 13247)          3, true, true, false, 142, 2, 63, 4,  2, 2}, // #461
  {DBGFIELD(/*MAYR*/ 13257)               3, true, true, false, 118, 1, 53, 3,  0, 0}, // #462
  {DBGFIELD(/*MAYHR_MAYLR*/ 13262)        3, true, true, false, 115, 1, 60, 3,  0, 0}, // #463
  {DBGFIELD(/*DE*/ 13274)                 1, false, false, false, 140, 2, 67, 4,  1, 1}, // #464
  {DBGFIELD(/*DD*/ 13277)                 1, false, false, false, 140, 2, 67, 4,  1, 1}, // #465
  {DBGFIELD(/*DER*/ 13280)                1, false, false, false, 141, 1, 67, 3,  0, 0}, // #466
  {DBGFIELD(/*DDR*/ 13284)                1, false, false, false, 141, 1, 67, 3,  0, 0}, // #467
  {DBGFIELD(/*DXR*/ 13288)                3, true, true, false, 141, 1, 67, 3,  0, 0}, // #468
  {DBGFIELD(/*CD_CE*/ 13292)              1, false, false, false, 114, 2, 63, 4,  1, 1}, // #469
  {DBGFIELD(/*CDR_CER*/ 13298)            1, false, false, false, 115, 1, 60, 3,  0, 0}, // #470
  {DBGFIELD(/*CXR*/ 13306)                3, true, true, false, 112, 1, 25, 3,  0, 0}, // #471
  {DBGFIELD(/*LTDTR*/ 13310)              1, false, false, false, 115, 1, 148, 4,  0, 0}, // #472
  {DBGFIELD(/*LTXTR*/ 13316)              3, true, true, false, 118, 1, 24, 4,  0, 0}, // #473
  {DBGFIELD(/*LEDTR*/ 13322)              1, false, false, false, 115, 1, 56, 3,  0, 0}, // #474
  {DBGFIELD(/*LDXTR*/ 13328)              1, false, false, false, 112, 1, 56, 3,  0, 0}, // #475
  {DBGFIELD(/*LDETR*/ 13334)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #476
  {DBGFIELD(/*LXDTR*/ 13340)              3, true, true, false, 118, 1, 25, 3,  0, 0}, // #477
  {DBGFIELD(/*CDFTR*/ 13346)              2, true, false, false, 134, 2, 67, 4,  0, 0}, // #478
  {DBGFIELD(/*CDGTR_CDGTRA*/ 13352)       2, true, false, false, 134, 2, 67, 4,  0, 0}, // #479
  {DBGFIELD(/*CXFTR*/ 13365)              6, true, true, false, 136, 2, 67, 4,  0, 0}, // #480
  {DBGFIELD(/*CXGTR_CXGTRA*/ 13371)       6, true, true, false, 136, 2, 67, 4,  0, 0}, // #481
  {DBGFIELD(/*CDLFTR*/ 13384)             2, true, false, false, 134, 2, 67, 4,  0, 0}, // #482
  {DBGFIELD(/*CDLGTR*/ 13391)             2, true, false, false, 134, 2, 67, 4,  0, 0}, // #483
  {DBGFIELD(/*CXLFTR*/ 13398)             6, true, true, false, 136, 2, 67, 4,  0, 0}, // #484
  {DBGFIELD(/*CXLGTR*/ 13405)             6, true, true, false, 136, 2, 67, 4,  0, 0}, // #485
  {DBGFIELD(/*CFDTR_CGDTR_CGDTRA*/ 13412) 2, true, false, false, 134, 2, 87, 5,  0, 0}, // #486
  {DBGFIELD(/*CFXTR_CGXTR_CGXTRA*/ 13431) 2, true, false, false, 138, 2, 87, 5,  0, 0}, // #487
  {DBGFIELD(/*CLFDTR_CLGDTR*/ 13450)      2, true, false, false, 134, 2, 87, 5,  0, 0}, // #488
  {DBGFIELD(/*CLFXTR_CLGXTR*/ 13464)      2, true, false, false, 138, 2, 87, 5,  0, 0}, // #489
  {DBGFIELD(/*CDSTR_CDUTR*/ 13478)        2, true, false, false, 134, 2, 41, 4,  0, 0}, // #490
  {DBGFIELD(/*CXSTR_CXUTR*/ 13490)        6, true, true, false, 144, 2, 49, 4,  0, 0}, // #491
  {DBGFIELD(/*CSDTR_CUDTR*/ 13502)        2, true, false, false, 134, 2, 63, 4,  0, 0}, // #492
  {DBGFIELD(/*CSXTR_CUXTR*/ 13514)        6, true, true, false, 144, 2, 56, 4,  0, 0}, // #493
  {DBGFIELD(/*CDZT*/ 13526)               2, true, false, false, 114, 2, 49, 4,  0, 0}, // #494
  {DBGFIELD(/*CXZT*/ 13531)               9, true, true, false, 146, 2, 92, 4,  0, 0}, // #495
  {DBGFIELD(/*CZDT*/ 13536)               2, true, false, false, 113, 3,  1, 5,  0, 0}, // #496
  {DBGFIELD(/*CZXT*/ 13541)               3, true, true, false, 148, 3,  1, 5,  0, 0}, // #497
  {DBGFIELD(/*CDPT*/ 13546)               2, true, false, false, 114, 2, 49, 4,  0, 0}, // #498
  {DBGFIELD(/*CXPT*/ 13551)               9, true, true, false, 146, 2, 92, 4,  0, 0}, // #499
  {DBGFIELD(/*CPDT*/ 13556)               2, true, false, false, 113, 3,  1, 5,  0, 0}, // #500
  {DBGFIELD(/*CPXT*/ 13561)               3, true, true, false, 148, 3,  1, 5,  0, 0}, // #501
  {DBGFIELD(/*PFPO*/ 13566)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #502
  {DBGFIELD(/*FIDTR*/ 13571)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #503
  {DBGFIELD(/*FIXTR*/ 13577)              3, true, true, false, 118, 1, 25, 3,  0, 0}, // #504
  {DBGFIELD(/*EEDTR*/ 13583)              2, true, false, false, 134, 2, 63, 4,  0, 0}, // #505
  {DBGFIELD(/*EEXTR*/ 13589)              2, true, false, false, 134, 2, 63, 4,  0, 0}, // #506
  {DBGFIELD(/*ESDTR*/ 13595)              2, true, false, false, 134, 2, 63, 4,  0, 0}, // #507
  {DBGFIELD(/*ESXTR*/ 13601)              2, true, false, false, 138, 2, 49, 4,  0, 0}, // #508
  {DBGFIELD(/*ADTR_ADTRA*/ 13607)         1, false, false, false, 115, 1, 148, 4,  0, 0}, // #509
  {DBGFIELD(/*AXTR_AXTRA*/ 13618)         3, true, true, false, 118, 1, 24, 4,  0, 0}, // #510
  {DBGFIELD(/*SDTR_SDTRA*/ 13629)         1, false, false, false, 115, 1, 148, 4,  0, 0}, // #511
  {DBGFIELD(/*SXTR_SXTRA*/ 13640)         3, true, true, false, 118, 1, 24, 4,  0, 0}, // #512
  {DBGFIELD(/*MDTR_MDTRA*/ 13651)         1, false, false, false, 115, 1, 67, 3,  0, 0}, // #513
  {DBGFIELD(/*MXTR_MXTRA*/ 13662)         3, true, true, false, 118, 1, 67, 3,  0, 0}, // #514
  {DBGFIELD(/*DDTR_DDTRA*/ 13673)         1, false, false, false, 115, 1, 67, 3,  0, 0}, // #515
  {DBGFIELD(/*DXTR_DXTRA*/ 13684)         3, true, true, false, 118, 1, 67, 3,  0, 0}, // #516
  {DBGFIELD(/*QADTR*/ 13695)              1, false, false, false, 115, 1, 148, 4,  0, 0}, // #517
  {DBGFIELD(/*QAXTR*/ 13701)              3, true, true, false, 118, 1, 24, 4,  0, 0}, // #518
  {DBGFIELD(/*RRDTR*/ 13707)              2, true, false, false, 134, 2, 76, 5,  0, 0}, // #519
  {DBGFIELD(/*RRXTR*/ 13713)              6, true, true, false, 136, 2, 122, 5,  0, 0}, // #520
  {DBGFIELD(/*SLDT_SRDT*/ 13719)          3, true, true, false, 114, 2, 56, 4,  0, 0}, // #521
  {DBGFIELD(/*SLXT_SRXT*/ 13729)          3, true, true, false, 117, 2, 56, 4,  0, 0}, // #522
  {DBGFIELD(/*IEDTR*/ 13739)              2, true, false, false, 134, 2, 41, 4,  0, 0}, // #523
  {DBGFIELD(/*IEXTR*/ 13745)              6, true, true, false, 136, 2, 63, 4,  0, 0}, // #524
  {DBGFIELD(/*CDTR_KDTR*/ 13751)          1, false, false, false, 115, 1, 53, 3,  0, 0}, // #525
  {DBGFIELD(/*CXTR_KXTR*/ 13761)          3, true, true, false, 112, 1, 41, 3,  0, 0}, // #526
  {DBGFIELD(/*CEDTR*/ 13771)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #527
  {DBGFIELD(/*CEXTR*/ 13777)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #528
  {DBGFIELD(/*TDCDT_TDCET_TDGDT_TDGET*/ 13783) 1, false, false, false, 114, 2, 56, 4,  0, 0}, // #529
  {DBGFIELD(/*TDCXT_TDGXT*/ 13807)        3, true, true, false, 142, 2, 56, 4,  0, 0}, // #530
  {DBGFIELD(/*VLR16_VLR32_VLR64_VLR*/ 13819) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #531
  {DBGFIELD(/*VLGV_VLGVB_VLGVF_VLGVG_VLGVH*/ 13841) 1, false, false, false, 60, 1, 12, 3,  0, 0}, // #532
  {DBGFIELD(/*VLVG_VLVGB_VLVGF_VLVGG_VLVGH*/ 13870) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #533
  {DBGFIELD(/*VLVGP32_VLVGP*/ 13899)      1, false, false, false, 60, 1, 33, 3,  0, 0}, // #534
  {DBGFIELD(/*VZERO*/ 13913)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #535
  {DBGFIELD(/*VONE*/ 13919)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #536
  {DBGFIELD(/*VGBM*/ 13924)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #537
  {DBGFIELD(/*VGM_VGMB_VGMF_VGMG_VGMH*/ 13929) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #538
  {DBGFIELD(/*VREPI_VREPIB_VREPIF_VREPIG_VREPIH*/ 13953) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #539
  {DBGFIELD(/*VLEIB_VLEIF_VLEIG_VLEIH*/ 13987) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #540
  {DBGFIELD(/*VL_VLAlign*/ 14011)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #541
  {DBGFIELD(/*VLBB_VLL*/ 14022)           1, false, false, false,  1, 1, 12, 3,  0, 0}, // #542
  {DBGFIELD(/*VL16_VL32_VL64*/ 14031)     1, false, false, false,  1, 1, 12, 3,  0, 0}, // #543
  {DBGFIELD(/*VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH_VLLEZLF*/ 14046) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #544
  {DBGFIELD(/*VLREP_VLREPB_VLREPF_VLREPG_VLREPH*/ 14088) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #545
  {DBGFIELD(/*VLEB_VLEF_VLEG_VLEH*/ 14122) 1, false, false, false, 114, 2, 37, 4,  1, 1}, // #546
  {DBGFIELD(/*VGEF_VGEG*/ 14142)          2, true, false, false, 113, 3, 169, 5,  1, 1}, // #547
  {DBGFIELD(/*VLM_VLMAlign*/ 14152)       3, true, true, false, 16, 1, 148, 4,  0, 0}, // #548
  {DBGFIELD(/*VLRL_VLRLR*/ 14165)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #549
  {DBGFIELD(/*VST16_VST32_VST64_VST_VSTAlign_VSTL*/ 14176) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #550
  {DBGFIELD(/*VSTEF_VSTEG*/ 14212)        1, false, false, false, 66, 2,  1, 4,  0, 0}, // #551
  {DBGFIELD(/*VSTEB_VSTEH*/ 14224)        2, true, false, false, 113, 3,  1, 5,  0, 0}, // #552
  {DBGFIELD(/*VSTM_VSTMAlign*/ 14236)     6, true, true, false, 95, 2,  1, 4,  0, 0}, // #553
  {DBGFIELD(/*VSCEF_VSCEG*/ 14251)        2, true, false, false, 70, 2,  1, 4,  0, 0}, // #554
  {DBGFIELD(/*VSTRL_VSTRLR*/ 14263)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #555
  {DBGFIELD(/*VLBR_VLBRF_VLBRG_VLBRH_VLBRQ*/ 14276) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #556
  {DBGFIELD(/*VLER_VLERF_VLERG_VLERH*/ 14305) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #557
  {DBGFIELD(/*VLEBRF_VLEBRG_VLEBRH*/ 14328) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #558
  {DBGFIELD(/*VLLEBRZ_VLLEBRZE_VLLEBRZF_VLLEBRZG_VLLEBRZH*/ 14349) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #559
  {DBGFIELD(/*VLBRREP_VLBRREPF_VLBRREPG_VLBRREPH*/ 14393) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #560
  {DBGFIELD(/*VSTBR_VSTBRF_VSTBRG_VSTBRH_VSTBRQ*/ 14428) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #561
  {DBGFIELD(/*VSTER_VSTERF_VSTERG_VSTERH*/ 14462) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #562
  {DBGFIELD(/*VSTEBRH*/ 14489)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #563
  {DBGFIELD(/*VSTEBRF_VSTEBRG*/ 14497)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #564
  {DBGFIELD(/*VMRH_VMRHB_VMRHF_VMRHG_VMRHH*/ 14513) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #565
  {DBGFIELD(/*VMRL_VMRLB_VMRLF_VMRLG_VMRLH*/ 14542) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #566
  {DBGFIELD(/*VPERM*/ 14571)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #567
  {DBGFIELD(/*VPDI*/ 14577)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #568
  {DBGFIELD(/*VBPERM*/ 14582)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #569
  {DBGFIELD(/*VREP_VREPB_VREPF_VREPG_VREPH*/ 14589) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #570
  {DBGFIELD(/*VSEL*/ 14618)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #571
  {DBGFIELD(/*VBLEND_VBLENDB_VBLENDF_VBLENDG_VBLENDH_VBLENDQ*/ 14623) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #572
  {DBGFIELD(/*VPK_VPKF_VPKG_VPKH*/ 14670) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #573
  {DBGFIELD(/*VPKS_VPKSF_VPKSG_VPKSH*/ 14689) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #574
  {DBGFIELD(/*VPKSFS_VPKSGS_VPKSHS*/ 14712) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #575
  {DBGFIELD(/*VPKLS_VPKLSF_VPKLSG_VPKLSH*/ 14733) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #576
  {DBGFIELD(/*VPKLSFS_VPKLSGS_VPKLSHS*/ 14760) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #577
  {DBGFIELD(/*VSEG_VSEGB_VSEGF_VSEGH*/ 14784) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #578
  {DBGFIELD(/*VGEM_VGEMB_VGEMF_VGEMG_VGEMH_VGEMQ*/ 14807) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #579
  {DBGFIELD(/*VUPH_VUPHB_VUPHF_VUPHG_VUPHH*/ 14842) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #580
  {DBGFIELD(/*VUPL_VUPLB_VUPLF_VUPLG*/ 14871) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #581
  {DBGFIELD(/*VUPLH_VUPLHB_VUPLHF_VUPLHG_VUPLHH_VUPLHW*/ 14894) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #582
  {DBGFIELD(/*VUPLL_VUPLLB_VUPLLF_VUPLLG_VUPLLH*/ 14935) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #583
  {DBGFIELD(/*VA_VAB_VAC_VACQ_VAF_VAG_VAH_VAQ*/ 14969) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #584
  {DBGFIELD(/*VACC_VACCB_VACCC_VACCCQ_VACCF_VACCG_VACCH_VACCQ*/ 15001) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #585
  {DBGFIELD(/*VAVG_VAVGB_VAVGF_VAVGG_VAVGH_VAVGQ*/ 15049) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #586
  {DBGFIELD(/*VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH_VAVGLQ*/ 15084) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #587
  {DBGFIELD(/*VN_VNC_VNN_VNO_VNX*/ 15125) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #588
  {DBGFIELD(/*VO_VOC*/ 15144)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #589
  {DBGFIELD(/*VCKSM*/ 15151)              1, false, false, false, 115, 1, 12, 3,  0, 0}, // #590
  {DBGFIELD(/*VCLZ_VCLZB_VCLZF_VCLZG_VCLZH_VCLZQ*/ 15157) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #591
  {DBGFIELD(/*VCTZ_VCTZB_VCTZF_VCTZG_VCTZH_VCTZQ*/ 15192) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #592
  {DBGFIELD(/*VD_VDF_VDG_VDL_VDLF_VDLG_VDLQ_VDQ*/ 15227) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #593
  {DBGFIELD(/*VEVAL*/ 15261)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #594
  {DBGFIELD(/*VX*/ 15267)                 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #595
  {DBGFIELD(/*VGFM*/ 15270)               1, false, false, false, 115, 1, 12, 3,  0, 0}, // #596
  {DBGFIELD(/*VGFMA_VGFMAB_VGFMAF_VGFMAG_VGFMAH*/ 15275) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #597
  {DBGFIELD(/*VGFMB_VGFMF_VGFMG_VGFMH*/ 15309) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #598
  {DBGFIELD(/*VLC_VLCB_VLCF_VLCG_VLCH_VLCQ*/ 15333) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #599
  {DBGFIELD(/*VLP_VLPB_VLPF_VLPG_VLPH_VLPQ*/ 15362) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #600
  {DBGFIELD(/*VMX_VMXB_VMXF_VMXG_VMXH_VMXQ*/ 15391) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #601
  {DBGFIELD(/*VMXL_VMXLB_VMXLF_VMXLG_VMXLH_VMXLQ*/ 15420) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #602
  {DBGFIELD(/*VMN_VMNB_VMNF_VMNG_VMNH_VMNQ*/ 15455) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #603
  {DBGFIELD(/*VMNL_VMNLB_VMNLF_VMNLG_VMNLH_VMNLQ*/ 15484) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #604
  {DBGFIELD(/*VMAL_VMALB_VMALF_VMALG_VMALQ*/ 15519) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #605
  {DBGFIELD(/*VMALE_VMALEB_VMALEF_VMALEG_VMALEH*/ 15548) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #606
  {DBGFIELD(/*VMALH_VMALHB_VMALHF_VMALHG_VMALHH_VMALHQ_VMALHW*/ 15582) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #607
  {DBGFIELD(/*VMALO_VMALOB_VMALOF_VMALOG_VMALOH*/ 15630) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #608
  {DBGFIELD(/*VMAO_VMAOB_VMAOF_VMAOG_VMAOH*/ 15664) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #609
  {DBGFIELD(/*VMAE_VMAEB_VMAEF_VMAEG_VMAEH*/ 15693) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #610
  {DBGFIELD(/*VMAH_VMAHB_VMAHF_VMAHG_VMAHH_VMAHQ*/ 15722) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #611
  {DBGFIELD(/*VME_VMEB_VMEF_VMEG_VMEH*/ 15757) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #612
  {DBGFIELD(/*VMH_VMHB_VMHF_VMHG_VMHH_VMHQ*/ 15781) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #613
  {DBGFIELD(/*VML_VMLB_VMLF_VMLG_VMLQ*/ 15810) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #614
  {DBGFIELD(/*VMLE_VMLEB_VMLEF_VMLEG_VMLEH*/ 15834) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #615
  {DBGFIELD(/*VMLH_VMLHB_VMLHF_VMLHG_VMLHH_VMLHQ_VMLHW*/ 15863) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #616
  {DBGFIELD(/*VMLO_VMLOB_VMLOF_VMLOG_VMLOH*/ 15904) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #617
  {DBGFIELD(/*VMO_VMOB_VMOF_VMOG_VMOH*/ 15933) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #618
  {DBGFIELD(/*VMSL_VMSLG*/ 15957)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #619
  {DBGFIELD(/*VPOPCT_VPOPCTB_VPOPCTF_VPOPCTG_VPOPCTH*/ 15968) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #620
  {DBGFIELD(/*VR_VRF_VRG_VRL_VRLF_VRLG_VRLQ_VRQ*/ 16007) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #621
  {DBGFIELD(/*VERLL_VERLLB_VERLLF_VERLLG_VERLLH*/ 16041) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #622
  {DBGFIELD(/*VERLLV_VERLLVB_VERLLVF_VERLLVG_VERLLVH*/ 16075) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #623
  {DBGFIELD(/*VERIM_VERIMB_VERIMF_VERIMG_VERIMH*/ 16114) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #624
  {DBGFIELD(/*VESL_VESLB_VESLF_VESLG_VESLH*/ 16148) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #625
  {DBGFIELD(/*VESLV_VESLVB_VESLVF_VESLVG_VESLVH*/ 16177) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #626
  {DBGFIELD(/*VESRA_VESRAB_VESRAF_VESRAG_VESRAH*/ 16211) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #627
  {DBGFIELD(/*VESRAV_VESRAVB_VESRAVF_VESRAVG_VESRAVH*/ 16245) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #628
  {DBGFIELD(/*VESRL_VESRLB_VESRLF_VESRLG_VESRLH*/ 16284) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #629
  {DBGFIELD(/*VESRLV_VESRLVB_VESRLVF_VESRLVG_VESRLVH*/ 16318) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #630
  {DBGFIELD(/*VSL_VSLDB*/ 16357)          1, false, false, false, 115, 1, 29, 3,  0, 0}, // #631
  {DBGFIELD(/*VSLB*/ 16367)               1, false, false, false, 112, 1, 33, 3,  0, 0}, // #632
  {DBGFIELD(/*VSRA_VSRL*/ 16372)          1, false, false, false, 115, 1, 29, 3,  0, 0}, // #633
  {DBGFIELD(/*VSRAB_VSRLB*/ 16382)        1, false, false, false, 112, 1, 33, 3,  0, 0}, // #634
  {DBGFIELD(/*VSLD*/ 16394)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #635
  {DBGFIELD(/*VSRD*/ 16399)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #636
  {DBGFIELD(/*VSB_VSBCBI_VSBCBIQ_VSBI_VSBIQ*/ 16404) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #637
  {DBGFIELD(/*VSCBI_VSCBIB_VSCBIF_VSCBIG_VSCBIH_VSCBIQ*/ 16434) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #638
  {DBGFIELD(/*VS_VSF_VSG_VSH_VSQ*/ 16475) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #639
  {DBGFIELD(/*VSUM_VSUMB_VSUMH*/ 16494)   1, false, false, false, 115, 1, 12, 3,  0, 0}, // #640
  {DBGFIELD(/*VSUMG_VSUMGF_VSUMGH*/ 16511) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #641
  {DBGFIELD(/*VSUMQ_VSUMQF_VSUMQG*/ 16531) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #642
  {DBGFIELD(/*VEC_VECB_VECF_VECG_VECH_VECQ*/ 16551) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #643
  {DBGFIELD(/*VECL_VECLB_VECLF_VECLG_VECLH_VECLQ*/ 16580) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #644
  {DBGFIELD(/*VCEQ_VCEQB_VCEQF_VCEQG_VCEQH_VCEQQ*/ 16615) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #645
  {DBGFIELD(/*VCEQBS_VCEQFS_VCEQGS_VCEQHS_VCEQQS*/ 16650) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #646
  {DBGFIELD(/*VCH_VCHB_VCHF_VCHG_VCHH_VCHQ*/ 16685) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #647
  {DBGFIELD(/*VCHBS_VCHFS_VCHGS_VCHHS_VCHQS*/ 16714) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #648
  {DBGFIELD(/*VCHL_VCHLB_VCHLF_VCHLG_VCHLH_VCHLQ*/ 16744) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #649
  {DBGFIELD(/*VCHLBS_VCHLFS_VCHLGS_VCHLHS_VCHLQS*/ 16779) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #650
  {DBGFIELD(/*VTM*/ 16814)                1, false, false, false, 115, 1, 12, 3,  0, 0}, // #651
  {DBGFIELD(/*VCFPL_VCFPS*/ 16818)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #652
  {DBGFIELD(/*VCDG_VCDLG*/ 16830)         1, false, false, false, 112, 1, 53, 3,  0, 0}, // #653
  {DBGFIELD(/*VCDGB_VCDLGB*/ 16841)       1, false, false, false, 112, 1, 53, 3,  0, 0}, // #654
  {DBGFIELD(/*WCDGB_WCDLGB*/ 16854)       1, false, false, false, 115, 1, 60, 3,  0, 0}, // #655
  {DBGFIELD(/*VCEFB_VCELFB*/ 16867)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #656
  {DBGFIELD(/*WCEFB_WCELFB*/ 16880)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #657
  {DBGFIELD(/*VCLFP_VCSFP*/ 16893)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #658
  {DBGFIELD(/*VCGD_VCLGD*/ 16905)         1, false, false, false, 112, 1, 53, 3,  0, 0}, // #659
  {DBGFIELD(/*VCGDB_VCLGDB*/ 16916)       1, false, false, false, 112, 1, 53, 3,  0, 0}, // #660
  {DBGFIELD(/*WCGDB_WCLGDB*/ 16929)       1, false, false, false, 115, 1, 60, 3,  0, 0}, // #661
  {DBGFIELD(/*VCFEB_VCLFEB*/ 16942)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #662
  {DBGFIELD(/*WCFEB_WCLFEB*/ 16955)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #663
  {DBGFIELD(/*VLDE_VLED*/ 16968)          1, false, false, false, 112, 1, 53, 3,  0, 0}, // #664
  {DBGFIELD(/*VLDEB_VLEDB*/ 16978)        1, false, false, false, 112, 1, 53, 3,  0, 0}, // #665
  {DBGFIELD(/*WLDEB_WLEDB*/ 16990)        1, false, false, false, 115, 1, 60, 3,  0, 0}, // #666
  {DBGFIELD(/*VFLL_VFLR*/ 17002)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #667
  {DBGFIELD(/*VFLLS_VFLRD*/ 17012)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #668
  {DBGFIELD(/*WFLLS_WFLRD*/ 17024)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #669
  {DBGFIELD(/*WFLLD*/ 17036)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #670
  {DBGFIELD(/*WFLRX*/ 17042)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #671
  {DBGFIELD(/*VFI_VFIDB*/ 17048)          1, false, false, false, 112, 1, 53, 3,  0, 0}, // #672
  {DBGFIELD(/*WFIDB*/ 17058)              1, false, false, false, 115, 1, 60, 3,  0, 0}, // #673
  {DBGFIELD(/*VFISB*/ 17064)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #674
  {DBGFIELD(/*WFISB*/ 17070)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #675
  {DBGFIELD(/*WFIXB*/ 17076)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #676
  {DBGFIELD(/*VFPSO*/ 17082)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #677
  {DBGFIELD(/*VFPSODB_WFPSODB*/ 17088)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #678
  {DBGFIELD(/*VFPSOSB_WFPSOSB*/ 17104)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #679
  {DBGFIELD(/*WFPSOXB*/ 17120)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #680
  {DBGFIELD(/*VFLCDB_VFLNDB_VFLPDB_WFLCDB_WFLNDB_WFLPDB*/ 17128) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #681
  {DBGFIELD(/*VFLCSB_VFLNSB_VFLPSB_WFLCSB_WFLNSB_WFLPSB*/ 17170) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #682
  {DBGFIELD(/*WFLCXB_WFLNXB_WFLPXB*/ 17212) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #683
  {DBGFIELD(/*VFMAX_VFMIN*/ 17233)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #684
  {DBGFIELD(/*VFMAXDB_VFMINDB*/ 17245)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #685
  {DBGFIELD(/*WFMAXDB_WFMINDB*/ 17261)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #686
  {DBGFIELD(/*VFMAXSB_VFMINSB*/ 17277)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #687
  {DBGFIELD(/*WFMAXSB_WFMINSB*/ 17293)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #688
  {DBGFIELD(/*WFMAXXB_WFMINXB*/ 17309)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #689
  {DBGFIELD(/*VFTCI*/ 17325)              1, false, false, false, 115, 1, 32, 4,  0, 0}, // #690
  {DBGFIELD(/*VFTCIDB_WFTCIDB*/ 17331)    1, false, false, false, 115, 1, 32, 4,  0, 0}, // #691
  {DBGFIELD(/*VFTCISB_WFTCISB*/ 17347)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #692
  {DBGFIELD(/*WFTCIXB*/ 17363)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #693
  {DBGFIELD(/*VFA_VFS*/ 17371)            1, false, false, false, 112, 1, 53, 3,  0, 0}, // #694
  {DBGFIELD(/*VFADB_VFSDB*/ 17379)        1, false, false, false, 112, 1, 53, 3,  0, 0}, // #695
  {DBGFIELD(/*WFADB_WFSDB*/ 17391)        1, false, false, false, 115, 1, 60, 3,  0, 0}, // #696
  {DBGFIELD(/*VFASB_VFSSB*/ 17403)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #697
  {DBGFIELD(/*WFASB_WFSSB*/ 17415)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #698
  {DBGFIELD(/*WFAXB_WFSXB*/ 17427)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #699
  {DBGFIELD(/*VFM_VFMDB*/ 17439)          1, false, false, false, 112, 1, 53, 3,  0, 0}, // #700
  {DBGFIELD(/*WFMDB_WFMSB*/ 17449)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #701
  {DBGFIELD(/*VFMSB*/ 17461)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #702
  {DBGFIELD(/*WFMXB*/ 17467)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #703
  {DBGFIELD(/*VFMA_VFMS_VFNMA_VFNMS*/ 17473) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #704
  {DBGFIELD(/*VFMADB_VFMSDB_VFNMADB_VFNMSDB*/ 17495) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #705
  {DBGFIELD(/*WFMADB_WFMSDB_WFNMADB_WFNMSDB*/ 17525) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #706
  {DBGFIELD(/*VFMASB_VFMSSB_VFNMASB_VFNMSSB*/ 17555) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #707
  {DBGFIELD(/*WFMASB_WFMSSB_WFNMASB_WFNMSSB*/ 17585) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #708
  {DBGFIELD(/*WFMAXB_WFMSXB_WFNMAXB_WFNMSXB*/ 17615) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #709
  {DBGFIELD(/*VFD*/ 17645)                1, false, false, false, 141, 1, 67, 3,  0, 0}, // #710
  {DBGFIELD(/*VFDDB_WFDDB*/ 17649)        1, false, false, false, 141, 1, 67, 3,  0, 0}, // #711
  {DBGFIELD(/*WFDSB*/ 17661)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #712
  {DBGFIELD(/*VFDSB*/ 17667)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #713
  {DBGFIELD(/*WFDXB*/ 17673)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #714
  {DBGFIELD(/*VFSQ*/ 17679)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #715
  {DBGFIELD(/*VFSQDB_WFSQDB*/ 17684)      1, false, false, false, 141, 1, 67, 3,  0, 0}, // #716
  {DBGFIELD(/*WFSQSB*/ 17698)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #717
  {DBGFIELD(/*VFSQSB*/ 17705)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #718
  {DBGFIELD(/*WFSQXB*/ 17712)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #719
  {DBGFIELD(/*VFCE_VFCH_VFCHE*/ 17719)    1, false, false, false, 115, 1, 28, 4,  0, 0}, // #720
  {DBGFIELD(/*VFCEDB_VFCHDB_VFCHEDB_VFKEDB_VFKHDB_VFKHEDB*/ 17735) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #721
  {DBGFIELD(/*WFCEDB_WFCHDB_WFCHEDB*/ 17779) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #722
  {DBGFIELD(/*WFKEDB_WFKHDB_WFKHEDB*/ 17801) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #723
  {DBGFIELD(/*VFCESB_VFCHESB_VFCHSB_VFKESB_VFKHESB_VFKHSB*/ 17823) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #724
  {DBGFIELD(/*WFCESB_WFCHESB_WFCHSB*/ 17867) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #725
  {DBGFIELD(/*WFKESB_WFKHESB_WFKHSB*/ 17889) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #726
  {DBGFIELD(/*WFCEXB_WFCHEXB_WFCHXB*/ 17911) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #727
  {DBGFIELD(/*WFKEXB_WFKHEXB_WFKHXB*/ 17933) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #728
  {DBGFIELD(/*VFCEDBS_VFCHDBS_VFCHEDBS*/ 17955) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #729
  {DBGFIELD(/*VFKEDBS_VFKHDBS_VFKHEDBS*/ 17980) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #730
  {DBGFIELD(/*WFCEDBS_WFCHDBS_WFCHEDBS_WFKEDBS_WFKHDBS_WFKHEDBS*/ 18005) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #731
  {DBGFIELD(/*VFCESBS_VFCHESBS_VFCHSBS_VFKESBS_VFKHESBS_VFKHSBS*/ 18055) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #732
  {DBGFIELD(/*WFCESBS_WFCHESBS_WFCHSBS*/ 18105) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #733
  {DBGFIELD(/*WFKESBS_WFKHESBS_WFKHSBS*/ 18130) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #734
  {DBGFIELD(/*WFCEXBS_WFCHEXBS_WFCHXBS*/ 18155) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #735
  {DBGFIELD(/*WFKEXBS_WFKHEXBS_WFKHXBS*/ 18180) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #736
  {DBGFIELD(/*WFC_WFK*/ 18205)            1, false, false, false, 115, 1, 33, 3,  0, 0}, // #737
  {DBGFIELD(/*WFCDB_WFKDB*/ 18213)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #738
  {DBGFIELD(/*WFCSB_WFKSB*/ 18225)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #739
  {DBGFIELD(/*WFCXB_WFKXB*/ 18237)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #740
  {DBGFIELD(/*LEFR_LEFR_16*/ 18249)       1, false, false, false, 60, 1,  1, 3,  0, 0}, // #741
  {DBGFIELD(/*LFER_LFER_16*/ 18262)       1, false, false, false, 60, 1, 12, 3,  0, 0}, // #742
  {DBGFIELD(/*VFAE_VFAEB*/ 18275)         1, false, false, false, 115, 1, 33, 3,  0, 0}, // #743
  {DBGFIELD(/*VFAEF_VFAEH*/ 18286)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #744
  {DBGFIELD(/*VFAEBS_VFAEFS_VFAEHS*/ 18298) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #745
  {DBGFIELD(/*VFAEZB_VFAEZF_VFAEZH*/ 18319) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #746
  {DBGFIELD(/*VFAEZBS_VFAEZFS_VFAEZHS*/ 18340) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #747
  {DBGFIELD(/*VFEE_VFEEB_VFEEF_VFEEH_VFEEZB_VFEEZF_VFEEZH*/ 18364) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #748
  {DBGFIELD(/*VFEEBS_VFEEFS_VFEEHS_VFEEZBS_VFEEZFS_VFEEZHS*/ 18408) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #749
  {DBGFIELD(/*VFENE_VFENEB_VFENEF_VFENEH_VFENEZB_VFENEZF_VFENEZH*/ 18453) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #750
  {DBGFIELD(/*VFENEBS_VFENEFS_VFENEHS_VFENEZBS_VFENEZFS_VFENEZHS*/ 18504) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #751
  {DBGFIELD(/*VISTR_VISTRB_VISTRF_VISTRH*/ 18555) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #752
  {DBGFIELD(/*VISTRBS_VISTRFS_VISTRHS*/ 18582) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #753
  {DBGFIELD(/*VSTRC_VSTRCB_VSTRCF_VSTRCH*/ 18606) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #754
  {DBGFIELD(/*VSTRCBS_VSTRCFS_VSTRCHS*/ 18633) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #755
  {DBGFIELD(/*VSTRCZB_VSTRCZF_VSTRCZH*/ 18657) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #756
  {DBGFIELD(/*VSTRCZBS_VSTRCZFS_VSTRCZHS*/ 18681) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #757
  {DBGFIELD(/*VSTRS_VSTRSB_VSTRSF_VSTRSH*/ 18708) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #758
  {DBGFIELD(/*VSTRSZB_VSTRSZF_VSTRSZH*/ 18735) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #759
  {DBGFIELD(/*VCFN*/ 18759)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #760
  {DBGFIELD(/*VCLFNH_VCLFNL*/ 18764)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #761
  {DBGFIELD(/*VCNF_VCRNF*/ 18778)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #762
  {DBGFIELD(/*VLIP*/ 18789)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #763
  {DBGFIELD(/*VPKZ*/ 18794)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #764
  {DBGFIELD(/*VUPKZ*/ 18799)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #765
  {DBGFIELD(/*VCVB_VCVBG_VCVBGOpt_VCVBOpt_VCVBQ*/ 18805) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #766
  {DBGFIELD(/*VCVD_VCVDG_VCVDQ*/ 18839)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #767
  {DBGFIELD(/*VAP_VSP*/ 18856)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #768
  {DBGFIELD(/*VMP_VMSP*/ 18864)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #769
  {DBGFIELD(/*VDP_VRP*/ 18873)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #770
  {DBGFIELD(/*VSDP*/ 18881)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #771
  {DBGFIELD(/*VSRP_VSRPR*/ 18886)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #772
  {DBGFIELD(/*VPSOP*/ 18897)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #773
  {DBGFIELD(/*VCP_VTP_VTPOpt_VTZ*/ 18903) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #774
  {DBGFIELD(/*VSCHDP_VSCHP_VSCHSP_VSCHXP*/ 18922) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #775
  {DBGFIELD(/*VSCSHP*/ 18949)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #776
  {DBGFIELD(/*VCSPH*/ 18956)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #777
  {DBGFIELD(/*VCLZDP*/ 18962)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #778
  {DBGFIELD(/*VPKZR*/ 18969)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #779
  {DBGFIELD(/*VUPKZH*/ 18975)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #780
  {DBGFIELD(/*VUPKZL*/ 18982)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #781
  {DBGFIELD(/*EPSW*/ 18989)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #782
  {DBGFIELD(/*LPSW_LPSWE_LPSWEY*/ 18994)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #783
  {DBGFIELD(/*IPK*/ 19012)                3, true, true, false, 39, 1, 33, 3,  0, 0}, // #784
  {DBGFIELD(/*SPKA*/ 19016)               1, false, true, false,  1, 1,  1, 3,  0, 0}, // #785
  {DBGFIELD(/*SSM*/ 19021)                1, false, true, false,  1, 1,  1, 3,  0, 0}, // #786
  {DBGFIELD(/*STNSM_STOSM*/ 19025)        3, true, true, false, 66, 2,  1, 4,  0, 0}, // #787
  {DBGFIELD(/*IAC*/ 19037)                1, false, false, false, 39, 1, 33, 3,  0, 0}, // #788
  {DBGFIELD(/*SAC_SACF*/ 19041)           1, false, true, false,  1, 1,  1, 3,  0, 0}, // #789
  {DBGFIELD(/*LCTL_LCTLG*/ 19050)         3, true, true, false,  8, 1, 148, 4,  0, 0}, // #790
  {DBGFIELD(/*STCTG_STCTL*/ 19061)        6, true, true, false, 130, 2,  1, 4,  0, 0}, // #791
  {DBGFIELD(/*EPAIR_EPAR_ESAIR_ESAR*/ 19073) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #792
  {DBGFIELD(/*SSAIR_SSAR*/ 19095)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #793
  {DBGFIELD(/*ESEA*/ 19106)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #794
  {DBGFIELD(/*SPX_STPX*/ 19111)           3, true, true, false,  3, 1, 10, 2,  0, 0}, // #795
  {DBGFIELD(/*LBEAR*/ 19120)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #796
  {DBGFIELD(/*STBEAR*/ 19126)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #797
  {DBGFIELD(/*ISKE*/ 19133)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #798
  {DBGFIELD(/*IVSK*/ 19138)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #799
  {DBGFIELD(/*SSKE_SSKEOpt*/ 19143)       3, true, true, false,  3, 1, 10, 2,  0, 0}, // #800
  {DBGFIELD(/*RRBE_RRBM*/ 19156)          3, true, true, false,  3, 1, 10, 2,  0, 0}, // #801
  {DBGFIELD(/*IRBM*/ 19166)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #802
  {DBGFIELD(/*PFMF*/ 19171)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #803
  {DBGFIELD(/*TB*/ 19176)                 3, true, true, false,  3, 1,  9, 3,  0, 0}, // #804
  {DBGFIELD(/*PGIN*/ 19179)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #805
  {DBGFIELD(/*PGOUT*/ 19184)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #806
  {DBGFIELD(/*IPTE_IPTEOpt_IPTEOptOpt*/ 19190) 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #807
  {DBGFIELD(/*IDTE_IDTEOpt*/ 19214)       3, true, true, false,  3, 1, 10, 2,  0, 0}, // #808
  {DBGFIELD(/*RDP_RDPOpt*/ 19227)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #809
  {DBGFIELD(/*CRDTE_CRDTEOpt*/ 19238)     3, true, true, false,  3, 1, 10, 2,  0, 0}, // #810
  {DBGFIELD(/*PTLB*/ 19253)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #811
  {DBGFIELD(/*CSP_CSPG*/ 19258)           3, true, true, false,  3, 1,  9, 3,  0, 0}, // #812
  {DBGFIELD(/*LPTEA*/ 19267)              3, true, true, false,  3, 1,  8, 4,  0, 0}, // #813
  {DBGFIELD(/*LRA_LRAG_LRAY*/ 19273)      3, true, true, false,  3, 1,  9, 3,  0, 0}, // #814
  {DBGFIELD(/*STRAG*/ 19287)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #815
  {DBGFIELD(/*LURA_LURAG*/ 19293)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #816
  {DBGFIELD(/*STURA_STURG*/ 19304)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #817
  {DBGFIELD(/*TPROT*/ 19316)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #818
  {DBGFIELD(/*MVCK_MVCP_MVCS*/ 19322)     6, true, true, false, 151, 3, 185, 5,  0, 0}, // #819
  {DBGFIELD(/*MVCDK_MVCSK*/ 19337)        6, true, true, false, 154, 2,  1, 4,  0, 0}, // #820
  {DBGFIELD(/*MVCOS*/ 19349)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #821
  {DBGFIELD(/*MVPG*/ 19355)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #822
  {DBGFIELD(/*LASP*/ 19360)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #823
  {DBGFIELD(/*PALB*/ 19365)               3, true, true, false,  1, 1,  1, 3,  0, 0}, // #824
  {DBGFIELD(/*PC*/ 19370)                 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #825
  {DBGFIELD(/*PR*/ 19373)                 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #826
  {DBGFIELD(/*PT_PTI*/ 19376)             3, true, true, false,  3, 1, 10, 2,  0, 0}, // #827
  {DBGFIELD(/*RP*/ 19383)                 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #828
  {DBGFIELD(/*BSA_BSG*/ 19386)            3, true, true, false,  3, 1, 10, 2,  0, 0}, // #829
  {DBGFIELD(/*TAR*/ 19394)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #830
  {DBGFIELD(/*BAKR*/ 19398)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #831
  {DBGFIELD(/*EREG_EREGG*/ 19403)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #832
  {DBGFIELD(/*ESTA_MSTA*/ 19414)          3, true, true, false,  3, 1,  9, 3,  0, 0}, // #833
  {DBGFIELD(/*PTFF*/ 19424)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #834
  {DBGFIELD(/*SCK_SCKC_SCKPF*/ 19429)     3, true, true, false,  3, 1, 10, 2,  0, 0}, // #835
  {DBGFIELD(/*SPT*/ 19444)                3, true, true, false,  8, 1,  1, 3,  0, 0}, // #836
  {DBGFIELD(/*STCK_STCKF*/ 19448)         6, true, true, false, 156, 3, 97, 5,  0, 0}, // #837
  {DBGFIELD(/*STCKE*/ 19459)              9, true, true, false, 159, 3, 92, 5,  0, 0}, // #838
  {DBGFIELD(/*STCKC*/ 19465)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #839
  {DBGFIELD(/*STPT*/ 19471)               2, true, false, false, 97, 2,  1, 4,  0, 0}, // #840
  {DBGFIELD(/*STAP*/ 19476)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #841
  {DBGFIELD(/*STIDP*/ 19481)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #842
  {DBGFIELD(/*STSI*/ 19487)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #843
  {DBGFIELD(/*STFL_STFLE*/ 19492)         3, true, true, false,  3, 1,  9, 3,  0, 0}, // #844
  {DBGFIELD(/*ECAG*/ 19503)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #845
  {DBGFIELD(/*ECTG*/ 19508)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #846
  {DBGFIELD(/*PTF*/ 19513)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #847
  {DBGFIELD(/*PCKMO*/ 19517)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #848
  {DBGFIELD(/*QPACI*/ 19523)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #849
  {DBGFIELD(/*SVC*/ 19529)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #850
  {DBGFIELD(/*MC*/ 19533)                 3, true, true, false, 60, 1,  1, 3,  0, 0}, // #851
  {DBGFIELD(/*DIAG*/ 19536)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #852
  {DBGFIELD(/*TRACE*/ 19541)              1, false, false, false, 60, 1,  1, 3,  0, 0}, // #853
  {DBGFIELD(/*TRACG*/ 19547)              1, false, false, false, 60, 1,  1, 3,  0, 0}, // #854
  {DBGFIELD(/*TRAP2_TRAP4*/ 19553)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #855
  {DBGFIELD(/*SIGA_SIGP*/ 19565)          3, true, true, false,  3, 1, 10, 2,  0, 0}, // #856
  {DBGFIELD(/*SIE*/ 19575)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #857
  {DBGFIELD(/*LPP*/ 19579)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #858
  {DBGFIELD(/*ECPGA*/ 19583)              3, true, true, false,  3, 1,  9, 3,  0, 0}, // #859
  {DBGFIELD(/*ECCTR_EPCTR*/ 19589)        3, true, true, false,  3, 1,  9, 3,  0, 0}, // #860
  {DBGFIELD(/*LCCTL*/ 19601)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #861
  {DBGFIELD(/*LPCTL_LSCTL*/ 19607)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #862
  {DBGFIELD(/*QCTRI_QSI*/ 19619)          3, true, true, false,  3, 1, 10, 2,  0, 0}, // #863
  {DBGFIELD(/*SCCTR_SPCTR*/ 19629)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #864
  {DBGFIELD(/*CSCH_HSCH_RSCH_XSCH*/ 19641) 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #865
  {DBGFIELD(/*MSCH_SSCH_STSCH_TSCH*/ 19661) 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #866
  {DBGFIELD(/*RCHP*/ 19682)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #867
  {DBGFIELD(/*SCHM*/ 19687)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #868
  {DBGFIELD(/*STCPS_STCRW*/ 19692)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #869
  {DBGFIELD(/*TPEI_TPI*/ 19704)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #870
  {DBGFIELD(/*SAL*/ 19713)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #871
  {DBGFIELD(/*NOP_NOPOpt_NOPR_NOPROpt*/ 19717) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #872
  {DBGFIELD(/*JGNOP_JNOP*/ 19741)         1, false, false, false, 14, 1,  1, 3,  0, 0}, // #873
  {DBGFIELD(/*KDSA_KIMD_KLMD_KMAC*/ 19752) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #874
  {DBGFIELD(/*VUPH_VUPHB_VUPHF_VUPHH*/ 19772) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #875
  {DBGFIELD(/*VUPL_VUPLB_VUPLF*/ 19795)   1, false, false, false, 115, 1, 29, 3,  0, 0}, // #876
  {DBGFIELD(/*VUPLH_VUPLHB_VUPLHF_VUPLHH_VUPLHW*/ 19812) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #877
  {DBGFIELD(/*VUPLL_VUPLLB_VUPLLF_VUPLLH*/ 19846) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #878
  {DBGFIELD(/*VAVG_VAVGB_VAVGF_VAVGG_VAVGH*/ 19873) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #879
  {DBGFIELD(/*VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH*/ 19902) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #880
  {DBGFIELD(/*VCLZ_VCLZB_VCLZF_VCLZG_VCLZH*/ 19936) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #881
  {DBGFIELD(/*VCTZ_VCTZB_VCTZF_VCTZG_VCTZH*/ 19965) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #882
  {DBGFIELD(/*VLC_VLCB_VLCF_VLCG_VLCH*/ 19994) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #883
  {DBGFIELD(/*VLP_VLPB_VLPF_VLPG_VLPH*/ 20018) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #884
  {DBGFIELD(/*VMX_VMXB_VMXF_VMXG_VMXH*/ 20042) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #885
  {DBGFIELD(/*VMXL_VMXLB_VMXLF_VMXLG_VMXLH*/ 20066) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #886
  {DBGFIELD(/*VMN_VMNB_VMNF_VMNG_VMNH*/ 20095) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #887
  {DBGFIELD(/*VMNL_VMNLB_VMNLF_VMNLG_VMNLH*/ 20119) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #888
  {DBGFIELD(/*VMAL_VMALB_VMALF*/ 20148)   1, false, false, false, 115, 1, 12, 3,  0, 0}, // #889
  {DBGFIELD(/*VMALE_VMALEB_VMALEF_VMALEH*/ 20165) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #890
  {DBGFIELD(/*VMALH_VMALHB_VMALHF_VMALHH_VMALHW*/ 20192) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #891
  {DBGFIELD(/*VMALO_VMALOB_VMALOF_VMALOH*/ 20226) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #892
  {DBGFIELD(/*VMAO_VMAOB_VMAOF_VMAOH*/ 20253) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #893
  {DBGFIELD(/*VMAE_VMAEB_VMAEF_VMAEH*/ 20276) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #894
  {DBGFIELD(/*VMAH_VMAHB_VMAHF_VMAHH*/ 20299) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #895
  {DBGFIELD(/*VME_VMEB_VMEF_VMEH*/ 20322) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #896
  {DBGFIELD(/*VMH_VMHB_VMHF_VMHH*/ 20341) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #897
  {DBGFIELD(/*VML_VMLB_VMLF*/ 20360)      1, false, false, false, 115, 1, 12, 3,  0, 0}, // #898
  {DBGFIELD(/*VMLE_VMLEB_VMLEF_VMLEH*/ 20374) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #899
  {DBGFIELD(/*VMLH_VMLHB_VMLHF_VMLHH_VMLHW*/ 20397) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #900
  {DBGFIELD(/*VMLO_VMLOB_VMLOF_VMLOH*/ 20426) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #901
  {DBGFIELD(/*VMO_VMOB_VMOF_VMOH*/ 20449) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #902
  {DBGFIELD(/*VEC_VECB_VECF_VECG_VECH*/ 20468) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #903
  {DBGFIELD(/*VECL_VECLB_VECLF_VECLG_VECLH*/ 20492) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #904
  {DBGFIELD(/*VCEQ_VCEQB_VCEQF_VCEQG_VCEQH*/ 20521) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #905
  {DBGFIELD(/*VCEQBS_VCEQFS_VCEQGS_VCEQHS*/ 20550) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #906
  {DBGFIELD(/*VCH_VCHB_VCHF_VCHG_VCHH*/ 20578) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #907
  {DBGFIELD(/*VCHBS_VCHFS_VCHGS_VCHHS*/ 20602) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #908
  {DBGFIELD(/*VCHL_VCHLB_VCHLF_VCHLG_VCHLH*/ 20626) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #909
  {DBGFIELD(/*VCHLBS_VCHLFS_VCHLGS_VCHLHS*/ 20655) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #910
  {DBGFIELD(/*VCVB_VCVBG_VCVBGOpt_VCVBOpt*/ 20683) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #911
  {DBGFIELD(/*VCVD_VCVDG*/ 20711)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #912
  {DBGFIELD(/*VSRP*/ 20722)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #913
  {DBGFIELD(/*VCP_VTP*/ 20727)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #914
  {DBGFIELD(/*LPSW_LPSWE*/ 20735)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #915
  {DBGFIELD(/*KIMD_KLMD_KMAC*/ 20746)     3, true, true, false,  3, 1,  8, 4,  0, 0}, // #916
  {DBGFIELD(/*POPCNT*/ 20761)             1, false, false, false, 39, 1, 32, 4,  0, 0}, // #917
  {DBGFIELD(/*VFI*/ 20768)                1, false, false, false, 112, 1, 53, 3,  0, 0}, // #918
  {DBGFIELD(/*VFM*/ 20772)                1, false, false, false, 112, 1, 53, 3,  0, 0}, // #919
  {DBGFIELD(/*VCVB_VCVBG*/ 20776)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #920
  {DBGFIELD(/*AGF*/ 20787)                1, false, false, false, 39, 2, 36, 5,  1, 1}, // #921
  {DBGFIELD(/*SGF*/ 20791)                1, false, false, false, 39, 2, 36, 5,  1, 1}, // #922
  {DBGFIELD(/*KM_KMC_KMCTR_KMF_KMO*/ 20795) 3, true, true, false,  3, 1, 106, 5,  0, 0}, // #923
  {DBGFIELD(/*PCC_PPNO*/ 20816)           3, true, true, false,  3, 1,  8, 4,  0, 0}, // #924
  {DBGFIELD(/*VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH*/ 20825) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #925
  {DBGFIELD(/*VN_VNC_VNO*/ 20859)         1, false, false, false, 115, 1, 29, 3,  0, 0}, // #926
  {DBGFIELD(/*VO*/ 20870)                 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #927
  {DBGFIELD(/*VPOPCT*/ 20873)             1, false, false, false, 115, 1, 29, 3,  0, 0}, // #928
  {DBGFIELD(/*WFMDB*/ 20880)              1, false, false, false, 115, 1, 60, 3,  0, 0}, // #929
  {DBGFIELD(/*VFMA_VFMS*/ 20886)          1, false, false, false, 112, 1, 53, 3,  0, 0}, // #930
  {DBGFIELD(/*VFMADB_VFMSDB*/ 20896)      1, false, false, false, 112, 1, 53, 3,  0, 0}, // #931
  {DBGFIELD(/*WFMADB_WFMSDB*/ 20910)      1, false, false, false, 115, 1, 60, 3,  0, 0}, // #932
  {DBGFIELD(/*VFCEDB_VFCHDB_VFCHEDB*/ 20924) 1, false, false, false, 115, 1, 28, 4,  0, 0}, // #933
  {DBGFIELD(/*WFCEDBS_WFCHDBS_WFCHEDBS*/ 20946) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #934
  {DBGFIELD(/*TPI*/ 20971)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #935
  {DBGFIELD(/*LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ*/ 20975) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #936
  {DBGFIELD(/*LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ*/ 21415) 1, false, false, false, 39, 2, 37, 4,  1, 1}, // #937
  {DBGFIELD(/*STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ*/ 21811) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #938
  {DBGFIELD(/*ALSI_ASI*/ 22251)           1, false, false, false, 66, 2, 37, 4,  0, 0}, // #939
  {DBGFIELD(/*ALGF*/ 22260)               1, false, false, false, 39, 2, 19, 5,  1, 1}, // #940
  {DBGFIELD(/*PCC*/ 22265)                3, true, true, false,  3, 1,  8, 4,  0, 0}, // #941
  {DBGFIELD(/*CELFBR_CELGBR*/ 22269)      2, true, false, false, 134, 2, 118, 4,  0, 0}, // #942
  {DBGFIELD(/*MD_MEE*/ 22283)             1, false, false, false, 114, 2, 63, 4,  1, 1}, // #943
  {DBGFIELD(/*MDR_MEER*/ 22290)           1, false, false, false, 115, 1, 60, 3,  0, 0}, // #944
  {DBGFIELD(/*CFDTR*/ 22299)              2, true, false, false, 134, 2, 87, 5,  0, 0}, // #945
  {DBGFIELD(/*CFXTR*/ 22305)              2, true, false, false, 138, 2, 87, 5,  0, 0}, // #946
  {DBGFIELD(/*TDCDT_TDGDT*/ 22311)        1, false, false, false, 114, 2, 56, 4,  0, 0}, // #947
  {DBGFIELD(/*SCK*/ 22323)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #948
  {DBGFIELD(/*SCKPF*/ 22327)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #949
  {DBGFIELD(/*RISBG_RISBG32_RISBG32Opt_RISBGOpt_RISBGZ_RISBGZOpt*/ 22333) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #950
}; // Z13ModelSchedClasses

// {Name, NumMicroOps, BeginGroup, EndGroup, RetireOOO, WriteProcResIdx,#, WriteLatencyIdx,#, ReadAdvanceIdx,#}
static const llvm::MCSchedClassDesc Z14ModelSchedClasses[] = {
  {DBGFIELD(1)  8191, false, false, false, 0, 0,  0, 0,  0, 0},
  {DBGFIELD(/*ADJDYNALLOC*/ 19)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #1
  {DBGFIELD(/*CallBRCL_BRC_BRCAsm_BRCL_BRCLAsm*/ 31) 1, false, false, false, 14, 1,  1, 3,  0, 0}, // #2
  {DBGFIELD(/*CallJG_J_JAsmE_JAsmH_JAsmHE_JAsmL_JAsmLE_JAsmLH_JAsmM_JAsmNE_JAsmNH_JAsmNHE_JAsmNL_JAsmNLE_JAsmNLH_JAsmNM_JAsmNO_JAsmNP_JAsmNZ_JAsmO_JAsmP_JAsmZ_JG_JGAsmE_JGAsmH_JGAsmHE_JGAsmL_JGAsmLE_JGAsmLH_JGAsmM_JGAsmNE_JGAsmNH_JGAsmNHE_JGAsmNL_JGAsmNLE_JGAsmNLH_JGAsmNM_JGAsmNO_JGAsmNP_JGAsmNZ_JGAsmO_JGAsmP_JGAsmZ*/ 64) 1, false, false, false, 14, 1,  1, 3,  0, 0}, // #3
  {DBGFIELD(/*CallBCR_BC_BCAsm_BCR_BCRAsm*/ 368) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #4
  {DBGFIELD(/*CallBR_B_BAsmE_BAsmH_BAsmHE_BAsmL_BAsmLE_BAsmLH_BAsmM_BAsmNE_BAsmNH_BAsmNHE_BAsmNL_BAsmNLE_BAsmNLH_BAsmNM_BAsmNO_BAsmNP_BAsmNZ_BAsmO_BAsmP_BAsmZ_BR_BRAsmE_BRAsmH_BRAsmHE_BRAsmL_BRAsmLE_BRAsmLH_BRAsmM_BRAsmNE_BRAsmNH_BRAsmNHE_BRAsmNL_BRAsmNLE_BRAsmNLH_BRAsmNM_BRAsmNO_BRAsmNP_BRAsmNZ_BRAsmO_BRAsmP_BRAsmZ*/ 396) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #5
  {DBGFIELD(/*BI_BIAsmE_BIAsmH_BIAsmHE_BIAsmL_BIAsmLE_BIAsmLH_BIAsmM_BIAsmNE_BIAsmNH_BIAsmNHE_BIAsmNL_BIAsmNLE_BIAsmNLH_BIAsmNM_BIAsmNO_BIAsmNP_BIAsmNZ_BIAsmO_BIAsmP_BIAsmZ_BIC_BICAsm*/ 700) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #6
  {DBGFIELD(/*BRCT_BRCTG*/ 870)         1, false, true, false, 39, 1,  1, 3,  0, 0}, // #7
  {DBGFIELD(/*BRCTH*/ 881)              3, true, true, false, 85, 2,  1, 4,  0, 0}, // #8
  {DBGFIELD(/*BCT_BCTG_BCTGR_BCTR*/ 887) 3, true, true, false, 85, 2,  1, 4,  0, 0}, // #9
  {DBGFIELD(/*BRXH_BRXHG_BRXLE_BRXLG_BXH_BXHG_BXLE_BXLEG*/ 907) 6, true, true, false, 87, 2,  1, 4,  0, 0}, // #10
  {DBGFIELD(/*CGIJ_CGIJAsm_CGIJAsmE_CGIJAsmH_CGIJAsmHE_CGIJAsmL_CGIJAsmLE_CGIJAsmLH_CGIJAsmNE_CGIJAsmNH_CGIJAsmNHE_CGIJAsmNL_CGIJAsmNLE_CGIJAsmNLH_CGRJ_CGRJAsm_CGRJAsmE_CGRJAsmH_CGRJAsmHE_CGRJAsmL_CGRJAsmLE_CGRJAsmLH_CGRJAsmNE_CGRJAsmNH_CGRJAsmNHE_CGRJAsmNL_CGRJAsmNLE_CGRJAsmNLH_CIJ_CIJAsm_CIJAsmE_CIJAsmH_CIJAsmHE_CIJAsmL_CIJAsmLE_CIJAsmLH_CIJAsmNE_CIJAsmNH_CIJAsmNHE_CIJAsmNL_CIJAsmNLE_CIJAsmNLH_CLGIJ_CLGIJAsm_CLGIJAsmE_CLGIJAsmH_CLGIJAsmHE_CLGIJAsmL_CLGIJAsmLE_CLGIJAsmLH_CLGIJAsmNE_CLGIJAsmNH_CLGIJAsmNHE_CLGIJAsmNL_CLGIJAsmNLE_CLGIJAsmNLH_CLGRJ_CLGRJAsm_CLGRJAsmE_CLGRJAsmH_CLGRJAsmHE_CLGRJAsmL_CLGRJAsmLE_CLGRJAsmLH_CLGRJAsmNE_CLGRJAsmNH_CLGRJAsmNHE_CLGRJAsmNL_CLGRJAsmNLE_CLGRJAsmNLH_CLIJ_CLIJAsm_CLIJAsmE_CLIJAsmH_CLIJAsmHE_CLIJAsmL_CLIJAsmLE_CLIJAsmLH_CLIJAsmNE_CLIJAsmNH_CLIJAsmNHE_CLIJAsmNL_CLIJAsmNLE_CLIJAsmNLH_CLRJ_CLRJAsm_CLRJAsmE_CLRJAsmH_CLRJAsmHE_CLRJAsmL_CLRJAsmLE_CLRJAsmLH_CLRJAsmNE_CLRJAsmNH_CLRJAsmNHE_CLRJAsmNL_CLRJAsmNLE_CLRJAsmNLH_CRJ_CRJAsm_CRJAsmE_CRJAsmH_CRJAsmHE_CRJAsmL_CRJAsmLE_CRJAsmLH_CRJAsmNE_CRJAsmNH_CRJAsmNHE_CRJAsmNL_CRJAsmNLE_CRJAsmNLH*/ 950) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #11
  {DBGFIELD(/*CGIBCall_CGIBReturn_CGRBCall_CGRBReturn_CIBCall_CIBReturn_CLGIBCall_CLGIBReturn_CLGRBCall_CLGRBReturn_CLIBCall_CLIBReturn_CLRBCall_CLRBReturn_CRBCall_CRBReturn_CGIB_CGIBAsm_CGIBAsmE_CGIBAsmH_CGIBAsmHE_CGIBAsmL_CGIBAsmLE_CGIBAsmLH_CGIBAsmNE_CGIBAsmNH_CGIBAsmNHE_CGIBAsmNL_CGIBAsmNLE_CGIBAsmNLH_CGRB_CGRBAsm_CGRBAsmE_CGRBAsmH_CGRBAsmHE_CGRBAsmL_CGRBAsmLE_CGRBAsmLH_CGRBAsmNE_CGRBAsmNH_CGRBAsmNHE_CGRBAsmNL_CGRBAsmNLE_CGRBAsmNLH_CIB_CIBAsm_CIBAsmE_CIBAsmH_CIBAsmHE_CIBAsmL_CIBAsmLE_CIBAsmLH_CIBAsmNE_CIBAsmNH_CIBAsmNHE_CIBAsmNL_CIBAsmNLE_CIBAsmNLH_CLGIB_CLGIBAsm_CLGIBAsmE_CLGIBAsmH_CLGIBAsmHE_CLGIBAsmL_CLGIBAsmLE_CLGIBAsmLH_CLGIBAsmNE_CLGIBAsmNH_CLGIBAsmNHE_CLGIBAsmNL_CLGIBAsmNLE_CLGIBAsmNLH_CLGRB_CLGRBAsm_CLGRBAsmE_CLGRBAsmH_CLGRBAsmHE_CLGRBAsmL_CLGRBAsmLE_CLGRBAsmLH_CLGRBAsmNE_CLGRBAsmNH_CLGRBAsmNHE_CLGRBAsmNL_CLGRBAsmNLE_CLGRBAsmNLH_CLIB_CLIBAsm_CLIBAsmE_CLIBAsmH_CLIBAsmHE_CLIBAsmL_CLIBAsmLE_CLIBAsmLH_CLIBAsmNE_CLIBAsmNH_CLIBAsmNHE_CLIBAsmNL_CLIBAsmNLE_CLIBAsmNLH_CLRB_CLRBAsm_CLRBAsmE_CLRBAsmH_CLRBAsmHE_CLRBAsmL_CLRBAsmLE_CLRBAsmLH_CLRBAsmNE_CLRBAsmNH_CLRBAsmNHE_CLRBAsmNL_CLRBAsmNLE_CLRBAsmNLH_CRB_CRBAsm_CRBAsmE_CRBAsmH_CRBAsmHE_CRBAsmL_CRBAsmLE_CRBAsmLH_CRBAsmNE_CRBAsmNH_CRBAsmNHE_CRBAsmNL_CRBAsmNLE_CRBAsmNLH*/ 2014) 3, true, true, false, 61, 1,  1, 3,  0, 0}, // #12
  {DBGFIELD(/*CondTrap_Trap*/ 3238)      1, false, false, false, 14, 1,  1, 3,  0, 0}, // #13
  {DBGFIELD(/*CGIT_CGITAsm_CGITAsmE_CGITAsmH_CGITAsmHE_CGITAsmL_CGITAsmLE_CGITAsmLH_CGITAsmNE_CGITAsmNH_CGITAsmNHE_CGITAsmNL_CGITAsmNLE_CGITAsmNLH_CGRT_CGRTAsm_CGRTAsmE_CGRTAsmH_CGRTAsmHE_CGRTAsmL_CGRTAsmLE_CGRTAsmLH_CGRTAsmNE_CGRTAsmNH_CGRTAsmNHE_CGRTAsmNL_CGRTAsmNLE_CGRTAsmNLH_CIT_CITAsm_CITAsmE_CITAsmH_CITAsmHE_CITAsmL_CITAsmLE_CITAsmLH_CITAsmNE_CITAsmNH_CITAsmNHE_CITAsmNL_CITAsmNLE_CITAsmNLH_CRT_CRTAsm_CRTAsmE_CRTAsmH_CRTAsmHE_CRTAsmL_CRTAsmLE_CRTAsmLH_CRTAsmNE_CRTAsmNH_CRTAsmNHE_CRTAsmNL_CRTAsmNLE_CRTAsmNLH*/ 3252) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #14
  {DBGFIELD(/*CLGRT_CLGRTAsm_CLGRTAsmE_CLGRTAsmH_CLGRTAsmHE_CLGRTAsmL_CLGRTAsmLE_CLGRTAsmLH_CLGRTAsmNE_CLGRTAsmNH_CLGRTAsmNHE_CLGRTAsmNL_CLGRTAsmNLE_CLGRTAsmNLH_CLRT_CLRTAsm_CLRTAsmE_CLRTAsmH_CLRTAsmHE_CLRTAsmL_CLRTAsmLE_CLRTAsmLH_CLRTAsmNE_CLRTAsmNH_CLRTAsmNHE_CLRTAsmNL_CLRTAsmNLE_CLRTAsmNLH*/ 3756) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #15
  {DBGFIELD(/*CLFIT_CLFITAsm_CLFITAsmE_CLFITAsmH_CLFITAsmHE_CLFITAsmL_CLFITAsmLE_CLFITAsmLH_CLFITAsmNE_CLFITAsmNH_CLFITAsmNHE_CLFITAsmNL_CLFITAsmNLE_CLFITAsmNLH_CLGIT_CLGITAsm_CLGITAsmE_CLGITAsmH_CLGITAsmHE_CLGITAsmL_CLGITAsmLE_CLGITAsmLH_CLGITAsmNE_CLGITAsmNH_CLGITAsmNHE_CLGITAsmNL_CLGITAsmNLE_CLGITAsmNLH*/ 4036) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #16
  {DBGFIELD(/*CLGT_CLGTAsm_CLGTAsmE_CLGTAsmH_CLGTAsmHE_CLGTAsmL_CLGTAsmLE_CLGTAsmLH_CLGTAsmNE_CLGTAsmNH_CLGTAsmNHE_CLGTAsmNL_CLGTAsmNLE_CLGTAsmNLH_CLT_CLTAsm_CLTAsmE_CLTAsmH_CLTAsmHE_CLTAsmL_CLTAsmLE_CLTAsmLH_CLTAsmNE_CLTAsmNH_CLTAsmNHE_CLTAsmNL_CLTAsmNLE_CLTAsmNLH*/ 4330) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #17
  {DBGFIELD(/*BRAS*/ 4582)               3, true, true, false, 89, 2,  1, 4,  0, 0}, // #18
  {DBGFIELD(/*CallBRASL_CallBRASL_XPLINK64_BRASL*/ 4587) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #19
  {DBGFIELD(/*CallBASR_CallBASR_STACKEXT_CallBASR_XPLINK64_BAS_BASR*/ 4622) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #20
  {DBGFIELD(/*TLS_GDCALL_TLS_LDCALL*/ 4676) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #21
  {DBGFIELD(/*Return_Return_XPLINK*/ 4698) 1, false, true, false, 60, 1,  1, 3,  0, 0}, // #22
  {DBGFIELD(/*CondReturn_CondReturn_XPLINK*/ 4719) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #23
  {DBGFIELD(/*MVGHI_MVHHI_MVHI*/ 4748)   1, false, false, false, 66, 2,  1, 4,  0, 0}, // #24
  {DBGFIELD(/*MVI_MVIY*/ 4765)           1, false, false, false, 66, 2,  1, 4,  0, 0}, // #25
  {DBGFIELD(/*MVC*/ 4774)                3, true, true, false, 93, 2,  1, 4,  0, 0}, // #26
  {DBGFIELD(/*MVCL_MVCLE_MVCLU*/ 4778)   3, true, true, false,  3, 1,  8, 4,  0, 0}, // #27
  {DBGFIELD(/*MVCRL*/ 4795)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #28
  {DBGFIELD(/*COPY_TO_REGCLASS_COPY*/ 4801) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #29
  {DBGFIELD(/*EXTRACT_SUBREG*/ 4823)     1, false, false, false, 39, 1,  1, 3,  0, 0}, // #30
  {DBGFIELD(/*INSERT_SUBREG*/ 4838)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #31
  {DBGFIELD(/*REG_SEQUENCE*/ 4852)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #32
  {DBGFIELD(/*LMux_L_LFH_LRL_LY*/ 4865)  1, false, false, false,  1, 1, 12, 3,  0, 0}, // #33
  {DBGFIELD(/*LCBB*/ 4883)               1, false, false, false,  1, 1, 139, 4,  0, 0}, // #34
  {DBGFIELD(/*LG_LGRL*/ 4888)            1, false, false, false,  1, 1, 12, 3,  0, 0}, // #35
  {DBGFIELD(/*L128*/ 4896)               1, false, false, false,  1, 1, 12, 3,  0, 0}, // #36
  {DBGFIELD(/*LLIHF_LLIHH_LLIHL*/ 4901)  1, false, false, false, 39, 1,  1, 3,  0, 0}, // #37
  {DBGFIELD(/*LLILF_LLILH_LLILL*/ 4919)  1, false, false, false, 39, 1,  1, 3,  0, 0}, // #38
  {DBGFIELD(/*LGFI_LGHI*/ 4937)          1, false, false, false, 39, 1,  1, 3,  0, 0}, // #39
  {DBGFIELD(/*LHIMux_LHI*/ 4947)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #40
  {DBGFIELD(/*LR*/ 4958)                 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #41
  {DBGFIELD(/*LZRF_LZRG*/ 4961)          1, false, false, false,  1, 1, 12, 3,  0, 0}, // #42
  {DBGFIELD(/*LAT_LFHAT_LGAT*/ 4971)     1, false, false, false, 66, 2, 15, 4,  0, 0}, // #43
  {DBGFIELD(/*LT_LTG*/ 4986)             1, false, false, false, 39, 2, 19, 5,  0, 0}, // #44
  {DBGFIELD(/*LTGR_LTR*/ 4993)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #45
  {DBGFIELD(/*STG_STGRL*/ 5002)          1, false, false, false, 66, 2,  1, 4,  0, 0}, // #46
  {DBGFIELD(/*ST128*/ 5012)              1, false, false, false, 66, 2,  1, 4,  0, 0}, // #47
  {DBGFIELD(/*STMux_ST_STFH_STRL_STY*/ 5018) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #48
  {DBGFIELD(/*MVST*/ 5041)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #49
  {DBGFIELD(/*LOCRMux*/ 5046)            1, false, false, false, 39, 1, 29, 3,  0, 0}, // #50
  {DBGFIELD(/*LOCFHR_LOCFHRAsm_LOCFHRAsmE_LOCFHRAsmH_LOCFHRAsmHE_LOCFHRAsmL_LOCFHRAsmLE_LOCFHRAsmLH_LOCFHRAsmM_LOCFHRAsmNE_LOCFHRAsmNH_LOCFHRAsmNHE_LOCFHRAsmNL_LOCFHRAsmNLE_LOCFHRAsmNLH_LOCFHRAsmNM_LOCFHRAsmNO_LOCFHRAsmNP_LOCFHRAsmNZ_LOCFHRAsmO_LOCFHRAsmP_LOCFHRAsmZ_LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ*/ 5054) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #51
  {DBGFIELD(/*LOCHIMux_LOCGHI_LOCGHIAsm_LOCGHIAsmE_LOCGHIAsmH_LOCGHIAsmHE_LOCGHIAsmL_LOCGHIAsmLE_LOCGHIAsmLH_LOCGHIAsmM_LOCGHIAsmNE_LOCGHIAsmNH_LOCGHIAsmNHE_LOCGHIAsmNL_LOCGHIAsmNLE_LOCGHIAsmNLH_LOCGHIAsmNM_LOCGHIAsmNO_LOCGHIAsmNP_LOCGHIAsmNZ_LOCGHIAsmO_LOCGHIAsmP_LOCGHIAsmZ_LOCHHI_LOCHHIAsm_LOCHHIAsmE_LOCHHIAsmH_LOCHHIAsmHE_LOCHHIAsmL_LOCHHIAsmLE_LOCHHIAsmLH_LOCHHIAsmM_LOCHHIAsmNE_LOCHHIAsmNH_LOCHHIAsmNHE_LOCHHIAsmNL_LOCHHIAsmNLE_LOCHHIAsmNLH_LOCHHIAsmNM_LOCHHIAsmNO_LOCHHIAsmNP_LOCHHIAsmNZ_LOCHHIAsmO_LOCHHIAsmP_LOCHHIAsmZ_LOCHI_LOCHIAsm_LOCHIAsmE_LOCHIAsmH_LOCHIAsmHE_LOCHIAsmL_LOCHIAsmLE_LOCHIAsmLH_LOCHIAsmM_LOCHIAsmNE_LOCHIAsmNH_LOCHIAsmNHE_LOCHIAsmNL_LOCHIAsmNLE_LOCHIAsmNLH_LOCHIAsmNM_LOCHIAsmNO_LOCHIAsmNP_LOCHIAsmNZ_LOCHIAsmO_LOCHIAsmP_LOCHIAsmZ*/ 5747) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #52
  {DBGFIELD(/*LOCMux_LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCFH_LOCFHAsm_LOCFHAsmE_LOCFHAsmH_LOCFHAsmHE_LOCFHAsmL_LOCFHAsmLE_LOCFHAsmLH_LOCFHAsmM_LOCFHAsmNE_LOCFHAsmNH_LOCFHAsmNHE_LOCFHAsmNL_LOCFHAsmNLE_LOCFHAsmNLH_LOCFHAsmNM_LOCFHAsmNO_LOCFHAsmNP_LOCFHAsmNZ_LOCFHAsmO_LOCFHAsmP_LOCFHAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ*/ 6493) 1, false, false, false, 39, 2, 37, 4,  1, 1}, // #53
  {DBGFIELD(/*STOCMux_STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCFH_STOCFHAsm_STOCFHAsmE_STOCFHAsmH_STOCFHAsmHE_STOCFHAsmL_STOCFHAsmLE_STOCFHAsmLH_STOCFHAsmM_STOCFHAsmNE_STOCFHAsmNH_STOCFHAsmNHE_STOCFHAsmNL_STOCFHAsmNLE_STOCFHAsmNLH_STOCFHAsmNM_STOCFHAsmNO_STOCFHAsmNP_STOCFHAsmNZ_STOCFHAsmO_STOCFHAsmP_STOCFHAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ*/ 7127) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #54
  {DBGFIELD(/*SELRMux*/ 7828)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #55
  {DBGFIELD(/*SELFHR_SELFHRAsm_SELFHRAsmE_SELFHRAsmH_SELFHRAsmHE_SELFHRAsmL_SELFHRAsmLE_SELFHRAsmLH_SELFHRAsmM_SELFHRAsmNE_SELFHRAsmNH_SELFHRAsmNHE_SELFHRAsmNL_SELFHRAsmNLE_SELFHRAsmNLH_SELFHRAsmNM_SELFHRAsmNO_SELFHRAsmNP_SELFHRAsmNZ_SELFHRAsmO_SELFHRAsmP_SELFHRAsmZ_SELGR_SELGRAsm_SELGRAsmE_SELGRAsmH_SELGRAsmHE_SELGRAsmL_SELGRAsmLE_SELGRAsmLH_SELGRAsmM_SELGRAsmNE_SELGRAsmNH_SELGRAsmNHE_SELGRAsmNL_SELGRAsmNLE_SELGRAsmNLH_SELGRAsmNM_SELGRAsmNO_SELGRAsmNP_SELGRAsmNZ_SELGRAsmO_SELGRAsmP_SELGRAsmZ_SELR_SELRAsm_SELRAsmE_SELRAsmH_SELRAsmHE_SELRAsmL_SELRAsmLE_SELRAsmLH_SELRAsmM_SELRAsmNE_SELRAsmNH_SELRAsmNHE_SELRAsmNL_SELRAsmNLE_SELRAsmNLH_SELRAsmNM_SELRAsmNO_SELRAsmNP_SELRAsmNZ_SELRAsmO_SELRAsmP_SELRAsmZ*/ 7836) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #56
  {DBGFIELD(/*LBR_LGR_LHR*/ 8529)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #57
  {DBGFIELD(/*LGBR_LGFR_LGHR*/ 8541)     1, false, false, false, 39, 1,  1, 3,  0, 0}, // #58
  {DBGFIELD(/*LTGF*/ 8556)               1, false, false, false, 39, 2, 19, 5,  0, 0}, // #59
  {DBGFIELD(/*LTGFR*/ 8561)              1, false, false, false, 39, 1,  1, 3,  0, 0}, // #60
  {DBGFIELD(/*LBMux_LB_LBH*/ 8567)       1, false, false, false, 39, 2, 15, 4,  0, 0}, // #61
  {DBGFIELD(/*LH_LHY*/ 8580)             1, false, false, false, 39, 2, 15, 4,  0, 0}, // #62
  {DBGFIELD(/*LHMux_LHH_LHRL*/ 8587)     1, false, false, false, 39, 2, 15, 4,  0, 0}, // #63
  {DBGFIELD(/*LGB_LGF_LGH*/ 8602)        1, false, false, false, 39, 2, 15, 4,  0, 0}, // #64
  {DBGFIELD(/*LGFRL_LGHRL*/ 8614)        1, false, false, false, 39, 2, 15, 4,  0, 0}, // #65
  {DBGFIELD(/*LLCRMux_LLCR*/ 8626)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #66
  {DBGFIELD(/*LLHRMux_LLHR*/ 8639)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #67
  {DBGFIELD(/*LLGCR_LLGFR_LLGHR_LLGTR*/ 8652) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #68
  {DBGFIELD(/*LLCMux_LLC*/ 8676)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #69
  {DBGFIELD(/*LLHMux_LLH*/ 8687)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #70
  {DBGFIELD(/*LLCH_LLHH*/ 8698)          1, false, false, false, 39, 2, 15, 4,  0, 0}, // #71
  {DBGFIELD(/*LLHRL*/ 8708)              1, false, false, false,  1, 1, 12, 3,  0, 0}, // #72
  {DBGFIELD(/*LLGC_LLGF_LLGFRL_LLGH_LLGHRL_LLGT*/ 8714) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #73
  {DBGFIELD(/*LLZRGF*/ 8748)             1, false, false, false,  1, 1, 12, 3,  0, 0}, // #74
  {DBGFIELD(/*LLGFAT_LLGTAT*/ 8755)      1, false, false, false, 66, 2, 15, 4,  0, 0}, // #75
  {DBGFIELD(/*STCMux_STC_STCH_STCY*/ 8769) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #76
  {DBGFIELD(/*STHMux_STH_STHH_STHRL_STHY*/ 8790) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #77
  {DBGFIELD(/*STCM_STCMH_STCMY*/ 8817)   1, false, false, false, 66, 2,  1, 4,  0, 0}, // #78
  {DBGFIELD(/*LM_LMG_LMH_LMY*/ 8834)     3, true, true, false, 16, 1, 24, 4,  0, 0}, // #79
  {DBGFIELD(/*LMD*/ 8849)                3, true, true, false,  3, 1,  9, 3,  0, 0}, // #80
  {DBGFIELD(/*STM_STMG_STMH_STMY*/ 8853) 3, true, true, false, 95, 2,  1, 4,  0, 0}, // #81
  {DBGFIELD(/*LRVGR_LRVR*/ 8872)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #82
  {DBGFIELD(/*LRV_LRVG_LRVH*/ 8883)      1, false, false, false, 39, 2, 15, 4,  0, 0}, // #83
  {DBGFIELD(/*STRV_STRVG_STRVH*/ 8897)   1, false, false, false, 66, 2,  1, 4,  0, 0}, // #84
  {DBGFIELD(/*MVCIN*/ 8914)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #85
  {DBGFIELD(/*LA_LARL_LAY*/ 8920)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #86
  {DBGFIELD(/*GOT*/ 8932)                1, false, false, false, 39, 1,  1, 3,  0, 0}, // #87
  {DBGFIELD(/*LLXAB_LLXAF_LLXAG_LLXAH_LLXAQ_LXAB_LXAF_LXAG_LXAH_LXAQ*/ 8936) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #88
  {DBGFIELD(/*LPGR_LPR*/ 8991)           1, false, false, false, 39, 1,  1, 4,  0, 0}, // #89
  {DBGFIELD(/*LNGFR_LPGFR*/ 9000)        2, true, false, false, 36, 1, 28, 4,  0, 0}, // #90
  {DBGFIELD(/*LNGR_LNR*/ 9012)           1, false, false, false, 39, 1,  1, 4,  0, 0}, // #91
  {DBGFIELD(/*LCGR_LCR*/ 9021)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #92
  {DBGFIELD(/*LCGFR*/ 9030)              2, true, false, false, 36, 1, 28, 4,  0, 0}, // #93
  {DBGFIELD(/*IC_ICY*/ 9036)             1, false, false, false, 39, 2, 15, 4,  1, 1}, // #94
  {DBGFIELD(/*IC32_IC32Y*/ 9043)         1, false, false, false, 39, 2, 15, 4,  1, 1}, // #95
  {DBGFIELD(/*ICM_ICMH_ICMY*/ 9054)      1, false, false, false, 39, 2, 19, 5,  1, 1}, // #96
  {DBGFIELD(/*IIFMux_IIHMux_IILMux*/ 9068) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #97
  {DBGFIELD(/*IIHF64_IIHF*/ 9089)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #98
  {DBGFIELD(/*IIHH64_IIHH*/ 9101)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #99
  {DBGFIELD(/*IIHL64_IIHL*/ 9113)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #100
  {DBGFIELD(/*IILF64_IILF*/ 9125)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #101
  {DBGFIELD(/*IILH64_IILH*/ 9137)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #102
  {DBGFIELD(/*IILL64_IILL*/ 9149)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #103
  {DBGFIELD(/*A_AY*/ 9161)               1, false, false, false, 39, 2, 19, 5,  1, 1}, // #104
  {DBGFIELD(/*AH_AHY*/ 9166)             1, false, false, false, 39, 2, 36, 5,  1, 1}, // #105
  {DBGFIELD(/*AIH*/ 9173)                1, false, false, false, 39, 1,  1, 3,  0, 0}, // #106
  {DBGFIELD(/*AFIMux_AFI*/ 9177)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #107
  {DBGFIELD(/*AG*/ 9188)                 1, false, false, false, 39, 2, 19, 5,  1, 1}, // #108
  {DBGFIELD(/*AGFI*/ 9191)               1, false, false, false, 39, 1,  1, 3,  0, 0}, // #109
  {DBGFIELD(/*AGHI_AGHIK*/ 9196)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #110
  {DBGFIELD(/*AGR_AGRK*/ 9207)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #111
  {DBGFIELD(/*AHI_AHIK*/ 9216)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #112
  {DBGFIELD(/*AHIMux_AHIMuxK*/ 9225)     1, false, false, false, 39, 1,  1, 3,  0, 0}, // #113
  {DBGFIELD(/*AL_ALY*/ 9240)             1, false, false, false, 39, 2, 19, 5,  1, 1}, // #114
  {DBGFIELD(/*ALFI_ALHSIK*/ 9247)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #115
  {DBGFIELD(/*ALG_ALGF*/ 9259)           1, false, false, false, 39, 2, 19, 5,  1, 1}, // #116
  {DBGFIELD(/*ALGHSIK*/ 9268)            1, false, false, false, 39, 1,  1, 3,  0, 0}, // #117
  {DBGFIELD(/*ALGFI_ALGFR*/ 9276)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #118
  {DBGFIELD(/*ALGR_ALGRK*/ 9288)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #119
  {DBGFIELD(/*ALR_ALRK*/ 9299)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #120
  {DBGFIELD(/*AR_ARK*/ 9308)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #121
  {DBGFIELD(/*AHHHR_ALHHHR*/ 9315)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #122
  {DBGFIELD(/*AHHLR_ALHHLR*/ 9328)       1, false, false, false, 39, 1, 28, 4,  0, 0}, // #123
  {DBGFIELD(/*ALSIH_ALSIHN*/ 9341)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #124
  {DBGFIELD(/*AGSI_ALGSI_ALSI_ASI*/ 9354) 1, false, false, false, 66, 2, 37, 4,  0, 0}, // #125
  {DBGFIELD(/*ALC_ALCG*/ 9374)           3, true, true, false, 39, 2, 36, 5,  1, 1}, // #126
  {DBGFIELD(/*ALCGR_ALCR*/ 9383)         3, true, true, false, 39, 1, 28, 4,  0, 0}, // #127
  {DBGFIELD(/*AGF_AGH*/ 9394)            1, false, false, false, 39, 2, 36, 5,  1, 1}, // #128
  {DBGFIELD(/*AGFR*/ 9402)               1, false, false, false, 39, 1, 28, 4,  0, 0}, // #129
  {DBGFIELD(/*S_SG_SY*/ 9407)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #130
  {DBGFIELD(/*SH_SHY*/ 9415)             1, false, false, false, 39, 2, 36, 5,  1, 1}, // #131
  {DBGFIELD(/*SGR_SGRK*/ 9422)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #132
  {DBGFIELD(/*SLFI*/ 9431)               1, false, false, false, 39, 1,  1, 3,  0, 0}, // #133
  {DBGFIELD(/*SL_SLG_SLGF_SLY*/ 9436)    1, false, false, false, 39, 2, 19, 5,  1, 1}, // #134
  {DBGFIELD(/*SLGFI_SLGFR*/ 9452)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #135
  {DBGFIELD(/*SLGR_SLGRK*/ 9464)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #136
  {DBGFIELD(/*SLR_SLRK*/ 9475)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #137
  {DBGFIELD(/*SR_SRK*/ 9484)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #138
  {DBGFIELD(/*SHHHR_SLHHHR*/ 9491)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #139
  {DBGFIELD(/*SHHLR_SLHHLR*/ 9504)       1, false, false, false, 39, 1, 28, 4,  0, 0}, // #140
  {DBGFIELD(/*SLB_SLBG*/ 9517)           3, true, true, false, 39, 2, 36, 5,  1, 1}, // #141
  {DBGFIELD(/*SLBGR_SLBR*/ 9526)         3, true, true, false, 39, 1, 28, 4,  0, 0}, // #142
  {DBGFIELD(/*SGF_SGH*/ 9537)            1, false, false, false, 39, 2, 36, 5,  1, 1}, // #143
  {DBGFIELD(/*SGFR*/ 9545)               1, false, false, false, 39, 1, 28, 4,  0, 0}, // #144
  {DBGFIELD(/*N_NG_NY*/ 9550)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #145
  {DBGFIELD(/*NGR_NGRK*/ 9558)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #146
  {DBGFIELD(/*NIFMux_NIHMux_NILMux*/ 9567) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #147
  {DBGFIELD(/*NI_NIY*/ 9588)             1, false, false, false, 66, 2, 37, 4,  0, 0}, // #148
  {DBGFIELD(/*NIHF64_NIHF*/ 9595)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #149
  {DBGFIELD(/*NIHH64_NIHH*/ 9607)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #150
  {DBGFIELD(/*NIHL64_NIHL*/ 9619)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #151
  {DBGFIELD(/*NILF64_NILF*/ 9631)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #152
  {DBGFIELD(/*NILH64_NILH*/ 9643)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #153
  {DBGFIELD(/*NILL64_NILL*/ 9655)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #154
  {DBGFIELD(/*NR_NRK*/ 9667)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #155
  {DBGFIELD(/*NC*/ 9674)                 2, true, false, false, 97, 2, 144, 4,  0, 0}, // #156
  {DBGFIELD(/*O_OG_OY*/ 9677)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #157
  {DBGFIELD(/*OGR_OGRK*/ 9685)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #158
  {DBGFIELD(/*OI_OIY*/ 9694)             1, false, false, false, 66, 2, 37, 4,  0, 0}, // #159
  {DBGFIELD(/*OIFMux_OIHMux_OILMux*/ 9701) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #160
  {DBGFIELD(/*OIHF64_OIHF*/ 9722)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #161
  {DBGFIELD(/*OIHH64_OIHH*/ 9734)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #162
  {DBGFIELD(/*OIHL64_OIHL*/ 9746)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #163
  {DBGFIELD(/*OILF64_OILF*/ 9758)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #164
  {DBGFIELD(/*OILH64_OILH*/ 9770)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #165
  {DBGFIELD(/*OILL64_OILL*/ 9782)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #166
  {DBGFIELD(/*OR_ORK*/ 9794)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #167
  {DBGFIELD(/*OC*/ 9801)                 2, true, false, false, 97, 2, 144, 4,  0, 0}, // #168
  {DBGFIELD(/*X_XG_XY*/ 9804)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #169
  {DBGFIELD(/*XI_XIY*/ 9812)             1, false, false, false, 66, 2, 37, 4,  0, 0}, // #170
  {DBGFIELD(/*XIFMux*/ 9819)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #171
  {DBGFIELD(/*XGR_XGRK*/ 9826)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #172
  {DBGFIELD(/*XIHF64_XIHF*/ 9835)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #173
  {DBGFIELD(/*XILF64_XILF*/ 9847)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #174
  {DBGFIELD(/*XR_XRK*/ 9859)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #175
  {DBGFIELD(/*XC*/ 9866)                 2, true, false, false, 97, 2, 144, 4,  0, 0}, // #176
  {DBGFIELD(/*NCGRK_NCRK*/ 9869)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #177
  {DBGFIELD(/*OCGRK_OCRK*/ 9880)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #178
  {DBGFIELD(/*NNGRK_NNRK*/ 9891)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #179
  {DBGFIELD(/*NOGRK_NORK*/ 9902)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #180
  {DBGFIELD(/*NOTGR_NOTR*/ 9913)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #181
  {DBGFIELD(/*NXGRK_NXRK*/ 9924)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #182
  {DBGFIELD(/*MS_MSGF_MSY*/ 9935)        1, false, false, false, 39, 2, 41, 4,  1, 1}, // #183
  {DBGFIELD(/*MSFI_MSR*/ 9947)           1, false, false, false, 39, 1, 15, 3,  0, 0}, // #184
  {DBGFIELD(/*MSG*/ 9956)                1, false, false, false, 39, 2, 63, 4,  1, 1}, // #185
  {DBGFIELD(/*MSGR*/ 9960)               1, false, false, false, 39, 1, 60, 3,  0, 0}, // #186
  {DBGFIELD(/*MSGFI_MSGFR*/ 9965)        1, false, false, false, 39, 1, 15, 3,  0, 0}, // #187
  {DBGFIELD(/*MLG*/ 9977)                3, true, true, false, 36, 2, 49, 4,  1, 1}, // #188
  {DBGFIELD(/*MLGR*/ 9981)               3, true, true, false, 36, 1, 53, 3,  0, 0}, // #189
  {DBGFIELD(/*MGHI*/ 9986)               1, false, false, false, 39, 1, 12, 3,  0, 0}, // #190
  {DBGFIELD(/*MHI*/ 9991)                1, false, false, false, 39, 1, 12, 3,  0, 0}, // #191
  {DBGFIELD(/*MH_MHY*/ 9995)             1, false, false, false, 39, 2, 118, 4,  1, 1}, // #192
  {DBGFIELD(/*MLR_MR*/ 10002)             3, true, true, false, 36, 1, 37, 3,  0, 0}, // #193
  {DBGFIELD(/*M_MFY_ML*/ 10009)           3, true, true, false, 36, 2, 45, 4,  1, 1}, // #194
  {DBGFIELD(/*MGH*/ 10018)                1, false, false, false, 39, 2, 118, 4,  1, 1}, // #195
  {DBGFIELD(/*MG*/ 10022)                 3, true, true, false, 36, 2, 49, 4,  1, 1}, // #196
  {DBGFIELD(/*MGRK*/ 10025)               3, true, true, false, 36, 1, 53, 3,  0, 0}, // #197
  {DBGFIELD(/*MSC*/ 10030)                1, false, false, false, 39, 2, 152, 5,  1, 1}, // #198
  {DBGFIELD(/*MSGC*/ 10034)               1, false, false, false, 39, 2, 81, 5,  1, 1}, // #199
  {DBGFIELD(/*MSRKC*/ 10039)              1, false, false, false, 39, 1, 36, 4,  0, 0}, // #200
  {DBGFIELD(/*MSGRKC*/ 10045)             1, false, false, false, 39, 1, 148, 4,  0, 0}, // #201
  {DBGFIELD(/*DR*/ 10052)                 3, true, true, false, 42, 1, 92, 3,  0, 0}, // #202
  {DBGFIELD(/*D*/ 10055)                  6, true, true, false, 48, 2, 67, 4,  1, 1}, // #203
  {DBGFIELD(/*DSGFR_DSGR*/ 10057)         3, true, true, false, 36, 1, 67, 3,  0, 0}, // #204
  {DBGFIELD(/*DSG_DSGF*/ 10068)           6, true, true, false, 36, 2, 67, 4,  1, 1}, // #205
  {DBGFIELD(/*DLR*/ 10077)                3, true, true, false, 42, 1, 92, 3,  0, 0}, // #206
  {DBGFIELD(/*DLGR*/ 10081)               3, true, true, false, 42, 1, 67, 3,  0, 0}, // #207
  {DBGFIELD(/*DL_DLG*/ 10086)             6, true, true, false, 48, 2, 67, 4,  1, 1}, // #208
  {DBGFIELD(/*SLL_SLLG_SLLK*/ 10093)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #209
  {DBGFIELD(/*SRL_SRLG_SRLK*/ 10107)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #210
  {DBGFIELD(/*SRA_SRAG_SRAK*/ 10121)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #211
  {DBGFIELD(/*SLA_SLAG_SLAK*/ 10135)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #212
  {DBGFIELD(/*SLDA_SLDL_SRDA_SRDL*/ 10149) 6, true, true, false, 48, 2, 76, 5,  0, 0}, // #213
  {DBGFIELD(/*RLL_RLLG*/ 10169)           1, false, false, false, 39, 2, 37, 4,  0, 0}, // #214
  {DBGFIELD(/*RISBHH_RISBHHOpt_RISBHL_RISBHLOpt_RISBHG_RISBHGOpt*/ 10178) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #215
  {DBGFIELD(/*RISBLH_RISBLHOpt_RISBLL_RISBLLOpt_RISBLG_RISBLGOpt*/ 10229) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #216
  {DBGFIELD(/*RISBG_RISBG32_RISBG32Opt_RISBGN_RISBGNOpt_RISBGNZ_RISBGNZOpt_RISBGOpt_RISBGZ_RISBGZOpt*/ 10280) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #217
  {DBGFIELD(/*RISBMux*/ 10367)            1, false, false, false, 39, 1,  1, 3,  0, 0}, // #218
  {DBGFIELD(/*RNSBG_RNSBGOpt_ROSBG_ROSBGOpt_RXSBG_RXSBGOpt*/ 10375) 2, true, false, false, 36, 1, 28, 4,  0, 0}, // #219
  {DBGFIELD(/*CMux_C_CG_CY*/ 10420)       1, false, false, false, 66, 2, 15, 4,  1, 1}, // #220
  {DBGFIELD(/*CRL*/ 10433)                1, false, false, false, 66, 2, 15, 4,  0, 0}, // #221
  {DBGFIELD(/*CFIMux_CHIMux_CFI_CHI*/ 10437) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #222
  {DBGFIELD(/*CGFI_CGHI*/ 10459)          1, false, false, false, 60, 1,  1, 3,  0, 0}, // #223
  {DBGFIELD(/*CGHSI_CGRL*/ 10469)         1, false, false, false, 66, 2, 15, 4,  0, 0}, // #224
  {DBGFIELD(/*CGR_CR*/ 10480)             1, false, false, false, 60, 1,  1, 3,  0, 0}, // #225
  {DBGFIELD(/*CIH*/ 10487)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #226
  {DBGFIELD(/*CHF*/ 10491)                1, false, false, false, 66, 2, 15, 4,  1, 1}, // #227
  {DBGFIELD(/*CHSI*/ 10495)               1, false, false, false, 66, 2, 15, 4,  0, 0}, // #228
  {DBGFIELD(/*CLMux_CL_CLY*/ 10500)       1, false, false, false, 66, 2, 15, 4,  1, 1}, // #229
  {DBGFIELD(/*CLFHSI*/ 10513)             1, false, false, false, 66, 2, 15, 4,  0, 0}, // #230
  {DBGFIELD(/*CLFIMux_CLFI*/ 10520)       1, false, false, false, 60, 1,  1, 3,  0, 0}, // #231
  {DBGFIELD(/*CLG*/ 10533)                1, false, false, false, 66, 2, 15, 4,  1, 1}, // #232
  {DBGFIELD(/*CLGHRL_CLGHSI*/ 10537)      1, false, false, false, 66, 2, 15, 4,  0, 0}, // #233
  {DBGFIELD(/*CLGF*/ 10551)               1, false, false, false, 66, 2, 15, 4,  1, 1}, // #234
  {DBGFIELD(/*CLGFRL*/ 10556)             1, false, false, false, 66, 2, 15, 4,  0, 0}, // #235
  {DBGFIELD(/*CLGFI_CLGFR*/ 10563)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #236
  {DBGFIELD(/*CLGR*/ 10575)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #237
  {DBGFIELD(/*CLGRL*/ 10580)              1, false, false, false, 66, 2, 15, 4,  0, 0}, // #238
  {DBGFIELD(/*CLHF*/ 10586)               1, false, false, false, 66, 2, 15, 4,  1, 1}, // #239
  {DBGFIELD(/*CLHHSI_CLHRL*/ 10591)       1, false, false, false, 66, 2, 15, 4,  0, 0}, // #240
  {DBGFIELD(/*CLIH*/ 10604)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #241
  {DBGFIELD(/*CLI_CLIY*/ 10609)           1, false, false, false, 66, 2, 15, 4,  0, 0}, // #242
  {DBGFIELD(/*CLR*/ 10618)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #243
  {DBGFIELD(/*CLRL*/ 10622)               1, false, false, false, 66, 2, 15, 4,  0, 0}, // #244
  {DBGFIELD(/*CHHR_CLHHR*/ 10627)         1, false, false, false, 60, 1,  1, 3,  0, 0}, // #245
  {DBGFIELD(/*CHLR_CLHLR*/ 10638)         1, false, false, false, 60, 1, 29, 3,  0, 0}, // #246
  {DBGFIELD(/*CH_CHY*/ 10649)             1, false, false, false, 66, 2, 37, 4,  1, 1}, // #247
  {DBGFIELD(/*CHRL*/ 10656)               1, false, false, false, 66, 2, 37, 4,  0, 0}, // #248
  {DBGFIELD(/*CGH*/ 10661)                1, false, false, false, 66, 2, 37, 4,  1, 1}, // #249
  {DBGFIELD(/*CGHRL*/ 10665)              1, false, false, false, 66, 2, 37, 4,  0, 0}, // #250
  {DBGFIELD(/*CHHSI*/ 10671)              2, true, false, false, 99, 3, 157, 5,  0, 0}, // #251
  {DBGFIELD(/*CGF*/ 10677)                1, false, false, false, 66, 2, 37, 4,  1, 1}, // #252
  {DBGFIELD(/*CGFRL*/ 10681)              1, false, false, false, 66, 2, 37, 4,  0, 0}, // #253
  {DBGFIELD(/*CGFR*/ 10687)               1, false, false, false, 60, 1, 29, 3,  0, 0}, // #254
  {DBGFIELD(/*CLC*/ 10692)                2, true, false, false, 97, 2, 37, 4,  0, 0}, // #255
  {DBGFIELD(/*CLCL_CLCLE_CLCLU*/ 10696)   3, true, true, false,  3, 1,  8, 4,  0, 0}, // #256
  {DBGFIELD(/*CLST*/ 10713)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #257
  {DBGFIELD(/*TM_TMY*/ 10718)             1, false, false, false, 66, 2, 15, 4,  0, 0}, // #258
  {DBGFIELD(/*TMHMux_TMLMux*/ 10725)      1, false, false, false, 60, 1,  1, 3,  0, 0}, // #259
  {DBGFIELD(/*TMHH64_TMHH*/ 10739)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #260
  {DBGFIELD(/*TMHL64_TMHL*/ 10751)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #261
  {DBGFIELD(/*TMLH64_TMLH*/ 10763)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #262
  {DBGFIELD(/*TMLL64_TMLL*/ 10775)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #263
  {DBGFIELD(/*CLM_CLMH_CLMY*/ 10787)      1, false, false, false, 66, 2, 37, 4,  1, 1}, // #264
  {DBGFIELD(/*PFD_PFDRL*/ 10801)          1, false, false, false,  1, 1,  1, 3,  0, 0}, // #265
  {DBGFIELD(/*BPP*/ 10811)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #266
  {DBGFIELD(/*BPRP*/ 10815)               1, false, true, false, 60, 1,  1, 2,  0, 0}, // #267
  {DBGFIELD(/*NIAI*/ 10820)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #268
  {DBGFIELD(/*Serialize*/ 10825)          1, false, true, false, 60, 1,  1, 3,  0, 0}, // #269
  {DBGFIELD(/*LAA_LAAG*/ 10835)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #270
  {DBGFIELD(/*LAAL_LAALG*/ 10844)         1, false, false, false, 66, 2, 36, 5,  0, 0}, // #271
  {DBGFIELD(/*LAN_LANG*/ 10855)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #272
  {DBGFIELD(/*LAO_LAOG*/ 10864)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #273
  {DBGFIELD(/*LAX_LAXG*/ 10873)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #274
  {DBGFIELD(/*TS*/ 10882)                 1, false, true, false, 66, 2, 37, 4,  0, 0}, // #275
  {DBGFIELD(/*CS_CSG_CSY*/ 10885)         3, true, true, false, 99, 3, 162, 6,  0, 0}, // #276
  {DBGFIELD(/*CDS_CDSY*/ 10896)           6, true, true, false, 102, 3, 168, 6,  0, 0}, // #277
  {DBGFIELD(/*CDSG*/ 10905)               9, true, true, false, 105, 3, 174, 6,  0, 0}, // #278
  {DBGFIELD(/*CSST*/ 10910)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #279
  {DBGFIELD(/*PLO*/ 10915)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #280
  {DBGFIELD(/*LPQ*/ 10919)                3, true, true, false,  8, 1, 53, 3,  0, 0}, // #281
  {DBGFIELD(/*STPQ*/ 10923)               3, true, true, false, 70, 2,  1, 4,  0, 0}, // #282
  {DBGFIELD(/*LPD_LPDG*/ 10928)           3, true, true, false,  8, 1, 19, 4,  0, 0}, // #283
  {DBGFIELD(/*CAL_CALG_CALGF*/ 10937)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #284
  {DBGFIELD(/*PFCR*/ 10952)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #285
  {DBGFIELD(/*TR*/ 10957)                 3, true, true, false, 16, 1,  1, 3,  0, 0}, // #286
  {DBGFIELD(/*TRT*/ 10960)                6, true, true, false, 108, 2, 86, 6,  0, 0}, // #287
  {DBGFIELD(/*TRTR*/ 10964)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #288
  {DBGFIELD(/*TRE*/ 10969)                3, true, true, false,  3, 1,  9, 3,  0, 0}, // #289
  {DBGFIELD(/*TRTE_TRTEOpt_TRTRE_TRTREOpt*/ 10973) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #290
  {DBGFIELD(/*TROO_TROOOpt_TROT_TROTOpt_TRTO_TRTOOpt_TRTT_TRTTOpt*/ 11001) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #291
  {DBGFIELD(/*CU12_CU12Opt_CU14_CU14Opt_CU21_CU21Opt_CU24_CU24Opt_CU41_CU42*/ 11053) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #292
  {DBGFIELD(/*CUTFU_CUTFUOpt_CUUTF_CUUTFOpt*/ 11115) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #293
  {DBGFIELD(/*KM_KMA_KMC_KMCTR_KMF_KMO*/ 11145) 3, true, true, false,  3, 1, 106, 5,  0, 0}, // #294
  {DBGFIELD(/*KDSA_KIMD_KIMDOpt_KLMD_KLMDOpt_KMAC*/ 11170) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #295
  {DBGFIELD(/*PCC_PPNO_PRNO*/ 11206)      3, true, true, false,  3, 1,  8, 4,  0, 0}, // #296
  {DBGFIELD(/*LGG*/ 11220)                1, false, false, false,  1, 1, 12, 3,  0, 0}, // #297
  {DBGFIELD(/*LLGFSG*/ 11224)             1, false, false, false,  1, 1, 12, 3,  0, 0}, // #298
  {DBGFIELD(/*LGSC_STGSC*/ 11231)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #299
  {DBGFIELD(/*CVBG*/ 11242)               6, true, true, false, 110, 3, 71, 5,  1, 1}, // #300
  {DBGFIELD(/*CVB_CVBY*/ 11247)           6, true, true, false, 113, 3, 71, 5,  1, 1}, // #301
  {DBGFIELD(/*CVDG*/ 11256)               9, true, true, false, 116, 3,  1, 5,  0, 0}, // #302
  {DBGFIELD(/*CVD_CVDY*/ 11261)           6, true, true, false, 119, 3,  1, 5,  0, 0}, // #303
  {DBGFIELD(/*MVN_MVO_MVZ*/ 11270)        3, true, true, false, 16, 1,  1, 3,  0, 0}, // #304
  {DBGFIELD(/*PACK_PKA_PKU*/ 11282)       3, true, true, false, 16, 1,  1, 3,  0, 0}, // #305
  {DBGFIELD(/*UNPKA_UNPKU*/ 11295)        3, true, true, false, 16, 1, 49, 3,  0, 0}, // #306
  {DBGFIELD(/*UNPK*/ 11307)               2, true, false, false, 97, 2,  1, 4,  0, 0}, // #307
  {DBGFIELD(/*AP_SP_ZAP*/ 11312)          6, true, true, false, 122, 3, 180, 5,  0, 0}, // #308
  {DBGFIELD(/*MP*/ 11322)                 6, true, true, false, 125, 3,  1, 5,  0, 0}, // #309
  {DBGFIELD(/*DP*/ 11325)                 6, true, true, false, 125, 3,  1, 5,  0, 0}, // #310
  {DBGFIELD(/*SRP*/ 11328)                9, true, true, false, 110, 3, 97, 5,  0, 0}, // #311
  {DBGFIELD(/*CP*/ 11332)                 3, true, true, false, 128, 2, 185, 5,  0, 0}, // #312
  {DBGFIELD(/*TP*/ 11335)                 2, true, false, false, 114, 2, 144, 4,  0, 0}, // #313
  {DBGFIELD(/*ED_EDMK*/ 11338)            3, true, true, false,  3, 1, 10, 2,  0, 0}, // #314
  {DBGFIELD(/*CPYA_EAR_SAR*/ 11346)       1, false, false, false,  1, 1, 33, 3,  0, 0}, // #315
  {DBGFIELD(/*LAE_LAEY*/ 11359)           2, true, false, false, 39, 2, 15, 4,  0, 0}, // #316
  {DBGFIELD(/*LAM_LAMY*/ 11368)           3, true, true, false, 16, 1, 127, 4,  0, 0}, // #317
  {DBGFIELD(/*STAM_STAMY*/ 11377)         6, true, true, false, 130, 2,  1, 4,  0, 0}, // #318
  {DBGFIELD(/*IPM*/ 11388)                1, false, true, false, 39, 1, 33, 3,  0, 0}, // #319
  {DBGFIELD(/*SPM*/ 11392)                1, false, true, false,  1, 1, 33, 3,  0, 0}, // #320
  {DBGFIELD(/*BAL_BALR*/ 11396)           3, true, true, false, 91, 2,  1, 4,  0, 0}, // #321
  {DBGFIELD(/*TAM*/ 11405)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #322
  {DBGFIELD(/*SAM24_SAM31_SAM64*/ 11409)  1, false, true, false, 60, 1,  1, 3,  0, 0}, // #323
  {DBGFIELD(/*BSM*/ 11427)                3, true, true, false, 85, 2,  1, 4,  0, 0}, // #324
  {DBGFIELD(/*BASSM*/ 11431)              3, true, true, false, 91, 2,  1, 4,  0, 0}, // #325
  {DBGFIELD(/*TBEGIN_TBEGINC*/ 11437)     6, true, true, false, 132, 2, 41, 4,  0, 0}, // #326
  {DBGFIELD(/*TEND*/ 11452)               3, true, true, false, 60, 1,  1, 3,  0, 0}, // #327
  {DBGFIELD(/*TABORT*/ 11457)             3, true, true, false,  3, 1, 10, 2,  0, 0}, // #328
  {DBGFIELD(/*ETND*/ 11464)               1, false, false, false, 39, 1,  1, 3,  0, 0}, // #329
  {DBGFIELD(/*NTSTG*/ 11469)              1, false, false, false, 66, 2,  1, 4,  0, 0}, // #330
  {DBGFIELD(/*PPA*/ 11475)                3, true, true, false, 60, 1,  1, 3,  0, 0}, // #331
  {DBGFIELD(/*CLZG_CTZG*/ 11479)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #332
  {DBGFIELD(/*FLOGR*/ 11489)              3, true, true, false, 36, 1, 19, 4,  0, 0}, // #333
  {DBGFIELD(/*POPCNT_POPCNTOpt*/ 11495)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #334
  {DBGFIELD(/*BDEPG_BEXTG*/ 11512)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #335
  {DBGFIELD(/*SRST_SRSTU*/ 11524)         3, true, true, false,  3, 1,  8, 4,  0, 0}, // #336
  {DBGFIELD(/*CUSE*/ 11535)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #337
  {DBGFIELD(/*CFC*/ 11540)                3, true, true, false,  3, 1, 106, 5,  0, 0}, // #338
  {DBGFIELD(/*UPT*/ 11544)                3, true, true, false,  3, 1, 111, 7,  0, 0}, // #339
  {DBGFIELD(/*CKSM*/ 11548)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #340
  {DBGFIELD(/*CMPSC*/ 11553)              3, true, true, false,  3, 1, 106, 5,  0, 0}, // #341
  {DBGFIELD(/*SORTL*/ 11559)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #342
  {DBGFIELD(/*DFLTCC*/ 11565)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #343
  {DBGFIELD(/*NNPA*/ 11572)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #344
  {DBGFIELD(/*EX_EXRL*/ 11577)            3, true, true, false, 60, 1,  1, 3,  0, 0}, // #345
  {DBGFIELD(/*InsnE_InsnRI_InsnRIE_InsnRIL_InsnRILU_InsnRIS_InsnRR_InsnRRE_InsnRRF_InsnRRS_InsnRS_InsnRSE_InsnRSI_InsnRSY_InsnRX_InsnRXE_InsnRXF_InsnRXY_InsnS_InsnSI_InsnSIL_InsnSIY_InsnSS_InsnSSE_InsnSSF_InsnVRI_InsnVRR_InsnVRS_InsnVRV_InsnVRX_InsnVSI*/ 11585) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #346
  {DBGFIELD(/*LZDR_LZER_LZER_16*/ 11824)  1, false, false, false, 60, 1,  1, 3,  0, 0}, // #347
  {DBGFIELD(/*LZXR*/ 11842)               2, true, false, false, 61, 1, 29, 3,  0, 0}, // #348
  {DBGFIELD(/*LER_LER16*/ 11847)          1, false, false, false, 115, 1, 29, 3,  0, 0}, // #349
  {DBGFIELD(/*LDGR_LDR_LDR16_LDR32*/ 11857) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #350
  {DBGFIELD(/*LGDR*/ 11878)               1, false, false, false, 60, 1, 33, 3,  0, 0}, // #351
  {DBGFIELD(/*LXR*/ 11883)                3, true, true, false, 61, 1, 29, 3,  0, 0}, // #352
  {DBGFIELD(/*LTDBR_LTEBR*/ 11887)        1, false, false, false, 115, 1, 32, 4,  0, 0}, // #353
  {DBGFIELD(/*LTXBR*/ 11899)              3, true, true, false, 118, 1, 24, 4,  0, 0}, // #354
  {DBGFIELD(/*CPSDRdd_CPSDRdh_CPSDRds_CPSDRhd_CPSDRhh_CPSDRhs_CPSDRsd_CPSDRsh_CPSDRss*/ 11905) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #355
  {DBGFIELD(/*LE_LE16_LE16Y_LEY*/ 11977)  1, false, false, false, 114, 2, 37, 4,  0, 0}, // #356
  {DBGFIELD(/*LD_LDE32_LDY*/ 11995)       1, false, false, false,  1, 1, 12, 3,  0, 0}, // #357
  {DBGFIELD(/*LX*/ 12008)                 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #358
  {DBGFIELD(/*STD_STDY_STE_STE16_STE16Y_STEY*/ 12011) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #359
  {DBGFIELD(/*STX*/ 12042)                1, false, false, false, 66, 2,  1, 4,  0, 0}, // #360
  {DBGFIELD(/*LEDBR_LEDBRA*/ 12046)       1, false, false, false, 115, 1, 60, 3,  0, 0}, // #361
  {DBGFIELD(/*LDXBR_LDXBRA_LEXBR_LEXBRA*/ 12059) 1, false, false, false, 112, 1, 41, 3,  0, 0}, // #362
  {DBGFIELD(/*LDEB*/ 12085)               1, false, false, false, 114, 2, 63, 4,  0, 0}, // #363
  {DBGFIELD(/*LDEBR*/ 12090)              1, false, false, false, 115, 1, 60, 3,  0, 0}, // #364
  {DBGFIELD(/*LXDB_LXEB*/ 12096)          3, true, true, false, 117, 2, 49, 4,  0, 0}, // #365
  {DBGFIELD(/*LXDBR_LXEBR*/ 12106)        3, true, true, false, 118, 1, 53, 3,  0, 0}, // #366
  {DBGFIELD(/*CDFBR_CDFBRA_CDGBR_CDGBRA_CEFBR_CEFBRA_CEGBR_CEGBRA*/ 12118) 2, true, false, false, 134, 2, 118, 4,  0, 0}, // #367
  {DBGFIELD(/*CXFBR_CXFBRA_CXGBR_CXGBRA*/ 12170) 6, true, true, false, 136, 2, 63, 4,  0, 0}, // #368
  {DBGFIELD(/*CDLFBR_CDLGBR_CELFBR_CELGBR*/ 12196) 2, true, false, false, 134, 2, 118, 4,  0, 0}, // #369
  {DBGFIELD(/*CXLFBR_CXLGBR*/ 12224)      6, true, true, false, 136, 2, 63, 4,  0, 0}, // #370
  {DBGFIELD(/*CFDBR_CFDBRA_CFEBR_CFEBRA_CGDBR_CGDBRA_CGEBR_CGEBRA*/ 12238) 2, true, false, false, 134, 2, 152, 5,  0, 0}, // #371
  {DBGFIELD(/*CFXBR_CFXBRA_CGXBR_CGXBRA*/ 12290) 2, true, false, false, 138, 2, 81, 5,  0, 0}, // #372
  {DBGFIELD(/*CLFEBR*/ 12316)             3, true, true, false, 134, 2, 152, 5,  0, 0}, // #373
  {DBGFIELD(/*CLFDBR*/ 12323)             2, true, false, false, 134, 2, 152, 5,  0, 0}, // #374
  {DBGFIELD(/*CLGDBR_CLGEBR*/ 12330)      2, true, false, false, 134, 2, 152, 5,  0, 0}, // #375
  {DBGFIELD(/*CLFXBR_CLGXBR*/ 12344)      2, true, false, false, 138, 2, 81, 5,  0, 0}, // #376
  {DBGFIELD(/*LCDBR_LCEBR_LNDBR_LNEBR_LPDBR_LPEBR*/ 12358) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #377
  {DBGFIELD(/*LCDFR_LCDFR_16_LCDFR_32_LNDFR_LNDFR_16_LNDFR_32_LPDFR_LPDFR_16_LPDFR_32*/ 12394) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #378
  {DBGFIELD(/*LCXBR_LNXBR_LPXBR*/ 12466)  3, true, true, false, 118, 1, 24, 4,  0, 0}, // #379
  {DBGFIELD(/*SQDB_SQEB*/ 12484)          1, false, false, false, 140, 2, 67, 4,  0, 0}, // #380
  {DBGFIELD(/*SQEBR*/ 12494)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #381
  {DBGFIELD(/*SQDBR*/ 12500)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #382
  {DBGFIELD(/*SQXBR*/ 12506)              3, true, true, false, 141, 1, 67, 3,  0, 0}, // #383
  {DBGFIELD(/*FIDBR_FIDBRA_FIEBR_FIEBRA*/ 12512) 1, false, false, false, 115, 1, 60, 3,  0, 0}, // #384
  {DBGFIELD(/*FIXBR_FIXBRA*/ 12538)       3, true, true, false, 118, 1, 25, 3,  0, 0}, // #385
  {DBGFIELD(/*ADB_AEB*/ 12551)            1, false, false, false, 114, 2, 122, 5,  1, 1}, // #386
  {DBGFIELD(/*ADBR_AEBR*/ 12559)          1, false, false, false, 115, 1, 102, 4,  0, 0}, // #387
  {DBGFIELD(/*AXBR*/ 12569)               3, true, true, false, 118, 1, 24, 4,  0, 0}, // #388
  {DBGFIELD(/*SDB_SEB*/ 12574)            1, false, false, false, 114, 2, 122, 5,  1, 1}, // #389
  {DBGFIELD(/*SDBR_SEBR*/ 12582)          1, false, false, false, 115, 1, 102, 4,  0, 0}, // #390
  {DBGFIELD(/*SXBR*/ 12592)               3, true, true, false, 118, 1, 24, 4,  0, 0}, // #391
  {DBGFIELD(/*MDB_MDEB_MEEB*/ 12597)      1, false, false, false, 114, 2, 63, 4,  1, 1}, // #392
  {DBGFIELD(/*MDBR_MDEBR_MEEBR*/ 12611)   1, false, false, false, 115, 1, 60, 3,  0, 0}, // #393
  {DBGFIELD(/*MXDB*/ 12628)               3, true, true, false, 117, 2, 49, 4,  1, 1}, // #394
  {DBGFIELD(/*MXDBR*/ 12633)              3, true, true, false, 118, 1, 53, 3,  0, 0}, // #395
  {DBGFIELD(/*MXBR*/ 12639)               3, true, true, false, 118, 1, 92, 3,  0, 0}, // #396
  {DBGFIELD(/*MAEB_MSEB*/ 12644)          3, true, true, false, 142, 2, 63, 4,  2, 2}, // #397
  {DBGFIELD(/*MAEBR_MSEBR*/ 12654)        3, true, true, false, 115, 1, 60, 3,  0, 0}, // #398
  {DBGFIELD(/*MADB_MSDB*/ 12666)          3, true, true, false, 142, 2, 63, 4,  2, 2}, // #399
  {DBGFIELD(/*MADBR_MSDBR*/ 12676)        1, false, false, false, 115, 1, 60, 3,  0, 0}, // #400
  {DBGFIELD(/*DEB*/ 12688)                1, false, false, false, 140, 2, 67, 4,  1, 1}, // #401
  {DBGFIELD(/*DDB*/ 12692)                1, false, false, false, 140, 2, 67, 4,  1, 1}, // #402
  {DBGFIELD(/*DEBR*/ 12696)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #403
  {DBGFIELD(/*DDBR*/ 12701)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #404
  {DBGFIELD(/*DXBR*/ 12706)               3, true, true, false, 141, 1, 67, 3,  0, 0}, // #405
  {DBGFIELD(/*DIDBR_DIEBR*/ 12711)        3, true, true, false,  3, 1,  8, 4,  0, 0}, // #406
  {DBGFIELD(/*CDB_CEB_KDB_KEB*/ 12723)    1, false, false, false, 114, 2, 144, 4,  1, 1}, // #407
  {DBGFIELD(/*CDBR_CEBR_KDBR_KEBR*/ 12739) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #408
  {DBGFIELD(/*CXBR_KXBR*/ 12759)          3, true, true, false, 112, 1, 41, 3,  0, 0}, // #409
  {DBGFIELD(/*TCDB_TCEB*/ 12769)          1, false, false, false, 114, 2, 15, 4,  0, 0}, // #410
  {DBGFIELD(/*TCXB*/ 12779)               3, true, true, false, 117, 2, 45, 4,  0, 0}, // #411
  {DBGFIELD(/*EFPC*/ 12784)               3, true, true, false, 39, 2, 131, 4,  0, 0}, // #412
  {DBGFIELD(/*STFPC*/ 12789)              3, true, true, false, 66, 2,  1, 4,  0, 0}, // #413
  {DBGFIELD(/*SFPC*/ 12795)               3, true, true, false,  1, 1, 33, 3,  0, 0}, // #414
  {DBGFIELD(/*LFPC*/ 12800)               3, true, true, false,  8, 1, 60, 3,  0, 0}, // #415
  {DBGFIELD(/*SFASR*/ 12805)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #416
  {DBGFIELD(/*LFAS*/ 12811)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #417
  {DBGFIELD(/*SRNM_SRNMB_SRNMT*/ 12816)   3, true, true, false, 60, 1, 33, 3,  0, 0}, // #418
  {DBGFIELD(/*LTDR_LTER*/ 12833)          1, false, false, false, 115, 1, 32, 4,  0, 0}, // #419
  {DBGFIELD(/*LTXR*/ 12843)               3, true, true, false, 118, 1, 24, 4,  0, 0}, // #420
  {DBGFIELD(/*LEDR_LRER*/ 12848)          1, false, false, false, 115, 1, 60, 3,  0, 0}, // #421
  {DBGFIELD(/*LEXR*/ 12858)               1, false, false, false, 115, 1, 60, 3,  0, 0}, // #422
  {DBGFIELD(/*LDXR_LRDR*/ 12863)          1, false, false, false, 112, 1, 41, 3,  0, 0}, // #423
  {DBGFIELD(/*LDE*/ 12873)                1, false, false, false,  1, 1, 12, 3,  0, 0}, // #424
  {DBGFIELD(/*LDER*/ 12877)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #425
  {DBGFIELD(/*LXD_LXE*/ 12882)            3, true, true, false, 117, 2, 49, 4,  0, 0}, // #426
  {DBGFIELD(/*LXDR_LXER*/ 12890)          3, true, true, false, 118, 1, 53, 3,  0, 0}, // #427
  {DBGFIELD(/*CDFR_CDGR_CEFR_CEGR*/ 12900) 2, true, false, false, 134, 2, 118, 4,  0, 0}, // #428
  {DBGFIELD(/*CXFR_CXGR*/ 12920)          6, true, true, false, 136, 2, 63, 4,  0, 0}, // #429
  {DBGFIELD(/*CFDR_CFER_CGDR_CGER*/ 12930) 2, true, false, false, 134, 2, 152, 5,  0, 0}, // #430
  {DBGFIELD(/*CFXR_CGXR*/ 12950)          2, true, false, false, 138, 2, 81, 5,  0, 0}, // #431
  {DBGFIELD(/*THDER_THDR*/ 12960)         1, false, false, false, 115, 1, 102, 4,  0, 0}, // #432
  {DBGFIELD(/*TBDR_TBEDR*/ 12971)         1, false, false, false, 115, 1, 102, 4,  0, 0}, // #433
  {DBGFIELD(/*LCDR_LCER_LNDR_LNER_LPDR_LPER*/ 12982) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #434
  {DBGFIELD(/*LCXR_LNXR_LPXR*/ 13012)     3, true, true, false, 118, 1, 24, 4,  0, 0}, // #435
  {DBGFIELD(/*HDR_HER*/ 13027)            1, false, false, false, 115, 1, 60, 3,  0, 0}, // #436
  {DBGFIELD(/*SQD_SQE*/ 13035)            1, false, false, false, 140, 2, 67, 4,  0, 0}, // #437
  {DBGFIELD(/*SQER*/ 13043)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #438
  {DBGFIELD(/*SQDR*/ 13048)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #439
  {DBGFIELD(/*SQXR*/ 13053)               3, true, true, false, 141, 1, 67, 3,  0, 0}, // #440
  {DBGFIELD(/*FIDR_FIER*/ 13058)          1, false, false, false, 115, 1, 60, 3,  0, 0}, // #441
  {DBGFIELD(/*FIXR*/ 13068)               3, true, true, false, 118, 1, 25, 3,  0, 0}, // #442
  {DBGFIELD(/*AD_AE_AU_AW*/ 13073)        1, false, false, false, 114, 2, 122, 5,  1, 1}, // #443
  {DBGFIELD(/*ADR_AER_AUR_AWR*/ 13085)    1, false, false, false, 115, 1, 102, 4,  0, 0}, // #444
  {DBGFIELD(/*AXR*/ 13101)                3, true, true, false, 118, 1, 24, 4,  0, 0}, // #445
  {DBGFIELD(/*SD_SE_SU_SW*/ 13105)        1, false, false, false, 114, 2, 122, 5,  1, 1}, // #446
  {DBGFIELD(/*SDR_SER_SUR_SWR*/ 13117)    1, false, false, false, 115, 1, 102, 4,  0, 0}, // #447
  {DBGFIELD(/*SXR*/ 13133)                3, true, true, false, 118, 1, 24, 4,  0, 0}, // #448
  {DBGFIELD(/*MD_MDE_ME_MEE*/ 13137)      1, false, false, false, 114, 2, 63, 4,  1, 1}, // #449
  {DBGFIELD(/*MDER_MDR_MEER_MER*/ 13151)  1, false, false, false, 115, 1, 60, 3,  0, 0}, // #450
  {DBGFIELD(/*MXD*/ 13169)                3, true, true, false, 117, 2, 49, 4,  1, 1}, // #451
  {DBGFIELD(/*MXDR*/ 13173)               3, true, true, false, 118, 1, 53, 3,  0, 0}, // #452
  {DBGFIELD(/*MXR*/ 13178)                3, true, true, false, 118, 1, 67, 3,  0, 0}, // #453
  {DBGFIELD(/*MY*/ 13182)                 3, true, true, false, 117, 2, 49, 4,  1, 1}, // #454
  {DBGFIELD(/*MYH_MYL*/ 13185)            3, true, true, false, 142, 2, 63, 4,  1, 1}, // #455
  {DBGFIELD(/*MYR*/ 13193)                3, true, true, false, 118, 1, 53, 3,  0, 0}, // #456
  {DBGFIELD(/*MYHR_MYLR*/ 13197)          3, true, true, false, 115, 1, 60, 3,  0, 0}, // #457
  {DBGFIELD(/*MAD_MAE_MSD_MSE*/ 13207)    3, true, true, false, 142, 2, 63, 4,  2, 2}, // #458
  {DBGFIELD(/*MADR_MAER_MSDR_MSER*/ 13223) 3, true, true, false, 115, 1, 60, 3,  0, 0}, // #459
  {DBGFIELD(/*MAY*/ 13243)                3, true, true, false, 117, 2, 49, 4,  2, 2}, // #460
  {DBGFIELD(/*MAYH_MAYL*/ 13247)          3, true, true, false, 142, 2, 63, 4,  2, 2}, // #461
  {DBGFIELD(/*MAYR*/ 13257)               3, true, true, false, 118, 1, 53, 3,  0, 0}, // #462
  {DBGFIELD(/*MAYHR_MAYLR*/ 13262)        3, true, true, false, 115, 1, 60, 3,  0, 0}, // #463
  {DBGFIELD(/*DE*/ 13274)                 1, false, false, false, 140, 2, 67, 4,  1, 1}, // #464
  {DBGFIELD(/*DD*/ 13277)                 1, false, false, false, 140, 2, 67, 4,  1, 1}, // #465
  {DBGFIELD(/*DER*/ 13280)                1, false, false, false, 141, 1, 67, 3,  0, 0}, // #466
  {DBGFIELD(/*DDR*/ 13284)                1, false, false, false, 141, 1, 67, 3,  0, 0}, // #467
  {DBGFIELD(/*DXR*/ 13288)                3, true, true, false, 141, 1, 67, 3,  0, 0}, // #468
  {DBGFIELD(/*CD_CE*/ 13292)              1, false, false, false, 114, 2, 63, 4,  1, 1}, // #469
  {DBGFIELD(/*CDR_CER*/ 13298)            1, false, false, false, 115, 1, 60, 3,  0, 0}, // #470
  {DBGFIELD(/*CXR*/ 13306)                3, true, true, false, 112, 1, 25, 3,  0, 0}, // #471
  {DBGFIELD(/*LTDTR*/ 13310)              1, false, false, false, 115, 1, 148, 4,  0, 0}, // #472
  {DBGFIELD(/*LTXTR*/ 13316)              3, true, true, false, 118, 1, 24, 4,  0, 0}, // #473
  {DBGFIELD(/*LEDTR*/ 13322)              1, false, false, false, 115, 1, 56, 3,  0, 0}, // #474
  {DBGFIELD(/*LDXTR*/ 13328)              1, false, false, false, 112, 1, 56, 3,  0, 0}, // #475
  {DBGFIELD(/*LDETR*/ 13334)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #476
  {DBGFIELD(/*LXDTR*/ 13340)              3, true, true, false, 118, 1, 25, 3,  0, 0}, // #477
  {DBGFIELD(/*CDFTR*/ 13346)              2, true, false, false, 134, 2, 67, 4,  0, 0}, // #478
  {DBGFIELD(/*CDGTR_CDGTRA*/ 13352)       2, true, false, false, 134, 2, 67, 4,  0, 0}, // #479
  {DBGFIELD(/*CXFTR*/ 13365)              6, true, true, false, 136, 2, 67, 4,  0, 0}, // #480
  {DBGFIELD(/*CXGTR_CXGTRA*/ 13371)       6, true, true, false, 136, 2, 67, 4,  0, 0}, // #481
  {DBGFIELD(/*CDLFTR*/ 13384)             2, true, false, false, 134, 2, 67, 4,  0, 0}, // #482
  {DBGFIELD(/*CDLGTR*/ 13391)             2, true, false, false, 134, 2, 67, 4,  0, 0}, // #483
  {DBGFIELD(/*CXLFTR*/ 13398)             6, true, true, false, 136, 2, 67, 4,  0, 0}, // #484
  {DBGFIELD(/*CXLGTR*/ 13405)             6, true, true, false, 136, 2, 67, 4,  0, 0}, // #485
  {DBGFIELD(/*CFDTR_CGDTR_CGDTRA*/ 13412) 2, true, false, false, 134, 2, 87, 5,  0, 0}, // #486
  {DBGFIELD(/*CFXTR_CGXTR_CGXTRA*/ 13431) 2, true, false, false, 138, 2, 87, 5,  0, 0}, // #487
  {DBGFIELD(/*CLFDTR_CLGDTR*/ 13450)      2, true, false, false, 134, 2, 87, 5,  0, 0}, // #488
  {DBGFIELD(/*CLFXTR_CLGXTR*/ 13464)      2, true, false, false, 138, 2, 87, 5,  0, 0}, // #489
  {DBGFIELD(/*CDSTR_CDUTR*/ 13478)        2, true, false, false, 134, 2, 41, 4,  0, 0}, // #490
  {DBGFIELD(/*CXSTR_CXUTR*/ 13490)        6, true, true, false, 144, 2, 49, 4,  0, 0}, // #491
  {DBGFIELD(/*CSDTR_CUDTR*/ 13502)        2, true, false, false, 134, 2, 63, 4,  0, 0}, // #492
  {DBGFIELD(/*CSXTR_CUXTR*/ 13514)        6, true, true, false, 144, 2, 56, 4,  0, 0}, // #493
  {DBGFIELD(/*CDZT*/ 13526)               2, true, false, false, 114, 2, 49, 4,  0, 0}, // #494
  {DBGFIELD(/*CXZT*/ 13531)               9, true, true, false, 146, 2, 92, 4,  0, 0}, // #495
  {DBGFIELD(/*CZDT*/ 13536)               2, true, false, false, 113, 3,  1, 5,  0, 0}, // #496
  {DBGFIELD(/*CZXT*/ 13541)               3, true, true, false, 148, 3,  1, 5,  0, 0}, // #497
  {DBGFIELD(/*CDPT*/ 13546)               2, true, false, false, 114, 2, 49, 4,  0, 0}, // #498
  {DBGFIELD(/*CXPT*/ 13551)               9, true, true, false, 146, 2, 92, 4,  0, 0}, // #499
  {DBGFIELD(/*CPDT*/ 13556)               2, true, false, false, 113, 3,  1, 5,  0, 0}, // #500
  {DBGFIELD(/*CPXT*/ 13561)               3, true, true, false, 148, 3,  1, 5,  0, 0}, // #501
  {DBGFIELD(/*PFPO*/ 13566)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #502
  {DBGFIELD(/*FIDTR*/ 13571)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #503
  {DBGFIELD(/*FIXTR*/ 13577)              3, true, true, false, 118, 1, 25, 3,  0, 0}, // #504
  {DBGFIELD(/*EEDTR*/ 13583)              2, true, false, false, 134, 2, 63, 4,  0, 0}, // #505
  {DBGFIELD(/*EEXTR*/ 13589)              2, true, false, false, 134, 2, 63, 4,  0, 0}, // #506
  {DBGFIELD(/*ESDTR*/ 13595)              2, true, false, false, 134, 2, 63, 4,  0, 0}, // #507
  {DBGFIELD(/*ESXTR*/ 13601)              2, true, false, false, 138, 2, 49, 4,  0, 0}, // #508
  {DBGFIELD(/*ADTR_ADTRA*/ 13607)         1, false, false, false, 115, 1, 148, 4,  0, 0}, // #509
  {DBGFIELD(/*AXTR_AXTRA*/ 13618)         3, true, true, false, 118, 1, 24, 4,  0, 0}, // #510
  {DBGFIELD(/*SDTR_SDTRA*/ 13629)         1, false, false, false, 115, 1, 148, 4,  0, 0}, // #511
  {DBGFIELD(/*SXTR_SXTRA*/ 13640)         3, true, true, false, 118, 1, 24, 4,  0, 0}, // #512
  {DBGFIELD(/*MDTR_MDTRA*/ 13651)         1, false, false, false, 115, 1, 67, 3,  0, 0}, // #513
  {DBGFIELD(/*MXTR_MXTRA*/ 13662)         3, true, true, false, 118, 1, 67, 3,  0, 0}, // #514
  {DBGFIELD(/*DDTR_DDTRA*/ 13673)         1, false, false, false, 115, 1, 67, 3,  0, 0}, // #515
  {DBGFIELD(/*DXTR_DXTRA*/ 13684)         3, true, true, false, 118, 1, 67, 3,  0, 0}, // #516
  {DBGFIELD(/*QADTR*/ 13695)              1, false, false, false, 115, 1, 148, 4,  0, 0}, // #517
  {DBGFIELD(/*QAXTR*/ 13701)              3, true, true, false, 118, 1, 24, 4,  0, 0}, // #518
  {DBGFIELD(/*RRDTR*/ 13707)              2, true, false, false, 134, 2, 76, 5,  0, 0}, // #519
  {DBGFIELD(/*RRXTR*/ 13713)              6, true, true, false, 136, 2, 122, 5,  0, 0}, // #520
  {DBGFIELD(/*SLDT_SRDT*/ 13719)          3, true, true, false, 114, 2, 56, 4,  0, 0}, // #521
  {DBGFIELD(/*SLXT_SRXT*/ 13729)          3, true, true, false, 117, 2, 56, 4,  0, 0}, // #522
  {DBGFIELD(/*IEDTR*/ 13739)              2, true, false, false, 134, 2, 41, 4,  0, 0}, // #523
  {DBGFIELD(/*IEXTR*/ 13745)              6, true, true, false, 136, 2, 63, 4,  0, 0}, // #524
  {DBGFIELD(/*CDTR_KDTR*/ 13751)          1, false, false, false, 115, 1, 53, 3,  0, 0}, // #525
  {DBGFIELD(/*CXTR_KXTR*/ 13761)          3, true, true, false, 112, 1, 41, 3,  0, 0}, // #526
  {DBGFIELD(/*CEDTR*/ 13771)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #527
  {DBGFIELD(/*CEXTR*/ 13777)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #528
  {DBGFIELD(/*TDCDT_TDCET_TDGDT_TDGET*/ 13783) 1, false, false, false, 114, 2, 56, 4,  0, 0}, // #529
  {DBGFIELD(/*TDCXT_TDGXT*/ 13807)        3, true, true, false, 142, 2, 56, 4,  0, 0}, // #530
  {DBGFIELD(/*VLR16_VLR32_VLR64_VLR*/ 13819) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #531
  {DBGFIELD(/*VLGV_VLGVB_VLGVF_VLGVG_VLGVH*/ 13841) 1, false, false, false, 60, 1, 33, 3,  0, 0}, // #532
  {DBGFIELD(/*VLVG_VLVGB_VLVGF_VLVGG_VLVGH*/ 13870) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #533
  {DBGFIELD(/*VLVGP32_VLVGP*/ 13899)      1, false, false, false, 60, 1, 33, 3,  0, 0}, // #534
  {DBGFIELD(/*VZERO*/ 13913)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #535
  {DBGFIELD(/*VONE*/ 13919)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #536
  {DBGFIELD(/*VGBM*/ 13924)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #537
  {DBGFIELD(/*VGM_VGMB_VGMF_VGMG_VGMH*/ 13929) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #538
  {DBGFIELD(/*VREPI_VREPIB_VREPIF_VREPIG_VREPIH*/ 13953) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #539
  {DBGFIELD(/*VLEIB_VLEIF_VLEIG_VLEIH*/ 13987) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #540
  {DBGFIELD(/*VL_VLAlign*/ 14011)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #541
  {DBGFIELD(/*VLBB_VLL*/ 14022)           1, false, false, false,  1, 1, 12, 3,  0, 0}, // #542
  {DBGFIELD(/*VL16_VL32_VL64*/ 14031)     1, false, false, false,  1, 1, 12, 3,  0, 0}, // #543
  {DBGFIELD(/*VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH_VLLEZLF*/ 14046) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #544
  {DBGFIELD(/*VLREP_VLREPB_VLREPF_VLREPG_VLREPH*/ 14088) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #545
  {DBGFIELD(/*VLEB_VLEF_VLEG_VLEH*/ 14122) 1, false, false, false, 114, 2, 37, 4,  1, 1}, // #546
  {DBGFIELD(/*VGEF_VGEG*/ 14142)          2, true, false, false, 113, 3, 180, 5,  1, 1}, // #547
  {DBGFIELD(/*VLM_VLMAlign*/ 14152)       3, true, true, false, 16, 1, 148, 4,  0, 0}, // #548
  {DBGFIELD(/*VLRL_VLRLR*/ 14165)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #549
  {DBGFIELD(/*VST16_VST32_VST64_VST_VSTAlign_VSTL*/ 14176) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #550
  {DBGFIELD(/*VSTEF_VSTEG*/ 14212)        1, false, false, false, 66, 2,  1, 4,  0, 0}, // #551
  {DBGFIELD(/*VSTEB_VSTEH*/ 14224)        2, true, false, false, 113, 3,  1, 5,  0, 0}, // #552
  {DBGFIELD(/*VSTM_VSTMAlign*/ 14236)     6, true, true, false, 95, 2,  1, 4,  0, 0}, // #553
  {DBGFIELD(/*VSCEF_VSCEG*/ 14251)        2, true, false, false, 70, 2,  1, 4,  0, 0}, // #554
  {DBGFIELD(/*VSTRL_VSTRLR*/ 14263)       1, false, false, false, 66, 2,  1, 4,  0, 0}, // #555
  {DBGFIELD(/*VLBR_VLBRF_VLBRG_VLBRH_VLBRQ*/ 14276) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #556
  {DBGFIELD(/*VLER_VLERF_VLERG_VLERH*/ 14305) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #557
  {DBGFIELD(/*VLEBRF_VLEBRG_VLEBRH*/ 14328) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #558
  {DBGFIELD(/*VLLEBRZ_VLLEBRZE_VLLEBRZF_VLLEBRZG_VLLEBRZH*/ 14349) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #559
  {DBGFIELD(/*VLBRREP_VLBRREPF_VLBRREPG_VLBRREPH*/ 14393) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #560
  {DBGFIELD(/*VSTBR_VSTBRF_VSTBRG_VSTBRH_VSTBRQ*/ 14428) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #561
  {DBGFIELD(/*VSTER_VSTERF_VSTERG_VSTERH*/ 14462) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #562
  {DBGFIELD(/*VSTEBRH*/ 14489)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #563
  {DBGFIELD(/*VSTEBRF_VSTEBRG*/ 14497)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #564
  {DBGFIELD(/*VMRH_VMRHB_VMRHF_VMRHG_VMRHH*/ 14513) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #565
  {DBGFIELD(/*VMRL_VMRLB_VMRLF_VMRLG_VMRLH*/ 14542) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #566
  {DBGFIELD(/*VPERM*/ 14571)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #567
  {DBGFIELD(/*VPDI*/ 14577)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #568
  {DBGFIELD(/*VBPERM*/ 14582)             1, false, false, false, 115, 1, 29, 3,  0, 0}, // #569
  {DBGFIELD(/*VREP_VREPB_VREPF_VREPG_VREPH*/ 14589) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #570
  {DBGFIELD(/*VSEL*/ 14618)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #571
  {DBGFIELD(/*VBLEND_VBLENDB_VBLENDF_VBLENDG_VBLENDH_VBLENDQ*/ 14623) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #572
  {DBGFIELD(/*VPK_VPKF_VPKG_VPKH*/ 14670) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #573
  {DBGFIELD(/*VPKS_VPKSF_VPKSG_VPKSH*/ 14689) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #574
  {DBGFIELD(/*VPKSFS_VPKSGS_VPKSHS*/ 14712) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #575
  {DBGFIELD(/*VPKLS_VPKLSF_VPKLSG_VPKLSH*/ 14733) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #576
  {DBGFIELD(/*VPKLSFS_VPKLSGS_VPKLSHS*/ 14760) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #577
  {DBGFIELD(/*VSEG_VSEGB_VSEGF_VSEGH*/ 14784) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #578
  {DBGFIELD(/*VGEM_VGEMB_VGEMF_VGEMG_VGEMH_VGEMQ*/ 14807) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #579
  {DBGFIELD(/*VUPH_VUPHB_VUPHF_VUPHG_VUPHH*/ 14842) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #580
  {DBGFIELD(/*VUPL_VUPLB_VUPLF_VUPLG*/ 14871) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #581
  {DBGFIELD(/*VUPLH_VUPLHB_VUPLHF_VUPLHG_VUPLHH_VUPLHW*/ 14894) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #582
  {DBGFIELD(/*VUPLL_VUPLLB_VUPLLF_VUPLLG_VUPLLH*/ 14935) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #583
  {DBGFIELD(/*VA_VAB_VAC_VACQ_VAF_VAG_VAH_VAQ*/ 14969) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #584
  {DBGFIELD(/*VACC_VACCB_VACCC_VACCCQ_VACCF_VACCG_VACCH_VACCQ*/ 15001) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #585
  {DBGFIELD(/*VAVG_VAVGB_VAVGF_VAVGG_VAVGH_VAVGQ*/ 15049) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #586
  {DBGFIELD(/*VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH_VAVGLQ*/ 15084) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #587
  {DBGFIELD(/*VN_VNC_VNN_VNO_VNX*/ 15125) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #588
  {DBGFIELD(/*VO_VOC*/ 15144)             1, false, false, false, 115, 1, 29, 3,  0, 0}, // #589
  {DBGFIELD(/*VCKSM*/ 15151)              1, false, false, false, 115, 1, 12, 3,  0, 0}, // #590
  {DBGFIELD(/*VCLZ_VCLZB_VCLZF_VCLZG_VCLZH_VCLZQ*/ 15157) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #591
  {DBGFIELD(/*VCTZ_VCTZB_VCTZF_VCTZG_VCTZH_VCTZQ*/ 15192) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #592
  {DBGFIELD(/*VD_VDF_VDG_VDL_VDLF_VDLG_VDLQ_VDQ*/ 15227) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #593
  {DBGFIELD(/*VEVAL*/ 15261)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #594
  {DBGFIELD(/*VX*/ 15267)                 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #595
  {DBGFIELD(/*VGFM*/ 15270)               1, false, false, false, 115, 1, 12, 3,  0, 0}, // #596
  {DBGFIELD(/*VGFMA_VGFMAB_VGFMAF_VGFMAG_VGFMAH*/ 15275) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #597
  {DBGFIELD(/*VGFMB_VGFMF_VGFMG_VGFMH*/ 15309) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #598
  {DBGFIELD(/*VLC_VLCB_VLCF_VLCG_VLCH_VLCQ*/ 15333) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #599
  {DBGFIELD(/*VLP_VLPB_VLPF_VLPG_VLPH_VLPQ*/ 15362) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #600
  {DBGFIELD(/*VMX_VMXB_VMXF_VMXG_VMXH_VMXQ*/ 15391) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #601
  {DBGFIELD(/*VMXL_VMXLB_VMXLF_VMXLG_VMXLH_VMXLQ*/ 15420) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #602
  {DBGFIELD(/*VMN_VMNB_VMNF_VMNG_VMNH_VMNQ*/ 15455) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #603
  {DBGFIELD(/*VMNL_VMNLB_VMNLF_VMNLG_VMNLH_VMNLQ*/ 15484) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #604
  {DBGFIELD(/*VMAL_VMALB_VMALF_VMALG_VMALQ*/ 15519) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #605
  {DBGFIELD(/*VMALE_VMALEB_VMALEF_VMALEG_VMALEH*/ 15548) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #606
  {DBGFIELD(/*VMALH_VMALHB_VMALHF_VMALHG_VMALHH_VMALHQ_VMALHW*/ 15582) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #607
  {DBGFIELD(/*VMALO_VMALOB_VMALOF_VMALOG_VMALOH*/ 15630) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #608
  {DBGFIELD(/*VMAO_VMAOB_VMAOF_VMAOG_VMAOH*/ 15664) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #609
  {DBGFIELD(/*VMAE_VMAEB_VMAEF_VMAEG_VMAEH*/ 15693) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #610
  {DBGFIELD(/*VMAH_VMAHB_VMAHF_VMAHG_VMAHH_VMAHQ*/ 15722) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #611
  {DBGFIELD(/*VME_VMEB_VMEF_VMEG_VMEH*/ 15757) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #612
  {DBGFIELD(/*VMH_VMHB_VMHF_VMHG_VMHH_VMHQ*/ 15781) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #613
  {DBGFIELD(/*VML_VMLB_VMLF_VMLG_VMLQ*/ 15810) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #614
  {DBGFIELD(/*VMLE_VMLEB_VMLEF_VMLEG_VMLEH*/ 15834) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #615
  {DBGFIELD(/*VMLH_VMLHB_VMLHF_VMLHG_VMLHH_VMLHQ_VMLHW*/ 15863) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #616
  {DBGFIELD(/*VMLO_VMLOB_VMLOF_VMLOG_VMLOH*/ 15904) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #617
  {DBGFIELD(/*VMO_VMOB_VMOF_VMOG_VMOH*/ 15933) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #618
  {DBGFIELD(/*VMSL_VMSLG*/ 15957)         1, false, false, false, 112, 1, 53, 3,  0, 0}, // #619
  {DBGFIELD(/*VPOPCT_VPOPCTB_VPOPCTF_VPOPCTG_VPOPCTH*/ 15968) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #620
  {DBGFIELD(/*VR_VRF_VRG_VRL_VRLF_VRLG_VRLQ_VRQ*/ 16007) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #621
  {DBGFIELD(/*VERLL_VERLLB_VERLLF_VERLLG_VERLLH*/ 16041) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #622
  {DBGFIELD(/*VERLLV_VERLLVB_VERLLVF_VERLLVG_VERLLVH*/ 16075) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #623
  {DBGFIELD(/*VERIM_VERIMB_VERIMF_VERIMG_VERIMH*/ 16114) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #624
  {DBGFIELD(/*VESL_VESLB_VESLF_VESLG_VESLH*/ 16148) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #625
  {DBGFIELD(/*VESLV_VESLVB_VESLVF_VESLVG_VESLVH*/ 16177) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #626
  {DBGFIELD(/*VESRA_VESRAB_VESRAF_VESRAG_VESRAH*/ 16211) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #627
  {DBGFIELD(/*VESRAV_VESRAVB_VESRAVF_VESRAVG_VESRAVH*/ 16245) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #628
  {DBGFIELD(/*VESRL_VESRLB_VESRLF_VESRLG_VESRLH*/ 16284) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #629
  {DBGFIELD(/*VESRLV_VESRLVB_VESRLVF_VESRLVG_VESRLVH*/ 16318) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #630
  {DBGFIELD(/*VSL_VSLDB*/ 16357)          1, false, false, false, 115, 1, 29, 3,  0, 0}, // #631
  {DBGFIELD(/*VSLB*/ 16367)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #632
  {DBGFIELD(/*VSRA_VSRL*/ 16372)          1, false, false, false, 115, 1, 29, 3,  0, 0}, // #633
  {DBGFIELD(/*VSRAB_VSRLB*/ 16382)        1, false, false, false, 115, 1, 29, 3,  0, 0}, // #634
  {DBGFIELD(/*VSLD*/ 16394)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #635
  {DBGFIELD(/*VSRD*/ 16399)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #636
  {DBGFIELD(/*VSB_VSBCBI_VSBCBIQ_VSBI_VSBIQ*/ 16404) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #637
  {DBGFIELD(/*VSCBI_VSCBIB_VSCBIF_VSCBIG_VSCBIH_VSCBIQ*/ 16434) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #638
  {DBGFIELD(/*VS_VSF_VSG_VSH_VSQ*/ 16475) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #639
  {DBGFIELD(/*VSUM_VSUMB_VSUMH*/ 16494)   1, false, false, false, 115, 1, 12, 3,  0, 0}, // #640
  {DBGFIELD(/*VSUMG_VSUMGF_VSUMGH*/ 16511) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #641
  {DBGFIELD(/*VSUMQ_VSUMQF_VSUMQG*/ 16531) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #642
  {DBGFIELD(/*VEC_VECB_VECF_VECG_VECH_VECQ*/ 16551) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #643
  {DBGFIELD(/*VECL_VECLB_VECLF_VECLG_VECLH_VECLQ*/ 16580) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #644
  {DBGFIELD(/*VCEQ_VCEQB_VCEQF_VCEQG_VCEQH_VCEQQ*/ 16615) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #645
  {DBGFIELD(/*VCEQBS_VCEQFS_VCEQGS_VCEQHS_VCEQQS*/ 16650) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #646
  {DBGFIELD(/*VCH_VCHB_VCHF_VCHG_VCHH_VCHQ*/ 16685) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #647
  {DBGFIELD(/*VCHBS_VCHFS_VCHGS_VCHHS_VCHQS*/ 16714) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #648
  {DBGFIELD(/*VCHL_VCHLB_VCHLF_VCHLG_VCHLH_VCHLQ*/ 16744) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #649
  {DBGFIELD(/*VCHLBS_VCHLFS_VCHLGS_VCHLHS_VCHLQS*/ 16779) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #650
  {DBGFIELD(/*VTM*/ 16814)                1, false, false, false, 115, 1, 12, 3,  0, 0}, // #651
  {DBGFIELD(/*VCFPL_VCFPS*/ 16818)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #652
  {DBGFIELD(/*VCDG_VCDLG*/ 16830)         1, false, false, false, 115, 1, 60, 3,  0, 0}, // #653
  {DBGFIELD(/*VCDGB_VCDLGB*/ 16841)       1, false, false, false, 115, 1, 60, 3,  0, 0}, // #654
  {DBGFIELD(/*WCDGB_WCDLGB*/ 16854)       1, false, false, false, 115, 1, 60, 3,  0, 0}, // #655
  {DBGFIELD(/*VCEFB_VCELFB*/ 16867)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #656
  {DBGFIELD(/*WCEFB_WCELFB*/ 16880)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #657
  {DBGFIELD(/*VCLFP_VCSFP*/ 16893)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #658
  {DBGFIELD(/*VCGD_VCLGD*/ 16905)         1, false, false, false, 115, 1, 60, 3,  0, 0}, // #659
  {DBGFIELD(/*VCGDB_VCLGDB*/ 16916)       1, false, false, false, 115, 1, 60, 3,  0, 0}, // #660
  {DBGFIELD(/*WCGDB_WCLGDB*/ 16929)       1, false, false, false, 115, 1, 60, 3,  0, 0}, // #661
  {DBGFIELD(/*VCFEB_VCLFEB*/ 16942)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #662
  {DBGFIELD(/*WCFEB_WCLFEB*/ 16955)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #663
  {DBGFIELD(/*VLDE_VLED*/ 16968)          1, false, false, false, 115, 1, 60, 3,  0, 0}, // #664
  {DBGFIELD(/*VLDEB_VLEDB*/ 16978)        1, false, false, false, 115, 1, 60, 3,  0, 0}, // #665
  {DBGFIELD(/*WLDEB_WLEDB*/ 16990)        1, false, false, false, 115, 1, 60, 3,  0, 0}, // #666
  {DBGFIELD(/*VFLL_VFLR*/ 17002)          1, false, false, false, 115, 1, 60, 3,  0, 0}, // #667
  {DBGFIELD(/*VFLLS_VFLRD*/ 17012)        1, false, false, false, 115, 1, 60, 3,  0, 0}, // #668
  {DBGFIELD(/*WFLLS_WFLRD*/ 17024)        1, false, false, false, 115, 1, 60, 3,  0, 0}, // #669
  {DBGFIELD(/*WFLLD*/ 17036)              1, false, false, false, 112, 1, 53, 3,  0, 0}, // #670
  {DBGFIELD(/*WFLRX*/ 17042)              1, false, false, false, 112, 1, 25, 3,  0, 0}, // #671
  {DBGFIELD(/*VFI_VFIDB*/ 17048)          1, false, false, false, 115, 1, 60, 3,  0, 0}, // #672
  {DBGFIELD(/*WFIDB*/ 17058)              1, false, false, false, 115, 1, 60, 3,  0, 0}, // #673
  {DBGFIELD(/*VFISB*/ 17064)              1, false, false, false, 112, 1, 53, 3,  0, 0}, // #674
  {DBGFIELD(/*WFISB*/ 17070)              1, false, false, false, 115, 1, 60, 3,  0, 0}, // #675
  {DBGFIELD(/*WFIXB*/ 17076)              1, false, false, false, 112, 1, 25, 3,  0, 0}, // #676
  {DBGFIELD(/*VFPSO*/ 17082)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #677
  {DBGFIELD(/*VFPSODB_WFPSODB*/ 17088)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #678
  {DBGFIELD(/*VFPSOSB_WFPSOSB*/ 17104)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #679
  {DBGFIELD(/*WFPSOXB*/ 17120)            1, false, false, false, 115, 1, 29, 3,  0, 0}, // #680
  {DBGFIELD(/*VFLCDB_VFLNDB_VFLPDB_WFLCDB_WFLNDB_WFLPDB*/ 17128) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #681
  {DBGFIELD(/*VFLCSB_VFLNSB_VFLPSB_WFLCSB_WFLNSB_WFLPSB*/ 17170) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #682
  {DBGFIELD(/*WFLCXB_WFLNXB_WFLPXB*/ 17212) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #683
  {DBGFIELD(/*VFMAX_VFMIN*/ 17233)        1, false, false, false, 115, 1, 29, 3,  0, 0}, // #684
  {DBGFIELD(/*VFMAXDB_VFMINDB*/ 17245)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #685
  {DBGFIELD(/*WFMAXDB_WFMINDB*/ 17261)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #686
  {DBGFIELD(/*VFMAXSB_VFMINSB*/ 17277)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #687
  {DBGFIELD(/*WFMAXSB_WFMINSB*/ 17293)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #688
  {DBGFIELD(/*WFMAXXB_WFMINXB*/ 17309)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #689
  {DBGFIELD(/*VFTCI*/ 17325)              1, false, false, false, 115, 1, 32, 4,  0, 0}, // #690
  {DBGFIELD(/*VFTCIDB_WFTCIDB*/ 17331)    1, false, false, false, 115, 1, 32, 4,  0, 0}, // #691
  {DBGFIELD(/*VFTCISB_WFTCISB*/ 17347)    1, false, false, false, 115, 1, 32, 4,  0, 0}, // #692
  {DBGFIELD(/*WFTCIXB*/ 17363)            1, false, false, false, 115, 1, 32, 4,  0, 0}, // #693
  {DBGFIELD(/*VFA_VFS*/ 17371)            1, false, false, false, 112, 1, 53, 3,  0, 0}, // #694
  {DBGFIELD(/*VFADB_VFSDB*/ 17379)        1, false, false, false, 115, 1, 60, 3,  0, 0}, // #695
  {DBGFIELD(/*WFADB_WFSDB*/ 17391)        1, false, false, false, 115, 1, 60, 3,  0, 0}, // #696
  {DBGFIELD(/*VFASB_VFSSB*/ 17403)        1, false, false, false, 112, 1, 53, 3,  0, 0}, // #697
  {DBGFIELD(/*WFASB_WFSSB*/ 17415)        1, false, false, false, 115, 1, 60, 3,  0, 0}, // #698
  {DBGFIELD(/*WFAXB_WFSXB*/ 17427)        1, false, false, false, 112, 1, 25, 3,  0, 0}, // #699
  {DBGFIELD(/*VFM_VFMDB*/ 17439)          1, false, false, false, 115, 1, 60, 3,  0, 0}, // #700
  {DBGFIELD(/*WFMDB_WFMSB*/ 17449)        1, false, false, false, 115, 1, 60, 3,  0, 0}, // #701
  {DBGFIELD(/*VFMSB*/ 17461)              1, false, false, false, 112, 1, 53, 3,  0, 0}, // #702
  {DBGFIELD(/*WFMXB*/ 17467)              1, false, false, false, 112, 1, 92, 3,  0, 0}, // #703
  {DBGFIELD(/*VFMA_VFMS_VFNMA_VFNMS*/ 17473) 1, false, false, false, 112, 1, 53, 3,  0, 0}, // #704
  {DBGFIELD(/*VFMADB_VFMSDB_VFNMADB_VFNMSDB*/ 17495) 1, false, false, false, 115, 1, 60, 3,  0, 0}, // #705
  {DBGFIELD(/*WFMADB_WFMSDB_WFNMADB_WFNMSDB*/ 17525) 1, false, false, false, 115, 1, 60, 3,  0, 0}, // #706
  {DBGFIELD(/*VFMASB_VFMSSB_VFNMASB_VFNMSSB*/ 17555) 1, false, false, false, 112, 1, 53, 3,  0, 0}, // #707
  {DBGFIELD(/*WFMASB_WFMSSB_WFNMASB_WFNMSSB*/ 17585) 1, false, false, false, 115, 1, 60, 3,  0, 0}, // #708
  {DBGFIELD(/*WFMAXB_WFMSXB_WFNMAXB_WFNMSXB*/ 17615) 1, false, false, false, 112, 1, 67, 3,  0, 0}, // #709
  {DBGFIELD(/*VFD*/ 17645)                1, false, false, false, 141, 1, 67, 3,  0, 0}, // #710
  {DBGFIELD(/*VFDDB_WFDDB*/ 17649)        1, false, false, false, 141, 1, 67, 3,  0, 0}, // #711
  {DBGFIELD(/*WFDSB*/ 17661)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #712
  {DBGFIELD(/*VFDSB*/ 17667)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #713
  {DBGFIELD(/*WFDXB*/ 17673)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #714
  {DBGFIELD(/*VFSQ*/ 17679)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #715
  {DBGFIELD(/*VFSQDB_WFSQDB*/ 17684)      1, false, false, false, 141, 1, 67, 3,  0, 0}, // #716
  {DBGFIELD(/*WFSQSB*/ 17698)             1, false, false, false, 141, 1, 67, 3,  0, 0}, // #717
  {DBGFIELD(/*VFSQSB*/ 17705)             1, false, false, false, 141, 1, 67, 3,  0, 0}, // #718
  {DBGFIELD(/*WFSQXB*/ 17712)             1, false, false, false, 141, 1, 67, 3,  0, 0}, // #719
  {DBGFIELD(/*VFCE_VFCH_VFCHE*/ 17719)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #720
  {DBGFIELD(/*VFCEDB_VFCHDB_VFCHEDB_VFKEDB_VFKHDB_VFKHEDB*/ 17735) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #721
  {DBGFIELD(/*WFCEDB_WFCHDB_WFCHEDB*/ 17779) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #722
  {DBGFIELD(/*WFKEDB_WFKHDB_WFKHEDB*/ 17801) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #723
  {DBGFIELD(/*VFCESB_VFCHESB_VFCHSB_VFKESB_VFKHESB_VFKHSB*/ 17823) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #724
  {DBGFIELD(/*WFCESB_WFCHESB_WFCHSB*/ 17867) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #725
  {DBGFIELD(/*WFKESB_WFKHESB_WFKHSB*/ 17889) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #726
  {DBGFIELD(/*WFCEXB_WFCHEXB_WFCHXB*/ 17911) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #727
  {DBGFIELD(/*WFKEXB_WFKHEXB_WFKHXB*/ 17933) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #728
  {DBGFIELD(/*VFCEDBS_VFCHDBS_VFCHEDBS*/ 17955) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #729
  {DBGFIELD(/*VFKEDBS_VFKHDBS_VFKHEDBS*/ 17980) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #730
  {DBGFIELD(/*WFCEDBS_WFCHDBS_WFCHEDBS_WFKEDBS_WFKHDBS_WFKHEDBS*/ 18005) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #731
  {DBGFIELD(/*VFCESBS_VFCHESBS_VFCHSBS_VFKESBS_VFKHESBS_VFKHSBS*/ 18055) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #732
  {DBGFIELD(/*WFCESBS_WFCHESBS_WFCHSBS*/ 18105) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #733
  {DBGFIELD(/*WFKESBS_WFKHESBS_WFKHSBS*/ 18130) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #734
  {DBGFIELD(/*WFCEXBS_WFCHEXBS_WFCHXBS*/ 18155) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #735
  {DBGFIELD(/*WFKEXBS_WFKHEXBS_WFKHXBS*/ 18180) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #736
  {DBGFIELD(/*WFC_WFK*/ 18205)            1, false, false, false, 115, 1, 33, 3,  0, 0}, // #737
  {DBGFIELD(/*WFCDB_WFKDB*/ 18213)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #738
  {DBGFIELD(/*WFCSB_WFKSB*/ 18225)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #739
  {DBGFIELD(/*WFCXB_WFKXB*/ 18237)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #740
  {DBGFIELD(/*LEFR_LEFR_16*/ 18249)       1, false, false, false, 60, 1,  1, 3,  0, 0}, // #741
  {DBGFIELD(/*LFER_LFER_16*/ 18262)       1, false, false, false, 60, 1, 33, 3,  0, 0}, // #742
  {DBGFIELD(/*VFAE_VFAEB*/ 18275)         1, false, false, false, 115, 1, 33, 3,  0, 0}, // #743
  {DBGFIELD(/*VFAEF_VFAEH*/ 18286)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #744
  {DBGFIELD(/*VFAEBS_VFAEFS_VFAEHS*/ 18298) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #745
  {DBGFIELD(/*VFAEZB_VFAEZF_VFAEZH*/ 18319) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #746
  {DBGFIELD(/*VFAEZBS_VFAEZFS_VFAEZHS*/ 18340) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #747
  {DBGFIELD(/*VFEE_VFEEB_VFEEF_VFEEH_VFEEZB_VFEEZF_VFEEZH*/ 18364) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #748
  {DBGFIELD(/*VFEEBS_VFEEFS_VFEEHS_VFEEZBS_VFEEZFS_VFEEZHS*/ 18408) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #749
  {DBGFIELD(/*VFENE_VFENEB_VFENEF_VFENEH_VFENEZB_VFENEZF_VFENEZH*/ 18453) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #750
  {DBGFIELD(/*VFENEBS_VFENEFS_VFENEHS_VFENEZBS_VFENEZFS_VFENEZHS*/ 18504) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #751
  {DBGFIELD(/*VISTR_VISTRB_VISTRF_VISTRH*/ 18555) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #752
  {DBGFIELD(/*VISTRBS_VISTRFS_VISTRHS*/ 18582) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #753
  {DBGFIELD(/*VSTRC_VSTRCB_VSTRCF_VSTRCH*/ 18606) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #754
  {DBGFIELD(/*VSTRCBS_VSTRCFS_VSTRCHS*/ 18633) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #755
  {DBGFIELD(/*VSTRCZB_VSTRCZF_VSTRCZH*/ 18657) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #756
  {DBGFIELD(/*VSTRCZBS_VSTRCZFS_VSTRCZHS*/ 18681) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #757
  {DBGFIELD(/*VSTRS_VSTRSB_VSTRSF_VSTRSH*/ 18708) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #758
  {DBGFIELD(/*VSTRSZB_VSTRSZF_VSTRSZH*/ 18735) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #759
  {DBGFIELD(/*VCFN*/ 18759)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #760
  {DBGFIELD(/*VCLFNH_VCLFNL*/ 18764)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #761
  {DBGFIELD(/*VCNF_VCRNF*/ 18778)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #762
  {DBGFIELD(/*VLIP*/ 18789)               1, false, false, false, 112, 1, 25, 3,  0, 0}, // #763
  {DBGFIELD(/*VPKZ*/ 18794)               6, true, true, false, 114, 2, 37, 4,  0, 0}, // #764
  {DBGFIELD(/*VUPKZ*/ 18799)              2, true, false, false, 113, 3,  1, 5,  0, 0}, // #765
  {DBGFIELD(/*VCVB_VCVBG_VCVBGOpt_VCVBOpt_VCVBQ*/ 18805) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #766
  {DBGFIELD(/*VCVD_VCVDG_VCVDQ*/ 18839)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #767
  {DBGFIELD(/*VAP_VSP*/ 18856)            1, false, false, false, 115, 1, 139, 4,  0, 0}, // #768
  {DBGFIELD(/*VMP_VMSP*/ 18864)           3, true, true, false, 112, 1, 87, 4,  0, 0}, // #769
  {DBGFIELD(/*VDP_VRP*/ 18873)            3, true, true, false, 112, 1, 87, 4,  0, 0}, // #770
  {DBGFIELD(/*VSDP*/ 18881)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #771
  {DBGFIELD(/*VSRP_VSRPR*/ 18886)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #772
  {DBGFIELD(/*VPSOP*/ 18897)              1, false, false, false, 115, 1, 139, 4,  0, 0}, // #773
  {DBGFIELD(/*VCP_VTP_VTPOpt_VTZ*/ 18903) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #774
  {DBGFIELD(/*VSCHDP_VSCHP_VSCHSP_VSCHXP*/ 18922) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #775
  {DBGFIELD(/*VSCSHP*/ 18949)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #776
  {DBGFIELD(/*VCSPH*/ 18956)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #777
  {DBGFIELD(/*VCLZDP*/ 18962)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #778
  {DBGFIELD(/*VPKZR*/ 18969)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #779
  {DBGFIELD(/*VUPKZH*/ 18975)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #780
  {DBGFIELD(/*VUPKZL*/ 18982)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #781
  {DBGFIELD(/*EPSW*/ 18989)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #782
  {DBGFIELD(/*LPSW_LPSWE_LPSWEY*/ 18994)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #783
  {DBGFIELD(/*IPK*/ 19012)                3, true, true, false, 39, 1, 33, 3,  0, 0}, // #784
  {DBGFIELD(/*SPKA*/ 19016)               1, false, true, false,  1, 1,  1, 3,  0, 0}, // #785
  {DBGFIELD(/*SSM*/ 19021)                1, false, true, false,  1, 1,  1, 3,  0, 0}, // #786
  {DBGFIELD(/*STNSM_STOSM*/ 19025)        3, true, true, false, 66, 2,  1, 4,  0, 0}, // #787
  {DBGFIELD(/*IAC*/ 19037)                1, false, false, false, 39, 1, 33, 3,  0, 0}, // #788
  {DBGFIELD(/*SAC_SACF*/ 19041)           1, false, true, false,  1, 1,  1, 3,  0, 0}, // #789
  {DBGFIELD(/*LCTL_LCTLG*/ 19050)         3, true, true, false,  8, 1, 148, 4,  0, 0}, // #790
  {DBGFIELD(/*STCTG_STCTL*/ 19061)        6, true, true, false, 130, 2,  1, 4,  0, 0}, // #791
  {DBGFIELD(/*EPAIR_EPAR_ESAIR_ESAR*/ 19073) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #792
  {DBGFIELD(/*SSAIR_SSAR*/ 19095)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #793
  {DBGFIELD(/*ESEA*/ 19106)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #794
  {DBGFIELD(/*SPX_STPX*/ 19111)           3, true, true, false,  3, 1, 10, 2,  0, 0}, // #795
  {DBGFIELD(/*LBEAR*/ 19120)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #796
  {DBGFIELD(/*STBEAR*/ 19126)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #797
  {DBGFIELD(/*ISKE*/ 19133)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #798
  {DBGFIELD(/*IVSK*/ 19138)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #799
  {DBGFIELD(/*SSKE_SSKEOpt*/ 19143)       3, true, true, false,  3, 1, 10, 2,  0, 0}, // #800
  {DBGFIELD(/*RRBE_RRBM*/ 19156)          3, true, true, false,  3, 1, 10, 2,  0, 0}, // #801
  {DBGFIELD(/*IRBM*/ 19166)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #802
  {DBGFIELD(/*PFMF*/ 19171)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #803
  {DBGFIELD(/*TB*/ 19176)                 3, true, true, false,  3, 1,  9, 3,  0, 0}, // #804
  {DBGFIELD(/*PGIN*/ 19179)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #805
  {DBGFIELD(/*PGOUT*/ 19184)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #806
  {DBGFIELD(/*IPTE_IPTEOpt_IPTEOptOpt*/ 19190) 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #807
  {DBGFIELD(/*IDTE_IDTEOpt*/ 19214)       3, true, true, false,  3, 1, 10, 2,  0, 0}, // #808
  {DBGFIELD(/*RDP_RDPOpt*/ 19227)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #809
  {DBGFIELD(/*CRDTE_CRDTEOpt*/ 19238)     3, true, true, false,  3, 1, 10, 2,  0, 0}, // #810
  {DBGFIELD(/*PTLB*/ 19253)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #811
  {DBGFIELD(/*CSP_CSPG*/ 19258)           3, true, true, false,  3, 1,  9, 3,  0, 0}, // #812
  {DBGFIELD(/*LPTEA*/ 19267)              3, true, true, false,  3, 1,  8, 4,  0, 0}, // #813
  {DBGFIELD(/*LRA_LRAG_LRAY*/ 19273)      3, true, true, false,  3, 1,  9, 3,  0, 0}, // #814
  {DBGFIELD(/*STRAG*/ 19287)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #815
  {DBGFIELD(/*LURA_LURAG*/ 19293)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #816
  {DBGFIELD(/*STURA_STURG*/ 19304)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #817
  {DBGFIELD(/*TPROT*/ 19316)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #818
  {DBGFIELD(/*MVCK_MVCP_MVCS*/ 19322)     6, true, true, false, 151, 3, 185, 5,  0, 0}, // #819
  {DBGFIELD(/*MVCDK_MVCSK*/ 19337)        6, true, true, false, 154, 2,  1, 4,  0, 0}, // #820
  {DBGFIELD(/*MVCOS*/ 19349)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #821
  {DBGFIELD(/*MVPG*/ 19355)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #822
  {DBGFIELD(/*LASP*/ 19360)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #823
  {DBGFIELD(/*PALB*/ 19365)               3, true, true, false,  1, 1,  1, 3,  0, 0}, // #824
  {DBGFIELD(/*PC*/ 19370)                 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #825
  {DBGFIELD(/*PR*/ 19373)                 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #826
  {DBGFIELD(/*PT_PTI*/ 19376)             3, true, true, false,  3, 1, 10, 2,  0, 0}, // #827
  {DBGFIELD(/*RP*/ 19383)                 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #828
  {DBGFIELD(/*BSA_BSG*/ 19386)            3, true, true, false,  3, 1, 10, 2,  0, 0}, // #829
  {DBGFIELD(/*TAR*/ 19394)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #830
  {DBGFIELD(/*BAKR*/ 19398)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #831
  {DBGFIELD(/*EREG_EREGG*/ 19403)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #832
  {DBGFIELD(/*ESTA_MSTA*/ 19414)          3, true, true, false,  3, 1,  9, 3,  0, 0}, // #833
  {DBGFIELD(/*PTFF*/ 19424)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #834
  {DBGFIELD(/*SCK_SCKC_SCKPF*/ 19429)     3, true, true, false,  3, 1, 10, 2,  0, 0}, // #835
  {DBGFIELD(/*SPT*/ 19444)                3, true, true, false,  8, 1,  1, 3,  0, 0}, // #836
  {DBGFIELD(/*STCK_STCKF*/ 19448)         6, true, true, false, 156, 3, 97, 5,  0, 0}, // #837
  {DBGFIELD(/*STCKE*/ 19459)              9, true, true, false, 159, 3, 92, 5,  0, 0}, // #838
  {DBGFIELD(/*STCKC*/ 19465)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #839
  {DBGFIELD(/*STPT*/ 19471)               2, true, false, false, 97, 2,  1, 4,  0, 0}, // #840
  {DBGFIELD(/*STAP*/ 19476)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #841
  {DBGFIELD(/*STIDP*/ 19481)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #842
  {DBGFIELD(/*STSI*/ 19487)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #843
  {DBGFIELD(/*STFL_STFLE*/ 19492)         3, true, true, false,  3, 1,  9, 3,  0, 0}, // #844
  {DBGFIELD(/*ECAG*/ 19503)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #845
  {DBGFIELD(/*ECTG*/ 19508)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #846
  {DBGFIELD(/*PTF*/ 19513)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #847
  {DBGFIELD(/*PCKMO*/ 19517)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #848
  {DBGFIELD(/*QPACI*/ 19523)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #849
  {DBGFIELD(/*SVC*/ 19529)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #850
  {DBGFIELD(/*MC*/ 19533)                 3, true, true, false, 60, 1,  1, 3,  0, 0}, // #851
  {DBGFIELD(/*DIAG*/ 19536)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #852
  {DBGFIELD(/*TRACE*/ 19541)              1, false, false, false, 60, 1,  1, 3,  0, 0}, // #853
  {DBGFIELD(/*TRACG*/ 19547)              1, false, false, false, 60, 1,  1, 3,  0, 0}, // #854
  {DBGFIELD(/*TRAP2_TRAP4*/ 19553)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #855
  {DBGFIELD(/*SIGA_SIGP*/ 19565)          3, true, true, false,  3, 1, 10, 2,  0, 0}, // #856
  {DBGFIELD(/*SIE*/ 19575)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #857
  {DBGFIELD(/*LPP*/ 19579)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #858
  {DBGFIELD(/*ECPGA*/ 19583)              3, true, true, false,  3, 1,  9, 3,  0, 0}, // #859
  {DBGFIELD(/*ECCTR_EPCTR*/ 19589)        3, true, true, false,  3, 1,  9, 3,  0, 0}, // #860
  {DBGFIELD(/*LCCTL*/ 19601)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #861
  {DBGFIELD(/*LPCTL_LSCTL*/ 19607)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #862
  {DBGFIELD(/*QCTRI_QSI*/ 19619)          3, true, true, false,  3, 1, 10, 2,  0, 0}, // #863
  {DBGFIELD(/*SCCTR_SPCTR*/ 19629)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #864
  {DBGFIELD(/*CSCH_HSCH_RSCH_XSCH*/ 19641) 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #865
  {DBGFIELD(/*MSCH_SSCH_STSCH_TSCH*/ 19661) 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #866
  {DBGFIELD(/*RCHP*/ 19682)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #867
  {DBGFIELD(/*SCHM*/ 19687)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #868
  {DBGFIELD(/*STCPS_STCRW*/ 19692)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #869
  {DBGFIELD(/*TPEI_TPI*/ 19704)           3, true, true, false,  3, 1, 10, 2,  0, 0}, // #870
  {DBGFIELD(/*SAL*/ 19713)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #871
  {DBGFIELD(/*NOP_NOPOpt_NOPR_NOPROpt*/ 19717) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #872
  {DBGFIELD(/*JGNOP_JNOP*/ 19741)         1, false, false, false, 14, 1,  1, 3,  0, 0}, // #873
  {DBGFIELD(/*KDSA_KIMD_KLMD_KMAC*/ 19752) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #874
  {DBGFIELD(/*VUPH_VUPHB_VUPHF_VUPHH*/ 19772) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #875
  {DBGFIELD(/*VUPL_VUPLB_VUPLF*/ 19795)   1, false, false, false, 115, 1, 29, 3,  0, 0}, // #876
  {DBGFIELD(/*VUPLH_VUPLHB_VUPLHF_VUPLHH_VUPLHW*/ 19812) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #877
  {DBGFIELD(/*VUPLL_VUPLLB_VUPLLF_VUPLLH*/ 19846) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #878
  {DBGFIELD(/*VAVG_VAVGB_VAVGF_VAVGG_VAVGH*/ 19873) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #879
  {DBGFIELD(/*VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH*/ 19902) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #880
  {DBGFIELD(/*VCLZ_VCLZB_VCLZF_VCLZG_VCLZH*/ 19936) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #881
  {DBGFIELD(/*VCTZ_VCTZB_VCTZF_VCTZG_VCTZH*/ 19965) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #882
  {DBGFIELD(/*VLC_VLCB_VLCF_VLCG_VLCH*/ 19994) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #883
  {DBGFIELD(/*VLP_VLPB_VLPF_VLPG_VLPH*/ 20018) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #884
  {DBGFIELD(/*VMX_VMXB_VMXF_VMXG_VMXH*/ 20042) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #885
  {DBGFIELD(/*VMXL_VMXLB_VMXLF_VMXLG_VMXLH*/ 20066) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #886
  {DBGFIELD(/*VMN_VMNB_VMNF_VMNG_VMNH*/ 20095) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #887
  {DBGFIELD(/*VMNL_VMNLB_VMNLF_VMNLG_VMNLH*/ 20119) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #888
  {DBGFIELD(/*VMAL_VMALB_VMALF*/ 20148)   1, false, false, false, 115, 1, 12, 3,  0, 0}, // #889
  {DBGFIELD(/*VMALE_VMALEB_VMALEF_VMALEH*/ 20165) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #890
  {DBGFIELD(/*VMALH_VMALHB_VMALHF_VMALHH_VMALHW*/ 20192) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #891
  {DBGFIELD(/*VMALO_VMALOB_VMALOF_VMALOH*/ 20226) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #892
  {DBGFIELD(/*VMAO_VMAOB_VMAOF_VMAOH*/ 20253) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #893
  {DBGFIELD(/*VMAE_VMAEB_VMAEF_VMAEH*/ 20276) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #894
  {DBGFIELD(/*VMAH_VMAHB_VMAHF_VMAHH*/ 20299) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #895
  {DBGFIELD(/*VME_VMEB_VMEF_VMEH*/ 20322) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #896
  {DBGFIELD(/*VMH_VMHB_VMHF_VMHH*/ 20341) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #897
  {DBGFIELD(/*VML_VMLB_VMLF*/ 20360)      1, false, false, false, 115, 1, 12, 3,  0, 0}, // #898
  {DBGFIELD(/*VMLE_VMLEB_VMLEF_VMLEH*/ 20374) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #899
  {DBGFIELD(/*VMLH_VMLHB_VMLHF_VMLHH_VMLHW*/ 20397) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #900
  {DBGFIELD(/*VMLO_VMLOB_VMLOF_VMLOH*/ 20426) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #901
  {DBGFIELD(/*VMO_VMOB_VMOF_VMOH*/ 20449) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #902
  {DBGFIELD(/*VEC_VECB_VECF_VECG_VECH*/ 20468) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #903
  {DBGFIELD(/*VECL_VECLB_VECLF_VECLG_VECLH*/ 20492) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #904
  {DBGFIELD(/*VCEQ_VCEQB_VCEQF_VCEQG_VCEQH*/ 20521) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #905
  {DBGFIELD(/*VCEQBS_VCEQFS_VCEQGS_VCEQHS*/ 20550) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #906
  {DBGFIELD(/*VCH_VCHB_VCHF_VCHG_VCHH*/ 20578) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #907
  {DBGFIELD(/*VCHBS_VCHFS_VCHGS_VCHHS*/ 20602) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #908
  {DBGFIELD(/*VCHL_VCHLB_VCHLF_VCHLG_VCHLH*/ 20626) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #909
  {DBGFIELD(/*VCHLBS_VCHLFS_VCHLGS_VCHLHS*/ 20655) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #910
  {DBGFIELD(/*VCVB_VCVBG_VCVBGOpt_VCVBOpt*/ 20683) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #911
  {DBGFIELD(/*VCVD_VCVDG*/ 20711)         3, true, true, false, 138, 2, 190, 5,  0, 0}, // #912
  {DBGFIELD(/*VSRP*/ 20722)               1, false, false, false, 112, 1, 24, 4,  0, 0}, // #913
  {DBGFIELD(/*VCP_VTP*/ 20727)            1, false, false, false, 115, 1, 29, 3,  0, 0}, // #914
  {DBGFIELD(/*LPSW_LPSWE*/ 20735)         9, true, true, false,  0, 0, 92, 2,  0, 0}, // #915
  {DBGFIELD(/*KIMD_KLMD_KMAC*/ 20746)     3, true, true, false,  3, 1,  8, 4,  0, 0}, // #916
  {DBGFIELD(/*POPCNT*/ 20761)             1, false, false, false, 39, 1, 32, 4,  0, 0}, // #917
  {DBGFIELD(/*VFI*/ 20768)                1, false, false, false, 112, 1, 53, 3,  0, 0}, // #918
  {DBGFIELD(/*VFM*/ 20772)                1, false, false, false, 112, 1, 53, 3,  0, 0}, // #919
  {DBGFIELD(/*VCVB_VCVBG*/ 20776)         3, true, true, false, 138, 2, 190, 5,  0, 0}, // #920
  {DBGFIELD(/*AGF*/ 20787)                1, false, false, false, 39, 2, 36, 5,  1, 1}, // #921
  {DBGFIELD(/*SGF*/ 20791)                1, false, false, false, 39, 2, 36, 5,  1, 1}, // #922
  {DBGFIELD(/*KM_KMC_KMCTR_KMF_KMO*/ 20795) 3, true, true, false,  3, 1, 106, 5,  0, 0}, // #923
  {DBGFIELD(/*PCC_PPNO*/ 20816)           3, true, true, false,  3, 1,  8, 4,  0, 0}, // #924
  {DBGFIELD(/*VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH*/ 20825) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #925
  {DBGFIELD(/*VN_VNC_VNO*/ 20859)         1, false, false, false, 115, 1, 29, 3,  0, 0}, // #926
  {DBGFIELD(/*VO*/ 20870)                 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #927
  {DBGFIELD(/*VPOPCT*/ 20873)             1, false, false, false, 115, 1, 29, 3,  0, 0}, // #928
  {DBGFIELD(/*WFMDB*/ 20880)              1, false, false, false, 115, 1, 60, 3,  0, 0}, // #929
  {DBGFIELD(/*VFMA_VFMS*/ 20886)          1, false, false, false, 112, 1, 53, 3,  0, 0}, // #930
  {DBGFIELD(/*VFMADB_VFMSDB*/ 20896)      1, false, false, false, 115, 1, 60, 3,  0, 0}, // #931
  {DBGFIELD(/*WFMADB_WFMSDB*/ 20910)      1, false, false, false, 115, 1, 60, 3,  0, 0}, // #932
  {DBGFIELD(/*VFCEDB_VFCHDB_VFCHEDB*/ 20924) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #933
  {DBGFIELD(/*WFCEDBS_WFCHDBS_WFCHEDBS*/ 20946) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #934
  {DBGFIELD(/*TPI*/ 20971)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #935
  {DBGFIELD(/*LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ*/ 20975) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #936
  {DBGFIELD(/*LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ*/ 21415) 1, false, false, false, 39, 2, 37, 4,  1, 1}, // #937
  {DBGFIELD(/*STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ*/ 21811) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #938
  {DBGFIELD(/*ALSI_ASI*/ 22251)           1, false, false, false, 66, 2, 37, 4,  0, 0}, // #939
  {DBGFIELD(/*ALGF*/ 22260)               1, false, false, false, 39, 2, 19, 5,  1, 1}, // #940
  {DBGFIELD(/*PCC*/ 22265)                3, true, true, false,  3, 1,  8, 4,  0, 0}, // #941
  {DBGFIELD(/*CELFBR_CELGBR*/ 22269)      2, true, false, false, 134, 2, 118, 4,  0, 0}, // #942
  {DBGFIELD(/*MD_MEE*/ 22283)             1, false, false, false, 114, 2, 63, 4,  1, 1}, // #943
  {DBGFIELD(/*MDR_MEER*/ 22290)           1, false, false, false, 115, 1, 60, 3,  0, 0}, // #944
  {DBGFIELD(/*CFDTR*/ 22299)              2, true, false, false, 134, 2, 87, 5,  0, 0}, // #945
  {DBGFIELD(/*CFXTR*/ 22305)              2, true, false, false, 138, 2, 87, 5,  0, 0}, // #946
  {DBGFIELD(/*TDCDT_TDGDT*/ 22311)        1, false, false, false, 114, 2, 56, 4,  0, 0}, // #947
  {DBGFIELD(/*SCK*/ 22323)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #948
  {DBGFIELD(/*SCKPF*/ 22327)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #949
  {DBGFIELD(/*RISBG_RISBG32_RISBG32Opt_RISBGOpt_RISBGZ_RISBGZOpt*/ 22333) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #950
}; // Z14ModelSchedClasses

// {Name, NumMicroOps, BeginGroup, EndGroup, RetireOOO, WriteProcResIdx,#, WriteLatencyIdx,#, ReadAdvanceIdx,#}
static const llvm::MCSchedClassDesc Z15ModelSchedClasses[] = {
  {DBGFIELD(1)  8191, false, false, false, 0, 0,  0, 0,  0, 0},
  {DBGFIELD(/*ADJDYNALLOC*/ 19)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #1
  {DBGFIELD(/*CallBRCL_BRC_BRCAsm_BRCL_BRCLAsm*/ 31) 1, false, false, false, 14, 1,  1, 3,  0, 0}, // #2
  {DBGFIELD(/*CallJG_J_JAsmE_JAsmH_JAsmHE_JAsmL_JAsmLE_JAsmLH_JAsmM_JAsmNE_JAsmNH_JAsmNHE_JAsmNL_JAsmNLE_JAsmNLH_JAsmNM_JAsmNO_JAsmNP_JAsmNZ_JAsmO_JAsmP_JAsmZ_JG_JGAsmE_JGAsmH_JGAsmHE_JGAsmL_JGAsmLE_JGAsmLH_JGAsmM_JGAsmNE_JGAsmNH_JGAsmNHE_JGAsmNL_JGAsmNLE_JGAsmNLH_JGAsmNM_JGAsmNO_JGAsmNP_JGAsmNZ_JGAsmO_JGAsmP_JGAsmZ*/ 64) 1, false, false, false, 14, 1,  1, 3,  0, 0}, // #3
  {DBGFIELD(/*CallBCR_BC_BCAsm_BCR_BCRAsm*/ 368) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #4
  {DBGFIELD(/*CallBR_B_BAsmE_BAsmH_BAsmHE_BAsmL_BAsmLE_BAsmLH_BAsmM_BAsmNE_BAsmNH_BAsmNHE_BAsmNL_BAsmNLE_BAsmNLH_BAsmNM_BAsmNO_BAsmNP_BAsmNZ_BAsmO_BAsmP_BAsmZ_BR_BRAsmE_BRAsmH_BRAsmHE_BRAsmL_BRAsmLE_BRAsmLH_BRAsmM_BRAsmNE_BRAsmNH_BRAsmNHE_BRAsmNL_BRAsmNLE_BRAsmNLH_BRAsmNM_BRAsmNO_BRAsmNP_BRAsmNZ_BRAsmO_BRAsmP_BRAsmZ*/ 396) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #5
  {DBGFIELD(/*BI_BIAsmE_BIAsmH_BIAsmHE_BIAsmL_BIAsmLE_BIAsmLH_BIAsmM_BIAsmNE_BIAsmNH_BIAsmNHE_BIAsmNL_BIAsmNLE_BIAsmNLH_BIAsmNM_BIAsmNO_BIAsmNP_BIAsmNZ_BIAsmO_BIAsmP_BIAsmZ_BIC_BICAsm*/ 700) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #6
  {DBGFIELD(/*BRCT_BRCTG*/ 870)         1, false, true, false, 39, 1,  1, 3,  0, 0}, // #7
  {DBGFIELD(/*BRCTH*/ 881)              3, true, true, false, 85, 2,  1, 4,  0, 0}, // #8
  {DBGFIELD(/*BCT_BCTG_BCTGR_BCTR*/ 887) 3, true, true, false, 85, 2,  1, 4,  0, 0}, // #9
  {DBGFIELD(/*BRXH_BRXHG_BRXLE_BRXLG_BXH_BXHG_BXLE_BXLEG*/ 907) 6, true, true, false, 87, 2,  1, 4,  0, 0}, // #10
  {DBGFIELD(/*CGIJ_CGIJAsm_CGIJAsmE_CGIJAsmH_CGIJAsmHE_CGIJAsmL_CGIJAsmLE_CGIJAsmLH_CGIJAsmNE_CGIJAsmNH_CGIJAsmNHE_CGIJAsmNL_CGIJAsmNLE_CGIJAsmNLH_CGRJ_CGRJAsm_CGRJAsmE_CGRJAsmH_CGRJAsmHE_CGRJAsmL_CGRJAsmLE_CGRJAsmLH_CGRJAsmNE_CGRJAsmNH_CGRJAsmNHE_CGRJAsmNL_CGRJAsmNLE_CGRJAsmNLH_CIJ_CIJAsm_CIJAsmE_CIJAsmH_CIJAsmHE_CIJAsmL_CIJAsmLE_CIJAsmLH_CIJAsmNE_CIJAsmNH_CIJAsmNHE_CIJAsmNL_CIJAsmNLE_CIJAsmNLH_CLGIJ_CLGIJAsm_CLGIJAsmE_CLGIJAsmH_CLGIJAsmHE_CLGIJAsmL_CLGIJAsmLE_CLGIJAsmLH_CLGIJAsmNE_CLGIJAsmNH_CLGIJAsmNHE_CLGIJAsmNL_CLGIJAsmNLE_CLGIJAsmNLH_CLGRJ_CLGRJAsm_CLGRJAsmE_CLGRJAsmH_CLGRJAsmHE_CLGRJAsmL_CLGRJAsmLE_CLGRJAsmLH_CLGRJAsmNE_CLGRJAsmNH_CLGRJAsmNHE_CLGRJAsmNL_CLGRJAsmNLE_CLGRJAsmNLH_CLIJ_CLIJAsm_CLIJAsmE_CLIJAsmH_CLIJAsmHE_CLIJAsmL_CLIJAsmLE_CLIJAsmLH_CLIJAsmNE_CLIJAsmNH_CLIJAsmNHE_CLIJAsmNL_CLIJAsmNLE_CLIJAsmNLH_CLRJ_CLRJAsm_CLRJAsmE_CLRJAsmH_CLRJAsmHE_CLRJAsmL_CLRJAsmLE_CLRJAsmLH_CLRJAsmNE_CLRJAsmNH_CLRJAsmNHE_CLRJAsmNL_CLRJAsmNLE_CLRJAsmNLH_CRJ_CRJAsm_CRJAsmE_CRJAsmH_CRJAsmHE_CRJAsmL_CRJAsmLE_CRJAsmLH_CRJAsmNE_CRJAsmNH_CRJAsmNHE_CRJAsmNL_CRJAsmNLE_CRJAsmNLH*/ 950) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #11
  {DBGFIELD(/*CGIBCall_CGIBReturn_CGRBCall_CGRBReturn_CIBCall_CIBReturn_CLGIBCall_CLGIBReturn_CLGRBCall_CLGRBReturn_CLIBCall_CLIBReturn_CLRBCall_CLRBReturn_CRBCall_CRBReturn_CGIB_CGIBAsm_CGIBAsmE_CGIBAsmH_CGIBAsmHE_CGIBAsmL_CGIBAsmLE_CGIBAsmLH_CGIBAsmNE_CGIBAsmNH_CGIBAsmNHE_CGIBAsmNL_CGIBAsmNLE_CGIBAsmNLH_CGRB_CGRBAsm_CGRBAsmE_CGRBAsmH_CGRBAsmHE_CGRBAsmL_CGRBAsmLE_CGRBAsmLH_CGRBAsmNE_CGRBAsmNH_CGRBAsmNHE_CGRBAsmNL_CGRBAsmNLE_CGRBAsmNLH_CIB_CIBAsm_CIBAsmE_CIBAsmH_CIBAsmHE_CIBAsmL_CIBAsmLE_CIBAsmLH_CIBAsmNE_CIBAsmNH_CIBAsmNHE_CIBAsmNL_CIBAsmNLE_CIBAsmNLH_CLGIB_CLGIBAsm_CLGIBAsmE_CLGIBAsmH_CLGIBAsmHE_CLGIBAsmL_CLGIBAsmLE_CLGIBAsmLH_CLGIBAsmNE_CLGIBAsmNH_CLGIBAsmNHE_CLGIBAsmNL_CLGIBAsmNLE_CLGIBAsmNLH_CLGRB_CLGRBAsm_CLGRBAsmE_CLGRBAsmH_CLGRBAsmHE_CLGRBAsmL_CLGRBAsmLE_CLGRBAsmLH_CLGRBAsmNE_CLGRBAsmNH_CLGRBAsmNHE_CLGRBAsmNL_CLGRBAsmNLE_CLGRBAsmNLH_CLIB_CLIBAsm_CLIBAsmE_CLIBAsmH_CLIBAsmHE_CLIBAsmL_CLIBAsmLE_CLIBAsmLH_CLIBAsmNE_CLIBAsmNH_CLIBAsmNHE_CLIBAsmNL_CLIBAsmNLE_CLIBAsmNLH_CLRB_CLRBAsm_CLRBAsmE_CLRBAsmH_CLRBAsmHE_CLRBAsmL_CLRBAsmLE_CLRBAsmLH_CLRBAsmNE_CLRBAsmNH_CLRBAsmNHE_CLRBAsmNL_CLRBAsmNLE_CLRBAsmNLH_CRB_CRBAsm_CRBAsmE_CRBAsmH_CRBAsmHE_CRBAsmL_CRBAsmLE_CRBAsmLH_CRBAsmNE_CRBAsmNH_CRBAsmNHE_CRBAsmNL_CRBAsmNLE_CRBAsmNLH*/ 2014) 3, true, true, false, 61, 1,  1, 3,  0, 0}, // #12
  {DBGFIELD(/*CondTrap_Trap*/ 3238)      1, false, false, false, 14, 1,  1, 3,  0, 0}, // #13
  {DBGFIELD(/*CGIT_CGITAsm_CGITAsmE_CGITAsmH_CGITAsmHE_CGITAsmL_CGITAsmLE_CGITAsmLH_CGITAsmNE_CGITAsmNH_CGITAsmNHE_CGITAsmNL_CGITAsmNLE_CGITAsmNLH_CGRT_CGRTAsm_CGRTAsmE_CGRTAsmH_CGRTAsmHE_CGRTAsmL_CGRTAsmLE_CGRTAsmLH_CGRTAsmNE_CGRTAsmNH_CGRTAsmNHE_CGRTAsmNL_CGRTAsmNLE_CGRTAsmNLH_CIT_CITAsm_CITAsmE_CITAsmH_CITAsmHE_CITAsmL_CITAsmLE_CITAsmLH_CITAsmNE_CITAsmNH_CITAsmNHE_CITAsmNL_CITAsmNLE_CITAsmNLH_CRT_CRTAsm_CRTAsmE_CRTAsmH_CRTAsmHE_CRTAsmL_CRTAsmLE_CRTAsmLH_CRTAsmNE_CRTAsmNH_CRTAsmNHE_CRTAsmNL_CRTAsmNLE_CRTAsmNLH*/ 3252) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #14
  {DBGFIELD(/*CLGRT_CLGRTAsm_CLGRTAsmE_CLGRTAsmH_CLGRTAsmHE_CLGRTAsmL_CLGRTAsmLE_CLGRTAsmLH_CLGRTAsmNE_CLGRTAsmNH_CLGRTAsmNHE_CLGRTAsmNL_CLGRTAsmNLE_CLGRTAsmNLH_CLRT_CLRTAsm_CLRTAsmE_CLRTAsmH_CLRTAsmHE_CLRTAsmL_CLRTAsmLE_CLRTAsmLH_CLRTAsmNE_CLRTAsmNH_CLRTAsmNHE_CLRTAsmNL_CLRTAsmNLE_CLRTAsmNLH*/ 3756) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #15
  {DBGFIELD(/*CLFIT_CLFITAsm_CLFITAsmE_CLFITAsmH_CLFITAsmHE_CLFITAsmL_CLFITAsmLE_CLFITAsmLH_CLFITAsmNE_CLFITAsmNH_CLFITAsmNHE_CLFITAsmNL_CLFITAsmNLE_CLFITAsmNLH_CLGIT_CLGITAsm_CLGITAsmE_CLGITAsmH_CLGITAsmHE_CLGITAsmL_CLGITAsmLE_CLGITAsmLH_CLGITAsmNE_CLGITAsmNH_CLGITAsmNHE_CLGITAsmNL_CLGITAsmNLE_CLGITAsmNLH*/ 4036) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #16
  {DBGFIELD(/*CLGT_CLGTAsm_CLGTAsmE_CLGTAsmH_CLGTAsmHE_CLGTAsmL_CLGTAsmLE_CLGTAsmLH_CLGTAsmNE_CLGTAsmNH_CLGTAsmNHE_CLGTAsmNL_CLGTAsmNLE_CLGTAsmNLH_CLT_CLTAsm_CLTAsmE_CLTAsmH_CLTAsmHE_CLTAsmL_CLTAsmLE_CLTAsmLH_CLTAsmNE_CLTAsmNH_CLTAsmNHE_CLTAsmNL_CLTAsmNLE_CLTAsmNLH*/ 4330) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #17
  {DBGFIELD(/*BRAS*/ 4582)               3, true, true, false, 89, 2,  1, 4,  0, 0}, // #18
  {DBGFIELD(/*CallBRASL_CallBRASL_XPLINK64_BRASL*/ 4587) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #19
  {DBGFIELD(/*CallBASR_CallBASR_STACKEXT_CallBASR_XPLINK64_BAS_BASR*/ 4622) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #20
  {DBGFIELD(/*TLS_GDCALL_TLS_LDCALL*/ 4676) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #21
  {DBGFIELD(/*Return_Return_XPLINK*/ 4698) 1, false, true, false, 60, 1,  1, 3,  0, 0}, // #22
  {DBGFIELD(/*CondReturn_CondReturn_XPLINK*/ 4719) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #23
  {DBGFIELD(/*MVGHI_MVHHI_MVHI*/ 4748)   1, false, false, false, 66, 2,  1, 4,  0, 0}, // #24
  {DBGFIELD(/*MVI_MVIY*/ 4765)           1, false, false, false, 66, 2,  1, 4,  0, 0}, // #25
  {DBGFIELD(/*MVC*/ 4774)                3, true, true, false, 93, 2,  1, 4,  0, 0}, // #26
  {DBGFIELD(/*MVCL_MVCLE_MVCLU*/ 4778)   3, true, true, false,  3, 1,  8, 4,  0, 0}, // #27
  {DBGFIELD(/*MVCRL*/ 4795)              3, true, true, false,  8, 1,  1, 3,  0, 0}, // #28
  {DBGFIELD(/*COPY_TO_REGCLASS_COPY*/ 4801) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #29
  {DBGFIELD(/*EXTRACT_SUBREG*/ 4823)     1, false, false, false, 39, 1,  1, 3,  0, 0}, // #30
  {DBGFIELD(/*INSERT_SUBREG*/ 4838)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #31
  {DBGFIELD(/*REG_SEQUENCE*/ 4852)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #32
  {DBGFIELD(/*LMux_L_LFH_LRL_LY*/ 4865)  1, false, false, false,  1, 1, 12, 3,  0, 0}, // #33
  {DBGFIELD(/*LCBB*/ 4883)               1, false, false, false,  1, 1, 139, 4,  0, 0}, // #34
  {DBGFIELD(/*LG_LGRL*/ 4888)            1, false, false, false,  1, 1, 12, 3,  0, 0}, // #35
  {DBGFIELD(/*L128*/ 4896)               1, false, false, false,  1, 1, 12, 3,  0, 0}, // #36
  {DBGFIELD(/*LLIHF_LLIHH_LLIHL*/ 4901)  1, false, false, false, 39, 1,  1, 3,  0, 0}, // #37
  {DBGFIELD(/*LLILF_LLILH_LLILL*/ 4919)  1, false, false, false, 39, 1,  1, 3,  0, 0}, // #38
  {DBGFIELD(/*LGFI_LGHI*/ 4937)          1, false, false, false, 39, 1,  1, 3,  0, 0}, // #39
  {DBGFIELD(/*LHIMux_LHI*/ 4947)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #40
  {DBGFIELD(/*LR*/ 4958)                 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #41
  {DBGFIELD(/*LZRF_LZRG*/ 4961)          1, false, false, false,  1, 1, 12, 3,  0, 0}, // #42
  {DBGFIELD(/*LAT_LFHAT_LGAT*/ 4971)     1, false, false, false, 66, 2, 15, 4,  0, 0}, // #43
  {DBGFIELD(/*LT_LTG*/ 4986)             1, false, false, false, 39, 2, 19, 5,  0, 0}, // #44
  {DBGFIELD(/*LTGR_LTR*/ 4993)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #45
  {DBGFIELD(/*STG_STGRL*/ 5002)          1, false, false, false, 66, 2,  1, 4,  0, 0}, // #46
  {DBGFIELD(/*ST128*/ 5012)              1, false, false, false, 66, 2,  1, 4,  0, 0}, // #47
  {DBGFIELD(/*STMux_ST_STFH_STRL_STY*/ 5018) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #48
  {DBGFIELD(/*MVST*/ 5041)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #49
  {DBGFIELD(/*LOCRMux*/ 5046)            1, false, false, false, 39, 1, 29, 3,  0, 0}, // #50
  {DBGFIELD(/*LOCFHR_LOCFHRAsm_LOCFHRAsmE_LOCFHRAsmH_LOCFHRAsmHE_LOCFHRAsmL_LOCFHRAsmLE_LOCFHRAsmLH_LOCFHRAsmM_LOCFHRAsmNE_LOCFHRAsmNH_LOCFHRAsmNHE_LOCFHRAsmNL_LOCFHRAsmNLE_LOCFHRAsmNLH_LOCFHRAsmNM_LOCFHRAsmNO_LOCFHRAsmNP_LOCFHRAsmNZ_LOCFHRAsmO_LOCFHRAsmP_LOCFHRAsmZ_LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ*/ 5054) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #51
  {DBGFIELD(/*LOCHIMux_LOCGHI_LOCGHIAsm_LOCGHIAsmE_LOCGHIAsmH_LOCGHIAsmHE_LOCGHIAsmL_LOCGHIAsmLE_LOCGHIAsmLH_LOCGHIAsmM_LOCGHIAsmNE_LOCGHIAsmNH_LOCGHIAsmNHE_LOCGHIAsmNL_LOCGHIAsmNLE_LOCGHIAsmNLH_LOCGHIAsmNM_LOCGHIAsmNO_LOCGHIAsmNP_LOCGHIAsmNZ_LOCGHIAsmO_LOCGHIAsmP_LOCGHIAsmZ_LOCHHI_LOCHHIAsm_LOCHHIAsmE_LOCHHIAsmH_LOCHHIAsmHE_LOCHHIAsmL_LOCHHIAsmLE_LOCHHIAsmLH_LOCHHIAsmM_LOCHHIAsmNE_LOCHHIAsmNH_LOCHHIAsmNHE_LOCHHIAsmNL_LOCHHIAsmNLE_LOCHHIAsmNLH_LOCHHIAsmNM_LOCHHIAsmNO_LOCHHIAsmNP_LOCHHIAsmNZ_LOCHHIAsmO_LOCHHIAsmP_LOCHHIAsmZ_LOCHI_LOCHIAsm_LOCHIAsmE_LOCHIAsmH_LOCHIAsmHE_LOCHIAsmL_LOCHIAsmLE_LOCHIAsmLH_LOCHIAsmM_LOCHIAsmNE_LOCHIAsmNH_LOCHIAsmNHE_LOCHIAsmNL_LOCHIAsmNLE_LOCHIAsmNLH_LOCHIAsmNM_LOCHIAsmNO_LOCHIAsmNP_LOCHIAsmNZ_LOCHIAsmO_LOCHIAsmP_LOCHIAsmZ*/ 5747) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #52
  {DBGFIELD(/*LOCMux_LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCFH_LOCFHAsm_LOCFHAsmE_LOCFHAsmH_LOCFHAsmHE_LOCFHAsmL_LOCFHAsmLE_LOCFHAsmLH_LOCFHAsmM_LOCFHAsmNE_LOCFHAsmNH_LOCFHAsmNHE_LOCFHAsmNL_LOCFHAsmNLE_LOCFHAsmNLH_LOCFHAsmNM_LOCFHAsmNO_LOCFHAsmNP_LOCFHAsmNZ_LOCFHAsmO_LOCFHAsmP_LOCFHAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ*/ 6493) 1, false, false, false, 39, 2, 37, 4,  1, 1}, // #53
  {DBGFIELD(/*STOCMux_STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCFH_STOCFHAsm_STOCFHAsmE_STOCFHAsmH_STOCFHAsmHE_STOCFHAsmL_STOCFHAsmLE_STOCFHAsmLH_STOCFHAsmM_STOCFHAsmNE_STOCFHAsmNH_STOCFHAsmNHE_STOCFHAsmNL_STOCFHAsmNLE_STOCFHAsmNLH_STOCFHAsmNM_STOCFHAsmNO_STOCFHAsmNP_STOCFHAsmNZ_STOCFHAsmO_STOCFHAsmP_STOCFHAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ*/ 7127) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #54
  {DBGFIELD(/*SELRMux*/ 7828)            1, false, false, false, 39, 1, 29, 3,  0, 0}, // #55
  {DBGFIELD(/*SELFHR_SELFHRAsm_SELFHRAsmE_SELFHRAsmH_SELFHRAsmHE_SELFHRAsmL_SELFHRAsmLE_SELFHRAsmLH_SELFHRAsmM_SELFHRAsmNE_SELFHRAsmNH_SELFHRAsmNHE_SELFHRAsmNL_SELFHRAsmNLE_SELFHRAsmNLH_SELFHRAsmNM_SELFHRAsmNO_SELFHRAsmNP_SELFHRAsmNZ_SELFHRAsmO_SELFHRAsmP_SELFHRAsmZ_SELGR_SELGRAsm_SELGRAsmE_SELGRAsmH_SELGRAsmHE_SELGRAsmL_SELGRAsmLE_SELGRAsmLH_SELGRAsmM_SELGRAsmNE_SELGRAsmNH_SELGRAsmNHE_SELGRAsmNL_SELGRAsmNLE_SELGRAsmNLH_SELGRAsmNM_SELGRAsmNO_SELGRAsmNP_SELGRAsmNZ_SELGRAsmO_SELGRAsmP_SELGRAsmZ_SELR_SELRAsm_SELRAsmE_SELRAsmH_SELRAsmHE_SELRAsmL_SELRAsmLE_SELRAsmLH_SELRAsmM_SELRAsmNE_SELRAsmNH_SELRAsmNHE_SELRAsmNL_SELRAsmNLE_SELRAsmNLH_SELRAsmNM_SELRAsmNO_SELRAsmNP_SELRAsmNZ_SELRAsmO_SELRAsmP_SELRAsmZ*/ 7836) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #56
  {DBGFIELD(/*LBR_LGR_LHR*/ 8529)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #57
  {DBGFIELD(/*LGBR_LGFR_LGHR*/ 8541)     1, false, false, false, 39, 1,  1, 3,  0, 0}, // #58
  {DBGFIELD(/*LTGF*/ 8556)               1, false, false, false, 39, 2, 19, 5,  0, 0}, // #59
  {DBGFIELD(/*LTGFR*/ 8561)              1, false, false, false, 39, 1,  1, 3,  0, 0}, // #60
  {DBGFIELD(/*LBMux_LB_LBH*/ 8567)       1, false, false, false, 39, 2, 15, 4,  0, 0}, // #61
  {DBGFIELD(/*LH_LHY*/ 8580)             1, false, false, false, 39, 2, 15, 4,  0, 0}, // #62
  {DBGFIELD(/*LHMux_LHH_LHRL*/ 8587)     1, false, false, false, 39, 2, 15, 4,  0, 0}, // #63
  {DBGFIELD(/*LGB_LGF_LGH*/ 8602)        1, false, false, false, 39, 2, 15, 4,  0, 0}, // #64
  {DBGFIELD(/*LGFRL_LGHRL*/ 8614)        1, false, false, false, 39, 2, 15, 4,  0, 0}, // #65
  {DBGFIELD(/*LLCRMux_LLCR*/ 8626)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #66
  {DBGFIELD(/*LLHRMux_LLHR*/ 8639)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #67
  {DBGFIELD(/*LLGCR_LLGFR_LLGHR_LLGTR*/ 8652) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #68
  {DBGFIELD(/*LLCMux_LLC*/ 8676)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #69
  {DBGFIELD(/*LLHMux_LLH*/ 8687)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #70
  {DBGFIELD(/*LLCH_LLHH*/ 8698)          1, false, false, false, 39, 2, 15, 4,  0, 0}, // #71
  {DBGFIELD(/*LLHRL*/ 8708)              1, false, false, false,  1, 1, 12, 3,  0, 0}, // #72
  {DBGFIELD(/*LLGC_LLGF_LLGFRL_LLGH_LLGHRL_LLGT*/ 8714) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #73
  {DBGFIELD(/*LLZRGF*/ 8748)             1, false, false, false,  1, 1, 12, 3,  0, 0}, // #74
  {DBGFIELD(/*LLGFAT_LLGTAT*/ 8755)      1, false, false, false, 66, 2, 15, 4,  0, 0}, // #75
  {DBGFIELD(/*STCMux_STC_STCH_STCY*/ 8769) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #76
  {DBGFIELD(/*STHMux_STH_STHH_STHRL_STHY*/ 8790) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #77
  {DBGFIELD(/*STCM_STCMH_STCMY*/ 8817)   1, false, false, false, 66, 2,  1, 4,  0, 0}, // #78
  {DBGFIELD(/*LM_LMG_LMH_LMY*/ 8834)     3, true, true, false, 16, 1, 24, 4,  0, 0}, // #79
  {DBGFIELD(/*LMD*/ 8849)                3, true, true, false,  3, 1,  9, 3,  0, 0}, // #80
  {DBGFIELD(/*STM_STMG_STMH_STMY*/ 8853) 3, true, true, false, 95, 2,  1, 4,  0, 0}, // #81
  {DBGFIELD(/*LRVGR_LRVR*/ 8872)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #82
  {DBGFIELD(/*LRV_LRVG_LRVH*/ 8883)      1, false, false, false, 39, 2, 15, 4,  0, 0}, // #83
  {DBGFIELD(/*STRV_STRVG_STRVH*/ 8897)   1, false, false, false, 66, 2,  1, 4,  0, 0}, // #84
  {DBGFIELD(/*MVCIN*/ 8914)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #85
  {DBGFIELD(/*LA_LARL_LAY*/ 8920)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #86
  {DBGFIELD(/*GOT*/ 8932)                1, false, false, false, 39, 1,  1, 3,  0, 0}, // #87
  {DBGFIELD(/*LLXAB_LLXAF_LLXAG_LLXAH_LLXAQ_LXAB_LXAF_LXAG_LXAH_LXAQ*/ 8936) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #88
  {DBGFIELD(/*LPGR_LPR*/ 8991)           1, false, false, false, 39, 1,  1, 4,  0, 0}, // #89
  {DBGFIELD(/*LNGFR_LPGFR*/ 9000)        2, true, false, false, 36, 1, 28, 4,  0, 0}, // #90
  {DBGFIELD(/*LNGR_LNR*/ 9012)           1, false, false, false, 39, 1,  1, 4,  0, 0}, // #91
  {DBGFIELD(/*LCGR_LCR*/ 9021)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #92
  {DBGFIELD(/*LCGFR*/ 9030)              2, true, false, false, 36, 1, 28, 4,  0, 0}, // #93
  {DBGFIELD(/*IC_ICY*/ 9036)             1, false, false, false, 39, 2, 15, 4,  1, 1}, // #94
  {DBGFIELD(/*IC32_IC32Y*/ 9043)         1, false, false, false, 39, 2, 15, 4,  1, 1}, // #95
  {DBGFIELD(/*ICM_ICMH_ICMY*/ 9054)      1, false, false, false, 39, 2, 19, 5,  1, 1}, // #96
  {DBGFIELD(/*IIFMux_IIHMux_IILMux*/ 9068) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #97
  {DBGFIELD(/*IIHF64_IIHF*/ 9089)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #98
  {DBGFIELD(/*IIHH64_IIHH*/ 9101)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #99
  {DBGFIELD(/*IIHL64_IIHL*/ 9113)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #100
  {DBGFIELD(/*IILF64_IILF*/ 9125)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #101
  {DBGFIELD(/*IILH64_IILH*/ 9137)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #102
  {DBGFIELD(/*IILL64_IILL*/ 9149)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #103
  {DBGFIELD(/*A_AY*/ 9161)               1, false, false, false, 39, 2, 19, 5,  1, 1}, // #104
  {DBGFIELD(/*AH_AHY*/ 9166)             1, false, false, false, 39, 2, 36, 5,  1, 1}, // #105
  {DBGFIELD(/*AIH*/ 9173)                1, false, false, false, 39, 1,  1, 3,  0, 0}, // #106
  {DBGFIELD(/*AFIMux_AFI*/ 9177)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #107
  {DBGFIELD(/*AG*/ 9188)                 1, false, false, false, 39, 2, 19, 5,  1, 1}, // #108
  {DBGFIELD(/*AGFI*/ 9191)               1, false, false, false, 39, 1,  1, 3,  0, 0}, // #109
  {DBGFIELD(/*AGHI_AGHIK*/ 9196)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #110
  {DBGFIELD(/*AGR_AGRK*/ 9207)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #111
  {DBGFIELD(/*AHI_AHIK*/ 9216)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #112
  {DBGFIELD(/*AHIMux_AHIMuxK*/ 9225)     1, false, false, false, 39, 1,  1, 3,  0, 0}, // #113
  {DBGFIELD(/*AL_ALY*/ 9240)             1, false, false, false, 39, 2, 19, 5,  1, 1}, // #114
  {DBGFIELD(/*ALFI_ALHSIK*/ 9247)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #115
  {DBGFIELD(/*ALG_ALGF*/ 9259)           1, false, false, false, 39, 2, 19, 5,  1, 1}, // #116
  {DBGFIELD(/*ALGHSIK*/ 9268)            1, false, false, false, 39, 1,  1, 3,  0, 0}, // #117
  {DBGFIELD(/*ALGFI_ALGFR*/ 9276)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #118
  {DBGFIELD(/*ALGR_ALGRK*/ 9288)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #119
  {DBGFIELD(/*ALR_ALRK*/ 9299)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #120
  {DBGFIELD(/*AR_ARK*/ 9308)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #121
  {DBGFIELD(/*AHHHR_ALHHHR*/ 9315)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #122
  {DBGFIELD(/*AHHLR_ALHHLR*/ 9328)       1, false, false, false, 39, 1, 28, 4,  0, 0}, // #123
  {DBGFIELD(/*ALSIH_ALSIHN*/ 9341)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #124
  {DBGFIELD(/*AGSI_ALGSI_ALSI_ASI*/ 9354) 1, false, false, false, 66, 2, 37, 4,  0, 0}, // #125
  {DBGFIELD(/*ALC_ALCG*/ 9374)           3, true, true, false, 39, 2, 36, 5,  1, 1}, // #126
  {DBGFIELD(/*ALCGR_ALCR*/ 9383)         3, true, true, false, 39, 1, 28, 4,  0, 0}, // #127
  {DBGFIELD(/*AGF_AGH*/ 9394)            1, false, false, false, 39, 2, 36, 5,  1, 1}, // #128
  {DBGFIELD(/*AGFR*/ 9402)               1, false, false, false, 39, 1, 28, 4,  0, 0}, // #129
  {DBGFIELD(/*S_SG_SY*/ 9407)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #130
  {DBGFIELD(/*SH_SHY*/ 9415)             1, false, false, false, 39, 2, 36, 5,  1, 1}, // #131
  {DBGFIELD(/*SGR_SGRK*/ 9422)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #132
  {DBGFIELD(/*SLFI*/ 9431)               1, false, false, false, 39, 1,  1, 3,  0, 0}, // #133
  {DBGFIELD(/*SL_SLG_SLGF_SLY*/ 9436)    1, false, false, false, 39, 2, 19, 5,  1, 1}, // #134
  {DBGFIELD(/*SLGFI_SLGFR*/ 9452)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #135
  {DBGFIELD(/*SLGR_SLGRK*/ 9464)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #136
  {DBGFIELD(/*SLR_SLRK*/ 9475)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #137
  {DBGFIELD(/*SR_SRK*/ 9484)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #138
  {DBGFIELD(/*SHHHR_SLHHHR*/ 9491)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #139
  {DBGFIELD(/*SHHLR_SLHHLR*/ 9504)       1, false, false, false, 39, 1, 28, 4,  0, 0}, // #140
  {DBGFIELD(/*SLB_SLBG*/ 9517)           3, true, true, false, 39, 2, 36, 5,  1, 1}, // #141
  {DBGFIELD(/*SLBGR_SLBR*/ 9526)         3, true, true, false, 39, 1, 28, 4,  0, 0}, // #142
  {DBGFIELD(/*SGF_SGH*/ 9537)            1, false, false, false, 39, 2, 36, 5,  1, 1}, // #143
  {DBGFIELD(/*SGFR*/ 9545)               1, false, false, false, 39, 1, 28, 4,  0, 0}, // #144
  {DBGFIELD(/*N_NG_NY*/ 9550)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #145
  {DBGFIELD(/*NGR_NGRK*/ 9558)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #146
  {DBGFIELD(/*NIFMux_NIHMux_NILMux*/ 9567) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #147
  {DBGFIELD(/*NI_NIY*/ 9588)             1, false, false, false, 66, 2, 37, 4,  0, 0}, // #148
  {DBGFIELD(/*NIHF64_NIHF*/ 9595)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #149
  {DBGFIELD(/*NIHH64_NIHH*/ 9607)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #150
  {DBGFIELD(/*NIHL64_NIHL*/ 9619)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #151
  {DBGFIELD(/*NILF64_NILF*/ 9631)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #152
  {DBGFIELD(/*NILH64_NILH*/ 9643)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #153
  {DBGFIELD(/*NILL64_NILL*/ 9655)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #154
  {DBGFIELD(/*NR_NRK*/ 9667)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #155
  {DBGFIELD(/*NC*/ 9674)                 2, true, false, false, 97, 2, 144, 4,  0, 0}, // #156
  {DBGFIELD(/*O_OG_OY*/ 9677)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #157
  {DBGFIELD(/*OGR_OGRK*/ 9685)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #158
  {DBGFIELD(/*OI_OIY*/ 9694)             1, false, false, false, 66, 2, 37, 4,  0, 0}, // #159
  {DBGFIELD(/*OIFMux_OIHMux_OILMux*/ 9701) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #160
  {DBGFIELD(/*OIHF64_OIHF*/ 9722)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #161
  {DBGFIELD(/*OIHH64_OIHH*/ 9734)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #162
  {DBGFIELD(/*OIHL64_OIHL*/ 9746)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #163
  {DBGFIELD(/*OILF64_OILF*/ 9758)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #164
  {DBGFIELD(/*OILH64_OILH*/ 9770)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #165
  {DBGFIELD(/*OILL64_OILL*/ 9782)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #166
  {DBGFIELD(/*OR_ORK*/ 9794)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #167
  {DBGFIELD(/*OC*/ 9801)                 2, true, false, false, 97, 2, 144, 4,  0, 0}, // #168
  {DBGFIELD(/*X_XG_XY*/ 9804)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #169
  {DBGFIELD(/*XI_XIY*/ 9812)             1, false, false, false, 66, 2, 37, 4,  0, 0}, // #170
  {DBGFIELD(/*XIFMux*/ 9819)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #171
  {DBGFIELD(/*XGR_XGRK*/ 9826)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #172
  {DBGFIELD(/*XIHF64_XIHF*/ 9835)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #173
  {DBGFIELD(/*XILF64_XILF*/ 9847)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #174
  {DBGFIELD(/*XR_XRK*/ 9859)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #175
  {DBGFIELD(/*XC*/ 9866)                 2, true, false, false, 97, 2, 144, 4,  0, 0}, // #176
  {DBGFIELD(/*NCGRK_NCRK*/ 9869)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #177
  {DBGFIELD(/*OCGRK_OCRK*/ 9880)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #178
  {DBGFIELD(/*NNGRK_NNRK*/ 9891)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #179
  {DBGFIELD(/*NOGRK_NORK*/ 9902)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #180
  {DBGFIELD(/*NOTGR_NOTR*/ 9913)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #181
  {DBGFIELD(/*NXGRK_NXRK*/ 9924)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #182
  {DBGFIELD(/*MS_MSGF_MSY*/ 9935)        1, false, false, false, 39, 2, 41, 4,  1, 1}, // #183
  {DBGFIELD(/*MSFI_MSR*/ 9947)           1, false, false, false, 39, 1, 15, 3,  0, 0}, // #184
  {DBGFIELD(/*MSG*/ 9956)                1, false, false, false, 39, 2, 63, 4,  1, 1}, // #185
  {DBGFIELD(/*MSGR*/ 9960)               1, false, false, false, 39, 1, 60, 3,  0, 0}, // #186
  {DBGFIELD(/*MSGFI_MSGFR*/ 9965)        1, false, false, false, 39, 1, 15, 3,  0, 0}, // #187
  {DBGFIELD(/*MLG*/ 9977)                3, true, true, false, 36, 2, 49, 4,  1, 1}, // #188
  {DBGFIELD(/*MLGR*/ 9981)               3, true, true, false, 36, 1, 53, 3,  0, 0}, // #189
  {DBGFIELD(/*MGHI*/ 9986)               1, false, false, false, 39, 1, 12, 3,  0, 0}, // #190
  {DBGFIELD(/*MHI*/ 9991)                1, false, false, false, 39, 1, 12, 3,  0, 0}, // #191
  {DBGFIELD(/*MH_MHY*/ 9995)             1, false, false, false, 39, 2, 118, 4,  1, 1}, // #192
  {DBGFIELD(/*MLR_MR*/ 10002)             3, true, true, false, 36, 1, 37, 3,  0, 0}, // #193
  {DBGFIELD(/*M_MFY_ML*/ 10009)           3, true, true, false, 36, 2, 45, 4,  1, 1}, // #194
  {DBGFIELD(/*MGH*/ 10018)                1, false, false, false, 39, 2, 118, 4,  1, 1}, // #195
  {DBGFIELD(/*MG*/ 10022)                 3, true, true, false, 36, 2, 49, 4,  1, 1}, // #196
  {DBGFIELD(/*MGRK*/ 10025)               3, true, true, false, 36, 1, 53, 3,  0, 0}, // #197
  {DBGFIELD(/*MSC*/ 10030)                1, false, false, false, 39, 2, 152, 5,  1, 1}, // #198
  {DBGFIELD(/*MSGC*/ 10034)               1, false, false, false, 39, 2, 81, 5,  1, 1}, // #199
  {DBGFIELD(/*MSRKC*/ 10039)              1, false, false, false, 39, 1, 36, 4,  0, 0}, // #200
  {DBGFIELD(/*MSGRKC*/ 10045)             1, false, false, false, 39, 1, 148, 4,  0, 0}, // #201
  {DBGFIELD(/*DR*/ 10052)                 3, true, true, false, 42, 1, 92, 3,  0, 0}, // #202
  {DBGFIELD(/*D*/ 10055)                  6, true, true, false, 48, 2, 67, 4,  1, 1}, // #203
  {DBGFIELD(/*DSGFR_DSGR*/ 10057)         3, true, true, false, 36, 1, 67, 3,  0, 0}, // #204
  {DBGFIELD(/*DSG_DSGF*/ 10068)           6, true, true, false, 36, 2, 67, 4,  1, 1}, // #205
  {DBGFIELD(/*DLR*/ 10077)                3, true, true, false, 42, 1, 92, 3,  0, 0}, // #206
  {DBGFIELD(/*DLGR*/ 10081)               3, true, true, false, 42, 1, 67, 3,  0, 0}, // #207
  {DBGFIELD(/*DL_DLG*/ 10086)             6, true, true, false, 48, 2, 67, 4,  1, 1}, // #208
  {DBGFIELD(/*SLL_SLLG_SLLK*/ 10093)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #209
  {DBGFIELD(/*SRL_SRLG_SRLK*/ 10107)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #210
  {DBGFIELD(/*SRA_SRAG_SRAK*/ 10121)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #211
  {DBGFIELD(/*SLA_SLAG_SLAK*/ 10135)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #212
  {DBGFIELD(/*SLDA_SLDL_SRDA_SRDL*/ 10149) 6, true, true, false, 48, 2, 76, 5,  0, 0}, // #213
  {DBGFIELD(/*RLL_RLLG*/ 10169)           1, false, false, false, 39, 2, 37, 4,  0, 0}, // #214
  {DBGFIELD(/*RISBHH_RISBHHOpt_RISBHL_RISBHLOpt_RISBHG_RISBHGOpt*/ 10178) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #215
  {DBGFIELD(/*RISBLH_RISBLHOpt_RISBLL_RISBLLOpt_RISBLG_RISBLGOpt*/ 10229) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #216
  {DBGFIELD(/*RISBG_RISBG32_RISBG32Opt_RISBGN_RISBGNOpt_RISBGNZ_RISBGNZOpt_RISBGOpt_RISBGZ_RISBGZOpt*/ 10280) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #217
  {DBGFIELD(/*RISBMux*/ 10367)            1, false, false, false, 39, 1,  1, 3,  0, 0}, // #218
  {DBGFIELD(/*RNSBG_RNSBGOpt_ROSBG_ROSBGOpt_RXSBG_RXSBGOpt*/ 10375) 2, true, false, false, 36, 1, 28, 4,  0, 0}, // #219
  {DBGFIELD(/*CMux_C_CG_CY*/ 10420)       1, false, false, false, 66, 2, 15, 4,  1, 1}, // #220
  {DBGFIELD(/*CRL*/ 10433)                1, false, false, false, 66, 2, 15, 4,  0, 0}, // #221
  {DBGFIELD(/*CFIMux_CHIMux_CFI_CHI*/ 10437) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #222
  {DBGFIELD(/*CGFI_CGHI*/ 10459)          1, false, false, false, 60, 1,  1, 3,  0, 0}, // #223
  {DBGFIELD(/*CGHSI_CGRL*/ 10469)         1, false, false, false, 66, 2, 15, 4,  0, 0}, // #224
  {DBGFIELD(/*CGR_CR*/ 10480)             1, false, false, false, 60, 1,  1, 3,  0, 0}, // #225
  {DBGFIELD(/*CIH*/ 10487)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #226
  {DBGFIELD(/*CHF*/ 10491)                1, false, false, false, 66, 2, 15, 4,  1, 1}, // #227
  {DBGFIELD(/*CHSI*/ 10495)               1, false, false, false, 66, 2, 15, 4,  0, 0}, // #228
  {DBGFIELD(/*CLMux_CL_CLY*/ 10500)       1, false, false, false, 66, 2, 15, 4,  1, 1}, // #229
  {DBGFIELD(/*CLFHSI*/ 10513)             1, false, false, false, 66, 2, 15, 4,  0, 0}, // #230
  {DBGFIELD(/*CLFIMux_CLFI*/ 10520)       1, false, false, false, 60, 1,  1, 3,  0, 0}, // #231
  {DBGFIELD(/*CLG*/ 10533)                1, false, false, false, 66, 2, 15, 4,  1, 1}, // #232
  {DBGFIELD(/*CLGHRL_CLGHSI*/ 10537)      1, false, false, false, 66, 2, 15, 4,  0, 0}, // #233
  {DBGFIELD(/*CLGF*/ 10551)               1, false, false, false, 66, 2, 15, 4,  1, 1}, // #234
  {DBGFIELD(/*CLGFRL*/ 10556)             1, false, false, false, 66, 2, 15, 4,  0, 0}, // #235
  {DBGFIELD(/*CLGFI_CLGFR*/ 10563)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #236
  {DBGFIELD(/*CLGR*/ 10575)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #237
  {DBGFIELD(/*CLGRL*/ 10580)              1, false, false, false, 66, 2, 15, 4,  0, 0}, // #238
  {DBGFIELD(/*CLHF*/ 10586)               1, false, false, false, 66, 2, 15, 4,  1, 1}, // #239
  {DBGFIELD(/*CLHHSI_CLHRL*/ 10591)       1, false, false, false, 66, 2, 15, 4,  0, 0}, // #240
  {DBGFIELD(/*CLIH*/ 10604)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #241
  {DBGFIELD(/*CLI_CLIY*/ 10609)           1, false, false, false, 66, 2, 15, 4,  0, 0}, // #242
  {DBGFIELD(/*CLR*/ 10618)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #243
  {DBGFIELD(/*CLRL*/ 10622)               1, false, false, false, 66, 2, 15, 4,  0, 0}, // #244
  {DBGFIELD(/*CHHR_CLHHR*/ 10627)         1, false, false, false, 60, 1,  1, 3,  0, 0}, // #245
  {DBGFIELD(/*CHLR_CLHLR*/ 10638)         1, false, false, false, 60, 1, 29, 3,  0, 0}, // #246
  {DBGFIELD(/*CH_CHY*/ 10649)             1, false, false, false, 66, 2, 37, 4,  1, 1}, // #247
  {DBGFIELD(/*CHRL*/ 10656)               1, false, false, false, 66, 2, 37, 4,  0, 0}, // #248
  {DBGFIELD(/*CGH*/ 10661)                1, false, false, false, 66, 2, 37, 4,  1, 1}, // #249
  {DBGFIELD(/*CGHRL*/ 10665)              1, false, false, false, 66, 2, 37, 4,  0, 0}, // #250
  {DBGFIELD(/*CHHSI*/ 10671)              2, true, false, false, 99, 3, 157, 5,  0, 0}, // #251
  {DBGFIELD(/*CGF*/ 10677)                1, false, false, false, 66, 2, 37, 4,  1, 1}, // #252
  {DBGFIELD(/*CGFRL*/ 10681)              1, false, false, false, 66, 2, 37, 4,  0, 0}, // #253
  {DBGFIELD(/*CGFR*/ 10687)               1, false, false, false, 60, 1, 29, 3,  0, 0}, // #254
  {DBGFIELD(/*CLC*/ 10692)                2, true, false, false, 97, 2, 37, 4,  0, 0}, // #255
  {DBGFIELD(/*CLCL_CLCLE_CLCLU*/ 10696)   3, true, true, false,  3, 1,  8, 4,  0, 0}, // #256
  {DBGFIELD(/*CLST*/ 10713)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #257
  {DBGFIELD(/*TM_TMY*/ 10718)             1, false, false, false, 66, 2, 15, 4,  0, 0}, // #258
  {DBGFIELD(/*TMHMux_TMLMux*/ 10725)      1, false, false, false, 60, 1,  1, 3,  0, 0}, // #259
  {DBGFIELD(/*TMHH64_TMHH*/ 10739)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #260
  {DBGFIELD(/*TMHL64_TMHL*/ 10751)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #261
  {DBGFIELD(/*TMLH64_TMLH*/ 10763)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #262
  {DBGFIELD(/*TMLL64_TMLL*/ 10775)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #263
  {DBGFIELD(/*CLM_CLMH_CLMY*/ 10787)      1, false, false, false, 66, 2, 37, 4,  1, 1}, // #264
  {DBGFIELD(/*PFD_PFDRL*/ 10801)          1, false, false, false,  1, 1,  1, 3,  0, 0}, // #265
  {DBGFIELD(/*BPP*/ 10811)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #266
  {DBGFIELD(/*BPRP*/ 10815)               1, false, true, false, 60, 1,  1, 2,  0, 0}, // #267
  {DBGFIELD(/*NIAI*/ 10820)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #268
  {DBGFIELD(/*Serialize*/ 10825)          1, false, true, false, 60, 1,  1, 3,  0, 0}, // #269
  {DBGFIELD(/*LAA_LAAG*/ 10835)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #270
  {DBGFIELD(/*LAAL_LAALG*/ 10844)         1, false, false, false, 66, 2, 36, 5,  0, 0}, // #271
  {DBGFIELD(/*LAN_LANG*/ 10855)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #272
  {DBGFIELD(/*LAO_LAOG*/ 10864)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #273
  {DBGFIELD(/*LAX_LAXG*/ 10873)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #274
  {DBGFIELD(/*TS*/ 10882)                 1, false, true, false, 66, 2, 37, 4,  0, 0}, // #275
  {DBGFIELD(/*CS_CSG_CSY*/ 10885)         3, true, true, false, 99, 3, 162, 6,  0, 0}, // #276
  {DBGFIELD(/*CDS_CDSY*/ 10896)           6, true, true, false, 102, 3, 168, 6,  0, 0}, // #277
  {DBGFIELD(/*CDSG*/ 10905)               9, true, true, false, 105, 3, 174, 6,  0, 0}, // #278
  {DBGFIELD(/*CSST*/ 10910)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #279
  {DBGFIELD(/*PLO*/ 10915)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #280
  {DBGFIELD(/*LPQ*/ 10919)                3, true, true, false,  8, 1, 53, 3,  0, 0}, // #281
  {DBGFIELD(/*STPQ*/ 10923)               3, true, true, false, 70, 2,  1, 4,  0, 0}, // #282
  {DBGFIELD(/*LPD_LPDG*/ 10928)           3, true, true, false,  8, 1, 19, 4,  0, 0}, // #283
  {DBGFIELD(/*CAL_CALG_CALGF*/ 10937)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #284
  {DBGFIELD(/*PFCR*/ 10952)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #285
  {DBGFIELD(/*TR*/ 10957)                 3, true, true, false, 16, 1,  1, 3,  0, 0}, // #286
  {DBGFIELD(/*TRT*/ 10960)                6, true, true, false, 108, 2, 86, 6,  0, 0}, // #287
  {DBGFIELD(/*TRTR*/ 10964)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #288
  {DBGFIELD(/*TRE*/ 10969)                3, true, true, false,  3, 1,  9, 3,  0, 0}, // #289
  {DBGFIELD(/*TRTE_TRTEOpt_TRTRE_TRTREOpt*/ 10973) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #290
  {DBGFIELD(/*TROO_TROOOpt_TROT_TROTOpt_TRTO_TRTOOpt_TRTT_TRTTOpt*/ 11001) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #291
  {DBGFIELD(/*CU12_CU12Opt_CU14_CU14Opt_CU21_CU21Opt_CU24_CU24Opt_CU41_CU42*/ 11053) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #292
  {DBGFIELD(/*CUTFU_CUTFUOpt_CUUTF_CUUTFOpt*/ 11115) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #293
  {DBGFIELD(/*KM_KMA_KMC_KMCTR_KMF_KMO*/ 11145) 3, true, true, false,  3, 1, 106, 5,  0, 0}, // #294
  {DBGFIELD(/*KDSA_KIMD_KIMDOpt_KLMD_KLMDOpt_KMAC*/ 11170) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #295
  {DBGFIELD(/*PCC_PPNO_PRNO*/ 11206)      3, true, true, false,  3, 1,  8, 4,  0, 0}, // #296
  {DBGFIELD(/*LGG*/ 11220)                1, false, false, false,  1, 1, 12, 3,  0, 0}, // #297
  {DBGFIELD(/*LLGFSG*/ 11224)             1, false, false, false,  1, 1, 12, 3,  0, 0}, // #298
  {DBGFIELD(/*LGSC_STGSC*/ 11231)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #299
  {DBGFIELD(/*CVBG*/ 11242)               6, true, true, false, 110, 3, 92, 5,  1, 1}, // #300
  {DBGFIELD(/*CVB_CVBY*/ 11247)           6, true, true, false, 113, 3, 92, 5,  1, 1}, // #301
  {DBGFIELD(/*CVDG*/ 11256)               9, true, true, false, 116, 3,  1, 5,  0, 0}, // #302
  {DBGFIELD(/*CVD_CVDY*/ 11261)           6, true, true, false, 119, 3,  1, 5,  0, 0}, // #303
  {DBGFIELD(/*MVN_MVO_MVZ*/ 11270)        3, true, true, false, 16, 1,  1, 3,  0, 0}, // #304
  {DBGFIELD(/*PACK_PKA_PKU*/ 11282)       3, true, true, false, 16, 1,  1, 3,  0, 0}, // #305
  {DBGFIELD(/*UNPKA_UNPKU*/ 11295)        3, true, true, false, 16, 1, 49, 3,  0, 0}, // #306
  {DBGFIELD(/*UNPK*/ 11307)               2, true, false, false, 97, 2,  1, 4,  0, 0}, // #307
  {DBGFIELD(/*AP_SP_ZAP*/ 11312)          6, true, true, false, 122, 3, 180, 5,  0, 0}, // #308
  {DBGFIELD(/*MP*/ 11322)                 6, true, true, false, 162, 3,  1, 5,  0, 0}, // #309
  {DBGFIELD(/*DP*/ 11325)                 6, true, true, false, 125, 3,  1, 5,  0, 0}, // #310
  {DBGFIELD(/*SRP*/ 11328)                9, true, true, false, 110, 3, 97, 5,  0, 0}, // #311
  {DBGFIELD(/*CP*/ 11332)                 3, true, true, false, 128, 2, 185, 5,  0, 0}, // #312
  {DBGFIELD(/*TP*/ 11335)                 2, true, false, false, 114, 2, 144, 4,  0, 0}, // #313
  {DBGFIELD(/*ED_EDMK*/ 11338)            3, true, true, false,  3, 1, 10, 2,  0, 0}, // #314
  {DBGFIELD(/*CPYA_EAR_SAR*/ 11346)       1, false, false, false,  1, 1, 33, 3,  0, 0}, // #315
  {DBGFIELD(/*LAE_LAEY*/ 11359)           2, true, false, false, 39, 2, 15, 4,  0, 0}, // #316
  {DBGFIELD(/*LAM_LAMY*/ 11368)           3, true, true, false, 16, 1, 127, 4,  0, 0}, // #317
  {DBGFIELD(/*STAM_STAMY*/ 11377)         6, true, true, false, 130, 2,  1, 4,  0, 0}, // #318
  {DBGFIELD(/*IPM*/ 11388)                1, false, true, false, 39, 1, 33, 3,  0, 0}, // #319
  {DBGFIELD(/*SPM*/ 11392)                1, false, true, false,  1, 1, 33, 3,  0, 0}, // #320
  {DBGFIELD(/*BAL_BALR*/ 11396)           3, true, true, false, 91, 2,  1, 4,  0, 0}, // #321
  {DBGFIELD(/*TAM*/ 11405)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #322
  {DBGFIELD(/*SAM24_SAM31_SAM64*/ 11409)  1, false, true, false, 60, 1,  1, 3,  0, 0}, // #323
  {DBGFIELD(/*BSM*/ 11427)                3, true, true, false, 85, 2,  1, 4,  0, 0}, // #324
  {DBGFIELD(/*BASSM*/ 11431)              3, true, true, false, 91, 2,  1, 4,  0, 0}, // #325
  {DBGFIELD(/*TBEGIN_TBEGINC*/ 11437)     6, true, true, false, 132, 2, 41, 4,  0, 0}, // #326
  {DBGFIELD(/*TEND*/ 11452)               3, true, true, false, 60, 1,  1, 3,  0, 0}, // #327
  {DBGFIELD(/*TABORT*/ 11457)             3, true, true, false,  3, 1, 10, 2,  0, 0}, // #328
  {DBGFIELD(/*ETND*/ 11464)               1, false, false, false, 39, 1,  1, 3,  0, 0}, // #329
  {DBGFIELD(/*NTSTG*/ 11469)              1, false, false, false, 66, 2,  1, 4,  0, 0}, // #330
  {DBGFIELD(/*PPA*/ 11475)                3, true, true, false, 60, 1,  1, 3,  0, 0}, // #331
  {DBGFIELD(/*CLZG_CTZG*/ 11479)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #332
  {DBGFIELD(/*FLOGR*/ 11489)              3, true, true, false, 36, 1, 19, 4,  0, 0}, // #333
  {DBGFIELD(/*POPCNT_POPCNTOpt*/ 11495)   1, false, false, false, 39, 1, 32, 4,  0, 0}, // #334
  {DBGFIELD(/*BDEPG_BEXTG*/ 11512)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #335
  {DBGFIELD(/*SRST_SRSTU*/ 11524)         3, true, true, false,  3, 1,  8, 4,  0, 0}, // #336
  {DBGFIELD(/*CUSE*/ 11535)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #337
  {DBGFIELD(/*CFC*/ 11540)                3, true, true, false,  3, 1, 106, 5,  0, 0}, // #338
  {DBGFIELD(/*UPT*/ 11544)                3, true, true, false,  3, 1, 111, 7,  0, 0}, // #339
  {DBGFIELD(/*CKSM*/ 11548)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #340
  {DBGFIELD(/*CMPSC*/ 11553)              3, true, true, false,  3, 1, 106, 5,  0, 0}, // #341
  {DBGFIELD(/*SORTL*/ 11559)              3, true, true, false,  3, 1, 106, 5,  0, 0}, // #342
  {DBGFIELD(/*DFLTCC*/ 11565)             3, true, true, false,  3, 1, 106, 5,  0, 0}, // #343
  {DBGFIELD(/*NNPA*/ 11572)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #344
  {DBGFIELD(/*EX_EXRL*/ 11577)            3, true, true, false, 60, 1,  1, 3,  0, 0}, // #345
  {DBGFIELD(/*InsnE_InsnRI_InsnRIE_InsnRIL_InsnRILU_InsnRIS_InsnRR_InsnRRE_InsnRRF_InsnRRS_InsnRS_InsnRSE_InsnRSI_InsnRSY_InsnRX_InsnRXE_InsnRXF_InsnRXY_InsnS_InsnSI_InsnSIL_InsnSIY_InsnSS_InsnSSE_InsnSSF_InsnVRI_InsnVRR_InsnVRS_InsnVRV_InsnVRX_InsnVSI*/ 11585) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #346
  {DBGFIELD(/*LZDR_LZER_LZER_16*/ 11824)  1, false, false, false, 60, 1,  1, 3,  0, 0}, // #347
  {DBGFIELD(/*LZXR*/ 11842)               2, true, false, false, 61, 1, 29, 3,  0, 0}, // #348
  {DBGFIELD(/*LER_LER16*/ 11847)          1, false, false, false, 115, 1, 29, 3,  0, 0}, // #349
  {DBGFIELD(/*LDGR_LDR_LDR16_LDR32*/ 11857) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #350
  {DBGFIELD(/*LGDR*/ 11878)               1, false, false, false, 60, 1, 33, 3,  0, 0}, // #351
  {DBGFIELD(/*LXR*/ 11883)                3, true, true, false, 61, 1, 29, 3,  0, 0}, // #352
  {DBGFIELD(/*LTDBR_LTEBR*/ 11887)        1, false, false, false, 115, 1, 32, 4,  0, 0}, // #353
  {DBGFIELD(/*LTXBR*/ 11899)              3, true, true, false, 118, 1, 24, 4,  0, 0}, // #354
  {DBGFIELD(/*CPSDRdd_CPSDRdh_CPSDRds_CPSDRhd_CPSDRhh_CPSDRhs_CPSDRsd_CPSDRsh_CPSDRss*/ 11905) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #355
  {DBGFIELD(/*LE_LE16_LE16Y_LEY*/ 11977)  1, false, false, false, 114, 2, 37, 4,  0, 0}, // #356
  {DBGFIELD(/*LD_LDE32_LDY*/ 11995)       1, false, false, false,  1, 1, 12, 3,  0, 0}, // #357
  {DBGFIELD(/*LX*/ 12008)                 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #358
  {DBGFIELD(/*STD_STDY_STE_STE16_STE16Y_STEY*/ 12011) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #359
  {DBGFIELD(/*STX*/ 12042)                1, false, false, false, 66, 2,  1, 4,  0, 0}, // #360
  {DBGFIELD(/*LEDBR_LEDBRA*/ 12046)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #361
  {DBGFIELD(/*LDXBR_LDXBRA_LEXBR_LEXBRA*/ 12059) 1, false, false, false, 112, 1, 41, 3,  0, 0}, // #362
  {DBGFIELD(/*LDEB*/ 12085)               1, false, false, false, 114, 2, 45, 4,  0, 0}, // #363
  {DBGFIELD(/*LDEBR*/ 12090)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #364
  {DBGFIELD(/*LXDB_LXEB*/ 12096)          3, true, true, false, 117, 2, 63, 4,  0, 0}, // #365
  {DBGFIELD(/*LXDBR_LXEBR*/ 12106)        3, true, true, false, 118, 1, 60, 3,  0, 0}, // #366
  {DBGFIELD(/*CDFBR_CDFBRA_CDGBR_CDGBRA_CEFBR_CEFBRA_CEGBR_CEGBRA*/ 12118) 2, true, false, false, 134, 2, 144, 4,  0, 0}, // #367
  {DBGFIELD(/*CXFBR_CXFBRA_CXGBR_CXGBRA*/ 12170) 6, true, true, false, 136, 2, 63, 4,  0, 0}, // #368
  {DBGFIELD(/*CDLFBR_CDLGBR_CELFBR_CELGBR*/ 12196) 2, true, false, false, 134, 2, 144, 4,  0, 0}, // #369
  {DBGFIELD(/*CXLFBR_CXLGBR*/ 12224)      6, true, true, false, 136, 2, 63, 4,  0, 0}, // #370
  {DBGFIELD(/*CFDBR_CFDBRA_CFEBR_CFEBRA_CGDBR_CGDBRA_CGEBR_CGEBRA*/ 12238) 2, true, false, false, 134, 2, 76, 5,  0, 0}, // #371
  {DBGFIELD(/*CFXBR_CFXBRA_CGXBR_CGXBRA*/ 12290) 2, true, false, false, 138, 2, 81, 5,  0, 0}, // #372
  {DBGFIELD(/*CLFEBR*/ 12316)             3, true, true, false, 134, 2, 76, 5,  0, 0}, // #373
  {DBGFIELD(/*CLFDBR*/ 12323)             2, true, false, false, 134, 2, 76, 5,  0, 0}, // #374
  {DBGFIELD(/*CLGDBR_CLGEBR*/ 12330)      2, true, false, false, 134, 2, 76, 5,  0, 0}, // #375
  {DBGFIELD(/*CLFXBR_CLGXBR*/ 12344)      2, true, false, false, 138, 2, 81, 5,  0, 0}, // #376
  {DBGFIELD(/*LCDBR_LCEBR_LNDBR_LNEBR_LPDBR_LPEBR*/ 12358) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #377
  {DBGFIELD(/*LCDFR_LCDFR_16_LCDFR_32_LNDFR_LNDFR_16_LNDFR_32_LPDFR_LPDFR_16_LPDFR_32*/ 12394) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #378
  {DBGFIELD(/*LCXBR_LNXBR_LPXBR*/ 12466)  3, true, true, false, 118, 1, 24, 4,  0, 0}, // #379
  {DBGFIELD(/*SQDB_SQEB*/ 12484)          1, false, false, false, 140, 2, 67, 4,  0, 0}, // #380
  {DBGFIELD(/*SQEBR*/ 12494)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #381
  {DBGFIELD(/*SQDBR*/ 12500)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #382
  {DBGFIELD(/*SQXBR*/ 12506)              3, true, true, false, 141, 1, 67, 3,  0, 0}, // #383
  {DBGFIELD(/*FIDBR_FIDBRA_FIEBR_FIEBRA*/ 12512) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #384
  {DBGFIELD(/*FIXBR_FIXBRA*/ 12538)       3, true, true, false, 118, 1, 25, 3,  0, 0}, // #385
  {DBGFIELD(/*ADB_AEB*/ 12551)            1, false, false, false, 114, 2, 152, 5,  1, 1}, // #386
  {DBGFIELD(/*ADBR_AEBR*/ 12559)          1, false, false, false, 115, 1, 36, 4,  0, 0}, // #387
  {DBGFIELD(/*AXBR*/ 12569)               3, true, true, false, 118, 1, 24, 4,  0, 0}, // #388
  {DBGFIELD(/*SDB_SEB*/ 12574)            1, false, false, false, 114, 2, 152, 5,  1, 1}, // #389
  {DBGFIELD(/*SDBR_SEBR*/ 12582)          1, false, false, false, 115, 1, 36, 4,  0, 0}, // #390
  {DBGFIELD(/*SXBR*/ 12592)               3, true, true, false, 118, 1, 24, 4,  0, 0}, // #391
  {DBGFIELD(/*MDB_MDEB_MEEB*/ 12597)      1, false, false, false, 114, 2, 45, 4,  1, 1}, // #392
  {DBGFIELD(/*MDBR_MDEBR_MEEBR*/ 12611)   1, false, false, false, 115, 1, 37, 3,  0, 0}, // #393
  {DBGFIELD(/*MXDB*/ 12628)               3, true, true, false, 117, 2, 63, 4,  1, 1}, // #394
  {DBGFIELD(/*MXDBR*/ 12633)              3, true, true, false, 118, 1, 60, 3,  0, 0}, // #395
  {DBGFIELD(/*MXBR*/ 12639)               3, true, true, false, 118, 1, 56, 3,  0, 0}, // #396
  {DBGFIELD(/*MAEB_MSEB*/ 12644)          3, true, true, false, 142, 2, 45, 4,  2, 2}, // #397
  {DBGFIELD(/*MAEBR_MSEBR*/ 12654)        3, true, true, false, 115, 1, 37, 3,  0, 0}, // #398
  {DBGFIELD(/*MADB_MSDB*/ 12666)          3, true, true, false, 142, 2, 45, 4,  2, 2}, // #399
  {DBGFIELD(/*MADBR_MSDBR*/ 12676)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #400
  {DBGFIELD(/*DEB*/ 12688)                1, false, false, false, 140, 2, 67, 4,  1, 1}, // #401
  {DBGFIELD(/*DDB*/ 12692)                1, false, false, false, 140, 2, 67, 4,  1, 1}, // #402
  {DBGFIELD(/*DEBR*/ 12696)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #403
  {DBGFIELD(/*DDBR*/ 12701)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #404
  {DBGFIELD(/*DXBR*/ 12706)               3, true, true, false, 141, 1, 67, 3,  0, 0}, // #405
  {DBGFIELD(/*DIDBR_DIEBR*/ 12711)        3, true, true, false,  3, 1,  8, 4,  0, 0}, // #406
  {DBGFIELD(/*CDB_CEB_KDB_KEB*/ 12723)    1, false, false, false, 114, 2, 144, 4,  1, 1}, // #407
  {DBGFIELD(/*CDBR_CEBR_KDBR_KEBR*/ 12739) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #408
  {DBGFIELD(/*CXBR_KXBR*/ 12759)          3, true, true, false, 112, 1, 41, 3,  0, 0}, // #409
  {DBGFIELD(/*TCDB_TCEB*/ 12769)          1, false, false, false, 114, 2, 15, 4,  0, 0}, // #410
  {DBGFIELD(/*TCXB*/ 12779)               3, true, true, false, 117, 2, 45, 4,  0, 0}, // #411
  {DBGFIELD(/*EFPC*/ 12784)               3, true, true, false, 39, 2, 131, 4,  0, 0}, // #412
  {DBGFIELD(/*STFPC*/ 12789)              3, true, true, false, 66, 2,  1, 4,  0, 0}, // #413
  {DBGFIELD(/*SFPC*/ 12795)               3, true, true, false,  1, 1, 33, 3,  0, 0}, // #414
  {DBGFIELD(/*LFPC*/ 12800)               3, true, true, false,  8, 1, 60, 3,  0, 0}, // #415
  {DBGFIELD(/*SFASR*/ 12805)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #416
  {DBGFIELD(/*LFAS*/ 12811)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #417
  {DBGFIELD(/*SRNM_SRNMB_SRNMT*/ 12816)   3, true, true, false, 60, 1, 33, 3,  0, 0}, // #418
  {DBGFIELD(/*LTDR_LTER*/ 12833)          1, false, false, false, 115, 1, 32, 4,  0, 0}, // #419
  {DBGFIELD(/*LTXR*/ 12843)               3, true, true, false, 118, 1, 24, 4,  0, 0}, // #420
  {DBGFIELD(/*LEDR_LRER*/ 12848)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #421
  {DBGFIELD(/*LEXR*/ 12858)               1, false, false, false, 115, 1, 37, 3,  0, 0}, // #422
  {DBGFIELD(/*LDXR_LRDR*/ 12863)          1, false, false, false, 112, 1, 41, 3,  0, 0}, // #423
  {DBGFIELD(/*LDE*/ 12873)                1, false, false, false,  1, 1, 12, 3,  0, 0}, // #424
  {DBGFIELD(/*LDER*/ 12877)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #425
  {DBGFIELD(/*LXD_LXE*/ 12882)            3, true, true, false, 117, 2, 63, 4,  0, 0}, // #426
  {DBGFIELD(/*LXDR_LXER*/ 12890)          3, true, true, false, 118, 1, 60, 3,  0, 0}, // #427
  {DBGFIELD(/*CDFR_CDGR_CEFR_CEGR*/ 12900) 2, true, false, false, 134, 2, 144, 4,  0, 0}, // #428
  {DBGFIELD(/*CXFR_CXGR*/ 12920)          6, true, true, false, 136, 2, 63, 4,  0, 0}, // #429
  {DBGFIELD(/*CFDR_CFER_CGDR_CGER*/ 12930) 2, true, false, false, 134, 2, 76, 5,  0, 0}, // #430
  {DBGFIELD(/*CFXR_CGXR*/ 12950)          2, true, false, false, 138, 2, 81, 5,  0, 0}, // #431
  {DBGFIELD(/*THDER_THDR*/ 12960)         1, false, false, false, 115, 1, 36, 4,  0, 0}, // #432
  {DBGFIELD(/*TBDR_TBEDR*/ 12971)         1, false, false, false, 115, 1, 36, 4,  0, 0}, // #433
  {DBGFIELD(/*LCDR_LCER_LNDR_LNER_LPDR_LPER*/ 12982) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #434
  {DBGFIELD(/*LCXR_LNXR_LPXR*/ 13012)     3, true, true, false, 118, 1, 24, 4,  0, 0}, // #435
  {DBGFIELD(/*HDR_HER*/ 13027)            1, false, false, false, 115, 1, 37, 3,  0, 0}, // #436
  {DBGFIELD(/*SQD_SQE*/ 13035)            1, false, false, false, 140, 2, 67, 4,  0, 0}, // #437
  {DBGFIELD(/*SQER*/ 13043)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #438
  {DBGFIELD(/*SQDR*/ 13048)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #439
  {DBGFIELD(/*SQXR*/ 13053)               3, true, true, false, 141, 1, 67, 3,  0, 0}, // #440
  {DBGFIELD(/*FIDR_FIER*/ 13058)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #441
  {DBGFIELD(/*FIXR*/ 13068)               3, true, true, false, 118, 1, 25, 3,  0, 0}, // #442
  {DBGFIELD(/*AD_AE_AU_AW*/ 13073)        1, false, false, false, 114, 2, 152, 5,  1, 1}, // #443
  {DBGFIELD(/*ADR_AER_AUR_AWR*/ 13085)    1, false, false, false, 115, 1, 36, 4,  0, 0}, // #444
  {DBGFIELD(/*AXR*/ 13101)                3, true, true, false, 118, 1, 24, 4,  0, 0}, // #445
  {DBGFIELD(/*SD_SE_SU_SW*/ 13105)        1, false, false, false, 114, 2, 152, 5,  1, 1}, // #446
  {DBGFIELD(/*SDR_SER_SUR_SWR*/ 13117)    1, false, false, false, 115, 1, 36, 4,  0, 0}, // #447
  {DBGFIELD(/*SXR*/ 13133)                3, true, true, false, 118, 1, 24, 4,  0, 0}, // #448
  {DBGFIELD(/*MD_MDE_ME_MEE*/ 13137)      1, false, false, false, 114, 2, 45, 4,  1, 1}, // #449
  {DBGFIELD(/*MDER_MDR_MEER_MER*/ 13151)  1, false, false, false, 115, 1, 37, 3,  0, 0}, // #450
  {DBGFIELD(/*MXD*/ 13169)                3, true, true, false, 117, 2, 63, 4,  1, 1}, // #451
  {DBGFIELD(/*MXDR*/ 13173)               3, true, true, false, 118, 1, 60, 3,  0, 0}, // #452
  {DBGFIELD(/*MXR*/ 13178)                3, true, true, false, 118, 1, 67, 3,  0, 0}, // #453
  {DBGFIELD(/*MY*/ 13182)                 3, true, true, false, 117, 2, 63, 4,  1, 1}, // #454
  {DBGFIELD(/*MYH_MYL*/ 13185)            3, true, true, false, 142, 2, 45, 4,  1, 1}, // #455
  {DBGFIELD(/*MYR*/ 13193)                3, true, true, false, 118, 1, 60, 3,  0, 0}, // #456
  {DBGFIELD(/*MYHR_MYLR*/ 13197)          3, true, true, false, 115, 1, 37, 3,  0, 0}, // #457
  {DBGFIELD(/*MAD_MAE_MSD_MSE*/ 13207)    3, true, true, false, 142, 2, 45, 4,  2, 2}, // #458
  {DBGFIELD(/*MADR_MAER_MSDR_MSER*/ 13223) 3, true, true, false, 115, 1, 37, 3,  0, 0}, // #459
  {DBGFIELD(/*MAY*/ 13243)                3, true, true, false, 117, 2, 63, 4,  2, 2}, // #460
  {DBGFIELD(/*MAYH_MAYL*/ 13247)          3, true, true, false, 142, 2, 45, 4,  2, 2}, // #461
  {DBGFIELD(/*MAYR*/ 13257)               3, true, true, false, 118, 1, 60, 3,  0, 0}, // #462
  {DBGFIELD(/*MAYHR_MAYLR*/ 13262)        3, true, true, false, 115, 1, 37, 3,  0, 0}, // #463
  {DBGFIELD(/*DE*/ 13274)                 1, false, false, false, 140, 2, 67, 4,  1, 1}, // #464
  {DBGFIELD(/*DD*/ 13277)                 1, false, false, false, 140, 2, 67, 4,  1, 1}, // #465
  {DBGFIELD(/*DER*/ 13280)                1, false, false, false, 141, 1, 67, 3,  0, 0}, // #466
  {DBGFIELD(/*DDR*/ 13284)                1, false, false, false, 141, 1, 67, 3,  0, 0}, // #467
  {DBGFIELD(/*DXR*/ 13288)                3, true, true, false, 141, 1, 67, 3,  0, 0}, // #468
  {DBGFIELD(/*CD_CE*/ 13292)              1, false, false, false, 114, 2, 45, 4,  1, 1}, // #469
  {DBGFIELD(/*CDR_CER*/ 13298)            1, false, false, false, 115, 1, 37, 3,  0, 0}, // #470
  {DBGFIELD(/*CXR*/ 13306)                3, true, true, false, 112, 1, 25, 3,  0, 0}, // #471
  {DBGFIELD(/*LTDTR*/ 13310)              1, false, false, false, 115, 1, 148, 4,  0, 0}, // #472
  {DBGFIELD(/*LTXTR*/ 13316)              3, true, true, false, 118, 1, 24, 4,  0, 0}, // #473
  {DBGFIELD(/*LEDTR*/ 13322)              1, false, false, false, 115, 1, 56, 3,  0, 0}, // #474
  {DBGFIELD(/*LDXTR*/ 13328)              1, false, false, false, 112, 1, 56, 3,  0, 0}, // #475
  {DBGFIELD(/*LDETR*/ 13334)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #476
  {DBGFIELD(/*LXDTR*/ 13340)              3, true, true, false, 118, 1, 25, 3,  0, 0}, // #477
  {DBGFIELD(/*CDFTR*/ 13346)              2, true, false, false, 134, 2, 56, 4,  0, 0}, // #478
  {DBGFIELD(/*CDGTR_CDGTRA*/ 13352)       2, true, false, false, 134, 2, 67, 4,  0, 0}, // #479
  {DBGFIELD(/*CXFTR*/ 13365)              6, true, true, false, 136, 2, 56, 4,  0, 0}, // #480
  {DBGFIELD(/*CXGTR_CXGTRA*/ 13371)       6, true, true, false, 136, 2, 67, 4,  0, 0}, // #481
  {DBGFIELD(/*CDLFTR*/ 13384)             2, true, false, false, 134, 2, 56, 4,  0, 0}, // #482
  {DBGFIELD(/*CDLGTR*/ 13391)             2, true, false, false, 134, 2, 67, 4,  0, 0}, // #483
  {DBGFIELD(/*CXLFTR*/ 13398)             6, true, true, false, 136, 2, 56, 4,  0, 0}, // #484
  {DBGFIELD(/*CXLGTR*/ 13405)             6, true, true, false, 136, 2, 67, 4,  0, 0}, // #485
  {DBGFIELD(/*CFDTR_CGDTR_CGDTRA*/ 13412) 2, true, false, false, 134, 2, 87, 5,  0, 0}, // #486
  {DBGFIELD(/*CFXTR_CGXTR_CGXTRA*/ 13431) 2, true, false, false, 138, 2, 87, 5,  0, 0}, // #487
  {DBGFIELD(/*CLFDTR_CLGDTR*/ 13450)      2, true, false, false, 134, 2, 87, 5,  0, 0}, // #488
  {DBGFIELD(/*CLFXTR_CLGXTR*/ 13464)      2, true, false, false, 138, 2, 87, 5,  0, 0}, // #489
  {DBGFIELD(/*CDSTR_CDUTR*/ 13478)        2, true, false, false, 134, 2, 41, 4,  0, 0}, // #490
  {DBGFIELD(/*CXSTR_CXUTR*/ 13490)        6, true, true, false, 144, 2, 49, 4,  0, 0}, // #491
  {DBGFIELD(/*CSDTR_CUDTR*/ 13502)        2, true, false, false, 134, 2, 63, 4,  0, 0}, // #492
  {DBGFIELD(/*CSXTR_CUXTR*/ 13514)        6, true, true, false, 144, 2, 56, 4,  0, 0}, // #493
  {DBGFIELD(/*CDZT*/ 13526)               2, true, false, false, 114, 2, 49, 4,  0, 0}, // #494
  {DBGFIELD(/*CXZT*/ 13531)               9, true, true, false, 146, 2, 92, 4,  0, 0}, // #495
  {DBGFIELD(/*CZDT*/ 13536)               2, true, false, false, 113, 3,  1, 5,  0, 0}, // #496
  {DBGFIELD(/*CZXT*/ 13541)               3, true, true, false, 148, 3,  1, 5,  0, 0}, // #497
  {DBGFIELD(/*CDPT*/ 13546)               2, true, false, false, 114, 2, 49, 4,  0, 0}, // #498
  {DBGFIELD(/*CXPT*/ 13551)               9, true, true, false, 146, 2, 92, 4,  0, 0}, // #499
  {DBGFIELD(/*CPDT*/ 13556)               2, true, false, false, 113, 3,  1, 5,  0, 0}, // #500
  {DBGFIELD(/*CPXT*/ 13561)               3, true, true, false, 148, 3,  1, 5,  0, 0}, // #501
  {DBGFIELD(/*PFPO*/ 13566)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #502
  {DBGFIELD(/*FIDTR*/ 13571)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #503
  {DBGFIELD(/*FIXTR*/ 13577)              3, true, true, false, 118, 1, 25, 3,  0, 0}, // #504
  {DBGFIELD(/*EEDTR*/ 13583)              2, true, false, false, 134, 2, 63, 4,  0, 0}, // #505
  {DBGFIELD(/*EEXTR*/ 13589)              2, true, false, false, 134, 2, 63, 4,  0, 0}, // #506
  {DBGFIELD(/*ESDTR*/ 13595)              2, true, false, false, 134, 2, 63, 4,  0, 0}, // #507
  {DBGFIELD(/*ESXTR*/ 13601)              2, true, false, false, 138, 2, 49, 4,  0, 0}, // #508
  {DBGFIELD(/*ADTR_ADTRA*/ 13607)         1, false, false, false, 115, 1, 148, 4,  0, 0}, // #509
  {DBGFIELD(/*AXTR_AXTRA*/ 13618)         3, true, true, false, 118, 1, 24, 4,  0, 0}, // #510
  {DBGFIELD(/*SDTR_SDTRA*/ 13629)         1, false, false, false, 115, 1, 148, 4,  0, 0}, // #511
  {DBGFIELD(/*SXTR_SXTRA*/ 13640)         3, true, true, false, 118, 1, 24, 4,  0, 0}, // #512
  {DBGFIELD(/*MDTR_MDTRA*/ 13651)         1, false, false, false, 115, 1, 67, 3,  0, 0}, // #513
  {DBGFIELD(/*MXTR_MXTRA*/ 13662)         3, true, true, false, 118, 1, 67, 3,  0, 0}, // #514
  {DBGFIELD(/*DDTR_DDTRA*/ 13673)         1, false, false, false, 115, 1, 67, 3,  0, 0}, // #515
  {DBGFIELD(/*DXTR_DXTRA*/ 13684)         3, true, true, false, 118, 1, 67, 3,  0, 0}, // #516
  {DBGFIELD(/*QADTR*/ 13695)              1, false, false, false, 115, 1, 148, 4,  0, 0}, // #517
  {DBGFIELD(/*QAXTR*/ 13701)              3, true, true, false, 118, 1, 24, 4,  0, 0}, // #518
  {DBGFIELD(/*RRDTR*/ 13707)              2, true, false, false, 134, 2, 76, 5,  0, 0}, // #519
  {DBGFIELD(/*RRXTR*/ 13713)              6, true, true, false, 136, 2, 122, 5,  0, 0}, // #520
  {DBGFIELD(/*SLDT_SRDT*/ 13719)          3, true, true, false, 114, 2, 56, 4,  0, 0}, // #521
  {DBGFIELD(/*SLXT_SRXT*/ 13729)          3, true, true, false, 117, 2, 56, 4,  0, 0}, // #522
  {DBGFIELD(/*IEDTR*/ 13739)              2, true, false, false, 134, 2, 41, 4,  0, 0}, // #523
  {DBGFIELD(/*IEXTR*/ 13745)              6, true, true, false, 136, 2, 63, 4,  0, 0}, // #524
  {DBGFIELD(/*CDTR_KDTR*/ 13751)          1, false, false, false, 115, 1, 53, 3,  0, 0}, // #525
  {DBGFIELD(/*CXTR_KXTR*/ 13761)          3, true, true, false, 112, 1, 41, 3,  0, 0}, // #526
  {DBGFIELD(/*CEDTR*/ 13771)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #527
  {DBGFIELD(/*CEXTR*/ 13777)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #528
  {DBGFIELD(/*TDCDT_TDCET_TDGDT_TDGET*/ 13783) 1, false, false, false, 114, 2, 56, 4,  0, 0}, // #529
  {DBGFIELD(/*TDCXT_TDGXT*/ 13807)        3, true, true, false, 142, 2, 56, 4,  0, 0}, // #530
  {DBGFIELD(/*VLR16_VLR32_VLR64_VLR*/ 13819) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #531
  {DBGFIELD(/*VLGV_VLGVB_VLGVF_VLGVG_VLGVH*/ 13841) 1, false, false, false, 60, 1, 33, 3,  0, 0}, // #532
  {DBGFIELD(/*VLVG_VLVGB_VLVGF_VLVGG_VLVGH*/ 13870) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #533
  {DBGFIELD(/*VLVGP32_VLVGP*/ 13899)      1, false, false, false, 60, 1, 33, 3,  0, 0}, // #534
  {DBGFIELD(/*VZERO*/ 13913)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #535
  {DBGFIELD(/*VONE*/ 13919)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #536
  {DBGFIELD(/*VGBM*/ 13924)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #537
  {DBGFIELD(/*VGM_VGMB_VGMF_VGMG_VGMH*/ 13929) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #538
  {DBGFIELD(/*VREPI_VREPIB_VREPIF_VREPIG_VREPIH*/ 13953) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #539
  {DBGFIELD(/*VLEIB_VLEIF_VLEIG_VLEIH*/ 13987) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #540
  {DBGFIELD(/*VL_VLAlign*/ 14011)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #541
  {DBGFIELD(/*VLBB_VLL*/ 14022)           1, false, false, false,  1, 1, 12, 3,  0, 0}, // #542
  {DBGFIELD(/*VL16_VL32_VL64*/ 14031)     1, false, false, false,  1, 1, 12, 3,  0, 0}, // #543
  {DBGFIELD(/*VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH_VLLEZLF*/ 14046) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #544
  {DBGFIELD(/*VLREP_VLREPB_VLREPF_VLREPG_VLREPH*/ 14088) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #545
  {DBGFIELD(/*VLEB_VLEF_VLEG_VLEH*/ 14122) 1, false, false, false, 114, 2, 37, 4,  1, 1}, // #546
  {DBGFIELD(/*VGEF_VGEG*/ 14142)          2, true, false, false, 113, 3, 180, 5,  1, 1}, // #547
  {DBGFIELD(/*VLM_VLMAlign*/ 14152)       3, true, true, false, 16, 1, 148, 4,  0, 0}, // #548
  {DBGFIELD(/*VLRL_VLRLR*/ 14165)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #549
  {DBGFIELD(/*VST16_VST32_VST64_VST_VSTAlign_VSTL*/ 14176) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #550
  {DBGFIELD(/*VSTEF_VSTEG*/ 14212)        1, false, false, false, 66, 2,  1, 4,  0, 0}, // #551
  {DBGFIELD(/*VSTEB_VSTEH*/ 14224)        2, true, false, false, 113, 3,  1, 5,  0, 0}, // #552
  {DBGFIELD(/*VSTM_VSTMAlign*/ 14236)     6, true, true, false, 95, 2,  1, 4,  0, 0}, // #553
  {DBGFIELD(/*VSCEF_VSCEG*/ 14251)        2, true, false, false, 70, 2,  1, 4,  0, 0}, // #554
  {DBGFIELD(/*VSTRL_VSTRLR*/ 14263)       1, false, false, false, 66, 2,  1, 4,  0, 0}, // #555
  {DBGFIELD(/*VLBR_VLBRF_VLBRG_VLBRH_VLBRQ*/ 14276) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #556
  {DBGFIELD(/*VLER_VLERF_VLERG_VLERH*/ 14305) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #557
  {DBGFIELD(/*VLEBRF_VLEBRG_VLEBRH*/ 14328) 1, false, false, false, 114, 2, 37, 4,  1, 1}, // #558
  {DBGFIELD(/*VLLEBRZ_VLLEBRZE_VLLEBRZF_VLLEBRZG_VLLEBRZH*/ 14349) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #559
  {DBGFIELD(/*VLBRREP_VLBRREPF_VLBRREPG_VLBRREPH*/ 14393) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #560
  {DBGFIELD(/*VSTBR_VSTBRF_VSTBRG_VSTBRH_VSTBRQ*/ 14428) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #561
  {DBGFIELD(/*VSTER_VSTERF_VSTERG_VSTERH*/ 14462) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #562
  {DBGFIELD(/*VSTEBRH*/ 14489)            2, true, false, false, 113, 3,  1, 5,  0, 0}, // #563
  {DBGFIELD(/*VSTEBRF_VSTEBRG*/ 14497)    1, false, false, false, 66, 2,  1, 4,  0, 0}, // #564
  {DBGFIELD(/*VMRH_VMRHB_VMRHF_VMRHG_VMRHH*/ 14513) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #565
  {DBGFIELD(/*VMRL_VMRLB_VMRLF_VMRLG_VMRLH*/ 14542) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #566
  {DBGFIELD(/*VPERM*/ 14571)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #567
  {DBGFIELD(/*VPDI*/ 14577)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #568
  {DBGFIELD(/*VBPERM*/ 14582)             1, false, false, false, 115, 1, 29, 3,  0, 0}, // #569
  {DBGFIELD(/*VREP_VREPB_VREPF_VREPG_VREPH*/ 14589) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #570
  {DBGFIELD(/*VSEL*/ 14618)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #571
  {DBGFIELD(/*VBLEND_VBLENDB_VBLENDF_VBLENDG_VBLENDH_VBLENDQ*/ 14623) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #572
  {DBGFIELD(/*VPK_VPKF_VPKG_VPKH*/ 14670) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #573
  {DBGFIELD(/*VPKS_VPKSF_VPKSG_VPKSH*/ 14689) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #574
  {DBGFIELD(/*VPKSFS_VPKSGS_VPKSHS*/ 14712) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #575
  {DBGFIELD(/*VPKLS_VPKLSF_VPKLSG_VPKLSH*/ 14733) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #576
  {DBGFIELD(/*VPKLSFS_VPKLSGS_VPKLSHS*/ 14760) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #577
  {DBGFIELD(/*VSEG_VSEGB_VSEGF_VSEGH*/ 14784) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #578
  {DBGFIELD(/*VGEM_VGEMB_VGEMF_VGEMG_VGEMH_VGEMQ*/ 14807) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #579
  {DBGFIELD(/*VUPH_VUPHB_VUPHF_VUPHG_VUPHH*/ 14842) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #580
  {DBGFIELD(/*VUPL_VUPLB_VUPLF_VUPLG*/ 14871) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #581
  {DBGFIELD(/*VUPLH_VUPLHB_VUPLHF_VUPLHG_VUPLHH_VUPLHW*/ 14894) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #582
  {DBGFIELD(/*VUPLL_VUPLLB_VUPLLF_VUPLLG_VUPLLH*/ 14935) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #583
  {DBGFIELD(/*VA_VAB_VAC_VACQ_VAF_VAG_VAH_VAQ*/ 14969) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #584
  {DBGFIELD(/*VACC_VACCB_VACCC_VACCCQ_VACCF_VACCG_VACCH_VACCQ*/ 15001) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #585
  {DBGFIELD(/*VAVG_VAVGB_VAVGF_VAVGG_VAVGH_VAVGQ*/ 15049) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #586
  {DBGFIELD(/*VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH_VAVGLQ*/ 15084) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #587
  {DBGFIELD(/*VN_VNC_VNN_VNO_VNX*/ 15125) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #588
  {DBGFIELD(/*VO_VOC*/ 15144)             1, false, false, false, 115, 1, 29, 3,  0, 0}, // #589
  {DBGFIELD(/*VCKSM*/ 15151)              1, false, false, false, 115, 1, 12, 3,  0, 0}, // #590
  {DBGFIELD(/*VCLZ_VCLZB_VCLZF_VCLZG_VCLZH_VCLZQ*/ 15157) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #591
  {DBGFIELD(/*VCTZ_VCTZB_VCTZF_VCTZG_VCTZH_VCTZQ*/ 15192) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #592
  {DBGFIELD(/*VD_VDF_VDG_VDL_VDLF_VDLG_VDLQ_VDQ*/ 15227) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #593
  {DBGFIELD(/*VEVAL*/ 15261)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #594
  {DBGFIELD(/*VX*/ 15267)                 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #595
  {DBGFIELD(/*VGFM*/ 15270)               1, false, false, false, 115, 1, 12, 3,  0, 0}, // #596
  {DBGFIELD(/*VGFMA_VGFMAB_VGFMAF_VGFMAG_VGFMAH*/ 15275) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #597
  {DBGFIELD(/*VGFMB_VGFMF_VGFMG_VGFMH*/ 15309) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #598
  {DBGFIELD(/*VLC_VLCB_VLCF_VLCG_VLCH_VLCQ*/ 15333) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #599
  {DBGFIELD(/*VLP_VLPB_VLPF_VLPG_VLPH_VLPQ*/ 15362) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #600
  {DBGFIELD(/*VMX_VMXB_VMXF_VMXG_VMXH_VMXQ*/ 15391) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #601
  {DBGFIELD(/*VMXL_VMXLB_VMXLF_VMXLG_VMXLH_VMXLQ*/ 15420) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #602
  {DBGFIELD(/*VMN_VMNB_VMNF_VMNG_VMNH_VMNQ*/ 15455) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #603
  {DBGFIELD(/*VMNL_VMNLB_VMNLF_VMNLG_VMNLH_VMNLQ*/ 15484) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #604
  {DBGFIELD(/*VMAL_VMALB_VMALF_VMALG_VMALQ*/ 15519) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #605
  {DBGFIELD(/*VMALE_VMALEB_VMALEF_VMALEG_VMALEH*/ 15548) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #606
  {DBGFIELD(/*VMALH_VMALHB_VMALHF_VMALHG_VMALHH_VMALHQ_VMALHW*/ 15582) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #607
  {DBGFIELD(/*VMALO_VMALOB_VMALOF_VMALOG_VMALOH*/ 15630) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #608
  {DBGFIELD(/*VMAO_VMAOB_VMAOF_VMAOG_VMAOH*/ 15664) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #609
  {DBGFIELD(/*VMAE_VMAEB_VMAEF_VMAEG_VMAEH*/ 15693) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #610
  {DBGFIELD(/*VMAH_VMAHB_VMAHF_VMAHG_VMAHH_VMAHQ*/ 15722) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #611
  {DBGFIELD(/*VME_VMEB_VMEF_VMEG_VMEH*/ 15757) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #612
  {DBGFIELD(/*VMH_VMHB_VMHF_VMHG_VMHH_VMHQ*/ 15781) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #613
  {DBGFIELD(/*VML_VMLB_VMLF_VMLG_VMLQ*/ 15810) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #614
  {DBGFIELD(/*VMLE_VMLEB_VMLEF_VMLEG_VMLEH*/ 15834) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #615
  {DBGFIELD(/*VMLH_VMLHB_VMLHF_VMLHG_VMLHH_VMLHQ_VMLHW*/ 15863) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #616
  {DBGFIELD(/*VMLO_VMLOB_VMLOF_VMLOG_VMLOH*/ 15904) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #617
  {DBGFIELD(/*VMO_VMOB_VMOF_VMOG_VMOH*/ 15933) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #618
  {DBGFIELD(/*VMSL_VMSLG*/ 15957)         1, false, false, false, 115, 1, 37, 3,  0, 0}, // #619
  {DBGFIELD(/*VPOPCT_VPOPCTB_VPOPCTF_VPOPCTG_VPOPCTH*/ 15968) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #620
  {DBGFIELD(/*VR_VRF_VRG_VRL_VRLF_VRLG_VRLQ_VRQ*/ 16007) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #621
  {DBGFIELD(/*VERLL_VERLLB_VERLLF_VERLLG_VERLLH*/ 16041) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #622
  {DBGFIELD(/*VERLLV_VERLLVB_VERLLVF_VERLLVG_VERLLVH*/ 16075) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #623
  {DBGFIELD(/*VERIM_VERIMB_VERIMF_VERIMG_VERIMH*/ 16114) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #624
  {DBGFIELD(/*VESL_VESLB_VESLF_VESLG_VESLH*/ 16148) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #625
  {DBGFIELD(/*VESLV_VESLVB_VESLVF_VESLVG_VESLVH*/ 16177) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #626
  {DBGFIELD(/*VESRA_VESRAB_VESRAF_VESRAG_VESRAH*/ 16211) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #627
  {DBGFIELD(/*VESRAV_VESRAVB_VESRAVF_VESRAVG_VESRAVH*/ 16245) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #628
  {DBGFIELD(/*VESRL_VESRLB_VESRLF_VESRLG_VESRLH*/ 16284) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #629
  {DBGFIELD(/*VESRLV_VESRLVB_VESRLVF_VESRLVG_VESRLVH*/ 16318) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #630
  {DBGFIELD(/*VSL_VSLDB*/ 16357)          1, false, false, false, 115, 1, 29, 3,  0, 0}, // #631
  {DBGFIELD(/*VSLB*/ 16367)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #632
  {DBGFIELD(/*VSRA_VSRL*/ 16372)          1, false, false, false, 115, 1, 29, 3,  0, 0}, // #633
  {DBGFIELD(/*VSRAB_VSRLB*/ 16382)        1, false, false, false, 115, 1, 29, 3,  0, 0}, // #634
  {DBGFIELD(/*VSLD*/ 16394)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #635
  {DBGFIELD(/*VSRD*/ 16399)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #636
  {DBGFIELD(/*VSB_VSBCBI_VSBCBIQ_VSBI_VSBIQ*/ 16404) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #637
  {DBGFIELD(/*VSCBI_VSCBIB_VSCBIF_VSCBIG_VSCBIH_VSCBIQ*/ 16434) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #638
  {DBGFIELD(/*VS_VSF_VSG_VSH_VSQ*/ 16475) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #639
  {DBGFIELD(/*VSUM_VSUMB_VSUMH*/ 16494)   1, false, false, false, 115, 1, 12, 3,  0, 0}, // #640
  {DBGFIELD(/*VSUMG_VSUMGF_VSUMGH*/ 16511) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #641
  {DBGFIELD(/*VSUMQ_VSUMQF_VSUMQG*/ 16531) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #642
  {DBGFIELD(/*VEC_VECB_VECF_VECG_VECH_VECQ*/ 16551) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #643
  {DBGFIELD(/*VECL_VECLB_VECLF_VECLG_VECLH_VECLQ*/ 16580) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #644
  {DBGFIELD(/*VCEQ_VCEQB_VCEQF_VCEQG_VCEQH_VCEQQ*/ 16615) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #645
  {DBGFIELD(/*VCEQBS_VCEQFS_VCEQGS_VCEQHS_VCEQQS*/ 16650) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #646
  {DBGFIELD(/*VCH_VCHB_VCHF_VCHG_VCHH_VCHQ*/ 16685) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #647
  {DBGFIELD(/*VCHBS_VCHFS_VCHGS_VCHHS_VCHQS*/ 16714) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #648
  {DBGFIELD(/*VCHL_VCHLB_VCHLF_VCHLG_VCHLH_VCHLQ*/ 16744) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #649
  {DBGFIELD(/*VCHLBS_VCHLFS_VCHLGS_VCHLHS_VCHLQS*/ 16779) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #650
  {DBGFIELD(/*VTM*/ 16814)                1, false, false, false, 115, 1, 12, 3,  0, 0}, // #651
  {DBGFIELD(/*VCFPL_VCFPS*/ 16818)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #652
  {DBGFIELD(/*VCDG_VCDLG*/ 16830)         1, false, false, false, 115, 1, 37, 3,  0, 0}, // #653
  {DBGFIELD(/*VCDGB_VCDLGB*/ 16841)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #654
  {DBGFIELD(/*WCDGB_WCDLGB*/ 16854)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #655
  {DBGFIELD(/*VCEFB_VCELFB*/ 16867)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #656
  {DBGFIELD(/*WCEFB_WCELFB*/ 16880)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #657
  {DBGFIELD(/*VCLFP_VCSFP*/ 16893)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #658
  {DBGFIELD(/*VCGD_VCLGD*/ 16905)         1, false, false, false, 115, 1, 37, 3,  0, 0}, // #659
  {DBGFIELD(/*VCGDB_VCLGDB*/ 16916)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #660
  {DBGFIELD(/*WCGDB_WCLGDB*/ 16929)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #661
  {DBGFIELD(/*VCFEB_VCLFEB*/ 16942)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #662
  {DBGFIELD(/*WCFEB_WCLFEB*/ 16955)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #663
  {DBGFIELD(/*VLDE_VLED*/ 16968)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #664
  {DBGFIELD(/*VLDEB_VLEDB*/ 16978)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #665
  {DBGFIELD(/*WLDEB_WLEDB*/ 16990)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #666
  {DBGFIELD(/*VFLL_VFLR*/ 17002)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #667
  {DBGFIELD(/*VFLLS_VFLRD*/ 17012)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #668
  {DBGFIELD(/*WFLLS_WFLRD*/ 17024)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #669
  {DBGFIELD(/*WFLLD*/ 17036)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #670
  {DBGFIELD(/*WFLRX*/ 17042)              1, false, false, false, 112, 1, 25, 3,  0, 0}, // #671
  {DBGFIELD(/*VFI_VFIDB*/ 17048)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #672
  {DBGFIELD(/*WFIDB*/ 17058)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #673
  {DBGFIELD(/*VFISB*/ 17064)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #674
  {DBGFIELD(/*WFISB*/ 17070)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #675
  {DBGFIELD(/*WFIXB*/ 17076)              1, false, false, false, 112, 1, 25, 3,  0, 0}, // #676
  {DBGFIELD(/*VFPSO*/ 17082)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #677
  {DBGFIELD(/*VFPSODB_WFPSODB*/ 17088)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #678
  {DBGFIELD(/*VFPSOSB_WFPSOSB*/ 17104)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #679
  {DBGFIELD(/*WFPSOXB*/ 17120)            1, false, false, false, 115, 1, 29, 3,  0, 0}, // #680
  {DBGFIELD(/*VFLCDB_VFLNDB_VFLPDB_WFLCDB_WFLNDB_WFLPDB*/ 17128) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #681
  {DBGFIELD(/*VFLCSB_VFLNSB_VFLPSB_WFLCSB_WFLNSB_WFLPSB*/ 17170) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #682
  {DBGFIELD(/*WFLCXB_WFLNXB_WFLPXB*/ 17212) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #683
  {DBGFIELD(/*VFMAX_VFMIN*/ 17233)        1, false, false, false, 115, 1, 29, 3,  0, 0}, // #684
  {DBGFIELD(/*VFMAXDB_VFMINDB*/ 17245)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #685
  {DBGFIELD(/*WFMAXDB_WFMINDB*/ 17261)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #686
  {DBGFIELD(/*VFMAXSB_VFMINSB*/ 17277)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #687
  {DBGFIELD(/*WFMAXSB_WFMINSB*/ 17293)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #688
  {DBGFIELD(/*WFMAXXB_WFMINXB*/ 17309)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #689
  {DBGFIELD(/*VFTCI*/ 17325)              1, false, false, false, 115, 1, 32, 4,  0, 0}, // #690
  {DBGFIELD(/*VFTCIDB_WFTCIDB*/ 17331)    1, false, false, false, 115, 1, 32, 4,  0, 0}, // #691
  {DBGFIELD(/*VFTCISB_WFTCISB*/ 17347)    1, false, false, false, 115, 1, 32, 4,  0, 0}, // #692
  {DBGFIELD(/*WFTCIXB*/ 17363)            1, false, false, false, 115, 1, 32, 4,  0, 0}, // #693
  {DBGFIELD(/*VFA_VFS*/ 17371)            1, false, false, false, 115, 1, 37, 3,  0, 0}, // #694
  {DBGFIELD(/*VFADB_VFSDB*/ 17379)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #695
  {DBGFIELD(/*WFADB_WFSDB*/ 17391)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #696
  {DBGFIELD(/*VFASB_VFSSB*/ 17403)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #697
  {DBGFIELD(/*WFASB_WFSSB*/ 17415)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #698
  {DBGFIELD(/*WFAXB_WFSXB*/ 17427)        1, false, false, false, 112, 1, 25, 3,  0, 0}, // #699
  {DBGFIELD(/*VFM_VFMDB*/ 17439)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #700
  {DBGFIELD(/*WFMDB_WFMSB*/ 17449)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #701
  {DBGFIELD(/*VFMSB*/ 17461)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #702
  {DBGFIELD(/*WFMXB*/ 17467)              1, false, false, false, 112, 1, 92, 3,  0, 0}, // #703
  {DBGFIELD(/*VFMA_VFMS_VFNMA_VFNMS*/ 17473) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #704
  {DBGFIELD(/*VFMADB_VFMSDB_VFNMADB_VFNMSDB*/ 17495) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #705
  {DBGFIELD(/*WFMADB_WFMSDB_WFNMADB_WFNMSDB*/ 17525) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #706
  {DBGFIELD(/*VFMASB_VFMSSB_VFNMASB_VFNMSSB*/ 17555) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #707
  {DBGFIELD(/*WFMASB_WFMSSB_WFNMASB_WFNMSSB*/ 17585) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #708
  {DBGFIELD(/*WFMAXB_WFMSXB_WFNMAXB_WFNMSXB*/ 17615) 1, false, false, false, 112, 1, 67, 3,  0, 0}, // #709
  {DBGFIELD(/*VFD*/ 17645)                1, false, false, false, 141, 1, 67, 3,  0, 0}, // #710
  {DBGFIELD(/*VFDDB_WFDDB*/ 17649)        1, false, false, false, 141, 1, 67, 3,  0, 0}, // #711
  {DBGFIELD(/*WFDSB*/ 17661)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #712
  {DBGFIELD(/*VFDSB*/ 17667)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #713
  {DBGFIELD(/*WFDXB*/ 17673)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #714
  {DBGFIELD(/*VFSQ*/ 17679)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #715
  {DBGFIELD(/*VFSQDB_WFSQDB*/ 17684)      1, false, false, false, 141, 1, 67, 3,  0, 0}, // #716
  {DBGFIELD(/*WFSQSB*/ 17698)             1, false, false, false, 141, 1, 67, 3,  0, 0}, // #717
  {DBGFIELD(/*VFSQSB*/ 17705)             1, false, false, false, 141, 1, 67, 3,  0, 0}, // #718
  {DBGFIELD(/*WFSQXB*/ 17712)             1, false, false, false, 141, 1, 67, 3,  0, 0}, // #719
  {DBGFIELD(/*VFCE_VFCH_VFCHE*/ 17719)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #720
  {DBGFIELD(/*VFCEDB_VFCHDB_VFCHEDB_VFKEDB_VFKHDB_VFKHEDB*/ 17735) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #721
  {DBGFIELD(/*WFCEDB_WFCHDB_WFCHEDB*/ 17779) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #722
  {DBGFIELD(/*WFKEDB_WFKHDB_WFKHEDB*/ 17801) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #723
  {DBGFIELD(/*VFCESB_VFCHESB_VFCHSB_VFKESB_VFKHESB_VFKHSB*/ 17823) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #724
  {DBGFIELD(/*WFCESB_WFCHESB_WFCHSB*/ 17867) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #725
  {DBGFIELD(/*WFKESB_WFKHESB_WFKHSB*/ 17889) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #726
  {DBGFIELD(/*WFCEXB_WFCHEXB_WFCHXB*/ 17911) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #727
  {DBGFIELD(/*WFKEXB_WFKHEXB_WFKHXB*/ 17933) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #728
  {DBGFIELD(/*VFCEDBS_VFCHDBS_VFCHEDBS*/ 17955) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #729
  {DBGFIELD(/*VFKEDBS_VFKHDBS_VFKHEDBS*/ 17980) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #730
  {DBGFIELD(/*WFCEDBS_WFCHDBS_WFCHEDBS_WFKEDBS_WFKHDBS_WFKHEDBS*/ 18005) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #731
  {DBGFIELD(/*VFCESBS_VFCHESBS_VFCHSBS_VFKESBS_VFKHESBS_VFKHSBS*/ 18055) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #732
  {DBGFIELD(/*WFCESBS_WFCHESBS_WFCHSBS*/ 18105) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #733
  {DBGFIELD(/*WFKESBS_WFKHESBS_WFKHSBS*/ 18130) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #734
  {DBGFIELD(/*WFCEXBS_WFCHEXBS_WFCHXBS*/ 18155) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #735
  {DBGFIELD(/*WFKEXBS_WFKHEXBS_WFKHXBS*/ 18180) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #736
  {DBGFIELD(/*WFC_WFK*/ 18205)            1, false, false, false, 115, 1, 33, 3,  0, 0}, // #737
  {DBGFIELD(/*WFCDB_WFKDB*/ 18213)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #738
  {DBGFIELD(/*WFCSB_WFKSB*/ 18225)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #739
  {DBGFIELD(/*WFCXB_WFKXB*/ 18237)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #740
  {DBGFIELD(/*LEFR_LEFR_16*/ 18249)       1, false, false, false, 60, 1,  1, 3,  0, 0}, // #741
  {DBGFIELD(/*LFER_LFER_16*/ 18262)       1, false, false, false, 60, 1, 33, 3,  0, 0}, // #742
  {DBGFIELD(/*VFAE_VFAEB*/ 18275)         1, false, false, false, 115, 1, 33, 3,  0, 0}, // #743
  {DBGFIELD(/*VFAEF_VFAEH*/ 18286)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #744
  {DBGFIELD(/*VFAEBS_VFAEFS_VFAEHS*/ 18298) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #745
  {DBGFIELD(/*VFAEZB_VFAEZF_VFAEZH*/ 18319) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #746
  {DBGFIELD(/*VFAEZBS_VFAEZFS_VFAEZHS*/ 18340) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #747
  {DBGFIELD(/*VFEE_VFEEB_VFEEF_VFEEH_VFEEZB_VFEEZF_VFEEZH*/ 18364) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #748
  {DBGFIELD(/*VFEEBS_VFEEFS_VFEEHS_VFEEZBS_VFEEZFS_VFEEZHS*/ 18408) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #749
  {DBGFIELD(/*VFENE_VFENEB_VFENEF_VFENEH_VFENEZB_VFENEZF_VFENEZH*/ 18453) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #750
  {DBGFIELD(/*VFENEBS_VFENEFS_VFENEHS_VFENEZBS_VFENEZFS_VFENEZHS*/ 18504) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #751
  {DBGFIELD(/*VISTR_VISTRB_VISTRF_VISTRH*/ 18555) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #752
  {DBGFIELD(/*VISTRBS_VISTRFS_VISTRHS*/ 18582) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #753
  {DBGFIELD(/*VSTRC_VSTRCB_VSTRCF_VSTRCH*/ 18606) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #754
  {DBGFIELD(/*VSTRCBS_VSTRCFS_VSTRCHS*/ 18633) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #755
  {DBGFIELD(/*VSTRCZB_VSTRCZF_VSTRCZH*/ 18657) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #756
  {DBGFIELD(/*VSTRCZBS_VSTRCZFS_VSTRCZHS*/ 18681) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #757
  {DBGFIELD(/*VSTRS_VSTRSB_VSTRSF_VSTRSH*/ 18708) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #758
  {DBGFIELD(/*VSTRSZB_VSTRSZF_VSTRSZH*/ 18735) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #759
  {DBGFIELD(/*VCFN*/ 18759)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #760
  {DBGFIELD(/*VCLFNH_VCLFNL*/ 18764)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #761
  {DBGFIELD(/*VCNF_VCRNF*/ 18778)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #762
  {DBGFIELD(/*VLIP*/ 18789)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #763
  {DBGFIELD(/*VPKZ*/ 18794)               6, true, true, false, 114, 2, 37, 4,  0, 0}, // #764
  {DBGFIELD(/*VUPKZ*/ 18799)              6, true, true, false, 165, 3,  1, 5,  0, 0}, // #765
  {DBGFIELD(/*VCVB_VCVBG_VCVBGOpt_VCVBOpt_VCVBQ*/ 18805) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #766
  {DBGFIELD(/*VCVD_VCVDG_VCVDQ*/ 18839)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #767
  {DBGFIELD(/*VAP_VSP*/ 18856)            1, false, false, false, 115, 1, 139, 4,  0, 0}, // #768
  {DBGFIELD(/*VMP_VMSP*/ 18864)           3, true, true, false, 112, 1, 87, 4,  0, 0}, // #769
  {DBGFIELD(/*VDP_VRP*/ 18873)            3, true, true, false, 112, 1, 87, 4,  0, 0}, // #770
  {DBGFIELD(/*VSDP*/ 18881)               3, true, true, false, 112, 1, 87, 4,  0, 0}, // #771
  {DBGFIELD(/*VSRP_VSRPR*/ 18886)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #772
  {DBGFIELD(/*VPSOP*/ 18897)              1, false, false, false, 115, 1, 139, 4,  0, 0}, // #773
  {DBGFIELD(/*VCP_VTP_VTPOpt_VTZ*/ 18903) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #774
  {DBGFIELD(/*VSCHDP_VSCHP_VSCHSP_VSCHXP*/ 18922) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #775
  {DBGFIELD(/*VSCSHP*/ 18949)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #776
  {DBGFIELD(/*VCSPH*/ 18956)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #777
  {DBGFIELD(/*VCLZDP*/ 18962)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #778
  {DBGFIELD(/*VPKZR*/ 18969)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #779
  {DBGFIELD(/*VUPKZH*/ 18975)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #780
  {DBGFIELD(/*VUPKZL*/ 18982)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #781
  {DBGFIELD(/*EPSW*/ 18989)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #782
  {DBGFIELD(/*LPSW_LPSWE_LPSWEY*/ 18994)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #783
  {DBGFIELD(/*IPK*/ 19012)                3, true, true, false, 39, 1, 33, 3,  0, 0}, // #784
  {DBGFIELD(/*SPKA*/ 19016)               1, false, true, false,  1, 1,  1, 3,  0, 0}, // #785
  {DBGFIELD(/*SSM*/ 19021)                1, false, true, false,  1, 1,  1, 3,  0, 0}, // #786
  {DBGFIELD(/*STNSM_STOSM*/ 19025)        3, true, true, false, 66, 2,  1, 4,  0, 0}, // #787
  {DBGFIELD(/*IAC*/ 19037)                1, false, false, false, 39, 1, 33, 3,  0, 0}, // #788
  {DBGFIELD(/*SAC_SACF*/ 19041)           1, false, true, false,  1, 1,  1, 3,  0, 0}, // #789
  {DBGFIELD(/*LCTL_LCTLG*/ 19050)         3, true, true, false,  8, 1, 148, 4,  0, 0}, // #790
  {DBGFIELD(/*STCTG_STCTL*/ 19061)        6, true, true, false, 130, 2,  1, 4,  0, 0}, // #791
  {DBGFIELD(/*EPAIR_EPAR_ESAIR_ESAR*/ 19073) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #792
  {DBGFIELD(/*SSAIR_SSAR*/ 19095)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #793
  {DBGFIELD(/*ESEA*/ 19106)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #794
  {DBGFIELD(/*SPX_STPX*/ 19111)           3, true, true, false,  3, 1, 10, 2,  0, 0}, // #795
  {DBGFIELD(/*LBEAR*/ 19120)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #796
  {DBGFIELD(/*STBEAR*/ 19126)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #797
  {DBGFIELD(/*ISKE*/ 19133)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #798
  {DBGFIELD(/*IVSK*/ 19138)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #799
  {DBGFIELD(/*SSKE_SSKEOpt*/ 19143)       3, true, true, false,  3, 1, 10, 2,  0, 0}, // #800
  {DBGFIELD(/*RRBE_RRBM*/ 19156)          3, true, true, false,  3, 1, 10, 2,  0, 0}, // #801
  {DBGFIELD(/*IRBM*/ 19166)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #802
  {DBGFIELD(/*PFMF*/ 19171)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #803
  {DBGFIELD(/*TB*/ 19176)                 3, true, true, false,  3, 1,  9, 3,  0, 0}, // #804
  {DBGFIELD(/*PGIN*/ 19179)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #805
  {DBGFIELD(/*PGOUT*/ 19184)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #806
  {DBGFIELD(/*IPTE_IPTEOpt_IPTEOptOpt*/ 19190) 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #807
  {DBGFIELD(/*IDTE_IDTEOpt*/ 19214)       3, true, true, false,  3, 1, 10, 2,  0, 0}, // #808
  {DBGFIELD(/*RDP_RDPOpt*/ 19227)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #809
  {DBGFIELD(/*CRDTE_CRDTEOpt*/ 19238)     3, true, true, false,  3, 1, 10, 2,  0, 0}, // #810
  {DBGFIELD(/*PTLB*/ 19253)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #811
  {DBGFIELD(/*CSP_CSPG*/ 19258)           3, true, true, false,  3, 1,  9, 3,  0, 0}, // #812
  {DBGFIELD(/*LPTEA*/ 19267)              3, true, true, false,  3, 1,  8, 4,  0, 0}, // #813
  {DBGFIELD(/*LRA_LRAG_LRAY*/ 19273)      3, true, true, false,  3, 1,  9, 3,  0, 0}, // #814
  {DBGFIELD(/*STRAG*/ 19287)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #815
  {DBGFIELD(/*LURA_LURAG*/ 19293)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #816
  {DBGFIELD(/*STURA_STURG*/ 19304)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #817
  {DBGFIELD(/*TPROT*/ 19316)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #818
  {DBGFIELD(/*MVCK_MVCP_MVCS*/ 19322)     6, true, true, false, 151, 3, 185, 5,  0, 0}, // #819
  {DBGFIELD(/*MVCDK_MVCSK*/ 19337)        6, true, true, false, 154, 2,  1, 4,  0, 0}, // #820
  {DBGFIELD(/*MVCOS*/ 19349)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #821
  {DBGFIELD(/*MVPG*/ 19355)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #822
  {DBGFIELD(/*LASP*/ 19360)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #823
  {DBGFIELD(/*PALB*/ 19365)               3, true, true, false,  1, 1,  1, 3,  0, 0}, // #824
  {DBGFIELD(/*PC*/ 19370)                 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #825
  {DBGFIELD(/*PR*/ 19373)                 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #826
  {DBGFIELD(/*PT_PTI*/ 19376)             3, true, true, false,  3, 1, 10, 2,  0, 0}, // #827
  {DBGFIELD(/*RP*/ 19383)                 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #828
  {DBGFIELD(/*BSA_BSG*/ 19386)            3, true, true, false,  3, 1, 10, 2,  0, 0}, // #829
  {DBGFIELD(/*TAR*/ 19394)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #830
  {DBGFIELD(/*BAKR*/ 19398)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #831
  {DBGFIELD(/*EREG_EREGG*/ 19403)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #832
  {DBGFIELD(/*ESTA_MSTA*/ 19414)          3, true, true, false,  3, 1,  9, 3,  0, 0}, // #833
  {DBGFIELD(/*PTFF*/ 19424)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #834
  {DBGFIELD(/*SCK_SCKC_SCKPF*/ 19429)     3, true, true, false,  3, 1, 10, 2,  0, 0}, // #835
  {DBGFIELD(/*SPT*/ 19444)                3, true, true, false,  8, 1,  1, 3,  0, 0}, // #836
  {DBGFIELD(/*STCK_STCKF*/ 19448)         6, true, true, false, 156, 3, 97, 5,  0, 0}, // #837
  {DBGFIELD(/*STCKE*/ 19459)              9, true, true, false, 159, 3, 92, 5,  0, 0}, // #838
  {DBGFIELD(/*STCKC*/ 19465)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #839
  {DBGFIELD(/*STPT*/ 19471)               2, true, false, false, 97, 2,  1, 4,  0, 0}, // #840
  {DBGFIELD(/*STAP*/ 19476)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #841
  {DBGFIELD(/*STIDP*/ 19481)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #842
  {DBGFIELD(/*STSI*/ 19487)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #843
  {DBGFIELD(/*STFL_STFLE*/ 19492)         3, true, true, false,  3, 1,  9, 3,  0, 0}, // #844
  {DBGFIELD(/*ECAG*/ 19503)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #845
  {DBGFIELD(/*ECTG*/ 19508)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #846
  {DBGFIELD(/*PTF*/ 19513)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #847
  {DBGFIELD(/*PCKMO*/ 19517)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #848
  {DBGFIELD(/*QPACI*/ 19523)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #849
  {DBGFIELD(/*SVC*/ 19529)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #850
  {DBGFIELD(/*MC*/ 19533)                 3, true, true, false, 60, 1,  1, 3,  0, 0}, // #851
  {DBGFIELD(/*DIAG*/ 19536)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #852
  {DBGFIELD(/*TRACE*/ 19541)              1, false, false, false, 60, 1,  1, 3,  0, 0}, // #853
  {DBGFIELD(/*TRACG*/ 19547)              1, false, false, false, 60, 1,  1, 3,  0, 0}, // #854
  {DBGFIELD(/*TRAP2_TRAP4*/ 19553)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #855
  {DBGFIELD(/*SIGA_SIGP*/ 19565)          3, true, true, false,  3, 1, 10, 2,  0, 0}, // #856
  {DBGFIELD(/*SIE*/ 19575)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #857
  {DBGFIELD(/*LPP*/ 19579)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #858
  {DBGFIELD(/*ECPGA*/ 19583)              3, true, true, false,  3, 1,  9, 3,  0, 0}, // #859
  {DBGFIELD(/*ECCTR_EPCTR*/ 19589)        3, true, true, false,  3, 1,  9, 3,  0, 0}, // #860
  {DBGFIELD(/*LCCTL*/ 19601)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #861
  {DBGFIELD(/*LPCTL_LSCTL*/ 19607)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #862
  {DBGFIELD(/*QCTRI_QSI*/ 19619)          3, true, true, false,  3, 1, 10, 2,  0, 0}, // #863
  {DBGFIELD(/*SCCTR_SPCTR*/ 19629)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #864
  {DBGFIELD(/*CSCH_HSCH_RSCH_XSCH*/ 19641) 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #865
  {DBGFIELD(/*MSCH_SSCH_STSCH_TSCH*/ 19661) 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #866
  {DBGFIELD(/*RCHP*/ 19682)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #867
  {DBGFIELD(/*SCHM*/ 19687)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #868
  {DBGFIELD(/*STCPS_STCRW*/ 19692)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #869
  {DBGFIELD(/*TPEI_TPI*/ 19704)           3, true, true, false,  3, 1, 10, 2,  0, 0}, // #870
  {DBGFIELD(/*SAL*/ 19713)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #871
  {DBGFIELD(/*NOP_NOPOpt_NOPR_NOPROpt*/ 19717) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #872
  {DBGFIELD(/*JGNOP_JNOP*/ 19741)         1, false, false, false, 14, 1,  1, 3,  0, 0}, // #873
  {DBGFIELD(/*KDSA_KIMD_KLMD_KMAC*/ 19752) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #874
  {DBGFIELD(/*VUPH_VUPHB_VUPHF_VUPHH*/ 19772) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #875
  {DBGFIELD(/*VUPL_VUPLB_VUPLF*/ 19795)   1, false, false, false, 115, 1, 29, 3,  0, 0}, // #876
  {DBGFIELD(/*VUPLH_VUPLHB_VUPLHF_VUPLHH_VUPLHW*/ 19812) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #877
  {DBGFIELD(/*VUPLL_VUPLLB_VUPLLF_VUPLLH*/ 19846) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #878
  {DBGFIELD(/*VAVG_VAVGB_VAVGF_VAVGG_VAVGH*/ 19873) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #879
  {DBGFIELD(/*VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH*/ 19902) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #880
  {DBGFIELD(/*VCLZ_VCLZB_VCLZF_VCLZG_VCLZH*/ 19936) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #881
  {DBGFIELD(/*VCTZ_VCTZB_VCTZF_VCTZG_VCTZH*/ 19965) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #882
  {DBGFIELD(/*VLC_VLCB_VLCF_VLCG_VLCH*/ 19994) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #883
  {DBGFIELD(/*VLP_VLPB_VLPF_VLPG_VLPH*/ 20018) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #884
  {DBGFIELD(/*VMX_VMXB_VMXF_VMXG_VMXH*/ 20042) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #885
  {DBGFIELD(/*VMXL_VMXLB_VMXLF_VMXLG_VMXLH*/ 20066) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #886
  {DBGFIELD(/*VMN_VMNB_VMNF_VMNG_VMNH*/ 20095) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #887
  {DBGFIELD(/*VMNL_VMNLB_VMNLF_VMNLG_VMNLH*/ 20119) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #888
  {DBGFIELD(/*VMAL_VMALB_VMALF*/ 20148)   1, false, false, false, 115, 1, 12, 3,  0, 0}, // #889
  {DBGFIELD(/*VMALE_VMALEB_VMALEF_VMALEH*/ 20165) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #890
  {DBGFIELD(/*VMALH_VMALHB_VMALHF_VMALHH_VMALHW*/ 20192) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #891
  {DBGFIELD(/*VMALO_VMALOB_VMALOF_VMALOH*/ 20226) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #892
  {DBGFIELD(/*VMAO_VMAOB_VMAOF_VMAOH*/ 20253) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #893
  {DBGFIELD(/*VMAE_VMAEB_VMAEF_VMAEH*/ 20276) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #894
  {DBGFIELD(/*VMAH_VMAHB_VMAHF_VMAHH*/ 20299) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #895
  {DBGFIELD(/*VME_VMEB_VMEF_VMEH*/ 20322) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #896
  {DBGFIELD(/*VMH_VMHB_VMHF_VMHH*/ 20341) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #897
  {DBGFIELD(/*VML_VMLB_VMLF*/ 20360)      1, false, false, false, 115, 1, 12, 3,  0, 0}, // #898
  {DBGFIELD(/*VMLE_VMLEB_VMLEF_VMLEH*/ 20374) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #899
  {DBGFIELD(/*VMLH_VMLHB_VMLHF_VMLHH_VMLHW*/ 20397) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #900
  {DBGFIELD(/*VMLO_VMLOB_VMLOF_VMLOH*/ 20426) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #901
  {DBGFIELD(/*VMO_VMOB_VMOF_VMOH*/ 20449) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #902
  {DBGFIELD(/*VEC_VECB_VECF_VECG_VECH*/ 20468) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #903
  {DBGFIELD(/*VECL_VECLB_VECLF_VECLG_VECLH*/ 20492) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #904
  {DBGFIELD(/*VCEQ_VCEQB_VCEQF_VCEQG_VCEQH*/ 20521) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #905
  {DBGFIELD(/*VCEQBS_VCEQFS_VCEQGS_VCEQHS*/ 20550) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #906
  {DBGFIELD(/*VCH_VCHB_VCHF_VCHG_VCHH*/ 20578) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #907
  {DBGFIELD(/*VCHBS_VCHFS_VCHGS_VCHHS*/ 20602) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #908
  {DBGFIELD(/*VCHL_VCHLB_VCHLF_VCHLG_VCHLH*/ 20626) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #909
  {DBGFIELD(/*VCHLBS_VCHLFS_VCHLGS_VCHLHS*/ 20655) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #910
  {DBGFIELD(/*VCVB_VCVBG_VCVBGOpt_VCVBOpt*/ 20683) 3, true, true, false, 138, 2, 190, 5,  0, 0}, // #911
  {DBGFIELD(/*VCVD_VCVDG*/ 20711)         3, true, true, false, 138, 2, 174, 5,  0, 0}, // #912
  {DBGFIELD(/*VSRP*/ 20722)               1, false, false, false, 112, 1, 24, 4,  0, 0}, // #913
  {DBGFIELD(/*VCP_VTP*/ 20727)            1, false, false, false, 115, 1, 29, 3,  0, 0}, // #914
  {DBGFIELD(/*LPSW_LPSWE*/ 20735)         9, true, true, false,  0, 0, 92, 2,  0, 0}, // #915
  {DBGFIELD(/*KIMD_KLMD_KMAC*/ 20746)     3, true, true, false,  3, 1,  8, 4,  0, 0}, // #916
  {DBGFIELD(/*POPCNT*/ 20761)             1, false, false, false, 39, 1, 32, 4,  0, 0}, // #917
  {DBGFIELD(/*VFI*/ 20768)                1, false, false, false, 115, 1, 37, 3,  0, 0}, // #918
  {DBGFIELD(/*VFM*/ 20772)                1, false, false, false, 115, 1, 37, 3,  0, 0}, // #919
  {DBGFIELD(/*VCVB_VCVBG*/ 20776)         3, true, true, false, 138, 2, 190, 5,  0, 0}, // #920
  {DBGFIELD(/*AGF*/ 20787)                1, false, false, false, 39, 2, 36, 5,  1, 1}, // #921
  {DBGFIELD(/*SGF*/ 20791)                1, false, false, false, 39, 2, 36, 5,  1, 1}, // #922
  {DBGFIELD(/*KM_KMC_KMCTR_KMF_KMO*/ 20795) 3, true, true, false,  3, 1, 106, 5,  0, 0}, // #923
  {DBGFIELD(/*PCC_PPNO*/ 20816)           3, true, true, false,  3, 1,  8, 4,  0, 0}, // #924
  {DBGFIELD(/*VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH*/ 20825) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #925
  {DBGFIELD(/*VN_VNC_VNO*/ 20859)         1, false, false, false, 115, 1, 29, 3,  0, 0}, // #926
  {DBGFIELD(/*VO*/ 20870)                 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #927
  {DBGFIELD(/*VPOPCT*/ 20873)             1, false, false, false, 115, 1, 29, 3,  0, 0}, // #928
  {DBGFIELD(/*WFMDB*/ 20880)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #929
  {DBGFIELD(/*VFMA_VFMS*/ 20886)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #930
  {DBGFIELD(/*VFMADB_VFMSDB*/ 20896)      1, false, false, false, 115, 1, 37, 3,  0, 0}, // #931
  {DBGFIELD(/*WFMADB_WFMSDB*/ 20910)      1, false, false, false, 115, 1, 37, 3,  0, 0}, // #932
  {DBGFIELD(/*VFCEDB_VFCHDB_VFCHEDB*/ 20924) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #933
  {DBGFIELD(/*WFCEDBS_WFCHDBS_WFCHEDBS*/ 20946) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #934
  {DBGFIELD(/*TPI*/ 20971)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #935
  {DBGFIELD(/*LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ*/ 20975) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #936
  {DBGFIELD(/*LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ*/ 21415) 1, false, false, false, 39, 2, 37, 4,  1, 1}, // #937
  {DBGFIELD(/*STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ*/ 21811) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #938
  {DBGFIELD(/*ALSI_ASI*/ 22251)           1, false, false, false, 66, 2, 37, 4,  0, 0}, // #939
  {DBGFIELD(/*ALGF*/ 22260)               1, false, false, false, 39, 2, 19, 5,  1, 1}, // #940
  {DBGFIELD(/*PCC*/ 22265)                3, true, true, false,  3, 1,  8, 4,  0, 0}, // #941
  {DBGFIELD(/*CELFBR_CELGBR*/ 22269)      2, true, false, false, 134, 2, 144, 4,  0, 0}, // #942
  {DBGFIELD(/*MD_MEE*/ 22283)             1, false, false, false, 114, 2, 45, 4,  1, 1}, // #943
  {DBGFIELD(/*MDR_MEER*/ 22290)           1, false, false, false, 115, 1, 37, 3,  0, 0}, // #944
  {DBGFIELD(/*CFDTR*/ 22299)              2, true, false, false, 134, 2, 87, 5,  0, 0}, // #945
  {DBGFIELD(/*CFXTR*/ 22305)              2, true, false, false, 138, 2, 87, 5,  0, 0}, // #946
  {DBGFIELD(/*TDCDT_TDGDT*/ 22311)        1, false, false, false, 114, 2, 56, 4,  0, 0}, // #947
  {DBGFIELD(/*SCK*/ 22323)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #948
  {DBGFIELD(/*SCKPF*/ 22327)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #949
  {DBGFIELD(/*RISBG_RISBG32_RISBG32Opt_RISBGOpt_RISBGZ_RISBGZOpt*/ 22333) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #950
}; // Z15ModelSchedClasses

// {Name, NumMicroOps, BeginGroup, EndGroup, RetireOOO, WriteProcResIdx,#, WriteLatencyIdx,#, ReadAdvanceIdx,#}
static const llvm::MCSchedClassDesc Z16ModelSchedClasses[] = {
  {DBGFIELD(1)  8191, false, false, false, 0, 0,  0, 0,  0, 0},
  {DBGFIELD(/*ADJDYNALLOC*/ 19)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #1
  {DBGFIELD(/*CallBRCL_BRC_BRCAsm_BRCL_BRCLAsm*/ 31) 1, false, false, false, 14, 1,  1, 3,  0, 0}, // #2
  {DBGFIELD(/*CallJG_J_JAsmE_JAsmH_JAsmHE_JAsmL_JAsmLE_JAsmLH_JAsmM_JAsmNE_JAsmNH_JAsmNHE_JAsmNL_JAsmNLE_JAsmNLH_JAsmNM_JAsmNO_JAsmNP_JAsmNZ_JAsmO_JAsmP_JAsmZ_JG_JGAsmE_JGAsmH_JGAsmHE_JGAsmL_JGAsmLE_JGAsmLH_JGAsmM_JGAsmNE_JGAsmNH_JGAsmNHE_JGAsmNL_JGAsmNLE_JGAsmNLH_JGAsmNM_JGAsmNO_JGAsmNP_JGAsmNZ_JGAsmO_JGAsmP_JGAsmZ*/ 64) 1, false, false, false, 14, 1,  1, 3,  0, 0}, // #3
  {DBGFIELD(/*CallBCR_BC_BCAsm_BCR_BCRAsm*/ 368) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #4
  {DBGFIELD(/*CallBR_B_BAsmE_BAsmH_BAsmHE_BAsmL_BAsmLE_BAsmLH_BAsmM_BAsmNE_BAsmNH_BAsmNHE_BAsmNL_BAsmNLE_BAsmNLH_BAsmNM_BAsmNO_BAsmNP_BAsmNZ_BAsmO_BAsmP_BAsmZ_BR_BRAsmE_BRAsmH_BRAsmHE_BRAsmL_BRAsmLE_BRAsmLH_BRAsmM_BRAsmNE_BRAsmNH_BRAsmNHE_BRAsmNL_BRAsmNLE_BRAsmNLH_BRAsmNM_BRAsmNO_BRAsmNP_BRAsmNZ_BRAsmO_BRAsmP_BRAsmZ*/ 396) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #5
  {DBGFIELD(/*BI_BIAsmE_BIAsmH_BIAsmHE_BIAsmL_BIAsmLE_BIAsmLH_BIAsmM_BIAsmNE_BIAsmNH_BIAsmNHE_BIAsmNL_BIAsmNLE_BIAsmNLH_BIAsmNM_BIAsmNO_BIAsmNP_BIAsmNZ_BIAsmO_BIAsmP_BIAsmZ_BIC_BICAsm*/ 700) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #6
  {DBGFIELD(/*BRCT_BRCTG*/ 870)         1, false, true, false, 39, 1,  1, 3,  0, 0}, // #7
  {DBGFIELD(/*BRCTH*/ 881)              3, true, true, false, 85, 2,  1, 4,  0, 0}, // #8
  {DBGFIELD(/*BCT_BCTG_BCTGR_BCTR*/ 887) 3, true, true, false, 85, 2,  1, 4,  0, 0}, // #9
  {DBGFIELD(/*BRXH_BRXHG_BRXLE_BRXLG_BXH_BXHG_BXLE_BXLEG*/ 907) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #10
  {DBGFIELD(/*CGIJ_CGIJAsm_CGIJAsmE_CGIJAsmH_CGIJAsmHE_CGIJAsmL_CGIJAsmLE_CGIJAsmLH_CGIJAsmNE_CGIJAsmNH_CGIJAsmNHE_CGIJAsmNL_CGIJAsmNLE_CGIJAsmNLH_CGRJ_CGRJAsm_CGRJAsmE_CGRJAsmH_CGRJAsmHE_CGRJAsmL_CGRJAsmLE_CGRJAsmLH_CGRJAsmNE_CGRJAsmNH_CGRJAsmNHE_CGRJAsmNL_CGRJAsmNLE_CGRJAsmNLH_CIJ_CIJAsm_CIJAsmE_CIJAsmH_CIJAsmHE_CIJAsmL_CIJAsmLE_CIJAsmLH_CIJAsmNE_CIJAsmNH_CIJAsmNHE_CIJAsmNL_CIJAsmNLE_CIJAsmNLH_CLGIJ_CLGIJAsm_CLGIJAsmE_CLGIJAsmH_CLGIJAsmHE_CLGIJAsmL_CLGIJAsmLE_CLGIJAsmLH_CLGIJAsmNE_CLGIJAsmNH_CLGIJAsmNHE_CLGIJAsmNL_CLGIJAsmNLE_CLGIJAsmNLH_CLGRJ_CLGRJAsm_CLGRJAsmE_CLGRJAsmH_CLGRJAsmHE_CLGRJAsmL_CLGRJAsmLE_CLGRJAsmLH_CLGRJAsmNE_CLGRJAsmNH_CLGRJAsmNHE_CLGRJAsmNL_CLGRJAsmNLE_CLGRJAsmNLH_CLIJ_CLIJAsm_CLIJAsmE_CLIJAsmH_CLIJAsmHE_CLIJAsmL_CLIJAsmLE_CLIJAsmLH_CLIJAsmNE_CLIJAsmNH_CLIJAsmNHE_CLIJAsmNL_CLIJAsmNLE_CLIJAsmNLH_CLRJ_CLRJAsm_CLRJAsmE_CLRJAsmH_CLRJAsmHE_CLRJAsmL_CLRJAsmLE_CLRJAsmLH_CLRJAsmNE_CLRJAsmNH_CLRJAsmNHE_CLRJAsmNL_CLRJAsmNLE_CLRJAsmNLH_CRJ_CRJAsm_CRJAsmE_CRJAsmH_CRJAsmHE_CRJAsmL_CRJAsmLE_CRJAsmLH_CRJAsmNE_CRJAsmNH_CRJAsmNHE_CRJAsmNL_CRJAsmNLE_CRJAsmNLH*/ 950) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #11
  {DBGFIELD(/*CGIBCall_CGIBReturn_CGRBCall_CGRBReturn_CIBCall_CIBReturn_CLGIBCall_CLGIBReturn_CLGRBCall_CLGRBReturn_CLIBCall_CLIBReturn_CLRBCall_CLRBReturn_CRBCall_CRBReturn_CGIB_CGIBAsm_CGIBAsmE_CGIBAsmH_CGIBAsmHE_CGIBAsmL_CGIBAsmLE_CGIBAsmLH_CGIBAsmNE_CGIBAsmNH_CGIBAsmNHE_CGIBAsmNL_CGIBAsmNLE_CGIBAsmNLH_CGRB_CGRBAsm_CGRBAsmE_CGRBAsmH_CGRBAsmHE_CGRBAsmL_CGRBAsmLE_CGRBAsmLH_CGRBAsmNE_CGRBAsmNH_CGRBAsmNHE_CGRBAsmNL_CGRBAsmNLE_CGRBAsmNLH_CIB_CIBAsm_CIBAsmE_CIBAsmH_CIBAsmHE_CIBAsmL_CIBAsmLE_CIBAsmLH_CIBAsmNE_CIBAsmNH_CIBAsmNHE_CIBAsmNL_CIBAsmNLE_CIBAsmNLH_CLGIB_CLGIBAsm_CLGIBAsmE_CLGIBAsmH_CLGIBAsmHE_CLGIBAsmL_CLGIBAsmLE_CLGIBAsmLH_CLGIBAsmNE_CLGIBAsmNH_CLGIBAsmNHE_CLGIBAsmNL_CLGIBAsmNLE_CLGIBAsmNLH_CLGRB_CLGRBAsm_CLGRBAsmE_CLGRBAsmH_CLGRBAsmHE_CLGRBAsmL_CLGRBAsmLE_CLGRBAsmLH_CLGRBAsmNE_CLGRBAsmNH_CLGRBAsmNHE_CLGRBAsmNL_CLGRBAsmNLE_CLGRBAsmNLH_CLIB_CLIBAsm_CLIBAsmE_CLIBAsmH_CLIBAsmHE_CLIBAsmL_CLIBAsmLE_CLIBAsmLH_CLIBAsmNE_CLIBAsmNH_CLIBAsmNHE_CLIBAsmNL_CLIBAsmNLE_CLIBAsmNLH_CLRB_CLRBAsm_CLRBAsmE_CLRBAsmH_CLRBAsmHE_CLRBAsmL_CLRBAsmLE_CLRBAsmLH_CLRBAsmNE_CLRBAsmNH_CLRBAsmNHE_CLRBAsmNL_CLRBAsmNLE_CLRBAsmNLH_CRB_CRBAsm_CRBAsmE_CRBAsmH_CRBAsmHE_CRBAsmL_CRBAsmLE_CRBAsmLH_CRBAsmNE_CRBAsmNH_CRBAsmNHE_CRBAsmNL_CRBAsmNLE_CRBAsmNLH*/ 2014) 3, true, true, false, 61, 1,  1, 3,  0, 0}, // #12
  {DBGFIELD(/*CondTrap_Trap*/ 3238)      1, false, false, false, 14, 1,  1, 3,  0, 0}, // #13
  {DBGFIELD(/*CGIT_CGITAsm_CGITAsmE_CGITAsmH_CGITAsmHE_CGITAsmL_CGITAsmLE_CGITAsmLH_CGITAsmNE_CGITAsmNH_CGITAsmNHE_CGITAsmNL_CGITAsmNLE_CGITAsmNLH_CGRT_CGRTAsm_CGRTAsmE_CGRTAsmH_CGRTAsmHE_CGRTAsmL_CGRTAsmLE_CGRTAsmLH_CGRTAsmNE_CGRTAsmNH_CGRTAsmNHE_CGRTAsmNL_CGRTAsmNLE_CGRTAsmNLH_CIT_CITAsm_CITAsmE_CITAsmH_CITAsmHE_CITAsmL_CITAsmLE_CITAsmLH_CITAsmNE_CITAsmNH_CITAsmNHE_CITAsmNL_CITAsmNLE_CITAsmNLH_CRT_CRTAsm_CRTAsmE_CRTAsmH_CRTAsmHE_CRTAsmL_CRTAsmLE_CRTAsmLH_CRTAsmNE_CRTAsmNH_CRTAsmNHE_CRTAsmNL_CRTAsmNLE_CRTAsmNLH*/ 3252) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #14
  {DBGFIELD(/*CLGRT_CLGRTAsm_CLGRTAsmE_CLGRTAsmH_CLGRTAsmHE_CLGRTAsmL_CLGRTAsmLE_CLGRTAsmLH_CLGRTAsmNE_CLGRTAsmNH_CLGRTAsmNHE_CLGRTAsmNL_CLGRTAsmNLE_CLGRTAsmNLH_CLRT_CLRTAsm_CLRTAsmE_CLRTAsmH_CLRTAsmHE_CLRTAsmL_CLRTAsmLE_CLRTAsmLH_CLRTAsmNE_CLRTAsmNH_CLRTAsmNHE_CLRTAsmNL_CLRTAsmNLE_CLRTAsmNLH*/ 3756) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #15
  {DBGFIELD(/*CLFIT_CLFITAsm_CLFITAsmE_CLFITAsmH_CLFITAsmHE_CLFITAsmL_CLFITAsmLE_CLFITAsmLH_CLFITAsmNE_CLFITAsmNH_CLFITAsmNHE_CLFITAsmNL_CLFITAsmNLE_CLFITAsmNLH_CLGIT_CLGITAsm_CLGITAsmE_CLGITAsmH_CLGITAsmHE_CLGITAsmL_CLGITAsmLE_CLGITAsmLH_CLGITAsmNE_CLGITAsmNH_CLGITAsmNHE_CLGITAsmNL_CLGITAsmNLE_CLGITAsmNLH*/ 4036) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #16
  {DBGFIELD(/*CLGT_CLGTAsm_CLGTAsmE_CLGTAsmH_CLGTAsmHE_CLGTAsmL_CLGTAsmLE_CLGTAsmLH_CLGTAsmNE_CLGTAsmNH_CLGTAsmNHE_CLGTAsmNL_CLGTAsmNLE_CLGTAsmNLH_CLT_CLTAsm_CLTAsmE_CLTAsmH_CLTAsmHE_CLTAsmL_CLTAsmLE_CLTAsmLH_CLTAsmNE_CLTAsmNH_CLTAsmNHE_CLTAsmNL_CLTAsmNLE_CLTAsmNLH*/ 4330) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #17
  {DBGFIELD(/*BRAS*/ 4582)               3, true, true, false, 89, 2,  1, 4,  0, 0}, // #18
  {DBGFIELD(/*CallBRASL_CallBRASL_XPLINK64_BRASL*/ 4587) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #19
  {DBGFIELD(/*CallBASR_CallBASR_STACKEXT_CallBASR_XPLINK64_BAS_BASR*/ 4622) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #20
  {DBGFIELD(/*TLS_GDCALL_TLS_LDCALL*/ 4676) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #21
  {DBGFIELD(/*Return_Return_XPLINK*/ 4698) 1, false, true, false, 60, 1,  1, 3,  0, 0}, // #22
  {DBGFIELD(/*CondReturn_CondReturn_XPLINK*/ 4719) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #23
  {DBGFIELD(/*MVGHI_MVHHI_MVHI*/ 4748)   1, false, false, false, 66, 2,  1, 4,  0, 0}, // #24
  {DBGFIELD(/*MVI_MVIY*/ 4765)           1, false, false, false, 66, 2,  1, 4,  0, 0}, // #25
  {DBGFIELD(/*MVC*/ 4774)                3, true, true, false, 93, 2,  1, 4,  0, 0}, // #26
  {DBGFIELD(/*MVCL_MVCLE_MVCLU*/ 4778)   3, true, true, false,  3, 1,  8, 4,  0, 0}, // #27
  {DBGFIELD(/*MVCRL*/ 4795)              3, true, true, false,  8, 1,  1, 3,  0, 0}, // #28
  {DBGFIELD(/*COPY_TO_REGCLASS_COPY*/ 4801) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #29
  {DBGFIELD(/*EXTRACT_SUBREG*/ 4823)     1, false, false, false, 39, 1,  1, 3,  0, 0}, // #30
  {DBGFIELD(/*INSERT_SUBREG*/ 4838)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #31
  {DBGFIELD(/*REG_SEQUENCE*/ 4852)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #32
  {DBGFIELD(/*LMux_L_LFH_LRL_LY*/ 4865)  1, false, false, false,  1, 1, 12, 3,  0, 0}, // #33
  {DBGFIELD(/*LCBB*/ 4883)               1, false, false, false,  1, 1, 139, 4,  0, 0}, // #34
  {DBGFIELD(/*LG_LGRL*/ 4888)            1, false, false, false,  1, 1, 12, 3,  0, 0}, // #35
  {DBGFIELD(/*L128*/ 4896)               1, false, false, false,  1, 1, 12, 3,  0, 0}, // #36
  {DBGFIELD(/*LLIHF_LLIHH_LLIHL*/ 4901)  1, false, false, false, 39, 1,  1, 3,  0, 0}, // #37
  {DBGFIELD(/*LLILF_LLILH_LLILL*/ 4919)  1, false, false, false, 39, 1,  1, 3,  0, 0}, // #38
  {DBGFIELD(/*LGFI_LGHI*/ 4937)          1, false, false, false, 39, 1,  1, 3,  0, 0}, // #39
  {DBGFIELD(/*LHIMux_LHI*/ 4947)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #40
  {DBGFIELD(/*LR*/ 4958)                 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #41
  {DBGFIELD(/*LZRF_LZRG*/ 4961)          1, false, false, false,  1, 1, 12, 3,  0, 0}, // #42
  {DBGFIELD(/*LAT_LFHAT_LGAT*/ 4971)     1, false, false, false, 66, 2, 15, 4,  0, 0}, // #43
  {DBGFIELD(/*LT_LTG*/ 4986)             1, false, false, false, 39, 2, 19, 5,  0, 0}, // #44
  {DBGFIELD(/*LTGR_LTR*/ 4993)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #45
  {DBGFIELD(/*STG_STGRL*/ 5002)          1, false, false, false, 66, 2,  1, 4,  0, 0}, // #46
  {DBGFIELD(/*ST128*/ 5012)              1, false, false, false, 66, 2,  1, 4,  0, 0}, // #47
  {DBGFIELD(/*STMux_ST_STFH_STRL_STY*/ 5018) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #48
  {DBGFIELD(/*MVST*/ 5041)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #49
  {DBGFIELD(/*LOCRMux*/ 5046)            1, false, false, false, 39, 1, 29, 3,  0, 0}, // #50
  {DBGFIELD(/*LOCFHR_LOCFHRAsm_LOCFHRAsmE_LOCFHRAsmH_LOCFHRAsmHE_LOCFHRAsmL_LOCFHRAsmLE_LOCFHRAsmLH_LOCFHRAsmM_LOCFHRAsmNE_LOCFHRAsmNH_LOCFHRAsmNHE_LOCFHRAsmNL_LOCFHRAsmNLE_LOCFHRAsmNLH_LOCFHRAsmNM_LOCFHRAsmNO_LOCFHRAsmNP_LOCFHRAsmNZ_LOCFHRAsmO_LOCFHRAsmP_LOCFHRAsmZ_LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ*/ 5054) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #51
  {DBGFIELD(/*LOCHIMux_LOCGHI_LOCGHIAsm_LOCGHIAsmE_LOCGHIAsmH_LOCGHIAsmHE_LOCGHIAsmL_LOCGHIAsmLE_LOCGHIAsmLH_LOCGHIAsmM_LOCGHIAsmNE_LOCGHIAsmNH_LOCGHIAsmNHE_LOCGHIAsmNL_LOCGHIAsmNLE_LOCGHIAsmNLH_LOCGHIAsmNM_LOCGHIAsmNO_LOCGHIAsmNP_LOCGHIAsmNZ_LOCGHIAsmO_LOCGHIAsmP_LOCGHIAsmZ_LOCHHI_LOCHHIAsm_LOCHHIAsmE_LOCHHIAsmH_LOCHHIAsmHE_LOCHHIAsmL_LOCHHIAsmLE_LOCHHIAsmLH_LOCHHIAsmM_LOCHHIAsmNE_LOCHHIAsmNH_LOCHHIAsmNHE_LOCHHIAsmNL_LOCHHIAsmNLE_LOCHHIAsmNLH_LOCHHIAsmNM_LOCHHIAsmNO_LOCHHIAsmNP_LOCHHIAsmNZ_LOCHHIAsmO_LOCHHIAsmP_LOCHHIAsmZ_LOCHI_LOCHIAsm_LOCHIAsmE_LOCHIAsmH_LOCHIAsmHE_LOCHIAsmL_LOCHIAsmLE_LOCHIAsmLH_LOCHIAsmM_LOCHIAsmNE_LOCHIAsmNH_LOCHIAsmNHE_LOCHIAsmNL_LOCHIAsmNLE_LOCHIAsmNLH_LOCHIAsmNM_LOCHIAsmNO_LOCHIAsmNP_LOCHIAsmNZ_LOCHIAsmO_LOCHIAsmP_LOCHIAsmZ*/ 5747) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #52
  {DBGFIELD(/*LOCMux_LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCFH_LOCFHAsm_LOCFHAsmE_LOCFHAsmH_LOCFHAsmHE_LOCFHAsmL_LOCFHAsmLE_LOCFHAsmLH_LOCFHAsmM_LOCFHAsmNE_LOCFHAsmNH_LOCFHAsmNHE_LOCFHAsmNL_LOCFHAsmNLE_LOCFHAsmNLH_LOCFHAsmNM_LOCFHAsmNO_LOCFHAsmNP_LOCFHAsmNZ_LOCFHAsmO_LOCFHAsmP_LOCFHAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ*/ 6493) 1, false, false, false, 39, 2, 37, 4,  1, 1}, // #53
  {DBGFIELD(/*STOCMux_STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCFH_STOCFHAsm_STOCFHAsmE_STOCFHAsmH_STOCFHAsmHE_STOCFHAsmL_STOCFHAsmLE_STOCFHAsmLH_STOCFHAsmM_STOCFHAsmNE_STOCFHAsmNH_STOCFHAsmNHE_STOCFHAsmNL_STOCFHAsmNLE_STOCFHAsmNLH_STOCFHAsmNM_STOCFHAsmNO_STOCFHAsmNP_STOCFHAsmNZ_STOCFHAsmO_STOCFHAsmP_STOCFHAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ*/ 7127) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #54
  {DBGFIELD(/*SELRMux*/ 7828)            1, false, false, false, 39, 1, 29, 3,  0, 0}, // #55
  {DBGFIELD(/*SELFHR_SELFHRAsm_SELFHRAsmE_SELFHRAsmH_SELFHRAsmHE_SELFHRAsmL_SELFHRAsmLE_SELFHRAsmLH_SELFHRAsmM_SELFHRAsmNE_SELFHRAsmNH_SELFHRAsmNHE_SELFHRAsmNL_SELFHRAsmNLE_SELFHRAsmNLH_SELFHRAsmNM_SELFHRAsmNO_SELFHRAsmNP_SELFHRAsmNZ_SELFHRAsmO_SELFHRAsmP_SELFHRAsmZ_SELGR_SELGRAsm_SELGRAsmE_SELGRAsmH_SELGRAsmHE_SELGRAsmL_SELGRAsmLE_SELGRAsmLH_SELGRAsmM_SELGRAsmNE_SELGRAsmNH_SELGRAsmNHE_SELGRAsmNL_SELGRAsmNLE_SELGRAsmNLH_SELGRAsmNM_SELGRAsmNO_SELGRAsmNP_SELGRAsmNZ_SELGRAsmO_SELGRAsmP_SELGRAsmZ_SELR_SELRAsm_SELRAsmE_SELRAsmH_SELRAsmHE_SELRAsmL_SELRAsmLE_SELRAsmLH_SELRAsmM_SELRAsmNE_SELRAsmNH_SELRAsmNHE_SELRAsmNL_SELRAsmNLE_SELRAsmNLH_SELRAsmNM_SELRAsmNO_SELRAsmNP_SELRAsmNZ_SELRAsmO_SELRAsmP_SELRAsmZ*/ 7836) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #56
  {DBGFIELD(/*LBR_LGR_LHR*/ 8529)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #57
  {DBGFIELD(/*LGBR_LGFR_LGHR*/ 8541)     1, false, false, false, 39, 1,  1, 3,  0, 0}, // #58
  {DBGFIELD(/*LTGF*/ 8556)               1, false, false, false, 39, 2, 19, 5,  0, 0}, // #59
  {DBGFIELD(/*LTGFR*/ 8561)              1, false, false, false, 39, 1,  1, 3,  0, 0}, // #60
  {DBGFIELD(/*LBMux_LB_LBH*/ 8567)       1, false, false, false, 39, 2, 15, 4,  0, 0}, // #61
  {DBGFIELD(/*LH_LHY*/ 8580)             1, false, false, false, 39, 2, 15, 4,  0, 0}, // #62
  {DBGFIELD(/*LHMux_LHH_LHRL*/ 8587)     1, false, false, false, 39, 2, 15, 4,  0, 0}, // #63
  {DBGFIELD(/*LGB_LGF_LGH*/ 8602)        1, false, false, false, 39, 2, 15, 4,  0, 0}, // #64
  {DBGFIELD(/*LGFRL_LGHRL*/ 8614)        1, false, false, false, 39, 2, 15, 4,  0, 0}, // #65
  {DBGFIELD(/*LLCRMux_LLCR*/ 8626)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #66
  {DBGFIELD(/*LLHRMux_LLHR*/ 8639)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #67
  {DBGFIELD(/*LLGCR_LLGFR_LLGHR_LLGTR*/ 8652) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #68
  {DBGFIELD(/*LLCMux_LLC*/ 8676)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #69
  {DBGFIELD(/*LLHMux_LLH*/ 8687)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #70
  {DBGFIELD(/*LLCH_LLHH*/ 8698)          1, false, false, false, 39, 2, 15, 4,  0, 0}, // #71
  {DBGFIELD(/*LLHRL*/ 8708)              1, false, false, false,  1, 1, 12, 3,  0, 0}, // #72
  {DBGFIELD(/*LLGC_LLGF_LLGFRL_LLGH_LLGHRL_LLGT*/ 8714) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #73
  {DBGFIELD(/*LLZRGF*/ 8748)             1, false, false, false,  1, 1, 12, 3,  0, 0}, // #74
  {DBGFIELD(/*LLGFAT_LLGTAT*/ 8755)      1, false, false, false, 66, 2, 15, 4,  0, 0}, // #75
  {DBGFIELD(/*STCMux_STC_STCH_STCY*/ 8769) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #76
  {DBGFIELD(/*STHMux_STH_STHH_STHRL_STHY*/ 8790) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #77
  {DBGFIELD(/*STCM_STCMH_STCMY*/ 8817)   1, false, false, false, 66, 2,  1, 4,  0, 0}, // #78
  {DBGFIELD(/*LM_LMG_LMH_LMY*/ 8834)     3, true, true, false, 16, 1, 24, 4,  0, 0}, // #79
  {DBGFIELD(/*LMD*/ 8849)                3, true, true, false,  3, 1,  9, 3,  0, 0}, // #80
  {DBGFIELD(/*STM_STMG_STMH_STMY*/ 8853) 3, true, true, false, 95, 2,  1, 4,  0, 0}, // #81
  {DBGFIELD(/*LRVGR_LRVR*/ 8872)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #82
  {DBGFIELD(/*LRV_LRVG_LRVH*/ 8883)      1, false, false, false, 39, 2, 15, 4,  0, 0}, // #83
  {DBGFIELD(/*STRV_STRVG_STRVH*/ 8897)   1, false, false, false, 66, 2,  1, 4,  0, 0}, // #84
  {DBGFIELD(/*MVCIN*/ 8914)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #85
  {DBGFIELD(/*LA_LARL_LAY*/ 8920)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #86
  {DBGFIELD(/*GOT*/ 8932)                1, false, false, false, 39, 1,  1, 3,  0, 0}, // #87
  {DBGFIELD(/*LLXAB_LLXAF_LLXAG_LLXAH_LLXAQ_LXAB_LXAF_LXAG_LXAH_LXAQ*/ 8936) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #88
  {DBGFIELD(/*LPGR_LPR*/ 8991)           1, false, false, false, 39, 1,  1, 4,  0, 0}, // #89
  {DBGFIELD(/*LNGFR_LPGFR*/ 9000)        2, true, false, false, 36, 1, 28, 4,  0, 0}, // #90
  {DBGFIELD(/*LNGR_LNR*/ 9012)           1, false, false, false, 39, 1,  1, 4,  0, 0}, // #91
  {DBGFIELD(/*LCGR_LCR*/ 9021)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #92
  {DBGFIELD(/*LCGFR*/ 9030)              2, true, false, false, 36, 1, 28, 4,  0, 0}, // #93
  {DBGFIELD(/*IC_ICY*/ 9036)             1, false, false, false, 39, 2, 15, 4,  1, 1}, // #94
  {DBGFIELD(/*IC32_IC32Y*/ 9043)         1, false, false, false, 39, 2, 15, 4,  1, 1}, // #95
  {DBGFIELD(/*ICM_ICMH_ICMY*/ 9054)      1, false, false, false, 39, 2, 19, 5,  1, 1}, // #96
  {DBGFIELD(/*IIFMux_IIHMux_IILMux*/ 9068) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #97
  {DBGFIELD(/*IIHF64_IIHF*/ 9089)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #98
  {DBGFIELD(/*IIHH64_IIHH*/ 9101)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #99
  {DBGFIELD(/*IIHL64_IIHL*/ 9113)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #100
  {DBGFIELD(/*IILF64_IILF*/ 9125)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #101
  {DBGFIELD(/*IILH64_IILH*/ 9137)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #102
  {DBGFIELD(/*IILL64_IILL*/ 9149)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #103
  {DBGFIELD(/*A_AY*/ 9161)               1, false, false, false, 39, 2, 19, 5,  1, 1}, // #104
  {DBGFIELD(/*AH_AHY*/ 9166)             1, false, false, false, 39, 2, 36, 5,  1, 1}, // #105
  {DBGFIELD(/*AIH*/ 9173)                1, false, false, false, 39, 1,  1, 3,  0, 0}, // #106
  {DBGFIELD(/*AFIMux_AFI*/ 9177)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #107
  {DBGFIELD(/*AG*/ 9188)                 1, false, false, false, 39, 2, 19, 5,  1, 1}, // #108
  {DBGFIELD(/*AGFI*/ 9191)               1, false, false, false, 39, 1,  1, 3,  0, 0}, // #109
  {DBGFIELD(/*AGHI_AGHIK*/ 9196)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #110
  {DBGFIELD(/*AGR_AGRK*/ 9207)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #111
  {DBGFIELD(/*AHI_AHIK*/ 9216)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #112
  {DBGFIELD(/*AHIMux_AHIMuxK*/ 9225)     1, false, false, false, 39, 1,  1, 3,  0, 0}, // #113
  {DBGFIELD(/*AL_ALY*/ 9240)             1, false, false, false, 39, 2, 19, 5,  1, 1}, // #114
  {DBGFIELD(/*ALFI_ALHSIK*/ 9247)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #115
  {DBGFIELD(/*ALG_ALGF*/ 9259)           1, false, false, false, 39, 2, 19, 5,  1, 1}, // #116
  {DBGFIELD(/*ALGHSIK*/ 9268)            1, false, false, false, 39, 1,  1, 3,  0, 0}, // #117
  {DBGFIELD(/*ALGFI_ALGFR*/ 9276)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #118
  {DBGFIELD(/*ALGR_ALGRK*/ 9288)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #119
  {DBGFIELD(/*ALR_ALRK*/ 9299)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #120
  {DBGFIELD(/*AR_ARK*/ 9308)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #121
  {DBGFIELD(/*AHHHR_ALHHHR*/ 9315)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #122
  {DBGFIELD(/*AHHLR_ALHHLR*/ 9328)       1, false, false, false, 39, 1, 28, 4,  0, 0}, // #123
  {DBGFIELD(/*ALSIH_ALSIHN*/ 9341)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #124
  {DBGFIELD(/*AGSI_ALGSI_ALSI_ASI*/ 9354) 1, false, false, false, 66, 2, 37, 4,  0, 0}, // #125
  {DBGFIELD(/*ALC_ALCG*/ 9374)           3, true, true, false, 39, 2, 36, 5,  1, 1}, // #126
  {DBGFIELD(/*ALCGR_ALCR*/ 9383)         3, true, true, false, 39, 1, 28, 4,  0, 0}, // #127
  {DBGFIELD(/*AGF_AGH*/ 9394)            1, false, false, false, 39, 2, 36, 5,  1, 1}, // #128
  {DBGFIELD(/*AGFR*/ 9402)               1, false, false, false, 39, 1, 28, 4,  0, 0}, // #129
  {DBGFIELD(/*S_SG_SY*/ 9407)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #130
  {DBGFIELD(/*SH_SHY*/ 9415)             1, false, false, false, 39, 2, 36, 5,  1, 1}, // #131
  {DBGFIELD(/*SGR_SGRK*/ 9422)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #132
  {DBGFIELD(/*SLFI*/ 9431)               1, false, false, false, 39, 1,  1, 3,  0, 0}, // #133
  {DBGFIELD(/*SL_SLG_SLGF_SLY*/ 9436)    1, false, false, false, 39, 2, 19, 5,  1, 1}, // #134
  {DBGFIELD(/*SLGFI_SLGFR*/ 9452)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #135
  {DBGFIELD(/*SLGR_SLGRK*/ 9464)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #136
  {DBGFIELD(/*SLR_SLRK*/ 9475)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #137
  {DBGFIELD(/*SR_SRK*/ 9484)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #138
  {DBGFIELD(/*SHHHR_SLHHHR*/ 9491)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #139
  {DBGFIELD(/*SHHLR_SLHHLR*/ 9504)       1, false, false, false, 39, 1, 28, 4,  0, 0}, // #140
  {DBGFIELD(/*SLB_SLBG*/ 9517)           3, true, true, false, 39, 2, 36, 5,  1, 1}, // #141
  {DBGFIELD(/*SLBGR_SLBR*/ 9526)         3, true, true, false, 39, 1, 28, 4,  0, 0}, // #142
  {DBGFIELD(/*SGF_SGH*/ 9537)            1, false, false, false, 39, 2, 36, 5,  1, 1}, // #143
  {DBGFIELD(/*SGFR*/ 9545)               1, false, false, false, 39, 1, 28, 4,  0, 0}, // #144
  {DBGFIELD(/*N_NG_NY*/ 9550)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #145
  {DBGFIELD(/*NGR_NGRK*/ 9558)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #146
  {DBGFIELD(/*NIFMux_NIHMux_NILMux*/ 9567) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #147
  {DBGFIELD(/*NI_NIY*/ 9588)             1, false, false, false, 66, 2, 37, 4,  0, 0}, // #148
  {DBGFIELD(/*NIHF64_NIHF*/ 9595)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #149
  {DBGFIELD(/*NIHH64_NIHH*/ 9607)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #150
  {DBGFIELD(/*NIHL64_NIHL*/ 9619)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #151
  {DBGFIELD(/*NILF64_NILF*/ 9631)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #152
  {DBGFIELD(/*NILH64_NILH*/ 9643)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #153
  {DBGFIELD(/*NILL64_NILL*/ 9655)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #154
  {DBGFIELD(/*NR_NRK*/ 9667)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #155
  {DBGFIELD(/*NC*/ 9674)                 2, true, false, false, 97, 2, 144, 4,  0, 0}, // #156
  {DBGFIELD(/*O_OG_OY*/ 9677)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #157
  {DBGFIELD(/*OGR_OGRK*/ 9685)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #158
  {DBGFIELD(/*OI_OIY*/ 9694)             1, false, false, false, 66, 2, 37, 4,  0, 0}, // #159
  {DBGFIELD(/*OIFMux_OIHMux_OILMux*/ 9701) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #160
  {DBGFIELD(/*OIHF64_OIHF*/ 9722)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #161
  {DBGFIELD(/*OIHH64_OIHH*/ 9734)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #162
  {DBGFIELD(/*OIHL64_OIHL*/ 9746)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #163
  {DBGFIELD(/*OILF64_OILF*/ 9758)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #164
  {DBGFIELD(/*OILH64_OILH*/ 9770)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #165
  {DBGFIELD(/*OILL64_OILL*/ 9782)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #166
  {DBGFIELD(/*OR_ORK*/ 9794)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #167
  {DBGFIELD(/*OC*/ 9801)                 2, true, false, false, 97, 2, 144, 4,  0, 0}, // #168
  {DBGFIELD(/*X_XG_XY*/ 9804)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #169
  {DBGFIELD(/*XI_XIY*/ 9812)             1, false, false, false, 66, 2, 37, 4,  0, 0}, // #170
  {DBGFIELD(/*XIFMux*/ 9819)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #171
  {DBGFIELD(/*XGR_XGRK*/ 9826)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #172
  {DBGFIELD(/*XIHF64_XIHF*/ 9835)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #173
  {DBGFIELD(/*XILF64_XILF*/ 9847)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #174
  {DBGFIELD(/*XR_XRK*/ 9859)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #175
  {DBGFIELD(/*XC*/ 9866)                 2, true, false, false, 97, 2, 144, 4,  0, 0}, // #176
  {DBGFIELD(/*NCGRK_NCRK*/ 9869)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #177
  {DBGFIELD(/*OCGRK_OCRK*/ 9880)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #178
  {DBGFIELD(/*NNGRK_NNRK*/ 9891)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #179
  {DBGFIELD(/*NOGRK_NORK*/ 9902)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #180
  {DBGFIELD(/*NOTGR_NOTR*/ 9913)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #181
  {DBGFIELD(/*NXGRK_NXRK*/ 9924)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #182
  {DBGFIELD(/*MS_MSGF_MSY*/ 9935)        1, false, false, false, 39, 2, 41, 4,  1, 1}, // #183
  {DBGFIELD(/*MSFI_MSR*/ 9947)           1, false, false, false, 39, 1, 15, 3,  0, 0}, // #184
  {DBGFIELD(/*MSG*/ 9956)                1, false, false, false, 39, 2, 63, 4,  1, 1}, // #185
  {DBGFIELD(/*MSGR*/ 9960)               1, false, false, false, 39, 1, 60, 3,  0, 0}, // #186
  {DBGFIELD(/*MSGFI_MSGFR*/ 9965)        1, false, false, false, 39, 1, 15, 3,  0, 0}, // #187
  {DBGFIELD(/*MLG*/ 9977)                3, true, true, false, 36, 2, 49, 4,  1, 1}, // #188
  {DBGFIELD(/*MLGR*/ 9981)               3, true, true, false, 36, 1, 53, 3,  0, 0}, // #189
  {DBGFIELD(/*MGHI*/ 9986)               1, false, false, false, 39, 1, 12, 3,  0, 0}, // #190
  {DBGFIELD(/*MHI*/ 9991)                1, false, false, false, 39, 1, 12, 3,  0, 0}, // #191
  {DBGFIELD(/*MH_MHY*/ 9995)             1, false, false, false, 39, 2, 118, 4,  1, 1}, // #192
  {DBGFIELD(/*MLR_MR*/ 10002)             3, true, true, false, 36, 1, 37, 3,  0, 0}, // #193
  {DBGFIELD(/*M_MFY_ML*/ 10009)           3, true, true, false, 36, 2, 45, 4,  1, 1}, // #194
  {DBGFIELD(/*MGH*/ 10018)                1, false, false, false, 39, 2, 118, 4,  1, 1}, // #195
  {DBGFIELD(/*MG*/ 10022)                 3, true, true, false, 36, 2, 49, 4,  1, 1}, // #196
  {DBGFIELD(/*MGRK*/ 10025)               3, true, true, false, 36, 1, 53, 3,  0, 0}, // #197
  {DBGFIELD(/*MSC*/ 10030)                1, false, false, false, 39, 2, 152, 5,  1, 1}, // #198
  {DBGFIELD(/*MSGC*/ 10034)               1, false, false, false, 39, 2, 81, 5,  1, 1}, // #199
  {DBGFIELD(/*MSRKC*/ 10039)              1, false, false, false, 39, 1, 36, 4,  0, 0}, // #200
  {DBGFIELD(/*MSGRKC*/ 10045)             1, false, false, false, 39, 1, 148, 4,  0, 0}, // #201
  {DBGFIELD(/*DR*/ 10052)                 3, true, true, false, 42, 1, 92, 3,  0, 0}, // #202
  {DBGFIELD(/*D*/ 10055)                  6, true, true, false, 48, 2, 67, 4,  1, 1}, // #203
  {DBGFIELD(/*DSGFR_DSGR*/ 10057)         3, true, true, false, 36, 1, 67, 3,  0, 0}, // #204
  {DBGFIELD(/*DSG_DSGF*/ 10068)           6, true, true, false, 36, 2, 67, 4,  1, 1}, // #205
  {DBGFIELD(/*DLR*/ 10077)                3, true, true, false, 42, 1, 92, 3,  0, 0}, // #206
  {DBGFIELD(/*DLGR*/ 10081)               3, true, true, false, 42, 1, 67, 3,  0, 0}, // #207
  {DBGFIELD(/*DL_DLG*/ 10086)             6, true, true, false, 48, 2, 67, 4,  1, 1}, // #208
  {DBGFIELD(/*SLL_SLLG_SLLK*/ 10093)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #209
  {DBGFIELD(/*SRL_SRLG_SRLK*/ 10107)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #210
  {DBGFIELD(/*SRA_SRAG_SRAK*/ 10121)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #211
  {DBGFIELD(/*SLA_SLAG_SLAK*/ 10135)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #212
  {DBGFIELD(/*SLDA_SLDL_SRDA_SRDL*/ 10149) 6, true, true, false, 48, 2, 76, 5,  0, 0}, // #213
  {DBGFIELD(/*RLL_RLLG*/ 10169)           1, false, false, false, 39, 2, 37, 4,  0, 0}, // #214
  {DBGFIELD(/*RISBHH_RISBHHOpt_RISBHL_RISBHLOpt_RISBHG_RISBHGOpt*/ 10178) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #215
  {DBGFIELD(/*RISBLH_RISBLHOpt_RISBLL_RISBLLOpt_RISBLG_RISBLGOpt*/ 10229) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #216
  {DBGFIELD(/*RISBG_RISBG32_RISBG32Opt_RISBGN_RISBGNOpt_RISBGNZ_RISBGNZOpt_RISBGOpt_RISBGZ_RISBGZOpt*/ 10280) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #217
  {DBGFIELD(/*RISBMux*/ 10367)            1, false, false, false, 39, 1,  1, 3,  0, 0}, // #218
  {DBGFIELD(/*RNSBG_RNSBGOpt_ROSBG_ROSBGOpt_RXSBG_RXSBGOpt*/ 10375) 2, true, false, false, 36, 1, 28, 4,  0, 0}, // #219
  {DBGFIELD(/*CMux_C_CG_CY*/ 10420)       1, false, false, false, 66, 2, 15, 4,  1, 1}, // #220
  {DBGFIELD(/*CRL*/ 10433)                1, false, false, false, 66, 2, 15, 4,  0, 0}, // #221
  {DBGFIELD(/*CFIMux_CHIMux_CFI_CHI*/ 10437) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #222
  {DBGFIELD(/*CGFI_CGHI*/ 10459)          1, false, false, false, 60, 1,  1, 3,  0, 0}, // #223
  {DBGFIELD(/*CGHSI_CGRL*/ 10469)         1, false, false, false, 66, 2, 15, 4,  0, 0}, // #224
  {DBGFIELD(/*CGR_CR*/ 10480)             1, false, false, false, 60, 1,  1, 3,  0, 0}, // #225
  {DBGFIELD(/*CIH*/ 10487)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #226
  {DBGFIELD(/*CHF*/ 10491)                1, false, false, false, 66, 2, 15, 4,  1, 1}, // #227
  {DBGFIELD(/*CHSI*/ 10495)               1, false, false, false, 66, 2, 15, 4,  0, 0}, // #228
  {DBGFIELD(/*CLMux_CL_CLY*/ 10500)       1, false, false, false, 66, 2, 15, 4,  1, 1}, // #229
  {DBGFIELD(/*CLFHSI*/ 10513)             1, false, false, false, 66, 2, 15, 4,  0, 0}, // #230
  {DBGFIELD(/*CLFIMux_CLFI*/ 10520)       1, false, false, false, 60, 1,  1, 3,  0, 0}, // #231
  {DBGFIELD(/*CLG*/ 10533)                1, false, false, false, 66, 2, 15, 4,  1, 1}, // #232
  {DBGFIELD(/*CLGHRL_CLGHSI*/ 10537)      1, false, false, false, 66, 2, 15, 4,  0, 0}, // #233
  {DBGFIELD(/*CLGF*/ 10551)               1, false, false, false, 66, 2, 15, 4,  1, 1}, // #234
  {DBGFIELD(/*CLGFRL*/ 10556)             1, false, false, false, 66, 2, 15, 4,  0, 0}, // #235
  {DBGFIELD(/*CLGFI_CLGFR*/ 10563)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #236
  {DBGFIELD(/*CLGR*/ 10575)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #237
  {DBGFIELD(/*CLGRL*/ 10580)              1, false, false, false, 66, 2, 15, 4,  0, 0}, // #238
  {DBGFIELD(/*CLHF*/ 10586)               1, false, false, false, 66, 2, 15, 4,  1, 1}, // #239
  {DBGFIELD(/*CLHHSI_CLHRL*/ 10591)       1, false, false, false, 66, 2, 15, 4,  0, 0}, // #240
  {DBGFIELD(/*CLIH*/ 10604)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #241
  {DBGFIELD(/*CLI_CLIY*/ 10609)           1, false, false, false, 66, 2, 15, 4,  0, 0}, // #242
  {DBGFIELD(/*CLR*/ 10618)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #243
  {DBGFIELD(/*CLRL*/ 10622)               1, false, false, false, 66, 2, 15, 4,  0, 0}, // #244
  {DBGFIELD(/*CHHR_CLHHR*/ 10627)         1, false, false, false, 60, 1,  1, 3,  0, 0}, // #245
  {DBGFIELD(/*CHLR_CLHLR*/ 10638)         1, false, false, false, 60, 1, 29, 3,  0, 0}, // #246
  {DBGFIELD(/*CH_CHY*/ 10649)             1, false, false, false, 66, 2, 37, 4,  1, 1}, // #247
  {DBGFIELD(/*CHRL*/ 10656)               1, false, false, false, 66, 2, 37, 4,  0, 0}, // #248
  {DBGFIELD(/*CGH*/ 10661)                1, false, false, false, 66, 2, 37, 4,  1, 1}, // #249
  {DBGFIELD(/*CGHRL*/ 10665)              1, false, false, false, 66, 2, 37, 4,  0, 0}, // #250
  {DBGFIELD(/*CHHSI*/ 10671)              2, true, false, false, 99, 3, 157, 5,  0, 0}, // #251
  {DBGFIELD(/*CGF*/ 10677)                1, false, false, false, 66, 2, 37, 4,  1, 1}, // #252
  {DBGFIELD(/*CGFRL*/ 10681)              1, false, false, false, 66, 2, 37, 4,  0, 0}, // #253
  {DBGFIELD(/*CGFR*/ 10687)               1, false, false, false, 60, 1, 29, 3,  0, 0}, // #254
  {DBGFIELD(/*CLC*/ 10692)                2, true, false, false, 97, 2, 37, 4,  0, 0}, // #255
  {DBGFIELD(/*CLCL_CLCLE_CLCLU*/ 10696)   3, true, true, false,  3, 1,  8, 4,  0, 0}, // #256
  {DBGFIELD(/*CLST*/ 10713)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #257
  {DBGFIELD(/*TM_TMY*/ 10718)             1, false, false, false, 66, 2, 15, 4,  0, 0}, // #258
  {DBGFIELD(/*TMHMux_TMLMux*/ 10725)      1, false, false, false, 60, 1,  1, 3,  0, 0}, // #259
  {DBGFIELD(/*TMHH64_TMHH*/ 10739)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #260
  {DBGFIELD(/*TMHL64_TMHL*/ 10751)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #261
  {DBGFIELD(/*TMLH64_TMLH*/ 10763)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #262
  {DBGFIELD(/*TMLL64_TMLL*/ 10775)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #263
  {DBGFIELD(/*CLM_CLMH_CLMY*/ 10787)      1, false, false, false, 66, 2, 37, 4,  1, 1}, // #264
  {DBGFIELD(/*PFD_PFDRL*/ 10801)          1, false, false, false,  1, 1,  1, 3,  0, 0}, // #265
  {DBGFIELD(/*BPP*/ 10811)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #266
  {DBGFIELD(/*BPRP*/ 10815)               1, false, true, false, 60, 1,  1, 2,  0, 0}, // #267
  {DBGFIELD(/*NIAI*/ 10820)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #268
  {DBGFIELD(/*Serialize*/ 10825)          1, false, true, false, 60, 1,  1, 3,  0, 0}, // #269
  {DBGFIELD(/*LAA_LAAG*/ 10835)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #270
  {DBGFIELD(/*LAAL_LAALG*/ 10844)         1, false, false, false, 66, 2, 36, 5,  0, 0}, // #271
  {DBGFIELD(/*LAN_LANG*/ 10855)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #272
  {DBGFIELD(/*LAO_LAOG*/ 10864)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #273
  {DBGFIELD(/*LAX_LAXG*/ 10873)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #274
  {DBGFIELD(/*TS*/ 10882)                 1, false, true, false, 66, 2, 37, 4,  0, 0}, // #275
  {DBGFIELD(/*CS_CSG_CSY*/ 10885)         3, true, true, false, 99, 3, 162, 6,  0, 0}, // #276
  {DBGFIELD(/*CDS_CDSY*/ 10896)           6, true, true, false, 102, 3, 168, 6,  0, 0}, // #277
  {DBGFIELD(/*CDSG*/ 10905)               9, true, true, false, 105, 3, 174, 6,  0, 0}, // #278
  {DBGFIELD(/*CSST*/ 10910)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #279
  {DBGFIELD(/*PLO*/ 10915)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #280
  {DBGFIELD(/*LPQ*/ 10919)                3, true, true, false,  8, 1, 53, 3,  0, 0}, // #281
  {DBGFIELD(/*STPQ*/ 10923)               3, true, true, false, 70, 2,  1, 4,  0, 0}, // #282
  {DBGFIELD(/*LPD_LPDG*/ 10928)           3, true, true, false,  8, 1, 19, 4,  0, 0}, // #283
  {DBGFIELD(/*CAL_CALG_CALGF*/ 10937)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #284
  {DBGFIELD(/*PFCR*/ 10952)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #285
  {DBGFIELD(/*TR*/ 10957)                 3, true, true, false, 16, 1,  1, 3,  0, 0}, // #286
  {DBGFIELD(/*TRT*/ 10960)                6, true, true, false, 108, 2, 86, 6,  0, 0}, // #287
  {DBGFIELD(/*TRTR*/ 10964)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #288
  {DBGFIELD(/*TRE*/ 10969)                3, true, true, false,  3, 1,  9, 3,  0, 0}, // #289
  {DBGFIELD(/*TRTE_TRTEOpt_TRTRE_TRTREOpt*/ 10973) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #290
  {DBGFIELD(/*TROO_TROOOpt_TROT_TROTOpt_TRTO_TRTOOpt_TRTT_TRTTOpt*/ 11001) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #291
  {DBGFIELD(/*CU12_CU12Opt_CU14_CU14Opt_CU21_CU21Opt_CU24_CU24Opt_CU41_CU42*/ 11053) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #292
  {DBGFIELD(/*CUTFU_CUTFUOpt_CUUTF_CUUTFOpt*/ 11115) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #293
  {DBGFIELD(/*KM_KMA_KMC_KMCTR_KMF_KMO*/ 11145) 3, true, true, false,  3, 1, 106, 5,  0, 0}, // #294
  {DBGFIELD(/*KDSA_KIMD_KIMDOpt_KLMD_KLMDOpt_KMAC*/ 11170) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #295
  {DBGFIELD(/*PCC_PPNO_PRNO*/ 11206)      3, true, true, false,  3, 1,  8, 4,  0, 0}, // #296
  {DBGFIELD(/*LGG*/ 11220)                1, false, false, false,  1, 1, 12, 3,  0, 0}, // #297
  {DBGFIELD(/*LLGFSG*/ 11224)             1, false, false, false,  1, 1, 12, 3,  0, 0}, // #298
  {DBGFIELD(/*LGSC_STGSC*/ 11231)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #299
  {DBGFIELD(/*CVBG*/ 11242)               6, true, true, false, 110, 3, 92, 5,  1, 1}, // #300
  {DBGFIELD(/*CVB_CVBY*/ 11247)           6, true, true, false, 113, 3, 92, 5,  1, 1}, // #301
  {DBGFIELD(/*CVDG*/ 11256)               9, true, true, false, 116, 3,  1, 5,  0, 0}, // #302
  {DBGFIELD(/*CVD_CVDY*/ 11261)           6, true, true, false, 119, 3,  1, 5,  0, 0}, // #303
  {DBGFIELD(/*MVN_MVO_MVZ*/ 11270)        3, true, true, false, 16, 1,  1, 3,  0, 0}, // #304
  {DBGFIELD(/*PACK_PKA_PKU*/ 11282)       3, true, true, false, 16, 1,  1, 3,  0, 0}, // #305
  {DBGFIELD(/*UNPKA_UNPKU*/ 11295)        3, true, true, false, 16, 1, 49, 3,  0, 0}, // #306
  {DBGFIELD(/*UNPK*/ 11307)               2, true, false, false, 97, 2,  1, 4,  0, 0}, // #307
  {DBGFIELD(/*AP_SP_ZAP*/ 11312)          6, true, true, false, 122, 3, 180, 5,  0, 0}, // #308
  {DBGFIELD(/*MP*/ 11322)                 6, true, true, false, 162, 3,  1, 5,  0, 0}, // #309
  {DBGFIELD(/*DP*/ 11325)                 6, true, true, false, 125, 3,  1, 5,  0, 0}, // #310
  {DBGFIELD(/*SRP*/ 11328)                9, true, true, false, 110, 3, 97, 5,  0, 0}, // #311
  {DBGFIELD(/*CP*/ 11332)                 3, true, true, false, 128, 2, 185, 5,  0, 0}, // #312
  {DBGFIELD(/*TP*/ 11335)                 2, true, false, false, 114, 2, 144, 4,  0, 0}, // #313
  {DBGFIELD(/*ED_EDMK*/ 11338)            3, true, true, false,  3, 1, 10, 2,  0, 0}, // #314
  {DBGFIELD(/*CPYA_EAR_SAR*/ 11346)       1, false, false, false,  1, 1, 33, 3,  0, 0}, // #315
  {DBGFIELD(/*LAE_LAEY*/ 11359)           2, true, false, false, 39, 2, 15, 4,  0, 0}, // #316
  {DBGFIELD(/*LAM_LAMY*/ 11368)           3, true, true, false, 16, 1, 127, 4,  0, 0}, // #317
  {DBGFIELD(/*STAM_STAMY*/ 11377)         6, true, true, false, 130, 2,  1, 4,  0, 0}, // #318
  {DBGFIELD(/*IPM*/ 11388)                1, false, true, false, 39, 1, 33, 3,  0, 0}, // #319
  {DBGFIELD(/*SPM*/ 11392)                1, false, true, false,  1, 1, 33, 3,  0, 0}, // #320
  {DBGFIELD(/*BAL_BALR*/ 11396)           3, true, true, false, 91, 2,  1, 4,  0, 0}, // #321
  {DBGFIELD(/*TAM*/ 11405)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #322
  {DBGFIELD(/*SAM24_SAM31_SAM64*/ 11409)  1, false, true, false, 60, 1,  1, 3,  0, 0}, // #323
  {DBGFIELD(/*BSM*/ 11427)                3, true, true, false, 85, 2,  1, 4,  0, 0}, // #324
  {DBGFIELD(/*BASSM*/ 11431)              3, true, true, false, 91, 2,  1, 4,  0, 0}, // #325
  {DBGFIELD(/*TBEGIN_TBEGINC*/ 11437)     6, true, true, false, 132, 2, 41, 4,  0, 0}, // #326
  {DBGFIELD(/*TEND*/ 11452)               3, true, true, false, 60, 1,  1, 3,  0, 0}, // #327
  {DBGFIELD(/*TABORT*/ 11457)             3, true, true, false,  3, 1, 10, 2,  0, 0}, // #328
  {DBGFIELD(/*ETND*/ 11464)               1, false, false, false, 39, 1,  1, 3,  0, 0}, // #329
  {DBGFIELD(/*NTSTG*/ 11469)              1, false, false, false, 66, 2,  1, 4,  0, 0}, // #330
  {DBGFIELD(/*PPA*/ 11475)                3, true, true, false, 60, 1,  1, 3,  0, 0}, // #331
  {DBGFIELD(/*CLZG_CTZG*/ 11479)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #332
  {DBGFIELD(/*FLOGR*/ 11489)              3, true, true, false, 36, 1, 19, 4,  0, 0}, // #333
  {DBGFIELD(/*POPCNT_POPCNTOpt*/ 11495)   1, false, false, false, 39, 1, 32, 4,  0, 0}, // #334
  {DBGFIELD(/*BDEPG_BEXTG*/ 11512)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #335
  {DBGFIELD(/*SRST_SRSTU*/ 11524)         3, true, true, false,  3, 1,  8, 4,  0, 0}, // #336
  {DBGFIELD(/*CUSE*/ 11535)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #337
  {DBGFIELD(/*CFC*/ 11540)                3, true, true, false,  3, 1, 106, 5,  0, 0}, // #338
  {DBGFIELD(/*UPT*/ 11544)                3, true, true, false,  3, 1, 111, 7,  0, 0}, // #339
  {DBGFIELD(/*CKSM*/ 11548)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #340
  {DBGFIELD(/*CMPSC*/ 11553)              3, true, true, false,  3, 1, 106, 5,  0, 0}, // #341
  {DBGFIELD(/*SORTL*/ 11559)              3, true, true, false,  3, 1, 106, 5,  0, 0}, // #342
  {DBGFIELD(/*DFLTCC*/ 11565)             3, true, true, false,  3, 1, 106, 5,  0, 0}, // #343
  {DBGFIELD(/*NNPA*/ 11572)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #344
  {DBGFIELD(/*EX_EXRL*/ 11577)            3, true, true, false, 60, 1,  1, 3,  0, 0}, // #345
  {DBGFIELD(/*InsnE_InsnRI_InsnRIE_InsnRIL_InsnRILU_InsnRIS_InsnRR_InsnRRE_InsnRRF_InsnRRS_InsnRS_InsnRSE_InsnRSI_InsnRSY_InsnRX_InsnRXE_InsnRXF_InsnRXY_InsnS_InsnSI_InsnSIL_InsnSIY_InsnSS_InsnSSE_InsnSSF_InsnVRI_InsnVRR_InsnVRS_InsnVRV_InsnVRX_InsnVSI*/ 11585) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #346
  {DBGFIELD(/*LZDR_LZER_LZER_16*/ 11824)  1, false, false, false, 60, 1,  1, 3,  0, 0}, // #347
  {DBGFIELD(/*LZXR*/ 11842)               2, true, false, false, 61, 1, 29, 3,  0, 0}, // #348
  {DBGFIELD(/*LER_LER16*/ 11847)          1, false, false, false, 115, 1, 29, 3,  0, 0}, // #349
  {DBGFIELD(/*LDGR_LDR_LDR16_LDR32*/ 11857) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #350
  {DBGFIELD(/*LGDR*/ 11878)               1, false, false, false, 60, 1, 33, 3,  0, 0}, // #351
  {DBGFIELD(/*LXR*/ 11883)                3, true, true, false, 61, 1, 29, 3,  0, 0}, // #352
  {DBGFIELD(/*LTDBR_LTEBR*/ 11887)        1, false, false, false, 115, 1, 32, 4,  0, 0}, // #353
  {DBGFIELD(/*LTXBR*/ 11899)              3, true, true, false, 118, 1, 24, 4,  0, 0}, // #354
  {DBGFIELD(/*CPSDRdd_CPSDRdh_CPSDRds_CPSDRhd_CPSDRhh_CPSDRhs_CPSDRsd_CPSDRsh_CPSDRss*/ 11905) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #355
  {DBGFIELD(/*LE_LE16_LE16Y_LEY*/ 11977)  1, false, false, false, 114, 2, 37, 4,  0, 0}, // #356
  {DBGFIELD(/*LD_LDE32_LDY*/ 11995)       1, false, false, false,  1, 1, 12, 3,  0, 0}, // #357
  {DBGFIELD(/*LX*/ 12008)                 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #358
  {DBGFIELD(/*STD_STDY_STE_STE16_STE16Y_STEY*/ 12011) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #359
  {DBGFIELD(/*STX*/ 12042)                1, false, false, false, 66, 2,  1, 4,  0, 0}, // #360
  {DBGFIELD(/*LEDBR_LEDBRA*/ 12046)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #361
  {DBGFIELD(/*LDXBR_LDXBRA_LEXBR_LEXBRA*/ 12059) 1, false, false, false, 112, 1, 41, 3,  0, 0}, // #362
  {DBGFIELD(/*LDEB*/ 12085)               1, false, false, false, 114, 2, 45, 4,  0, 0}, // #363
  {DBGFIELD(/*LDEBR*/ 12090)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #364
  {DBGFIELD(/*LXDB_LXEB*/ 12096)          3, true, true, false, 117, 2, 63, 4,  0, 0}, // #365
  {DBGFIELD(/*LXDBR_LXEBR*/ 12106)        3, true, true, false, 118, 1, 60, 3,  0, 0}, // #366
  {DBGFIELD(/*CDFBR_CDFBRA_CDGBR_CDGBRA_CEFBR_CEFBRA_CEGBR_CEGBRA*/ 12118) 2, true, false, false, 134, 2, 144, 4,  0, 0}, // #367
  {DBGFIELD(/*CXFBR_CXFBRA_CXGBR_CXGBRA*/ 12170) 6, true, true, false, 136, 2, 63, 4,  0, 0}, // #368
  {DBGFIELD(/*CDLFBR_CDLGBR_CELFBR_CELGBR*/ 12196) 2, true, false, false, 134, 2, 144, 4,  0, 0}, // #369
  {DBGFIELD(/*CXLFBR_CXLGBR*/ 12224)      6, true, true, false, 136, 2, 63, 4,  0, 0}, // #370
  {DBGFIELD(/*CFDBR_CFDBRA_CFEBR_CFEBRA_CGDBR_CGDBRA_CGEBR_CGEBRA*/ 12238) 2, true, false, false, 134, 2, 76, 5,  0, 0}, // #371
  {DBGFIELD(/*CFXBR_CFXBRA_CGXBR_CGXBRA*/ 12290) 2, true, false, false, 138, 2, 81, 5,  0, 0}, // #372
  {DBGFIELD(/*CLFEBR*/ 12316)             3, true, true, false, 134, 2, 76, 5,  0, 0}, // #373
  {DBGFIELD(/*CLFDBR*/ 12323)             2, true, false, false, 134, 2, 76, 5,  0, 0}, // #374
  {DBGFIELD(/*CLGDBR_CLGEBR*/ 12330)      2, true, false, false, 134, 2, 76, 5,  0, 0}, // #375
  {DBGFIELD(/*CLFXBR_CLGXBR*/ 12344)      2, true, false, false, 138, 2, 81, 5,  0, 0}, // #376
  {DBGFIELD(/*LCDBR_LCEBR_LNDBR_LNEBR_LPDBR_LPEBR*/ 12358) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #377
  {DBGFIELD(/*LCDFR_LCDFR_16_LCDFR_32_LNDFR_LNDFR_16_LNDFR_32_LPDFR_LPDFR_16_LPDFR_32*/ 12394) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #378
  {DBGFIELD(/*LCXBR_LNXBR_LPXBR*/ 12466)  3, true, true, false, 118, 1, 24, 4,  0, 0}, // #379
  {DBGFIELD(/*SQDB_SQEB*/ 12484)          1, false, false, false, 140, 2, 67, 4,  0, 0}, // #380
  {DBGFIELD(/*SQEBR*/ 12494)              1, false, false, false, 168, 1, 92, 3,  0, 0}, // #381
  {DBGFIELD(/*SQDBR*/ 12500)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #382
  {DBGFIELD(/*SQXBR*/ 12506)              3, true, true, false, 141, 1, 67, 3,  0, 0}, // #383
  {DBGFIELD(/*FIDBR_FIDBRA_FIEBR_FIEBRA*/ 12512) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #384
  {DBGFIELD(/*FIXBR_FIXBRA*/ 12538)       3, true, true, false, 118, 1, 25, 3,  0, 0}, // #385
  {DBGFIELD(/*ADB_AEB*/ 12551)            1, false, false, false, 114, 2, 152, 5,  1, 1}, // #386
  {DBGFIELD(/*ADBR_AEBR*/ 12559)          1, false, false, false, 115, 1, 36, 4,  0, 0}, // #387
  {DBGFIELD(/*AXBR*/ 12569)               3, true, true, false, 118, 1, 24, 4,  0, 0}, // #388
  {DBGFIELD(/*SDB_SEB*/ 12574)            1, false, false, false, 114, 2, 152, 5,  1, 1}, // #389
  {DBGFIELD(/*SDBR_SEBR*/ 12582)          1, false, false, false, 115, 1, 36, 4,  0, 0}, // #390
  {DBGFIELD(/*SXBR*/ 12592)               3, true, true, false, 118, 1, 24, 4,  0, 0}, // #391
  {DBGFIELD(/*MDB_MDEB_MEEB*/ 12597)      1, false, false, false, 114, 2, 45, 4,  1, 1}, // #392
  {DBGFIELD(/*MDBR_MDEBR_MEEBR*/ 12611)   1, false, false, false, 115, 1, 37, 3,  0, 0}, // #393
  {DBGFIELD(/*MXDB*/ 12628)               3, true, true, false, 117, 2, 63, 4,  1, 1}, // #394
  {DBGFIELD(/*MXDBR*/ 12633)              3, true, true, false, 118, 1, 60, 3,  0, 0}, // #395
  {DBGFIELD(/*MXBR*/ 12639)               3, true, true, false, 118, 1, 92, 3,  0, 0}, // #396
  {DBGFIELD(/*MAEB_MSEB*/ 12644)          3, true, true, false, 142, 2, 45, 4,  2, 2}, // #397
  {DBGFIELD(/*MAEBR_MSEBR*/ 12654)        3, true, true, false, 115, 1, 37, 3,  0, 0}, // #398
  {DBGFIELD(/*MADB_MSDB*/ 12666)          3, true, true, false, 142, 2, 45, 4,  2, 2}, // #399
  {DBGFIELD(/*MADBR_MSDBR*/ 12676)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #400
  {DBGFIELD(/*DEB*/ 12688)                1, false, false, false, 169, 2, 92, 4,  1, 1}, // #401
  {DBGFIELD(/*DDB*/ 12692)                1, false, false, false, 140, 2, 67, 4,  1, 1}, // #402
  {DBGFIELD(/*DEBR*/ 12696)               1, false, false, false, 168, 1, 92, 3,  0, 0}, // #403
  {DBGFIELD(/*DDBR*/ 12701)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #404
  {DBGFIELD(/*DXBR*/ 12706)               3, true, true, false, 141, 1, 67, 3,  0, 0}, // #405
  {DBGFIELD(/*DIDBR_DIEBR*/ 12711)        3, true, true, false,  3, 1,  8, 4,  0, 0}, // #406
  {DBGFIELD(/*CDB_CEB_KDB_KEB*/ 12723)    1, false, false, false, 114, 2, 144, 4,  1, 1}, // #407
  {DBGFIELD(/*CDBR_CEBR_KDBR_KEBR*/ 12739) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #408
  {DBGFIELD(/*CXBR_KXBR*/ 12759)          3, true, true, false, 112, 1, 41, 3,  0, 0}, // #409
  {DBGFIELD(/*TCDB_TCEB*/ 12769)          1, false, false, false, 114, 2, 15, 4,  0, 0}, // #410
  {DBGFIELD(/*TCXB*/ 12779)               3, true, true, false, 117, 2, 45, 4,  0, 0}, // #411
  {DBGFIELD(/*EFPC*/ 12784)               3, true, true, false, 39, 2, 131, 4,  0, 0}, // #412
  {DBGFIELD(/*STFPC*/ 12789)              3, true, true, false, 66, 2,  1, 4,  0, 0}, // #413
  {DBGFIELD(/*SFPC*/ 12795)               3, true, true, false,  1, 1, 33, 3,  0, 0}, // #414
  {DBGFIELD(/*LFPC*/ 12800)               3, true, true, false,  8, 1, 60, 3,  0, 0}, // #415
  {DBGFIELD(/*SFASR*/ 12805)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #416
  {DBGFIELD(/*LFAS*/ 12811)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #417
  {DBGFIELD(/*SRNM_SRNMB_SRNMT*/ 12816)   3, true, true, false, 60, 1, 33, 3,  0, 0}, // #418
  {DBGFIELD(/*LTDR_LTER*/ 12833)          1, false, false, false, 115, 1, 32, 4,  0, 0}, // #419
  {DBGFIELD(/*LTXR*/ 12843)               3, true, true, false, 118, 1, 24, 4,  0, 0}, // #420
  {DBGFIELD(/*LEDR_LRER*/ 12848)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #421
  {DBGFIELD(/*LEXR*/ 12858)               1, false, false, false, 115, 1, 37, 3,  0, 0}, // #422
  {DBGFIELD(/*LDXR_LRDR*/ 12863)          1, false, false, false, 112, 1, 41, 3,  0, 0}, // #423
  {DBGFIELD(/*LDE*/ 12873)                1, false, false, false,  1, 1, 12, 3,  0, 0}, // #424
  {DBGFIELD(/*LDER*/ 12877)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #425
  {DBGFIELD(/*LXD_LXE*/ 12882)            3, true, true, false, 117, 2, 63, 4,  0, 0}, // #426
  {DBGFIELD(/*LXDR_LXER*/ 12890)          3, true, true, false, 118, 1, 60, 3,  0, 0}, // #427
  {DBGFIELD(/*CDFR_CDGR_CEFR_CEGR*/ 12900) 2, true, false, false, 134, 2, 144, 4,  0, 0}, // #428
  {DBGFIELD(/*CXFR_CXGR*/ 12920)          6, true, true, false, 136, 2, 63, 4,  0, 0}, // #429
  {DBGFIELD(/*CFDR_CFER_CGDR_CGER*/ 12930) 2, true, false, false, 134, 2, 76, 5,  0, 0}, // #430
  {DBGFIELD(/*CFXR_CGXR*/ 12950)          2, true, false, false, 138, 2, 81, 5,  0, 0}, // #431
  {DBGFIELD(/*THDER_THDR*/ 12960)         1, false, false, false, 115, 1, 36, 4,  0, 0}, // #432
  {DBGFIELD(/*TBDR_TBEDR*/ 12971)         1, false, false, false, 115, 1, 36, 4,  0, 0}, // #433
  {DBGFIELD(/*LCDR_LCER_LNDR_LNER_LPDR_LPER*/ 12982) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #434
  {DBGFIELD(/*LCXR_LNXR_LPXR*/ 13012)     3, true, true, false, 118, 1, 24, 4,  0, 0}, // #435
  {DBGFIELD(/*HDR_HER*/ 13027)            1, false, false, false, 115, 1, 37, 3,  0, 0}, // #436
  {DBGFIELD(/*SQD_SQE*/ 13035)            1, false, false, false, 140, 2, 67, 4,  0, 0}, // #437
  {DBGFIELD(/*SQER*/ 13043)               1, false, false, false, 168, 1, 92, 3,  0, 0}, // #438
  {DBGFIELD(/*SQDR*/ 13048)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #439
  {DBGFIELD(/*SQXR*/ 13053)               3, true, true, false, 141, 1, 67, 3,  0, 0}, // #440
  {DBGFIELD(/*FIDR_FIER*/ 13058)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #441
  {DBGFIELD(/*FIXR*/ 13068)               3, true, true, false, 118, 1, 25, 3,  0, 0}, // #442
  {DBGFIELD(/*AD_AE_AU_AW*/ 13073)        1, false, false, false, 114, 2, 152, 5,  1, 1}, // #443
  {DBGFIELD(/*ADR_AER_AUR_AWR*/ 13085)    1, false, false, false, 115, 1, 36, 4,  0, 0}, // #444
  {DBGFIELD(/*AXR*/ 13101)                3, true, true, false, 118, 1, 24, 4,  0, 0}, // #445
  {DBGFIELD(/*SD_SE_SU_SW*/ 13105)        1, false, false, false, 114, 2, 152, 5,  1, 1}, // #446
  {DBGFIELD(/*SDR_SER_SUR_SWR*/ 13117)    1, false, false, false, 115, 1, 36, 4,  0, 0}, // #447
  {DBGFIELD(/*SXR*/ 13133)                3, true, true, false, 118, 1, 24, 4,  0, 0}, // #448
  {DBGFIELD(/*MD_MDE_ME_MEE*/ 13137)      1, false, false, false, 114, 2, 45, 4,  1, 1}, // #449
  {DBGFIELD(/*MDER_MDR_MEER_MER*/ 13151)  1, false, false, false, 115, 1, 37, 3,  0, 0}, // #450
  {DBGFIELD(/*MXD*/ 13169)                3, true, true, false, 117, 2, 63, 4,  1, 1}, // #451
  {DBGFIELD(/*MXDR*/ 13173)               3, true, true, false, 118, 1, 60, 3,  0, 0}, // #452
  {DBGFIELD(/*MXR*/ 13178)                3, true, true, false, 118, 1, 92, 3,  0, 0}, // #453
  {DBGFIELD(/*MY*/ 13182)                 3, true, true, false, 117, 2, 63, 4,  1, 1}, // #454
  {DBGFIELD(/*MYH_MYL*/ 13185)            3, true, true, false, 142, 2, 45, 4,  1, 1}, // #455
  {DBGFIELD(/*MYR*/ 13193)                3, true, true, false, 118, 1, 60, 3,  0, 0}, // #456
  {DBGFIELD(/*MYHR_MYLR*/ 13197)          3, true, true, false, 115, 1, 37, 3,  0, 0}, // #457
  {DBGFIELD(/*MAD_MAE_MSD_MSE*/ 13207)    3, true, true, false, 142, 2, 45, 4,  2, 2}, // #458
  {DBGFIELD(/*MADR_MAER_MSDR_MSER*/ 13223) 3, true, true, false, 115, 1, 37, 3,  0, 0}, // #459
  {DBGFIELD(/*MAY*/ 13243)                3, true, true, false, 117, 2, 63, 4,  2, 2}, // #460
  {DBGFIELD(/*MAYH_MAYL*/ 13247)          3, true, true, false, 142, 2, 45, 4,  2, 2}, // #461
  {DBGFIELD(/*MAYR*/ 13257)               3, true, true, false, 118, 1, 60, 3,  0, 0}, // #462
  {DBGFIELD(/*MAYHR_MAYLR*/ 13262)        3, true, true, false, 115, 1, 37, 3,  0, 0}, // #463
  {DBGFIELD(/*DE*/ 13274)                 1, false, false, false, 169, 2, 92, 4,  1, 1}, // #464
  {DBGFIELD(/*DD*/ 13277)                 1, false, false, false, 140, 2, 67, 4,  1, 1}, // #465
  {DBGFIELD(/*DER*/ 13280)                1, false, false, false, 168, 1, 92, 3,  0, 0}, // #466
  {DBGFIELD(/*DDR*/ 13284)                1, false, false, false, 141, 1, 67, 3,  0, 0}, // #467
  {DBGFIELD(/*DXR*/ 13288)                3, true, true, false, 141, 1, 67, 3,  0, 0}, // #468
  {DBGFIELD(/*CD_CE*/ 13292)              1, false, false, false, 114, 2, 45, 4,  1, 1}, // #469
  {DBGFIELD(/*CDR_CER*/ 13298)            1, false, false, false, 115, 1, 37, 3,  0, 0}, // #470
  {DBGFIELD(/*CXR*/ 13306)                3, true, true, false, 112, 1, 25, 3,  0, 0}, // #471
  {DBGFIELD(/*LTDTR*/ 13310)              1, false, false, false, 115, 1, 148, 4,  0, 0}, // #472
  {DBGFIELD(/*LTXTR*/ 13316)              3, true, true, false, 118, 1, 24, 4,  0, 0}, // #473
  {DBGFIELD(/*LEDTR*/ 13322)              1, false, false, false, 115, 1, 56, 3,  0, 0}, // #474
  {DBGFIELD(/*LDXTR*/ 13328)              1, false, false, false, 112, 1, 56, 3,  0, 0}, // #475
  {DBGFIELD(/*LDETR*/ 13334)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #476
  {DBGFIELD(/*LXDTR*/ 13340)              3, true, true, false, 118, 1, 25, 3,  0, 0}, // #477
  {DBGFIELD(/*CDFTR*/ 13346)              2, true, false, false, 134, 2, 56, 4,  0, 0}, // #478
  {DBGFIELD(/*CDGTR_CDGTRA*/ 13352)       2, true, false, false, 134, 2, 92, 4,  0, 0}, // #479
  {DBGFIELD(/*CXFTR*/ 13365)              6, true, true, false, 136, 2, 56, 4,  0, 0}, // #480
  {DBGFIELD(/*CXGTR_CXGTRA*/ 13371)       6, true, true, false, 136, 2, 92, 4,  0, 0}, // #481
  {DBGFIELD(/*CDLFTR*/ 13384)             2, true, false, false, 134, 2, 56, 4,  0, 0}, // #482
  {DBGFIELD(/*CDLGTR*/ 13391)             2, true, false, false, 134, 2, 92, 4,  0, 0}, // #483
  {DBGFIELD(/*CXLFTR*/ 13398)             6, true, true, false, 136, 2, 56, 4,  0, 0}, // #484
  {DBGFIELD(/*CXLGTR*/ 13405)             6, true, true, false, 136, 2, 92, 4,  0, 0}, // #485
  {DBGFIELD(/*CFDTR_CGDTR_CGDTRA*/ 13412) 2, true, false, false, 134, 2, 190, 5,  0, 0}, // #486
  {DBGFIELD(/*CFXTR_CGXTR_CGXTRA*/ 13431) 2, true, false, false, 138, 2, 190, 5,  0, 0}, // #487
  {DBGFIELD(/*CLFDTR_CLGDTR*/ 13450)      2, true, false, false, 134, 2, 190, 5,  0, 0}, // #488
  {DBGFIELD(/*CLFXTR_CLGXTR*/ 13464)      2, true, false, false, 138, 2, 190, 5,  0, 0}, // #489
  {DBGFIELD(/*CDSTR_CDUTR*/ 13478)        2, true, false, false, 134, 2, 41, 4,  0, 0}, // #490
  {DBGFIELD(/*CXSTR_CXUTR*/ 13490)        6, true, true, false, 144, 2, 49, 4,  0, 0}, // #491
  {DBGFIELD(/*CSDTR_CUDTR*/ 13502)        2, true, false, false, 134, 2, 63, 4,  0, 0}, // #492
  {DBGFIELD(/*CSXTR_CUXTR*/ 13514)        6, true, true, false, 144, 2, 56, 4,  0, 0}, // #493
  {DBGFIELD(/*CDZT*/ 13526)               2, true, false, false, 114, 2, 49, 4,  0, 0}, // #494
  {DBGFIELD(/*CXZT*/ 13531)               9, true, true, false, 146, 2, 92, 4,  0, 0}, // #495
  {DBGFIELD(/*CZDT*/ 13536)               2, true, false, false, 113, 3,  1, 5,  0, 0}, // #496
  {DBGFIELD(/*CZXT*/ 13541)               3, true, true, false, 148, 3,  1, 5,  0, 0}, // #497
  {DBGFIELD(/*CDPT*/ 13546)               2, true, false, false, 114, 2, 49, 4,  0, 0}, // #498
  {DBGFIELD(/*CXPT*/ 13551)               9, true, true, false, 146, 2, 92, 4,  0, 0}, // #499
  {DBGFIELD(/*CPDT*/ 13556)               2, true, false, false, 113, 3,  1, 5,  0, 0}, // #500
  {DBGFIELD(/*CPXT*/ 13561)               3, true, true, false, 148, 3,  1, 5,  0, 0}, // #501
  {DBGFIELD(/*PFPO*/ 13566)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #502
  {DBGFIELD(/*FIDTR*/ 13571)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #503
  {DBGFIELD(/*FIXTR*/ 13577)              3, true, true, false, 118, 1, 25, 3,  0, 0}, // #504
  {DBGFIELD(/*EEDTR*/ 13583)              2, true, false, false, 134, 2, 63, 4,  0, 0}, // #505
  {DBGFIELD(/*EEXTR*/ 13589)              2, true, false, false, 134, 2, 63, 4,  0, 0}, // #506
  {DBGFIELD(/*ESDTR*/ 13595)              2, true, false, false, 134, 2, 63, 4,  0, 0}, // #507
  {DBGFIELD(/*ESXTR*/ 13601)              2, true, false, false, 138, 2, 49, 4,  0, 0}, // #508
  {DBGFIELD(/*ADTR_ADTRA*/ 13607)         1, false, false, false, 115, 1, 148, 4,  0, 0}, // #509
  {DBGFIELD(/*AXTR_AXTRA*/ 13618)         3, true, true, false, 118, 1, 24, 4,  0, 0}, // #510
  {DBGFIELD(/*SDTR_SDTRA*/ 13629)         1, false, false, false, 115, 1, 148, 4,  0, 0}, // #511
  {DBGFIELD(/*SXTR_SXTRA*/ 13640)         3, true, true, false, 118, 1, 24, 4,  0, 0}, // #512
  {DBGFIELD(/*MDTR_MDTRA*/ 13651)         1, false, false, false, 115, 1, 92, 3,  0, 0}, // #513
  {DBGFIELD(/*MXTR_MXTRA*/ 13662)         3, true, true, false, 118, 1, 67, 3,  0, 0}, // #514
  {DBGFIELD(/*DDTR_DDTRA*/ 13673)         1, false, false, false, 115, 1, 67, 3,  0, 0}, // #515
  {DBGFIELD(/*DXTR_DXTRA*/ 13684)         3, true, true, false, 118, 1, 67, 3,  0, 0}, // #516
  {DBGFIELD(/*QADTR*/ 13695)              1, false, false, false, 115, 1, 148, 4,  0, 0}, // #517
  {DBGFIELD(/*QAXTR*/ 13701)              3, true, true, false, 118, 1, 24, 4,  0, 0}, // #518
  {DBGFIELD(/*RRDTR*/ 13707)              2, true, false, false, 134, 2, 76, 5,  0, 0}, // #519
  {DBGFIELD(/*RRXTR*/ 13713)              6, true, true, false, 136, 2, 122, 5,  0, 0}, // #520
  {DBGFIELD(/*SLDT_SRDT*/ 13719)          3, true, true, false, 114, 2, 56, 4,  0, 0}, // #521
  {DBGFIELD(/*SLXT_SRXT*/ 13729)          3, true, true, false, 117, 2, 56, 4,  0, 0}, // #522
  {DBGFIELD(/*IEDTR*/ 13739)              2, true, false, false, 134, 2, 41, 4,  0, 0}, // #523
  {DBGFIELD(/*IEXTR*/ 13745)              6, true, true, false, 136, 2, 63, 4,  0, 0}, // #524
  {DBGFIELD(/*CDTR_KDTR*/ 13751)          1, false, false, false, 115, 1, 53, 3,  0, 0}, // #525
  {DBGFIELD(/*CXTR_KXTR*/ 13761)          3, true, true, false, 112, 1, 41, 3,  0, 0}, // #526
  {DBGFIELD(/*CEDTR*/ 13771)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #527
  {DBGFIELD(/*CEXTR*/ 13777)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #528
  {DBGFIELD(/*TDCDT_TDCET_TDGDT_TDGET*/ 13783) 1, false, false, false, 114, 2, 56, 4,  0, 0}, // #529
  {DBGFIELD(/*TDCXT_TDGXT*/ 13807)        3, true, true, false, 142, 2, 56, 4,  0, 0}, // #530
  {DBGFIELD(/*VLR16_VLR32_VLR64_VLR*/ 13819) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #531
  {DBGFIELD(/*VLGV_VLGVB_VLGVF_VLGVG_VLGVH*/ 13841) 1, false, false, false, 60, 1, 33, 3,  0, 0}, // #532
  {DBGFIELD(/*VLVG_VLVGB_VLVGF_VLVGG_VLVGH*/ 13870) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #533
  {DBGFIELD(/*VLVGP32_VLVGP*/ 13899)      1, false, false, false, 60, 1, 33, 3,  0, 0}, // #534
  {DBGFIELD(/*VZERO*/ 13913)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #535
  {DBGFIELD(/*VONE*/ 13919)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #536
  {DBGFIELD(/*VGBM*/ 13924)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #537
  {DBGFIELD(/*VGM_VGMB_VGMF_VGMG_VGMH*/ 13929) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #538
  {DBGFIELD(/*VREPI_VREPIB_VREPIF_VREPIG_VREPIH*/ 13953) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #539
  {DBGFIELD(/*VLEIB_VLEIF_VLEIG_VLEIH*/ 13987) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #540
  {DBGFIELD(/*VL_VLAlign*/ 14011)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #541
  {DBGFIELD(/*VLBB_VLL*/ 14022)           1, false, false, false,  1, 1, 12, 3,  0, 0}, // #542
  {DBGFIELD(/*VL16_VL32_VL64*/ 14031)     1, false, false, false,  1, 1, 12, 3,  0, 0}, // #543
  {DBGFIELD(/*VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH_VLLEZLF*/ 14046) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #544
  {DBGFIELD(/*VLREP_VLREPB_VLREPF_VLREPG_VLREPH*/ 14088) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #545
  {DBGFIELD(/*VLEB_VLEF_VLEG_VLEH*/ 14122) 1, false, false, false, 114, 2, 37, 4,  1, 1}, // #546
  {DBGFIELD(/*VGEF_VGEG*/ 14142)          2, true, false, false, 113, 3, 180, 5,  1, 1}, // #547
  {DBGFIELD(/*VLM_VLMAlign*/ 14152)       3, true, true, false, 16, 1, 148, 4,  0, 0}, // #548
  {DBGFIELD(/*VLRL_VLRLR*/ 14165)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #549
  {DBGFIELD(/*VST16_VST32_VST64_VST_VSTAlign_VSTL*/ 14176) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #550
  {DBGFIELD(/*VSTEF_VSTEG*/ 14212)        1, false, false, false, 66, 2,  1, 4,  0, 0}, // #551
  {DBGFIELD(/*VSTEB_VSTEH*/ 14224)        2, true, false, false, 113, 3,  1, 5,  0, 0}, // #552
  {DBGFIELD(/*VSTM_VSTMAlign*/ 14236)     6, true, true, false, 95, 2,  1, 4,  0, 0}, // #553
  {DBGFIELD(/*VSCEF_VSCEG*/ 14251)        2, true, false, false, 70, 2,  1, 4,  0, 0}, // #554
  {DBGFIELD(/*VSTRL_VSTRLR*/ 14263)       1, false, false, false, 66, 2,  1, 4,  0, 0}, // #555
  {DBGFIELD(/*VLBR_VLBRF_VLBRG_VLBRH_VLBRQ*/ 14276) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #556
  {DBGFIELD(/*VLER_VLERF_VLERG_VLERH*/ 14305) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #557
  {DBGFIELD(/*VLEBRF_VLEBRG_VLEBRH*/ 14328) 1, false, false, false, 114, 2, 37, 4,  1, 1}, // #558
  {DBGFIELD(/*VLLEBRZ_VLLEBRZE_VLLEBRZF_VLLEBRZG_VLLEBRZH*/ 14349) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #559
  {DBGFIELD(/*VLBRREP_VLBRREPF_VLBRREPG_VLBRREPH*/ 14393) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #560
  {DBGFIELD(/*VSTBR_VSTBRF_VSTBRG_VSTBRH_VSTBRQ*/ 14428) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #561
  {DBGFIELD(/*VSTER_VSTERF_VSTERG_VSTERH*/ 14462) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #562
  {DBGFIELD(/*VSTEBRH*/ 14489)            2, true, false, false, 113, 3,  1, 5,  0, 0}, // #563
  {DBGFIELD(/*VSTEBRF_VSTEBRG*/ 14497)    1, false, false, false, 66, 2,  1, 4,  0, 0}, // #564
  {DBGFIELD(/*VMRH_VMRHB_VMRHF_VMRHG_VMRHH*/ 14513) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #565
  {DBGFIELD(/*VMRL_VMRLB_VMRLF_VMRLG_VMRLH*/ 14542) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #566
  {DBGFIELD(/*VPERM*/ 14571)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #567
  {DBGFIELD(/*VPDI*/ 14577)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #568
  {DBGFIELD(/*VBPERM*/ 14582)             1, false, false, false, 115, 1, 29, 3,  0, 0}, // #569
  {DBGFIELD(/*VREP_VREPB_VREPF_VREPG_VREPH*/ 14589) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #570
  {DBGFIELD(/*VSEL*/ 14618)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #571
  {DBGFIELD(/*VBLEND_VBLENDB_VBLENDF_VBLENDG_VBLENDH_VBLENDQ*/ 14623) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #572
  {DBGFIELD(/*VPK_VPKF_VPKG_VPKH*/ 14670) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #573
  {DBGFIELD(/*VPKS_VPKSF_VPKSG_VPKSH*/ 14689) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #574
  {DBGFIELD(/*VPKSFS_VPKSGS_VPKSHS*/ 14712) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #575
  {DBGFIELD(/*VPKLS_VPKLSF_VPKLSG_VPKLSH*/ 14733) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #576
  {DBGFIELD(/*VPKLSFS_VPKLSGS_VPKLSHS*/ 14760) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #577
  {DBGFIELD(/*VSEG_VSEGB_VSEGF_VSEGH*/ 14784) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #578
  {DBGFIELD(/*VGEM_VGEMB_VGEMF_VGEMG_VGEMH_VGEMQ*/ 14807) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #579
  {DBGFIELD(/*VUPH_VUPHB_VUPHF_VUPHG_VUPHH*/ 14842) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #580
  {DBGFIELD(/*VUPL_VUPLB_VUPLF_VUPLG*/ 14871) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #581
  {DBGFIELD(/*VUPLH_VUPLHB_VUPLHF_VUPLHG_VUPLHH_VUPLHW*/ 14894) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #582
  {DBGFIELD(/*VUPLL_VUPLLB_VUPLLF_VUPLLG_VUPLLH*/ 14935) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #583
  {DBGFIELD(/*VA_VAB_VAC_VACQ_VAF_VAG_VAH_VAQ*/ 14969) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #584
  {DBGFIELD(/*VACC_VACCB_VACCC_VACCCQ_VACCF_VACCG_VACCH_VACCQ*/ 15001) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #585
  {DBGFIELD(/*VAVG_VAVGB_VAVGF_VAVGG_VAVGH_VAVGQ*/ 15049) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #586
  {DBGFIELD(/*VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH_VAVGLQ*/ 15084) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #587
  {DBGFIELD(/*VN_VNC_VNN_VNO_VNX*/ 15125) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #588
  {DBGFIELD(/*VO_VOC*/ 15144)             1, false, false, false, 115, 1, 29, 3,  0, 0}, // #589
  {DBGFIELD(/*VCKSM*/ 15151)              1, false, false, false, 115, 1, 12, 3,  0, 0}, // #590
  {DBGFIELD(/*VCLZ_VCLZB_VCLZF_VCLZG_VCLZH_VCLZQ*/ 15157) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #591
  {DBGFIELD(/*VCTZ_VCTZB_VCTZF_VCTZG_VCTZH_VCTZQ*/ 15192) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #592
  {DBGFIELD(/*VD_VDF_VDG_VDL_VDLF_VDLG_VDLQ_VDQ*/ 15227) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #593
  {DBGFIELD(/*VEVAL*/ 15261)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #594
  {DBGFIELD(/*VX*/ 15267)                 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #595
  {DBGFIELD(/*VGFM*/ 15270)               1, false, false, false, 115, 1, 12, 3,  0, 0}, // #596
  {DBGFIELD(/*VGFMA_VGFMAB_VGFMAF_VGFMAG_VGFMAH*/ 15275) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #597
  {DBGFIELD(/*VGFMB_VGFMF_VGFMG_VGFMH*/ 15309) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #598
  {DBGFIELD(/*VLC_VLCB_VLCF_VLCG_VLCH_VLCQ*/ 15333) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #599
  {DBGFIELD(/*VLP_VLPB_VLPF_VLPG_VLPH_VLPQ*/ 15362) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #600
  {DBGFIELD(/*VMX_VMXB_VMXF_VMXG_VMXH_VMXQ*/ 15391) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #601
  {DBGFIELD(/*VMXL_VMXLB_VMXLF_VMXLG_VMXLH_VMXLQ*/ 15420) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #602
  {DBGFIELD(/*VMN_VMNB_VMNF_VMNG_VMNH_VMNQ*/ 15455) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #603
  {DBGFIELD(/*VMNL_VMNLB_VMNLF_VMNLG_VMNLH_VMNLQ*/ 15484) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #604
  {DBGFIELD(/*VMAL_VMALB_VMALF_VMALG_VMALQ*/ 15519) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #605
  {DBGFIELD(/*VMALE_VMALEB_VMALEF_VMALEG_VMALEH*/ 15548) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #606
  {DBGFIELD(/*VMALH_VMALHB_VMALHF_VMALHG_VMALHH_VMALHQ_VMALHW*/ 15582) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #607
  {DBGFIELD(/*VMALO_VMALOB_VMALOF_VMALOG_VMALOH*/ 15630) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #608
  {DBGFIELD(/*VMAO_VMAOB_VMAOF_VMAOG_VMAOH*/ 15664) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #609
  {DBGFIELD(/*VMAE_VMAEB_VMAEF_VMAEG_VMAEH*/ 15693) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #610
  {DBGFIELD(/*VMAH_VMAHB_VMAHF_VMAHG_VMAHH_VMAHQ*/ 15722) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #611
  {DBGFIELD(/*VME_VMEB_VMEF_VMEG_VMEH*/ 15757) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #612
  {DBGFIELD(/*VMH_VMHB_VMHF_VMHG_VMHH_VMHQ*/ 15781) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #613
  {DBGFIELD(/*VML_VMLB_VMLF_VMLG_VMLQ*/ 15810) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #614
  {DBGFIELD(/*VMLE_VMLEB_VMLEF_VMLEG_VMLEH*/ 15834) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #615
  {DBGFIELD(/*VMLH_VMLHB_VMLHF_VMLHG_VMLHH_VMLHQ_VMLHW*/ 15863) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #616
  {DBGFIELD(/*VMLO_VMLOB_VMLOF_VMLOG_VMLOH*/ 15904) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #617
  {DBGFIELD(/*VMO_VMOB_VMOF_VMOG_VMOH*/ 15933) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #618
  {DBGFIELD(/*VMSL_VMSLG*/ 15957)         1, false, false, false, 115, 1, 37, 3,  0, 0}, // #619
  {DBGFIELD(/*VPOPCT_VPOPCTB_VPOPCTF_VPOPCTG_VPOPCTH*/ 15968) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #620
  {DBGFIELD(/*VR_VRF_VRG_VRL_VRLF_VRLG_VRLQ_VRQ*/ 16007) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #621
  {DBGFIELD(/*VERLL_VERLLB_VERLLF_VERLLG_VERLLH*/ 16041) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #622
  {DBGFIELD(/*VERLLV_VERLLVB_VERLLVF_VERLLVG_VERLLVH*/ 16075) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #623
  {DBGFIELD(/*VERIM_VERIMB_VERIMF_VERIMG_VERIMH*/ 16114) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #624
  {DBGFIELD(/*VESL_VESLB_VESLF_VESLG_VESLH*/ 16148) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #625
  {DBGFIELD(/*VESLV_VESLVB_VESLVF_VESLVG_VESLVH*/ 16177) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #626
  {DBGFIELD(/*VESRA_VESRAB_VESRAF_VESRAG_VESRAH*/ 16211) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #627
  {DBGFIELD(/*VESRAV_VESRAVB_VESRAVF_VESRAVG_VESRAVH*/ 16245) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #628
  {DBGFIELD(/*VESRL_VESRLB_VESRLF_VESRLG_VESRLH*/ 16284) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #629
  {DBGFIELD(/*VESRLV_VESRLVB_VESRLVF_VESRLVG_VESRLVH*/ 16318) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #630
  {DBGFIELD(/*VSL_VSLDB*/ 16357)          1, false, false, false, 115, 1, 29, 3,  0, 0}, // #631
  {DBGFIELD(/*VSLB*/ 16367)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #632
  {DBGFIELD(/*VSRA_VSRL*/ 16372)          1, false, false, false, 115, 1, 29, 3,  0, 0}, // #633
  {DBGFIELD(/*VSRAB_VSRLB*/ 16382)        1, false, false, false, 115, 1, 29, 3,  0, 0}, // #634
  {DBGFIELD(/*VSLD*/ 16394)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #635
  {DBGFIELD(/*VSRD*/ 16399)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #636
  {DBGFIELD(/*VSB_VSBCBI_VSBCBIQ_VSBI_VSBIQ*/ 16404) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #637
  {DBGFIELD(/*VSCBI_VSCBIB_VSCBIF_VSCBIG_VSCBIH_VSCBIQ*/ 16434) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #638
  {DBGFIELD(/*VS_VSF_VSG_VSH_VSQ*/ 16475) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #639
  {DBGFIELD(/*VSUM_VSUMB_VSUMH*/ 16494)   1, false, false, false, 115, 1, 12, 3,  0, 0}, // #640
  {DBGFIELD(/*VSUMG_VSUMGF_VSUMGH*/ 16511) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #641
  {DBGFIELD(/*VSUMQ_VSUMQF_VSUMQG*/ 16531) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #642
  {DBGFIELD(/*VEC_VECB_VECF_VECG_VECH_VECQ*/ 16551) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #643
  {DBGFIELD(/*VECL_VECLB_VECLF_VECLG_VECLH_VECLQ*/ 16580) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #644
  {DBGFIELD(/*VCEQ_VCEQB_VCEQF_VCEQG_VCEQH_VCEQQ*/ 16615) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #645
  {DBGFIELD(/*VCEQBS_VCEQFS_VCEQGS_VCEQHS_VCEQQS*/ 16650) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #646
  {DBGFIELD(/*VCH_VCHB_VCHF_VCHG_VCHH_VCHQ*/ 16685) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #647
  {DBGFIELD(/*VCHBS_VCHFS_VCHGS_VCHHS_VCHQS*/ 16714) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #648
  {DBGFIELD(/*VCHL_VCHLB_VCHLF_VCHLG_VCHLH_VCHLQ*/ 16744) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #649
  {DBGFIELD(/*VCHLBS_VCHLFS_VCHLGS_VCHLHS_VCHLQS*/ 16779) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #650
  {DBGFIELD(/*VTM*/ 16814)                1, false, false, false, 115, 1, 12, 3,  0, 0}, // #651
  {DBGFIELD(/*VCFPL_VCFPS*/ 16818)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #652
  {DBGFIELD(/*VCDG_VCDLG*/ 16830)         1, false, false, false, 115, 1, 37, 3,  0, 0}, // #653
  {DBGFIELD(/*VCDGB_VCDLGB*/ 16841)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #654
  {DBGFIELD(/*WCDGB_WCDLGB*/ 16854)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #655
  {DBGFIELD(/*VCEFB_VCELFB*/ 16867)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #656
  {DBGFIELD(/*WCEFB_WCELFB*/ 16880)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #657
  {DBGFIELD(/*VCLFP_VCSFP*/ 16893)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #658
  {DBGFIELD(/*VCGD_VCLGD*/ 16905)         1, false, false, false, 115, 1, 37, 3,  0, 0}, // #659
  {DBGFIELD(/*VCGDB_VCLGDB*/ 16916)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #660
  {DBGFIELD(/*WCGDB_WCLGDB*/ 16929)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #661
  {DBGFIELD(/*VCFEB_VCLFEB*/ 16942)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #662
  {DBGFIELD(/*WCFEB_WCLFEB*/ 16955)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #663
  {DBGFIELD(/*VLDE_VLED*/ 16968)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #664
  {DBGFIELD(/*VLDEB_VLEDB*/ 16978)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #665
  {DBGFIELD(/*WLDEB_WLEDB*/ 16990)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #666
  {DBGFIELD(/*VFLL_VFLR*/ 17002)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #667
  {DBGFIELD(/*VFLLS_VFLRD*/ 17012)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #668
  {DBGFIELD(/*WFLLS_WFLRD*/ 17024)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #669
  {DBGFIELD(/*WFLLD*/ 17036)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #670
  {DBGFIELD(/*WFLRX*/ 17042)              1, false, false, false, 112, 1, 25, 3,  0, 0}, // #671
  {DBGFIELD(/*VFI_VFIDB*/ 17048)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #672
  {DBGFIELD(/*WFIDB*/ 17058)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #673
  {DBGFIELD(/*VFISB*/ 17064)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #674
  {DBGFIELD(/*WFISB*/ 17070)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #675
  {DBGFIELD(/*WFIXB*/ 17076)              1, false, false, false, 112, 1, 25, 3,  0, 0}, // #676
  {DBGFIELD(/*VFPSO*/ 17082)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #677
  {DBGFIELD(/*VFPSODB_WFPSODB*/ 17088)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #678
  {DBGFIELD(/*VFPSOSB_WFPSOSB*/ 17104)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #679
  {DBGFIELD(/*WFPSOXB*/ 17120)            1, false, false, false, 115, 1, 29, 3,  0, 0}, // #680
  {DBGFIELD(/*VFLCDB_VFLNDB_VFLPDB_WFLCDB_WFLNDB_WFLPDB*/ 17128) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #681
  {DBGFIELD(/*VFLCSB_VFLNSB_VFLPSB_WFLCSB_WFLNSB_WFLPSB*/ 17170) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #682
  {DBGFIELD(/*WFLCXB_WFLNXB_WFLPXB*/ 17212) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #683
  {DBGFIELD(/*VFMAX_VFMIN*/ 17233)        1, false, false, false, 115, 1, 29, 3,  0, 0}, // #684
  {DBGFIELD(/*VFMAXDB_VFMINDB*/ 17245)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #685
  {DBGFIELD(/*WFMAXDB_WFMINDB*/ 17261)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #686
  {DBGFIELD(/*VFMAXSB_VFMINSB*/ 17277)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #687
  {DBGFIELD(/*WFMAXSB_WFMINSB*/ 17293)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #688
  {DBGFIELD(/*WFMAXXB_WFMINXB*/ 17309)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #689
  {DBGFIELD(/*VFTCI*/ 17325)              1, false, false, false, 115, 1, 32, 4,  0, 0}, // #690
  {DBGFIELD(/*VFTCIDB_WFTCIDB*/ 17331)    1, false, false, false, 115, 1, 32, 4,  0, 0}, // #691
  {DBGFIELD(/*VFTCISB_WFTCISB*/ 17347)    1, false, false, false, 115, 1, 32, 4,  0, 0}, // #692
  {DBGFIELD(/*WFTCIXB*/ 17363)            1, false, false, false, 115, 1, 32, 4,  0, 0}, // #693
  {DBGFIELD(/*VFA_VFS*/ 17371)            1, false, false, false, 115, 1, 37, 3,  0, 0}, // #694
  {DBGFIELD(/*VFADB_VFSDB*/ 17379)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #695
  {DBGFIELD(/*WFADB_WFSDB*/ 17391)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #696
  {DBGFIELD(/*VFASB_VFSSB*/ 17403)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #697
  {DBGFIELD(/*WFASB_WFSSB*/ 17415)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #698
  {DBGFIELD(/*WFAXB_WFSXB*/ 17427)        1, false, false, false, 112, 1, 25, 3,  0, 0}, // #699
  {DBGFIELD(/*VFM_VFMDB*/ 17439)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #700
  {DBGFIELD(/*WFMDB_WFMSB*/ 17449)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #701
  {DBGFIELD(/*VFMSB*/ 17461)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #702
  {DBGFIELD(/*WFMXB*/ 17467)              1, false, false, false, 112, 1, 92, 3,  0, 0}, // #703
  {DBGFIELD(/*VFMA_VFMS_VFNMA_VFNMS*/ 17473) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #704
  {DBGFIELD(/*VFMADB_VFMSDB_VFNMADB_VFNMSDB*/ 17495) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #705
  {DBGFIELD(/*WFMADB_WFMSDB_WFNMADB_WFNMSDB*/ 17525) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #706
  {DBGFIELD(/*VFMASB_VFMSSB_VFNMASB_VFNMSSB*/ 17555) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #707
  {DBGFIELD(/*WFMASB_WFMSSB_WFNMASB_WFNMSSB*/ 17585) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #708
  {DBGFIELD(/*WFMAXB_WFMSXB_WFNMAXB_WFNMSXB*/ 17615) 1, false, false, false, 112, 1, 92, 3,  0, 0}, // #709
  {DBGFIELD(/*VFD*/ 17645)                1, false, false, false, 141, 1, 67, 3,  0, 0}, // #710
  {DBGFIELD(/*VFDDB_WFDDB*/ 17649)        1, false, false, false, 141, 1, 67, 3,  0, 0}, // #711
  {DBGFIELD(/*WFDSB*/ 17661)              1, false, false, false, 168, 1, 92, 3,  0, 0}, // #712
  {DBGFIELD(/*VFDSB*/ 17667)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #713
  {DBGFIELD(/*WFDXB*/ 17673)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #714
  {DBGFIELD(/*VFSQ*/ 17679)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #715
  {DBGFIELD(/*VFSQDB_WFSQDB*/ 17684)      1, false, false, false, 141, 1, 67, 3,  0, 0}, // #716
  {DBGFIELD(/*WFSQSB*/ 17698)             1, false, false, false, 168, 1, 92, 3,  0, 0}, // #717
  {DBGFIELD(/*VFSQSB*/ 17705)             1, false, false, false, 141, 1, 67, 3,  0, 0}, // #718
  {DBGFIELD(/*WFSQXB*/ 17712)             1, false, false, false, 141, 1, 67, 3,  0, 0}, // #719
  {DBGFIELD(/*VFCE_VFCH_VFCHE*/ 17719)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #720
  {DBGFIELD(/*VFCEDB_VFCHDB_VFCHEDB_VFKEDB_VFKHDB_VFKHEDB*/ 17735) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #721
  {DBGFIELD(/*WFCEDB_WFCHDB_WFCHEDB*/ 17779) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #722
  {DBGFIELD(/*WFKEDB_WFKHDB_WFKHEDB*/ 17801) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #723
  {DBGFIELD(/*VFCESB_VFCHESB_VFCHSB_VFKESB_VFKHESB_VFKHSB*/ 17823) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #724
  {DBGFIELD(/*WFCESB_WFCHESB_WFCHSB*/ 17867) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #725
  {DBGFIELD(/*WFKESB_WFKHESB_WFKHSB*/ 17889) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #726
  {DBGFIELD(/*WFCEXB_WFCHEXB_WFCHXB*/ 17911) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #727
  {DBGFIELD(/*WFKEXB_WFKHEXB_WFKHXB*/ 17933) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #728
  {DBGFIELD(/*VFCEDBS_VFCHDBS_VFCHEDBS*/ 17955) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #729
  {DBGFIELD(/*VFKEDBS_VFKHDBS_VFKHEDBS*/ 17980) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #730
  {DBGFIELD(/*WFCEDBS_WFCHDBS_WFCHEDBS_WFKEDBS_WFKHDBS_WFKHEDBS*/ 18005) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #731
  {DBGFIELD(/*VFCESBS_VFCHESBS_VFCHSBS_VFKESBS_VFKHESBS_VFKHSBS*/ 18055) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #732
  {DBGFIELD(/*WFCESBS_WFCHESBS_WFCHSBS*/ 18105) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #733
  {DBGFIELD(/*WFKESBS_WFKHESBS_WFKHSBS*/ 18130) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #734
  {DBGFIELD(/*WFCEXBS_WFCHEXBS_WFCHXBS*/ 18155) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #735
  {DBGFIELD(/*WFKEXBS_WFKHEXBS_WFKHXBS*/ 18180) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #736
  {DBGFIELD(/*WFC_WFK*/ 18205)            1, false, false, false, 115, 1, 33, 3,  0, 0}, // #737
  {DBGFIELD(/*WFCDB_WFKDB*/ 18213)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #738
  {DBGFIELD(/*WFCSB_WFKSB*/ 18225)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #739
  {DBGFIELD(/*WFCXB_WFKXB*/ 18237)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #740
  {DBGFIELD(/*LEFR_LEFR_16*/ 18249)       1, false, false, false, 60, 1,  1, 3,  0, 0}, // #741
  {DBGFIELD(/*LFER_LFER_16*/ 18262)       1, false, false, false, 60, 1, 33, 3,  0, 0}, // #742
  {DBGFIELD(/*VFAE_VFAEB*/ 18275)         1, false, false, false, 115, 1, 33, 3,  0, 0}, // #743
  {DBGFIELD(/*VFAEF_VFAEH*/ 18286)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #744
  {DBGFIELD(/*VFAEBS_VFAEFS_VFAEHS*/ 18298) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #745
  {DBGFIELD(/*VFAEZB_VFAEZF_VFAEZH*/ 18319) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #746
  {DBGFIELD(/*VFAEZBS_VFAEZFS_VFAEZHS*/ 18340) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #747
  {DBGFIELD(/*VFEE_VFEEB_VFEEF_VFEEH_VFEEZB_VFEEZF_VFEEZH*/ 18364) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #748
  {DBGFIELD(/*VFEEBS_VFEEFS_VFEEHS_VFEEZBS_VFEEZFS_VFEEZHS*/ 18408) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #749
  {DBGFIELD(/*VFENE_VFENEB_VFENEF_VFENEH_VFENEZB_VFENEZF_VFENEZH*/ 18453) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #750
  {DBGFIELD(/*VFENEBS_VFENEFS_VFENEHS_VFENEZBS_VFENEZFS_VFENEZHS*/ 18504) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #751
  {DBGFIELD(/*VISTR_VISTRB_VISTRF_VISTRH*/ 18555) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #752
  {DBGFIELD(/*VISTRBS_VISTRFS_VISTRHS*/ 18582) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #753
  {DBGFIELD(/*VSTRC_VSTRCB_VSTRCF_VSTRCH*/ 18606) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #754
  {DBGFIELD(/*VSTRCBS_VSTRCFS_VSTRCHS*/ 18633) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #755
  {DBGFIELD(/*VSTRCZB_VSTRCZF_VSTRCZH*/ 18657) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #756
  {DBGFIELD(/*VSTRCZBS_VSTRCZFS_VSTRCZHS*/ 18681) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #757
  {DBGFIELD(/*VSTRS_VSTRSB_VSTRSF_VSTRSH*/ 18708) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #758
  {DBGFIELD(/*VSTRSZB_VSTRSZF_VSTRSZH*/ 18735) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #759
  {DBGFIELD(/*VCFN*/ 18759)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #760
  {DBGFIELD(/*VCLFNH_VCLFNL*/ 18764)      1, false, false, false, 115, 1, 29, 3,  0, 0}, // #761
  {DBGFIELD(/*VCNF_VCRNF*/ 18778)         1, false, false, false, 115, 1, 29, 3,  0, 0}, // #762
  {DBGFIELD(/*VLIP*/ 18789)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #763
  {DBGFIELD(/*VPKZ*/ 18794)               6, true, true, false, 114, 2, 37, 4,  0, 0}, // #764
  {DBGFIELD(/*VUPKZ*/ 18799)              6, true, true, false, 165, 3,  1, 5,  0, 0}, // #765
  {DBGFIELD(/*VCVB_VCVBG_VCVBGOpt_VCVBOpt_VCVBQ*/ 18805) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #766
  {DBGFIELD(/*VCVD_VCVDG_VCVDQ*/ 18839)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #767
  {DBGFIELD(/*VAP_VSP*/ 18856)            1, false, false, false, 115, 1, 139, 4,  0, 0}, // #768
  {DBGFIELD(/*VMP_VMSP*/ 18864)           3, true, true, false, 112, 1, 87, 4,  0, 0}, // #769
  {DBGFIELD(/*VDP_VRP*/ 18873)            3, true, true, false, 112, 1, 87, 4,  0, 0}, // #770
  {DBGFIELD(/*VSDP*/ 18881)               3, true, true, false, 112, 1, 87, 4,  0, 0}, // #771
  {DBGFIELD(/*VSRP_VSRPR*/ 18886)         1, false, false, false, 112, 1, 24, 4,  0, 0}, // #772
  {DBGFIELD(/*VPSOP*/ 18897)              1, false, false, false, 115, 1, 139, 4,  0, 0}, // #773
  {DBGFIELD(/*VCP_VTP_VTPOpt_VTZ*/ 18903) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #774
  {DBGFIELD(/*VSCHDP_VSCHP_VSCHSP_VSCHXP*/ 18922) 1, false, false, false, 112, 1, 67, 3,  0, 0}, // #775
  {DBGFIELD(/*VSCSHP*/ 18949)             1, false, false, false, 112, 1, 67, 3,  0, 0}, // #776
  {DBGFIELD(/*VCSPH*/ 18956)              1, false, false, false, 112, 1, 67, 3,  0, 0}, // #777
  {DBGFIELD(/*VCLZDP*/ 18962)             1, false, false, false, 115, 1, 28, 4,  0, 0}, // #778
  {DBGFIELD(/*VPKZR*/ 18969)              1, false, false, false, 115, 1, 28, 4,  0, 0}, // #779
  {DBGFIELD(/*VUPKZH*/ 18975)             1, false, false, false, 115, 1, 28, 4,  0, 0}, // #780
  {DBGFIELD(/*VUPKZL*/ 18982)             1, false, false, false, 115, 1, 28, 4,  0, 0}, // #781
  {DBGFIELD(/*EPSW*/ 18989)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #782
  {DBGFIELD(/*LPSW_LPSWE_LPSWEY*/ 18994)  9, true, true, false,  0, 0, 92, 2,  0, 0}, // #783
  {DBGFIELD(/*IPK*/ 19012)                3, true, true, false, 39, 1, 33, 3,  0, 0}, // #784
  {DBGFIELD(/*SPKA*/ 19016)               1, false, true, false,  1, 1,  1, 3,  0, 0}, // #785
  {DBGFIELD(/*SSM*/ 19021)                1, false, true, false,  1, 1,  1, 3,  0, 0}, // #786
  {DBGFIELD(/*STNSM_STOSM*/ 19025)        3, true, true, false, 66, 2,  1, 4,  0, 0}, // #787
  {DBGFIELD(/*IAC*/ 19037)                1, false, false, false, 39, 1, 33, 3,  0, 0}, // #788
  {DBGFIELD(/*SAC_SACF*/ 19041)           1, false, true, false,  1, 1,  1, 3,  0, 0}, // #789
  {DBGFIELD(/*LCTL_LCTLG*/ 19050)         3, true, true, false,  8, 1, 148, 4,  0, 0}, // #790
  {DBGFIELD(/*STCTG_STCTL*/ 19061)        6, true, true, false, 130, 2,  1, 4,  0, 0}, // #791
  {DBGFIELD(/*EPAIR_EPAR_ESAIR_ESAR*/ 19073) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #792
  {DBGFIELD(/*SSAIR_SSAR*/ 19095)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #793
  {DBGFIELD(/*ESEA*/ 19106)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #794
  {DBGFIELD(/*SPX_STPX*/ 19111)           3, true, true, false,  3, 1, 10, 2,  0, 0}, // #795
  {DBGFIELD(/*LBEAR*/ 19120)              3, true, true, false,  8, 1, 60, 3,  0, 0}, // #796
  {DBGFIELD(/*STBEAR*/ 19126)             3, true, true, false, 97, 2,  1, 4,  0, 0}, // #797
  {DBGFIELD(/*ISKE*/ 19133)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #798
  {DBGFIELD(/*IVSK*/ 19138)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #799
  {DBGFIELD(/*SSKE_SSKEOpt*/ 19143)       3, true, true, false,  3, 1, 10, 2,  0, 0}, // #800
  {DBGFIELD(/*RRBE_RRBM*/ 19156)          3, true, true, false,  3, 1, 10, 2,  0, 0}, // #801
  {DBGFIELD(/*IRBM*/ 19166)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #802
  {DBGFIELD(/*PFMF*/ 19171)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #803
  {DBGFIELD(/*TB*/ 19176)                 3, true, true, false,  3, 1,  9, 3,  0, 0}, // #804
  {DBGFIELD(/*PGIN*/ 19179)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #805
  {DBGFIELD(/*PGOUT*/ 19184)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #806
  {DBGFIELD(/*IPTE_IPTEOpt_IPTEOptOpt*/ 19190) 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #807
  {DBGFIELD(/*IDTE_IDTEOpt*/ 19214)       3, true, true, false,  3, 1, 10, 2,  0, 0}, // #808
  {DBGFIELD(/*RDP_RDPOpt*/ 19227)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #809
  {DBGFIELD(/*CRDTE_CRDTEOpt*/ 19238)     3, true, true, false,  3, 1, 10, 2,  0, 0}, // #810
  {DBGFIELD(/*PTLB*/ 19253)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #811
  {DBGFIELD(/*CSP_CSPG*/ 19258)           3, true, true, false,  3, 1,  9, 3,  0, 0}, // #812
  {DBGFIELD(/*LPTEA*/ 19267)              3, true, true, false,  3, 1,  8, 4,  0, 0}, // #813
  {DBGFIELD(/*LRA_LRAG_LRAY*/ 19273)      3, true, true, false,  3, 1,  9, 3,  0, 0}, // #814
  {DBGFIELD(/*STRAG*/ 19287)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #815
  {DBGFIELD(/*LURA_LURAG*/ 19293)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #816
  {DBGFIELD(/*STURA_STURG*/ 19304)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #817
  {DBGFIELD(/*TPROT*/ 19316)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #818
  {DBGFIELD(/*MVCK_MVCP_MVCS*/ 19322)     6, true, true, false, 151, 3, 185, 5,  0, 0}, // #819
  {DBGFIELD(/*MVCDK_MVCSK*/ 19337)        6, true, true, false, 154, 2,  1, 4,  0, 0}, // #820
  {DBGFIELD(/*MVCOS*/ 19349)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #821
  {DBGFIELD(/*MVPG*/ 19355)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #822
  {DBGFIELD(/*LASP*/ 19360)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #823
  {DBGFIELD(/*PALB*/ 19365)               3, true, true, false,  1, 1,  1, 3,  0, 0}, // #824
  {DBGFIELD(/*PC*/ 19370)                 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #825
  {DBGFIELD(/*PR*/ 19373)                 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #826
  {DBGFIELD(/*PT_PTI*/ 19376)             3, true, true, false,  3, 1, 10, 2,  0, 0}, // #827
  {DBGFIELD(/*RP*/ 19383)                 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #828
  {DBGFIELD(/*BSA_BSG*/ 19386)            3, true, true, false,  3, 1, 10, 2,  0, 0}, // #829
  {DBGFIELD(/*TAR*/ 19394)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #830
  {DBGFIELD(/*BAKR*/ 19398)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #831
  {DBGFIELD(/*EREG_EREGG*/ 19403)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #832
  {DBGFIELD(/*ESTA_MSTA*/ 19414)          3, true, true, false,  3, 1,  9, 3,  0, 0}, // #833
  {DBGFIELD(/*PTFF*/ 19424)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #834
  {DBGFIELD(/*SCK_SCKC_SCKPF*/ 19429)     3, true, true, false,  3, 1, 10, 2,  0, 0}, // #835
  {DBGFIELD(/*SPT*/ 19444)                3, true, true, false,  8, 1,  1, 3,  0, 0}, // #836
  {DBGFIELD(/*STCK_STCKF*/ 19448)         6, true, true, false, 156, 3, 97, 5,  0, 0}, // #837
  {DBGFIELD(/*STCKE*/ 19459)              9, true, true, false, 159, 3, 92, 5,  0, 0}, // #838
  {DBGFIELD(/*STCKC*/ 19465)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #839
  {DBGFIELD(/*STPT*/ 19471)               2, true, false, false, 97, 2,  1, 4,  0, 0}, // #840
  {DBGFIELD(/*STAP*/ 19476)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #841
  {DBGFIELD(/*STIDP*/ 19481)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #842
  {DBGFIELD(/*STSI*/ 19487)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #843
  {DBGFIELD(/*STFL_STFLE*/ 19492)         3, true, true, false,  3, 1,  9, 3,  0, 0}, // #844
  {DBGFIELD(/*ECAG*/ 19503)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #845
  {DBGFIELD(/*ECTG*/ 19508)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #846
  {DBGFIELD(/*PTF*/ 19513)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #847
  {DBGFIELD(/*PCKMO*/ 19517)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #848
  {DBGFIELD(/*QPACI*/ 19523)              3, true, true, false,  3, 1,  9, 3,  0, 0}, // #849
  {DBGFIELD(/*SVC*/ 19529)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #850
  {DBGFIELD(/*MC*/ 19533)                 3, true, true, false, 60, 1,  1, 3,  0, 0}, // #851
  {DBGFIELD(/*DIAG*/ 19536)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #852
  {DBGFIELD(/*TRACE*/ 19541)              1, false, false, false, 60, 1,  1, 3,  0, 0}, // #853
  {DBGFIELD(/*TRACG*/ 19547)              1, false, false, false, 60, 1,  1, 3,  0, 0}, // #854
  {DBGFIELD(/*TRAP2_TRAP4*/ 19553)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #855
  {DBGFIELD(/*SIGA_SIGP*/ 19565)          3, true, true, false,  3, 1, 10, 2,  0, 0}, // #856
  {DBGFIELD(/*SIE*/ 19575)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #857
  {DBGFIELD(/*LPP*/ 19579)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #858
  {DBGFIELD(/*ECPGA*/ 19583)              3, true, true, false,  3, 1,  9, 3,  0, 0}, // #859
  {DBGFIELD(/*ECCTR_EPCTR*/ 19589)        3, true, true, false,  3, 1,  9, 3,  0, 0}, // #860
  {DBGFIELD(/*LCCTL*/ 19601)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #861
  {DBGFIELD(/*LPCTL_LSCTL*/ 19607)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #862
  {DBGFIELD(/*QCTRI_QSI*/ 19619)          3, true, true, false,  3, 1, 10, 2,  0, 0}, // #863
  {DBGFIELD(/*SCCTR_SPCTR*/ 19629)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #864
  {DBGFIELD(/*CSCH_HSCH_RSCH_XSCH*/ 19641) 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #865
  {DBGFIELD(/*MSCH_SSCH_STSCH_TSCH*/ 19661) 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #866
  {DBGFIELD(/*RCHP*/ 19682)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #867
  {DBGFIELD(/*SCHM*/ 19687)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #868
  {DBGFIELD(/*STCPS_STCRW*/ 19692)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #869
  {DBGFIELD(/*TPEI_TPI*/ 19704)           3, true, true, false,  3, 1, 10, 2,  0, 0}, // #870
  {DBGFIELD(/*SAL*/ 19713)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #871
  {DBGFIELD(/*NOP_NOPOpt_NOPR_NOPROpt*/ 19717) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #872
  {DBGFIELD(/*JGNOP_JNOP*/ 19741)         1, false, false, false, 14, 1,  1, 3,  0, 0}, // #873
  {DBGFIELD(/*KDSA_KIMD_KLMD_KMAC*/ 19752) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #874
  {DBGFIELD(/*VUPH_VUPHB_VUPHF_VUPHH*/ 19772) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #875
  {DBGFIELD(/*VUPL_VUPLB_VUPLF*/ 19795)   1, false, false, false, 115, 1, 29, 3,  0, 0}, // #876
  {DBGFIELD(/*VUPLH_VUPLHB_VUPLHF_VUPLHH_VUPLHW*/ 19812) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #877
  {DBGFIELD(/*VUPLL_VUPLLB_VUPLLF_VUPLLH*/ 19846) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #878
  {DBGFIELD(/*VAVG_VAVGB_VAVGF_VAVGG_VAVGH*/ 19873) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #879
  {DBGFIELD(/*VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH*/ 19902) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #880
  {DBGFIELD(/*VCLZ_VCLZB_VCLZF_VCLZG_VCLZH*/ 19936) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #881
  {DBGFIELD(/*VCTZ_VCTZB_VCTZF_VCTZG_VCTZH*/ 19965) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #882
  {DBGFIELD(/*VLC_VLCB_VLCF_VLCG_VLCH*/ 19994) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #883
  {DBGFIELD(/*VLP_VLPB_VLPF_VLPG_VLPH*/ 20018) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #884
  {DBGFIELD(/*VMX_VMXB_VMXF_VMXG_VMXH*/ 20042) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #885
  {DBGFIELD(/*VMXL_VMXLB_VMXLF_VMXLG_VMXLH*/ 20066) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #886
  {DBGFIELD(/*VMN_VMNB_VMNF_VMNG_VMNH*/ 20095) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #887
  {DBGFIELD(/*VMNL_VMNLB_VMNLF_VMNLG_VMNLH*/ 20119) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #888
  {DBGFIELD(/*VMAL_VMALB_VMALF*/ 20148)   1, false, false, false, 115, 1, 12, 3,  0, 0}, // #889
  {DBGFIELD(/*VMALE_VMALEB_VMALEF_VMALEH*/ 20165) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #890
  {DBGFIELD(/*VMALH_VMALHB_VMALHF_VMALHH_VMALHW*/ 20192) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #891
  {DBGFIELD(/*VMALO_VMALOB_VMALOF_VMALOH*/ 20226) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #892
  {DBGFIELD(/*VMAO_VMAOB_VMAOF_VMAOH*/ 20253) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #893
  {DBGFIELD(/*VMAE_VMAEB_VMAEF_VMAEH*/ 20276) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #894
  {DBGFIELD(/*VMAH_VMAHB_VMAHF_VMAHH*/ 20299) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #895
  {DBGFIELD(/*VME_VMEB_VMEF_VMEH*/ 20322) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #896
  {DBGFIELD(/*VMH_VMHB_VMHF_VMHH*/ 20341) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #897
  {DBGFIELD(/*VML_VMLB_VMLF*/ 20360)      1, false, false, false, 115, 1, 12, 3,  0, 0}, // #898
  {DBGFIELD(/*VMLE_VMLEB_VMLEF_VMLEH*/ 20374) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #899
  {DBGFIELD(/*VMLH_VMLHB_VMLHF_VMLHH_VMLHW*/ 20397) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #900
  {DBGFIELD(/*VMLO_VMLOB_VMLOF_VMLOH*/ 20426) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #901
  {DBGFIELD(/*VMO_VMOB_VMOF_VMOH*/ 20449) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #902
  {DBGFIELD(/*VEC_VECB_VECF_VECG_VECH*/ 20468) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #903
  {DBGFIELD(/*VECL_VECLB_VECLF_VECLG_VECLH*/ 20492) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #904
  {DBGFIELD(/*VCEQ_VCEQB_VCEQF_VCEQG_VCEQH*/ 20521) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #905
  {DBGFIELD(/*VCEQBS_VCEQFS_VCEQGS_VCEQHS*/ 20550) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #906
  {DBGFIELD(/*VCH_VCHB_VCHF_VCHG_VCHH*/ 20578) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #907
  {DBGFIELD(/*VCHBS_VCHFS_VCHGS_VCHHS*/ 20602) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #908
  {DBGFIELD(/*VCHL_VCHLB_VCHLF_VCHLG_VCHLH*/ 20626) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #909
  {DBGFIELD(/*VCHLBS_VCHLFS_VCHLGS_VCHLHS*/ 20655) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #910
  {DBGFIELD(/*VCVB_VCVBG_VCVBGOpt_VCVBOpt*/ 20683) 3, true, true, false, 138, 2, 190, 5,  0, 0}, // #911
  {DBGFIELD(/*VCVD_VCVDG*/ 20711)         3, true, true, false, 138, 2, 174, 5,  0, 0}, // #912
  {DBGFIELD(/*VSRP*/ 20722)               1, false, false, false, 112, 1, 24, 4,  0, 0}, // #913
  {DBGFIELD(/*VCP_VTP*/ 20727)            1, false, false, false, 115, 1, 29, 3,  0, 0}, // #914
  {DBGFIELD(/*LPSW_LPSWE*/ 20735)         9, true, true, false,  0, 0, 92, 2,  0, 0}, // #915
  {DBGFIELD(/*KIMD_KLMD_KMAC*/ 20746)     3, true, true, false,  3, 1,  8, 4,  0, 0}, // #916
  {DBGFIELD(/*POPCNT*/ 20761)             1, false, false, false, 39, 1, 32, 4,  0, 0}, // #917
  {DBGFIELD(/*VFI*/ 20768)                1, false, false, false, 115, 1, 37, 3,  0, 0}, // #918
  {DBGFIELD(/*VFM*/ 20772)                1, false, false, false, 115, 1, 37, 3,  0, 0}, // #919
  {DBGFIELD(/*VCVB_VCVBG*/ 20776)         3, true, true, false, 138, 2, 190, 5,  0, 0}, // #920
  {DBGFIELD(/*AGF*/ 20787)                1, false, false, false, 39, 2, 36, 5,  1, 1}, // #921
  {DBGFIELD(/*SGF*/ 20791)                1, false, false, false, 39, 2, 36, 5,  1, 1}, // #922
  {DBGFIELD(/*KM_KMC_KMCTR_KMF_KMO*/ 20795) 3, true, true, false,  3, 1, 106, 5,  0, 0}, // #923
  {DBGFIELD(/*PCC_PPNO*/ 20816)           3, true, true, false,  3, 1,  8, 4,  0, 0}, // #924
  {DBGFIELD(/*VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH*/ 20825) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #925
  {DBGFIELD(/*VN_VNC_VNO*/ 20859)         1, false, false, false, 115, 1, 29, 3,  0, 0}, // #926
  {DBGFIELD(/*VO*/ 20870)                 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #927
  {DBGFIELD(/*VPOPCT*/ 20873)             1, false, false, false, 115, 1, 29, 3,  0, 0}, // #928
  {DBGFIELD(/*WFMDB*/ 20880)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #929
  {DBGFIELD(/*VFMA_VFMS*/ 20886)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #930
  {DBGFIELD(/*VFMADB_VFMSDB*/ 20896)      1, false, false, false, 115, 1, 37, 3,  0, 0}, // #931
  {DBGFIELD(/*WFMADB_WFMSDB*/ 20910)      1, false, false, false, 115, 1, 37, 3,  0, 0}, // #932
  {DBGFIELD(/*VFCEDB_VFCHDB_VFCHEDB*/ 20924) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #933
  {DBGFIELD(/*WFCEDBS_WFCHDBS_WFCHEDBS*/ 20946) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #934
  {DBGFIELD(/*TPI*/ 20971)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #935
  {DBGFIELD(/*LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ*/ 20975) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #936
  {DBGFIELD(/*LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ*/ 21415) 1, false, false, false, 39, 2, 37, 4,  1, 1}, // #937
  {DBGFIELD(/*STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ*/ 21811) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #938
  {DBGFIELD(/*ALSI_ASI*/ 22251)           1, false, false, false, 66, 2, 37, 4,  0, 0}, // #939
  {DBGFIELD(/*ALGF*/ 22260)               1, false, false, false, 39, 2, 19, 5,  1, 1}, // #940
  {DBGFIELD(/*PCC*/ 22265)                3, true, true, false,  3, 1,  8, 4,  0, 0}, // #941
  {DBGFIELD(/*CELFBR_CELGBR*/ 22269)      2, true, false, false, 134, 2, 144, 4,  0, 0}, // #942
  {DBGFIELD(/*MD_MEE*/ 22283)             1, false, false, false, 114, 2, 45, 4,  1, 1}, // #943
  {DBGFIELD(/*MDR_MEER*/ 22290)           1, false, false, false, 115, 1, 37, 3,  0, 0}, // #944
  {DBGFIELD(/*CFDTR*/ 22299)              2, true, false, false, 134, 2, 190, 5,  0, 0}, // #945
  {DBGFIELD(/*CFXTR*/ 22305)              2, true, false, false, 138, 2, 190, 5,  0, 0}, // #946
  {DBGFIELD(/*TDCDT_TDGDT*/ 22311)        1, false, false, false, 114, 2, 56, 4,  0, 0}, // #947
  {DBGFIELD(/*SCK*/ 22323)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #948
  {DBGFIELD(/*SCKPF*/ 22327)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #949
  {DBGFIELD(/*RISBG_RISBG32_RISBG32Opt_RISBGOpt_RISBGZ_RISBGZOpt*/ 22333) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #950
}; // Z16ModelSchedClasses

// {Name, NumMicroOps, BeginGroup, EndGroup, RetireOOO, WriteProcResIdx,#, WriteLatencyIdx,#, ReadAdvanceIdx,#}
static const llvm::MCSchedClassDesc Z17ModelSchedClasses[] = {
  {DBGFIELD(1)  8191, false, false, false, 0, 0,  0, 0,  0, 0},
  {DBGFIELD(/*ADJDYNALLOC*/ 19)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #1
  {DBGFIELD(/*CallBRCL_BRC_BRCAsm_BRCL_BRCLAsm*/ 31) 1, false, false, false, 14, 1,  1, 3,  0, 0}, // #2
  {DBGFIELD(/*CallJG_J_JAsmE_JAsmH_JAsmHE_JAsmL_JAsmLE_JAsmLH_JAsmM_JAsmNE_JAsmNH_JAsmNHE_JAsmNL_JAsmNLE_JAsmNLH_JAsmNM_JAsmNO_JAsmNP_JAsmNZ_JAsmO_JAsmP_JAsmZ_JG_JGAsmE_JGAsmH_JGAsmHE_JGAsmL_JGAsmLE_JGAsmLH_JGAsmM_JGAsmNE_JGAsmNH_JGAsmNHE_JGAsmNL_JGAsmNLE_JGAsmNLH_JGAsmNM_JGAsmNO_JGAsmNP_JGAsmNZ_JGAsmO_JGAsmP_JGAsmZ*/ 64) 1, false, false, false, 14, 1,  1, 3,  0, 0}, // #3
  {DBGFIELD(/*CallBCR_BC_BCAsm_BCR_BCRAsm*/ 368) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #4
  {DBGFIELD(/*CallBR_B_BAsmE_BAsmH_BAsmHE_BAsmL_BAsmLE_BAsmLH_BAsmM_BAsmNE_BAsmNH_BAsmNHE_BAsmNL_BAsmNLE_BAsmNLH_BAsmNM_BAsmNO_BAsmNP_BAsmNZ_BAsmO_BAsmP_BAsmZ_BR_BRAsmE_BRAsmH_BRAsmHE_BRAsmL_BRAsmLE_BRAsmLH_BRAsmM_BRAsmNE_BRAsmNH_BRAsmNHE_BRAsmNL_BRAsmNLE_BRAsmNLH_BRAsmNM_BRAsmNO_BRAsmNP_BRAsmNZ_BRAsmO_BRAsmP_BRAsmZ*/ 396) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #5
  {DBGFIELD(/*BI_BIAsmE_BIAsmH_BIAsmHE_BIAsmL_BIAsmLE_BIAsmLH_BIAsmM_BIAsmNE_BIAsmNH_BIAsmNHE_BIAsmNL_BIAsmNLE_BIAsmNLH_BIAsmNM_BIAsmNO_BIAsmNP_BIAsmNZ_BIAsmO_BIAsmP_BIAsmZ_BIC_BICAsm*/ 700) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #6
  {DBGFIELD(/*BRCT_BRCTG*/ 870)         1, false, true, false, 39, 1,  1, 3,  0, 0}, // #7
  {DBGFIELD(/*BRCTH*/ 881)              3, true, true, false, 85, 2,  1, 4,  0, 0}, // #8
  {DBGFIELD(/*BCT_BCTG_BCTGR_BCTR*/ 887) 3, true, true, false, 85, 2,  1, 4,  0, 0}, // #9
  {DBGFIELD(/*BRXH_BRXHG_BRXLE_BRXLG_BXH_BXHG_BXLE_BXLEG*/ 907) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #10
  {DBGFIELD(/*CGIJ_CGIJAsm_CGIJAsmE_CGIJAsmH_CGIJAsmHE_CGIJAsmL_CGIJAsmLE_CGIJAsmLH_CGIJAsmNE_CGIJAsmNH_CGIJAsmNHE_CGIJAsmNL_CGIJAsmNLE_CGIJAsmNLH_CGRJ_CGRJAsm_CGRJAsmE_CGRJAsmH_CGRJAsmHE_CGRJAsmL_CGRJAsmLE_CGRJAsmLH_CGRJAsmNE_CGRJAsmNH_CGRJAsmNHE_CGRJAsmNL_CGRJAsmNLE_CGRJAsmNLH_CIJ_CIJAsm_CIJAsmE_CIJAsmH_CIJAsmHE_CIJAsmL_CIJAsmLE_CIJAsmLH_CIJAsmNE_CIJAsmNH_CIJAsmNHE_CIJAsmNL_CIJAsmNLE_CIJAsmNLH_CLGIJ_CLGIJAsm_CLGIJAsmE_CLGIJAsmH_CLGIJAsmHE_CLGIJAsmL_CLGIJAsmLE_CLGIJAsmLH_CLGIJAsmNE_CLGIJAsmNH_CLGIJAsmNHE_CLGIJAsmNL_CLGIJAsmNLE_CLGIJAsmNLH_CLGRJ_CLGRJAsm_CLGRJAsmE_CLGRJAsmH_CLGRJAsmHE_CLGRJAsmL_CLGRJAsmLE_CLGRJAsmLH_CLGRJAsmNE_CLGRJAsmNH_CLGRJAsmNHE_CLGRJAsmNL_CLGRJAsmNLE_CLGRJAsmNLH_CLIJ_CLIJAsm_CLIJAsmE_CLIJAsmH_CLIJAsmHE_CLIJAsmL_CLIJAsmLE_CLIJAsmLH_CLIJAsmNE_CLIJAsmNH_CLIJAsmNHE_CLIJAsmNL_CLIJAsmNLE_CLIJAsmNLH_CLRJ_CLRJAsm_CLRJAsmE_CLRJAsmH_CLRJAsmHE_CLRJAsmL_CLRJAsmLE_CLRJAsmLH_CLRJAsmNE_CLRJAsmNH_CLRJAsmNHE_CLRJAsmNL_CLRJAsmNLE_CLRJAsmNLH_CRJ_CRJAsm_CRJAsmE_CRJAsmH_CRJAsmHE_CRJAsmL_CRJAsmLE_CRJAsmLH_CRJAsmNE_CRJAsmNH_CRJAsmNHE_CRJAsmNL_CRJAsmNLE_CRJAsmNLH*/ 950) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #11
  {DBGFIELD(/*CGIBCall_CGIBReturn_CGRBCall_CGRBReturn_CIBCall_CIBReturn_CLGIBCall_CLGIBReturn_CLGRBCall_CLGRBReturn_CLIBCall_CLIBReturn_CLRBCall_CLRBReturn_CRBCall_CRBReturn_CGIB_CGIBAsm_CGIBAsmE_CGIBAsmH_CGIBAsmHE_CGIBAsmL_CGIBAsmLE_CGIBAsmLH_CGIBAsmNE_CGIBAsmNH_CGIBAsmNHE_CGIBAsmNL_CGIBAsmNLE_CGIBAsmNLH_CGRB_CGRBAsm_CGRBAsmE_CGRBAsmH_CGRBAsmHE_CGRBAsmL_CGRBAsmLE_CGRBAsmLH_CGRBAsmNE_CGRBAsmNH_CGRBAsmNHE_CGRBAsmNL_CGRBAsmNLE_CGRBAsmNLH_CIB_CIBAsm_CIBAsmE_CIBAsmH_CIBAsmHE_CIBAsmL_CIBAsmLE_CIBAsmLH_CIBAsmNE_CIBAsmNH_CIBAsmNHE_CIBAsmNL_CIBAsmNLE_CIBAsmNLH_CLGIB_CLGIBAsm_CLGIBAsmE_CLGIBAsmH_CLGIBAsmHE_CLGIBAsmL_CLGIBAsmLE_CLGIBAsmLH_CLGIBAsmNE_CLGIBAsmNH_CLGIBAsmNHE_CLGIBAsmNL_CLGIBAsmNLE_CLGIBAsmNLH_CLGRB_CLGRBAsm_CLGRBAsmE_CLGRBAsmH_CLGRBAsmHE_CLGRBAsmL_CLGRBAsmLE_CLGRBAsmLH_CLGRBAsmNE_CLGRBAsmNH_CLGRBAsmNHE_CLGRBAsmNL_CLGRBAsmNLE_CLGRBAsmNLH_CLIB_CLIBAsm_CLIBAsmE_CLIBAsmH_CLIBAsmHE_CLIBAsmL_CLIBAsmLE_CLIBAsmLH_CLIBAsmNE_CLIBAsmNH_CLIBAsmNHE_CLIBAsmNL_CLIBAsmNLE_CLIBAsmNLH_CLRB_CLRBAsm_CLRBAsmE_CLRBAsmH_CLRBAsmHE_CLRBAsmL_CLRBAsmLE_CLRBAsmLH_CLRBAsmNE_CLRBAsmNH_CLRBAsmNHE_CLRBAsmNL_CLRBAsmNLE_CLRBAsmNLH_CRB_CRBAsm_CRBAsmE_CRBAsmH_CRBAsmHE_CRBAsmL_CRBAsmLE_CRBAsmLH_CRBAsmNE_CRBAsmNH_CRBAsmNHE_CRBAsmNL_CRBAsmNLE_CRBAsmNLH*/ 2014) 3, true, true, false, 61, 1,  1, 3,  0, 0}, // #12
  {DBGFIELD(/*CondTrap_Trap*/ 3238)      1, false, false, false, 14, 1,  1, 3,  0, 0}, // #13
  {DBGFIELD(/*CGIT_CGITAsm_CGITAsmE_CGITAsmH_CGITAsmHE_CGITAsmL_CGITAsmLE_CGITAsmLH_CGITAsmNE_CGITAsmNH_CGITAsmNHE_CGITAsmNL_CGITAsmNLE_CGITAsmNLH_CGRT_CGRTAsm_CGRTAsmE_CGRTAsmH_CGRTAsmHE_CGRTAsmL_CGRTAsmLE_CGRTAsmLH_CGRTAsmNE_CGRTAsmNH_CGRTAsmNHE_CGRTAsmNL_CGRTAsmNLE_CGRTAsmNLH_CIT_CITAsm_CITAsmE_CITAsmH_CITAsmHE_CITAsmL_CITAsmLE_CITAsmLH_CITAsmNE_CITAsmNH_CITAsmNHE_CITAsmNL_CITAsmNLE_CITAsmNLH_CRT_CRTAsm_CRTAsmE_CRTAsmH_CRTAsmHE_CRTAsmL_CRTAsmLE_CRTAsmLH_CRTAsmNE_CRTAsmNH_CRTAsmNHE_CRTAsmNL_CRTAsmNLE_CRTAsmNLH*/ 3252) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #14
  {DBGFIELD(/*CLGRT_CLGRTAsm_CLGRTAsmE_CLGRTAsmH_CLGRTAsmHE_CLGRTAsmL_CLGRTAsmLE_CLGRTAsmLH_CLGRTAsmNE_CLGRTAsmNH_CLGRTAsmNHE_CLGRTAsmNL_CLGRTAsmNLE_CLGRTAsmNLH_CLRT_CLRTAsm_CLRTAsmE_CLRTAsmH_CLRTAsmHE_CLRTAsmL_CLRTAsmLE_CLRTAsmLH_CLRTAsmNE_CLRTAsmNH_CLRTAsmNHE_CLRTAsmNL_CLRTAsmNLE_CLRTAsmNLH*/ 3756) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #15
  {DBGFIELD(/*CLFIT_CLFITAsm_CLFITAsmE_CLFITAsmH_CLFITAsmHE_CLFITAsmL_CLFITAsmLE_CLFITAsmLH_CLFITAsmNE_CLFITAsmNH_CLFITAsmNHE_CLFITAsmNL_CLFITAsmNLE_CLFITAsmNLH_CLGIT_CLGITAsm_CLGITAsmE_CLGITAsmH_CLGITAsmHE_CLGITAsmL_CLGITAsmLE_CLGITAsmLH_CLGITAsmNE_CLGITAsmNH_CLGITAsmNHE_CLGITAsmNL_CLGITAsmNLE_CLGITAsmNLH*/ 4036) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #16
  {DBGFIELD(/*CLGT_CLGTAsm_CLGTAsmE_CLGTAsmH_CLGTAsmHE_CLGTAsmL_CLGTAsmLE_CLGTAsmLH_CLGTAsmNE_CLGTAsmNH_CLGTAsmNHE_CLGTAsmNL_CLGTAsmNLE_CLGTAsmNLH_CLT_CLTAsm_CLTAsmE_CLTAsmH_CLTAsmHE_CLTAsmL_CLTAsmLE_CLTAsmLH_CLTAsmNE_CLTAsmNH_CLTAsmNHE_CLTAsmNL_CLTAsmNLE_CLTAsmNLH*/ 4330) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #17
  {DBGFIELD(/*BRAS*/ 4582)               3, true, true, false, 89, 2,  1, 4,  0, 0}, // #18
  {DBGFIELD(/*CallBRASL_CallBRASL_XPLINK64_BRASL*/ 4587) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #19
  {DBGFIELD(/*CallBASR_CallBASR_STACKEXT_CallBASR_XPLINK64_BAS_BASR*/ 4622) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #20
  {DBGFIELD(/*TLS_GDCALL_TLS_LDCALL*/ 4676) 3, true, true, false, 91, 2,  1, 4,  0, 0}, // #21
  {DBGFIELD(/*Return_Return_XPLINK*/ 4698) 1, false, true, false, 60, 1,  1, 3,  0, 0}, // #22
  {DBGFIELD(/*CondReturn_CondReturn_XPLINK*/ 4719) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #23
  {DBGFIELD(/*MVGHI_MVHHI_MVHI*/ 4748)   1, false, false, false, 66, 2,  1, 4,  0, 0}, // #24
  {DBGFIELD(/*MVI_MVIY*/ 4765)           1, false, false, false, 66, 2,  1, 4,  0, 0}, // #25
  {DBGFIELD(/*MVC*/ 4774)                3, true, true, false, 93, 2,  1, 4,  0, 0}, // #26
  {DBGFIELD(/*MVCL_MVCLE_MVCLU*/ 4778)   3, true, true, false,  3, 1,  8, 4,  0, 0}, // #27
  {DBGFIELD(/*MVCRL*/ 4795)              3, true, true, false,  8, 1,  1, 3,  0, 0}, // #28
  {DBGFIELD(/*COPY_TO_REGCLASS_COPY*/ 4801) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #29
  {DBGFIELD(/*EXTRACT_SUBREG*/ 4823)     1, false, false, false, 39, 1,  1, 3,  0, 0}, // #30
  {DBGFIELD(/*INSERT_SUBREG*/ 4838)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #31
  {DBGFIELD(/*REG_SEQUENCE*/ 4852)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #32
  {DBGFIELD(/*LMux_L_LFH_LRL_LY*/ 4865)  1, false, false, false,  1, 1, 12, 3,  0, 0}, // #33
  {DBGFIELD(/*LCBB*/ 4883)               1, false, false, false,  1, 1, 139, 4,  0, 0}, // #34
  {DBGFIELD(/*LG_LGRL*/ 4888)            1, false, false, false,  1, 1, 12, 3,  0, 0}, // #35
  {DBGFIELD(/*L128*/ 4896)               1, false, false, false,  1, 1, 12, 3,  0, 0}, // #36
  {DBGFIELD(/*LLIHF_LLIHH_LLIHL*/ 4901)  1, false, false, false, 39, 1,  1, 3,  0, 0}, // #37
  {DBGFIELD(/*LLILF_LLILH_LLILL*/ 4919)  1, false, false, false, 39, 1,  1, 3,  0, 0}, // #38
  {DBGFIELD(/*LGFI_LGHI*/ 4937)          1, false, false, false, 39, 1,  1, 3,  0, 0}, // #39
  {DBGFIELD(/*LHIMux_LHI*/ 4947)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #40
  {DBGFIELD(/*LR*/ 4958)                 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #41
  {DBGFIELD(/*LZRF_LZRG*/ 4961)          1, false, false, false,  1, 1, 12, 3,  0, 0}, // #42
  {DBGFIELD(/*LAT_LFHAT_LGAT*/ 4971)     1, false, false, false, 66, 2, 15, 4,  0, 0}, // #43
  {DBGFIELD(/*LT_LTG*/ 4986)             1, false, false, false, 39, 2, 19, 5,  0, 0}, // #44
  {DBGFIELD(/*LTGR_LTR*/ 4993)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #45
  {DBGFIELD(/*STG_STGRL*/ 5002)          1, false, false, false, 66, 2,  1, 4,  0, 0}, // #46
  {DBGFIELD(/*ST128*/ 5012)              1, false, false, false, 66, 2,  1, 4,  0, 0}, // #47
  {DBGFIELD(/*STMux_ST_STFH_STRL_STY*/ 5018) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #48
  {DBGFIELD(/*MVST*/ 5041)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #49
  {DBGFIELD(/*LOCRMux*/ 5046)            1, false, false, false, 39, 1, 29, 3,  0, 0}, // #50
  {DBGFIELD(/*LOCFHR_LOCFHRAsm_LOCFHRAsmE_LOCFHRAsmH_LOCFHRAsmHE_LOCFHRAsmL_LOCFHRAsmLE_LOCFHRAsmLH_LOCFHRAsmM_LOCFHRAsmNE_LOCFHRAsmNH_LOCFHRAsmNHE_LOCFHRAsmNL_LOCFHRAsmNLE_LOCFHRAsmNLH_LOCFHRAsmNM_LOCFHRAsmNO_LOCFHRAsmNP_LOCFHRAsmNZ_LOCFHRAsmO_LOCFHRAsmP_LOCFHRAsmZ_LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ*/ 5054) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #51
  {DBGFIELD(/*LOCHIMux_LOCGHI_LOCGHIAsm_LOCGHIAsmE_LOCGHIAsmH_LOCGHIAsmHE_LOCGHIAsmL_LOCGHIAsmLE_LOCGHIAsmLH_LOCGHIAsmM_LOCGHIAsmNE_LOCGHIAsmNH_LOCGHIAsmNHE_LOCGHIAsmNL_LOCGHIAsmNLE_LOCGHIAsmNLH_LOCGHIAsmNM_LOCGHIAsmNO_LOCGHIAsmNP_LOCGHIAsmNZ_LOCGHIAsmO_LOCGHIAsmP_LOCGHIAsmZ_LOCHHI_LOCHHIAsm_LOCHHIAsmE_LOCHHIAsmH_LOCHHIAsmHE_LOCHHIAsmL_LOCHHIAsmLE_LOCHHIAsmLH_LOCHHIAsmM_LOCHHIAsmNE_LOCHHIAsmNH_LOCHHIAsmNHE_LOCHHIAsmNL_LOCHHIAsmNLE_LOCHHIAsmNLH_LOCHHIAsmNM_LOCHHIAsmNO_LOCHHIAsmNP_LOCHHIAsmNZ_LOCHHIAsmO_LOCHHIAsmP_LOCHHIAsmZ_LOCHI_LOCHIAsm_LOCHIAsmE_LOCHIAsmH_LOCHIAsmHE_LOCHIAsmL_LOCHIAsmLE_LOCHIAsmLH_LOCHIAsmM_LOCHIAsmNE_LOCHIAsmNH_LOCHIAsmNHE_LOCHIAsmNL_LOCHIAsmNLE_LOCHIAsmNLH_LOCHIAsmNM_LOCHIAsmNO_LOCHIAsmNP_LOCHIAsmNZ_LOCHIAsmO_LOCHIAsmP_LOCHIAsmZ*/ 5747) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #52
  {DBGFIELD(/*LOCMux_LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCFH_LOCFHAsm_LOCFHAsmE_LOCFHAsmH_LOCFHAsmHE_LOCFHAsmL_LOCFHAsmLE_LOCFHAsmLH_LOCFHAsmM_LOCFHAsmNE_LOCFHAsmNH_LOCFHAsmNHE_LOCFHAsmNL_LOCFHAsmNLE_LOCFHAsmNLH_LOCFHAsmNM_LOCFHAsmNO_LOCFHAsmNP_LOCFHAsmNZ_LOCFHAsmO_LOCFHAsmP_LOCFHAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ*/ 6493) 1, false, false, false, 39, 2, 37, 4,  1, 1}, // #53
  {DBGFIELD(/*STOCMux_STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCFH_STOCFHAsm_STOCFHAsmE_STOCFHAsmH_STOCFHAsmHE_STOCFHAsmL_STOCFHAsmLE_STOCFHAsmLH_STOCFHAsmM_STOCFHAsmNE_STOCFHAsmNH_STOCFHAsmNHE_STOCFHAsmNL_STOCFHAsmNLE_STOCFHAsmNLH_STOCFHAsmNM_STOCFHAsmNO_STOCFHAsmNP_STOCFHAsmNZ_STOCFHAsmO_STOCFHAsmP_STOCFHAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ*/ 7127) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #54
  {DBGFIELD(/*SELRMux*/ 7828)            1, false, false, false, 39, 1, 29, 3,  0, 0}, // #55
  {DBGFIELD(/*SELFHR_SELFHRAsm_SELFHRAsmE_SELFHRAsmH_SELFHRAsmHE_SELFHRAsmL_SELFHRAsmLE_SELFHRAsmLH_SELFHRAsmM_SELFHRAsmNE_SELFHRAsmNH_SELFHRAsmNHE_SELFHRAsmNL_SELFHRAsmNLE_SELFHRAsmNLH_SELFHRAsmNM_SELFHRAsmNO_SELFHRAsmNP_SELFHRAsmNZ_SELFHRAsmO_SELFHRAsmP_SELFHRAsmZ_SELGR_SELGRAsm_SELGRAsmE_SELGRAsmH_SELGRAsmHE_SELGRAsmL_SELGRAsmLE_SELGRAsmLH_SELGRAsmM_SELGRAsmNE_SELGRAsmNH_SELGRAsmNHE_SELGRAsmNL_SELGRAsmNLE_SELGRAsmNLH_SELGRAsmNM_SELGRAsmNO_SELGRAsmNP_SELGRAsmNZ_SELGRAsmO_SELGRAsmP_SELGRAsmZ_SELR_SELRAsm_SELRAsmE_SELRAsmH_SELRAsmHE_SELRAsmL_SELRAsmLE_SELRAsmLH_SELRAsmM_SELRAsmNE_SELRAsmNH_SELRAsmNHE_SELRAsmNL_SELRAsmNLE_SELRAsmNLH_SELRAsmNM_SELRAsmNO_SELRAsmNP_SELRAsmNZ_SELRAsmO_SELRAsmP_SELRAsmZ*/ 7836) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #56
  {DBGFIELD(/*LBR_LGR_LHR*/ 8529)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #57
  {DBGFIELD(/*LGBR_LGFR_LGHR*/ 8541)     1, false, false, false, 39, 1,  1, 3,  0, 0}, // #58
  {DBGFIELD(/*LTGF*/ 8556)               1, false, false, false, 39, 2, 19, 5,  0, 0}, // #59
  {DBGFIELD(/*LTGFR*/ 8561)              1, false, false, false, 39, 1,  1, 3,  0, 0}, // #60
  {DBGFIELD(/*LBMux_LB_LBH*/ 8567)       1, false, false, false, 39, 2, 15, 4,  0, 0}, // #61
  {DBGFIELD(/*LH_LHY*/ 8580)             1, false, false, false, 39, 2, 15, 4,  0, 0}, // #62
  {DBGFIELD(/*LHMux_LHH_LHRL*/ 8587)     1, false, false, false, 39, 2, 15, 4,  0, 0}, // #63
  {DBGFIELD(/*LGB_LGF_LGH*/ 8602)        1, false, false, false, 39, 2, 15, 4,  0, 0}, // #64
  {DBGFIELD(/*LGFRL_LGHRL*/ 8614)        1, false, false, false, 39, 2, 15, 4,  0, 0}, // #65
  {DBGFIELD(/*LLCRMux_LLCR*/ 8626)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #66
  {DBGFIELD(/*LLHRMux_LLHR*/ 8639)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #67
  {DBGFIELD(/*LLGCR_LLGFR_LLGHR_LLGTR*/ 8652) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #68
  {DBGFIELD(/*LLCMux_LLC*/ 8676)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #69
  {DBGFIELD(/*LLHMux_LLH*/ 8687)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #70
  {DBGFIELD(/*LLCH_LLHH*/ 8698)          1, false, false, false, 39, 2, 15, 4,  0, 0}, // #71
  {DBGFIELD(/*LLHRL*/ 8708)              1, false, false, false,  1, 1, 12, 3,  0, 0}, // #72
  {DBGFIELD(/*LLGC_LLGF_LLGFRL_LLGH_LLGHRL_LLGT*/ 8714) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #73
  {DBGFIELD(/*LLZRGF*/ 8748)             1, false, false, false,  1, 1, 12, 3,  0, 0}, // #74
  {DBGFIELD(/*LLGFAT_LLGTAT*/ 8755)      1, false, false, false, 66, 2, 15, 4,  0, 0}, // #75
  {DBGFIELD(/*STCMux_STC_STCH_STCY*/ 8769) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #76
  {DBGFIELD(/*STHMux_STH_STHH_STHRL_STHY*/ 8790) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #77
  {DBGFIELD(/*STCM_STCMH_STCMY*/ 8817)   1, false, false, false, 66, 2,  1, 4,  0, 0}, // #78
  {DBGFIELD(/*LM_LMG_LMH_LMY*/ 8834)     3, true, true, false, 16, 1, 24, 4,  0, 0}, // #79
  {DBGFIELD(/*LMD*/ 8849)                3, true, true, false,  3, 1,  9, 3,  0, 0}, // #80
  {DBGFIELD(/*STM_STMG_STMH_STMY*/ 8853) 3, true, true, false, 95, 2,  1, 4,  0, 0}, // #81
  {DBGFIELD(/*LRVGR_LRVR*/ 8872)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #82
  {DBGFIELD(/*LRV_LRVG_LRVH*/ 8883)      1, false, false, false, 39, 2, 15, 4,  0, 0}, // #83
  {DBGFIELD(/*STRV_STRVG_STRVH*/ 8897)   1, false, false, false, 66, 2,  1, 4,  0, 0}, // #84
  {DBGFIELD(/*MVCIN*/ 8914)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #85
  {DBGFIELD(/*LA_LARL_LAY*/ 8920)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #86
  {DBGFIELD(/*GOT*/ 8932)                1, false, false, false, 39, 1,  1, 3,  0, 0}, // #87
  {DBGFIELD(/*LLXAB_LLXAF_LLXAG_LLXAH_LLXAQ_LXAB_LXAF_LXAG_LXAH_LXAQ*/ 8936) 1, false, false, false, 36, 1, 29, 3,  0, 0}, // #88
  {DBGFIELD(/*LPGR_LPR*/ 8991)           1, false, false, false, 39, 1,  1, 4,  0, 0}, // #89
  {DBGFIELD(/*LNGFR_LPGFR*/ 9000)        2, true, false, false, 36, 1, 28, 4,  0, 0}, // #90
  {DBGFIELD(/*LNGR_LNR*/ 9012)           1, false, false, false, 39, 1,  1, 4,  0, 0}, // #91
  {DBGFIELD(/*LCGR_LCR*/ 9021)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #92
  {DBGFIELD(/*LCGFR*/ 9030)              2, true, false, false, 36, 1, 28, 4,  0, 0}, // #93
  {DBGFIELD(/*IC_ICY*/ 9036)             1, false, false, false, 39, 2, 15, 4,  1, 1}, // #94
  {DBGFIELD(/*IC32_IC32Y*/ 9043)         1, false, false, false, 39, 2, 15, 4,  1, 1}, // #95
  {DBGFIELD(/*ICM_ICMH_ICMY*/ 9054)      1, false, false, false, 39, 2, 19, 5,  1, 1}, // #96
  {DBGFIELD(/*IIFMux_IIHMux_IILMux*/ 9068) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #97
  {DBGFIELD(/*IIHF64_IIHF*/ 9089)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #98
  {DBGFIELD(/*IIHH64_IIHH*/ 9101)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #99
  {DBGFIELD(/*IIHL64_IIHL*/ 9113)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #100
  {DBGFIELD(/*IILF64_IILF*/ 9125)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #101
  {DBGFIELD(/*IILH64_IILH*/ 9137)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #102
  {DBGFIELD(/*IILL64_IILL*/ 9149)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #103
  {DBGFIELD(/*A_AY*/ 9161)               1, false, false, false, 39, 2, 19, 5,  1, 1}, // #104
  {DBGFIELD(/*AH_AHY*/ 9166)             1, false, false, false, 39, 2, 36, 5,  1, 1}, // #105
  {DBGFIELD(/*AIH*/ 9173)                1, false, false, false, 39, 1,  1, 3,  0, 0}, // #106
  {DBGFIELD(/*AFIMux_AFI*/ 9177)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #107
  {DBGFIELD(/*AG*/ 9188)                 1, false, false, false, 39, 2, 19, 5,  1, 1}, // #108
  {DBGFIELD(/*AGFI*/ 9191)               1, false, false, false, 39, 1,  1, 3,  0, 0}, // #109
  {DBGFIELD(/*AGHI_AGHIK*/ 9196)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #110
  {DBGFIELD(/*AGR_AGRK*/ 9207)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #111
  {DBGFIELD(/*AHI_AHIK*/ 9216)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #112
  {DBGFIELD(/*AHIMux_AHIMuxK*/ 9225)     1, false, false, false, 39, 1,  1, 3,  0, 0}, // #113
  {DBGFIELD(/*AL_ALY*/ 9240)             1, false, false, false, 39, 2, 19, 5,  1, 1}, // #114
  {DBGFIELD(/*ALFI_ALHSIK*/ 9247)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #115
  {DBGFIELD(/*ALG_ALGF*/ 9259)           1, false, false, false, 39, 2, 19, 5,  1, 1}, // #116
  {DBGFIELD(/*ALGHSIK*/ 9268)            1, false, false, false, 39, 1,  1, 3,  0, 0}, // #117
  {DBGFIELD(/*ALGFI_ALGFR*/ 9276)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #118
  {DBGFIELD(/*ALGR_ALGRK*/ 9288)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #119
  {DBGFIELD(/*ALR_ALRK*/ 9299)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #120
  {DBGFIELD(/*AR_ARK*/ 9308)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #121
  {DBGFIELD(/*AHHHR_ALHHHR*/ 9315)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #122
  {DBGFIELD(/*AHHLR_ALHHLR*/ 9328)       1, false, false, false, 39, 1, 28, 4,  0, 0}, // #123
  {DBGFIELD(/*ALSIH_ALSIHN*/ 9341)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #124
  {DBGFIELD(/*AGSI_ALGSI_ALSI_ASI*/ 9354) 1, false, false, false, 66, 2, 37, 4,  0, 0}, // #125
  {DBGFIELD(/*ALC_ALCG*/ 9374)           3, true, true, false, 39, 2, 36, 5,  1, 1}, // #126
  {DBGFIELD(/*ALCGR_ALCR*/ 9383)         3, true, true, false, 39, 1, 28, 4,  0, 0}, // #127
  {DBGFIELD(/*AGF_AGH*/ 9394)            1, false, false, false, 39, 2, 36, 5,  1, 1}, // #128
  {DBGFIELD(/*AGFR*/ 9402)               1, false, false, false, 39, 1, 28, 4,  0, 0}, // #129
  {DBGFIELD(/*S_SG_SY*/ 9407)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #130
  {DBGFIELD(/*SH_SHY*/ 9415)             1, false, false, false, 39, 2, 36, 5,  1, 1}, // #131
  {DBGFIELD(/*SGR_SGRK*/ 9422)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #132
  {DBGFIELD(/*SLFI*/ 9431)               1, false, false, false, 39, 1,  1, 3,  0, 0}, // #133
  {DBGFIELD(/*SL_SLG_SLGF_SLY*/ 9436)    1, false, false, false, 39, 2, 19, 5,  1, 1}, // #134
  {DBGFIELD(/*SLGFI_SLGFR*/ 9452)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #135
  {DBGFIELD(/*SLGR_SLGRK*/ 9464)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #136
  {DBGFIELD(/*SLR_SLRK*/ 9475)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #137
  {DBGFIELD(/*SR_SRK*/ 9484)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #138
  {DBGFIELD(/*SHHHR_SLHHHR*/ 9491)       1, false, false, false, 39, 1,  1, 3,  0, 0}, // #139
  {DBGFIELD(/*SHHLR_SLHHLR*/ 9504)       1, false, false, false, 39, 1, 28, 4,  0, 0}, // #140
  {DBGFIELD(/*SLB_SLBG*/ 9517)           3, true, true, false, 39, 2, 36, 5,  1, 1}, // #141
  {DBGFIELD(/*SLBGR_SLBR*/ 9526)         3, true, true, false, 39, 1, 28, 4,  0, 0}, // #142
  {DBGFIELD(/*SGF_SGH*/ 9537)            1, false, false, false, 39, 2, 36, 5,  1, 1}, // #143
  {DBGFIELD(/*SGFR*/ 9545)               1, false, false, false, 39, 1, 28, 4,  0, 0}, // #144
  {DBGFIELD(/*N_NG_NY*/ 9550)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #145
  {DBGFIELD(/*NGR_NGRK*/ 9558)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #146
  {DBGFIELD(/*NIFMux_NIHMux_NILMux*/ 9567) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #147
  {DBGFIELD(/*NI_NIY*/ 9588)             1, false, false, false, 66, 2, 37, 4,  0, 0}, // #148
  {DBGFIELD(/*NIHF64_NIHF*/ 9595)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #149
  {DBGFIELD(/*NIHH64_NIHH*/ 9607)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #150
  {DBGFIELD(/*NIHL64_NIHL*/ 9619)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #151
  {DBGFIELD(/*NILF64_NILF*/ 9631)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #152
  {DBGFIELD(/*NILH64_NILH*/ 9643)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #153
  {DBGFIELD(/*NILL64_NILL*/ 9655)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #154
  {DBGFIELD(/*NR_NRK*/ 9667)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #155
  {DBGFIELD(/*NC*/ 9674)                 2, true, false, false, 97, 2, 144, 4,  0, 0}, // #156
  {DBGFIELD(/*O_OG_OY*/ 9677)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #157
  {DBGFIELD(/*OGR_OGRK*/ 9685)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #158
  {DBGFIELD(/*OI_OIY*/ 9694)             1, false, false, false, 66, 2, 37, 4,  0, 0}, // #159
  {DBGFIELD(/*OIFMux_OIHMux_OILMux*/ 9701) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #160
  {DBGFIELD(/*OIHF64_OIHF*/ 9722)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #161
  {DBGFIELD(/*OIHH64_OIHH*/ 9734)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #162
  {DBGFIELD(/*OIHL64_OIHL*/ 9746)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #163
  {DBGFIELD(/*OILF64_OILF*/ 9758)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #164
  {DBGFIELD(/*OILH64_OILH*/ 9770)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #165
  {DBGFIELD(/*OILL64_OILL*/ 9782)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #166
  {DBGFIELD(/*OR_ORK*/ 9794)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #167
  {DBGFIELD(/*OC*/ 9801)                 2, true, false, false, 97, 2, 144, 4,  0, 0}, // #168
  {DBGFIELD(/*X_XG_XY*/ 9804)            1, false, false, false, 39, 2, 19, 5,  1, 1}, // #169
  {DBGFIELD(/*XI_XIY*/ 9812)             1, false, false, false, 66, 2, 37, 4,  0, 0}, // #170
  {DBGFIELD(/*XIFMux*/ 9819)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #171
  {DBGFIELD(/*XGR_XGRK*/ 9826)           1, false, false, false, 39, 1,  1, 3,  0, 0}, // #172
  {DBGFIELD(/*XIHF64_XIHF*/ 9835)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #173
  {DBGFIELD(/*XILF64_XILF*/ 9847)        1, false, false, false, 39, 1,  1, 3,  0, 0}, // #174
  {DBGFIELD(/*XR_XRK*/ 9859)             1, false, false, false, 39, 1,  1, 3,  0, 0}, // #175
  {DBGFIELD(/*XC*/ 9866)                 2, true, false, false, 97, 2, 144, 4,  0, 0}, // #176
  {DBGFIELD(/*NCGRK_NCRK*/ 9869)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #177
  {DBGFIELD(/*OCGRK_OCRK*/ 9880)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #178
  {DBGFIELD(/*NNGRK_NNRK*/ 9891)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #179
  {DBGFIELD(/*NOGRK_NORK*/ 9902)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #180
  {DBGFIELD(/*NOTGR_NOTR*/ 9913)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #181
  {DBGFIELD(/*NXGRK_NXRK*/ 9924)         1, false, false, false, 39, 1,  1, 3,  0, 0}, // #182
  {DBGFIELD(/*MS_MSGF_MSY*/ 9935)        1, false, false, false, 39, 2, 118, 4,  1, 1}, // #183
  {DBGFIELD(/*MSFI_MSR*/ 9947)           1, false, false, false, 39, 1, 12, 3,  0, 0}, // #184
  {DBGFIELD(/*MSG*/ 9956)                1, false, false, false, 39, 2, 118, 4,  1, 1}, // #185
  {DBGFIELD(/*MSGR*/ 9960)               1, false, false, false, 39, 1, 12, 3,  0, 0}, // #186
  {DBGFIELD(/*MSGFI_MSGFR*/ 9965)        1, false, false, false, 39, 1, 12, 3,  0, 0}, // #187
  {DBGFIELD(/*MLG*/ 9977)                3, true, true, false, 36, 2, 41, 4,  1, 1}, // #188
  {DBGFIELD(/*MLGR*/ 9981)               3, true, true, false, 36, 1, 15, 3,  0, 0}, // #189
  {DBGFIELD(/*MGHI*/ 9986)               1, false, false, false, 39, 1, 12, 3,  0, 0}, // #190
  {DBGFIELD(/*MHI*/ 9991)                1, false, false, false, 39, 1, 12, 3,  0, 0}, // #191
  {DBGFIELD(/*MH_MHY*/ 9995)             1, false, false, false, 39, 2, 118, 4,  1, 1}, // #192
  {DBGFIELD(/*MLR_MR*/ 10002)             3, true, true, false, 36, 1, 15, 3,  0, 0}, // #193
  {DBGFIELD(/*M_MFY_ML*/ 10009)           3, true, true, false, 36, 2, 41, 4,  1, 1}, // #194
  {DBGFIELD(/*MGH*/ 10018)                1, false, false, false, 39, 2, 118, 4,  1, 1}, // #195
  {DBGFIELD(/*MG*/ 10022)                 3, true, true, false, 36, 2, 41, 4,  1, 1}, // #196
  {DBGFIELD(/*MGRK*/ 10025)               3, true, true, false, 36, 1, 15, 3,  0, 0}, // #197
  {DBGFIELD(/*MSC*/ 10030)                1, false, false, false, 39, 2, 195, 5,  1, 1}, // #198
  {DBGFIELD(/*MSGC*/ 10034)               1, false, false, false, 39, 2, 195, 5,  1, 1}, // #199
  {DBGFIELD(/*MSRKC*/ 10039)              1, false, false, false, 39, 1, 139, 4,  0, 0}, // #200
  {DBGFIELD(/*MSGRKC*/ 10045)             1, false, false, false, 39, 1, 139, 4,  0, 0}, // #201
  {DBGFIELD(/*DR*/ 10052)                 3, true, true, false, 42, 1, 92, 3,  0, 0}, // #202
  {DBGFIELD(/*D*/ 10055)                  6, true, true, false, 48, 2, 67, 4,  1, 1}, // #203
  {DBGFIELD(/*DSGFR_DSGR*/ 10057)         3, true, true, false, 36, 1, 67, 3,  0, 0}, // #204
  {DBGFIELD(/*DSG_DSGF*/ 10068)           6, true, true, false, 36, 2, 67, 4,  1, 1}, // #205
  {DBGFIELD(/*DLR*/ 10077)                3, true, true, false, 42, 1, 92, 3,  0, 0}, // #206
  {DBGFIELD(/*DLGR*/ 10081)               3, true, true, false, 42, 1, 67, 3,  0, 0}, // #207
  {DBGFIELD(/*DL_DLG*/ 10086)             6, true, true, false, 48, 2, 67, 4,  1, 1}, // #208
  {DBGFIELD(/*SLL_SLLG_SLLK*/ 10093)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #209
  {DBGFIELD(/*SRL_SRLG_SRLK*/ 10107)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #210
  {DBGFIELD(/*SRA_SRAG_SRAK*/ 10121)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #211
  {DBGFIELD(/*SLA_SLAG_SLAK*/ 10135)      1, false, false, false, 39, 1,  1, 3,  0, 0}, // #212
  {DBGFIELD(/*SLDA_SLDL_SRDA_SRDL*/ 10149) 6, true, true, false, 48, 2, 76, 5,  0, 0}, // #213
  {DBGFIELD(/*RLL_RLLG*/ 10169)           1, false, false, false, 39, 2, 37, 4,  0, 0}, // #214
  {DBGFIELD(/*RISBHH_RISBHHOpt_RISBHL_RISBHLOpt_RISBHG_RISBHGOpt*/ 10178) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #215
  {DBGFIELD(/*RISBLH_RISBLHOpt_RISBLL_RISBLLOpt_RISBLG_RISBLGOpt*/ 10229) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #216
  {DBGFIELD(/*RISBG_RISBG32_RISBG32Opt_RISBGN_RISBGNOpt_RISBGNZ_RISBGNZOpt_RISBGOpt_RISBGZ_RISBGZOpt*/ 10280) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #217
  {DBGFIELD(/*RISBMux*/ 10367)            1, false, false, false, 39, 1,  1, 3,  0, 0}, // #218
  {DBGFIELD(/*RNSBG_RNSBGOpt_ROSBG_ROSBGOpt_RXSBG_RXSBGOpt*/ 10375) 2, true, false, false, 36, 1, 28, 4,  0, 0}, // #219
  {DBGFIELD(/*CMux_C_CG_CY*/ 10420)       1, false, false, false, 66, 2, 15, 4,  1, 1}, // #220
  {DBGFIELD(/*CRL*/ 10433)                1, false, false, false, 66, 2, 15, 4,  0, 0}, // #221
  {DBGFIELD(/*CFIMux_CHIMux_CFI_CHI*/ 10437) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #222
  {DBGFIELD(/*CGFI_CGHI*/ 10459)          1, false, false, false, 60, 1,  1, 3,  0, 0}, // #223
  {DBGFIELD(/*CGHSI_CGRL*/ 10469)         1, false, false, false, 66, 2, 15, 4,  0, 0}, // #224
  {DBGFIELD(/*CGR_CR*/ 10480)             1, false, false, false, 60, 1,  1, 3,  0, 0}, // #225
  {DBGFIELD(/*CIH*/ 10487)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #226
  {DBGFIELD(/*CHF*/ 10491)                1, false, false, false, 66, 2, 15, 4,  1, 1}, // #227
  {DBGFIELD(/*CHSI*/ 10495)               1, false, false, false, 66, 2, 15, 4,  0, 0}, // #228
  {DBGFIELD(/*CLMux_CL_CLY*/ 10500)       1, false, false, false, 66, 2, 15, 4,  1, 1}, // #229
  {DBGFIELD(/*CLFHSI*/ 10513)             1, false, false, false, 66, 2, 15, 4,  0, 0}, // #230
  {DBGFIELD(/*CLFIMux_CLFI*/ 10520)       1, false, false, false, 60, 1,  1, 3,  0, 0}, // #231
  {DBGFIELD(/*CLG*/ 10533)                1, false, false, false, 66, 2, 15, 4,  1, 1}, // #232
  {DBGFIELD(/*CLGHRL_CLGHSI*/ 10537)      1, false, false, false, 66, 2, 15, 4,  0, 0}, // #233
  {DBGFIELD(/*CLGF*/ 10551)               1, false, false, false, 66, 2, 15, 4,  1, 1}, // #234
  {DBGFIELD(/*CLGFRL*/ 10556)             1, false, false, false, 66, 2, 15, 4,  0, 0}, // #235
  {DBGFIELD(/*CLGFI_CLGFR*/ 10563)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #236
  {DBGFIELD(/*CLGR*/ 10575)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #237
  {DBGFIELD(/*CLGRL*/ 10580)              1, false, false, false, 66, 2, 15, 4,  0, 0}, // #238
  {DBGFIELD(/*CLHF*/ 10586)               1, false, false, false, 66, 2, 15, 4,  1, 1}, // #239
  {DBGFIELD(/*CLHHSI_CLHRL*/ 10591)       1, false, false, false, 66, 2, 15, 4,  0, 0}, // #240
  {DBGFIELD(/*CLIH*/ 10604)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #241
  {DBGFIELD(/*CLI_CLIY*/ 10609)           1, false, false, false, 66, 2, 15, 4,  0, 0}, // #242
  {DBGFIELD(/*CLR*/ 10618)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #243
  {DBGFIELD(/*CLRL*/ 10622)               1, false, false, false, 66, 2, 15, 4,  0, 0}, // #244
  {DBGFIELD(/*CHHR_CLHHR*/ 10627)         1, false, false, false, 60, 1,  1, 3,  0, 0}, // #245
  {DBGFIELD(/*CHLR_CLHLR*/ 10638)         1, false, false, false, 60, 1, 29, 3,  0, 0}, // #246
  {DBGFIELD(/*CH_CHY*/ 10649)             1, false, false, false, 66, 2, 37, 4,  1, 1}, // #247
  {DBGFIELD(/*CHRL*/ 10656)               1, false, false, false, 66, 2, 37, 4,  0, 0}, // #248
  {DBGFIELD(/*CGH*/ 10661)                1, false, false, false, 66, 2, 37, 4,  1, 1}, // #249
  {DBGFIELD(/*CGHRL*/ 10665)              1, false, false, false, 66, 2, 37, 4,  0, 0}, // #250
  {DBGFIELD(/*CHHSI*/ 10671)              2, true, false, false, 99, 3, 157, 5,  0, 0}, // #251
  {DBGFIELD(/*CGF*/ 10677)                1, false, false, false, 66, 2, 37, 4,  1, 1}, // #252
  {DBGFIELD(/*CGFRL*/ 10681)              1, false, false, false, 66, 2, 37, 4,  0, 0}, // #253
  {DBGFIELD(/*CGFR*/ 10687)               1, false, false, false, 60, 1, 29, 3,  0, 0}, // #254
  {DBGFIELD(/*CLC*/ 10692)                2, true, false, false, 97, 2, 37, 4,  0, 0}, // #255
  {DBGFIELD(/*CLCL_CLCLE_CLCLU*/ 10696)   3, true, true, false,  3, 1,  8, 4,  0, 0}, // #256
  {DBGFIELD(/*CLST*/ 10713)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #257
  {DBGFIELD(/*TM_TMY*/ 10718)             1, false, false, false, 66, 2, 15, 4,  0, 0}, // #258
  {DBGFIELD(/*TMHMux_TMLMux*/ 10725)      1, false, false, false, 60, 1,  1, 3,  0, 0}, // #259
  {DBGFIELD(/*TMHH64_TMHH*/ 10739)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #260
  {DBGFIELD(/*TMHL64_TMHL*/ 10751)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #261
  {DBGFIELD(/*TMLH64_TMLH*/ 10763)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #262
  {DBGFIELD(/*TMLL64_TMLL*/ 10775)        1, false, false, false, 60, 1,  1, 3,  0, 0}, // #263
  {DBGFIELD(/*CLM_CLMH_CLMY*/ 10787)      1, false, false, false, 66, 2, 37, 4,  1, 1}, // #264
  {DBGFIELD(/*PFD_PFDRL*/ 10801)          1, false, false, false,  1, 1,  1, 3,  0, 0}, // #265
  {DBGFIELD(/*BPP*/ 10811)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #266
  {DBGFIELD(/*BPRP*/ 10815)               1, false, true, false, 60, 1,  1, 2,  0, 0}, // #267
  {DBGFIELD(/*NIAI*/ 10820)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #268
  {DBGFIELD(/*Serialize*/ 10825)          1, false, true, false, 60, 1,  1, 3,  0, 0}, // #269
  {DBGFIELD(/*LAA_LAAG*/ 10835)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #270
  {DBGFIELD(/*LAAL_LAALG*/ 10844)         1, false, false, false, 66, 2, 36, 5,  0, 0}, // #271
  {DBGFIELD(/*LAN_LANG*/ 10855)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #272
  {DBGFIELD(/*LAO_LAOG*/ 10864)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #273
  {DBGFIELD(/*LAX_LAXG*/ 10873)           1, false, false, false, 66, 2, 36, 5,  0, 0}, // #274
  {DBGFIELD(/*TS*/ 10882)                 1, false, true, false, 66, 2, 37, 4,  0, 0}, // #275
  {DBGFIELD(/*CS_CSG_CSY*/ 10885)         3, true, true, false, 99, 3, 162, 6,  0, 0}, // #276
  {DBGFIELD(/*CDS_CDSY*/ 10896)           6, true, true, false, 102, 3, 168, 6,  0, 0}, // #277
  {DBGFIELD(/*CDSG*/ 10905)               9, true, true, false, 105, 3, 174, 6,  0, 0}, // #278
  {DBGFIELD(/*CSST*/ 10910)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #279
  {DBGFIELD(/*PLO*/ 10915)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #280
  {DBGFIELD(/*LPQ*/ 10919)                3, true, true, false,  8, 1, 53, 3,  0, 0}, // #281
  {DBGFIELD(/*STPQ*/ 10923)               3, true, true, false, 70, 2,  1, 4,  0, 0}, // #282
  {DBGFIELD(/*LPD_LPDG*/ 10928)           3, true, true, false,  8, 1, 19, 4,  0, 0}, // #283
  {DBGFIELD(/*CAL_CALG_CALGF*/ 10937)     3, true, true, false,  3, 1, 10, 2,  0, 0}, // #284
  {DBGFIELD(/*PFCR*/ 10952)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #285
  {DBGFIELD(/*TR*/ 10957)                 3, true, true, false, 16, 1,  1, 3,  0, 0}, // #286
  {DBGFIELD(/*TRT*/ 10960)                6, true, true, false, 108, 2, 86, 6,  0, 0}, // #287
  {DBGFIELD(/*TRTR*/ 10964)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #288
  {DBGFIELD(/*TRE*/ 10969)                3, true, true, false,  3, 1,  9, 3,  0, 0}, // #289
  {DBGFIELD(/*TRTE_TRTEOpt_TRTRE_TRTREOpt*/ 10973) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #290
  {DBGFIELD(/*TROO_TROOOpt_TROT_TROTOpt_TRTO_TRTOOpt_TRTT_TRTTOpt*/ 11001) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #291
  {DBGFIELD(/*CU12_CU12Opt_CU14_CU14Opt_CU21_CU21Opt_CU24_CU24Opt_CU41_CU42*/ 11053) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #292
  {DBGFIELD(/*CUTFU_CUTFUOpt_CUUTF_CUUTFOpt*/ 11115) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #293
  {DBGFIELD(/*KM_KMA_KMC_KMCTR_KMF_KMO*/ 11145) 3, true, true, false,  3, 1, 106, 5,  0, 0}, // #294
  {DBGFIELD(/*KDSA_KIMD_KIMDOpt_KLMD_KLMDOpt_KMAC*/ 11170) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #295
  {DBGFIELD(/*PCC_PPNO_PRNO*/ 11206)      3, true, true, false,  3, 1,  8, 4,  0, 0}, // #296
  {DBGFIELD(/*LGG*/ 11220)                1, false, false, false,  1, 1, 12, 3,  0, 0}, // #297
  {DBGFIELD(/*LLGFSG*/ 11224)             1, false, false, false,  1, 1, 12, 3,  0, 0}, // #298
  {DBGFIELD(/*LGSC_STGSC*/ 11231)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #299
  {DBGFIELD(/*CVBG*/ 11242)               6, true, true, false, 110, 3, 92, 5,  1, 1}, // #300
  {DBGFIELD(/*CVB_CVBY*/ 11247)           6, true, true, false, 113, 3, 92, 5,  1, 1}, // #301
  {DBGFIELD(/*CVDG*/ 11256)               9, true, true, false, 116, 3,  1, 5,  0, 0}, // #302
  {DBGFIELD(/*CVD_CVDY*/ 11261)           6, true, true, false, 119, 3,  1, 5,  0, 0}, // #303
  {DBGFIELD(/*MVN_MVO_MVZ*/ 11270)        3, true, true, false, 16, 1,  1, 3,  0, 0}, // #304
  {DBGFIELD(/*PACK_PKA_PKU*/ 11282)       3, true, true, false, 16, 1,  1, 3,  0, 0}, // #305
  {DBGFIELD(/*UNPKA_UNPKU*/ 11295)        3, true, true, false, 16, 1, 49, 3,  0, 0}, // #306
  {DBGFIELD(/*UNPK*/ 11307)               2, true, false, false, 97, 2,  1, 4,  0, 0}, // #307
  {DBGFIELD(/*AP_SP_ZAP*/ 11312)          6, true, true, false, 122, 3, 180, 5,  0, 0}, // #308
  {DBGFIELD(/*MP*/ 11322)                 6, true, true, false, 162, 3,  1, 5,  0, 0}, // #309
  {DBGFIELD(/*DP*/ 11325)                 6, true, true, false, 125, 3,  1, 5,  0, 0}, // #310
  {DBGFIELD(/*SRP*/ 11328)                9, true, true, false, 110, 3, 97, 5,  0, 0}, // #311
  {DBGFIELD(/*CP*/ 11332)                 3, true, true, false, 128, 2, 185, 5,  0, 0}, // #312
  {DBGFIELD(/*TP*/ 11335)                 2, true, false, false, 114, 2, 144, 4,  0, 0}, // #313
  {DBGFIELD(/*ED_EDMK*/ 11338)            3, true, true, false,  3, 1, 10, 2,  0, 0}, // #314
  {DBGFIELD(/*CPYA_EAR_SAR*/ 11346)       1, false, false, false,  1, 1, 33, 3,  0, 0}, // #315
  {DBGFIELD(/*LAE_LAEY*/ 11359)           2, true, false, false, 39, 2, 15, 4,  0, 0}, // #316
  {DBGFIELD(/*LAM_LAMY*/ 11368)           3, true, true, false, 16, 1, 127, 4,  0, 0}, // #317
  {DBGFIELD(/*STAM_STAMY*/ 11377)         6, true, true, false, 130, 2,  1, 4,  0, 0}, // #318
  {DBGFIELD(/*IPM*/ 11388)                1, false, true, false, 39, 1, 33, 3,  0, 0}, // #319
  {DBGFIELD(/*SPM*/ 11392)                1, false, true, false,  1, 1, 33, 3,  0, 0}, // #320
  {DBGFIELD(/*BAL_BALR*/ 11396)           3, true, true, false, 91, 2,  1, 4,  0, 0}, // #321
  {DBGFIELD(/*TAM*/ 11405)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #322
  {DBGFIELD(/*SAM24_SAM31_SAM64*/ 11409)  1, false, true, false, 60, 1,  1, 3,  0, 0}, // #323
  {DBGFIELD(/*BSM*/ 11427)                3, true, true, false, 85, 2,  1, 4,  0, 0}, // #324
  {DBGFIELD(/*BASSM*/ 11431)              3, true, true, false, 91, 2,  1, 4,  0, 0}, // #325
  {DBGFIELD(/*TBEGIN_TBEGINC*/ 11437)     6, true, true, false, 132, 2, 41, 4,  0, 0}, // #326
  {DBGFIELD(/*TEND*/ 11452)               3, true, true, false, 60, 1,  1, 3,  0, 0}, // #327
  {DBGFIELD(/*TABORT*/ 11457)             3, true, true, false,  3, 1, 10, 2,  0, 0}, // #328
  {DBGFIELD(/*ETND*/ 11464)               1, false, false, false, 39, 1,  1, 3,  0, 0}, // #329
  {DBGFIELD(/*NTSTG*/ 11469)              1, false, false, false, 66, 2,  1, 4,  0, 0}, // #330
  {DBGFIELD(/*PPA*/ 11475)                3, true, true, false, 60, 1,  1, 3,  0, 0}, // #331
  {DBGFIELD(/*CLZG_CTZG*/ 11479)          1, false, false, false, 39, 1, 33, 3,  0, 0}, // #332
  {DBGFIELD(/*FLOGR*/ 11489)              3, true, true, false, 36, 1, 19, 4,  0, 0}, // #333
  {DBGFIELD(/*POPCNT_POPCNTOpt*/ 11495)   1, false, false, false, 39, 1, 32, 4,  0, 0}, // #334
  {DBGFIELD(/*BDEPG_BEXTG*/ 11512)        1, false, false, false, 39, 1, 12, 3,  0, 0}, // #335
  {DBGFIELD(/*SRST_SRSTU*/ 11524)         3, true, true, false,  3, 1,  8, 4,  0, 0}, // #336
  {DBGFIELD(/*CUSE*/ 11535)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #337
  {DBGFIELD(/*CFC*/ 11540)                3, true, true, false,  3, 1, 106, 5,  0, 0}, // #338
  {DBGFIELD(/*UPT*/ 11544)                3, true, true, false,  3, 1, 111, 7,  0, 0}, // #339
  {DBGFIELD(/*CKSM*/ 11548)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #340
  {DBGFIELD(/*CMPSC*/ 11553)              3, true, true, false,  3, 1, 106, 5,  0, 0}, // #341
  {DBGFIELD(/*SORTL*/ 11559)              3, true, true, false,  3, 1, 106, 5,  0, 0}, // #342
  {DBGFIELD(/*DFLTCC*/ 11565)             3, true, true, false,  3, 1, 106, 5,  0, 0}, // #343
  {DBGFIELD(/*NNPA*/ 11572)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #344
  {DBGFIELD(/*EX_EXRL*/ 11577)            3, true, true, false, 60, 1,  1, 3,  0, 0}, // #345
  {DBGFIELD(/*InsnE_InsnRI_InsnRIE_InsnRIL_InsnRILU_InsnRIS_InsnRR_InsnRRE_InsnRRF_InsnRRS_InsnRS_InsnRSE_InsnRSI_InsnRSY_InsnRX_InsnRXE_InsnRXF_InsnRXY_InsnS_InsnSI_InsnSIL_InsnSIY_InsnSS_InsnSSE_InsnSSF_InsnVRI_InsnVRR_InsnVRS_InsnVRV_InsnVRX_InsnVSI*/ 11585) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #346
  {DBGFIELD(/*LZDR_LZER_LZER_16*/ 11824)  1, false, false, false, 60, 1,  1, 3,  0, 0}, // #347
  {DBGFIELD(/*LZXR*/ 11842)               2, true, false, false, 61, 1, 29, 3,  0, 0}, // #348
  {DBGFIELD(/*LER_LER16*/ 11847)          1, false, false, false, 115, 1, 29, 3,  0, 0}, // #349
  {DBGFIELD(/*LDGR_LDR_LDR16_LDR32*/ 11857) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #350
  {DBGFIELD(/*LGDR*/ 11878)               1, false, false, false, 60, 1, 33, 3,  0, 0}, // #351
  {DBGFIELD(/*LXR*/ 11883)                3, true, true, false, 61, 1, 29, 3,  0, 0}, // #352
  {DBGFIELD(/*LTDBR_LTEBR*/ 11887)        1, false, false, false, 115, 1, 32, 4,  0, 0}, // #353
  {DBGFIELD(/*LTXBR*/ 11899)              3, true, true, false, 118, 1, 24, 4,  0, 0}, // #354
  {DBGFIELD(/*CPSDRdd_CPSDRdh_CPSDRds_CPSDRhd_CPSDRhh_CPSDRhs_CPSDRsd_CPSDRsh_CPSDRss*/ 11905) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #355
  {DBGFIELD(/*LE_LE16_LE16Y_LEY*/ 11977)  1, false, false, false, 114, 2, 37, 4,  0, 0}, // #356
  {DBGFIELD(/*LD_LDE32_LDY*/ 11995)       1, false, false, false,  1, 1, 12, 3,  0, 0}, // #357
  {DBGFIELD(/*LX*/ 12008)                 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #358
  {DBGFIELD(/*STD_STDY_STE_STE16_STE16Y_STEY*/ 12011) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #359
  {DBGFIELD(/*STX*/ 12042)                1, false, false, false, 66, 2,  1, 4,  0, 0}, // #360
  {DBGFIELD(/*LEDBR_LEDBRA*/ 12046)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #361
  {DBGFIELD(/*LDXBR_LDXBRA_LEXBR_LEXBRA*/ 12059) 1, false, false, false, 112, 1, 41, 3,  0, 0}, // #362
  {DBGFIELD(/*LDEB*/ 12085)               1, false, false, false, 114, 2, 45, 4,  0, 0}, // #363
  {DBGFIELD(/*LDEBR*/ 12090)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #364
  {DBGFIELD(/*LXDB_LXEB*/ 12096)          3, true, true, false, 117, 2, 63, 4,  0, 0}, // #365
  {DBGFIELD(/*LXDBR_LXEBR*/ 12106)        3, true, true, false, 118, 1, 60, 3,  0, 0}, // #366
  {DBGFIELD(/*CDFBR_CDFBRA_CDGBR_CDGBRA_CEFBR_CEFBRA_CEGBR_CEGBRA*/ 12118) 2, true, false, false, 134, 2, 144, 4,  0, 0}, // #367
  {DBGFIELD(/*CXFBR_CXFBRA_CXGBR_CXGBRA*/ 12170) 6, true, true, false, 136, 2, 63, 4,  0, 0}, // #368
  {DBGFIELD(/*CDLFBR_CDLGBR_CELFBR_CELGBR*/ 12196) 2, true, false, false, 134, 2, 144, 4,  0, 0}, // #369
  {DBGFIELD(/*CXLFBR_CXLGBR*/ 12224)      6, true, true, false, 136, 2, 63, 4,  0, 0}, // #370
  {DBGFIELD(/*CFDBR_CFDBRA_CFEBR_CFEBRA_CGDBR_CGDBRA_CGEBR_CGEBRA*/ 12238) 2, true, false, false, 134, 2, 76, 5,  0, 0}, // #371
  {DBGFIELD(/*CFXBR_CFXBRA_CGXBR_CGXBRA*/ 12290) 2, true, false, false, 138, 2, 81, 5,  0, 0}, // #372
  {DBGFIELD(/*CLFEBR*/ 12316)             3, true, true, false, 134, 2, 76, 5,  0, 0}, // #373
  {DBGFIELD(/*CLFDBR*/ 12323)             2, true, false, false, 134, 2, 76, 5,  0, 0}, // #374
  {DBGFIELD(/*CLGDBR_CLGEBR*/ 12330)      2, true, false, false, 134, 2, 76, 5,  0, 0}, // #375
  {DBGFIELD(/*CLFXBR_CLGXBR*/ 12344)      2, true, false, false, 138, 2, 81, 5,  0, 0}, // #376
  {DBGFIELD(/*LCDBR_LCEBR_LNDBR_LNEBR_LPDBR_LPEBR*/ 12358) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #377
  {DBGFIELD(/*LCDFR_LCDFR_16_LCDFR_32_LNDFR_LNDFR_16_LNDFR_32_LPDFR_LPDFR_16_LPDFR_32*/ 12394) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #378
  {DBGFIELD(/*LCXBR_LNXBR_LPXBR*/ 12466)  3, true, true, false, 118, 1, 24, 4,  0, 0}, // #379
  {DBGFIELD(/*SQDB_SQEB*/ 12484)          1, false, false, false, 140, 2, 67, 4,  0, 0}, // #380
  {DBGFIELD(/*SQEBR*/ 12494)              1, false, false, false, 168, 1, 92, 3,  0, 0}, // #381
  {DBGFIELD(/*SQDBR*/ 12500)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #382
  {DBGFIELD(/*SQXBR*/ 12506)              3, true, true, false, 141, 1, 67, 3,  0, 0}, // #383
  {DBGFIELD(/*FIDBR_FIDBRA_FIEBR_FIEBRA*/ 12512) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #384
  {DBGFIELD(/*FIXBR_FIXBRA*/ 12538)       3, true, true, false, 118, 1, 25, 3,  0, 0}, // #385
  {DBGFIELD(/*ADB_AEB*/ 12551)            1, false, false, false, 114, 2, 152, 5,  1, 1}, // #386
  {DBGFIELD(/*ADBR_AEBR*/ 12559)          1, false, false, false, 115, 1, 36, 4,  0, 0}, // #387
  {DBGFIELD(/*AXBR*/ 12569)               3, true, true, false, 118, 1, 24, 4,  0, 0}, // #388
  {DBGFIELD(/*SDB_SEB*/ 12574)            1, false, false, false, 114, 2, 152, 5,  1, 1}, // #389
  {DBGFIELD(/*SDBR_SEBR*/ 12582)          1, false, false, false, 115, 1, 36, 4,  0, 0}, // #390
  {DBGFIELD(/*SXBR*/ 12592)               3, true, true, false, 118, 1, 24, 4,  0, 0}, // #391
  {DBGFIELD(/*MDB_MDEB_MEEB*/ 12597)      1, false, false, false, 114, 2, 45, 4,  1, 1}, // #392
  {DBGFIELD(/*MDBR_MDEBR_MEEBR*/ 12611)   1, false, false, false, 115, 1, 37, 3,  0, 0}, // #393
  {DBGFIELD(/*MXDB*/ 12628)               3, true, true, false, 117, 2, 63, 4,  1, 1}, // #394
  {DBGFIELD(/*MXDBR*/ 12633)              3, true, true, false, 118, 1, 60, 3,  0, 0}, // #395
  {DBGFIELD(/*MXBR*/ 12639)               3, true, true, false, 118, 1, 92, 3,  0, 0}, // #396
  {DBGFIELD(/*MAEB_MSEB*/ 12644)          3, true, true, false, 142, 2, 45, 4,  2, 2}, // #397
  {DBGFIELD(/*MAEBR_MSEBR*/ 12654)        3, true, true, false, 115, 1, 37, 3,  0, 0}, // #398
  {DBGFIELD(/*MADB_MSDB*/ 12666)          3, true, true, false, 142, 2, 45, 4,  2, 2}, // #399
  {DBGFIELD(/*MADBR_MSDBR*/ 12676)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #400
  {DBGFIELD(/*DEB*/ 12688)                1, false, false, false, 169, 2, 92, 4,  1, 1}, // #401
  {DBGFIELD(/*DDB*/ 12692)                1, false, false, false, 140, 2, 67, 4,  1, 1}, // #402
  {DBGFIELD(/*DEBR*/ 12696)               1, false, false, false, 168, 1, 92, 3,  0, 0}, // #403
  {DBGFIELD(/*DDBR*/ 12701)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #404
  {DBGFIELD(/*DXBR*/ 12706)               3, true, true, false, 141, 1, 67, 3,  0, 0}, // #405
  {DBGFIELD(/*DIDBR_DIEBR*/ 12711)        3, true, true, false,  3, 1,  8, 4,  0, 0}, // #406
  {DBGFIELD(/*CDB_CEB_KDB_KEB*/ 12723)    1, false, false, false, 114, 2, 144, 4,  1, 1}, // #407
  {DBGFIELD(/*CDBR_CEBR_KDBR_KEBR*/ 12739) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #408
  {DBGFIELD(/*CXBR_KXBR*/ 12759)          3, true, true, false, 112, 1, 41, 3,  0, 0}, // #409
  {DBGFIELD(/*TCDB_TCEB*/ 12769)          1, false, false, false, 114, 2, 15, 4,  0, 0}, // #410
  {DBGFIELD(/*TCXB*/ 12779)               3, true, true, false, 117, 2, 45, 4,  0, 0}, // #411
  {DBGFIELD(/*EFPC*/ 12784)               3, true, true, false, 39, 2, 131, 4,  0, 0}, // #412
  {DBGFIELD(/*STFPC*/ 12789)              3, true, true, false, 66, 2,  1, 4,  0, 0}, // #413
  {DBGFIELD(/*SFPC*/ 12795)               3, true, true, false,  1, 1, 33, 3,  0, 0}, // #414
  {DBGFIELD(/*LFPC*/ 12800)               3, true, true, false,  8, 1, 60, 3,  0, 0}, // #415
  {DBGFIELD(/*SFASR*/ 12805)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #416
  {DBGFIELD(/*LFAS*/ 12811)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #417
  {DBGFIELD(/*SRNM_SRNMB_SRNMT*/ 12816)   3, true, true, false, 60, 1, 33, 3,  0, 0}, // #418
  {DBGFIELD(/*LTDR_LTER*/ 12833)          1, false, false, false, 115, 1, 32, 4,  0, 0}, // #419
  {DBGFIELD(/*LTXR*/ 12843)               3, true, true, false, 118, 1, 24, 4,  0, 0}, // #420
  {DBGFIELD(/*LEDR_LRER*/ 12848)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #421
  {DBGFIELD(/*LEXR*/ 12858)               1, false, false, false, 115, 1, 37, 3,  0, 0}, // #422
  {DBGFIELD(/*LDXR_LRDR*/ 12863)          1, false, false, false, 112, 1, 41, 3,  0, 0}, // #423
  {DBGFIELD(/*LDE*/ 12873)                1, false, false, false,  1, 1, 12, 3,  0, 0}, // #424
  {DBGFIELD(/*LDER*/ 12877)               1, false, false, false, 60, 1,  1, 3,  0, 0}, // #425
  {DBGFIELD(/*LXD_LXE*/ 12882)            3, true, true, false, 117, 2, 63, 4,  0, 0}, // #426
  {DBGFIELD(/*LXDR_LXER*/ 12890)          3, true, true, false, 118, 1, 60, 3,  0, 0}, // #427
  {DBGFIELD(/*CDFR_CDGR_CEFR_CEGR*/ 12900) 2, true, false, false, 134, 2, 144, 4,  0, 0}, // #428
  {DBGFIELD(/*CXFR_CXGR*/ 12920)          6, true, true, false, 136, 2, 63, 4,  0, 0}, // #429
  {DBGFIELD(/*CFDR_CFER_CGDR_CGER*/ 12930) 2, true, false, false, 134, 2, 76, 5,  0, 0}, // #430
  {DBGFIELD(/*CFXR_CGXR*/ 12950)          2, true, false, false, 138, 2, 81, 5,  0, 0}, // #431
  {DBGFIELD(/*THDER_THDR*/ 12960)         1, false, false, false, 115, 1, 36, 4,  0, 0}, // #432
  {DBGFIELD(/*TBDR_TBEDR*/ 12971)         1, false, false, false, 115, 1, 36, 4,  0, 0}, // #433
  {DBGFIELD(/*LCDR_LCER_LNDR_LNER_LPDR_LPER*/ 12982) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #434
  {DBGFIELD(/*LCXR_LNXR_LPXR*/ 13012)     3, true, true, false, 118, 1, 24, 4,  0, 0}, // #435
  {DBGFIELD(/*HDR_HER*/ 13027)            1, false, false, false, 115, 1, 37, 3,  0, 0}, // #436
  {DBGFIELD(/*SQD_SQE*/ 13035)            1, false, false, false, 140, 2, 67, 4,  0, 0}, // #437
  {DBGFIELD(/*SQER*/ 13043)               1, false, false, false, 168, 1, 92, 3,  0, 0}, // #438
  {DBGFIELD(/*SQDR*/ 13048)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #439
  {DBGFIELD(/*SQXR*/ 13053)               3, true, true, false, 141, 1, 67, 3,  0, 0}, // #440
  {DBGFIELD(/*FIDR_FIER*/ 13058)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #441
  {DBGFIELD(/*FIXR*/ 13068)               3, true, true, false, 118, 1, 25, 3,  0, 0}, // #442
  {DBGFIELD(/*AD_AE_AU_AW*/ 13073)        1, false, false, false, 114, 2, 152, 5,  1, 1}, // #443
  {DBGFIELD(/*ADR_AER_AUR_AWR*/ 13085)    1, false, false, false, 115, 1, 36, 4,  0, 0}, // #444
  {DBGFIELD(/*AXR*/ 13101)                3, true, true, false, 118, 1, 24, 4,  0, 0}, // #445
  {DBGFIELD(/*SD_SE_SU_SW*/ 13105)        1, false, false, false, 114, 2, 152, 5,  1, 1}, // #446
  {DBGFIELD(/*SDR_SER_SUR_SWR*/ 13117)    1, false, false, false, 115, 1, 36, 4,  0, 0}, // #447
  {DBGFIELD(/*SXR*/ 13133)                3, true, true, false, 118, 1, 24, 4,  0, 0}, // #448
  {DBGFIELD(/*MD_MDE_ME_MEE*/ 13137)      1, false, false, false, 114, 2, 45, 4,  1, 1}, // #449
  {DBGFIELD(/*MDER_MDR_MEER_MER*/ 13151)  1, false, false, false, 115, 1, 37, 3,  0, 0}, // #450
  {DBGFIELD(/*MXD*/ 13169)                3, true, true, false, 117, 2, 63, 4,  1, 1}, // #451
  {DBGFIELD(/*MXDR*/ 13173)               3, true, true, false, 118, 1, 60, 3,  0, 0}, // #452
  {DBGFIELD(/*MXR*/ 13178)                3, true, true, false, 118, 1, 92, 3,  0, 0}, // #453
  {DBGFIELD(/*MY*/ 13182)                 3, true, true, false, 117, 2, 63, 4,  1, 1}, // #454
  {DBGFIELD(/*MYH_MYL*/ 13185)            3, true, true, false, 142, 2, 45, 4,  1, 1}, // #455
  {DBGFIELD(/*MYR*/ 13193)                3, true, true, false, 118, 1, 60, 3,  0, 0}, // #456
  {DBGFIELD(/*MYHR_MYLR*/ 13197)          3, true, true, false, 115, 1, 37, 3,  0, 0}, // #457
  {DBGFIELD(/*MAD_MAE_MSD_MSE*/ 13207)    3, true, true, false, 142, 2, 45, 4,  2, 2}, // #458
  {DBGFIELD(/*MADR_MAER_MSDR_MSER*/ 13223) 3, true, true, false, 115, 1, 37, 3,  0, 0}, // #459
  {DBGFIELD(/*MAY*/ 13243)                3, true, true, false, 117, 2, 63, 4,  2, 2}, // #460
  {DBGFIELD(/*MAYH_MAYL*/ 13247)          3, true, true, false, 142, 2, 45, 4,  2, 2}, // #461
  {DBGFIELD(/*MAYR*/ 13257)               3, true, true, false, 118, 1, 60, 3,  0, 0}, // #462
  {DBGFIELD(/*MAYHR_MAYLR*/ 13262)        3, true, true, false, 115, 1, 37, 3,  0, 0}, // #463
  {DBGFIELD(/*DE*/ 13274)                 1, false, false, false, 169, 2, 92, 4,  1, 1}, // #464
  {DBGFIELD(/*DD*/ 13277)                 1, false, false, false, 140, 2, 67, 4,  1, 1}, // #465
  {DBGFIELD(/*DER*/ 13280)                1, false, false, false, 168, 1, 92, 3,  0, 0}, // #466
  {DBGFIELD(/*DDR*/ 13284)                1, false, false, false, 141, 1, 67, 3,  0, 0}, // #467
  {DBGFIELD(/*DXR*/ 13288)                3, true, true, false, 141, 1, 67, 3,  0, 0}, // #468
  {DBGFIELD(/*CD_CE*/ 13292)              1, false, false, false, 114, 2, 45, 4,  1, 1}, // #469
  {DBGFIELD(/*CDR_CER*/ 13298)            1, false, false, false, 115, 1, 37, 3,  0, 0}, // #470
  {DBGFIELD(/*CXR*/ 13306)                3, true, true, false, 112, 1, 25, 3,  0, 0}, // #471
  {DBGFIELD(/*LTDTR*/ 13310)              1, false, false, false, 115, 1, 148, 4,  0, 0}, // #472
  {DBGFIELD(/*LTXTR*/ 13316)              3, true, true, false, 118, 1, 24, 4,  0, 0}, // #473
  {DBGFIELD(/*LEDTR*/ 13322)              1, false, false, false, 115, 1, 56, 3,  0, 0}, // #474
  {DBGFIELD(/*LDXTR*/ 13328)              1, false, false, false, 112, 1, 56, 3,  0, 0}, // #475
  {DBGFIELD(/*LDETR*/ 13334)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #476
  {DBGFIELD(/*LXDTR*/ 13340)              3, true, true, false, 118, 1, 25, 3,  0, 0}, // #477
  {DBGFIELD(/*CDFTR*/ 13346)              2, true, false, false, 134, 2, 56, 4,  0, 0}, // #478
  {DBGFIELD(/*CDGTR_CDGTRA*/ 13352)       2, true, false, false, 134, 2, 92, 4,  0, 0}, // #479
  {DBGFIELD(/*CXFTR*/ 13365)              6, true, true, false, 136, 2, 56, 4,  0, 0}, // #480
  {DBGFIELD(/*CXGTR_CXGTRA*/ 13371)       6, true, true, false, 136, 2, 92, 4,  0, 0}, // #481
  {DBGFIELD(/*CDLFTR*/ 13384)             2, true, false, false, 134, 2, 56, 4,  0, 0}, // #482
  {DBGFIELD(/*CDLGTR*/ 13391)             2, true, false, false, 134, 2, 92, 4,  0, 0}, // #483
  {DBGFIELD(/*CXLFTR*/ 13398)             6, true, true, false, 136, 2, 56, 4,  0, 0}, // #484
  {DBGFIELD(/*CXLGTR*/ 13405)             6, true, true, false, 136, 2, 92, 4,  0, 0}, // #485
  {DBGFIELD(/*CFDTR_CGDTR_CGDTRA*/ 13412) 2, true, false, false, 134, 2, 190, 5,  0, 0}, // #486
  {DBGFIELD(/*CFXTR_CGXTR_CGXTRA*/ 13431) 2, true, false, false, 138, 2, 190, 5,  0, 0}, // #487
  {DBGFIELD(/*CLFDTR_CLGDTR*/ 13450)      2, true, false, false, 134, 2, 190, 5,  0, 0}, // #488
  {DBGFIELD(/*CLFXTR_CLGXTR*/ 13464)      2, true, false, false, 138, 2, 190, 5,  0, 0}, // #489
  {DBGFIELD(/*CDSTR_CDUTR*/ 13478)        2, true, false, false, 134, 2, 41, 4,  0, 0}, // #490
  {DBGFIELD(/*CXSTR_CXUTR*/ 13490)        6, true, true, false, 144, 2, 49, 4,  0, 0}, // #491
  {DBGFIELD(/*CSDTR_CUDTR*/ 13502)        2, true, false, false, 134, 2, 63, 4,  0, 0}, // #492
  {DBGFIELD(/*CSXTR_CUXTR*/ 13514)        6, true, true, false, 144, 2, 56, 4,  0, 0}, // #493
  {DBGFIELD(/*CDZT*/ 13526)               2, true, false, false, 114, 2, 49, 4,  0, 0}, // #494
  {DBGFIELD(/*CXZT*/ 13531)               9, true, true, false, 146, 2, 92, 4,  0, 0}, // #495
  {DBGFIELD(/*CZDT*/ 13536)               2, true, false, false, 113, 3,  1, 5,  0, 0}, // #496
  {DBGFIELD(/*CZXT*/ 13541)               3, true, true, false, 148, 3,  1, 5,  0, 0}, // #497
  {DBGFIELD(/*CDPT*/ 13546)               2, true, false, false, 114, 2, 49, 4,  0, 0}, // #498
  {DBGFIELD(/*CXPT*/ 13551)               9, true, true, false, 146, 2, 92, 4,  0, 0}, // #499
  {DBGFIELD(/*CPDT*/ 13556)               2, true, false, false, 113, 3,  1, 5,  0, 0}, // #500
  {DBGFIELD(/*CPXT*/ 13561)               3, true, true, false, 148, 3,  1, 5,  0, 0}, // #501
  {DBGFIELD(/*PFPO*/ 13566)               3, true, true, false,  3, 1,  8, 4,  0, 0}, // #502
  {DBGFIELD(/*FIDTR*/ 13571)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #503
  {DBGFIELD(/*FIXTR*/ 13577)              3, true, true, false, 118, 1, 25, 3,  0, 0}, // #504
  {DBGFIELD(/*EEDTR*/ 13583)              2, true, false, false, 134, 2, 63, 4,  0, 0}, // #505
  {DBGFIELD(/*EEXTR*/ 13589)              2, true, false, false, 134, 2, 63, 4,  0, 0}, // #506
  {DBGFIELD(/*ESDTR*/ 13595)              2, true, false, false, 134, 2, 63, 4,  0, 0}, // #507
  {DBGFIELD(/*ESXTR*/ 13601)              2, true, false, false, 138, 2, 49, 4,  0, 0}, // #508
  {DBGFIELD(/*ADTR_ADTRA*/ 13607)         1, false, false, false, 115, 1, 148, 4,  0, 0}, // #509
  {DBGFIELD(/*AXTR_AXTRA*/ 13618)         3, true, true, false, 118, 1, 24, 4,  0, 0}, // #510
  {DBGFIELD(/*SDTR_SDTRA*/ 13629)         1, false, false, false, 115, 1, 148, 4,  0, 0}, // #511
  {DBGFIELD(/*SXTR_SXTRA*/ 13640)         3, true, true, false, 118, 1, 24, 4,  0, 0}, // #512
  {DBGFIELD(/*MDTR_MDTRA*/ 13651)         1, false, false, false, 115, 1, 92, 3,  0, 0}, // #513
  {DBGFIELD(/*MXTR_MXTRA*/ 13662)         3, true, true, false, 118, 1, 67, 3,  0, 0}, // #514
  {DBGFIELD(/*DDTR_DDTRA*/ 13673)         1, false, false, false, 115, 1, 67, 3,  0, 0}, // #515
  {DBGFIELD(/*DXTR_DXTRA*/ 13684)         3, true, true, false, 118, 1, 67, 3,  0, 0}, // #516
  {DBGFIELD(/*QADTR*/ 13695)              1, false, false, false, 115, 1, 148, 4,  0, 0}, // #517
  {DBGFIELD(/*QAXTR*/ 13701)              3, true, true, false, 118, 1, 24, 4,  0, 0}, // #518
  {DBGFIELD(/*RRDTR*/ 13707)              2, true, false, false, 134, 2, 76, 5,  0, 0}, // #519
  {DBGFIELD(/*RRXTR*/ 13713)              6, true, true, false, 136, 2, 122, 5,  0, 0}, // #520
  {DBGFIELD(/*SLDT_SRDT*/ 13719)          3, true, true, false, 114, 2, 56, 4,  0, 0}, // #521
  {DBGFIELD(/*SLXT_SRXT*/ 13729)          3, true, true, false, 117, 2, 56, 4,  0, 0}, // #522
  {DBGFIELD(/*IEDTR*/ 13739)              2, true, false, false, 134, 2, 41, 4,  0, 0}, // #523
  {DBGFIELD(/*IEXTR*/ 13745)              6, true, true, false, 136, 2, 63, 4,  0, 0}, // #524
  {DBGFIELD(/*CDTR_KDTR*/ 13751)          1, false, false, false, 115, 1, 53, 3,  0, 0}, // #525
  {DBGFIELD(/*CXTR_KXTR*/ 13761)          3, true, true, false, 112, 1, 41, 3,  0, 0}, // #526
  {DBGFIELD(/*CEDTR*/ 13771)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #527
  {DBGFIELD(/*CEXTR*/ 13777)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #528
  {DBGFIELD(/*TDCDT_TDCET_TDGDT_TDGET*/ 13783) 1, false, false, false, 114, 2, 56, 4,  0, 0}, // #529
  {DBGFIELD(/*TDCXT_TDGXT*/ 13807)        3, true, true, false, 142, 2, 56, 4,  0, 0}, // #530
  {DBGFIELD(/*VLR16_VLR32_VLR64_VLR*/ 13819) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #531
  {DBGFIELD(/*VLGV_VLGVB_VLGVF_VLGVG_VLGVH*/ 13841) 1, false, false, false, 60, 1, 33, 3,  0, 0}, // #532
  {DBGFIELD(/*VLVG_VLVGB_VLVGF_VLVGG_VLVGH*/ 13870) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #533
  {DBGFIELD(/*VLVGP32_VLVGP*/ 13899)      1, false, false, false, 60, 1, 33, 3,  0, 0}, // #534
  {DBGFIELD(/*VZERO*/ 13913)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #535
  {DBGFIELD(/*VONE*/ 13919)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #536
  {DBGFIELD(/*VGBM*/ 13924)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #537
  {DBGFIELD(/*VGM_VGMB_VGMF_VGMG_VGMH*/ 13929) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #538
  {DBGFIELD(/*VREPI_VREPIB_VREPIF_VREPIG_VREPIH*/ 13953) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #539
  {DBGFIELD(/*VLEIB_VLEIF_VLEIG_VLEIH*/ 13987) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #540
  {DBGFIELD(/*VL_VLAlign*/ 14011)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #541
  {DBGFIELD(/*VLBB_VLL*/ 14022)           1, false, false, false,  1, 1, 12, 3,  0, 0}, // #542
  {DBGFIELD(/*VL16_VL32_VL64*/ 14031)     1, false, false, false,  1, 1, 12, 3,  0, 0}, // #543
  {DBGFIELD(/*VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH_VLLEZLF*/ 14046) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #544
  {DBGFIELD(/*VLREP_VLREPB_VLREPF_VLREPG_VLREPH*/ 14088) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #545
  {DBGFIELD(/*VLEB_VLEF_VLEG_VLEH*/ 14122) 1, false, false, false, 114, 2, 37, 4,  1, 1}, // #546
  {DBGFIELD(/*VGEF_VGEG*/ 14142)          2, true, false, false, 113, 3, 180, 5,  1, 1}, // #547
  {DBGFIELD(/*VLM_VLMAlign*/ 14152)       3, true, true, false, 16, 1, 148, 4,  0, 0}, // #548
  {DBGFIELD(/*VLRL_VLRLR*/ 14165)         1, false, false, false,  1, 1, 12, 3,  0, 0}, // #549
  {DBGFIELD(/*VST16_VST32_VST64_VST_VSTAlign_VSTL*/ 14176) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #550
  {DBGFIELD(/*VSTEF_VSTEG*/ 14212)        1, false, false, false, 66, 2,  1, 4,  0, 0}, // #551
  {DBGFIELD(/*VSTEB_VSTEH*/ 14224)        2, true, false, false, 113, 3,  1, 5,  0, 0}, // #552
  {DBGFIELD(/*VSTM_VSTMAlign*/ 14236)     6, true, true, false, 95, 2,  1, 4,  0, 0}, // #553
  {DBGFIELD(/*VSCEF_VSCEG*/ 14251)        2, true, false, false, 70, 2,  1, 4,  0, 0}, // #554
  {DBGFIELD(/*VSTRL_VSTRLR*/ 14263)       1, false, false, false, 66, 2,  1, 4,  0, 0}, // #555
  {DBGFIELD(/*VLBR_VLBRF_VLBRG_VLBRH_VLBRQ*/ 14276) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #556
  {DBGFIELD(/*VLER_VLERF_VLERG_VLERH*/ 14305) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #557
  {DBGFIELD(/*VLEBRF_VLEBRG_VLEBRH*/ 14328) 1, false, false, false, 114, 2, 37, 4,  1, 1}, // #558
  {DBGFIELD(/*VLLEBRZ_VLLEBRZE_VLLEBRZF_VLLEBRZG_VLLEBRZH*/ 14349) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #559
  {DBGFIELD(/*VLBRREP_VLBRREPF_VLBRREPG_VLBRREPH*/ 14393) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #560
  {DBGFIELD(/*VSTBR_VSTBRF_VSTBRG_VSTBRH_VSTBRQ*/ 14428) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #561
  {DBGFIELD(/*VSTER_VSTERF_VSTERG_VSTERH*/ 14462) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #562
  {DBGFIELD(/*VSTEBRH*/ 14489)            2, true, false, false, 113, 3,  1, 5,  0, 0}, // #563
  {DBGFIELD(/*VSTEBRF_VSTEBRG*/ 14497)    1, false, false, false, 66, 2,  1, 4,  0, 0}, // #564
  {DBGFIELD(/*VMRH_VMRHB_VMRHF_VMRHG_VMRHH*/ 14513) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #565
  {DBGFIELD(/*VMRL_VMRLB_VMRLF_VMRLG_VMRLH*/ 14542) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #566
  {DBGFIELD(/*VPERM*/ 14571)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #567
  {DBGFIELD(/*VPDI*/ 14577)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #568
  {DBGFIELD(/*VBPERM*/ 14582)             1, false, false, false, 115, 1, 29, 3,  0, 0}, // #569
  {DBGFIELD(/*VREP_VREPB_VREPF_VREPG_VREPH*/ 14589) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #570
  {DBGFIELD(/*VSEL*/ 14618)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #571
  {DBGFIELD(/*VBLEND_VBLENDB_VBLENDF_VBLENDG_VBLENDH_VBLENDQ*/ 14623) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #572
  {DBGFIELD(/*VPK_VPKF_VPKG_VPKH*/ 14670) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #573
  {DBGFIELD(/*VPKS_VPKSF_VPKSG_VPKSH*/ 14689) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #574
  {DBGFIELD(/*VPKSFS_VPKSGS_VPKSHS*/ 14712) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #575
  {DBGFIELD(/*VPKLS_VPKLSF_VPKLSG_VPKLSH*/ 14733) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #576
  {DBGFIELD(/*VPKLSFS_VPKLSGS_VPKLSHS*/ 14760) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #577
  {DBGFIELD(/*VSEG_VSEGB_VSEGF_VSEGH*/ 14784) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #578
  {DBGFIELD(/*VGEM_VGEMB_VGEMF_VGEMG_VGEMH_VGEMQ*/ 14807) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #579
  {DBGFIELD(/*VUPH_VUPHB_VUPHF_VUPHG_VUPHH*/ 14842) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #580
  {DBGFIELD(/*VUPL_VUPLB_VUPLF_VUPLG*/ 14871) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #581
  {DBGFIELD(/*VUPLH_VUPLHB_VUPLHF_VUPLHG_VUPLHH_VUPLHW*/ 14894) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #582
  {DBGFIELD(/*VUPLL_VUPLLB_VUPLLF_VUPLLG_VUPLLH*/ 14935) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #583
  {DBGFIELD(/*VA_VAB_VAC_VACQ_VAF_VAG_VAH_VAQ*/ 14969) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #584
  {DBGFIELD(/*VACC_VACCB_VACCC_VACCCQ_VACCF_VACCG_VACCH_VACCQ*/ 15001) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #585
  {DBGFIELD(/*VAVG_VAVGB_VAVGF_VAVGG_VAVGH_VAVGQ*/ 15049) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #586
  {DBGFIELD(/*VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH_VAVGLQ*/ 15084) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #587
  {DBGFIELD(/*VN_VNC_VNN_VNO_VNX*/ 15125) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #588
  {DBGFIELD(/*VO_VOC*/ 15144)             1, false, false, false, 115, 1, 29, 3,  0, 0}, // #589
  {DBGFIELD(/*VCKSM*/ 15151)              1, false, false, false, 115, 1, 12, 3,  0, 0}, // #590
  {DBGFIELD(/*VCLZ_VCLZB_VCLZF_VCLZG_VCLZH_VCLZQ*/ 15157) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #591
  {DBGFIELD(/*VCTZ_VCTZB_VCTZF_VCTZG_VCTZH_VCTZQ*/ 15192) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #592
  {DBGFIELD(/*VD_VDF_VDG_VDL_VDLF_VDLG_VDLQ_VDQ*/ 15227) 1, false, false, false, 141, 1, 67, 3,  0, 0}, // #593
  {DBGFIELD(/*VEVAL*/ 15261)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #594
  {DBGFIELD(/*VX*/ 15267)                 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #595
  {DBGFIELD(/*VGFM*/ 15270)               1, false, false, false, 115, 1, 12, 3,  0, 0}, // #596
  {DBGFIELD(/*VGFMA_VGFMAB_VGFMAF_VGFMAG_VGFMAH*/ 15275) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #597
  {DBGFIELD(/*VGFMB_VGFMF_VGFMG_VGFMH*/ 15309) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #598
  {DBGFIELD(/*VLC_VLCB_VLCF_VLCG_VLCH_VLCQ*/ 15333) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #599
  {DBGFIELD(/*VLP_VLPB_VLPF_VLPG_VLPH_VLPQ*/ 15362) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #600
  {DBGFIELD(/*VMX_VMXB_VMXF_VMXG_VMXH_VMXQ*/ 15391) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #601
  {DBGFIELD(/*VMXL_VMXLB_VMXLF_VMXLG_VMXLH_VMXLQ*/ 15420) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #602
  {DBGFIELD(/*VMN_VMNB_VMNF_VMNG_VMNH_VMNQ*/ 15455) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #603
  {DBGFIELD(/*VMNL_VMNLB_VMNLF_VMNLG_VMNLH_VMNLQ*/ 15484) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #604
  {DBGFIELD(/*VMAL_VMALB_VMALF_VMALG_VMALQ*/ 15519) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #605
  {DBGFIELD(/*VMALE_VMALEB_VMALEF_VMALEG_VMALEH*/ 15548) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #606
  {DBGFIELD(/*VMALH_VMALHB_VMALHF_VMALHG_VMALHH_VMALHQ_VMALHW*/ 15582) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #607
  {DBGFIELD(/*VMALO_VMALOB_VMALOF_VMALOG_VMALOH*/ 15630) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #608
  {DBGFIELD(/*VMAO_VMAOB_VMAOF_VMAOG_VMAOH*/ 15664) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #609
  {DBGFIELD(/*VMAE_VMAEB_VMAEF_VMAEG_VMAEH*/ 15693) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #610
  {DBGFIELD(/*VMAH_VMAHB_VMAHF_VMAHG_VMAHH_VMAHQ*/ 15722) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #611
  {DBGFIELD(/*VME_VMEB_VMEF_VMEG_VMEH*/ 15757) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #612
  {DBGFIELD(/*VMH_VMHB_VMHF_VMHG_VMHH_VMHQ*/ 15781) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #613
  {DBGFIELD(/*VML_VMLB_VMLF_VMLG_VMLQ*/ 15810) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #614
  {DBGFIELD(/*VMLE_VMLEB_VMLEF_VMLEG_VMLEH*/ 15834) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #615
  {DBGFIELD(/*VMLH_VMLHB_VMLHF_VMLHG_VMLHH_VMLHQ_VMLHW*/ 15863) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #616
  {DBGFIELD(/*VMLO_VMLOB_VMLOF_VMLOG_VMLOH*/ 15904) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #617
  {DBGFIELD(/*VMO_VMOB_VMOF_VMOG_VMOH*/ 15933) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #618
  {DBGFIELD(/*VMSL_VMSLG*/ 15957)         1, false, false, false, 115, 1, 37, 3,  0, 0}, // #619
  {DBGFIELD(/*VPOPCT_VPOPCTB_VPOPCTF_VPOPCTG_VPOPCTH*/ 15968) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #620
  {DBGFIELD(/*VR_VRF_VRG_VRL_VRLF_VRLG_VRLQ_VRQ*/ 16007) 1, false, false, false, 141, 1, 67, 3,  0, 0}, // #621
  {DBGFIELD(/*VERLL_VERLLB_VERLLF_VERLLG_VERLLH*/ 16041) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #622
  {DBGFIELD(/*VERLLV_VERLLVB_VERLLVF_VERLLVG_VERLLVH*/ 16075) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #623
  {DBGFIELD(/*VERIM_VERIMB_VERIMF_VERIMG_VERIMH*/ 16114) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #624
  {DBGFIELD(/*VESL_VESLB_VESLF_VESLG_VESLH*/ 16148) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #625
  {DBGFIELD(/*VESLV_VESLVB_VESLVF_VESLVG_VESLVH*/ 16177) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #626
  {DBGFIELD(/*VESRA_VESRAB_VESRAF_VESRAG_VESRAH*/ 16211) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #627
  {DBGFIELD(/*VESRAV_VESRAVB_VESRAVF_VESRAVG_VESRAVH*/ 16245) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #628
  {DBGFIELD(/*VESRL_VESRLB_VESRLF_VESRLG_VESRLH*/ 16284) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #629
  {DBGFIELD(/*VESRLV_VESRLVB_VESRLVF_VESRLVG_VESRLVH*/ 16318) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #630
  {DBGFIELD(/*VSL_VSLDB*/ 16357)          1, false, false, false, 115, 1, 29, 3,  0, 0}, // #631
  {DBGFIELD(/*VSLB*/ 16367)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #632
  {DBGFIELD(/*VSRA_VSRL*/ 16372)          1, false, false, false, 115, 1, 29, 3,  0, 0}, // #633
  {DBGFIELD(/*VSRAB_VSRLB*/ 16382)        1, false, false, false, 115, 1, 29, 3,  0, 0}, // #634
  {DBGFIELD(/*VSLD*/ 16394)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #635
  {DBGFIELD(/*VSRD*/ 16399)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #636
  {DBGFIELD(/*VSB_VSBCBI_VSBCBIQ_VSBI_VSBIQ*/ 16404) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #637
  {DBGFIELD(/*VSCBI_VSCBIB_VSCBIF_VSCBIG_VSCBIH_VSCBIQ*/ 16434) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #638
  {DBGFIELD(/*VS_VSF_VSG_VSH_VSQ*/ 16475) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #639
  {DBGFIELD(/*VSUM_VSUMB_VSUMH*/ 16494)   1, false, false, false, 115, 1, 12, 3,  0, 0}, // #640
  {DBGFIELD(/*VSUMG_VSUMGF_VSUMGH*/ 16511) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #641
  {DBGFIELD(/*VSUMQ_VSUMQF_VSUMQG*/ 16531) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #642
  {DBGFIELD(/*VEC_VECB_VECF_VECG_VECH_VECQ*/ 16551) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #643
  {DBGFIELD(/*VECL_VECLB_VECLF_VECLG_VECLH_VECLQ*/ 16580) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #644
  {DBGFIELD(/*VCEQ_VCEQB_VCEQF_VCEQG_VCEQH_VCEQQ*/ 16615) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #645
  {DBGFIELD(/*VCEQBS_VCEQFS_VCEQGS_VCEQHS_VCEQQS*/ 16650) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #646
  {DBGFIELD(/*VCH_VCHB_VCHF_VCHG_VCHH_VCHQ*/ 16685) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #647
  {DBGFIELD(/*VCHBS_VCHFS_VCHGS_VCHHS_VCHQS*/ 16714) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #648
  {DBGFIELD(/*VCHL_VCHLB_VCHLF_VCHLG_VCHLH_VCHLQ*/ 16744) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #649
  {DBGFIELD(/*VCHLBS_VCHLFS_VCHLGS_VCHLHS_VCHLQS*/ 16779) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #650
  {DBGFIELD(/*VTM*/ 16814)                1, false, false, false, 115, 1, 12, 3,  0, 0}, // #651
  {DBGFIELD(/*VCFPL_VCFPS*/ 16818)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #652
  {DBGFIELD(/*VCDG_VCDLG*/ 16830)         1, false, false, false, 115, 1, 37, 3,  0, 0}, // #653
  {DBGFIELD(/*VCDGB_VCDLGB*/ 16841)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #654
  {DBGFIELD(/*WCDGB_WCDLGB*/ 16854)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #655
  {DBGFIELD(/*VCEFB_VCELFB*/ 16867)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #656
  {DBGFIELD(/*WCEFB_WCELFB*/ 16880)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #657
  {DBGFIELD(/*VCLFP_VCSFP*/ 16893)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #658
  {DBGFIELD(/*VCGD_VCLGD*/ 16905)         1, false, false, false, 115, 1, 37, 3,  0, 0}, // #659
  {DBGFIELD(/*VCGDB_VCLGDB*/ 16916)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #660
  {DBGFIELD(/*WCGDB_WCLGDB*/ 16929)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #661
  {DBGFIELD(/*VCFEB_VCLFEB*/ 16942)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #662
  {DBGFIELD(/*WCFEB_WCLFEB*/ 16955)       1, false, false, false, 115, 1, 37, 3,  0, 0}, // #663
  {DBGFIELD(/*VLDE_VLED*/ 16968)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #664
  {DBGFIELD(/*VLDEB_VLEDB*/ 16978)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #665
  {DBGFIELD(/*WLDEB_WLEDB*/ 16990)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #666
  {DBGFIELD(/*VFLL_VFLR*/ 17002)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #667
  {DBGFIELD(/*VFLLS_VFLRD*/ 17012)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #668
  {DBGFIELD(/*WFLLS_WFLRD*/ 17024)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #669
  {DBGFIELD(/*WFLLD*/ 17036)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #670
  {DBGFIELD(/*WFLRX*/ 17042)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #671
  {DBGFIELD(/*VFI_VFIDB*/ 17048)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #672
  {DBGFIELD(/*WFIDB*/ 17058)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #673
  {DBGFIELD(/*VFISB*/ 17064)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #674
  {DBGFIELD(/*WFISB*/ 17070)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #675
  {DBGFIELD(/*WFIXB*/ 17076)              1, false, false, false, 115, 1, 53, 3,  0, 0}, // #676
  {DBGFIELD(/*VFPSO*/ 17082)              1, false, false, false, 115, 1, 29, 3,  0, 0}, // #677
  {DBGFIELD(/*VFPSODB_WFPSODB*/ 17088)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #678
  {DBGFIELD(/*VFPSOSB_WFPSOSB*/ 17104)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #679
  {DBGFIELD(/*WFPSOXB*/ 17120)            1, false, false, false, 115, 1, 29, 3,  0, 0}, // #680
  {DBGFIELD(/*VFLCDB_VFLNDB_VFLPDB_WFLCDB_WFLNDB_WFLPDB*/ 17128) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #681
  {DBGFIELD(/*VFLCSB_VFLNSB_VFLPSB_WFLCSB_WFLNSB_WFLPSB*/ 17170) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #682
  {DBGFIELD(/*WFLCXB_WFLNXB_WFLPXB*/ 17212) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #683
  {DBGFIELD(/*VFMAX_VFMIN*/ 17233)        1, false, false, false, 115, 1, 29, 3,  0, 0}, // #684
  {DBGFIELD(/*VFMAXDB_VFMINDB*/ 17245)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #685
  {DBGFIELD(/*WFMAXDB_WFMINDB*/ 17261)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #686
  {DBGFIELD(/*VFMAXSB_VFMINSB*/ 17277)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #687
  {DBGFIELD(/*WFMAXSB_WFMINSB*/ 17293)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #688
  {DBGFIELD(/*WFMAXXB_WFMINXB*/ 17309)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #689
  {DBGFIELD(/*VFTCI*/ 17325)              1, false, false, false, 115, 1, 32, 4,  0, 0}, // #690
  {DBGFIELD(/*VFTCIDB_WFTCIDB*/ 17331)    1, false, false, false, 115, 1, 32, 4,  0, 0}, // #691
  {DBGFIELD(/*VFTCISB_WFTCISB*/ 17347)    1, false, false, false, 115, 1, 32, 4,  0, 0}, // #692
  {DBGFIELD(/*WFTCIXB*/ 17363)            1, false, false, false, 115, 1, 32, 4,  0, 0}, // #693
  {DBGFIELD(/*VFA_VFS*/ 17371)            1, false, false, false, 115, 1, 37, 3,  0, 0}, // #694
  {DBGFIELD(/*VFADB_VFSDB*/ 17379)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #695
  {DBGFIELD(/*WFADB_WFSDB*/ 17391)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #696
  {DBGFIELD(/*VFASB_VFSSB*/ 17403)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #697
  {DBGFIELD(/*WFASB_WFSSB*/ 17415)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #698
  {DBGFIELD(/*WFAXB_WFSXB*/ 17427)        1, false, false, false, 115, 1, 53, 3,  0, 0}, // #699
  {DBGFIELD(/*VFM_VFMDB*/ 17439)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #700
  {DBGFIELD(/*WFMDB_WFMSB*/ 17449)        1, false, false, false, 115, 1, 37, 3,  0, 0}, // #701
  {DBGFIELD(/*VFMSB*/ 17461)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #702
  {DBGFIELD(/*WFMXB*/ 17467)              1, false, false, false, 115, 1, 92, 3,  0, 0}, // #703
  {DBGFIELD(/*VFMA_VFMS_VFNMA_VFNMS*/ 17473) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #704
  {DBGFIELD(/*VFMADB_VFMSDB_VFNMADB_VFNMSDB*/ 17495) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #705
  {DBGFIELD(/*WFMADB_WFMSDB_WFNMADB_WFNMSDB*/ 17525) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #706
  {DBGFIELD(/*VFMASB_VFMSSB_VFNMASB_VFNMSSB*/ 17555) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #707
  {DBGFIELD(/*WFMASB_WFMSSB_WFNMASB_WFNMSSB*/ 17585) 1, false, false, false, 115, 1, 37, 3,  0, 0}, // #708
  {DBGFIELD(/*WFMAXB_WFMSXB_WFNMAXB_WFNMSXB*/ 17615) 1, false, false, false, 115, 1, 92, 3,  0, 0}, // #709
  {DBGFIELD(/*VFD*/ 17645)                1, false, false, false, 141, 1, 67, 3,  0, 0}, // #710
  {DBGFIELD(/*VFDDB_WFDDB*/ 17649)        1, false, false, false, 141, 1, 67, 3,  0, 0}, // #711
  {DBGFIELD(/*WFDSB*/ 17661)              1, false, false, false, 168, 1, 92, 3,  0, 0}, // #712
  {DBGFIELD(/*VFDSB*/ 17667)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #713
  {DBGFIELD(/*WFDXB*/ 17673)              1, false, false, false, 141, 1, 67, 3,  0, 0}, // #714
  {DBGFIELD(/*VFSQ*/ 17679)               1, false, false, false, 141, 1, 67, 3,  0, 0}, // #715
  {DBGFIELD(/*VFSQDB_WFSQDB*/ 17684)      1, false, false, false, 141, 1, 67, 3,  0, 0}, // #716
  {DBGFIELD(/*WFSQSB*/ 17698)             1, false, false, false, 168, 1, 92, 3,  0, 0}, // #717
  {DBGFIELD(/*VFSQSB*/ 17705)             1, false, false, false, 141, 1, 67, 3,  0, 0}, // #718
  {DBGFIELD(/*WFSQXB*/ 17712)             1, false, false, false, 141, 1, 67, 3,  0, 0}, // #719
  {DBGFIELD(/*VFCE_VFCH_VFCHE*/ 17719)    1, false, false, false, 115, 1, 29, 3,  0, 0}, // #720
  {DBGFIELD(/*VFCEDB_VFCHDB_VFCHEDB_VFKEDB_VFKHDB_VFKHEDB*/ 17735) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #721
  {DBGFIELD(/*WFCEDB_WFCHDB_WFCHEDB*/ 17779) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #722
  {DBGFIELD(/*WFKEDB_WFKHDB_WFKHEDB*/ 17801) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #723
  {DBGFIELD(/*VFCESB_VFCHESB_VFCHSB_VFKESB_VFKHESB_VFKHSB*/ 17823) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #724
  {DBGFIELD(/*WFCESB_WFCHESB_WFCHSB*/ 17867) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #725
  {DBGFIELD(/*WFKESB_WFKHESB_WFKHSB*/ 17889) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #726
  {DBGFIELD(/*WFCEXB_WFCHEXB_WFCHXB*/ 17911) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #727
  {DBGFIELD(/*WFKEXB_WFKHEXB_WFKHXB*/ 17933) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #728
  {DBGFIELD(/*VFCEDBS_VFCHDBS_VFCHEDBS*/ 17955) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #729
  {DBGFIELD(/*VFKEDBS_VFKHDBS_VFKHEDBS*/ 17980) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #730
  {DBGFIELD(/*WFCEDBS_WFCHDBS_WFCHEDBS_WFKEDBS_WFKHDBS_WFKHEDBS*/ 18005) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #731
  {DBGFIELD(/*VFCESBS_VFCHESBS_VFCHSBS_VFKESBS_VFKHESBS_VFKHSBS*/ 18055) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #732
  {DBGFIELD(/*WFCESBS_WFCHESBS_WFCHSBS*/ 18105) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #733
  {DBGFIELD(/*WFKESBS_WFKHESBS_WFKHSBS*/ 18130) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #734
  {DBGFIELD(/*WFCEXBS_WFCHEXBS_WFCHXBS*/ 18155) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #735
  {DBGFIELD(/*WFKEXBS_WFKHEXBS_WFKHXBS*/ 18180) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #736
  {DBGFIELD(/*WFC_WFK*/ 18205)            1, false, false, false, 115, 1, 33, 3,  0, 0}, // #737
  {DBGFIELD(/*WFCDB_WFKDB*/ 18213)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #738
  {DBGFIELD(/*WFCSB_WFKSB*/ 18225)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #739
  {DBGFIELD(/*WFCXB_WFKXB*/ 18237)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #740
  {DBGFIELD(/*LEFR_LEFR_16*/ 18249)       1, false, false, false, 60, 1,  1, 3,  0, 0}, // #741
  {DBGFIELD(/*LFER_LFER_16*/ 18262)       1, false, false, false, 60, 1, 33, 3,  0, 0}, // #742
  {DBGFIELD(/*VFAE_VFAEB*/ 18275)         1, false, false, false, 115, 1, 33, 3,  0, 0}, // #743
  {DBGFIELD(/*VFAEF_VFAEH*/ 18286)        1, false, false, false, 115, 1, 33, 3,  0, 0}, // #744
  {DBGFIELD(/*VFAEBS_VFAEFS_VFAEHS*/ 18298) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #745
  {DBGFIELD(/*VFAEZB_VFAEZF_VFAEZH*/ 18319) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #746
  {DBGFIELD(/*VFAEZBS_VFAEZFS_VFAEZHS*/ 18340) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #747
  {DBGFIELD(/*VFEE_VFEEB_VFEEF_VFEEH_VFEEZB_VFEEZF_VFEEZH*/ 18364) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #748
  {DBGFIELD(/*VFEEBS_VFEEFS_VFEEHS_VFEEZBS_VFEEZFS_VFEEZHS*/ 18408) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #749
  {DBGFIELD(/*VFENE_VFENEB_VFENEF_VFENEH_VFENEZB_VFENEZF_VFENEZH*/ 18453) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #750
  {DBGFIELD(/*VFENEBS_VFENEFS_VFENEHS_VFENEZBS_VFENEZFS_VFENEZHS*/ 18504) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #751
  {DBGFIELD(/*VISTR_VISTRB_VISTRF_VISTRH*/ 18555) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #752
  {DBGFIELD(/*VISTRBS_VISTRFS_VISTRHS*/ 18582) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #753
  {DBGFIELD(/*VSTRC_VSTRCB_VSTRCF_VSTRCH*/ 18606) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #754
  {DBGFIELD(/*VSTRCBS_VSTRCFS_VSTRCHS*/ 18633) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #755
  {DBGFIELD(/*VSTRCZB_VSTRCZF_VSTRCZH*/ 18657) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #756
  {DBGFIELD(/*VSTRCZBS_VSTRCZFS_VSTRCZHS*/ 18681) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #757
  {DBGFIELD(/*VSTRS_VSTRSB_VSTRSF_VSTRSH*/ 18708) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #758
  {DBGFIELD(/*VSTRSZB_VSTRSZF_VSTRSZH*/ 18735) 1, false, false, false, 115, 1, 139, 4,  0, 0}, // #759
  {DBGFIELD(/*VCFN*/ 18759)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #760
  {DBGFIELD(/*VCLFNH_VCLFNL*/ 18764)      1, false, false, false, 115, 1, 29, 3,  0, 0}, // #761
  {DBGFIELD(/*VCNF_VCRNF*/ 18778)         1, false, false, false, 115, 1, 29, 3,  0, 0}, // #762
  {DBGFIELD(/*VLIP*/ 18789)               1, false, false, false, 115, 1, 29, 3,  0, 0}, // #763
  {DBGFIELD(/*VPKZ*/ 18794)               6, true, true, false, 114, 2, 37, 4,  0, 0}, // #764
  {DBGFIELD(/*VUPKZ*/ 18799)              6, true, true, false, 165, 3,  1, 5,  0, 0}, // #765
  {DBGFIELD(/*VCVB_VCVBG_VCVBGOpt_VCVBOpt_VCVBQ*/ 18805) 3, true, true, false, 134, 2, 190, 5,  0, 0}, // #766
  {DBGFIELD(/*VCVD_VCVDG_VCVDQ*/ 18839)   3, true, true, false, 134, 2, 174, 5,  0, 0}, // #767
  {DBGFIELD(/*VAP_VSP*/ 18856)            1, false, false, false, 115, 1, 139, 4,  0, 0}, // #768
  {DBGFIELD(/*VMP_VMSP*/ 18864)           3, true, true, false, 115, 1, 87, 4,  0, 0}, // #769
  {DBGFIELD(/*VDP_VRP*/ 18873)            3, true, true, false, 115, 1, 87, 4,  0, 0}, // #770
  {DBGFIELD(/*VSDP*/ 18881)               3, true, true, false, 115, 1, 87, 4,  0, 0}, // #771
  {DBGFIELD(/*VSRP_VSRPR*/ 18886)         1, false, false, false, 115, 1, 148, 4,  0, 0}, // #772
  {DBGFIELD(/*VPSOP*/ 18897)              1, false, false, false, 115, 1, 139, 4,  0, 0}, // #773
  {DBGFIELD(/*VCP_VTP_VTPOpt_VTZ*/ 18903) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #774
  {DBGFIELD(/*VSCHDP_VSCHP_VSCHSP_VSCHXP*/ 18922) 1, false, false, false, 115, 1, 92, 3,  0, 0}, // #775
  {DBGFIELD(/*VSCSHP*/ 18949)             1, false, false, false, 115, 1, 67, 3,  0, 0}, // #776
  {DBGFIELD(/*VCSPH*/ 18956)              1, false, false, false, 115, 1, 67, 3,  0, 0}, // #777
  {DBGFIELD(/*VCLZDP*/ 18962)             1, false, false, false, 115, 1, 28, 4,  0, 0}, // #778
  {DBGFIELD(/*VPKZR*/ 18969)              1, false, false, false, 115, 1, 28, 4,  0, 0}, // #779
  {DBGFIELD(/*VUPKZH*/ 18975)             1, false, false, false, 115, 1, 28, 4,  0, 0}, // #780
  {DBGFIELD(/*VUPKZL*/ 18982)             1, false, false, false, 115, 1, 28, 4,  0, 0}, // #781
  {DBGFIELD(/*EPSW*/ 18989)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #782
  {DBGFIELD(/*LPSW_LPSWE_LPSWEY*/ 18994)  9, true, true, false,  0, 0, 92, 2,  0, 0}, // #783
  {DBGFIELD(/*IPK*/ 19012)                3, true, true, false, 39, 1, 33, 3,  0, 0}, // #784
  {DBGFIELD(/*SPKA*/ 19016)               1, false, true, false,  1, 1,  1, 3,  0, 0}, // #785
  {DBGFIELD(/*SSM*/ 19021)                1, false, true, false,  1, 1,  1, 3,  0, 0}, // #786
  {DBGFIELD(/*STNSM_STOSM*/ 19025)        3, true, true, false, 66, 2,  1, 4,  0, 0}, // #787
  {DBGFIELD(/*IAC*/ 19037)                1, false, false, false, 39, 1, 33, 3,  0, 0}, // #788
  {DBGFIELD(/*SAC_SACF*/ 19041)           1, false, true, false,  1, 1,  1, 3,  0, 0}, // #789
  {DBGFIELD(/*LCTL_LCTLG*/ 19050)         3, true, true, false,  8, 1, 148, 4,  0, 0}, // #790
  {DBGFIELD(/*STCTG_STCTL*/ 19061)        6, true, true, false, 130, 2,  1, 4,  0, 0}, // #791
  {DBGFIELD(/*EPAIR_EPAR_ESAIR_ESAR*/ 19073) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #792
  {DBGFIELD(/*SSAIR_SSAR*/ 19095)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #793
  {DBGFIELD(/*ESEA*/ 19106)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #794
  {DBGFIELD(/*SPX_STPX*/ 19111)           3, true, true, false,  3, 1, 10, 2,  0, 0}, // #795
  {DBGFIELD(/*LBEAR*/ 19120)              3, true, true, false,  8, 1, 60, 3,  0, 0}, // #796
  {DBGFIELD(/*STBEAR*/ 19126)             3, true, true, false, 97, 2,  1, 4,  0, 0}, // #797
  {DBGFIELD(/*ISKE*/ 19133)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #798
  {DBGFIELD(/*IVSK*/ 19138)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #799
  {DBGFIELD(/*SSKE_SSKEOpt*/ 19143)       3, true, true, false,  3, 1, 10, 2,  0, 0}, // #800
  {DBGFIELD(/*RRBE_RRBM*/ 19156)          3, true, true, false,  3, 1, 10, 2,  0, 0}, // #801
  {DBGFIELD(/*IRBM*/ 19166)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #802
  {DBGFIELD(/*PFMF*/ 19171)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #803
  {DBGFIELD(/*TB*/ 19176)                 3, true, true, false,  3, 1,  9, 3,  0, 0}, // #804
  {DBGFIELD(/*PGIN*/ 19179)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #805
  {DBGFIELD(/*PGOUT*/ 19184)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #806
  {DBGFIELD(/*IPTE_IPTEOpt_IPTEOptOpt*/ 19190) 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #807
  {DBGFIELD(/*IDTE_IDTEOpt*/ 19214)       3, true, true, false,  3, 1, 10, 2,  0, 0}, // #808
  {DBGFIELD(/*RDP_RDPOpt*/ 19227)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #809
  {DBGFIELD(/*CRDTE_CRDTEOpt*/ 19238)     3, true, true, false,  3, 1, 10, 2,  0, 0}, // #810
  {DBGFIELD(/*PTLB*/ 19253)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #811
  {DBGFIELD(/*CSP_CSPG*/ 19258)           3, true, true, false,  3, 1,  9, 3,  0, 0}, // #812
  {DBGFIELD(/*LPTEA*/ 19267)              3, true, true, false,  3, 1,  8, 4,  0, 0}, // #813
  {DBGFIELD(/*LRA_LRAG_LRAY*/ 19273)      3, true, true, false,  3, 1,  9, 3,  0, 0}, // #814
  {DBGFIELD(/*STRAG*/ 19287)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #815
  {DBGFIELD(/*LURA_LURAG*/ 19293)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #816
  {DBGFIELD(/*STURA_STURG*/ 19304)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #817
  {DBGFIELD(/*TPROT*/ 19316)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #818
  {DBGFIELD(/*MVCK_MVCP_MVCS*/ 19322)     6, true, true, false, 151, 3, 185, 5,  0, 0}, // #819
  {DBGFIELD(/*MVCDK_MVCSK*/ 19337)        6, true, true, false, 154, 2,  1, 4,  0, 0}, // #820
  {DBGFIELD(/*MVCOS*/ 19349)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #821
  {DBGFIELD(/*MVPG*/ 19355)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #822
  {DBGFIELD(/*LASP*/ 19360)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #823
  {DBGFIELD(/*PALB*/ 19365)               3, true, true, false,  1, 1,  1, 3,  0, 0}, // #824
  {DBGFIELD(/*PC*/ 19370)                 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #825
  {DBGFIELD(/*PR*/ 19373)                 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #826
  {DBGFIELD(/*PT_PTI*/ 19376)             3, true, true, false,  3, 1, 10, 2,  0, 0}, // #827
  {DBGFIELD(/*RP*/ 19383)                 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #828
  {DBGFIELD(/*BSA_BSG*/ 19386)            3, true, true, false,  3, 1, 10, 2,  0, 0}, // #829
  {DBGFIELD(/*TAR*/ 19394)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #830
  {DBGFIELD(/*BAKR*/ 19398)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #831
  {DBGFIELD(/*EREG_EREGG*/ 19403)         3, true, true, false,  3, 1, 10, 2,  0, 0}, // #832
  {DBGFIELD(/*ESTA_MSTA*/ 19414)          3, true, true, false,  3, 1,  9, 3,  0, 0}, // #833
  {DBGFIELD(/*PTFF*/ 19424)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #834
  {DBGFIELD(/*SCK_SCKC_SCKPF*/ 19429)     3, true, true, false,  3, 1, 10, 2,  0, 0}, // #835
  {DBGFIELD(/*SPT*/ 19444)                3, true, true, false,  8, 1,  1, 3,  0, 0}, // #836
  {DBGFIELD(/*STCK_STCKF*/ 19448)         6, true, true, false, 156, 3, 97, 5,  0, 0}, // #837
  {DBGFIELD(/*STCKE*/ 19459)              9, true, true, false, 159, 3, 92, 5,  0, 0}, // #838
  {DBGFIELD(/*STCKC*/ 19465)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #839
  {DBGFIELD(/*STPT*/ 19471)               2, true, false, false, 97, 2,  1, 4,  0, 0}, // #840
  {DBGFIELD(/*STAP*/ 19476)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #841
  {DBGFIELD(/*STIDP*/ 19481)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #842
  {DBGFIELD(/*STSI*/ 19487)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #843
  {DBGFIELD(/*STFL_STFLE*/ 19492)         3, true, true, false,  3, 1,  9, 3,  0, 0}, // #844
  {DBGFIELD(/*ECAG*/ 19503)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #845
  {DBGFIELD(/*ECTG*/ 19508)               3, true, true, false,  3, 1,  9, 3,  0, 0}, // #846
  {DBGFIELD(/*PTF*/ 19513)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #847
  {DBGFIELD(/*PCKMO*/ 19517)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #848
  {DBGFIELD(/*QPACI*/ 19523)              3, true, true, false,  3, 1,  9, 3,  0, 0}, // #849
  {DBGFIELD(/*SVC*/ 19529)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #850
  {DBGFIELD(/*MC*/ 19533)                 3, true, true, false, 60, 1,  1, 3,  0, 0}, // #851
  {DBGFIELD(/*DIAG*/ 19536)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #852
  {DBGFIELD(/*TRACE*/ 19541)              1, false, false, false, 60, 1,  1, 3,  0, 0}, // #853
  {DBGFIELD(/*TRACG*/ 19547)              3, true, true, false, 60, 1,  1, 3,  0, 0}, // #854
  {DBGFIELD(/*TRAP2_TRAP4*/ 19553)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #855
  {DBGFIELD(/*SIGA_SIGP*/ 19565)          3, true, true, false,  3, 1, 10, 2,  0, 0}, // #856
  {DBGFIELD(/*SIE*/ 19575)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #857
  {DBGFIELD(/*LPP*/ 19579)                1, false, false, false, 60, 1,  1, 3,  0, 0}, // #858
  {DBGFIELD(/*ECPGA*/ 19583)              3, true, true, false,  3, 1,  9, 3,  0, 0}, // #859
  {DBGFIELD(/*ECCTR_EPCTR*/ 19589)        3, true, true, false,  3, 1,  9, 3,  0, 0}, // #860
  {DBGFIELD(/*LCCTL*/ 19601)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #861
  {DBGFIELD(/*LPCTL_LSCTL*/ 19607)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #862
  {DBGFIELD(/*QCTRI_QSI*/ 19619)          3, true, true, false,  3, 1, 10, 2,  0, 0}, // #863
  {DBGFIELD(/*SCCTR_SPCTR*/ 19629)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #864
  {DBGFIELD(/*CSCH_HSCH_RSCH_XSCH*/ 19641) 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #865
  {DBGFIELD(/*MSCH_SSCH_STSCH_TSCH*/ 19661) 3, true, true, false,  3, 1, 10, 2,  0, 0}, // #866
  {DBGFIELD(/*RCHP*/ 19682)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #867
  {DBGFIELD(/*SCHM*/ 19687)               3, true, true, false,  3, 1, 10, 2,  0, 0}, // #868
  {DBGFIELD(/*STCPS_STCRW*/ 19692)        3, true, true, false,  3, 1, 10, 2,  0, 0}, // #869
  {DBGFIELD(/*TPEI_TPI*/ 19704)           3, true, true, false,  3, 1, 10, 2,  0, 0}, // #870
  {DBGFIELD(/*SAL*/ 19713)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #871
  {DBGFIELD(/*NOP_NOPOpt_NOPR_NOPROpt*/ 19717) 1, false, false, false, 60, 1,  1, 3,  0, 0}, // #872
  {DBGFIELD(/*JGNOP_JNOP*/ 19741)         1, false, false, false, 14, 1,  1, 3,  0, 0}, // #873
  {DBGFIELD(/*KDSA_KIMD_KLMD_KMAC*/ 19752) 3, true, true, false,  3, 1,  8, 4,  0, 0}, // #874
  {DBGFIELD(/*VUPH_VUPHB_VUPHF_VUPHH*/ 19772) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #875
  {DBGFIELD(/*VUPL_VUPLB_VUPLF*/ 19795)   1, false, false, false, 115, 1, 29, 3,  0, 0}, // #876
  {DBGFIELD(/*VUPLH_VUPLHB_VUPLHF_VUPLHH_VUPLHW*/ 19812) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #877
  {DBGFIELD(/*VUPLL_VUPLLB_VUPLLF_VUPLLH*/ 19846) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #878
  {DBGFIELD(/*VAVG_VAVGB_VAVGF_VAVGG_VAVGH*/ 19873) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #879
  {DBGFIELD(/*VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH*/ 19902) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #880
  {DBGFIELD(/*VCLZ_VCLZB_VCLZF_VCLZG_VCLZH*/ 19936) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #881
  {DBGFIELD(/*VCTZ_VCTZB_VCTZF_VCTZG_VCTZH*/ 19965) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #882
  {DBGFIELD(/*VLC_VLCB_VLCF_VLCG_VLCH*/ 19994) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #883
  {DBGFIELD(/*VLP_VLPB_VLPF_VLPG_VLPH*/ 20018) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #884
  {DBGFIELD(/*VMX_VMXB_VMXF_VMXG_VMXH*/ 20042) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #885
  {DBGFIELD(/*VMXL_VMXLB_VMXLF_VMXLG_VMXLH*/ 20066) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #886
  {DBGFIELD(/*VMN_VMNB_VMNF_VMNG_VMNH*/ 20095) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #887
  {DBGFIELD(/*VMNL_VMNLB_VMNLF_VMNLG_VMNLH*/ 20119) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #888
  {DBGFIELD(/*VMAL_VMALB_VMALF*/ 20148)   1, false, false, false, 115, 1, 12, 3,  0, 0}, // #889
  {DBGFIELD(/*VMALE_VMALEB_VMALEF_VMALEH*/ 20165) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #890
  {DBGFIELD(/*VMALH_VMALHB_VMALHF_VMALHH_VMALHW*/ 20192) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #891
  {DBGFIELD(/*VMALO_VMALOB_VMALOF_VMALOH*/ 20226) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #892
  {DBGFIELD(/*VMAO_VMAOB_VMAOF_VMAOH*/ 20253) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #893
  {DBGFIELD(/*VMAE_VMAEB_VMAEF_VMAEH*/ 20276) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #894
  {DBGFIELD(/*VMAH_VMAHB_VMAHF_VMAHH*/ 20299) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #895
  {DBGFIELD(/*VME_VMEB_VMEF_VMEH*/ 20322) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #896
  {DBGFIELD(/*VMH_VMHB_VMHF_VMHH*/ 20341) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #897
  {DBGFIELD(/*VML_VMLB_VMLF*/ 20360)      1, false, false, false, 115, 1, 12, 3,  0, 0}, // #898
  {DBGFIELD(/*VMLE_VMLEB_VMLEF_VMLEH*/ 20374) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #899
  {DBGFIELD(/*VMLH_VMLHB_VMLHF_VMLHH_VMLHW*/ 20397) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #900
  {DBGFIELD(/*VMLO_VMLOB_VMLOF_VMLOH*/ 20426) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #901
  {DBGFIELD(/*VMO_VMOB_VMOF_VMOH*/ 20449) 1, false, false, false, 115, 1, 12, 3,  0, 0}, // #902
  {DBGFIELD(/*VEC_VECB_VECF_VECG_VECH*/ 20468) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #903
  {DBGFIELD(/*VECL_VECLB_VECLF_VECLG_VECLH*/ 20492) 1, false, false, false, 115, 1, 33, 3,  0, 0}, // #904
  {DBGFIELD(/*VCEQ_VCEQB_VCEQF_VCEQG_VCEQH*/ 20521) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #905
  {DBGFIELD(/*VCEQBS_VCEQFS_VCEQGS_VCEQHS*/ 20550) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #906
  {DBGFIELD(/*VCH_VCHB_VCHF_VCHG_VCHH*/ 20578) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #907
  {DBGFIELD(/*VCHBS_VCHFS_VCHGS_VCHHS*/ 20602) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #908
  {DBGFIELD(/*VCHL_VCHLB_VCHLF_VCHLG_VCHLH*/ 20626) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #909
  {DBGFIELD(/*VCHLBS_VCHLFS_VCHLGS_VCHLHS*/ 20655) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #910
  {DBGFIELD(/*VCVB_VCVBG_VCVBGOpt_VCVBOpt*/ 20683) 3, true, true, false, 134, 2, 190, 5,  0, 0}, // #911
  {DBGFIELD(/*VCVD_VCVDG*/ 20711)         3, true, true, false, 134, 2, 174, 5,  0, 0}, // #912
  {DBGFIELD(/*VSRP*/ 20722)               1, false, false, false, 115, 1, 148, 4,  0, 0}, // #913
  {DBGFIELD(/*VCP_VTP*/ 20727)            1, false, false, false, 115, 1, 29, 3,  0, 0}, // #914
  {DBGFIELD(/*LPSW_LPSWE*/ 20735)         9, true, true, false,  0, 0, 92, 2,  0, 0}, // #915
  {DBGFIELD(/*KIMD_KLMD_KMAC*/ 20746)     3, true, true, false,  3, 1,  8, 4,  0, 0}, // #916
  {DBGFIELD(/*POPCNT*/ 20761)             1, false, false, false, 39, 1, 32, 4,  0, 0}, // #917
  {DBGFIELD(/*VFI*/ 20768)                1, false, false, false, 115, 1, 37, 3,  0, 0}, // #918
  {DBGFIELD(/*VFM*/ 20772)                1, false, false, false, 115, 1, 37, 3,  0, 0}, // #919
  {DBGFIELD(/*VCVB_VCVBG*/ 20776)         3, true, true, false, 134, 2, 190, 5,  0, 0}, // #920
  {DBGFIELD(/*AGF*/ 20787)                1, false, false, false, 39, 2, 36, 5,  1, 1}, // #921
  {DBGFIELD(/*SGF*/ 20791)                1, false, false, false, 39, 2, 36, 5,  1, 1}, // #922
  {DBGFIELD(/*KM_KMC_KMCTR_KMF_KMO*/ 20795) 3, true, true, false,  3, 1, 106, 5,  0, 0}, // #923
  {DBGFIELD(/*PCC_PPNO*/ 20816)           3, true, true, false,  3, 1,  8, 4,  0, 0}, // #924
  {DBGFIELD(/*VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH*/ 20825) 1, false, false, false,  1, 1, 12, 3,  0, 0}, // #925
  {DBGFIELD(/*VN_VNC_VNO*/ 20859)         1, false, false, false, 115, 1, 29, 3,  0, 0}, // #926
  {DBGFIELD(/*VO*/ 20870)                 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #927
  {DBGFIELD(/*VPOPCT*/ 20873)             1, false, false, false, 115, 1, 29, 3,  0, 0}, // #928
  {DBGFIELD(/*WFMDB*/ 20880)              1, false, false, false, 115, 1, 37, 3,  0, 0}, // #929
  {DBGFIELD(/*VFMA_VFMS*/ 20886)          1, false, false, false, 115, 1, 37, 3,  0, 0}, // #930
  {DBGFIELD(/*VFMADB_VFMSDB*/ 20896)      1, false, false, false, 115, 1, 37, 3,  0, 0}, // #931
  {DBGFIELD(/*WFMADB_WFMSDB*/ 20910)      1, false, false, false, 115, 1, 37, 3,  0, 0}, // #932
  {DBGFIELD(/*VFCEDB_VFCHDB_VFCHEDB*/ 20924) 1, false, false, false, 115, 1, 29, 3,  0, 0}, // #933
  {DBGFIELD(/*WFCEDBS_WFCHDBS_WFCHEDBS*/ 20946) 1, false, false, false, 115, 1, 32, 4,  0, 0}, // #934
  {DBGFIELD(/*TPI*/ 20971)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #935
  {DBGFIELD(/*LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ*/ 20975) 1, false, false, false, 39, 1, 29, 3,  0, 0}, // #936
  {DBGFIELD(/*LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ*/ 21415) 1, false, false, false, 39, 2, 37, 4,  1, 1}, // #937
  {DBGFIELD(/*STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ*/ 21811) 1, false, false, false, 66, 2,  1, 4,  0, 0}, // #938
  {DBGFIELD(/*ALSI_ASI*/ 22251)           1, false, false, false, 66, 2, 37, 4,  0, 0}, // #939
  {DBGFIELD(/*ALGF*/ 22260)               1, false, false, false, 39, 2, 19, 5,  1, 1}, // #940
  {DBGFIELD(/*PCC*/ 22265)                3, true, true, false,  3, 1,  8, 4,  0, 0}, // #941
  {DBGFIELD(/*CELFBR_CELGBR*/ 22269)      2, true, false, false, 134, 2, 144, 4,  0, 0}, // #942
  {DBGFIELD(/*MD_MEE*/ 22283)             1, false, false, false, 114, 2, 45, 4,  1, 1}, // #943
  {DBGFIELD(/*MDR_MEER*/ 22290)           1, false, false, false, 115, 1, 37, 3,  0, 0}, // #944
  {DBGFIELD(/*CFDTR*/ 22299)              2, true, false, false, 134, 2, 190, 5,  0, 0}, // #945
  {DBGFIELD(/*CFXTR*/ 22305)              2, true, false, false, 138, 2, 190, 5,  0, 0}, // #946
  {DBGFIELD(/*TDCDT_TDGDT*/ 22311)        1, false, false, false, 114, 2, 56, 4,  0, 0}, // #947
  {DBGFIELD(/*SCK*/ 22323)                3, true, true, false,  3, 1, 10, 2,  0, 0}, // #948
  {DBGFIELD(/*SCKPF*/ 22327)              3, true, true, false,  3, 1, 10, 2,  0, 0}, // #949
  {DBGFIELD(/*RISBG_RISBG32_RISBG32Opt_RISBGOpt_RISBGZ_RISBGZOpt*/ 22333) 1, false, false, false, 39, 1,  1, 3,  0, 0}, // #950
}; // Z17ModelSchedClasses

// {Name, NumMicroOps, BeginGroup, EndGroup, RetireOOO, WriteProcResIdx,#, WriteLatencyIdx,#, ReadAdvanceIdx,#}
static const llvm::MCSchedClassDesc Z196ModelSchedClasses[] = {
  {DBGFIELD(1)  8191, false, false, false, 0, 0,  0, 0,  0, 0},
  {DBGFIELD(/*ADJDYNALLOC*/ 19)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #1
  {DBGFIELD(/*CallBRCL_BRC_BRCAsm_BRCL_BRCLAsm*/ 31) 1, false, true, false,  3, 1,  1, 3,  0, 0}, // #2
  {DBGFIELD(/*CallJG_J_JAsmE_JAsmH_JAsmHE_JAsmL_JAsmLE_JAsmLH_JAsmM_JAsmNE_JAsmNH_JAsmNHE_JAsmNL_JAsmNLE_JAsmNLH_JAsmNM_JAsmNO_JAsmNP_JAsmNZ_JAsmO_JAsmP_JAsmZ_JG_JGAsmE_JGAsmH_JGAsmHE_JGAsmL_JGAsmLE_JGAsmLH_JGAsmM_JGAsmNE_JGAsmNH_JGAsmNHE_JGAsmNL_JGAsmNLE_JGAsmNLH_JGAsmNM_JGAsmNO_JGAsmNP_JGAsmNZ_JGAsmO_JGAsmP_JGAsmZ*/ 64) 1, false, true, false,  3, 1,  1, 3,  0, 0}, // #3
  {DBGFIELD(/*CallBCR_BC_BCAsm_BCR_BCRAsm*/ 368) 1, false, true, false,  3, 1,  1, 3,  0, 0}, // #4
  {DBGFIELD(/*CallBR_B_BAsmE_BAsmH_BAsmHE_BAsmL_BAsmLE_BAsmLH_BAsmM_BAsmNE_BAsmNH_BAsmNHE_BAsmNL_BAsmNLE_BAsmNLH_BAsmNM_BAsmNO_BAsmNP_BAsmNZ_BAsmO_BAsmP_BAsmZ_BR_BRAsmE_BRAsmH_BRAsmHE_BRAsmL_BRAsmLE_BRAsmLH_BRAsmM_BRAsmNE_BRAsmNH_BRAsmNHE_BRAsmNL_BRAsmNLE_BRAsmNLH_BRAsmNM_BRAsmNO_BRAsmNP_BRAsmNZ_BRAsmO_BRAsmP_BRAsmZ*/ 396) 1, false, true, false,  3, 1,  1, 3,  0, 0}, // #5
  {DBGFIELD(/*BI_BIAsmE_BIAsmH_BIAsmHE_BIAsmL_BIAsmLE_BIAsmLH_BIAsmM_BIAsmNE_BIAsmNH_BIAsmNHE_BIAsmNL_BIAsmNLE_BIAsmNLH_BIAsmNM_BIAsmNO_BIAsmNP_BIAsmNZ_BIAsmO_BIAsmP_BIAsmZ_BIC_BICAsm*/ 700) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #6
  {DBGFIELD(/*BRCT_BRCTG*/ 870)         3, true, true, false,  4, 2,  1, 4,  0, 0}, // #7
  {DBGFIELD(/*BRCTH*/ 881)              3, true, true, false,  4, 2,  1, 4,  0, 0}, // #8
  {DBGFIELD(/*BCT_BCTG_BCTGR_BCTR*/ 887) 3, true, true, false,  4, 2,  1, 4,  0, 0}, // #9
  {DBGFIELD(/*BRXH_BRXHG_BRXLE_BRXLG_BXH_BXHG_BXLE_BXLEG*/ 907) 6, true, true, false,  6, 2,  1, 4,  0, 0}, // #10
  {DBGFIELD(/*CGIJ_CGIJAsm_CGIJAsmE_CGIJAsmH_CGIJAsmHE_CGIJAsmL_CGIJAsmLE_CGIJAsmLH_CGIJAsmNE_CGIJAsmNH_CGIJAsmNHE_CGIJAsmNL_CGIJAsmNLE_CGIJAsmNLH_CGRJ_CGRJAsm_CGRJAsmE_CGRJAsmH_CGRJAsmHE_CGRJAsmL_CGRJAsmLE_CGRJAsmLH_CGRJAsmNE_CGRJAsmNH_CGRJAsmNHE_CGRJAsmNL_CGRJAsmNLE_CGRJAsmNLH_CIJ_CIJAsm_CIJAsmE_CIJAsmH_CIJAsmHE_CIJAsmL_CIJAsmLE_CIJAsmLH_CIJAsmNE_CIJAsmNH_CIJAsmNHE_CIJAsmNL_CIJAsmNLE_CIJAsmNLH_CLGIJ_CLGIJAsm_CLGIJAsmE_CLGIJAsmH_CLGIJAsmHE_CLGIJAsmL_CLGIJAsmLE_CLGIJAsmLH_CLGIJAsmNE_CLGIJAsmNH_CLGIJAsmNHE_CLGIJAsmNL_CLGIJAsmNLE_CLGIJAsmNLH_CLGRJ_CLGRJAsm_CLGRJAsmE_CLGRJAsmH_CLGRJAsmHE_CLGRJAsmL_CLGRJAsmLE_CLGRJAsmLH_CLGRJAsmNE_CLGRJAsmNH_CLGRJAsmNHE_CLGRJAsmNL_CLGRJAsmNLE_CLGRJAsmNLH_CLIJ_CLIJAsm_CLIJAsmE_CLIJAsmH_CLIJAsmHE_CLIJAsmL_CLIJAsmLE_CLIJAsmLH_CLIJAsmNE_CLIJAsmNH_CLIJAsmNHE_CLIJAsmNL_CLIJAsmNLE_CLIJAsmNLH_CLRJ_CLRJAsm_CLRJAsmE_CLRJAsmH_CLRJAsmHE_CLRJAsmL_CLRJAsmLE_CLRJAsmLH_CLRJAsmNE_CLRJAsmNH_CLRJAsmNHE_CLRJAsmNL_CLRJAsmNLE_CLRJAsmNLH_CRJ_CRJAsm_CRJAsmE_CRJAsmH_CRJAsmHE_CRJAsmL_CRJAsmLE_CRJAsmLH_CRJAsmNE_CRJAsmNH_CRJAsmNHE_CRJAsmNL_CRJAsmNLE_CRJAsmNLH*/ 950) 3, true, true, false,  4, 2,  1, 4,  0, 0}, // #11
  {DBGFIELD(/*CGIBCall_CGIBReturn_CGRBCall_CGRBReturn_CIBCall_CIBReturn_CLGIBCall_CLGIBReturn_CLGRBCall_CLGRBReturn_CLIBCall_CLIBReturn_CLRBCall_CLRBReturn_CRBCall_CRBReturn_CGIB_CGIBAsm_CGIBAsmE_CGIBAsmH_CGIBAsmHE_CGIBAsmL_CGIBAsmLE_CGIBAsmLH_CGIBAsmNE_CGIBAsmNH_CGIBAsmNHE_CGIBAsmNL_CGIBAsmNLE_CGIBAsmNLH_CGRB_CGRBAsm_CGRBAsmE_CGRBAsmH_CGRBAsmHE_CGRBAsmL_CGRBAsmLE_CGRBAsmLH_CGRBAsmNE_CGRBAsmNH_CGRBAsmNHE_CGRBAsmNL_CGRBAsmNLE_CGRBAsmNLH_CIB_CIBAsm_CIBAsmE_CIBAsmH_CIBAsmHE_CIBAsmL_CIBAsmLE_CIBAsmLH_CIBAsmNE_CIBAsmNH_CIBAsmNHE_CIBAsmNL_CIBAsmNLE_CIBAsmNLH_CLGIB_CLGIBAsm_CLGIBAsmE_CLGIBAsmH_CLGIBAsmHE_CLGIBAsmL_CLGIBAsmLE_CLGIBAsmLH_CLGIBAsmNE_CLGIBAsmNH_CLGIBAsmNHE_CLGIBAsmNL_CLGIBAsmNLE_CLGIBAsmNLH_CLGRB_CLGRBAsm_CLGRBAsmE_CLGRBAsmH_CLGRBAsmHE_CLGRBAsmL_CLGRBAsmLE_CLGRBAsmLH_CLGRBAsmNE_CLGRBAsmNH_CLGRBAsmNHE_CLGRBAsmNL_CLGRBAsmNLE_CLGRBAsmNLH_CLIB_CLIBAsm_CLIBAsmE_CLIBAsmH_CLIBAsmHE_CLIBAsmL_CLIBAsmLE_CLIBAsmLH_CLIBAsmNE_CLIBAsmNH_CLIBAsmNHE_CLIBAsmNL_CLIBAsmNLE_CLIBAsmNLH_CLRB_CLRBAsm_CLRBAsmE_CLRBAsmH_CLRBAsmHE_CLRBAsmL_CLRBAsmLE_CLRBAsmLH_CLRBAsmNE_CLRBAsmNH_CLRBAsmNHE_CLRBAsmNL_CLRBAsmNLE_CLRBAsmNLH_CRB_CRBAsm_CRBAsmE_CRBAsmH_CRBAsmHE_CRBAsmL_CRBAsmLE_CRBAsmLH_CRBAsmNE_CRBAsmNH_CRBAsmNHE_CRBAsmNL_CRBAsmNLE_CRBAsmNLH*/ 2014) 3, true, true, false,  4, 2,  1, 4,  0, 0}, // #12
  {DBGFIELD(/*CondTrap_Trap*/ 3238)      1, false, true, false,  3, 1,  1, 3,  0, 0}, // #13
  {DBGFIELD(/*CGIT_CGITAsm_CGITAsmE_CGITAsmH_CGITAsmHE_CGITAsmL_CGITAsmLE_CGITAsmLH_CGITAsmNE_CGITAsmNH_CGITAsmNHE_CGITAsmNL_CGITAsmNLE_CGITAsmNLH_CGRT_CGRTAsm_CGRTAsmE_CGRTAsmH_CGRTAsmHE_CGRTAsmL_CGRTAsmLE_CGRTAsmLH_CGRTAsmNE_CGRTAsmNH_CGRTAsmNHE_CGRTAsmNL_CGRTAsmNLE_CGRTAsmNLH_CIT_CITAsm_CITAsmE_CITAsmH_CITAsmHE_CITAsmL_CITAsmLE_CITAsmLH_CITAsmNE_CITAsmNH_CITAsmNHE_CITAsmNL_CITAsmNLE_CITAsmNLH_CRT_CRTAsm_CRTAsmE_CRTAsmH_CRTAsmHE_CRTAsmL_CRTAsmLE_CRTAsmLH_CRTAsmNE_CRTAsmNH_CRTAsmNHE_CRTAsmNL_CRTAsmNLE_CRTAsmNLH*/ 3252) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #14
  {DBGFIELD(/*CLGRT_CLGRTAsm_CLGRTAsmE_CLGRTAsmH_CLGRTAsmHE_CLGRTAsmL_CLGRTAsmLE_CLGRTAsmLH_CLGRTAsmNE_CLGRTAsmNH_CLGRTAsmNHE_CLGRTAsmNL_CLGRTAsmNLE_CLGRTAsmNLH_CLRT_CLRTAsm_CLRTAsmE_CLRTAsmH_CLRTAsmHE_CLRTAsmL_CLRTAsmLE_CLRTAsmLH_CLRTAsmNE_CLRTAsmNH_CLRTAsmNHE_CLRTAsmNL_CLRTAsmNLE_CLRTAsmNLH*/ 3756) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #15
  {DBGFIELD(/*CLFIT_CLFITAsm_CLFITAsmE_CLFITAsmH_CLFITAsmHE_CLFITAsmL_CLFITAsmLE_CLFITAsmLH_CLFITAsmNE_CLFITAsmNH_CLFITAsmNHE_CLFITAsmNL_CLFITAsmNLE_CLFITAsmNLH_CLGIT_CLGITAsm_CLGITAsmE_CLGITAsmH_CLGITAsmHE_CLGITAsmL_CLGITAsmLE_CLGITAsmLH_CLGITAsmNE_CLGITAsmNH_CLGITAsmNHE_CLGITAsmNL_CLGITAsmNLE_CLGITAsmNLH*/ 4036) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #16
  {DBGFIELD(/*CLGT_CLGTAsm_CLGTAsmE_CLGTAsmH_CLGTAsmHE_CLGTAsmL_CLGTAsmLE_CLGTAsmLH_CLGTAsmNE_CLGTAsmNH_CLGTAsmNHE_CLGTAsmNL_CLGTAsmNLE_CLGTAsmNLH_CLT_CLTAsm_CLTAsmE_CLTAsmH_CLTAsmHE_CLTAsmL_CLTAsmLE_CLTAsmLH_CLTAsmNE_CLTAsmNH_CLTAsmNHE_CLTAsmNL_CLTAsmNLE_CLTAsmNLH*/ 4330) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #17
  {DBGFIELD(/*BRAS*/ 4582)               3, true, true, false, 10, 2,  1, 4,  0, 0}, // #18
  {DBGFIELD(/*CallBRASL_CallBRASL_XPLINK64_BRASL*/ 4587) 3, true, true, false, 10, 2,  1, 4,  0, 0}, // #19
  {DBGFIELD(/*CallBASR_CallBASR_STACKEXT_CallBASR_XPLINK64_BAS_BASR*/ 4622) 3, true, true, false, 10, 2,  1, 4,  0, 0}, // #20
  {DBGFIELD(/*TLS_GDCALL_TLS_LDCALL*/ 4676) 3, true, true, false, 10, 2,  1, 4,  0, 0}, // #21
  {DBGFIELD(/*Return_Return_XPLINK*/ 4698) 1, false, true, false,  3, 1,  1, 3,  0, 0}, // #22
  {DBGFIELD(/*CondReturn_CondReturn_XPLINK*/ 4719) 1, false, true, false,  3, 1,  1, 3,  0, 0}, // #23
  {DBGFIELD(/*MVGHI_MVHHI_MVHI*/ 4748)   1, false, false, false,  4, 2,  1, 4,  0, 0}, // #24
  {DBGFIELD(/*MVI_MVIY*/ 4765)           1, false, false, false,  4, 2,  1, 4,  0, 0}, // #25
  {DBGFIELD(/*MVC*/ 4774)                3, true, true, false, 12, 2,  1, 4,  0, 0}, // #26
  {DBGFIELD(/*MVCL_MVCLE_MVCLU*/ 4778)   3, true, true, false, 14, 1,  8, 4,  0, 0}, // #27
  {DBGFIELD(/*MVCRL*/ 4795)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #28
  {DBGFIELD(/*COPY_TO_REGCLASS_COPY*/ 4801) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #29
  {DBGFIELD(/*EXTRACT_SUBREG*/ 4823)     1, false, false, false,  1, 1,  1, 3,  0, 0}, // #30
  {DBGFIELD(/*INSERT_SUBREG*/ 4838)      1, false, false, false,  1, 1,  1, 3,  0, 0}, // #31
  {DBGFIELD(/*REG_SEQUENCE*/ 4852)       1, false, false, false,  1, 1,  1, 3,  0, 0}, // #32
  {DBGFIELD(/*LMux_L_LFH_LRL_LY*/ 4865)  1, false, false, false,  3, 1, 12, 3,  0, 0}, // #33
  {DBGFIELD(/*LCBB*/ 4883)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #34
  {DBGFIELD(/*LG_LGRL*/ 4888)            1, false, false, false,  3, 1, 12, 3,  0, 0}, // #35
  {DBGFIELD(/*L128*/ 4896)               1, false, false, false,  3, 1, 12, 3,  0, 0}, // #36
  {DBGFIELD(/*LLIHF_LLIHH_LLIHL*/ 4901)  1, false, false, false,  1, 1,  1, 3,  0, 0}, // #37
  {DBGFIELD(/*LLILF_LLILH_LLILL*/ 4919)  1, false, false, false,  1, 1,  1, 3,  0, 0}, // #38
  {DBGFIELD(/*LGFI_LGHI*/ 4937)          1, false, false, false,  1, 1,  1, 3,  0, 0}, // #39
  {DBGFIELD(/*LHIMux_LHI*/ 4947)         1, false, false, false,  1, 1,  1, 3,  0, 0}, // #40
  {DBGFIELD(/*LR*/ 4958)                 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #41
  {DBGFIELD(/*LZRF_LZRG*/ 4961)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #42
  {DBGFIELD(/*LAT_LFHAT_LGAT*/ 4971)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #43
  {DBGFIELD(/*LT_LTG*/ 4986)             1, false, false, false,  4, 2, 19, 5,  0, 0}, // #44
  {DBGFIELD(/*LTGR_LTR*/ 4993)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #45
  {DBGFIELD(/*STG_STGRL*/ 5002)          1, false, false, false,  4, 2,  1, 4,  0, 0}, // #46
  {DBGFIELD(/*ST128*/ 5012)              1, false, false, false,  4, 2,  1, 4,  0, 0}, // #47
  {DBGFIELD(/*STMux_ST_STFH_STRL_STY*/ 5018) 1, false, false, false,  4, 2,  1, 4,  0, 0}, // #48
  {DBGFIELD(/*MVST*/ 5041)               3, true, true, false, 14, 1,  8, 4,  0, 0}, // #49
  {DBGFIELD(/*LOCRMux*/ 5046)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #50
  {DBGFIELD(/*LOCFHR_LOCFHRAsm_LOCFHRAsmE_LOCFHRAsmH_LOCFHRAsmHE_LOCFHRAsmL_LOCFHRAsmLE_LOCFHRAsmLH_LOCFHRAsmM_LOCFHRAsmNE_LOCFHRAsmNH_LOCFHRAsmNHE_LOCFHRAsmNL_LOCFHRAsmNLE_LOCFHRAsmNLH_LOCFHRAsmNM_LOCFHRAsmNO_LOCFHRAsmNP_LOCFHRAsmNZ_LOCFHRAsmO_LOCFHRAsmP_LOCFHRAsmZ_LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ*/ 5054) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #51
  {DBGFIELD(/*LOCHIMux_LOCGHI_LOCGHIAsm_LOCGHIAsmE_LOCGHIAsmH_LOCGHIAsmHE_LOCGHIAsmL_LOCGHIAsmLE_LOCGHIAsmLH_LOCGHIAsmM_LOCGHIAsmNE_LOCGHIAsmNH_LOCGHIAsmNHE_LOCGHIAsmNL_LOCGHIAsmNLE_LOCGHIAsmNLH_LOCGHIAsmNM_LOCGHIAsmNO_LOCGHIAsmNP_LOCGHIAsmNZ_LOCGHIAsmO_LOCGHIAsmP_LOCGHIAsmZ_LOCHHI_LOCHHIAsm_LOCHHIAsmE_LOCHHIAsmH_LOCHHIAsmHE_LOCHHIAsmL_LOCHHIAsmLE_LOCHHIAsmLH_LOCHHIAsmM_LOCHHIAsmNE_LOCHHIAsmNH_LOCHHIAsmNHE_LOCHHIAsmNL_LOCHHIAsmNLE_LOCHHIAsmNLH_LOCHHIAsmNM_LOCHHIAsmNO_LOCHHIAsmNP_LOCHHIAsmNZ_LOCHHIAsmO_LOCHHIAsmP_LOCHHIAsmZ_LOCHI_LOCHIAsm_LOCHIAsmE_LOCHIAsmH_LOCHIAsmHE_LOCHIAsmL_LOCHIAsmLE_LOCHIAsmLH_LOCHIAsmM_LOCHIAsmNE_LOCHIAsmNH_LOCHIAsmNHE_LOCHIAsmNL_LOCHIAsmNLE_LOCHIAsmNLH_LOCHIAsmNM_LOCHIAsmNO_LOCHIAsmNP_LOCHIAsmNZ_LOCHIAsmO_LOCHIAsmP_LOCHIAsmZ*/ 5747) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #52
  {DBGFIELD(/*LOCMux_LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCFH_LOCFHAsm_LOCFHAsmE_LOCFHAsmH_LOCFHAsmHE_LOCFHAsmL_LOCFHAsmLE_LOCFHAsmLH_LOCFHAsmM_LOCFHAsmNE_LOCFHAsmNH_LOCFHAsmNHE_LOCFHAsmNL_LOCFHAsmNLE_LOCFHAsmNLH_LOCFHAsmNM_LOCFHAsmNO_LOCFHAsmNP_LOCFHAsmNZ_LOCFHAsmO_LOCFHAsmP_LOCFHAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ*/ 6493) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #53
  {DBGFIELD(/*STOCMux_STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCFH_STOCFHAsm_STOCFHAsmE_STOCFHAsmH_STOCFHAsmHE_STOCFHAsmL_STOCFHAsmLE_STOCFHAsmLH_STOCFHAsmM_STOCFHAsmNE_STOCFHAsmNH_STOCFHAsmNHE_STOCFHAsmNL_STOCFHAsmNLE_STOCFHAsmNLH_STOCFHAsmNM_STOCFHAsmNO_STOCFHAsmNP_STOCFHAsmNZ_STOCFHAsmO_STOCFHAsmP_STOCFHAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ*/ 7127) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #54
  {DBGFIELD(/*SELRMux*/ 7828)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #55
  {DBGFIELD(/*SELFHR_SELFHRAsm_SELFHRAsmE_SELFHRAsmH_SELFHRAsmHE_SELFHRAsmL_SELFHRAsmLE_SELFHRAsmLH_SELFHRAsmM_SELFHRAsmNE_SELFHRAsmNH_SELFHRAsmNHE_SELFHRAsmNL_SELFHRAsmNLE_SELFHRAsmNLH_SELFHRAsmNM_SELFHRAsmNO_SELFHRAsmNP_SELFHRAsmNZ_SELFHRAsmO_SELFHRAsmP_SELFHRAsmZ_SELGR_SELGRAsm_SELGRAsmE_SELGRAsmH_SELGRAsmHE_SELGRAsmL_SELGRAsmLE_SELGRAsmLH_SELGRAsmM_SELGRAsmNE_SELGRAsmNH_SELGRAsmNHE_SELGRAsmNL_SELGRAsmNLE_SELGRAsmNLH_SELGRAsmNM_SELGRAsmNO_SELGRAsmNP_SELGRAsmNZ_SELGRAsmO_SELGRAsmP_SELGRAsmZ_SELR_SELRAsm_SELRAsmE_SELRAsmH_SELRAsmHE_SELRAsmL_SELRAsmLE_SELRAsmLH_SELRAsmM_SELRAsmNE_SELRAsmNH_SELRAsmNHE_SELRAsmNL_SELRAsmNLE_SELRAsmNLH_SELRAsmNM_SELRAsmNO_SELRAsmNP_SELRAsmNZ_SELRAsmO_SELRAsmP_SELRAsmZ*/ 7836) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #56
  {DBGFIELD(/*LBR_LGR_LHR*/ 8529)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #57
  {DBGFIELD(/*LGBR_LGFR_LGHR*/ 8541)     1, false, false, false,  1, 1,  1, 3,  0, 0}, // #58
  {DBGFIELD(/*LTGF*/ 8556)               1, false, false, false,  4, 2, 19, 5,  0, 0}, // #59
  {DBGFIELD(/*LTGFR*/ 8561)              1, false, false, false,  1, 1,  1, 3,  0, 0}, // #60
  {DBGFIELD(/*LBMux_LB_LBH*/ 8567)       1, false, false, false,  4, 2, 15, 4,  0, 0}, // #61
  {DBGFIELD(/*LH_LHY*/ 8580)             1, false, false, false,  4, 2, 15, 4,  0, 0}, // #62
  {DBGFIELD(/*LHMux_LHH_LHRL*/ 8587)     1, false, false, false,  4, 2, 15, 4,  0, 0}, // #63
  {DBGFIELD(/*LGB_LGF_LGH*/ 8602)        1, false, false, false,  4, 2, 15, 4,  0, 0}, // #64
  {DBGFIELD(/*LGFRL_LGHRL*/ 8614)        1, false, false, false,  4, 2, 15, 4,  0, 0}, // #65
  {DBGFIELD(/*LLCRMux_LLCR*/ 8626)       1, false, false, false,  1, 1,  1, 3,  0, 0}, // #66
  {DBGFIELD(/*LLHRMux_LLHR*/ 8639)       1, false, false, false,  1, 1,  1, 3,  0, 0}, // #67
  {DBGFIELD(/*LLGCR_LLGFR_LLGHR_LLGTR*/ 8652) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #68
  {DBGFIELD(/*LLCMux_LLC*/ 8676)         1, false, false, false,  3, 1, 12, 3,  0, 0}, // #69
  {DBGFIELD(/*LLHMux_LLH*/ 8687)         1, false, false, false,  3, 1, 12, 3,  0, 0}, // #70
  {DBGFIELD(/*LLCH_LLHH*/ 8698)          1, false, false, false,  4, 2, 15, 4,  0, 0}, // #71
  {DBGFIELD(/*LLHRL*/ 8708)              1, false, false, false,  3, 1, 12, 3,  0, 0}, // #72
  {DBGFIELD(/*LLGC_LLGF_LLGFRL_LLGH_LLGHRL_LLGT*/ 8714) 1, false, false, false,  3, 1, 12, 3,  0, 0}, // #73
  {DBGFIELD(/*LLZRGF*/ 8748)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #74
  {DBGFIELD(/*LLGFAT_LLGTAT*/ 8755)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #75
  {DBGFIELD(/*STCMux_STC_STCH_STCY*/ 8769) 1, false, false, false,  4, 2,  1, 4,  0, 0}, // #76
  {DBGFIELD(/*STHMux_STH_STHH_STHRL_STHY*/ 8790) 1, false, false, false,  4, 2,  1, 4,  0, 0}, // #77
  {DBGFIELD(/*STCM_STCMH_STCMY*/ 8817)   1, false, false, false,  4, 2,  1, 4,  0, 0}, // #78
  {DBGFIELD(/*LM_LMG_LMH_LMY*/ 8834)     3, true, true, false, 15, 1, 24, 4,  0, 0}, // #79
  {DBGFIELD(/*LMD*/ 8849)                3, true, true, false, 14, 1,  9, 3,  0, 0}, // #80
  {DBGFIELD(/*STM_STMG_STMH_STMY*/ 8853) 3, true, true, false, 16, 2,  1, 4,  0, 0}, // #81
  {DBGFIELD(/*LRVGR_LRVR*/ 8872)         1, false, false, false,  1, 1,  1, 3,  0, 0}, // #82
  {DBGFIELD(/*LRV_LRVG_LRVH*/ 8883)      1, false, false, false,  4, 2, 15, 4,  0, 0}, // #83
  {DBGFIELD(/*STRV_STRVG_STRVH*/ 8897)   1, false, false, false,  4, 2,  1, 4,  0, 0}, // #84
  {DBGFIELD(/*MVCIN*/ 8914)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #85
  {DBGFIELD(/*LA_LARL_LAY*/ 8920)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #86
  {DBGFIELD(/*GOT*/ 8932)                1, false, false, false,  1, 1,  1, 3,  0, 0}, // #87
  {DBGFIELD(/*LLXAB_LLXAF_LLXAG_LLXAH_LLXAQ_LXAB_LXAF_LXAG_LXAH_LXAQ*/ 8936) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #88
  {DBGFIELD(/*LPGR_LPR*/ 8991)           1, false, false, false,  1, 1, 28, 4,  0, 0}, // #89
  {DBGFIELD(/*LNGFR_LPGFR*/ 9000)        3, true, true, false,  8, 1, 32, 4,  0, 0}, // #90
  {DBGFIELD(/*LNGR_LNR*/ 9012)           1, false, false, false,  1, 1, 28, 4,  0, 0}, // #91
  {DBGFIELD(/*LCGR_LCR*/ 9021)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #92
  {DBGFIELD(/*LCGFR*/ 9030)              3, true, true, false,  8, 1, 28, 4,  0, 0}, // #93
  {DBGFIELD(/*IC_ICY*/ 9036)             1, false, false, false,  4, 2, 15, 4,  1, 1}, // #94
  {DBGFIELD(/*IC32_IC32Y*/ 9043)         1, false, false, false,  4, 2, 15, 4,  1, 1}, // #95
  {DBGFIELD(/*ICM_ICMH_ICMY*/ 9054)      1, false, false, false,  4, 2, 19, 5,  1, 1}, // #96
  {DBGFIELD(/*IIFMux_IIHMux_IILMux*/ 9068) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #97
  {DBGFIELD(/*IIHF64_IIHF*/ 9089)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #98
  {DBGFIELD(/*IIHH64_IIHH*/ 9101)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #99
  {DBGFIELD(/*IIHL64_IIHL*/ 9113)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #100
  {DBGFIELD(/*IILF64_IILF*/ 9125)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #101
  {DBGFIELD(/*IILH64_IILH*/ 9137)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #102
  {DBGFIELD(/*IILL64_IILL*/ 9149)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #103
  {DBGFIELD(/*A_AY*/ 9161)               1, false, false, false,  4, 2, 19, 5,  1, 1}, // #104
  {DBGFIELD(/*AH_AHY*/ 9166)             3, true, true, false, 10, 2, 36, 5,  1, 1}, // #105
  {DBGFIELD(/*AIH*/ 9173)                1, false, false, false,  1, 1,  1, 3,  0, 0}, // #106
  {DBGFIELD(/*AFIMux_AFI*/ 9177)         1, false, false, false,  1, 1,  1, 3,  0, 0}, // #107
  {DBGFIELD(/*AG*/ 9188)                 1, false, false, false,  4, 2, 19, 5,  1, 1}, // #108
  {DBGFIELD(/*AGFI*/ 9191)               1, false, false, false,  1, 1,  1, 3,  0, 0}, // #109
  {DBGFIELD(/*AGHI_AGHIK*/ 9196)         1, false, false, false,  1, 1,  1, 3,  0, 0}, // #110
  {DBGFIELD(/*AGR_AGRK*/ 9207)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #111
  {DBGFIELD(/*AHI_AHIK*/ 9216)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #112
  {DBGFIELD(/*AHIMux_AHIMuxK*/ 9225)     1, false, false, false,  1, 1,  1, 3,  0, 0}, // #113
  {DBGFIELD(/*AL_ALY*/ 9240)             1, false, false, false,  4, 2, 19, 5,  1, 1}, // #114
  {DBGFIELD(/*ALFI_ALHSIK*/ 9247)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #115
  {DBGFIELD(/*ALG_ALGF*/ 9259)           1, false, false, false,  4, 2, 19, 5,  1, 1}, // #116
  {DBGFIELD(/*ALGHSIK*/ 9268)            1, false, false, false,  1, 1,  1, 3,  0, 0}, // #117
  {DBGFIELD(/*ALGFI_ALGFR*/ 9276)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #118
  {DBGFIELD(/*ALGR_ALGRK*/ 9288)         1, false, false, false,  1, 1,  1, 3,  0, 0}, // #119
  {DBGFIELD(/*ALR_ALRK*/ 9299)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #120
  {DBGFIELD(/*AR_ARK*/ 9308)             1, false, false, false,  1, 1,  1, 3,  0, 0}, // #121
  {DBGFIELD(/*AHHHR_ALHHHR*/ 9315)       1, false, false, false,  1, 1,  1, 3,  0, 0}, // #122
  {DBGFIELD(/*AHHLR_ALHHLR*/ 9328)       3, true, true, false,  8, 1, 28, 4,  0, 0}, // #123
  {DBGFIELD(/*ALSIH_ALSIHN*/ 9341)       1, false, false, false,  1, 1,  1, 3,  0, 0}, // #124
  {DBGFIELD(/*AGSI_ALGSI_ALSI_ASI*/ 9354) 1, false, false, false,  4, 2, 15, 4,  0, 0}, // #125
  {DBGFIELD(/*ALC_ALCG*/ 9374)           3, true, true, false,  4, 2, 36, 5,  1, 1}, // #126
  {DBGFIELD(/*ALCGR_ALCR*/ 9383)         3, true, true, false,  1, 1, 28, 4,  0, 0}, // #127
  {DBGFIELD(/*AGF_AGH*/ 9394)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #128
  {DBGFIELD(/*AGFR*/ 9402)               3, true, true, false,  8, 1, 28, 4,  0, 0}, // #129
  {DBGFIELD(/*S_SG_SY*/ 9407)            1, false, false, false,  4, 2, 19, 5,  1, 1}, // #130
  {DBGFIELD(/*SH_SHY*/ 9415)             3, true, true, false, 10, 2, 36, 5,  1, 1}, // #131
  {DBGFIELD(/*SGR_SGRK*/ 9422)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #132
  {DBGFIELD(/*SLFI*/ 9431)               1, false, false, false,  1, 1,  1, 3,  0, 0}, // #133
  {DBGFIELD(/*SL_SLG_SLGF_SLY*/ 9436)    1, false, false, false,  4, 2, 19, 5,  1, 1}, // #134
  {DBGFIELD(/*SLGFI_SLGFR*/ 9452)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #135
  {DBGFIELD(/*SLGR_SLGRK*/ 9464)         1, false, false, false,  1, 1,  1, 3,  0, 0}, // #136
  {DBGFIELD(/*SLR_SLRK*/ 9475)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #137
  {DBGFIELD(/*SR_SRK*/ 9484)             1, false, false, false,  1, 1,  1, 3,  0, 0}, // #138
  {DBGFIELD(/*SHHHR_SLHHHR*/ 9491)       1, false, false, false,  1, 1,  1, 3,  0, 0}, // #139
  {DBGFIELD(/*SHHLR_SLHHLR*/ 9504)       3, true, true, false,  8, 1, 28, 4,  0, 0}, // #140
  {DBGFIELD(/*SLB_SLBG*/ 9517)           3, true, true, false,  4, 2, 36, 5,  1, 1}, // #141
  {DBGFIELD(/*SLBGR_SLBR*/ 9526)         3, true, true, false,  1, 1, 28, 4,  0, 0}, // #142
  {DBGFIELD(/*SGF_SGH*/ 9537)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #143
  {DBGFIELD(/*SGFR*/ 9545)               3, true, true, false,  8, 1, 28, 4,  0, 0}, // #144
  {DBGFIELD(/*N_NG_NY*/ 9550)            1, false, false, false,  4, 2, 19, 5,  1, 1}, // #145
  {DBGFIELD(/*NGR_NGRK*/ 9558)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #146
  {DBGFIELD(/*NIFMux_NIHMux_NILMux*/ 9567) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #147
  {DBGFIELD(/*NI_NIY*/ 9588)             1, false, false, false,  4, 2, 15, 4,  0, 0}, // #148
  {DBGFIELD(/*NIHF64_NIHF*/ 9595)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #149
  {DBGFIELD(/*NIHH64_NIHH*/ 9607)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #150
  {DBGFIELD(/*NIHL64_NIHL*/ 9619)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #151
  {DBGFIELD(/*NILF64_NILF*/ 9631)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #152
  {DBGFIELD(/*NILH64_NILH*/ 9643)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #153
  {DBGFIELD(/*NILL64_NILL*/ 9655)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #154
  {DBGFIELD(/*NR_NRK*/ 9667)             1, false, false, false,  1, 1,  1, 3,  0, 0}, // #155
  {DBGFIELD(/*NC*/ 9674)                 3, true, true, false, 18, 2, 41, 4,  0, 0}, // #156
  {DBGFIELD(/*O_OG_OY*/ 9677)            1, false, false, false,  4, 2, 19, 5,  1, 1}, // #157
  {DBGFIELD(/*OGR_OGRK*/ 9685)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #158
  {DBGFIELD(/*OI_OIY*/ 9694)             1, false, false, false,  4, 2, 15, 4,  0, 0}, // #159
  {DBGFIELD(/*OIFMux_OIHMux_OILMux*/ 9701) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #160
  {DBGFIELD(/*OIHF64_OIHF*/ 9722)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #161
  {DBGFIELD(/*OIHH64_OIHH*/ 9734)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #162
  {DBGFIELD(/*OIHL64_OIHL*/ 9746)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #163
  {DBGFIELD(/*OILF64_OILF*/ 9758)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #164
  {DBGFIELD(/*OILH64_OILH*/ 9770)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #165
  {DBGFIELD(/*OILL64_OILL*/ 9782)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #166
  {DBGFIELD(/*OR_ORK*/ 9794)             1, false, false, false,  1, 1,  1, 3,  0, 0}, // #167
  {DBGFIELD(/*OC*/ 9801)                 3, true, true, false, 18, 2, 41, 4,  0, 0}, // #168
  {DBGFIELD(/*X_XG_XY*/ 9804)            1, false, false, false,  4, 2, 19, 5,  1, 1}, // #169
  {DBGFIELD(/*XI_XIY*/ 9812)             1, false, false, false,  4, 2, 15, 4,  0, 0}, // #170
  {DBGFIELD(/*XIFMux*/ 9819)             1, false, false, false,  1, 1,  1, 3,  0, 0}, // #171
  {DBGFIELD(/*XGR_XGRK*/ 9826)           1, false, false, false,  1, 1,  1, 3,  0, 0}, // #172
  {DBGFIELD(/*XIHF64_XIHF*/ 9835)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #173
  {DBGFIELD(/*XILF64_XILF*/ 9847)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #174
  {DBGFIELD(/*XR_XRK*/ 9859)             1, false, false, false,  1, 1,  1, 3,  0, 0}, // #175
  {DBGFIELD(/*XC*/ 9866)                 3, true, true, false, 18, 2, 41, 4,  0, 0}, // #176
  {DBGFIELD(/*NCGRK_NCRK*/ 9869)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #177
  {DBGFIELD(/*OCGRK_OCRK*/ 9880)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #178
  {DBGFIELD(/*NNGRK_NNRK*/ 9891)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #179
  {DBGFIELD(/*NOGRK_NORK*/ 9902)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #180
  {DBGFIELD(/*NOTGR_NOTR*/ 9913)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #181
  {DBGFIELD(/*NXGRK_NXRK*/ 9924)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #182
  {DBGFIELD(/*MS_MSGF_MSY*/ 9935)        1, false, false, false,  4, 2, 45, 4,  1, 1}, // #183
  {DBGFIELD(/*MSFI_MSR*/ 9947)           1, false, false, false,  1, 1, 37, 3,  0, 0}, // #184
  {DBGFIELD(/*MSG*/ 9956)                1, false, false, false,  4, 2, 49, 4,  1, 1}, // #185
  {DBGFIELD(/*MSGR*/ 9960)               1, false, false, false,  1, 1, 53, 3,  0, 0}, // #186
  {DBGFIELD(/*MSGFI_MSGFR*/ 9965)        1, false, false, false,  1, 1, 37, 3,  0, 0}, // #187
  {DBGFIELD(/*MLG*/ 9977)                3, true, true, false, 10, 2, 56, 4,  1, 1}, // #188
  {DBGFIELD(/*MLGR*/ 9981)               3, true, true, false,  8, 1, 41, 3,  0, 0}, // #189
  {DBGFIELD(/*MGHI*/ 9986)               1, false, false, false,  1, 1, 15, 3,  0, 0}, // #190
  {DBGFIELD(/*MHI*/ 9991)                1, false, false, false,  1, 1, 15, 3,  0, 0}, // #191
  {DBGFIELD(/*MH_MHY*/ 9995)             1, false, false, false,  4, 2, 41, 4,  1, 1}, // #192
  {DBGFIELD(/*MLR_MR*/ 10002)             3, true, true, false,  8, 1, 60, 3,  0, 0}, // #193
  {DBGFIELD(/*M_MFY_ML*/ 10009)           3, true, true, false, 10, 2, 63, 4,  1, 1}, // #194
  {DBGFIELD(/*MGH*/ 10018)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #195
  {DBGFIELD(/*MG*/ 10022)                 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #196
  {DBGFIELD(/*MGRK*/ 10025)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #197
  {DBGFIELD(/*MSC*/ 10030)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #198
  {DBGFIELD(/*MSGC*/ 10034)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #199
  {DBGFIELD(/*MSRKC*/ 10039)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #200
  {DBGFIELD(/*MSGRKC*/ 10045)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #201
  {DBGFIELD(/*DR*/ 10052)                 9, true, true, false, 20, 2, 67, 4,  0, 0}, // #202
  {DBGFIELD(/*D*/ 10055)                  9, true, true, false, 22, 3, 71, 5,  1, 1}, // #203
  {DBGFIELD(/*DSGFR_DSGR*/ 10057)         9, true, true, false, 22, 2, 67, 4,  0, 0}, // #204
  {DBGFIELD(/*DSG_DSGF*/ 10068)           9, true, true, false, 25, 3, 71, 5,  1, 1}, // #205
  {DBGFIELD(/*DLR*/ 10077)                9, true, true, false, 20, 2, 67, 4,  0, 0}, // #206
  {DBGFIELD(/*DLGR*/ 10081)               9, true, true, false, 20, 2, 67, 4,  0, 0}, // #207
  {DBGFIELD(/*DL_DLG*/ 10086)             9, true, true, false, 22, 3, 71, 5,  1, 1}, // #208
  {DBGFIELD(/*SLL_SLLG_SLLK*/ 10093)      1, false, false, false,  1, 1,  1, 3,  0, 0}, // #209
  {DBGFIELD(/*SRL_SRLG_SRLK*/ 10107)      1, false, false, false,  1, 1,  1, 3,  0, 0}, // #210
  {DBGFIELD(/*SRA_SRAG_SRAK*/ 10121)      1, false, false, false,  1, 1,  1, 3,  0, 0}, // #211
  {DBGFIELD(/*SLA_SLAG_SLAK*/ 10135)      1, false, false, false,  1, 1, 28, 4,  0, 0}, // #212
  {DBGFIELD(/*SLDA_SLDL_SRDA_SRDL*/ 10149) 6, true, true, false, 23, 2, 76, 5,  0, 0}, // #213
  {DBGFIELD(/*RLL_RLLG*/ 10169)           1, false, false, false,  4, 2, 37, 4,  0, 0}, // #214
  {DBGFIELD(/*RISBHH_RISBHHOpt_RISBHL_RISBHLOpt_RISBHG_RISBHGOpt*/ 10178) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #215
  {DBGFIELD(/*RISBLH_RISBLHOpt_RISBLL_RISBLLOpt_RISBLG_RISBLGOpt*/ 10229) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #216
  {DBGFIELD(/*RISBG_RISBG32_RISBG32Opt_RISBGN_RISBGNOpt_RISBGNZ_RISBGNZOpt_RISBGOpt_RISBGZ_RISBGZOpt*/ 10280) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #217
  {DBGFIELD(/*RISBMux*/ 10367)            1, false, false, false,  1, 1,  1, 3,  0, 0}, // #218
  {DBGFIELD(/*RNSBG_RNSBGOpt_ROSBG_ROSBGOpt_RXSBG_RXSBGOpt*/ 10375) 3, true, true, false,  8, 1, 32, 4,  0, 0}, // #219
  {DBGFIELD(/*CMux_C_CG_CY*/ 10420)       1, false, false, false,  4, 2, 15, 4,  1, 1}, // #220
  {DBGFIELD(/*CRL*/ 10433)                1, false, false, false,  4, 2, 15, 4,  1, 1}, // #221
  {DBGFIELD(/*CFIMux_CHIMux_CFI_CHI*/ 10437) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #222
  {DBGFIELD(/*CGFI_CGHI*/ 10459)          1, false, false, false,  1, 1,  1, 3,  0, 0}, // #223
  {DBGFIELD(/*CGHSI_CGRL*/ 10469)         1, false, false, false,  4, 2, 15, 4,  0, 0}, // #224
  {DBGFIELD(/*CGR_CR*/ 10480)             1, false, false, false,  1, 1,  1, 3,  0, 0}, // #225
  {DBGFIELD(/*CIH*/ 10487)                1, false, false, false,  1, 1,  1, 3,  0, 0}, // #226
  {DBGFIELD(/*CHF*/ 10491)                1, false, false, false,  4, 2, 15, 4,  1, 1}, // #227
  {DBGFIELD(/*CHSI*/ 10495)               1, false, false, false,  4, 2, 15, 4,  0, 0}, // #228
  {DBGFIELD(/*CLMux_CL_CLY*/ 10500)       1, false, false, false,  4, 2, 15, 4,  1, 1}, // #229
  {DBGFIELD(/*CLFHSI*/ 10513)             1, false, false, false,  4, 2, 15, 4,  0, 0}, // #230
  {DBGFIELD(/*CLFIMux_CLFI*/ 10520)       1, false, false, false,  1, 1,  1, 3,  0, 0}, // #231
  {DBGFIELD(/*CLG*/ 10533)                1, false, false, false,  4, 2, 15, 4,  1, 1}, // #232
  {DBGFIELD(/*CLGHRL_CLGHSI*/ 10537)      1, false, false, false,  4, 2, 15, 4,  0, 0}, // #233
  {DBGFIELD(/*CLGF*/ 10551)               1, false, false, false,  4, 2, 15, 4,  1, 1}, // #234
  {DBGFIELD(/*CLGFRL*/ 10556)             1, false, false, false,  4, 2, 15, 4,  0, 0}, // #235
  {DBGFIELD(/*CLGFI_CLGFR*/ 10563)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #236
  {DBGFIELD(/*CLGR*/ 10575)               1, false, false, false,  1, 1,  1, 3,  0, 0}, // #237
  {DBGFIELD(/*CLGRL*/ 10580)              1, false, false, false,  4, 2, 15, 4,  0, 0}, // #238
  {DBGFIELD(/*CLHF*/ 10586)               1, false, false, false,  4, 2, 15, 4,  1, 1}, // #239
  {DBGFIELD(/*CLHHSI_CLHRL*/ 10591)       1, false, false, false,  4, 2, 15, 4,  0, 0}, // #240
  {DBGFIELD(/*CLIH*/ 10604)               1, false, false, false,  1, 1,  1, 3,  0, 0}, // #241
  {DBGFIELD(/*CLI_CLIY*/ 10609)           1, false, false, false,  4, 2, 15, 4,  0, 0}, // #242
  {DBGFIELD(/*CLR*/ 10618)                1, false, false, false,  1, 1,  1, 3,  0, 0}, // #243
  {DBGFIELD(/*CLRL*/ 10622)               1, false, false, false,  4, 2, 15, 4,  0, 0}, // #244
  {DBGFIELD(/*CHHR_CLHHR*/ 10627)         1, false, false, false,  1, 1,  1, 3,  0, 0}, // #245
  {DBGFIELD(/*CHLR_CLHLR*/ 10638)         3, true, true, false,  8, 1, 29, 3,  0, 0}, // #246
  {DBGFIELD(/*CH_CHY*/ 10649)             3, true, true, false, 10, 2, 37, 4,  1, 1}, // #247
  {DBGFIELD(/*CHRL*/ 10656)               3, true, true, false, 10, 2, 37, 4,  0, 0}, // #248
  {DBGFIELD(/*CGH*/ 10661)                3, true, true, false, 10, 2, 37, 4,  1, 1}, // #249
  {DBGFIELD(/*CGHRL*/ 10665)              3, true, true, false, 10, 2, 37, 4,  0, 0}, // #250
  {DBGFIELD(/*CHHSI*/ 10671)              3, true, true, false, 10, 2, 37, 4,  0, 0}, // #251
  {DBGFIELD(/*CGF*/ 10677)                3, true, true, false, 10, 2, 37, 4,  1, 1}, // #252
  {DBGFIELD(/*CGFRL*/ 10681)              3, true, true, false, 10, 2, 37, 4,  0, 0}, // #253
  {DBGFIELD(/*CGFR*/ 10687)               3, true, true, false,  8, 1, 29, 3,  0, 0}, // #254
  {DBGFIELD(/*CLC*/ 10692)                3, true, true, false, 18, 2, 41, 4,  0, 0}, // #255
  {DBGFIELD(/*CLCL_CLCLE_CLCLU*/ 10696)   3, true, true, false, 14, 1,  8, 4,  0, 0}, // #256
  {DBGFIELD(/*CLST*/ 10713)               3, true, true, false, 14, 1,  8, 4,  0, 0}, // #257
  {DBGFIELD(/*TM_TMY*/ 10718)             1, false, false, false,  4, 2, 15, 4,  0, 0}, // #258
  {DBGFIELD(/*TMHMux_TMLMux*/ 10725)      1, false, false, false,  1, 1,  1, 3,  0, 0}, // #259
  {DBGFIELD(/*TMHH64_TMHH*/ 10739)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #260
  {DBGFIELD(/*TMHL64_TMHL*/ 10751)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #261
  {DBGFIELD(/*TMLH64_TMLH*/ 10763)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #262
  {DBGFIELD(/*TMLL64_TMLL*/ 10775)        1, false, false, false,  1, 1,  1, 3,  0, 0}, // #263
  {DBGFIELD(/*CLM_CLMH_CLMY*/ 10787)      3, true, true, false, 10, 2, 37, 4,  1, 1}, // #264
  {DBGFIELD(/*PFD_PFDRL*/ 10801)          3, true, true, false,  3, 1,  1, 3,  0, 0}, // #265
  {DBGFIELD(/*BPP*/ 10811)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #266
  {DBGFIELD(/*BPRP*/ 10815)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #267
  {DBGFIELD(/*NIAI*/ 10820)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #268
  {DBGFIELD(/*Serialize*/ 10825)          1, false, true, false,  3, 1,  1, 3,  0, 0}, // #269
  {DBGFIELD(/*LAA_LAAG*/ 10835)           1, false, false, false,  4, 2, 19, 5,  0, 0}, // #270
  {DBGFIELD(/*LAAL_LAALG*/ 10844)         1, false, false, false,  4, 2, 19, 5,  0, 0}, // #271
  {DBGFIELD(/*LAN_LANG*/ 10855)           1, false, false, false,  4, 2, 19, 5,  0, 0}, // #272
  {DBGFIELD(/*LAO_LAOG*/ 10864)           1, false, false, false,  4, 2, 19, 5,  0, 0}, // #273
  {DBGFIELD(/*LAX_LAXG*/ 10873)           1, false, false, false,  4, 2, 19, 5,  0, 0}, // #274
  {DBGFIELD(/*TS*/ 10882)                 1, false, true, false,  4, 2, 15, 4,  0, 0}, // #275
  {DBGFIELD(/*CS_CSG_CSY*/ 10885)         3, true, true, false, 10, 2, 36, 5,  0, 0}, // #276
  {DBGFIELD(/*CDS_CDSY*/ 10896)           6, true, true, false, 28, 2, 76, 5,  0, 0}, // #277
  {DBGFIELD(/*CDSG*/ 10905)               3, true, true, false, 30, 2, 81, 5,  0, 0}, // #278
  {DBGFIELD(/*CSST*/ 10910)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #279
  {DBGFIELD(/*PLO*/ 10915)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #280
  {DBGFIELD(/*LPQ*/ 10919)                3, true, true, false, 17, 1, 53, 3,  0, 0}, // #281
  {DBGFIELD(/*STPQ*/ 10923)               3, true, true, false, 32, 2,  1, 4,  0, 0}, // #282
  {DBGFIELD(/*LPD_LPDG*/ 10928)           3, true, true, false, 17, 1, 36, 4,  0, 0}, // #283
  {DBGFIELD(/*CAL_CALG_CALGF*/ 10937)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #284
  {DBGFIELD(/*PFCR*/ 10952)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #285
  {DBGFIELD(/*TR*/ 10957)                 3, true, true, false, 14, 1, 10, 2,  0, 0}, // #286
  {DBGFIELD(/*TRT*/ 10960)                3, true, true, false, 14, 1,  8, 4,  0, 0}, // #287
  {DBGFIELD(/*TRTR*/ 10964)               3, true, true, false, 14, 1,  8, 4,  0, 0}, // #288
  {DBGFIELD(/*TRE*/ 10969)                3, true, true, false, 14, 1,  9, 3,  0, 0}, // #289
  {DBGFIELD(/*TRTE_TRTEOpt_TRTRE_TRTREOpt*/ 10973) 3, true, true, false, 14, 1,  8, 4,  0, 0}, // #290
  {DBGFIELD(/*TROO_TROOOpt_TROT_TROTOpt_TRTO_TRTOOpt_TRTT_TRTTOpt*/ 11001) 3, true, true, false, 14, 1,  8, 4,  0, 0}, // #291
  {DBGFIELD(/*CU12_CU12Opt_CU14_CU14Opt_CU21_CU21Opt_CU24_CU24Opt_CU41_CU42*/ 11053) 3, true, true, false, 14, 1,  8, 4,  0, 0}, // #292
  {DBGFIELD(/*CUTFU_CUTFUOpt_CUUTF_CUUTFOpt*/ 11115) 3, true, true, false, 14, 1,  8, 4,  0, 0}, // #293
  {DBGFIELD(/*KM_KMA_KMC_KMCTR_KMF_KMO*/ 11145) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #294
  {DBGFIELD(/*KDSA_KIMD_KIMDOpt_KLMD_KLMDOpt_KMAC*/ 11170) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #295
  {DBGFIELD(/*PCC_PPNO_PRNO*/ 11206)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #296
  {DBGFIELD(/*LGG*/ 11220)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #297
  {DBGFIELD(/*LLGFSG*/ 11224)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #298
  {DBGFIELD(/*LGSC_STGSC*/ 11231)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #299
  {DBGFIELD(/*CVBG*/ 11242)               6, true, true, false, 36, 3, 71, 5,  1, 1}, // #300
  {DBGFIELD(/*CVB_CVBY*/ 11247)           6, true, true, false, 39, 3, 92, 5,  1, 1}, // #301
  {DBGFIELD(/*CVDG*/ 11256)               9, true, true, false, 42, 3,  1, 5,  0, 0}, // #302
  {DBGFIELD(/*CVD_CVDY*/ 11261)           9, true, true, false, 45, 3,  1, 5,  0, 0}, // #303
  {DBGFIELD(/*MVN_MVO_MVZ*/ 11270)        3, true, true, false, 15, 1,  1, 3,  0, 0}, // #304
  {DBGFIELD(/*PACK_PKA_PKU*/ 11282)       3, true, true, false, 15, 1,  1, 3,  0, 0}, // #305
  {DBGFIELD(/*UNPKA_UNPKU*/ 11295)        3, true, true, false, 15, 1, 25, 3,  0, 0}, // #306
  {DBGFIELD(/*UNPK*/ 11307)               3, true, true, false, 15, 1,  1, 3,  0, 0}, // #307
  {DBGFIELD(/*AP_SP_ZAP*/ 11312)          3, true, true, false, 48, 3, 97, 5,  0, 0}, // #308
  {DBGFIELD(/*MP*/ 11322)                 3, true, true, false, 48, 3,  1, 5,  0, 0}, // #309
  {DBGFIELD(/*DP*/ 11325)                 3, true, true, false, 48, 3,  1, 5,  0, 0}, // #310
  {DBGFIELD(/*SRP*/ 11328)                3, true, true, false, 51, 3, 97, 5,  0, 0}, // #311
  {DBGFIELD(/*CP*/ 11332)                 3, true, true, false, 54, 2, 63, 4,  0, 0}, // #312
  {DBGFIELD(/*TP*/ 11335)                 3, true, true, false, 56, 2, 41, 4,  0, 0}, // #313
  {DBGFIELD(/*ED_EDMK*/ 11338)            3, true, true, false, 14, 1, 10, 2,  0, 0}, // #314
  {DBGFIELD(/*CPYA_EAR_SAR*/ 11346)       1, false, false, false,  3, 1, 33, 3,  0, 0}, // #315
  {DBGFIELD(/*LAE_LAEY*/ 11359)           3, true, true, false,  4, 2, 15, 4,  0, 0}, // #316
  {DBGFIELD(/*LAM_LAMY*/ 11368)           3, true, true, false, 15, 1, 24, 4,  0, 0}, // #317
  {DBGFIELD(/*STAM_STAMY*/ 11377)         3, true, true, false, 58, 2,  1, 4,  0, 0}, // #318
  {DBGFIELD(/*IPM*/ 11388)                1, false, true, false,  1, 1, 33, 3,  0, 0}, // #319
  {DBGFIELD(/*SPM*/ 11392)                1, false, true, false,  3, 1, 33, 3,  0, 0}, // #320
  {DBGFIELD(/*BAL_BALR*/ 11396)           3, true, true, false, 10, 2,  1, 4,  0, 0}, // #321
  {DBGFIELD(/*TAM*/ 11405)                1, false, false, false,  1, 1,  1, 3,  0, 0}, // #322
  {DBGFIELD(/*SAM24_SAM31_SAM64*/ 11409)  1, false, true, false,  3, 1,  1, 3,  0, 0}, // #323
  {DBGFIELD(/*BSM*/ 11427)                3, true, true, false,  4, 2,  1, 4,  0, 0}, // #324
  {DBGFIELD(/*BASSM*/ 11431)              3, true, true, false, 10, 2,  1, 4,  0, 0}, // #325
  {DBGFIELD(/*TBEGIN_TBEGINC*/ 11437)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #326
  {DBGFIELD(/*TEND*/ 11452)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #327
  {DBGFIELD(/*TABORT*/ 11457)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #328
  {DBGFIELD(/*ETND*/ 11464)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #329
  {DBGFIELD(/*NTSTG*/ 11469)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #330
  {DBGFIELD(/*PPA*/ 11475)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #331
  {DBGFIELD(/*CLZG_CTZG*/ 11479)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #332
  {DBGFIELD(/*FLOGR*/ 11489)              3, true, true, false,  8, 1, 102, 4,  0, 0}, // #333
  {DBGFIELD(/*POPCNT_POPCNTOpt*/ 11495)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #334
  {DBGFIELD(/*BDEPG_BEXTG*/ 11512)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #335
  {DBGFIELD(/*SRST_SRSTU*/ 11524)         3, true, true, false, 14, 1,  8, 4,  0, 0}, // #336
  {DBGFIELD(/*CUSE*/ 11535)               3, true, true, false, 14, 1,  8, 4,  0, 0}, // #337
  {DBGFIELD(/*CFC*/ 11540)                3, true, true, false, 14, 1, 106, 5,  0, 0}, // #338
  {DBGFIELD(/*UPT*/ 11544)                3, true, true, false, 14, 1, 111, 7,  0, 0}, // #339
  {DBGFIELD(/*CKSM*/ 11548)               3, true, true, false, 14, 1,  8, 4,  0, 0}, // #340
  {DBGFIELD(/*CMPSC*/ 11553)              3, true, true, false, 14, 1, 106, 5,  0, 0}, // #341
  {DBGFIELD(/*SORTL*/ 11559)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #342
  {DBGFIELD(/*DFLTCC*/ 11565)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #343
  {DBGFIELD(/*NNPA*/ 11572)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #344
  {DBGFIELD(/*EX_EXRL*/ 11577)            3, true, true, false,  3, 1,  1, 2,  0, 0}, // #345
  {DBGFIELD(/*InsnE_InsnRI_InsnRIE_InsnRIL_InsnRILU_InsnRIS_InsnRR_InsnRRE_InsnRRF_InsnRRS_InsnRS_InsnRSE_InsnRSI_InsnRSY_InsnRX_InsnRXE_InsnRXF_InsnRXY_InsnS_InsnSI_InsnSIL_InsnSIY_InsnSS_InsnSSE_InsnSSF_InsnVRI_InsnVRR_InsnVRS_InsnVRV_InsnVRX_InsnVSI*/ 11585) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #346
  {DBGFIELD(/*LZDR_LZER_LZER_16*/ 11824)  1, false, false, false,  1, 1,  1, 3,  0, 0}, // #347
  {DBGFIELD(/*LZXR*/ 11842)               6, true, true, false,  8, 1, 29, 3,  0, 0}, // #348
  {DBGFIELD(/*LER_LER16*/ 11847)          1, false, false, false,  1, 1,  1, 3,  0, 0}, // #349
  {DBGFIELD(/*LDGR_LDR_LDR16_LDR32*/ 11857) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #350
  {DBGFIELD(/*LGDR*/ 11878)               1, false, false, false,  1, 1, 33, 3,  0, 0}, // #351
  {DBGFIELD(/*LXR*/ 11883)                6, true, true, false,  8, 1, 29, 3,  0, 0}, // #352
  {DBGFIELD(/*LTDBR_LTEBR*/ 11887)        1, false, false, false, 60, 1, 76, 4,  0, 0}, // #353
  {DBGFIELD(/*LTXBR*/ 11899)              3, true, true, false, 20, 1, 24, 4,  0, 0}, // #354
  {DBGFIELD(/*CPSDRdd_CPSDRdh_CPSDRds_CPSDRhd_CPSDRhh_CPSDRhs_CPSDRsd_CPSDRsh_CPSDRss*/ 11905) 3, true, true, false,  8, 1, 15, 3,  0, 0}, // #355
  {DBGFIELD(/*LE_LE16_LE16Y_LEY*/ 11977)  1, false, false, false,  3, 1, 12, 3,  0, 0}, // #356
  {DBGFIELD(/*LD_LDE32_LDY*/ 11995)       1, false, false, false,  3, 1, 12, 3,  0, 0}, // #357
  {DBGFIELD(/*LX*/ 12008)                 1, false, false, false,  3, 1, 12, 3,  0, 0}, // #358
  {DBGFIELD(/*STD_STDY_STE_STE16_STE16Y_STEY*/ 12011) 1, false, false, false,  4, 2,  1, 4,  0, 0}, // #359
  {DBGFIELD(/*STX*/ 12042)                1, false, false, false,  4, 2,  1, 4,  0, 0}, // #360
  {DBGFIELD(/*LEDBR_LEDBRA*/ 12046)       1, false, false, false, 60, 1, 60, 3,  0, 0}, // #361
  {DBGFIELD(/*LDXBR_LDXBRA_LEXBR_LEXBRA*/ 12059) 1, false, false, false, 61, 1, 41, 3,  0, 0}, // #362
  {DBGFIELD(/*LDEB*/ 12085)               1, false, false, false, 62, 2, 63, 4,  0, 0}, // #363
  {DBGFIELD(/*LDEBR*/ 12090)              1, false, false, false, 60, 1, 60, 3,  0, 0}, // #364
  {DBGFIELD(/*LXDB_LXEB*/ 12096)          3, true, true, false, 64, 2, 56, 4,  0, 0}, // #365
  {DBGFIELD(/*LXDBR_LXEBR*/ 12106)        3, true, true, false, 20, 1, 25, 3,  0, 0}, // #366
  {DBGFIELD(/*CDFBR_CDFBRA_CDGBR_CDGBRA_CEFBR_CEFBRA_CEGBR_CEGBRA*/ 12118) 3, true, true, false, 66, 2, 118, 4,  0, 0}, // #367
  {DBGFIELD(/*CXFBR_CXFBRA_CXGBR_CXGBRA*/ 12170) 6, true, true, false, 68, 2, 63, 4,  0, 0}, // #368
  {DBGFIELD(/*CDLFBR_CDLGBR_CELFBR_CELGBR*/ 12196) 3, true, true, false, 66, 2, 118, 4,  0, 0}, // #369
  {DBGFIELD(/*CXLFBR_CXLGBR*/ 12224)      6, true, true, false, 68, 2, 63, 4,  0, 0}, // #370
  {DBGFIELD(/*CFDBR_CFDBRA_CFEBR_CFEBRA_CGDBR_CGDBRA_CGEBR_CGEBRA*/ 12238) 3, true, true, false, 66, 2, 81, 5,  0, 0}, // #371
  {DBGFIELD(/*CFXBR_CFXBRA_CGXBR_CGXBRA*/ 12290) 3, true, true, false, 70, 2, 81, 5,  0, 0}, // #372
  {DBGFIELD(/*CLFEBR*/ 12316)             3, true, true, false, 66, 2, 81, 5,  0, 0}, // #373
  {DBGFIELD(/*CLFDBR*/ 12323)             3, true, true, false, 66, 2, 81, 5,  0, 0}, // #374
  {DBGFIELD(/*CLGDBR_CLGEBR*/ 12330)      3, true, true, false, 66, 2, 81, 5,  0, 0}, // #375
  {DBGFIELD(/*CLFXBR_CLGXBR*/ 12344)      3, true, true, false, 70, 2, 81, 5,  0, 0}, // #376
  {DBGFIELD(/*LCDBR_LCEBR_LNDBR_LNEBR_LPDBR_LPEBR*/ 12358) 1, false, false, false, 60, 1, 102, 4,  0, 0}, // #377
  {DBGFIELD(/*LCDFR_LCDFR_16_LCDFR_32_LNDFR_LNDFR_16_LNDFR_32_LPDFR_LPDFR_16_LPDFR_32*/ 12394) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #378
  {DBGFIELD(/*LCXBR_LNXBR_LPXBR*/ 12466)  3, true, true, false, 20, 1, 24, 4,  0, 0}, // #379
  {DBGFIELD(/*SQDB_SQEB*/ 12484)          1, false, false, false, 62, 2, 67, 4,  0, 0}, // #380
  {DBGFIELD(/*SQEBR*/ 12494)              1, false, false, false, 60, 1, 67, 3,  0, 0}, // #381
  {DBGFIELD(/*SQDBR*/ 12500)              1, false, false, false, 60, 1, 67, 3,  0, 0}, // #382
  {DBGFIELD(/*SQXBR*/ 12506)              3, true, true, false, 20, 1, 67, 3,  0, 0}, // #383
  {DBGFIELD(/*FIDBR_FIDBRA_FIEBR_FIEBRA*/ 12512) 1, false, false, false, 60, 1, 60, 3,  0, 0}, // #384
  {DBGFIELD(/*FIXBR_FIXBRA*/ 12538)       3, true, true, false, 20, 1, 56, 3,  0, 0}, // #385
  {DBGFIELD(/*ADB_AEB*/ 12551)            1, false, false, false, 62, 2, 122, 5,  1, 1}, // #386
  {DBGFIELD(/*ADBR_AEBR*/ 12559)          1, false, false, false, 60, 1, 102, 4,  0, 0}, // #387
  {DBGFIELD(/*AXBR*/ 12569)               3, true, true, false, 20, 1, 127, 4,  0, 0}, // #388
  {DBGFIELD(/*SDB_SEB*/ 12574)            1, false, false, false, 62, 2, 122, 5,  1, 1}, // #389
  {DBGFIELD(/*SDBR_SEBR*/ 12582)          1, false, false, false, 60, 1, 102, 4,  0, 0}, // #390
  {DBGFIELD(/*SXBR*/ 12592)               3, true, true, false, 20, 1, 127, 4,  0, 0}, // #391
  {DBGFIELD(/*MDB_MDEB_MEEB*/ 12597)      1, false, false, false, 62, 2, 63, 4,  1, 1}, // #392
  {DBGFIELD(/*MDBR_MDEBR_MEEBR*/ 12611)   1, false, false, false, 60, 1, 60, 3,  0, 0}, // #393
  {DBGFIELD(/*MXDB*/ 12628)               3, true, true, false, 64, 2, 56, 4,  1, 1}, // #394
  {DBGFIELD(/*MXDBR*/ 12633)              3, true, true, false, 20, 1, 25, 3,  0, 0}, // #395
  {DBGFIELD(/*MXBR*/ 12639)               3, true, true, false, 20, 1, 67, 3,  0, 0}, // #396
  {DBGFIELD(/*MAEB_MSEB*/ 12644)          3, true, true, false, 72, 2, 63, 4,  2, 2}, // #397
  {DBGFIELD(/*MAEBR_MSEBR*/ 12654)        3, true, true, false, 60, 1, 60, 3,  0, 0}, // #398
  {DBGFIELD(/*MADB_MSDB*/ 12666)          3, true, true, false, 72, 2, 63, 4,  2, 2}, // #399
  {DBGFIELD(/*MADBR_MSDBR*/ 12676)        3, true, true, false, 60, 1, 60, 3,  0, 0}, // #400
  {DBGFIELD(/*DEB*/ 12688)                1, false, false, false, 62, 2, 67, 4,  1, 1}, // #401
  {DBGFIELD(/*DDB*/ 12692)                1, false, false, false, 62, 2, 67, 4,  1, 1}, // #402
  {DBGFIELD(/*DEBR*/ 12696)               1, false, false, false, 60, 1, 67, 3,  0, 0}, // #403
  {DBGFIELD(/*DDBR*/ 12701)               1, false, false, false, 60, 1, 67, 3,  0, 0}, // #404
  {DBGFIELD(/*DXBR*/ 12706)               3, true, true, false, 20, 1, 67, 3,  0, 0}, // #405
  {DBGFIELD(/*DIDBR_DIEBR*/ 12711)        3, true, true, false, 14, 1,  8, 4,  0, 0}, // #406
  {DBGFIELD(/*CDB_CEB_KDB_KEB*/ 12723)    1, false, false, false, 62, 2, 56, 4,  1, 1}, // #407
  {DBGFIELD(/*CDBR_CEBR_KDBR_KEBR*/ 12739) 1, false, false, false, 60, 1, 41, 3,  0, 0}, // #408
  {DBGFIELD(/*CXBR_KXBR*/ 12759)          1, false, false, false, 61, 1, 67, 3,  0, 0}, // #409
  {DBGFIELD(/*TCDB_TCEB*/ 12769)          1, false, false, false, 62, 2, 56, 4,  0, 0}, // #410
  {DBGFIELD(/*TCXB*/ 12779)               3, true, true, false, 64, 2, 56, 4,  0, 0}, // #411
  {DBGFIELD(/*EFPC*/ 12784)               3, true, true, false,  4, 2, 131, 4,  0, 0}, // #412
  {DBGFIELD(/*STFPC*/ 12789)              3, true, true, false,  4, 2,  1, 4,  0, 0}, // #413
  {DBGFIELD(/*SFPC*/ 12795)               3, true, true, false,  3, 1,  1, 3,  0, 0}, // #414
  {DBGFIELD(/*LFPC*/ 12800)               3, true, true, false, 17, 1,  1, 3,  0, 0}, // #415
  {DBGFIELD(/*SFASR*/ 12805)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #416
  {DBGFIELD(/*LFAS*/ 12811)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #417
  {DBGFIELD(/*SRNM_SRNMB_SRNMT*/ 12816)   3, true, true, false,  1, 1, 29, 3,  0, 0}, // #418
  {DBGFIELD(/*LTDR_LTER*/ 12833)          1, false, false, false, 60, 1, 76, 4,  0, 0}, // #419
  {DBGFIELD(/*LTXR*/ 12843)               3, true, true, false, 20, 1, 76, 4,  0, 0}, // #420
  {DBGFIELD(/*LEDR_LRER*/ 12848)          1, false, false, false, 60, 1, 60, 3,  0, 0}, // #421
  {DBGFIELD(/*LEXR*/ 12858)               1, false, false, false, 60, 1, 60, 3,  0, 0}, // #422
  {DBGFIELD(/*LDXR_LRDR*/ 12863)          1, false, false, false, 60, 1, 41, 3,  0, 0}, // #423
  {DBGFIELD(/*LDE*/ 12873)                1, false, false, false,  3, 1, 12, 3,  0, 0}, // #424
  {DBGFIELD(/*LDER*/ 12877)               1, false, false, false,  1, 1,  1, 3,  0, 0}, // #425
  {DBGFIELD(/*LXD_LXE*/ 12882)            3, true, true, false, 64, 2, 56, 4,  0, 0}, // #426
  {DBGFIELD(/*LXDR_LXER*/ 12890)          3, true, true, false, 20, 1, 41, 3,  0, 0}, // #427
  {DBGFIELD(/*CDFR_CDGR_CEFR_CEGR*/ 12900) 3, true, true, false, 66, 2, 118, 4,  0, 0}, // #428
  {DBGFIELD(/*CXFR_CXGR*/ 12920)          6, true, true, false, 68, 2, 45, 4,  0, 0}, // #429
  {DBGFIELD(/*CFDR_CFER_CGDR_CGER*/ 12930) 3, true, true, false, 66, 2, 81, 5,  0, 0}, // #430
  {DBGFIELD(/*CFXR_CGXR*/ 12950)          3, true, true, false, 70, 2, 87, 5,  0, 0}, // #431
  {DBGFIELD(/*THDER_THDR*/ 12960)         1, false, false, false, 60, 1, 102, 4,  0, 0}, // #432
  {DBGFIELD(/*TBDR_TBEDR*/ 12971)         1, false, false, false, 60, 1, 102, 4,  0, 0}, // #433
  {DBGFIELD(/*LCDR_LCER_LNDR_LNER_LPDR_LPER*/ 12982) 1, false, false, false, 60, 1, 102, 4,  0, 0}, // #434
  {DBGFIELD(/*LCXR_LNXR_LPXR*/ 13012)     3, true, true, false, 20, 1, 76, 4,  0, 0}, // #435
  {DBGFIELD(/*HDR_HER*/ 13027)            1, false, false, false, 60, 1, 60, 3,  0, 0}, // #436
  {DBGFIELD(/*SQD_SQE*/ 13035)            1, false, false, false, 62, 2, 67, 4,  0, 0}, // #437
  {DBGFIELD(/*SQER*/ 13043)               1, false, false, false, 60, 1, 67, 3,  0, 0}, // #438
  {DBGFIELD(/*SQDR*/ 13048)               1, false, false, false, 60, 1, 67, 3,  0, 0}, // #439
  {DBGFIELD(/*SQXR*/ 13053)               3, true, true, false, 20, 1, 67, 3,  0, 0}, // #440
  {DBGFIELD(/*FIDR_FIER*/ 13058)          1, false, false, false, 60, 1, 60, 3,  0, 0}, // #441
  {DBGFIELD(/*FIXR*/ 13068)               3, true, true, false, 20, 1, 56, 3,  0, 0}, // #442
  {DBGFIELD(/*AD_AE_AU_AW*/ 13073)        1, false, false, false, 62, 2, 122, 5,  1, 1}, // #443
  {DBGFIELD(/*ADR_AER_AUR_AWR*/ 13085)    1, false, false, false, 60, 1, 102, 4,  0, 0}, // #444
  {DBGFIELD(/*AXR*/ 13101)                3, true, true, false, 20, 1, 135, 4,  0, 0}, // #445
  {DBGFIELD(/*SD_SE_SU_SW*/ 13105)        1, false, false, false, 62, 2, 122, 5,  1, 1}, // #446
  {DBGFIELD(/*SDR_SER_SUR_SWR*/ 13117)    1, false, false, false, 60, 1, 102, 4,  0, 0}, // #447
  {DBGFIELD(/*SXR*/ 13133)                3, true, true, false, 20, 1, 135, 4,  0, 0}, // #448
  {DBGFIELD(/*MD_MDE_ME_MEE*/ 13137)      1, false, false, false, 62, 2, 49, 4,  1, 1}, // #449
  {DBGFIELD(/*MDER_MDR_MEER_MER*/ 13151)  1, false, false, false, 60, 1, 53, 3,  0, 0}, // #450
  {DBGFIELD(/*MXD*/ 13169)                3, true, true, false, 64, 2, 56, 4,  1, 1}, // #451
  {DBGFIELD(/*MXDR*/ 13173)               3, true, true, false, 20, 1, 25, 3,  0, 0}, // #452
  {DBGFIELD(/*MXR*/ 13178)                3, true, true, false, 20, 1, 67, 3,  0, 0}, // #453
  {DBGFIELD(/*MY*/ 13182)                 3, true, true, false, 64, 2, 56, 4,  1, 1}, // #454
  {DBGFIELD(/*MYH_MYL*/ 13185)            3, true, true, false, 72, 2, 63, 4,  1, 1}, // #455
  {DBGFIELD(/*MYR*/ 13193)                3, true, true, false, 20, 1, 25, 3,  0, 0}, // #456
  {DBGFIELD(/*MYHR_MYLR*/ 13197)          3, true, true, false, 60, 1, 60, 3,  0, 0}, // #457
  {DBGFIELD(/*MAD_MAE_MSD_MSE*/ 13207)    3, true, true, false, 72, 2, 63, 4,  2, 2}, // #458
  {DBGFIELD(/*MADR_MAER_MSDR_MSER*/ 13223) 3, true, true, false, 60, 1, 60, 3,  0, 0}, // #459
  {DBGFIELD(/*MAY*/ 13243)                3, true, true, false, 64, 2, 56, 4,  2, 2}, // #460
  {DBGFIELD(/*MAYH_MAYL*/ 13247)          3, true, true, false, 72, 2, 63, 4,  2, 2}, // #461
  {DBGFIELD(/*MAYR*/ 13257)               3, true, true, false, 20, 1, 25, 3,  0, 0}, // #462
  {DBGFIELD(/*MAYHR_MAYLR*/ 13262)        3, true, true, false, 60, 1, 60, 3,  0, 0}, // #463
  {DBGFIELD(/*DE*/ 13274)                 1, false, false, false, 62, 2, 67, 4,  1, 1}, // #464
  {DBGFIELD(/*DD*/ 13277)                 1, false, false, false, 62, 2, 67, 4,  1, 1}, // #465
  {DBGFIELD(/*DER*/ 13280)                1, false, false, false, 60, 1, 67, 3,  0, 0}, // #466
  {DBGFIELD(/*DDR*/ 13284)                1, false, false, false, 60, 1, 67, 3,  0, 0}, // #467
  {DBGFIELD(/*DXR*/ 13288)                3, true, true, false, 20, 1, 67, 3,  0, 0}, // #468
  {DBGFIELD(/*CD_CE*/ 13292)              1, false, false, false, 62, 2, 56, 4,  1, 1}, // #469
  {DBGFIELD(/*CDR_CER*/ 13298)            1, false, false, false, 60, 1, 41, 3,  0, 0}, // #470
  {DBGFIELD(/*CXR*/ 13306)                1, false, false, false, 61, 1, 56, 3,  0, 0}, // #471
  {DBGFIELD(/*LTDTR*/ 13310)              1, false, false, false, 39, 1, 139, 4,  0, 0}, // #472
  {DBGFIELD(/*LTXTR*/ 13316)              3, true, true, false, 42, 1, 36, 4,  0, 0}, // #473
  {DBGFIELD(/*LEDTR*/ 13322)              1, false, false, false, 39, 1, 67, 3,  0, 0}, // #474
  {DBGFIELD(/*LDXTR*/ 13328)              1, false, false, false, 36, 1, 67, 3,  0, 0}, // #475
  {DBGFIELD(/*LDETR*/ 13334)              1, false, false, false, 39, 1, 60, 3,  0, 0}, // #476
  {DBGFIELD(/*LXDTR*/ 13340)              3, true, true, false, 42, 1, 37, 3,  0, 0}, // #477
  {DBGFIELD(/*CDFTR*/ 13346)              3, true, true, false, 39, 2, 41, 4,  0, 0}, // #478
  {DBGFIELD(/*CDGTR_CDGTRA*/ 13352)       3, true, true, false, 39, 2, 67, 4,  0, 0}, // #479
  {DBGFIELD(/*CXFTR*/ 13365)              6, true, true, false, 48, 2, 15, 4,  0, 0}, // #480
  {DBGFIELD(/*CXGTR_CXGTRA*/ 13371)       6, true, true, false, 48, 2, 67, 4,  0, 0}, // #481
  {DBGFIELD(/*CDLFTR*/ 13384)             3, true, true, false, 39, 2, 41, 4,  0, 0}, // #482
  {DBGFIELD(/*CDLGTR*/ 13391)             3, true, true, false, 39, 2, 41, 4,  0, 0}, // #483
  {DBGFIELD(/*CXLFTR*/ 13398)             6, true, true, false, 48, 2, 41, 4,  0, 0}, // #484
  {DBGFIELD(/*CXLGTR*/ 13405)             6, true, true, false, 48, 2, 15, 4,  0, 0}, // #485
  {DBGFIELD(/*CFDTR_CGDTR_CGDTRA*/ 13412) 3, true, true, false, 39, 2, 87, 5,  0, 0}, // #486
  {DBGFIELD(/*CFXTR_CGXTR_CGXTRA*/ 13431) 3, true, true, false, 36, 2, 87, 5,  0, 0}, // #487
  {DBGFIELD(/*CLFDTR_CLGDTR*/ 13450)      3, true, true, false, 39, 2, 122, 5,  0, 0}, // #488
  {DBGFIELD(/*CLFXTR_CLGXTR*/ 13464)      3, true, true, false, 36, 2, 143, 5,  0, 0}, // #489
  {DBGFIELD(/*CDSTR_CDUTR*/ 13478)        3, true, true, false, 39, 2, 15, 4,  0, 0}, // #490
  {DBGFIELD(/*CXSTR_CXUTR*/ 13490)        6, true, true, false, 51, 2, 118, 4,  0, 0}, // #491
  {DBGFIELD(/*CSDTR_CUDTR*/ 13502)        3, true, true, false, 39, 2, 144, 4,  0, 0}, // #492
  {DBGFIELD(/*CSXTR_CUXTR*/ 13514)        6, true, true, false, 51, 2, 49, 4,  0, 0}, // #493
  {DBGFIELD(/*CDZT*/ 13526)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #494
  {DBGFIELD(/*CXZT*/ 13531)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #495
  {DBGFIELD(/*CZDT*/ 13536)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #496
  {DBGFIELD(/*CZXT*/ 13541)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #497
  {DBGFIELD(/*CDPT*/ 13546)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #498
  {DBGFIELD(/*CXPT*/ 13551)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #499
  {DBGFIELD(/*CPDT*/ 13556)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #500
  {DBGFIELD(/*CPXT*/ 13561)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #501
  {DBGFIELD(/*PFPO*/ 13566)               3, true, true, false, 14, 1,  8, 4,  0, 0}, // #502
  {DBGFIELD(/*FIDTR*/ 13571)              1, false, false, false, 39, 1, 53, 3,  0, 0}, // #503
  {DBGFIELD(/*FIXTR*/ 13577)              3, true, true, false, 42, 1, 25, 3,  0, 0}, // #504
  {DBGFIELD(/*EEDTR*/ 13583)              3, true, true, false, 39, 2, 144, 4,  0, 0}, // #505
  {DBGFIELD(/*EEXTR*/ 13589)              3, true, true, false, 36, 2, 118, 4,  0, 0}, // #506
  {DBGFIELD(/*ESDTR*/ 13595)              3, true, true, false, 39, 2, 144, 4,  0, 0}, // #507
  {DBGFIELD(/*ESXTR*/ 13601)              3, true, true, false, 36, 2, 118, 4,  0, 0}, // #508
  {DBGFIELD(/*ADTR_ADTRA*/ 13607)         1, false, false, false, 39, 1, 76, 4,  0, 0}, // #509
  {DBGFIELD(/*AXTR_AXTRA*/ 13618)         3, true, true, false, 42, 1, 87, 4,  0, 0}, // #510
  {DBGFIELD(/*SDTR_SDTRA*/ 13629)         1, false, false, false, 39, 1, 76, 4,  0, 0}, // #511
  {DBGFIELD(/*SXTR_SXTRA*/ 13640)         3, true, true, false, 42, 1, 87, 4,  0, 0}, // #512
  {DBGFIELD(/*MDTR_MDTRA*/ 13651)         1, false, false, false, 39, 1, 67, 3,  0, 0}, // #513
  {DBGFIELD(/*MXTR_MXTRA*/ 13662)         3, true, true, false, 42, 1, 67, 3,  0, 0}, // #514
  {DBGFIELD(/*DDTR_DDTRA*/ 13673)         1, false, false, false, 39, 1, 67, 3,  0, 0}, // #515
  {DBGFIELD(/*DXTR_DXTRA*/ 13684)         3, true, true, false, 42, 1, 67, 3,  0, 0}, // #516
  {DBGFIELD(/*QADTR*/ 13695)              1, false, false, false, 39, 1, 148, 4,  0, 0}, // #517
  {DBGFIELD(/*QAXTR*/ 13701)              3, true, true, false, 42, 1, 24, 4,  0, 0}, // #518
  {DBGFIELD(/*RRDTR*/ 13707)              3, true, true, false, 39, 2, 122, 5,  0, 0}, // #519
  {DBGFIELD(/*RRXTR*/ 13713)              6, true, true, false, 48, 2, 87, 5,  0, 0}, // #520
  {DBGFIELD(/*SLDT_SRDT*/ 13719)          3, true, true, false, 79, 2, 63, 4,  0, 0}, // #521
  {DBGFIELD(/*SLXT_SRXT*/ 13729)          3, true, true, false, 81, 2, 56, 4,  0, 0}, // #522
  {DBGFIELD(/*IEDTR*/ 13739)              3, true, true, false, 39, 2, 15, 4,  0, 0}, // #523
  {DBGFIELD(/*IEXTR*/ 13745)              6, true, true, false, 48, 2, 144, 4,  0, 0}, // #524
  {DBGFIELD(/*CDTR_KDTR*/ 13751)          1, false, false, false, 39, 1, 41, 3,  0, 0}, // #525
  {DBGFIELD(/*CXTR_KXTR*/ 13761)          1, false, false, false, 36, 1, 25, 3,  0, 0}, // #526
  {DBGFIELD(/*CEDTR*/ 13771)              1, false, false, false, 39, 1, 12, 3,  0, 0}, // #527
  {DBGFIELD(/*CEXTR*/ 13777)              1, false, false, false, 36, 1, 15, 3,  0, 0}, // #528
  {DBGFIELD(/*TDCDT_TDCET_TDGDT_TDGET*/ 13783) 1, false, false, false, 79, 2, 45, 4,  0, 0}, // #529
  {DBGFIELD(/*TDCXT_TDGXT*/ 13807)        1, false, false, false, 74, 2, 45, 4,  0, 0}, // #530
  {DBGFIELD(/*VLR16_VLR32_VLR64_VLR*/ 13819) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #531
  {DBGFIELD(/*VLGV_VLGVB_VLGVF_VLGVG_VLGVH*/ 13841) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #532
  {DBGFIELD(/*VLVG_VLVGB_VLVGF_VLVGG_VLVGH*/ 13870) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #533
  {DBGFIELD(/*VLVGP32_VLVGP*/ 13899)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #534
  {DBGFIELD(/*VZERO*/ 13913)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #535
  {DBGFIELD(/*VONE*/ 13919)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #536
  {DBGFIELD(/*VGBM*/ 13924)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #537
  {DBGFIELD(/*VGM_VGMB_VGMF_VGMG_VGMH*/ 13929) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #538
  {DBGFIELD(/*VREPI_VREPIB_VREPIF_VREPIG_VREPIH*/ 13953) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #539
  {DBGFIELD(/*VLEIB_VLEIF_VLEIG_VLEIH*/ 13987) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #540
  {DBGFIELD(/*VL_VLAlign*/ 14011)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #541
  {DBGFIELD(/*VLBB_VLL*/ 14022)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #542
  {DBGFIELD(/*VL16_VL32_VL64*/ 14031)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #543
  {DBGFIELD(/*VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH_VLLEZLF*/ 14046) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #544
  {DBGFIELD(/*VLREP_VLREPB_VLREPF_VLREPG_VLREPH*/ 14088) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #545
  {DBGFIELD(/*VLEB_VLEF_VLEG_VLEH*/ 14122) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #546
  {DBGFIELD(/*VGEF_VGEG*/ 14142)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #547
  {DBGFIELD(/*VLM_VLMAlign*/ 14152)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #548
  {DBGFIELD(/*VLRL_VLRLR*/ 14165)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #549
  {DBGFIELD(/*VST16_VST32_VST64_VST_VSTAlign_VSTL*/ 14176) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #550
  {DBGFIELD(/*VSTEF_VSTEG*/ 14212)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #551
  {DBGFIELD(/*VSTEB_VSTEH*/ 14224)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #552
  {DBGFIELD(/*VSTM_VSTMAlign*/ 14236)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #553
  {DBGFIELD(/*VSCEF_VSCEG*/ 14251)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #554
  {DBGFIELD(/*VSTRL_VSTRLR*/ 14263)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #555
  {DBGFIELD(/*VLBR_VLBRF_VLBRG_VLBRH_VLBRQ*/ 14276) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #556
  {DBGFIELD(/*VLER_VLERF_VLERG_VLERH*/ 14305) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #557
  {DBGFIELD(/*VLEBRF_VLEBRG_VLEBRH*/ 14328) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #558
  {DBGFIELD(/*VLLEBRZ_VLLEBRZE_VLLEBRZF_VLLEBRZG_VLLEBRZH*/ 14349) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #559
  {DBGFIELD(/*VLBRREP_VLBRREPF_VLBRREPG_VLBRREPH*/ 14393) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #560
  {DBGFIELD(/*VSTBR_VSTBRF_VSTBRG_VSTBRH_VSTBRQ*/ 14428) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #561
  {DBGFIELD(/*VSTER_VSTERF_VSTERG_VSTERH*/ 14462) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #562
  {DBGFIELD(/*VSTEBRH*/ 14489)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #563
  {DBGFIELD(/*VSTEBRF_VSTEBRG*/ 14497)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #564
  {DBGFIELD(/*VMRH_VMRHB_VMRHF_VMRHG_VMRHH*/ 14513) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #565
  {DBGFIELD(/*VMRL_VMRLB_VMRLF_VMRLG_VMRLH*/ 14542) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #566
  {DBGFIELD(/*VPERM*/ 14571)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #567
  {DBGFIELD(/*VPDI*/ 14577)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #568
  {DBGFIELD(/*VBPERM*/ 14582)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #569
  {DBGFIELD(/*VREP_VREPB_VREPF_VREPG_VREPH*/ 14589) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #570
  {DBGFIELD(/*VSEL*/ 14618)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #571
  {DBGFIELD(/*VBLEND_VBLENDB_VBLENDF_VBLENDG_VBLENDH_VBLENDQ*/ 14623) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #572
  {DBGFIELD(/*VPK_VPKF_VPKG_VPKH*/ 14670) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #573
  {DBGFIELD(/*VPKS_VPKSF_VPKSG_VPKSH*/ 14689) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #574
  {DBGFIELD(/*VPKSFS_VPKSGS_VPKSHS*/ 14712) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #575
  {DBGFIELD(/*VPKLS_VPKLSF_VPKLSG_VPKLSH*/ 14733) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #576
  {DBGFIELD(/*VPKLSFS_VPKLSGS_VPKLSHS*/ 14760) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #577
  {DBGFIELD(/*VSEG_VSEGB_VSEGF_VSEGH*/ 14784) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #578
  {DBGFIELD(/*VGEM_VGEMB_VGEMF_VGEMG_VGEMH_VGEMQ*/ 14807) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #579
  {DBGFIELD(/*VUPH_VUPHB_VUPHF_VUPHG_VUPHH*/ 14842) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #580
  {DBGFIELD(/*VUPL_VUPLB_VUPLF_VUPLG*/ 14871) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #581
  {DBGFIELD(/*VUPLH_VUPLHB_VUPLHF_VUPLHG_VUPLHH_VUPLHW*/ 14894) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #582
  {DBGFIELD(/*VUPLL_VUPLLB_VUPLLF_VUPLLG_VUPLLH*/ 14935) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #583
  {DBGFIELD(/*VA_VAB_VAC_VACQ_VAF_VAG_VAH_VAQ*/ 14969) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #584
  {DBGFIELD(/*VACC_VACCB_VACCC_VACCCQ_VACCF_VACCG_VACCH_VACCQ*/ 15001) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #585
  {DBGFIELD(/*VAVG_VAVGB_VAVGF_VAVGG_VAVGH_VAVGQ*/ 15049) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #586
  {DBGFIELD(/*VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH_VAVGLQ*/ 15084) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #587
  {DBGFIELD(/*VN_VNC_VNN_VNO_VNX*/ 15125) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #588
  {DBGFIELD(/*VO_VOC*/ 15144)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #589
  {DBGFIELD(/*VCKSM*/ 15151)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #590
  {DBGFIELD(/*VCLZ_VCLZB_VCLZF_VCLZG_VCLZH_VCLZQ*/ 15157) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #591
  {DBGFIELD(/*VCTZ_VCTZB_VCTZF_VCTZG_VCTZH_VCTZQ*/ 15192) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #592
  {DBGFIELD(/*VD_VDF_VDG_VDL_VDLF_VDLG_VDLQ_VDQ*/ 15227) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #593
  {DBGFIELD(/*VEVAL*/ 15261)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #594
  {DBGFIELD(/*VX*/ 15267)                 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #595
  {DBGFIELD(/*VGFM*/ 15270)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #596
  {DBGFIELD(/*VGFMA_VGFMAB_VGFMAF_VGFMAG_VGFMAH*/ 15275) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #597
  {DBGFIELD(/*VGFMB_VGFMF_VGFMG_VGFMH*/ 15309) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #598
  {DBGFIELD(/*VLC_VLCB_VLCF_VLCG_VLCH_VLCQ*/ 15333) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #599
  {DBGFIELD(/*VLP_VLPB_VLPF_VLPG_VLPH_VLPQ*/ 15362) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #600
  {DBGFIELD(/*VMX_VMXB_VMXF_VMXG_VMXH_VMXQ*/ 15391) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #601
  {DBGFIELD(/*VMXL_VMXLB_VMXLF_VMXLG_VMXLH_VMXLQ*/ 15420) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #602
  {DBGFIELD(/*VMN_VMNB_VMNF_VMNG_VMNH_VMNQ*/ 15455) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #603
  {DBGFIELD(/*VMNL_VMNLB_VMNLF_VMNLG_VMNLH_VMNLQ*/ 15484) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #604
  {DBGFIELD(/*VMAL_VMALB_VMALF_VMALG_VMALQ*/ 15519) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #605
  {DBGFIELD(/*VMALE_VMALEB_VMALEF_VMALEG_VMALEH*/ 15548) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #606
  {DBGFIELD(/*VMALH_VMALHB_VMALHF_VMALHG_VMALHH_VMALHQ_VMALHW*/ 15582) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #607
  {DBGFIELD(/*VMALO_VMALOB_VMALOF_VMALOG_VMALOH*/ 15630) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #608
  {DBGFIELD(/*VMAO_VMAOB_VMAOF_VMAOG_VMAOH*/ 15664) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #609
  {DBGFIELD(/*VMAE_VMAEB_VMAEF_VMAEG_VMAEH*/ 15693) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #610
  {DBGFIELD(/*VMAH_VMAHB_VMAHF_VMAHG_VMAHH_VMAHQ*/ 15722) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #611
  {DBGFIELD(/*VME_VMEB_VMEF_VMEG_VMEH*/ 15757) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #612
  {DBGFIELD(/*VMH_VMHB_VMHF_VMHG_VMHH_VMHQ*/ 15781) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #613
  {DBGFIELD(/*VML_VMLB_VMLF_VMLG_VMLQ*/ 15810) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #614
  {DBGFIELD(/*VMLE_VMLEB_VMLEF_VMLEG_VMLEH*/ 15834) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #615
  {DBGFIELD(/*VMLH_VMLHB_VMLHF_VMLHG_VMLHH_VMLHQ_VMLHW*/ 15863) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #616
  {DBGFIELD(/*VMLO_VMLOB_VMLOF_VMLOG_VMLOH*/ 15904) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #617
  {DBGFIELD(/*VMO_VMOB_VMOF_VMOG_VMOH*/ 15933) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #618
  {DBGFIELD(/*VMSL_VMSLG*/ 15957)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #619
  {DBGFIELD(/*VPOPCT_VPOPCTB_VPOPCTF_VPOPCTG_VPOPCTH*/ 15968) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #620
  {DBGFIELD(/*VR_VRF_VRG_VRL_VRLF_VRLG_VRLQ_VRQ*/ 16007) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #621
  {DBGFIELD(/*VERLL_VERLLB_VERLLF_VERLLG_VERLLH*/ 16041) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #622
  {DBGFIELD(/*VERLLV_VERLLVB_VERLLVF_VERLLVG_VERLLVH*/ 16075) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #623
  {DBGFIELD(/*VERIM_VERIMB_VERIMF_VERIMG_VERIMH*/ 16114) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #624
  {DBGFIELD(/*VESL_VESLB_VESLF_VESLG_VESLH*/ 16148) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #625
  {DBGFIELD(/*VESLV_VESLVB_VESLVF_VESLVG_VESLVH*/ 16177) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #626
  {DBGFIELD(/*VESRA_VESRAB_VESRAF_VESRAG_VESRAH*/ 16211) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #627
  {DBGFIELD(/*VESRAV_VESRAVB_VESRAVF_VESRAVG_VESRAVH*/ 16245) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #628
  {DBGFIELD(/*VESRL_VESRLB_VESRLF_VESRLG_VESRLH*/ 16284) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #629
  {DBGFIELD(/*VESRLV_VESRLVB_VESRLVF_VESRLVG_VESRLVH*/ 16318) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #630
  {DBGFIELD(/*VSL_VSLDB*/ 16357)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #631
  {DBGFIELD(/*VSLB*/ 16367)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #632
  {DBGFIELD(/*VSRA_VSRL*/ 16372)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #633
  {DBGFIELD(/*VSRAB_VSRLB*/ 16382)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #634
  {DBGFIELD(/*VSLD*/ 16394)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #635
  {DBGFIELD(/*VSRD*/ 16399)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #636
  {DBGFIELD(/*VSB_VSBCBI_VSBCBIQ_VSBI_VSBIQ*/ 16404) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #637
  {DBGFIELD(/*VSCBI_VSCBIB_VSCBIF_VSCBIG_VSCBIH_VSCBIQ*/ 16434) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #638
  {DBGFIELD(/*VS_VSF_VSG_VSH_VSQ*/ 16475) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #639
  {DBGFIELD(/*VSUM_VSUMB_VSUMH*/ 16494)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #640
  {DBGFIELD(/*VSUMG_VSUMGF_VSUMGH*/ 16511) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #641
  {DBGFIELD(/*VSUMQ_VSUMQF_VSUMQG*/ 16531) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #642
  {DBGFIELD(/*VEC_VECB_VECF_VECG_VECH_VECQ*/ 16551) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #643
  {DBGFIELD(/*VECL_VECLB_VECLF_VECLG_VECLH_VECLQ*/ 16580) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #644
  {DBGFIELD(/*VCEQ_VCEQB_VCEQF_VCEQG_VCEQH_VCEQQ*/ 16615) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #645
  {DBGFIELD(/*VCEQBS_VCEQFS_VCEQGS_VCEQHS_VCEQQS*/ 16650) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #646
  {DBGFIELD(/*VCH_VCHB_VCHF_VCHG_VCHH_VCHQ*/ 16685) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #647
  {DBGFIELD(/*VCHBS_VCHFS_VCHGS_VCHHS_VCHQS*/ 16714) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #648
  {DBGFIELD(/*VCHL_VCHLB_VCHLF_VCHLG_VCHLH_VCHLQ*/ 16744) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #649
  {DBGFIELD(/*VCHLBS_VCHLFS_VCHLGS_VCHLHS_VCHLQS*/ 16779) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #650
  {DBGFIELD(/*VTM*/ 16814)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #651
  {DBGFIELD(/*VCFPL_VCFPS*/ 16818)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #652
  {DBGFIELD(/*VCDG_VCDLG*/ 16830)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #653
  {DBGFIELD(/*VCDGB_VCDLGB*/ 16841)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #654
  {DBGFIELD(/*WCDGB_WCDLGB*/ 16854)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #655
  {DBGFIELD(/*VCEFB_VCELFB*/ 16867)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #656
  {DBGFIELD(/*WCEFB_WCELFB*/ 16880)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #657
  {DBGFIELD(/*VCLFP_VCSFP*/ 16893)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #658
  {DBGFIELD(/*VCGD_VCLGD*/ 16905)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #659
  {DBGFIELD(/*VCGDB_VCLGDB*/ 16916)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #660
  {DBGFIELD(/*WCGDB_WCLGDB*/ 16929)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #661
  {DBGFIELD(/*VCFEB_VCLFEB*/ 16942)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #662
  {DBGFIELD(/*WCFEB_WCLFEB*/ 16955)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #663
  {DBGFIELD(/*VLDE_VLED*/ 16968)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #664
  {DBGFIELD(/*VLDEB_VLEDB*/ 16978)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #665
  {DBGFIELD(/*WLDEB_WLEDB*/ 16990)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #666
  {DBGFIELD(/*VFLL_VFLR*/ 17002)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #667
  {DBGFIELD(/*VFLLS_VFLRD*/ 17012)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #668
  {DBGFIELD(/*WFLLS_WFLRD*/ 17024)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #669
  {DBGFIELD(/*WFLLD*/ 17036)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #670
  {DBGFIELD(/*WFLRX*/ 17042)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #671
  {DBGFIELD(/*VFI_VFIDB*/ 17048)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #672
  {DBGFIELD(/*WFIDB*/ 17058)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #673
  {DBGFIELD(/*VFISB*/ 17064)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #674
  {DBGFIELD(/*WFISB*/ 17070)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #675
  {DBGFIELD(/*WFIXB*/ 17076)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #676
  {DBGFIELD(/*VFPSO*/ 17082)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #677
  {DBGFIELD(/*VFPSODB_WFPSODB*/ 17088)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #678
  {DBGFIELD(/*VFPSOSB_WFPSOSB*/ 17104)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #679
  {DBGFIELD(/*WFPSOXB*/ 17120)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #680
  {DBGFIELD(/*VFLCDB_VFLNDB_VFLPDB_WFLCDB_WFLNDB_WFLPDB*/ 17128) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #681
  {DBGFIELD(/*VFLCSB_VFLNSB_VFLPSB_WFLCSB_WFLNSB_WFLPSB*/ 17170) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #682
  {DBGFIELD(/*WFLCXB_WFLNXB_WFLPXB*/ 17212) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #683
  {DBGFIELD(/*VFMAX_VFMIN*/ 17233)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #684
  {DBGFIELD(/*VFMAXDB_VFMINDB*/ 17245)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #685
  {DBGFIELD(/*WFMAXDB_WFMINDB*/ 17261)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #686
  {DBGFIELD(/*VFMAXSB_VFMINSB*/ 17277)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #687
  {DBGFIELD(/*WFMAXSB_WFMINSB*/ 17293)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #688
  {DBGFIELD(/*WFMAXXB_WFMINXB*/ 17309)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #689
  {DBGFIELD(/*VFTCI*/ 17325)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #690
  {DBGFIELD(/*VFTCIDB_WFTCIDB*/ 17331)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #691
  {DBGFIELD(/*VFTCISB_WFTCISB*/ 17347)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #692
  {DBGFIELD(/*WFTCIXB*/ 17363)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #693
  {DBGFIELD(/*VFA_VFS*/ 17371)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #694
  {DBGFIELD(/*VFADB_VFSDB*/ 17379)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #695
  {DBGFIELD(/*WFADB_WFSDB*/ 17391)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #696
  {DBGFIELD(/*VFASB_VFSSB*/ 17403)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #697
  {DBGFIELD(/*WFASB_WFSSB*/ 17415)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #698
  {DBGFIELD(/*WFAXB_WFSXB*/ 17427)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #699
  {DBGFIELD(/*VFM_VFMDB*/ 17439)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #700
  {DBGFIELD(/*WFMDB_WFMSB*/ 17449)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #701
  {DBGFIELD(/*VFMSB*/ 17461)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #702
  {DBGFIELD(/*WFMXB*/ 17467)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #703
  {DBGFIELD(/*VFMA_VFMS_VFNMA_VFNMS*/ 17473) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #704
  {DBGFIELD(/*VFMADB_VFMSDB_VFNMADB_VFNMSDB*/ 17495) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #705
  {DBGFIELD(/*WFMADB_WFMSDB_WFNMADB_WFNMSDB*/ 17525) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #706
  {DBGFIELD(/*VFMASB_VFMSSB_VFNMASB_VFNMSSB*/ 17555) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #707
  {DBGFIELD(/*WFMASB_WFMSSB_WFNMASB_WFNMSSB*/ 17585) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #708
  {DBGFIELD(/*WFMAXB_WFMSXB_WFNMAXB_WFNMSXB*/ 17615) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #709
  {DBGFIELD(/*VFD*/ 17645)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #710
  {DBGFIELD(/*VFDDB_WFDDB*/ 17649)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #711
  {DBGFIELD(/*WFDSB*/ 17661)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #712
  {DBGFIELD(/*VFDSB*/ 17667)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #713
  {DBGFIELD(/*WFDXB*/ 17673)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #714
  {DBGFIELD(/*VFSQ*/ 17679)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #715
  {DBGFIELD(/*VFSQDB_WFSQDB*/ 17684)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #716
  {DBGFIELD(/*WFSQSB*/ 17698)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #717
  {DBGFIELD(/*VFSQSB*/ 17705)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #718
  {DBGFIELD(/*WFSQXB*/ 17712)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #719
  {DBGFIELD(/*VFCE_VFCH_VFCHE*/ 17719)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #720
  {DBGFIELD(/*VFCEDB_VFCHDB_VFCHEDB_VFKEDB_VFKHDB_VFKHEDB*/ 17735) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #721
  {DBGFIELD(/*WFCEDB_WFCHDB_WFCHEDB*/ 17779) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #722
  {DBGFIELD(/*WFKEDB_WFKHDB_WFKHEDB*/ 17801) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #723
  {DBGFIELD(/*VFCESB_VFCHESB_VFCHSB_VFKESB_VFKHESB_VFKHSB*/ 17823) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #724
  {DBGFIELD(/*WFCESB_WFCHESB_WFCHSB*/ 17867) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #725
  {DBGFIELD(/*WFKESB_WFKHESB_WFKHSB*/ 17889) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #726
  {DBGFIELD(/*WFCEXB_WFCHEXB_WFCHXB*/ 17911) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #727
  {DBGFIELD(/*WFKEXB_WFKHEXB_WFKHXB*/ 17933) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #728
  {DBGFIELD(/*VFCEDBS_VFCHDBS_VFCHEDBS*/ 17955) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #729
  {DBGFIELD(/*VFKEDBS_VFKHDBS_VFKHEDBS*/ 17980) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #730
  {DBGFIELD(/*WFCEDBS_WFCHDBS_WFCHEDBS_WFKEDBS_WFKHDBS_WFKHEDBS*/ 18005) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #731
  {DBGFIELD(/*VFCESBS_VFCHESBS_VFCHSBS_VFKESBS_VFKHESBS_VFKHSBS*/ 18055) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #732
  {DBGFIELD(/*WFCESBS_WFCHESBS_WFCHSBS*/ 18105) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #733
  {DBGFIELD(/*WFKESBS_WFKHESBS_WFKHSBS*/ 18130) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #734
  {DBGFIELD(/*WFCEXBS_WFCHEXBS_WFCHXBS*/ 18155) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #735
  {DBGFIELD(/*WFKEXBS_WFKHEXBS_WFKHXBS*/ 18180) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #736
  {DBGFIELD(/*WFC_WFK*/ 18205)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #737
  {DBGFIELD(/*WFCDB_WFKDB*/ 18213)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #738
  {DBGFIELD(/*WFCSB_WFKSB*/ 18225)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #739
  {DBGFIELD(/*WFCXB_WFKXB*/ 18237)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #740
  {DBGFIELD(/*LEFR_LEFR_16*/ 18249)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #741
  {DBGFIELD(/*LFER_LFER_16*/ 18262)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #742
  {DBGFIELD(/*VFAE_VFAEB*/ 18275)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #743
  {DBGFIELD(/*VFAEF_VFAEH*/ 18286)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #744
  {DBGFIELD(/*VFAEBS_VFAEFS_VFAEHS*/ 18298) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #745
  {DBGFIELD(/*VFAEZB_VFAEZF_VFAEZH*/ 18319) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #746
  {DBGFIELD(/*VFAEZBS_VFAEZFS_VFAEZHS*/ 18340) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #747
  {DBGFIELD(/*VFEE_VFEEB_VFEEF_VFEEH_VFEEZB_VFEEZF_VFEEZH*/ 18364) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #748
  {DBGFIELD(/*VFEEBS_VFEEFS_VFEEHS_VFEEZBS_VFEEZFS_VFEEZHS*/ 18408) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #749
  {DBGFIELD(/*VFENE_VFENEB_VFENEF_VFENEH_VFENEZB_VFENEZF_VFENEZH*/ 18453) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #750
  {DBGFIELD(/*VFENEBS_VFENEFS_VFENEHS_VFENEZBS_VFENEZFS_VFENEZHS*/ 18504) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #751
  {DBGFIELD(/*VISTR_VISTRB_VISTRF_VISTRH*/ 18555) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #752
  {DBGFIELD(/*VISTRBS_VISTRFS_VISTRHS*/ 18582) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #753
  {DBGFIELD(/*VSTRC_VSTRCB_VSTRCF_VSTRCH*/ 18606) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #754
  {DBGFIELD(/*VSTRCBS_VSTRCFS_VSTRCHS*/ 18633) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #755
  {DBGFIELD(/*VSTRCZB_VSTRCZF_VSTRCZH*/ 18657) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #756
  {DBGFIELD(/*VSTRCZBS_VSTRCZFS_VSTRCZHS*/ 18681) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #757
  {DBGFIELD(/*VSTRS_VSTRSB_VSTRSF_VSTRSH*/ 18708) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #758
  {DBGFIELD(/*VSTRSZB_VSTRSZF_VSTRSZH*/ 18735) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #759
  {DBGFIELD(/*VCFN*/ 18759)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #760
  {DBGFIELD(/*VCLFNH_VCLFNL*/ 18764)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #761
  {DBGFIELD(/*VCNF_VCRNF*/ 18778)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #762
  {DBGFIELD(/*VLIP*/ 18789)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #763
  {DBGFIELD(/*VPKZ*/ 18794)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #764
  {DBGFIELD(/*VUPKZ*/ 18799)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #765
  {DBGFIELD(/*VCVB_VCVBG_VCVBGOpt_VCVBOpt_VCVBQ*/ 18805) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #766
  {DBGFIELD(/*VCVD_VCVDG_VCVDQ*/ 18839)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #767
  {DBGFIELD(/*VAP_VSP*/ 18856)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #768
  {DBGFIELD(/*VMP_VMSP*/ 18864)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #769
  {DBGFIELD(/*VDP_VRP*/ 18873)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #770
  {DBGFIELD(/*VSDP*/ 18881)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #771
  {DBGFIELD(/*VSRP_VSRPR*/ 18886)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #772
  {DBGFIELD(/*VPSOP*/ 18897)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #773
  {DBGFIELD(/*VCP_VTP_VTPOpt_VTZ*/ 18903) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #774
  {DBGFIELD(/*VSCHDP_VSCHP_VSCHSP_VSCHXP*/ 18922) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #775
  {DBGFIELD(/*VSCSHP*/ 18949)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #776
  {DBGFIELD(/*VCSPH*/ 18956)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #777
  {DBGFIELD(/*VCLZDP*/ 18962)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #778
  {DBGFIELD(/*VPKZR*/ 18969)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #779
  {DBGFIELD(/*VUPKZH*/ 18975)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #780
  {DBGFIELD(/*VUPKZL*/ 18982)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #781
  {DBGFIELD(/*EPSW*/ 18989)               3, true, true, false, 14, 1,  9, 3,  0, 0}, // #782
  {DBGFIELD(/*LPSW_LPSWE_LPSWEY*/ 18994)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #783
  {DBGFIELD(/*IPK*/ 19012)                3, true, true, false,  1, 1, 33, 3,  0, 0}, // #784
  {DBGFIELD(/*SPKA*/ 19016)               1, false, true, false,  3, 1,  1, 3,  0, 0}, // #785
  {DBGFIELD(/*SSM*/ 19021)                1, false, true, false,  3, 1,  1, 3,  0, 0}, // #786
  {DBGFIELD(/*STNSM_STOSM*/ 19025)        3, true, true, false,  4, 2,  1, 4,  0, 0}, // #787
  {DBGFIELD(/*IAC*/ 19037)                1, false, false, false,  1, 1, 33, 3,  0, 0}, // #788
  {DBGFIELD(/*SAC_SACF*/ 19041)           1, false, true, false,  3, 1,  1, 3,  0, 0}, // #789
  {DBGFIELD(/*LCTL_LCTLG*/ 19050)         3, true, true, false, 17, 1, 24, 4,  0, 0}, // #790
  {DBGFIELD(/*STCTG_STCTL*/ 19061)        3, true, true, false, 58, 2,  1, 4,  0, 0}, // #791
  {DBGFIELD(/*EPAIR_EPAR_ESAIR_ESAR*/ 19073) 1, false, false, false,  3, 1, 12, 3,  0, 0}, // #792
  {DBGFIELD(/*SSAIR_SSAR*/ 19095)         3, true, true, false, 14, 1, 10, 2,  0, 0}, // #793
  {DBGFIELD(/*ESEA*/ 19106)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #794
  {DBGFIELD(/*SPX_STPX*/ 19111)           3, true, true, false, 14, 1, 10, 2,  0, 0}, // #795
  {DBGFIELD(/*LBEAR*/ 19120)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #796
  {DBGFIELD(/*STBEAR*/ 19126)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #797
  {DBGFIELD(/*ISKE*/ 19133)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #798
  {DBGFIELD(/*IVSK*/ 19138)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #799
  {DBGFIELD(/*SSKE_SSKEOpt*/ 19143)       3, true, true, false, 14, 1, 10, 2,  0, 0}, // #800
  {DBGFIELD(/*RRBE_RRBM*/ 19156)          3, true, true, false, 14, 1, 10, 2,  0, 0}, // #801
  {DBGFIELD(/*IRBM*/ 19166)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #802
  {DBGFIELD(/*PFMF*/ 19171)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #803
  {DBGFIELD(/*TB*/ 19176)                 3, true, true, false, 14, 1,  9, 3,  0, 0}, // #804
  {DBGFIELD(/*PGIN*/ 19179)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #805
  {DBGFIELD(/*PGOUT*/ 19184)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #806
  {DBGFIELD(/*IPTE_IPTEOpt_IPTEOptOpt*/ 19190) 3, true, true, false, 14, 1, 10, 2,  0, 0}, // #807
  {DBGFIELD(/*IDTE_IDTEOpt*/ 19214)       3, true, true, false, 14, 1, 10, 2,  0, 0}, // #808
  {DBGFIELD(/*RDP_RDPOpt*/ 19227)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #809
  {DBGFIELD(/*CRDTE_CRDTEOpt*/ 19238)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #810
  {DBGFIELD(/*PTLB*/ 19253)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #811
  {DBGFIELD(/*CSP_CSPG*/ 19258)           3, true, true, false, 14, 1,  9, 3,  0, 0}, // #812
  {DBGFIELD(/*LPTEA*/ 19267)              3, true, true, false, 14, 1,  8, 4,  0, 0}, // #813
  {DBGFIELD(/*LRA_LRAG_LRAY*/ 19273)      3, true, true, false, 14, 1,  9, 3,  0, 0}, // #814
  {DBGFIELD(/*STRAG*/ 19287)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #815
  {DBGFIELD(/*LURA_LURAG*/ 19293)         3, true, true, false, 14, 1, 10, 2,  0, 0}, // #816
  {DBGFIELD(/*STURA_STURG*/ 19304)        3, true, true, false, 14, 1, 10, 2,  0, 0}, // #817
  {DBGFIELD(/*TPROT*/ 19316)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #818
  {DBGFIELD(/*MVCK_MVCP_MVCS*/ 19322)     3, true, true, false, 14, 1, 10, 2,  0, 0}, // #819
  {DBGFIELD(/*MVCDK_MVCSK*/ 19337)        3, true, true, false, 14, 1, 10, 2,  0, 0}, // #820
  {DBGFIELD(/*MVCOS*/ 19349)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #821
  {DBGFIELD(/*MVPG*/ 19355)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #822
  {DBGFIELD(/*LASP*/ 19360)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #823
  {DBGFIELD(/*PALB*/ 19365)               3, true, true, false,  3, 1,  1, 3,  0, 0}, // #824
  {DBGFIELD(/*PC*/ 19370)                 3, true, true, false, 14, 1, 10, 2,  0, 0}, // #825
  {DBGFIELD(/*PR*/ 19373)                 3, true, true, false, 14, 1, 10, 2,  0, 0}, // #826
  {DBGFIELD(/*PT_PTI*/ 19376)             3, true, true, false, 14, 1, 10, 2,  0, 0}, // #827
  {DBGFIELD(/*RP*/ 19383)                 3, true, true, false, 14, 1, 10, 2,  0, 0}, // #828
  {DBGFIELD(/*BSA_BSG*/ 19386)            3, true, true, false, 14, 1, 10, 2,  0, 0}, // #829
  {DBGFIELD(/*TAR*/ 19394)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #830
  {DBGFIELD(/*BAKR*/ 19398)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #831
  {DBGFIELD(/*EREG_EREGG*/ 19403)         3, true, true, false, 14, 1, 10, 2,  0, 0}, // #832
  {DBGFIELD(/*ESTA_MSTA*/ 19414)          3, true, true, false, 14, 1,  9, 3,  0, 0}, // #833
  {DBGFIELD(/*PTFF*/ 19424)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #834
  {DBGFIELD(/*SCK_SCKC_SCKPF*/ 19429)     3, true, true, false, 14, 1, 10, 2,  0, 0}, // #835
  {DBGFIELD(/*SPT*/ 19444)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #836
  {DBGFIELD(/*STCK_STCKF*/ 19448)         3, true, true, false, 14, 1, 10, 2,  0, 0}, // #837
  {DBGFIELD(/*STCKE*/ 19459)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #838
  {DBGFIELD(/*STCKC*/ 19465)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #839
  {DBGFIELD(/*STPT*/ 19471)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #840
  {DBGFIELD(/*STAP*/ 19476)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #841
  {DBGFIELD(/*STIDP*/ 19481)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #842
  {DBGFIELD(/*STSI*/ 19487)               3, true, true, false, 14, 1,  9, 3,  0, 0}, // #843
  {DBGFIELD(/*STFL_STFLE*/ 19492)         3, true, true, false, 14, 1,  9, 3,  0, 0}, // #844
  {DBGFIELD(/*ECAG*/ 19503)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #845
  {DBGFIELD(/*ECTG*/ 19508)               3, true, true, false, 14, 1,  9, 3,  0, 0}, // #846
  {DBGFIELD(/*PTF*/ 19513)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #847
  {DBGFIELD(/*PCKMO*/ 19517)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #848
  {DBGFIELD(/*QPACI*/ 19523)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #849
  {DBGFIELD(/*SVC*/ 19529)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #850
  {DBGFIELD(/*MC*/ 19533)                 3, true, true, false,  1, 1,  1, 3,  0, 0}, // #851
  {DBGFIELD(/*DIAG*/ 19536)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #852
  {DBGFIELD(/*TRACE*/ 19541)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #853
  {DBGFIELD(/*TRACG*/ 19547)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #854
  {DBGFIELD(/*TRAP2_TRAP4*/ 19553)        3, true, true, false, 14, 1, 10, 2,  0, 0}, // #855
  {DBGFIELD(/*SIGA_SIGP*/ 19565)          3, true, true, false, 14, 1, 10, 2,  0, 0}, // #856
  {DBGFIELD(/*SIE*/ 19575)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #857
  {DBGFIELD(/*LPP*/ 19579)                1, false, false, false,  1, 1,  1, 3,  0, 0}, // #858
  {DBGFIELD(/*ECPGA*/ 19583)              3, true, true, false, 14, 1,  9, 3,  0, 0}, // #859
  {DBGFIELD(/*ECCTR_EPCTR*/ 19589)        3, true, true, false, 14, 1,  9, 3,  0, 0}, // #860
  {DBGFIELD(/*LCCTL*/ 19601)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #861
  {DBGFIELD(/*LPCTL_LSCTL*/ 19607)        3, true, true, false, 14, 1, 10, 2,  0, 0}, // #862
  {DBGFIELD(/*QCTRI_QSI*/ 19619)          3, true, true, false, 14, 1, 10, 2,  0, 0}, // #863
  {DBGFIELD(/*SCCTR_SPCTR*/ 19629)        3, true, true, false, 14, 1, 10, 2,  0, 0}, // #864
  {DBGFIELD(/*CSCH_HSCH_RSCH_XSCH*/ 19641) 3, true, true, false, 14, 1, 10, 2,  0, 0}, // #865
  {DBGFIELD(/*MSCH_SSCH_STSCH_TSCH*/ 19661) 3, true, true, false, 14, 1, 10, 2,  0, 0}, // #866
  {DBGFIELD(/*RCHP*/ 19682)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #867
  {DBGFIELD(/*SCHM*/ 19687)               3, true, true, false, 14, 1, 10, 2,  0, 0}, // #868
  {DBGFIELD(/*STCPS_STCRW*/ 19692)        3, true, true, false, 14, 1, 10, 2,  0, 0}, // #869
  {DBGFIELD(/*TPEI_TPI*/ 19704)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #870
  {DBGFIELD(/*SAL*/ 19713)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #871
  {DBGFIELD(/*NOP_NOPOpt_NOPR_NOPROpt*/ 19717) 1, false, true, false,  3, 1,  1, 3,  0, 0}, // #872
  {DBGFIELD(/*JGNOP_JNOP*/ 19741)         1, false, true, false,  3, 1,  1, 3,  0, 0}, // #873
  {DBGFIELD(/*KDSA_KIMD_KLMD_KMAC*/ 19752) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #874
  {DBGFIELD(/*VUPH_VUPHB_VUPHF_VUPHH*/ 19772) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #875
  {DBGFIELD(/*VUPL_VUPLB_VUPLF*/ 19795)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #876
  {DBGFIELD(/*VUPLH_VUPLHB_VUPLHF_VUPLHH_VUPLHW*/ 19812) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #877
  {DBGFIELD(/*VUPLL_VUPLLB_VUPLLF_VUPLLH*/ 19846) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #878
  {DBGFIELD(/*VAVG_VAVGB_VAVGF_VAVGG_VAVGH*/ 19873) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #879
  {DBGFIELD(/*VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH*/ 19902) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #880
  {DBGFIELD(/*VCLZ_VCLZB_VCLZF_VCLZG_VCLZH*/ 19936) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #881
  {DBGFIELD(/*VCTZ_VCTZB_VCTZF_VCTZG_VCTZH*/ 19965) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #882
  {DBGFIELD(/*VLC_VLCB_VLCF_VLCG_VLCH*/ 19994) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #883
  {DBGFIELD(/*VLP_VLPB_VLPF_VLPG_VLPH*/ 20018) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #884
  {DBGFIELD(/*VMX_VMXB_VMXF_VMXG_VMXH*/ 20042) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #885
  {DBGFIELD(/*VMXL_VMXLB_VMXLF_VMXLG_VMXLH*/ 20066) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #886
  {DBGFIELD(/*VMN_VMNB_VMNF_VMNG_VMNH*/ 20095) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #887
  {DBGFIELD(/*VMNL_VMNLB_VMNLF_VMNLG_VMNLH*/ 20119) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #888
  {DBGFIELD(/*VMAL_VMALB_VMALF*/ 20148)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #889
  {DBGFIELD(/*VMALE_VMALEB_VMALEF_VMALEH*/ 20165) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #890
  {DBGFIELD(/*VMALH_VMALHB_VMALHF_VMALHH_VMALHW*/ 20192) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #891
  {DBGFIELD(/*VMALO_VMALOB_VMALOF_VMALOH*/ 20226) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #892
  {DBGFIELD(/*VMAO_VMAOB_VMAOF_VMAOH*/ 20253) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #893
  {DBGFIELD(/*VMAE_VMAEB_VMAEF_VMAEH*/ 20276) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #894
  {DBGFIELD(/*VMAH_VMAHB_VMAHF_VMAHH*/ 20299) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #895
  {DBGFIELD(/*VME_VMEB_VMEF_VMEH*/ 20322) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #896
  {DBGFIELD(/*VMH_VMHB_VMHF_VMHH*/ 20341) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #897
  {DBGFIELD(/*VML_VMLB_VMLF*/ 20360)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #898
  {DBGFIELD(/*VMLE_VMLEB_VMLEF_VMLEH*/ 20374) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #899
  {DBGFIELD(/*VMLH_VMLHB_VMLHF_VMLHH_VMLHW*/ 20397) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #900
  {DBGFIELD(/*VMLO_VMLOB_VMLOF_VMLOH*/ 20426) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #901
  {DBGFIELD(/*VMO_VMOB_VMOF_VMOH*/ 20449) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #902
  {DBGFIELD(/*VEC_VECB_VECF_VECG_VECH*/ 20468) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #903
  {DBGFIELD(/*VECL_VECLB_VECLF_VECLG_VECLH*/ 20492) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #904
  {DBGFIELD(/*VCEQ_VCEQB_VCEQF_VCEQG_VCEQH*/ 20521) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #905
  {DBGFIELD(/*VCEQBS_VCEQFS_VCEQGS_VCEQHS*/ 20550) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #906
  {DBGFIELD(/*VCH_VCHB_VCHF_VCHG_VCHH*/ 20578) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #907
  {DBGFIELD(/*VCHBS_VCHFS_VCHGS_VCHHS*/ 20602) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #908
  {DBGFIELD(/*VCHL_VCHLB_VCHLF_VCHLG_VCHLH*/ 20626) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #909
  {DBGFIELD(/*VCHLBS_VCHLFS_VCHLGS_VCHLHS*/ 20655) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #910
  {DBGFIELD(/*VCVB_VCVBG_VCVBGOpt_VCVBOpt*/ 20683) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #911
  {DBGFIELD(/*VCVD_VCVDG*/ 20711)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #912
  {DBGFIELD(/*VSRP*/ 20722)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #913
  {DBGFIELD(/*VCP_VTP*/ 20727)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #914
  {DBGFIELD(/*LPSW_LPSWE*/ 20735)         3, true, true, false, 14, 1, 10, 2,  0, 0}, // #915
  {DBGFIELD(/*KIMD_KLMD_KMAC*/ 20746)     3, true, true, false, 14, 1,  8, 4,  0, 0}, // #916
  {DBGFIELD(/*POPCNT*/ 20761)             1, false, false, false,  1, 1, 32, 4,  0, 0}, // #917
  {DBGFIELD(/*VFI*/ 20768)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #918
  {DBGFIELD(/*VFM*/ 20772)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #919
  {DBGFIELD(/*VCVB_VCVBG*/ 20776)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #920
  {DBGFIELD(/*AGF*/ 20787)                3, true, true, false, 10, 2, 36, 5,  1, 1}, // #921
  {DBGFIELD(/*SGF*/ 20791)                3, true, true, false, 10, 2, 36, 5,  1, 1}, // #922
  {DBGFIELD(/*KM_KMC_KMCTR_KMF_KMO*/ 20795) 3, true, true, false, 14, 1, 106, 5,  0, 0}, // #923
  {DBGFIELD(/*PCC_PPNO*/ 20816)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #924
  {DBGFIELD(/*VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH*/ 20825) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #925
  {DBGFIELD(/*VN_VNC_VNO*/ 20859)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #926
  {DBGFIELD(/*VO*/ 20870)                 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #927
  {DBGFIELD(/*VPOPCT*/ 20873)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #928
  {DBGFIELD(/*WFMDB*/ 20880)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #929
  {DBGFIELD(/*VFMA_VFMS*/ 20886)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #930
  {DBGFIELD(/*VFMADB_VFMSDB*/ 20896)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #931
  {DBGFIELD(/*WFMADB_WFMSDB*/ 20910)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #932
  {DBGFIELD(/*VFCEDB_VFCHDB_VFCHEDB*/ 20924) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #933
  {DBGFIELD(/*WFCEDBS_WFCHDBS_WFCHEDBS*/ 20946) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #934
  {DBGFIELD(/*TPI*/ 20971)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #935
  {DBGFIELD(/*LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ*/ 20975) 1, false, true, false,  1, 1, 29, 3,  0, 0}, // #936
  {DBGFIELD(/*LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ*/ 21415) 1, false, true, false,  4, 2, 37, 4,  1, 1}, // #937
  {DBGFIELD(/*STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ*/ 21811) 1, false, true, false,  4, 2,  1, 4,  0, 0}, // #938
  {DBGFIELD(/*ALSI_ASI*/ 22251)           1, false, false, false,  4, 2, 19, 5,  0, 0}, // #939
  {DBGFIELD(/*ALGF*/ 22260)               1, false, false, false,  4, 2, 19, 5,  1, 1}, // #940
  {DBGFIELD(/*PCC*/ 22265)                3, true, true, false, 14, 1,  8, 4,  0, 0}, // #941
  {DBGFIELD(/*CELFBR_CELGBR*/ 22269)      3, true, true, false, 66, 2, 118, 4,  0, 0}, // #942
  {DBGFIELD(/*MD_MEE*/ 22283)             1, false, false, false, 62, 2, 63, 4,  1, 1}, // #943
  {DBGFIELD(/*MDR_MEER*/ 22290)           1, false, false, false, 60, 1, 60, 3,  0, 0}, // #944
  {DBGFIELD(/*CFDTR*/ 22299)              3, true, true, false, 39, 2, 122, 5,  0, 0}, // #945
  {DBGFIELD(/*CFXTR*/ 22305)              3, true, true, false, 36, 2, 143, 5,  0, 0}, // #946
  {DBGFIELD(/*TDCDT_TDGDT*/ 22311)        1, false, false, false, 79, 2, 41, 4,  0, 0}, // #947
  {DBGFIELD(/*SCK*/ 22323)                3, true, true, false, 14, 1, 10, 2,  0, 0}, // #948
  {DBGFIELD(/*SCKPF*/ 22327)              3, true, true, false, 14, 1, 10, 2,  0, 0}, // #949
  {DBGFIELD(/*RISBG_RISBG32_RISBG32Opt_RISBGOpt_RISBGZ_RISBGZOpt*/ 22333) 1, false, false, false,  1, 1,  1, 3,  0, 0}, // #950
}; // Z196ModelSchedClasses

#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
static constexpr char SystemZSchedClassNamesStorage[] =
  "\0"
  "InvalidSchedClass\0"
  "ADJDYNALLOC\0"
  "CallBRCL_BRC_BRCAsm_BRCL_BRCLAsm\0"
  "CallJG_J_JAsmE_JAsmH_JAsmHE_JAsmL_JAsmLE_JAsmLH_JAsmM_JAsmNE_JAsmNH_JAsmNHE_JAsmNL_JAsmNLE_JAsmNLH_JAsmNM_JAsmNO_JAsmNP_JAsmNZ_JAsmO_JAsmP_JAsmZ_JG_JGAsmE_JGAsmH_JGAsmHE_JGAsmL_JGAsmLE_JGAsmLH_JGAsmM_JGAsmNE_JGAsmNH_JGAsmNHE_JGAsmNL_JGAsmNLE_JGAsmNLH_JGAsmNM_JGAsmNO_JGAsmNP_JGAsmNZ_JGAsmO_JGAsmP_JGAsmZ\0"
  "CallBCR_BC_BCAsm_BCR_BCRAsm\0"
  "CallBR_B_BAsmE_BAsmH_BAsmHE_BAsmL_BAsmLE_BAsmLH_BAsmM_BAsmNE_BAsmNH_BAsmNHE_BAsmNL_BAsmNLE_BAsmNLH_BAsmNM_BAsmNO_BAsmNP_BAsmNZ_BAsmO_BAsmP_BAsmZ_BR_BRAsmE_BRAsmH_BRAsmHE_BRAsmL_BRAsmLE_BRAsmLH_BRAsmM_BRAsmNE_BRAsmNH_BRAsmNHE_BRAsmNL_BRAsmNLE_BRAsmNLH_BRAsmNM_BRAsmNO_BRAsmNP_BRAsmNZ_BRAsmO_BRAsmP_BRAsmZ\0"
  "BI_BIAsmE_BIAsmH_BIAsmHE_BIAsmL_BIAsmLE_BIAsmLH_BIAsmM_BIAsmNE_BIAsmNH_BIAsmNHE_BIAsmNL_BIAsmNLE_BIAsmNLH_BIAsmNM_BIAsmNO_BIAsmNP_BIAsmNZ_BIAsmO_BIAsmP_BIAsmZ_BIC_BICAsm\0"
  "BRCT_BRCTG\0"
  "BRCTH\0"
  "BCT_BCTG_BCTGR_BCTR\0"
  "BRXH_BRXHG_BRXLE_BRXLG_BXH_BXHG_BXLE_BXLEG\0"
  "CGIJ_CGIJAsm_CGIJAsmE_CGIJAsmH_CGIJAsmHE_CGIJAsmL_CGIJAsmLE_CGIJAsmLH_CGIJAsmNE_CGIJAsmNH_CGIJAsmNHE_CGIJAsmNL_CGIJAsmNLE_CGIJAsmNLH_CGRJ_CGRJAsm_CGRJAsmE_CGRJAsmH_CGRJAsmHE_CGRJAsmL_CGRJAsmLE_CGRJAsmLH_CGRJAsmNE_CGRJAsmNH_CGRJAsmNHE_CGRJAsmNL_CGRJAsmNLE_CGRJAsmNLH_CIJ_CIJAsm_CIJAsmE_CIJAsmH_CIJAsmHE_CIJAsmL_CIJAsmLE_CIJAsmLH_CIJAsmNE_CIJAsmNH_CIJAsmNHE_CIJAsmNL_CIJAsmNLE_CIJAsmNLH_CLGIJ_CLGIJAsm_CLGIJAsmE_CLGIJAsmH_CLGIJAsmHE_CLGIJAsmL_CLGIJAsmLE_CLGIJAsmLH_CLGIJAsmNE_CLGIJAsmNH_CLGIJAsmNHE_CLGIJAsmNL_CLGIJAsmNLE_CLGIJAsmNLH_CLGRJ_CLGRJAsm_CLGRJAsmE_CLGRJAsmH_CLGRJAsmHE_CLGRJAsmL_CLGRJAsmLE_CLGRJAsmLH_CLGRJAsmNE_CLGRJAsmNH_CLGRJAsmNHE_CLGRJAsmNL_CLGRJAsmNLE_CLGRJAsmNLH_CLIJ_CLIJAsm_CLIJAsmE_CLIJAsmH_CLIJAsmHE_CLIJAsmL_CLIJAsmLE_CLIJAsmLH_CLIJAsmNE_CLIJAsmNH_CLIJAsmNHE_CLIJAsmNL_CLIJAsmNLE_CLIJAsmNLH_CLRJ_CLRJAsm_CLRJAsmE_CLRJAsmH_CLRJAsmHE_CLRJAsmL_CLRJAsmLE_CLRJAsmLH_CLRJAsmNE_CLRJAsmNH_CLRJAsmNHE_CLRJAsmNL_CLRJAsmNLE_CLRJAsmNLH_CRJ_CRJAsm_CRJAsmE_CRJAsmH_CRJAsmHE_CRJAsmL_CRJAsmLE_CRJAsmLH_CRJAsmNE_CRJAsmNH_CRJAsmNHE_CRJAsmNL_CRJAsmNLE_CRJAsmNLH\0"
  "CGIBCall_CGIBReturn_CGRBCall_CGRBReturn_CIBCall_CIBReturn_CLGIBCall_CLGIBReturn_CLGRBCall_CLGRBReturn_CLIBCall_CLIBReturn_CLRBCall_CLRBReturn_CRBCall_CRBReturn_CGIB_CGIBAsm_CGIBAsmE_CGIBAsmH_CGIBAsmHE_CGIBAsmL_CGIBAsmLE_CGIBAsmLH_CGIBAsmNE_CGIBAsmNH_CGIBAsmNHE_CGIBAsmNL_CGIBAsmNLE_CGIBAsmNLH_CGRB_CGRBAsm_CGRBAsmE_CGRBAsmH_CGRBAsmHE_CGRBAsmL_CGRBAsmLE_CGRBAsmLH_CGRBAsmNE_CGRBAsmNH_CGRBAsmNHE_CGRBAsmNL_CGRBAsmNLE_CGRBAsmNLH_CIB_CIBAsm_CIBAsmE_CIBAsmH_CIBAsmHE_CIBAsmL_CIBAsmLE_CIBAsmLH_CIBAsmNE_CIBAsmNH_CIBAsmNHE_CIBAsmNL_CIBAsmNLE_CIBAsmNLH_CLGIB_CLGIBAsm_CLGIBAsmE_CLGIBAsmH_CLGIBAsmHE_CLGIBAsmL_CLGIBAsmLE_CLGIBAsmLH_CLGIBAsmNE_CLGIBAsmNH_CLGIBAsmNHE_CLGIBAsmNL_CLGIBAsmNLE_CLGIBAsmNLH_CLGRB_CLGRBAsm_CLGRBAsmE_CLGRBAsmH_CLGRBAsmHE_CLGRBAsmL_CLGRBAsmLE_CLGRBAsmLH_CLGRBAsmNE_CLGRBAsmNH_CLGRBAsmNHE_CLGRBAsmNL_CLGRBAsmNLE_CLGRBAsmNLH_CLIB_CLIBAsm_CLIBAsmE_CLIBAsmH_CLIBAsmHE_CLIBAsmL_CLIBAsmLE_CLIBAsmLH_CLIBAsmNE_CLIBAsmNH_CLIBAsmNHE_CLIBAsmNL_CLIBAsmNLE_CLIBAsmNLH_CLRB_CLRBAsm_CLRBAsmE_CLRBAsmH_CLRBAsmHE_CLRBAsmL_CLRBAsmLE_CLRBAsmLH_CLRBAsmNE_CLRBAsmNH_CLRBAsmNHE_CLRBAsmNL_CLRBAsmNLE_CLRBAsmNLH_CRB_CRBAsm_CRBAsmE_CRBAsmH_CRBAsmHE_CRBAsmL_CRBAsmLE_CRBAsmLH_CRBAsmNE_CRBAsmNH_CRBAsmNHE_CRBAsmNL_CRBAsmNLE_CRBAsmNLH\0"
  "CondTrap_Trap\0"
  "CGIT_CGITAsm_CGITAsmE_CGITAsmH_CGITAsmHE_CGITAsmL_CGITAsmLE_CGITAsmLH_CGITAsmNE_CGITAsmNH_CGITAsmNHE_CGITAsmNL_CGITAsmNLE_CGITAsmNLH_CGRT_CGRTAsm_CGRTAsmE_CGRTAsmH_CGRTAsmHE_CGRTAsmL_CGRTAsmLE_CGRTAsmLH_CGRTAsmNE_CGRTAsmNH_CGRTAsmNHE_CGRTAsmNL_CGRTAsmNLE_CGRTAsmNLH_CIT_CITAsm_CITAsmE_CITAsmH_CITAsmHE_CITAsmL_CITAsmLE_CITAsmLH_CITAsmNE_CITAsmNH_CITAsmNHE_CITAsmNL_CITAsmNLE_CITAsmNLH_CRT_CRTAsm_CRTAsmE_CRTAsmH_CRTAsmHE_CRTAsmL_CRTAsmLE_CRTAsmLH_CRTAsmNE_CRTAsmNH_CRTAsmNHE_CRTAsmNL_CRTAsmNLE_CRTAsmNLH\0"
  "CLGRT_CLGRTAsm_CLGRTAsmE_CLGRTAsmH_CLGRTAsmHE_CLGRTAsmL_CLGRTAsmLE_CLGRTAsmLH_CLGRTAsmNE_CLGRTAsmNH_CLGRTAsmNHE_CLGRTAsmNL_CLGRTAsmNLE_CLGRTAsmNLH_CLRT_CLRTAsm_CLRTAsmE_CLRTAsmH_CLRTAsmHE_CLRTAsmL_CLRTAsmLE_CLRTAsmLH_CLRTAsmNE_CLRTAsmNH_CLRTAsmNHE_CLRTAsmNL_CLRTAsmNLE_CLRTAsmNLH\0"
  "CLFIT_CLFITAsm_CLFITAsmE_CLFITAsmH_CLFITAsmHE_CLFITAsmL_CLFITAsmLE_CLFITAsmLH_CLFITAsmNE_CLFITAsmNH_CLFITAsmNHE_CLFITAsmNL_CLFITAsmNLE_CLFITAsmNLH_CLGIT_CLGITAsm_CLGITAsmE_CLGITAsmH_CLGITAsmHE_CLGITAsmL_CLGITAsmLE_CLGITAsmLH_CLGITAsmNE_CLGITAsmNH_CLGITAsmNHE_CLGITAsmNL_CLGITAsmNLE_CLGITAsmNLH\0"
  "CLGT_CLGTAsm_CLGTAsmE_CLGTAsmH_CLGTAsmHE_CLGTAsmL_CLGTAsmLE_CLGTAsmLH_CLGTAsmNE_CLGTAsmNH_CLGTAsmNHE_CLGTAsmNL_CLGTAsmNLE_CLGTAsmNLH_CLT_CLTAsm_CLTAsmE_CLTAsmH_CLTAsmHE_CLTAsmL_CLTAsmLE_CLTAsmLH_CLTAsmNE_CLTAsmNH_CLTAsmNHE_CLTAsmNL_CLTAsmNLE_CLTAsmNLH\0"
  "BRAS\0"
  "CallBRASL_CallBRASL_XPLINK64_BRASL\0"
  "CallBASR_CallBASR_STACKEXT_CallBASR_XPLINK64_BAS_BASR\0"
  "TLS_GDCALL_TLS_LDCALL\0"
  "Return_Return_XPLINK\0"
  "CondReturn_CondReturn_XPLINK\0"
  "MVGHI_MVHHI_MVHI\0"
  "MVI_MVIY\0"
  "MVC\0"
  "MVCL_MVCLE_MVCLU\0"
  "MVCRL\0"
  "COPY_TO_REGCLASS_COPY\0"
  "EXTRACT_SUBREG\0"
  "INSERT_SUBREG\0"
  "REG_SEQUENCE\0"
  "LMux_L_LFH_LRL_LY\0"
  "LCBB\0"
  "LG_LGRL\0"
  "L128\0"
  "LLIHF_LLIHH_LLIHL\0"
  "LLILF_LLILH_LLILL\0"
  "LGFI_LGHI\0"
  "LHIMux_LHI\0"
  "LR\0"
  "LZRF_LZRG\0"
  "LAT_LFHAT_LGAT\0"
  "LT_LTG\0"
  "LTGR_LTR\0"
  "STG_STGRL\0"
  "ST128\0"
  "STMux_ST_STFH_STRL_STY\0"
  "MVST\0"
  "LOCRMux\0"
  "LOCFHR_LOCFHRAsm_LOCFHRAsmE_LOCFHRAsmH_LOCFHRAsmHE_LOCFHRAsmL_LOCFHRAsmLE_LOCFHRAsmLH_LOCFHRAsmM_LOCFHRAsmNE_LOCFHRAsmNH_LOCFHRAsmNHE_LOCFHRAsmNL_LOCFHRAsmNLE_LOCFHRAsmNLH_LOCFHRAsmNM_LOCFHRAsmNO_LOCFHRAsmNP_LOCFHRAsmNZ_LOCFHRAsmO_LOCFHRAsmP_LOCFHRAsmZ_LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ\0"
  "LOCHIMux_LOCGHI_LOCGHIAsm_LOCGHIAsmE_LOCGHIAsmH_LOCGHIAsmHE_LOCGHIAsmL_LOCGHIAsmLE_LOCGHIAsmLH_LOCGHIAsmM_LOCGHIAsmNE_LOCGHIAsmNH_LOCGHIAsmNHE_LOCGHIAsmNL_LOCGHIAsmNLE_LOCGHIAsmNLH_LOCGHIAsmNM_LOCGHIAsmNO_LOCGHIAsmNP_LOCGHIAsmNZ_LOCGHIAsmO_LOCGHIAsmP_LOCGHIAsmZ_LOCHHI_LOCHHIAsm_LOCHHIAsmE_LOCHHIAsmH_LOCHHIAsmHE_LOCHHIAsmL_LOCHHIAsmLE_LOCHHIAsmLH_LOCHHIAsmM_LOCHHIAsmNE_LOCHHIAsmNH_LOCHHIAsmNHE_LOCHHIAsmNL_LOCHHIAsmNLE_LOCHHIAsmNLH_LOCHHIAsmNM_LOCHHIAsmNO_LOCHHIAsmNP_LOCHHIAsmNZ_LOCHHIAsmO_LOCHHIAsmP_LOCHHIAsmZ_LOCHI_LOCHIAsm_LOCHIAsmE_LOCHIAsmH_LOCHIAsmHE_LOCHIAsmL_LOCHIAsmLE_LOCHIAsmLH_LOCHIAsmM_LOCHIAsmNE_LOCHIAsmNH_LOCHIAsmNHE_LOCHIAsmNL_LOCHIAsmNLE_LOCHIAsmNLH_LOCHIAsmNM_LOCHIAsmNO_LOCHIAsmNP_LOCHIAsmNZ_LOCHIAsmO_LOCHIAsmP_LOCHIAsmZ\0"
  "LOCMux_LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCFH_LOCFHAsm_LOCFHAsmE_LOCFHAsmH_LOCFHAsmHE_LOCFHAsmL_LOCFHAsmLE_LOCFHAsmLH_LOCFHAsmM_LOCFHAsmNE_LOCFHAsmNH_LOCFHAsmNHE_LOCFHAsmNL_LOCFHAsmNLE_LOCFHAsmNLH_LOCFHAsmNM_LOCFHAsmNO_LOCFHAsmNP_LOCFHAsmNZ_LOCFHAsmO_LOCFHAsmP_LOCFHAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ\0"
  "STOCMux_STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCFH_STOCFHAsm_STOCFHAsmE_STOCFHAsmH_STOCFHAsmHE_STOCFHAsmL_STOCFHAsmLE_STOCFHAsmLH_STOCFHAsmM_STOCFHAsmNE_STOCFHAsmNH_STOCFHAsmNHE_STOCFHAsmNL_STOCFHAsmNLE_STOCFHAsmNLH_STOCFHAsmNM_STOCFHAsmNO_STOCFHAsmNP_STOCFHAsmNZ_STOCFHAsmO_STOCFHAsmP_STOCFHAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ\0"
  "SELRMux\0"
  "SELFHR_SELFHRAsm_SELFHRAsmE_SELFHRAsmH_SELFHRAsmHE_SELFHRAsmL_SELFHRAsmLE_SELFHRAsmLH_SELFHRAsmM_SELFHRAsmNE_SELFHRAsmNH_SELFHRAsmNHE_SELFHRAsmNL_SELFHRAsmNLE_SELFHRAsmNLH_SELFHRAsmNM_SELFHRAsmNO_SELFHRAsmNP_SELFHRAsmNZ_SELFHRAsmO_SELFHRAsmP_SELFHRAsmZ_SELGR_SELGRAsm_SELGRAsmE_SELGRAsmH_SELGRAsmHE_SELGRAsmL_SELGRAsmLE_SELGRAsmLH_SELGRAsmM_SELGRAsmNE_SELGRAsmNH_SELGRAsmNHE_SELGRAsmNL_SELGRAsmNLE_SELGRAsmNLH_SELGRAsmNM_SELGRAsmNO_SELGRAsmNP_SELGRAsmNZ_SELGRAsmO_SELGRAsmP_SELGRAsmZ_SELR_SELRAsm_SELRAsmE_SELRAsmH_SELRAsmHE_SELRAsmL_SELRAsmLE_SELRAsmLH_SELRAsmM_SELRAsmNE_SELRAsmNH_SELRAsmNHE_SELRAsmNL_SELRAsmNLE_SELRAsmNLH_SELRAsmNM_SELRAsmNO_SELRAsmNP_SELRAsmNZ_SELRAsmO_SELRAsmP_SELRAsmZ\0"
  "LBR_LGR_LHR\0"
  "LGBR_LGFR_LGHR\0"
  "LTGF\0"
  "LTGFR\0"
  "LBMux_LB_LBH\0"
  "LH_LHY\0"
  "LHMux_LHH_LHRL\0"
  "LGB_LGF_LGH\0"
  "LGFRL_LGHRL\0"
  "LLCRMux_LLCR\0"
  "LLHRMux_LLHR\0"
  "LLGCR_LLGFR_LLGHR_LLGTR\0"
  "LLCMux_LLC\0"
  "LLHMux_LLH\0"
  "LLCH_LLHH\0"
  "LLHRL\0"
  "LLGC_LLGF_LLGFRL_LLGH_LLGHRL_LLGT\0"
  "LLZRGF\0"
  "LLGFAT_LLGTAT\0"
  "STCMux_STC_STCH_STCY\0"
  "STHMux_STH_STHH_STHRL_STHY\0"
  "STCM_STCMH_STCMY\0"
  "LM_LMG_LMH_LMY\0"
  "LMD\0"
  "STM_STMG_STMH_STMY\0"
  "LRVGR_LRVR\0"
  "LRV_LRVG_LRVH\0"
  "STRV_STRVG_STRVH\0"
  "MVCIN\0"
  "LA_LARL_LAY\0"
  "GOT\0"
  "LLXAB_LLXAF_LLXAG_LLXAH_LLXAQ_LXAB_LXAF_LXAG_LXAH_LXAQ\0"
  "LPGR_LPR\0"
  "LNGFR_LPGFR\0"
  "LNGR_LNR\0"
  "LCGR_LCR\0"
  "LCGFR\0"
  "IC_ICY\0"
  "IC32_IC32Y\0"
  "ICM_ICMH_ICMY\0"
  "IIFMux_IIHMux_IILMux\0"
  "IIHF64_IIHF\0"
  "IIHH64_IIHH\0"
  "IIHL64_IIHL\0"
  "IILF64_IILF\0"
  "IILH64_IILH\0"
  "IILL64_IILL\0"
  "A_AY\0"
  "AH_AHY\0"
  "AIH\0"
  "AFIMux_AFI\0"
  "AG\0"
  "AGFI\0"
  "AGHI_AGHIK\0"
  "AGR_AGRK\0"
  "AHI_AHIK\0"
  "AHIMux_AHIMuxK\0"
  "AL_ALY\0"
  "ALFI_ALHSIK\0"
  "ALG_ALGF\0"
  "ALGHSIK\0"
  "ALGFI_ALGFR\0"
  "ALGR_ALGRK\0"
  "ALR_ALRK\0"
  "AR_ARK\0"
  "AHHHR_ALHHHR\0"
  "AHHLR_ALHHLR\0"
  "ALSIH_ALSIHN\0"
  "AGSI_ALGSI_ALSI_ASI\0"
  "ALC_ALCG\0"
  "ALCGR_ALCR\0"
  "AGF_AGH\0"
  "AGFR\0"
  "S_SG_SY\0"
  "SH_SHY\0"
  "SGR_SGRK\0"
  "SLFI\0"
  "SL_SLG_SLGF_SLY\0"
  "SLGFI_SLGFR\0"
  "SLGR_SLGRK\0"
  "SLR_SLRK\0"
  "SR_SRK\0"
  "SHHHR_SLHHHR\0"
  "SHHLR_SLHHLR\0"
  "SLB_SLBG\0"
  "SLBGR_SLBR\0"
  "SGF_SGH\0"
  "SGFR\0"
  "N_NG_NY\0"
  "NGR_NGRK\0"
  "NIFMux_NIHMux_NILMux\0"
  "NI_NIY\0"
  "NIHF64_NIHF\0"
  "NIHH64_NIHH\0"
  "NIHL64_NIHL\0"
  "NILF64_NILF\0"
  "NILH64_NILH\0"
  "NILL64_NILL\0"
  "NR_NRK\0"
  "NC\0"
  "O_OG_OY\0"
  "OGR_OGRK\0"
  "OI_OIY\0"
  "OIFMux_OIHMux_OILMux\0"
  "OIHF64_OIHF\0"
  "OIHH64_OIHH\0"
  "OIHL64_OIHL\0"
  "OILF64_OILF\0"
  "OILH64_OILH\0"
  "OILL64_OILL\0"
  "OR_ORK\0"
  "OC\0"
  "X_XG_XY\0"
  "XI_XIY\0"
  "XIFMux\0"
  "XGR_XGRK\0"
  "XIHF64_XIHF\0"
  "XILF64_XILF\0"
  "XR_XRK\0"
  "XC\0"
  "NCGRK_NCRK\0"
  "OCGRK_OCRK\0"
  "NNGRK_NNRK\0"
  "NOGRK_NORK\0"
  "NOTGR_NOTR\0"
  "NXGRK_NXRK\0"
  "MS_MSGF_MSY\0"
  "MSFI_MSR\0"
  "MSG\0"
  "MSGR\0"
  "MSGFI_MSGFR\0"
  "MLG\0"
  "MLGR\0"
  "MGHI\0"
  "MHI\0"
  "MH_MHY\0"
  "MLR_MR\0"
  "M_MFY_ML\0"
  "MGH\0"
  "MG\0"
  "MGRK\0"
  "MSC\0"
  "MSGC\0"
  "MSRKC\0"
  "MSGRKC\0"
  "DR\0"
  "D\0"
  "DSGFR_DSGR\0"
  "DSG_DSGF\0"
  "DLR\0"
  "DLGR\0"
  "DL_DLG\0"
  "SLL_SLLG_SLLK\0"
  "SRL_SRLG_SRLK\0"
  "SRA_SRAG_SRAK\0"
  "SLA_SLAG_SLAK\0"
  "SLDA_SLDL_SRDA_SRDL\0"
  "RLL_RLLG\0"
  "RISBHH_RISBHHOpt_RISBHL_RISBHLOpt_RISBHG_RISBHGOpt\0"
  "RISBLH_RISBLHOpt_RISBLL_RISBLLOpt_RISBLG_RISBLGOpt\0"
  "RISBG_RISBG32_RISBG32Opt_RISBGN_RISBGNOpt_RISBGNZ_RISBGNZOpt_RISBGOpt_RISBGZ_RISBGZOpt\0"
  "RISBMux\0"
  "RNSBG_RNSBGOpt_ROSBG_ROSBGOpt_RXSBG_RXSBGOpt\0"
  "CMux_C_CG_CY\0"
  "CRL\0"
  "CFIMux_CHIMux_CFI_CHI\0"
  "CGFI_CGHI\0"
  "CGHSI_CGRL\0"
  "CGR_CR\0"
  "CIH\0"
  "CHF\0"
  "CHSI\0"
  "CLMux_CL_CLY\0"
  "CLFHSI\0"
  "CLFIMux_CLFI\0"
  "CLG\0"
  "CLGHRL_CLGHSI\0"
  "CLGF\0"
  "CLGFRL\0"
  "CLGFI_CLGFR\0"
  "CLGR\0"
  "CLGRL\0"
  "CLHF\0"
  "CLHHSI_CLHRL\0"
  "CLIH\0"
  "CLI_CLIY\0"
  "CLR\0"
  "CLRL\0"
  "CHHR_CLHHR\0"
  "CHLR_CLHLR\0"
  "CH_CHY\0"
  "CHRL\0"
  "CGH\0"
  "CGHRL\0"
  "CHHSI\0"
  "CGF\0"
  "CGFRL\0"
  "CGFR\0"
  "CLC\0"
  "CLCL_CLCLE_CLCLU\0"
  "CLST\0"
  "TM_TMY\0"
  "TMHMux_TMLMux\0"
  "TMHH64_TMHH\0"
  "TMHL64_TMHL\0"
  "TMLH64_TMLH\0"
  "TMLL64_TMLL\0"
  "CLM_CLMH_CLMY\0"
  "PFD_PFDRL\0"
  "BPP\0"
  "BPRP\0"
  "NIAI\0"
  "Serialize\0"
  "LAA_LAAG\0"
  "LAAL_LAALG\0"
  "LAN_LANG\0"
  "LAO_LAOG\0"
  "LAX_LAXG\0"
  "TS\0"
  "CS_CSG_CSY\0"
  "CDS_CDSY\0"
  "CDSG\0"
  "CSST\0"
  "PLO\0"
  "LPQ\0"
  "STPQ\0"
  "LPD_LPDG\0"
  "CAL_CALG_CALGF\0"
  "PFCR\0"
  "TR\0"
  "TRT\0"
  "TRTR\0"
  "TRE\0"
  "TRTE_TRTEOpt_TRTRE_TRTREOpt\0"
  "TROO_TROOOpt_TROT_TROTOpt_TRTO_TRTOOpt_TRTT_TRTTOpt\0"
  "CU12_CU12Opt_CU14_CU14Opt_CU21_CU21Opt_CU24_CU24Opt_CU41_CU42\0"
  "CUTFU_CUTFUOpt_CUUTF_CUUTFOpt\0"
  "KM_KMA_KMC_KMCTR_KMF_KMO\0"
  "KDSA_KIMD_KIMDOpt_KLMD_KLMDOpt_KMAC\0"
  "PCC_PPNO_PRNO\0"
  "LGG\0"
  "LLGFSG\0"
  "LGSC_STGSC\0"
  "CVBG\0"
  "CVB_CVBY\0"
  "CVDG\0"
  "CVD_CVDY\0"
  "MVN_MVO_MVZ\0"
  "PACK_PKA_PKU\0"
  "UNPKA_UNPKU\0"
  "UNPK\0"
  "AP_SP_ZAP\0"
  "MP\0"
  "DP\0"
  "SRP\0"
  "CP\0"
  "TP\0"
  "ED_EDMK\0"
  "CPYA_EAR_SAR\0"
  "LAE_LAEY\0"
  "LAM_LAMY\0"
  "STAM_STAMY\0"
  "IPM\0"
  "SPM\0"
  "BAL_BALR\0"
  "TAM\0"
  "SAM24_SAM31_SAM64\0"
  "BSM\0"
  "BASSM\0"
  "TBEGIN_TBEGINC\0"
  "TEND\0"
  "TABORT\0"
  "ETND\0"
  "NTSTG\0"
  "PPA\0"
  "CLZG_CTZG\0"
  "FLOGR\0"
  "POPCNT_POPCNTOpt\0"
  "BDEPG_BEXTG\0"
  "SRST_SRSTU\0"
  "CUSE\0"
  "CFC\0"
  "UPT\0"
  "CKSM\0"
  "CMPSC\0"
  "SORTL\0"
  "DFLTCC\0"
  "NNPA\0"
  "EX_EXRL\0"
  "InsnE_InsnRI_InsnRIE_InsnRIL_InsnRILU_InsnRIS_InsnRR_InsnRRE_InsnRRF_InsnRRS_InsnRS_InsnRSE_InsnRSI_InsnRSY_InsnRX_InsnRXE_InsnRXF_InsnRXY_InsnS_InsnSI_InsnSIL_InsnSIY_InsnSS_InsnSSE_InsnSSF_InsnVRI_InsnVRR_InsnVRS_InsnVRV_InsnVRX_InsnVSI\0"
  "LZDR_LZER_LZER_16\0"
  "LZXR\0"
  "LER_LER16\0"
  "LDGR_LDR_LDR16_LDR32\0"
  "LGDR\0"
  "LXR\0"
  "LTDBR_LTEBR\0"
  "LTXBR\0"
  "CPSDRdd_CPSDRdh_CPSDRds_CPSDRhd_CPSDRhh_CPSDRhs_CPSDRsd_CPSDRsh_CPSDRss\0"
  "LE_LE16_LE16Y_LEY\0"
  "LD_LDE32_LDY\0"
  "LX\0"
  "STD_STDY_STE_STE16_STE16Y_STEY\0"
  "STX\0"
  "LEDBR_LEDBRA\0"
  "LDXBR_LDXBRA_LEXBR_LEXBRA\0"
  "LDEB\0"
  "LDEBR\0"
  "LXDB_LXEB\0"
  "LXDBR_LXEBR\0"
  "CDFBR_CDFBRA_CDGBR_CDGBRA_CEFBR_CEFBRA_CEGBR_CEGBRA\0"
  "CXFBR_CXFBRA_CXGBR_CXGBRA\0"
  "CDLFBR_CDLGBR_CELFBR_CELGBR\0"
  "CXLFBR_CXLGBR\0"
  "CFDBR_CFDBRA_CFEBR_CFEBRA_CGDBR_CGDBRA_CGEBR_CGEBRA\0"
  "CFXBR_CFXBRA_CGXBR_CGXBRA\0"
  "CLFEBR\0"
  "CLFDBR\0"
  "CLGDBR_CLGEBR\0"
  "CLFXBR_CLGXBR\0"
  "LCDBR_LCEBR_LNDBR_LNEBR_LPDBR_LPEBR\0"
  "LCDFR_LCDFR_16_LCDFR_32_LNDFR_LNDFR_16_LNDFR_32_LPDFR_LPDFR_16_LPDFR_32\0"
  "LCXBR_LNXBR_LPXBR\0"
  "SQDB_SQEB\0"
  "SQEBR\0"
  "SQDBR\0"
  "SQXBR\0"
  "FIDBR_FIDBRA_FIEBR_FIEBRA\0"
  "FIXBR_FIXBRA\0"
  "ADB_AEB\0"
  "ADBR_AEBR\0"
  "AXBR\0"
  "SDB_SEB\0"
  "SDBR_SEBR\0"
  "SXBR\0"
  "MDB_MDEB_MEEB\0"
  "MDBR_MDEBR_MEEBR\0"
  "MXDB\0"
  "MXDBR\0"
  "MXBR\0"
  "MAEB_MSEB\0"
  "MAEBR_MSEBR\0"
  "MADB_MSDB\0"
  "MADBR_MSDBR\0"
  "DEB\0"
  "DDB\0"
  "DEBR\0"
  "DDBR\0"
  "DXBR\0"
  "DIDBR_DIEBR\0"
  "CDB_CEB_KDB_KEB\0"
  "CDBR_CEBR_KDBR_KEBR\0"
  "CXBR_KXBR\0"
  "TCDB_TCEB\0"
  "TCXB\0"
  "EFPC\0"
  "STFPC\0"
  "SFPC\0"
  "LFPC\0"
  "SFASR\0"
  "LFAS\0"
  "SRNM_SRNMB_SRNMT\0"
  "LTDR_LTER\0"
  "LTXR\0"
  "LEDR_LRER\0"
  "LEXR\0"
  "LDXR_LRDR\0"
  "LDE\0"
  "LDER\0"
  "LXD_LXE\0"
  "LXDR_LXER\0"
  "CDFR_CDGR_CEFR_CEGR\0"
  "CXFR_CXGR\0"
  "CFDR_CFER_CGDR_CGER\0"
  "CFXR_CGXR\0"
  "THDER_THDR\0"
  "TBDR_TBEDR\0"
  "LCDR_LCER_LNDR_LNER_LPDR_LPER\0"
  "LCXR_LNXR_LPXR\0"
  "HDR_HER\0"
  "SQD_SQE\0"
  "SQER\0"
  "SQDR\0"
  "SQXR\0"
  "FIDR_FIER\0"
  "FIXR\0"
  "AD_AE_AU_AW\0"
  "ADR_AER_AUR_AWR\0"
  "AXR\0"
  "SD_SE_SU_SW\0"
  "SDR_SER_SUR_SWR\0"
  "SXR\0"
  "MD_MDE_ME_MEE\0"
  "MDER_MDR_MEER_MER\0"
  "MXD\0"
  "MXDR\0"
  "MXR\0"
  "MY\0"
  "MYH_MYL\0"
  "MYR\0"
  "MYHR_MYLR\0"
  "MAD_MAE_MSD_MSE\0"
  "MADR_MAER_MSDR_MSER\0"
  "MAY\0"
  "MAYH_MAYL\0"
  "MAYR\0"
  "MAYHR_MAYLR\0"
  "DE\0"
  "DD\0"
  "DER\0"
  "DDR\0"
  "DXR\0"
  "CD_CE\0"
  "CDR_CER\0"
  "CXR\0"
  "LTDTR\0"
  "LTXTR\0"
  "LEDTR\0"
  "LDXTR\0"
  "LDETR\0"
  "LXDTR\0"
  "CDFTR\0"
  "CDGTR_CDGTRA\0"
  "CXFTR\0"
  "CXGTR_CXGTRA\0"
  "CDLFTR\0"
  "CDLGTR\0"
  "CXLFTR\0"
  "CXLGTR\0"
  "CFDTR_CGDTR_CGDTRA\0"
  "CFXTR_CGXTR_CGXTRA\0"
  "CLFDTR_CLGDTR\0"
  "CLFXTR_CLGXTR\0"
  "CDSTR_CDUTR\0"
  "CXSTR_CXUTR\0"
  "CSDTR_CUDTR\0"
  "CSXTR_CUXTR\0"
  "CDZT\0"
  "CXZT\0"
  "CZDT\0"
  "CZXT\0"
  "CDPT\0"
  "CXPT\0"
  "CPDT\0"
  "CPXT\0"
  "PFPO\0"
  "FIDTR\0"
  "FIXTR\0"
  "EEDTR\0"
  "EEXTR\0"
  "ESDTR\0"
  "ESXTR\0"
  "ADTR_ADTRA\0"
  "AXTR_AXTRA\0"
  "SDTR_SDTRA\0"
  "SXTR_SXTRA\0"
  "MDTR_MDTRA\0"
  "MXTR_MXTRA\0"
  "DDTR_DDTRA\0"
  "DXTR_DXTRA\0"
  "QADTR\0"
  "QAXTR\0"
  "RRDTR\0"
  "RRXTR\0"
  "SLDT_SRDT\0"
  "SLXT_SRXT\0"
  "IEDTR\0"
  "IEXTR\0"
  "CDTR_KDTR\0"
  "CXTR_KXTR\0"
  "CEDTR\0"
  "CEXTR\0"
  "TDCDT_TDCET_TDGDT_TDGET\0"
  "TDCXT_TDGXT\0"
  "VLR16_VLR32_VLR64_VLR\0"
  "VLGV_VLGVB_VLGVF_VLGVG_VLGVH\0"
  "VLVG_VLVGB_VLVGF_VLVGG_VLVGH\0"
  "VLVGP32_VLVGP\0"
  "VZERO\0"
  "VONE\0"
  "VGBM\0"
  "VGM_VGMB_VGMF_VGMG_VGMH\0"
  "VREPI_VREPIB_VREPIF_VREPIG_VREPIH\0"
  "VLEIB_VLEIF_VLEIG_VLEIH\0"
  "VL_VLAlign\0"
  "VLBB_VLL\0"
  "VL16_VL32_VL64\0"
  "VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH_VLLEZLF\0"
  "VLREP_VLREPB_VLREPF_VLREPG_VLREPH\0"
  "VLEB_VLEF_VLEG_VLEH\0"
  "VGEF_VGEG\0"
  "VLM_VLMAlign\0"
  "VLRL_VLRLR\0"
  "VST16_VST32_VST64_VST_VSTAlign_VSTL\0"
  "VSTEF_VSTEG\0"
  "VSTEB_VSTEH\0"
  "VSTM_VSTMAlign\0"
  "VSCEF_VSCEG\0"
  "VSTRL_VSTRLR\0"
  "VLBR_VLBRF_VLBRG_VLBRH_VLBRQ\0"
  "VLER_VLERF_VLERG_VLERH\0"
  "VLEBRF_VLEBRG_VLEBRH\0"
  "VLLEBRZ_VLLEBRZE_VLLEBRZF_VLLEBRZG_VLLEBRZH\0"
  "VLBRREP_VLBRREPF_VLBRREPG_VLBRREPH\0"
  "VSTBR_VSTBRF_VSTBRG_VSTBRH_VSTBRQ\0"
  "VSTER_VSTERF_VSTERG_VSTERH\0"
  "VSTEBRH\0"
  "VSTEBRF_VSTEBRG\0"
  "VMRH_VMRHB_VMRHF_VMRHG_VMRHH\0"
  "VMRL_VMRLB_VMRLF_VMRLG_VMRLH\0"
  "VPERM\0"
  "VPDI\0"
  "VBPERM\0"
  "VREP_VREPB_VREPF_VREPG_VREPH\0"
  "VSEL\0"
  "VBLEND_VBLENDB_VBLENDF_VBLENDG_VBLENDH_VBLENDQ\0"
  "VPK_VPKF_VPKG_VPKH\0"
  "VPKS_VPKSF_VPKSG_VPKSH\0"
  "VPKSFS_VPKSGS_VPKSHS\0"
  "VPKLS_VPKLSF_VPKLSG_VPKLSH\0"
  "VPKLSFS_VPKLSGS_VPKLSHS\0"
  "VSEG_VSEGB_VSEGF_VSEGH\0"
  "VGEM_VGEMB_VGEMF_VGEMG_VGEMH_VGEMQ\0"
  "VUPH_VUPHB_VUPHF_VUPHG_VUPHH\0"
  "VUPL_VUPLB_VUPLF_VUPLG\0"
  "VUPLH_VUPLHB_VUPLHF_VUPLHG_VUPLHH_VUPLHW\0"
  "VUPLL_VUPLLB_VUPLLF_VUPLLG_VUPLLH\0"
  "VA_VAB_VAC_VACQ_VAF_VAG_VAH_VAQ\0"
  "VACC_VACCB_VACCC_VACCCQ_VACCF_VACCG_VACCH_VACCQ\0"
  "VAVG_VAVGB_VAVGF_VAVGG_VAVGH_VAVGQ\0"
  "VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH_VAVGLQ\0"
  "VN_VNC_VNN_VNO_VNX\0"
  "VO_VOC\0"
  "VCKSM\0"
  "VCLZ_VCLZB_VCLZF_VCLZG_VCLZH_VCLZQ\0"
  "VCTZ_VCTZB_VCTZF_VCTZG_VCTZH_VCTZQ\0"
  "VD_VDF_VDG_VDL_VDLF_VDLG_VDLQ_VDQ\0"
  "VEVAL\0"
  "VX\0"
  "VGFM\0"
  "VGFMA_VGFMAB_VGFMAF_VGFMAG_VGFMAH\0"
  "VGFMB_VGFMF_VGFMG_VGFMH\0"
  "VLC_VLCB_VLCF_VLCG_VLCH_VLCQ\0"
  "VLP_VLPB_VLPF_VLPG_VLPH_VLPQ\0"
  "VMX_VMXB_VMXF_VMXG_VMXH_VMXQ\0"
  "VMXL_VMXLB_VMXLF_VMXLG_VMXLH_VMXLQ\0"
  "VMN_VMNB_VMNF_VMNG_VMNH_VMNQ\0"
  "VMNL_VMNLB_VMNLF_VMNLG_VMNLH_VMNLQ\0"
  "VMAL_VMALB_VMALF_VMALG_VMALQ\0"
  "VMALE_VMALEB_VMALEF_VMALEG_VMALEH\0"
  "VMALH_VMALHB_VMALHF_VMALHG_VMALHH_VMALHQ_VMALHW\0"
  "VMALO_VMALOB_VMALOF_VMALOG_VMALOH\0"
  "VMAO_VMAOB_VMAOF_VMAOG_VMAOH\0"
  "VMAE_VMAEB_VMAEF_VMAEG_VMAEH\0"
  "VMAH_VMAHB_VMAHF_VMAHG_VMAHH_VMAHQ\0"
  "VME_VMEB_VMEF_VMEG_VMEH\0"
  "VMH_VMHB_VMHF_VMHG_VMHH_VMHQ\0"
  "VML_VMLB_VMLF_VMLG_VMLQ\0"
  "VMLE_VMLEB_VMLEF_VMLEG_VMLEH\0"
  "VMLH_VMLHB_VMLHF_VMLHG_VMLHH_VMLHQ_VMLHW\0"
  "VMLO_VMLOB_VMLOF_VMLOG_VMLOH\0"
  "VMO_VMOB_VMOF_VMOG_VMOH\0"
  "VMSL_VMSLG\0"
  "VPOPCT_VPOPCTB_VPOPCTF_VPOPCTG_VPOPCTH\0"
  "VR_VRF_VRG_VRL_VRLF_VRLG_VRLQ_VRQ\0"
  "VERLL_VERLLB_VERLLF_VERLLG_VERLLH\0"
  "VERLLV_VERLLVB_VERLLVF_VERLLVG_VERLLVH\0"
  "VERIM_VERIMB_VERIMF_VERIMG_VERIMH\0"
  "VESL_VESLB_VESLF_VESLG_VESLH\0"
  "VESLV_VESLVB_VESLVF_VESLVG_VESLVH\0"
  "VESRA_VESRAB_VESRAF_VESRAG_VESRAH\0"
  "VESRAV_VESRAVB_VESRAVF_VESRAVG_VESRAVH\0"
  "VESRL_VESRLB_VESRLF_VESRLG_VESRLH\0"
  "VESRLV_VESRLVB_VESRLVF_VESRLVG_VESRLVH\0"
  "VSL_VSLDB\0"
  "VSLB\0"
  "VSRA_VSRL\0"
  "VSRAB_VSRLB\0"
  "VSLD\0"
  "VSRD\0"
  "VSB_VSBCBI_VSBCBIQ_VSBI_VSBIQ\0"
  "VSCBI_VSCBIB_VSCBIF_VSCBIG_VSCBIH_VSCBIQ\0"
  "VS_VSF_VSG_VSH_VSQ\0"
  "VSUM_VSUMB_VSUMH\0"
  "VSUMG_VSUMGF_VSUMGH\0"
  "VSUMQ_VSUMQF_VSUMQG\0"
  "VEC_VECB_VECF_VECG_VECH_VECQ\0"
  "VECL_VECLB_VECLF_VECLG_VECLH_VECLQ\0"
  "VCEQ_VCEQB_VCEQF_VCEQG_VCEQH_VCEQQ\0"
  "VCEQBS_VCEQFS_VCEQGS_VCEQHS_VCEQQS\0"
  "VCH_VCHB_VCHF_VCHG_VCHH_VCHQ\0"
  "VCHBS_VCHFS_VCHGS_VCHHS_VCHQS\0"
  "VCHL_VCHLB_VCHLF_VCHLG_VCHLH_VCHLQ\0"
  "VCHLBS_VCHLFS_VCHLGS_VCHLHS_VCHLQS\0"
  "VTM\0"
  "VCFPL_VCFPS\0"
  "VCDG_VCDLG\0"
  "VCDGB_VCDLGB\0"
  "WCDGB_WCDLGB\0"
  "VCEFB_VCELFB\0"
  "WCEFB_WCELFB\0"
  "VCLFP_VCSFP\0"
  "VCGD_VCLGD\0"
  "VCGDB_VCLGDB\0"
  "WCGDB_WCLGDB\0"
  "VCFEB_VCLFEB\0"
  "WCFEB_WCLFEB\0"
  "VLDE_VLED\0"
  "VLDEB_VLEDB\0"
  "WLDEB_WLEDB\0"
  "VFLL_VFLR\0"
  "VFLLS_VFLRD\0"
  "WFLLS_WFLRD\0"
  "WFLLD\0"
  "WFLRX\0"
  "VFI_VFIDB\0"
  "WFIDB\0"
  "VFISB\0"
  "WFISB\0"
  "WFIXB\0"
  "VFPSO\0"
  "VFPSODB_WFPSODB\0"
  "VFPSOSB_WFPSOSB\0"
  "WFPSOXB\0"
  "VFLCDB_VFLNDB_VFLPDB_WFLCDB_WFLNDB_WFLPDB\0"
  "VFLCSB_VFLNSB_VFLPSB_WFLCSB_WFLNSB_WFLPSB\0"
  "WFLCXB_WFLNXB_WFLPXB\0"
  "VFMAX_VFMIN\0"
  "VFMAXDB_VFMINDB\0"
  "WFMAXDB_WFMINDB\0"
  "VFMAXSB_VFMINSB\0"
  "WFMAXSB_WFMINSB\0"
  "WFMAXXB_WFMINXB\0"
  "VFTCI\0"
  "VFTCIDB_WFTCIDB\0"
  "VFTCISB_WFTCISB\0"
  "WFTCIXB\0"
  "VFA_VFS\0"
  "VFADB_VFSDB\0"
  "WFADB_WFSDB\0"
  "VFASB_VFSSB\0"
  "WFASB_WFSSB\0"
  "WFAXB_WFSXB\0"
  "VFM_VFMDB\0"
  "WFMDB_WFMSB\0"
  "VFMSB\0"
  "WFMXB\0"
  "VFMA_VFMS_VFNMA_VFNMS\0"
  "VFMADB_VFMSDB_VFNMADB_VFNMSDB\0"
  "WFMADB_WFMSDB_WFNMADB_WFNMSDB\0"
  "VFMASB_VFMSSB_VFNMASB_VFNMSSB\0"
  "WFMASB_WFMSSB_WFNMASB_WFNMSSB\0"
  "WFMAXB_WFMSXB_WFNMAXB_WFNMSXB\0"
  "VFD\0"
  "VFDDB_WFDDB\0"
  "WFDSB\0"
  "VFDSB\0"
  "WFDXB\0"
  "VFSQ\0"
  "VFSQDB_WFSQDB\0"
  "WFSQSB\0"
  "VFSQSB\0"
  "WFSQXB\0"
  "VFCE_VFCH_VFCHE\0"
  "VFCEDB_VFCHDB_VFCHEDB_VFKEDB_VFKHDB_VFKHEDB\0"
  "WFCEDB_WFCHDB_WFCHEDB\0"
  "WFKEDB_WFKHDB_WFKHEDB\0"
  "VFCESB_VFCHESB_VFCHSB_VFKESB_VFKHESB_VFKHSB\0"
  "WFCESB_WFCHESB_WFCHSB\0"
  "WFKESB_WFKHESB_WFKHSB\0"
  "WFCEXB_WFCHEXB_WFCHXB\0"
  "WFKEXB_WFKHEXB_WFKHXB\0"
  "VFCEDBS_VFCHDBS_VFCHEDBS\0"
  "VFKEDBS_VFKHDBS_VFKHEDBS\0"
  "WFCEDBS_WFCHDBS_WFCHEDBS_WFKEDBS_WFKHDBS_WFKHEDBS\0"
  "VFCESBS_VFCHESBS_VFCHSBS_VFKESBS_VFKHESBS_VFKHSBS\0"
  "WFCESBS_WFCHESBS_WFCHSBS\0"
  "WFKESBS_WFKHESBS_WFKHSBS\0"
  "WFCEXBS_WFCHEXBS_WFCHXBS\0"
  "WFKEXBS_WFKHEXBS_WFKHXBS\0"
  "WFC_WFK\0"
  "WFCDB_WFKDB\0"
  "WFCSB_WFKSB\0"
  "WFCXB_WFKXB\0"
  "LEFR_LEFR_16\0"
  "LFER_LFER_16\0"
  "VFAE_VFAEB\0"
  "VFAEF_VFAEH\0"
  "VFAEBS_VFAEFS_VFAEHS\0"
  "VFAEZB_VFAEZF_VFAEZH\0"
  "VFAEZBS_VFAEZFS_VFAEZHS\0"
  "VFEE_VFEEB_VFEEF_VFEEH_VFEEZB_VFEEZF_VFEEZH\0"
  "VFEEBS_VFEEFS_VFEEHS_VFEEZBS_VFEEZFS_VFEEZHS\0"
  "VFENE_VFENEB_VFENEF_VFENEH_VFENEZB_VFENEZF_VFENEZH\0"
  "VFENEBS_VFENEFS_VFENEHS_VFENEZBS_VFENEZFS_VFENEZHS\0"
  "VISTR_VISTRB_VISTRF_VISTRH\0"
  "VISTRBS_VISTRFS_VISTRHS\0"
  "VSTRC_VSTRCB_VSTRCF_VSTRCH\0"
  "VSTRCBS_VSTRCFS_VSTRCHS\0"
  "VSTRCZB_VSTRCZF_VSTRCZH\0"
  "VSTRCZBS_VSTRCZFS_VSTRCZHS\0"
  "VSTRS_VSTRSB_VSTRSF_VSTRSH\0"
  "VSTRSZB_VSTRSZF_VSTRSZH\0"
  "VCFN\0"
  "VCLFNH_VCLFNL\0"
  "VCNF_VCRNF\0"
  "VLIP\0"
  "VPKZ\0"
  "VUPKZ\0"
  "VCVB_VCVBG_VCVBGOpt_VCVBOpt_VCVBQ\0"
  "VCVD_VCVDG_VCVDQ\0"
  "VAP_VSP\0"
  "VMP_VMSP\0"
  "VDP_VRP\0"
  "VSDP\0"
  "VSRP_VSRPR\0"
  "VPSOP\0"
  "VCP_VTP_VTPOpt_VTZ\0"
  "VSCHDP_VSCHP_VSCHSP_VSCHXP\0"
  "VSCSHP\0"
  "VCSPH\0"
  "VCLZDP\0"
  "VPKZR\0"
  "VUPKZH\0"
  "VUPKZL\0"
  "EPSW\0"
  "LPSW_LPSWE_LPSWEY\0"
  "IPK\0"
  "SPKA\0"
  "SSM\0"
  "STNSM_STOSM\0"
  "IAC\0"
  "SAC_SACF\0"
  "LCTL_LCTLG\0"
  "STCTG_STCTL\0"
  "EPAIR_EPAR_ESAIR_ESAR\0"
  "SSAIR_SSAR\0"
  "ESEA\0"
  "SPX_STPX\0"
  "LBEAR\0"
  "STBEAR\0"
  "ISKE\0"
  "IVSK\0"
  "SSKE_SSKEOpt\0"
  "RRBE_RRBM\0"
  "IRBM\0"
  "PFMF\0"
  "TB\0"
  "PGIN\0"
  "PGOUT\0"
  "IPTE_IPTEOpt_IPTEOptOpt\0"
  "IDTE_IDTEOpt\0"
  "RDP_RDPOpt\0"
  "CRDTE_CRDTEOpt\0"
  "PTLB\0"
  "CSP_CSPG\0"
  "LPTEA\0"
  "LRA_LRAG_LRAY\0"
  "STRAG\0"
  "LURA_LURAG\0"
  "STURA_STURG\0"
  "TPROT\0"
  "MVCK_MVCP_MVCS\0"
  "MVCDK_MVCSK\0"
  "MVCOS\0"
  "MVPG\0"
  "LASP\0"
  "PALB\0"
  "PC\0"
  "PR\0"
  "PT_PTI\0"
  "RP\0"
  "BSA_BSG\0"
  "TAR\0"
  "BAKR\0"
  "EREG_EREGG\0"
  "ESTA_MSTA\0"
  "PTFF\0"
  "SCK_SCKC_SCKPF\0"
  "SPT\0"
  "STCK_STCKF\0"
  "STCKE\0"
  "STCKC\0"
  "STPT\0"
  "STAP\0"
  "STIDP\0"
  "STSI\0"
  "STFL_STFLE\0"
  "ECAG\0"
  "ECTG\0"
  "PTF\0"
  "PCKMO\0"
  "QPACI\0"
  "SVC\0"
  "MC\0"
  "DIAG\0"
  "TRACE\0"
  "TRACG\0"
  "TRAP2_TRAP4\0"
  "SIGA_SIGP\0"
  "SIE\0"
  "LPP\0"
  "ECPGA\0"
  "ECCTR_EPCTR\0"
  "LCCTL\0"
  "LPCTL_LSCTL\0"
  "QCTRI_QSI\0"
  "SCCTR_SPCTR\0"
  "CSCH_HSCH_RSCH_XSCH\0"
  "MSCH_SSCH_STSCH_TSCH\0"
  "RCHP\0"
  "SCHM\0"
  "STCPS_STCRW\0"
  "TPEI_TPI\0"
  "SAL\0"
  "NOP_NOPOpt_NOPR_NOPROpt\0"
  "JGNOP_JNOP\0"
  "KDSA_KIMD_KLMD_KMAC\0"
  "VUPH_VUPHB_VUPHF_VUPHH\0"
  "VUPL_VUPLB_VUPLF\0"
  "VUPLH_VUPLHB_VUPLHF_VUPLHH_VUPLHW\0"
  "VUPLL_VUPLLB_VUPLLF_VUPLLH\0"
  "VAVG_VAVGB_VAVGF_VAVGG_VAVGH\0"
  "VAVGL_VAVGLB_VAVGLF_VAVGLG_VAVGLH\0"
  "VCLZ_VCLZB_VCLZF_VCLZG_VCLZH\0"
  "VCTZ_VCTZB_VCTZF_VCTZG_VCTZH\0"
  "VLC_VLCB_VLCF_VLCG_VLCH\0"
  "VLP_VLPB_VLPF_VLPG_VLPH\0"
  "VMX_VMXB_VMXF_VMXG_VMXH\0"
  "VMXL_VMXLB_VMXLF_VMXLG_VMXLH\0"
  "VMN_VMNB_VMNF_VMNG_VMNH\0"
  "VMNL_VMNLB_VMNLF_VMNLG_VMNLH\0"
  "VMAL_VMALB_VMALF\0"
  "VMALE_VMALEB_VMALEF_VMALEH\0"
  "VMALH_VMALHB_VMALHF_VMALHH_VMALHW\0"
  "VMALO_VMALOB_VMALOF_VMALOH\0"
  "VMAO_VMAOB_VMAOF_VMAOH\0"
  "VMAE_VMAEB_VMAEF_VMAEH\0"
  "VMAH_VMAHB_VMAHF_VMAHH\0"
  "VME_VMEB_VMEF_VMEH\0"
  "VMH_VMHB_VMHF_VMHH\0"
  "VML_VMLB_VMLF\0"
  "VMLE_VMLEB_VMLEF_VMLEH\0"
  "VMLH_VMLHB_VMLHF_VMLHH_VMLHW\0"
  "VMLO_VMLOB_VMLOF_VMLOH\0"
  "VMO_VMOB_VMOF_VMOH\0"
  "VEC_VECB_VECF_VECG_VECH\0"
  "VECL_VECLB_VECLF_VECLG_VECLH\0"
  "VCEQ_VCEQB_VCEQF_VCEQG_VCEQH\0"
  "VCEQBS_VCEQFS_VCEQGS_VCEQHS\0"
  "VCH_VCHB_VCHF_VCHG_VCHH\0"
  "VCHBS_VCHFS_VCHGS_VCHHS\0"
  "VCHL_VCHLB_VCHLF_VCHLG_VCHLH\0"
  "VCHLBS_VCHLFS_VCHLGS_VCHLHS\0"
  "VCVB_VCVBG_VCVBGOpt_VCVBOpt\0"
  "VCVD_VCVDG\0"
  "VSRP\0"
  "VCP_VTP\0"
  "LPSW_LPSWE\0"
  "KIMD_KLMD_KMAC\0"
  "POPCNT\0"
  "VFI\0"
  "VFM\0"
  "VCVB_VCVBG\0"
  "AGF\0"
  "SGF\0"
  "KM_KMC_KMCTR_KMF_KMO\0"
  "PCC_PPNO\0"
  "VLLEZ_VLLEZB_VLLEZF_VLLEZG_VLLEZH\0"
  "VN_VNC_VNO\0"
  "VO\0"
  "VPOPCT\0"
  "WFMDB\0"
  "VFMA_VFMS\0"
  "VFMADB_VFMSDB\0"
  "WFMADB_WFMSDB\0"
  "VFCEDB_VFCHDB_VFCHEDB\0"
  "WFCEDBS_WFCHDBS_WFCHEDBS\0"
  "TPI\0"
  "LOCGR_LOCGRAsm_LOCGRAsmE_LOCGRAsmH_LOCGRAsmHE_LOCGRAsmL_LOCGRAsmLE_LOCGRAsmLH_LOCGRAsmM_LOCGRAsmNE_LOCGRAsmNH_LOCGRAsmNHE_LOCGRAsmNL_LOCGRAsmNLE_LOCGRAsmNLH_LOCGRAsmNM_LOCGRAsmNO_LOCGRAsmNP_LOCGRAsmNZ_LOCGRAsmO_LOCGRAsmP_LOCGRAsmZ_LOCR_LOCRAsm_LOCRAsmE_LOCRAsmH_LOCRAsmHE_LOCRAsmL_LOCRAsmLE_LOCRAsmLH_LOCRAsmM_LOCRAsmNE_LOCRAsmNH_LOCRAsmNHE_LOCRAsmNL_LOCRAsmNLE_LOCRAsmNLH_LOCRAsmNM_LOCRAsmNO_LOCRAsmNP_LOCRAsmNZ_LOCRAsmO_LOCRAsmP_LOCRAsmZ\0"
  "LOC_LOCAsm_LOCAsmE_LOCAsmH_LOCAsmHE_LOCAsmL_LOCAsmLE_LOCAsmLH_LOCAsmM_LOCAsmNE_LOCAsmNH_LOCAsmNHE_LOCAsmNL_LOCAsmNLE_LOCAsmNLH_LOCAsmNM_LOCAsmNO_LOCAsmNP_LOCAsmNZ_LOCAsmO_LOCAsmP_LOCAsmZ_LOCG_LOCGAsm_LOCGAsmE_LOCGAsmH_LOCGAsmHE_LOCGAsmL_LOCGAsmLE_LOCGAsmLH_LOCGAsmM_LOCGAsmNE_LOCGAsmNH_LOCGAsmNHE_LOCGAsmNL_LOCGAsmNLE_LOCGAsmNLH_LOCGAsmNM_LOCGAsmNO_LOCGAsmNP_LOCGAsmNZ_LOCGAsmO_LOCGAsmP_LOCGAsmZ\0"
  "STOC_STOCAsm_STOCAsmE_STOCAsmH_STOCAsmHE_STOCAsmL_STOCAsmLE_STOCAsmLH_STOCAsmM_STOCAsmNE_STOCAsmNH_STOCAsmNHE_STOCAsmNL_STOCAsmNLE_STOCAsmNLH_STOCAsmNM_STOCAsmNO_STOCAsmNP_STOCAsmNZ_STOCAsmO_STOCAsmP_STOCAsmZ_STOCG_STOCGAsm_STOCGAsmE_STOCGAsmH_STOCGAsmHE_STOCGAsmL_STOCGAsmLE_STOCGAsmLH_STOCGAsmM_STOCGAsmNE_STOCGAsmNH_STOCGAsmNHE_STOCGAsmNL_STOCGAsmNLE_STOCGAsmNLH_STOCGAsmNM_STOCGAsmNO_STOCGAsmNP_STOCGAsmNZ_STOCGAsmO_STOCGAsmP_STOCGAsmZ\0"
  "ALSI_ASI\0"
  "ALGF\0"
  "PCC\0"
  "CELFBR_CELGBR\0"
  "MD_MEE\0"
  "MDR_MEER\0"
  "CFDTR\0"
  "CFXTR\0"
  "TDCDT_TDGDT\0"
  "SCK\0"
  "SCKPF\0"
  "RISBG_RISBG32_RISBG32Opt_RISBGOpt_RISBGZ_RISBGZOpt\0"
  ;
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

static constexpr llvm::StringTable
SystemZSchedClassNames = SystemZSchedClassNamesStorage;

static const llvm::MCSchedModel NoSchedModel = {
  MCSchedModel::DefaultIssueWidth,
  MCSchedModel::DefaultMicroOpBufferSize,
  MCSchedModel::DefaultLoopMicroOpBufferSize,
  MCSchedModel::DefaultLoadLatency,
  MCSchedModel::DefaultHighLatency,
  MCSchedModel::DefaultMispredictPenalty,
  false, // PostRAScheduler
  false, // CompleteModel
  false, // EnableIntervals
  0, // Processor ID
  nullptr, nullptr, 0, 0, // No instruction-level machine model.
  DBGVAL_OR_NULLPTR(&SystemZSchedClassNames), // SchedClassNames
  nullptr, // No Itinerary
  nullptr // No extra processor descriptor
};

static const unsigned ZEC12ModelProcResourceSubUnits[] = {
  0,  // Invalid
};

// {Name, NumUnits, SuperIdx, BufferSize, SubUnitsIdxBegin}
static const llvm::MCProcResourceDesc ZEC12ModelProcResources[] = {
  {"InvalidUnit", 0, 0, 0, 0},
  {"ZEC12_DFUnit",    1, 0, -1, nullptr}, // #1
  {"ZEC12_FPUnit",    1, 0, -1, nullptr}, // #2
  {"ZEC12_FXUnit",    2, 0, -1, nullptr}, // #3
  {"ZEC12_LSUnit",    2, 0, -1, nullptr}, // #4
  {"ZEC12_MCD",       1, 0, -1, nullptr}, // #5
  {"ZEC12_VBUnit",    1, 0, -1, nullptr}, // #6
};

static const llvm::MCSchedModel ZEC12Model = {
  3, // IssueWidth
  40, // MicroOpBufferSize
  MCSchedModel::DefaultLoopMicroOpBufferSize,
  1, // LoadLatency
  MCSchedModel::DefaultHighLatency,
  16, // MispredictPenalty
  true, // PostRAScheduler
  true, // CompleteModel
  false, // EnableIntervals
  1, // Processor ID
  ZEC12ModelProcResources,
  ZEC12ModelSchedClasses,
  7,
  951,
  DBGVAL_OR_NULLPTR(&SystemZSchedClassNames), // SchedClassNames
  nullptr, // No Itinerary
  nullptr // No extra processor descriptor
};

static const unsigned Z13ModelProcResourceSubUnits[] = {
  0,  // Invalid
};

// {Name, NumUnits, SuperIdx, BufferSize, SubUnitsIdxBegin}
static const llvm::MCProcResourceDesc Z13ModelProcResources[] = {
  {"InvalidUnit", 0, 0, 0, 0},
  {"Z13_FXaUnit",     2, 0, -1, nullptr}, // #1
  {"Z13_FXbUnit",     2, 0, -1, nullptr}, // #2
  {"Z13_LSUnit",      2, 0, -1, nullptr}, // #3
  {"Z13_MCD",         1, 0, -1, nullptr}, // #4
  {"Z13_VBUnit",      2, 0, -1, nullptr}, // #5
  {"Z13_VecFPdUnit",  2, 0, 1, nullptr}, // #6
  {"Z13_VecUnit",     2, 0, -1, nullptr}, // #7
};

static const llvm::MCSchedModel Z13Model = {
  6, // IssueWidth
  60, // MicroOpBufferSize
  MCSchedModel::DefaultLoopMicroOpBufferSize,
  1, // LoadLatency
  MCSchedModel::DefaultHighLatency,
  20, // MispredictPenalty
  true, // PostRAScheduler
  true, // CompleteModel
  false, // EnableIntervals
  2, // Processor ID
  Z13ModelProcResources,
  Z13ModelSchedClasses,
  8,
  951,
  DBGVAL_OR_NULLPTR(&SystemZSchedClassNames), // SchedClassNames
  nullptr, // No Itinerary
  nullptr // No extra processor descriptor
};

static const unsigned Z14ModelProcResourceSubUnits[] = {
  0,  // Invalid
};

// {Name, NumUnits, SuperIdx, BufferSize, SubUnitsIdxBegin}
static const llvm::MCProcResourceDesc Z14ModelProcResources[] = {
  {"InvalidUnit", 0, 0, 0, 0},
  {"Z14_FXaUnit",     2, 0, -1, nullptr}, // #1
  {"Z14_FXbUnit",     2, 0, -1, nullptr}, // #2
  {"Z14_LSUnit",      2, 0, -1, nullptr}, // #3
  {"Z14_MCD",         1, 0, -1, nullptr}, // #4
  {"Z14_VBUnit",      2, 0, -1, nullptr}, // #5
  {"Z14_VecFPdUnit",  2, 0, 1, nullptr}, // #6
  {"Z14_VecUnit",     2, 0, -1, nullptr}, // #7
};

static const llvm::MCSchedModel Z14Model = {
  6, // IssueWidth
  60, // MicroOpBufferSize
  MCSchedModel::DefaultLoopMicroOpBufferSize,
  1, // LoadLatency
  MCSchedModel::DefaultHighLatency,
  20, // MispredictPenalty
  true, // PostRAScheduler
  true, // CompleteModel
  false, // EnableIntervals
  3, // Processor ID
  Z14ModelProcResources,
  Z14ModelSchedClasses,
  8,
  951,
  DBGVAL_OR_NULLPTR(&SystemZSchedClassNames), // SchedClassNames
  nullptr, // No Itinerary
  nullptr // No extra processor descriptor
};

static const unsigned Z15ModelProcResourceSubUnits[] = {
  0,  // Invalid
};

// {Name, NumUnits, SuperIdx, BufferSize, SubUnitsIdxBegin}
static const llvm::MCProcResourceDesc Z15ModelProcResources[] = {
  {"InvalidUnit", 0, 0, 0, 0},
  {"Z15_FXaUnit",     2, 0, -1, nullptr}, // #1
  {"Z15_FXbUnit",     2, 0, -1, nullptr}, // #2
  {"Z15_LSUnit",      2, 0, -1, nullptr}, // #3
  {"Z15_MCD",         1, 0, -1, nullptr}, // #4
  {"Z15_VBUnit",      2, 0, -1, nullptr}, // #5
  {"Z15_VecFPdUnit",  2, 0, 1, nullptr}, // #6
  {"Z15_VecUnit",     2, 0, -1, nullptr}, // #7
};

static const llvm::MCSchedModel Z15Model = {
  6, // IssueWidth
  60, // MicroOpBufferSize
  MCSchedModel::DefaultLoopMicroOpBufferSize,
  1, // LoadLatency
  MCSchedModel::DefaultHighLatency,
  20, // MispredictPenalty
  true, // PostRAScheduler
  true, // CompleteModel
  false, // EnableIntervals
  4, // Processor ID
  Z15ModelProcResources,
  Z15ModelSchedClasses,
  8,
  951,
  DBGVAL_OR_NULLPTR(&SystemZSchedClassNames), // SchedClassNames
  nullptr, // No Itinerary
  nullptr // No extra processor descriptor
};

static const unsigned Z16ModelProcResourceSubUnits[] = {
  0,  // Invalid
};

// {Name, NumUnits, SuperIdx, BufferSize, SubUnitsIdxBegin}
static const llvm::MCProcResourceDesc Z16ModelProcResources[] = {
  {"InvalidUnit", 0, 0, 0, 0},
  {"Z16_FXaUnit",     2, 0, -1, nullptr}, // #1
  {"Z16_FXbUnit",     2, 0, -1, nullptr}, // #2
  {"Z16_LSUnit",      2, 0, -1, nullptr}, // #3
  {"Z16_MCD",         1, 0, -1, nullptr}, // #4
  {"Z16_VBUnit",      2, 0, -1, nullptr}, // #5
  {"Z16_VecFPdUnit",  2, 0, 1, nullptr}, // #6
  {"Z16_VecUnit",     2, 0, -1, nullptr}, // #7
};

static const llvm::MCSchedModel Z16Model = {
  6, // IssueWidth
  60, // MicroOpBufferSize
  MCSchedModel::DefaultLoopMicroOpBufferSize,
  1, // LoadLatency
  MCSchedModel::DefaultHighLatency,
  20, // MispredictPenalty
  true, // PostRAScheduler
  true, // CompleteModel
  false, // EnableIntervals
  5, // Processor ID
  Z16ModelProcResources,
  Z16ModelSchedClasses,
  8,
  951,
  DBGVAL_OR_NULLPTR(&SystemZSchedClassNames), // SchedClassNames
  nullptr, // No Itinerary
  nullptr // No extra processor descriptor
};

static const unsigned Z17ModelProcResourceSubUnits[] = {
  0,  // Invalid
};

// {Name, NumUnits, SuperIdx, BufferSize, SubUnitsIdxBegin}
static const llvm::MCProcResourceDesc Z17ModelProcResources[] = {
  {"InvalidUnit", 0, 0, 0, 0},
  {"Z17_FXaUnit",     2, 0, -1, nullptr}, // #1
  {"Z17_FXbUnit",     2, 0, -1, nullptr}, // #2
  {"Z17_LSUnit",      2, 0, -1, nullptr}, // #3
  {"Z17_MCD",         1, 0, -1, nullptr}, // #4
  {"Z17_VBUnit",      2, 0, -1, nullptr}, // #5
  {"Z17_VecFPdUnit",  2, 0, 1, nullptr}, // #6
  {"Z17_VecUnit",     2, 0, -1, nullptr}, // #7
};

static const llvm::MCSchedModel Z17Model = {
  6, // IssueWidth
  60, // MicroOpBufferSize
  MCSchedModel::DefaultLoopMicroOpBufferSize,
  1, // LoadLatency
  MCSchedModel::DefaultHighLatency,
  20, // MispredictPenalty
  true, // PostRAScheduler
  true, // CompleteModel
  false, // EnableIntervals
  6, // Processor ID
  Z17ModelProcResources,
  Z17ModelSchedClasses,
  8,
  951,
  DBGVAL_OR_NULLPTR(&SystemZSchedClassNames), // SchedClassNames
  nullptr, // No Itinerary
  nullptr // No extra processor descriptor
};

static const unsigned Z196ModelProcResourceSubUnits[] = {
  0,  // Invalid
};

// {Name, NumUnits, SuperIdx, BufferSize, SubUnitsIdxBegin}
static const llvm::MCProcResourceDesc Z196ModelProcResources[] = {
  {"InvalidUnit", 0, 0, 0, 0},
  {"Z196_DFUnit",     1, 0, -1, nullptr}, // #1
  {"Z196_FPUnit",     1, 0, -1, nullptr}, // #2
  {"Z196_FXUnit",     2, 0, -1, nullptr}, // #3
  {"Z196_LSUnit",     2, 0, -1, nullptr}, // #4
  {"Z196_MCD",        1, 0, -1, nullptr}, // #5
};

static const llvm::MCSchedModel Z196Model = {
  3, // IssueWidth
  40, // MicroOpBufferSize
  MCSchedModel::DefaultLoopMicroOpBufferSize,
  1, // LoadLatency
  MCSchedModel::DefaultHighLatency,
  16, // MispredictPenalty
  true, // PostRAScheduler
  true, // CompleteModel
  false, // EnableIntervals
  7, // Processor ID
  Z196ModelProcResources,
  Z196ModelSchedClasses,
  6,
  951,
  DBGVAL_OR_NULLPTR(&SystemZSchedClassNames), // SchedClassNames
  nullptr, // No Itinerary
  nullptr // No extra processor descriptor
};

#undef DBGFIELD

#undef DBGVAL_OR_NULLPTR

// Sorted (by key) array of values for CPU subtype.
extern const llvm::SubtargetSubTypeKV SystemZSubTypeKV[] = {
 { "arch10", { { { 0x950835aed0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &ZEC12Model },
 { "arch11", { { { 0x295087faed8ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &Z13Model },
 { "arch12", { { { 0x26d519fffed8ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &Z14Model },
 { "arch13", { { { 0x6ed53bfffff8ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &Z15Model },
 { "arch14", { { { 0xeedfbbfffff9ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &Z16Model },
 { "arch15", { { { 0x1fedffffffffdULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &Z17Model },
 { "arch8", { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &NoSchedModel },
 { "arch9", { { { 0x110034ac40ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &Z196Model },
 { "generic", { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &NoSchedModel },
 { "z10", { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &NoSchedModel },
 { "z13", { { { 0x295087faed8ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &Z13Model },
 { "z14", { { { 0x26d519fffed8ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &Z14Model },
 { "z15", { { { 0x6ed53bfffff8ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &Z15Model },
 { "z16", { { { 0xeedfbbfffff9ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &Z16Model },
 { "z17", { { { 0x1fedffffffffdULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &Z17Model },
 { "z196", { { { 0x110034ac40ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &Z196Model },
 { "zEC12", { { { 0x950835aed0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &ZEC12Model },
};

// Sorted array of names of CPU subtypes, including aliases.
extern const llvm::StringRef SystemZNames[] = {
"arch10",
"arch11",
"arch12",
"arch13",
"arch14",
"arch15",
"arch8",
"arch9",
"generic",
"z10",
"z13",
"z14",
"z15",
"z16",
"z17",
"z196",
"zEC12"};

namespace SystemZ_MC {

unsigned resolveVariantSchedClassImpl(unsigned SchedClass,
    const MCInst *MI, const MCInstrInfo *MCII, const MCSubtargetInfo &STI, unsigned CPUID) {
  // Don't know how to resolve this scheduling class.
  return 0;
}

} // namespace SystemZ_MC
struct SystemZGenMCSubtargetInfo : public MCSubtargetInfo {
  SystemZGenMCSubtargetInfo(const Triple &TT,
    StringRef CPU, StringRef TuneCPU, StringRef FS,
    ArrayRef<StringRef> PN,
    ArrayRef<SubtargetFeatureKV> PF,
    ArrayRef<SubtargetSubTypeKV> PD,
    const MCWriteProcResEntry *WPR,
    const MCWriteLatencyEntry *WL,
    const MCReadAdvanceEntry *RA, const InstrStage *IS,
    const unsigned *OC, const unsigned *FP) :
      MCSubtargetInfo(TT, CPU, TuneCPU, FS, PN, PF, PD,
                      WPR, WL, RA, IS, OC, FP) { }

  unsigned resolveVariantSchedClass(unsigned SchedClass,
      const MCInst *MI, const MCInstrInfo *MCII,
      unsigned CPUID) const final {
    return SystemZ_MC::resolveVariantSchedClassImpl(SchedClass, MI, MCII, *this, CPUID);
  }
  unsigned getHwModeSet() const final;
  unsigned getHwMode(enum HwModeType type = HwMode_Default) const final;
};
unsigned SystemZGenMCSubtargetInfo::getHwModeSet() const {
  [[maybe_unused]] const FeatureBitset &FB = getFeatureBits();
  // Collect HwModes and store them as a bit set.
  unsigned Modes = 0;
  if (false) Modes |= (1 << 0);
  return Modes;
}
unsigned SystemZGenMCSubtargetInfo::getHwMode(enum HwModeType type) const {
  unsigned Modes = getHwModeSet();

  if (!Modes)
    return Modes;

  switch (type) {
  case HwMode_Default:
    return llvm::countr_zero(Modes) + 1;
  case HwMode_ValueType:
    // No HwMode for ValueType.
    return 0;
  case HwMode_RegInfo:
    Modes &= 1;
    if (!Modes)
      return Modes;
    if (!llvm::has_single_bit<unsigned>(Modes))
      llvm_unreachable("Two or more HwModes for RegInfo were found!");
    return llvm::countr_zero(Modes) + 1;
  case HwMode_EncodingInfo:
    // No HwMode for EncodingInfo.
    return 0;
  }
  llvm_unreachable("unexpected HwModeType");
  return 0; // should not get here
}

static inline MCSubtargetInfo *createSystemZMCSubtargetInfoImpl(const Triple &TT, StringRef CPU, StringRef TuneCPU, StringRef FS) {
  return new SystemZGenMCSubtargetInfo(TT, CPU, TuneCPU, FS, SystemZNames, SystemZFeatureKV, SystemZSubTypeKV, 
                      SystemZWriteProcResTable, SystemZWriteLatencyTable, SystemZReadAdvanceTable, 
                      nullptr, nullptr, nullptr);
}


} // namespace llvm

#endif // GET_SUBTARGETINFO_MC_DESC

#ifdef GET_SUBTARGETINFO_TARGET_DESC
#undef GET_SUBTARGETINFO_TARGET_DESC

#include "llvm/ADT/BitmaskEnum.h"
#include "llvm/Support/Debug.h"
#include "llvm/Support/raw_ostream.h"

// ParseSubtargetFeatures - Parses features string setting specified
// subtarget options.
void llvm::SystemZSubtarget::ParseSubtargetFeatures(StringRef CPU, StringRef TuneCPU, StringRef FS) {
  LLVM_DEBUG(dbgs() << "\nFeatures:" << FS);
  LLVM_DEBUG(dbgs() << "\nCPU:" << CPU);
  LLVM_DEBUG(dbgs() << "\nTuneCPU:" << TuneCPU << "\n\n");
  InitMCProcessorInfo(CPU, TuneCPU, FS);
  const FeatureBitset &Bits = getFeatureBits();
  if (Bits[SystemZ::FeatureBEAREnhancement]) HasBEAREnhancement = true;
  if (Bits[SystemZ::FeatureBackChain]) HasBackChain = true;
  if (Bits[SystemZ::FeatureConcurrentFunctions]) HasConcurrentFunctions = true;
  if (Bits[SystemZ::FeatureDFPPackedConversion]) HasDFPPackedConversion = true;
  if (Bits[SystemZ::FeatureDFPZonedConversion]) HasDFPZonedConversion = true;
  if (Bits[SystemZ::FeatureDeflateConversion]) HasDeflateConversion = true;
  if (Bits[SystemZ::FeatureDistinctOps]) HasDistinctOps = true;
  if (Bits[SystemZ::FeatureEnhancedDAT2]) HasEnhancedDAT2 = true;
  if (Bits[SystemZ::FeatureEnhancedSort]) HasEnhancedSort = true;
  if (Bits[SystemZ::FeatureExecutionHint]) HasExecutionHint = true;
  if (Bits[SystemZ::FeatureFPExtension]) HasFPExtension = true;
  if (Bits[SystemZ::FeatureFastSerialization]) HasFastSerialization = true;
  if (Bits[SystemZ::FeatureGuardedStorage]) HasGuardedStorage = true;
  if (Bits[SystemZ::FeatureHighWord]) HasHighWord = true;
  if (Bits[SystemZ::FeatureInsertReferenceBitsMultiple]) HasInsertReferenceBitsMultiple = true;
  if (Bits[SystemZ::FeatureInterlockedAccess1]) HasInterlockedAccess1 = true;
  if (Bits[SystemZ::FeatureLoadAndTrap]) HasLoadAndTrap = true;
  if (Bits[SystemZ::FeatureLoadAndZeroRightmostByte]) HasLoadAndZeroRightmostByte = true;
  if (Bits[SystemZ::FeatureLoadStoreOnCond]) HasLoadStoreOnCond = true;
  if (Bits[SystemZ::FeatureLoadStoreOnCond2]) HasLoadStoreOnCond2 = true;
  if (Bits[SystemZ::FeatureMessageSecurityAssist3]) HasMessageSecurityAssist3 = true;
  if (Bits[SystemZ::FeatureMessageSecurityAssist4]) HasMessageSecurityAssist4 = true;
  if (Bits[SystemZ::FeatureMessageSecurityAssist5]) HasMessageSecurityAssist5 = true;
  if (Bits[SystemZ::FeatureMessageSecurityAssist7]) HasMessageSecurityAssist7 = true;
  if (Bits[SystemZ::FeatureMessageSecurityAssist8]) HasMessageSecurityAssist8 = true;
  if (Bits[SystemZ::FeatureMessageSecurityAssist9]) HasMessageSecurityAssist9 = true;
  if (Bits[SystemZ::FeatureMessageSecurityAssist12]) HasMessageSecurityAssist12 = true;
  if (Bits[SystemZ::FeatureMiscellaneousExtensions]) HasMiscellaneousExtensions = true;
  if (Bits[SystemZ::FeatureMiscellaneousExtensions2]) HasMiscellaneousExtensions2 = true;
  if (Bits[SystemZ::FeatureMiscellaneousExtensions3]) HasMiscellaneousExtensions3 = true;
  if (Bits[SystemZ::FeatureMiscellaneousExtensions4]) HasMiscellaneousExtensions4 = true;
  if (Bits[SystemZ::FeatureNNPAssist]) HasNNPAssist = true;
  if (Bits[SystemZ::FeaturePopulationCount]) HasPopulationCount = true;
  if (Bits[SystemZ::FeatureProcessorActivityInstrumentation]) HasProcessorActivityInstrumentation = true;
  if (Bits[SystemZ::FeatureProcessorAssist]) HasProcessorAssist = true;
  if (Bits[SystemZ::FeatureResetDATProtection]) HasResetDATProtection = true;
  if (Bits[SystemZ::FeatureResetReferenceBitsMultiple]) HasResetReferenceBitsMultiple = true;
  if (Bits[SystemZ::FeatureSoftFloat]) HasSoftFloat = true;
  if (Bits[SystemZ::FeatureTestPendingExternalInterruption]) HasTestPendingExternalInterruption = true;
  if (Bits[SystemZ::FeatureTransactionalExecution]) HasTransactionalExecution = true;
  if (Bits[SystemZ::FeatureUnalignedSymbols]) HasUnalignedSymbols = true;
  if (Bits[SystemZ::FeatureVector]) HasVector = true;
  if (Bits[SystemZ::FeatureVectorEnhancements1]) HasVectorEnhancements1 = true;
  if (Bits[SystemZ::FeatureVectorEnhancements2]) HasVectorEnhancements2 = true;
  if (Bits[SystemZ::FeatureVectorEnhancements3]) HasVectorEnhancements3 = true;
  if (Bits[SystemZ::FeatureVectorPackedDecimal]) HasVectorPackedDecimal = true;
  if (Bits[SystemZ::FeatureVectorPackedDecimalEnhancement]) HasVectorPackedDecimalEnhancement = true;
  if (Bits[SystemZ::FeatureVectorPackedDecimalEnhancement2]) HasVectorPackedDecimalEnhancement2 = true;
  if (Bits[SystemZ::FeatureVectorPackedDecimalEnhancement3]) HasVectorPackedDecimalEnhancement3 = true;
}

#endif // GET_SUBTARGETINFO_TARGET_DESC

#ifdef GET_SUBTARGETINFO_HEADER
#undef GET_SUBTARGETINFO_HEADER

namespace llvm {

class DFAPacketizer;
namespace SystemZ_MC {

unsigned resolveVariantSchedClassImpl(unsigned SchedClass, const MCInst *MI, const MCInstrInfo *MCII, const MCSubtargetInfo &STI, unsigned CPUID);

} // namespace SystemZ_MC
struct SystemZGenSubtargetInfo : public TargetSubtargetInfo {
  explicit SystemZGenSubtargetInfo(const Triple &TT, StringRef CPU, StringRef TuneCPU, StringRef FS);
public:
  unsigned resolveSchedClass(unsigned SchedClass,  const MachineInstr *DefMI, const TargetSchedModel *SchedModel) const final;
  unsigned resolveVariantSchedClass(unsigned SchedClass, const MCInst *MI, const MCInstrInfo *MCII, unsigned CPUID) const final;
  DFAPacketizer *createDFAPacketizer(const InstrItineraryData *IID) const;
  enum class SystemZHwModeBits : unsigned {
    DefaultMode = 0,
    NoVecHwMode = (1 << 0),

    LLVM_MARK_AS_BITMASK_ENUM(/*LargestValue=*/NoVecHwMode),
  };
  unsigned getHwModeSet() const final;
  unsigned getHwMode(enum HwModeType type = HwMode_Default) const final;
};

} // namespace llvm

#endif // GET_SUBTARGETINFO_HEADER

#ifdef GET_SUBTARGETINFO_CTOR
#undef GET_SUBTARGETINFO_CTOR

#include "llvm/CodeGen/TargetSchedule.h"

namespace llvm {

extern const llvm::StringRef SystemZNames[];
extern const llvm::SubtargetFeatureKV SystemZFeatureKV[];
extern const llvm::SubtargetSubTypeKV SystemZSubTypeKV[];
extern const llvm::MCWriteProcResEntry SystemZWriteProcResTable[];
extern const llvm::MCWriteLatencyEntry SystemZWriteLatencyTable[];
extern const llvm::MCReadAdvanceEntry SystemZReadAdvanceTable[];
SystemZGenSubtargetInfo::SystemZGenSubtargetInfo(const Triple &TT, StringRef CPU, StringRef TuneCPU, StringRef FS)
  : TargetSubtargetInfo(TT, CPU, TuneCPU, FS, ArrayRef(SystemZNames, 17), ArrayRef(SystemZFeatureKV, 49), ArrayRef(SystemZSubTypeKV, 17), 
                        SystemZWriteProcResTable, SystemZWriteLatencyTable, SystemZReadAdvanceTable, 
                        nullptr, nullptr, nullptr) {}

unsigned SystemZGenSubtargetInfo
::resolveSchedClass(unsigned SchedClass, const MachineInstr *MI, const TargetSchedModel *SchedModel) const {
  report_fatal_error("Expected a variant SchedClass");
} // SystemZGenSubtargetInfo::resolveSchedClass

unsigned SystemZGenSubtargetInfo
::resolveVariantSchedClass(unsigned SchedClass, const MCInst *MI, const MCInstrInfo *MCII, unsigned CPUID) const {
  return SystemZ_MC::resolveVariantSchedClassImpl(SchedClass, MI, MCII, *this, CPUID);
} // SystemZGenSubtargetInfo::resolveVariantSchedClass

unsigned SystemZGenSubtargetInfo::getHwModeSet() const {
  [[maybe_unused]] const auto *Subtarget =
      static_cast<const SystemZSubtarget *>(this);
  // Collect HwModes and store them as a bit set.
  unsigned Modes = 0;
  if ((!Subtarget->hasVector())) Modes |= (1 << 0);
  return Modes;
}
unsigned SystemZGenSubtargetInfo::getHwMode(enum HwModeType type) const {
  unsigned Modes = getHwModeSet();

  if (!Modes)
    return Modes;

  switch (type) {
  case HwMode_Default:
    return llvm::countr_zero(Modes) + 1;
  case HwMode_ValueType:
    // No HwMode for ValueType.
    return 0;
  case HwMode_RegInfo:
    Modes &= 1;
    if (!Modes)
      return Modes;
    if (!llvm::has_single_bit<unsigned>(Modes))
      llvm_unreachable("Two or more HwModes for RegInfo were found!");
    return llvm::countr_zero(Modes) + 1;
  case HwMode_EncodingInfo:
    // No HwMode for EncodingInfo.
    return 0;
  }
  llvm_unreachable("unexpected HwModeType");
  return 0; // should not get here
}

} // namespace llvm

#endif // GET_SUBTARGETINFO_CTOR

#ifdef GET_STIPREDICATE_DECLS_FOR_MC_ANALYSIS
#undef GET_STIPREDICATE_DECLS_FOR_MC_ANALYSIS


#endif // GET_STIPREDICATE_DECLS_FOR_MC_ANALYSIS

#ifdef GET_STIPREDICATE_DEFS_FOR_MC_ANALYSIS
#undef GET_STIPREDICATE_DEFS_FOR_MC_ANALYSIS


#endif // GET_STIPREDICATE_DEFS_FOR_MC_ANALYSIS

