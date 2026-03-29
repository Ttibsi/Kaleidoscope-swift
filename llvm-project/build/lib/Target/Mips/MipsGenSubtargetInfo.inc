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

namespace Mips {

enum {
  FeatureAbs2008 = 0,
  FeatureCRC = 1,
  FeatureCnMips = 2,
  FeatureCnMipsP = 3,
  FeatureDSP = 4,
  FeatureDSPR2 = 5,
  FeatureDSPR3 = 6,
  FeatureEVA = 7,
  FeatureFP64Bit = 8,
  FeatureFPXX = 9,
  FeatureFixR5900 = 10,
  FeatureGINV = 11,
  FeatureGP64Bit = 12,
  FeatureLongCalls = 13,
  FeatureMSA = 14,
  FeatureMT = 15,
  FeatureMicroMips = 16,
  FeatureMips1 = 17,
  FeatureMips2 = 18,
  FeatureMips3 = 19,
  FeatureMips3D = 20,
  FeatureMips3_32 = 21,
  FeatureMips3_32r2 = 22,
  FeatureMips4 = 23,
  FeatureMips4_32 = 24,
  FeatureMips4_32r2 = 25,
  FeatureMips5 = 26,
  FeatureMips5_32r2 = 27,
  FeatureMips16 = 28,
  FeatureMips32 = 29,
  FeatureMips32r2 = 30,
  FeatureMips32r3 = 31,
  FeatureMips32r5 = 32,
  FeatureMips32r6 = 33,
  FeatureMips64 = 34,
  FeatureMips64r2 = 35,
  FeatureMips64r3 = 36,
  FeatureMips64r5 = 37,
  FeatureMips64r6 = 38,
  FeatureNaN2008 = 39,
  FeatureNoABICalls = 40,
  FeatureNoMadd4 = 41,
  FeatureNoOddSPReg = 42,
  FeaturePTR64Bit = 43,
  FeatureR5900 = 44,
  FeatureSingleFloat = 45,
  FeatureSoftFloat = 46,
  FeatureStrictAlign = 47,
  FeatureSym32 = 48,
  FeatureUseCompactBranches = 49,
  FeatureUseIndirectJumpsHazard = 50,
  FeatureUseTCCInDIV = 51,
  FeatureVFPU = 52,
  FeatureVirt = 53,
  FeatureXGOT = 54,
  ImplI6400 = 55,
  ImplI6500 = 56,
  ImplP5600 = 57,
  NumSubtargetFeatures = 58
};

} // namespace Mips

} // namespace llvm

#endif // GET_SUBTARGETINFO_ENUM

#ifdef GET_SUBTARGETINFO_MACRO

GET_SUBTARGETINFO_MACRO(Abs2008, false, abs2008)
GET_SUBTARGETINFO_MACRO(DisableMadd4, false, disableMadd4)
GET_SUBTARGETINFO_MACRO(FixR5900, false, fixR5900)
GET_SUBTARGETINFO_MACRO(Has3D, false, has3D)
GET_SUBTARGETINFO_MACRO(HasCRC, false, hasCRC)
GET_SUBTARGETINFO_MACRO(HasCnMips, false, hasCnMips)
GET_SUBTARGETINFO_MACRO(HasCnMipsP, false, hasCnMipsP)
GET_SUBTARGETINFO_MACRO(HasDSP, false, hasDSP)
GET_SUBTARGETINFO_MACRO(HasDSPR2, false, hasDSPR2)
GET_SUBTARGETINFO_MACRO(HasDSPR3, false, hasDSPR3)
GET_SUBTARGETINFO_MACRO(HasEVA, false, hasEVA)
GET_SUBTARGETINFO_MACRO(HasGINV, false, hasGINV)
GET_SUBTARGETINFO_MACRO(HasMSA, false, hasMSA)
GET_SUBTARGETINFO_MACRO(HasMT, false, hasMT)
GET_SUBTARGETINFO_MACRO(HasMips3_32, false, hasMips3_32)
GET_SUBTARGETINFO_MACRO(HasMips3_32r2, false, hasMips3_32r2)
GET_SUBTARGETINFO_MACRO(HasMips4_32, false, hasMips4_32)
GET_SUBTARGETINFO_MACRO(HasMips4_32r2, false, hasMips4_32r2)
GET_SUBTARGETINFO_MACRO(HasMips5_32r2, false, hasMips5_32r2)
GET_SUBTARGETINFO_MACRO(HasSym32, false, hasSym32)
GET_SUBTARGETINFO_MACRO(HasVFPU, false, hasVFPU)
GET_SUBTARGETINFO_MACRO(HasVirt, false, hasVirt)
GET_SUBTARGETINFO_MACRO(InMicroMipsMode, false, inMicroMipsMode)
GET_SUBTARGETINFO_MACRO(InMips16Mode, false, inMips16Mode)
GET_SUBTARGETINFO_MACRO(IsFP64bit, false, isFP64bit)
GET_SUBTARGETINFO_MACRO(IsFPXX, false, isFPXX)
GET_SUBTARGETINFO_MACRO(IsGP64bit, false, isGP64bit)
GET_SUBTARGETINFO_MACRO(IsNaN2008bit, false, isNaN2008bit)
GET_SUBTARGETINFO_MACRO(IsPTR64bit, false, isPTR64bit)
GET_SUBTARGETINFO_MACRO(IsR5900, false, isR5900)
GET_SUBTARGETINFO_MACRO(IsSingleFloat, false, isSingleFloat)
GET_SUBTARGETINFO_MACRO(IsSoftFloat, false, isSoftFloat)
GET_SUBTARGETINFO_MACRO(NoABICalls, false, noABICalls)
GET_SUBTARGETINFO_MACRO(StrictAlign, false, strictAlign)
GET_SUBTARGETINFO_MACRO(UseCompactBranches, false, useCompactBranches)
GET_SUBTARGETINFO_MACRO(UseIndirectJumpsHazard, false, useIndirectJumpsHazard)
GET_SUBTARGETINFO_MACRO(UseLongCalls, false, useLongCalls)
GET_SUBTARGETINFO_MACRO(UseOddSPReg, true, useOddSPReg)
GET_SUBTARGETINFO_MACRO(UseTCCInDIV, true, useTCCInDIV)
GET_SUBTARGETINFO_MACRO(UseXGOT, false, useXGOT)

#undef GET_SUBTARGETINFO_MACRO
#endif // GET_SUBTARGETINFO_MACRO

#ifdef GET_SUBTARGETINFO_MC_DESC
#undef GET_SUBTARGETINFO_MC_DESC

namespace llvm {

// Sorted (by key) array of values for CPU features.
extern const llvm::SubtargetFeatureKV MipsFeatureKV[] = {
  { "abs2008", "Disable IEEE 754-2008 abs.fmt mode", Mips::FeatureAbs2008, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "cnmips", "Octeon cnMIPS Support", Mips::FeatureCnMips, { { { 0x800000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "cnmipsp", "Octeon+ cnMIPS Support", Mips::FeatureCnMipsP, { { { 0x4ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "crc", "Mips R6 CRC ASE", Mips::FeatureCRC, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "dsp", "Mips DSP ASE", Mips::FeatureDSP, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "dspr2", "Mips DSP-R2 ASE", Mips::FeatureDSPR2, { { { 0x10ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "dspr3", "Mips DSP-R3 ASE", Mips::FeatureDSPR3, { { { 0x30ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "eva", "Mips EVA ASE", Mips::FeatureEVA, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "fix-r5900", "Enable R5900 short loop erratum fix", Mips::FeatureFixR5900, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "fp64", "Support 64-bit FP registers", Mips::FeatureFP64Bit, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "fpxx", "Support for FPXX", Mips::FeatureFPXX, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "ginv", "Mips Global Invalidate ASE", Mips::FeatureGINV, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "gp64", "General Purpose Registers are 64-bit wide", Mips::FeatureGP64Bit, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "i6400", "MIPS I6400 Processor", Mips::ImplI6400, { { { 0x4000004000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "i6500", "MIPS I6500 Processor", Mips::ImplI6500, { { { 0x4000004000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "long-calls", "Disable use of the jal instruction", Mips::FeatureLongCalls, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "micromips", "microMips mode", Mips::FeatureMicroMips, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips1", "Mips I ISA Support [highly experimental]", Mips::FeatureMips1, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips16", "Mips16 mode", Mips::FeatureMips16, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips2", "Mips II ISA Support [highly experimental]", Mips::FeatureMips2, { { { 0x20000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips3", "MIPS III ISA Support [highly experimental]", Mips::FeatureMips3, { { { 0x641100ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips32", "Mips32 ISA Support", Mips::FeatureMips32, { { { 0x1240000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips32r2", "Mips32r2 ISA Support", Mips::FeatureMips32r2, { { { 0x2a400000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips32r3", "Mips32r3 ISA Support", Mips::FeatureMips32r3, { { { 0x40000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips32r5", "Mips32r5 ISA Support", Mips::FeatureMips32r5, { { { 0x80000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips32r6", "Mips32r6 ISA Support [experimental]", Mips::FeatureMips32r6, { { { 0x8100000101ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips3_32", "Subset of MIPS-III that is also in MIPS32 [highly experimental]", Mips::FeatureMips3_32, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips3_32r2", "Subset of MIPS-III that is also in MIPS32r2 [highly experimental]", Mips::FeatureMips3_32r2, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips3d", "Mips 3D ASE", Mips::FeatureMips3D, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips4", "MIPS IV ISA Support", Mips::FeatureMips4, { { { 0x3080000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips4_32", "Subset of MIPS-IV that is also in MIPS32 [highly experimental]", Mips::FeatureMips4_32, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips4_32r2", "Subset of MIPS-IV that is also in MIPS32r2 [highly experimental]", Mips::FeatureMips4_32r2, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips5", "MIPS V ISA Support [highly experimental]", Mips::FeatureMips5, { { { 0x8800000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips5_32r2", "Subset of MIPS-V that is also in MIPS32r2 [highly experimental]", Mips::FeatureMips5_32r2, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips64", "Mips64 ISA Support", Mips::FeatureMips64, { { { 0x24000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips64r2", "Mips64r2 ISA Support", Mips::FeatureMips64r2, { { { 0x440000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips64r3", "Mips64r3 ISA Support", Mips::FeatureMips64r3, { { { 0x880000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips64r5", "Mips64r5 ISA Support", Mips::FeatureMips64r5, { { { 0x1100000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mips64r6", "Mips64r6 ISA Support [experimental]", Mips::FeatureMips64r6, { { { 0xa200000001ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "msa", "Mips MSA ASE", Mips::FeatureMSA, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mt", "Mips MT ASE", Mips::FeatureMT, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "nan2008", "IEEE 754-2008 NaN encoding", Mips::FeatureNaN2008, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "noabicalls", "Disable SVR4-style position-independent code", Mips::FeatureNoABICalls, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "nomadd4", "Disable 4-operand madd.fmt and related instructions", Mips::FeatureNoMadd4, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "nooddspreg", "Disable odd numbered single-precision registers", Mips::FeatureNoOddSPReg, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "p5600", "The P5600 Processor", Mips::ImplP5600, { { { 0x100000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "ptr64", "Pointers are 64-bit wide", Mips::FeaturePTR64Bit, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "r5900", "R5900 (PS2 Emotion Engine) Support", Mips::FeatureR5900, { { { 0x200000080400ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "single-float", "Only supports single precision float", Mips::FeatureSingleFloat, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "soft-float", "Does not support floating point instructions", Mips::FeatureSoftFloat, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "strict-align", "Disable unaligned load store for r6", Mips::FeatureStrictAlign, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "sym32", "Symbols are 32 bit on Mips64", Mips::FeatureSym32, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "use-compact-branches", "Use compact branch instructions for MIPS32R6/MIPS64R6", Mips::FeatureUseCompactBranches, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "use-indirect-jump-hazard", "Use indirect jump guards to prevent certain speculation based attacks", Mips::FeatureUseIndirectJumpsHazard, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "use-tcc-in-div", "Force the assembler to use trapping", Mips::FeatureUseTCCInDIV, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "vfpu", "Enable vector FPU instructions", Mips::FeatureVFPU, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "virt", "Mips Virtualization ASE", Mips::FeatureVirt, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "xgot", "Assume 32-bit GOT", Mips::FeatureXGOT, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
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
extern const llvm::MCWriteProcResEntry MipsWriteProcResTable[] = {
  { 0,  0,  0 }, // Invalid
  {17,  1,   0}, // #1
  {19,  1,   0}, // #2
  { 6,  1,   0}, // #3
  {16,  1,   0}, // #4
  { 3,  1,   0}, // #5
  { 9,  1,   0}, // #6
  { 6,  1,   0}, // #7
  {13,  1,   0}, // #8
  { 1,  1,   0}, // #9
  {10,  1,   0}, // #10
  { 6,  1,   0}, // #11
  {15,  1,   0}, // #12
  { 1,  1,   0}, // #13
  { 8,  1,   0}, // #14
  { 6,  1,   0}, // #15
  {14,  1,   0}, // #16
  { 4,  1,   0}, // #17
  { 1,  1,   0}, // #18
  {18,  1,   0}, // #19
  {11, 33,   0}, // #20
  {20, 33,   0}, // #21
  {11, 31,   0}, // #22
  {20, 31,   0}, // #23
  { 6, 33,   0}, // #24
  { 6,  1,   0}, // #25
  {12,  1,   0}, // #26
  { 6, 14,   0}, // #27
  { 7, 14,   0}, // #28
  { 6, 29,   0}, // #29
  { 7, 29,   0}, // #30
  { 6, 10,   0}, // #31
  { 7, 10,   0}, // #32
  { 6, 21,   0}, // #33
  { 7, 21,   0}, // #34
  { 2,  1,   0}, // #35
  { 5,  1,   0}, // #36
  { 1,  1,   0}, // #37
  {13,  1,   0}, // #38
  { 1,  5,   0}, // #39
  {13,  5,   0}, // #40
  { 3,  1,   0}, // #41
  {11,  1,   0}, // #42
  { 4,  1,   0}, // #43
  { 8,  1,   0}, // #44
  { 4,  1,   0}, // #45
  { 7,  1,   0}, // #46
  { 4,  1,   0}, // #47
  { 5,  4,   0}, // #48
  { 7,  1,   0}, // #49
  { 4,  1,   0}, // #50
  { 5, 21,   0}, // #51
  { 7,  1,   0}, // #52
  { 4,  2,   0}, // #53
  { 8,  2,   0}, // #54
  { 4,  2,   0}, // #55
  { 7,  2,   0}, // #56
  { 4,  1,   0}, // #57
  { 6, 29,   0}, // #58
  { 7,  1,   0}, // #59
  { 4,  1,   0}, // #60
  { 6, 21,   0}, // #61
  { 7,  1,   0}, // #62
  { 1,  1,   0}, // #63
  { 5,  3,   0}, // #64
  {14,  1,   0}, // #65
  { 1,  1,   0}, // #66
  { 6,  1,   0}, // #67
  {13,  1,   0}, // #68
  {14,  1,   0}, // #69
  { 1,  1,   0}, // #70
  {14,  1,   0}, // #71
  { 1,  1,   0}, // #72
  { 5,  1,   0}, // #73
  {10,  1,   0}, // #74
  { 1,  1,   0}, // #75
  { 6,  1,   0}, // #76
  {12,  1,   0}, // #77
  {14,  1,   0}, // #78
  { 1,  1,   0}, // #79
  { 2, 34,   0}, // #80
  { 8,  1,   0}, // #81
  { 6,  1,   0}, // #82
  { 7, 23,   0}, // #83
  {11,  1,   0}, // #84
  { 6,  1,   0}, // #85
  {11,  1,   0}, // #86
  { 6,  1,   0}, // #87
  { 7, 27,   0}, // #88
  {11,  1,   0}, // #89
  { 6,  1,   0}, // #90
  { 7, 31,   0}, // #91
  {11,  1,   0}, // #92
  { 6,  1,   0}, // #93
  { 7, 35,   0}, // #94
  {11,  1,   0}, // #95
  { 1,  1,   0}, // #96
  { 5,  1,   0}, // #97
  {14,  1,   0}, // #98
  { 1,  1,   0}, // #99
  { 5,  1,   0}, // #100
  { 8,  1,   0}, // #101
  { 1,  1,   0}, // #102
  { 6,  1,   0}, // #103
  {11,  1,   0}, // #104
  {14,  1,   0} // #105
}; // MipsWriteProcResTable

// {Cycles, WriteResourceID}
extern const llvm::MCWriteLatencyEntry MipsWriteLatencyTable[] = {
  { 0,  0}, // Invalid
  { 1,  0}, // #1 GenericWriteStore_GenericWriteFPUStore_GenericWriteSync_GenericWritePref_GenericWriteJump_GenericWriteTrap_GenericWriteALU_GenericWriteCOPOther_GenericWriteMSAShortLogic_GenericWriteCOP0Short_GenericWriteHILO_I6400WriteLSUStore_I6400WriteLSUPref_I6400WriteCTU_I6400WriteEitherALU_I6400FPUFabs_I6400MSAShortLogic_I6400MSAShortLogic4_I6400MSAMove2_I6400MSALongLogic1_P5600WriteStore_P5600WriteStoreFromOtherUnits_P5600WriteCache_P5600COP0_P5600WriteJump_P5600WriteAL2_P5600WriteMoveOtherUnitsToFPU_P5600COP2_P5600WriteALU_P5600WriteFPUS_P5600WriteMSAShortLogic
  { 2,  0}, // #2 GenericWriteStoreSC_GenericWriteLoad_GenericWriteFPULoad_GenericWriteJumpAndLink_GenericWriteFPUCmp_GenericWriteFPUMoveGPRFPU_GenericReadCOP0_GenericWriteMove_GenericWriteMSAShortInt_GenericWriteAtomic_GenericDSPShort_I6400MSAAdd_I6400MSAMaxMin_I6400MSAIntAdd_I6400MSAShortLogic2_I6400MSACmp_I6400MSAShortFloat_I6400MSAFloatCompare_I6400MSALongLogic2_I6400MSALongFloat2_I6400WriteAtomic_P5600WriteJumpAndLink_P5600WriteGPRFromBypass_P5600WriteAL2ShadowMov_P5600WriteMSAShortInt_P5600WriteAtomic_P5600WriteAL2CondMov_P5600WriteAL2BitExt_P5600WriteStoreFromOtherUnits
  { 4,  0}, // #3 GenericWriteCOP0TLB_GenericWriteFPUS_GenericWriteMul_GenericWriteFPUMoveFP_I6400GPMUL_I6400FPUFadd_I6400FPULongFloat_I6400MSALongFloat4_P5600WriteLoadOtherUnitsToFPU_P5600WriteFPUL_P5600WriteLoadShifted
  { 5,  0}, // #4 GenericWriteCache_GenericWriteMDUtoGPR_GenericWriteFPUL_GenericWriteMSALongInt_GenericWriteALULong_GenericReadWriteCOP0Long_GenericDSPMTHLIP_GenericDSPMTHILO_I6400FPUFmul_I6400MSAMult_I6400MSALongFloat5_P5600WriteMSALongInt_P5600WriteAL2Mult_P5600WriteAL2MAdd
  { 3,  0}, // #5 GenericWriteCOP0_GenericWriteMSAOther3_I6400WriteLSULoad_I6400MSAShortLogic3_I6400MSAMove_P5600WriteMSAOther3_P5600WriteAL2Mul
  {33,  0}, // #6 GenericWriteDIV_GenericWriteFPUDivI
  {31,  0}, // #7 GenericWriteDIVU_P5600WriteFPUDivD
  {17,  0}, // #8 GenericWriteFPUDivS_GenericWriteFPUSqrtS
  {32,  0}, // #9 GenericWriteFPUDivD_I6400GPDIV
  {29,  0}, // #10 GenericWriteFPUSqrtD
  {13,  0}, // #11 GenericWriteFPURcpS
  {25,  0}, // #12 GenericWriteFPURcpD
  { 6,  0}, // #13 GenericDSPLong_I6400WriteLSUOther_P5600WriteFPUL_MADDSUB
  { 8,  0}, // #14 I6400WriteLSUStore2_I6400MSALongFloat8_I6400MSALongFloatFuse
  {22,  0}, // #15 I6400FPUFdivS_I6400MSADivW
  {30,  0}, // #16 I6400MSADivD
  {34,  0}, // #17 P5600WriteAL2Div_P5600WriteAL2DivU
  {23,  0}, // #18 P5600WriteFPUDivI_P5600WriteFPUDivS
  {27,  0}, // #19 P5600WriteFPUSqrtS_P5600WriteFPURsqrtS_P5600WriteFPURsqrtD
  {35,  0} // #20 P5600WriteFPUSqrtD
}; // MipsWriteLatencyTable

// {UseIdx, WriteResourceID, Cycles}
extern const llvm::MCReadAdvanceEntry MipsReadAdvanceTable[] = {
  {0,  0,  0}, // Invalid
  {0,  0,  5} // #1
}; // MipsReadAdvanceTable

// {Name, NumMicroOps, BeginGroup, EndGroup, RetireOOO, WriteProcResIdx,#, WriteLatencyIdx,#, ReadAdvanceIdx,#}
static const llvm::MCSchedClassDesc MipsGenericModelSchedClasses[] = {
  {DBGFIELD(1)  8191, false, false, false, 0, 0,  0, 0,  0, 0},
  {DBGFIELD(/*IIPseudo*/ 19)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1
  {DBGFIELD(/*II_B*/ 28)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #2
  {DBGFIELD(/*II_BCCZAL*/ 33)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #3
  {DBGFIELD(/*II_MTC1*/ 43)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #4
  {DBGFIELD(/*II_MFC1*/ 51)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #5
  {DBGFIELD(/*II_JALR*/ 59)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #6
  {DBGFIELD(/*II_JAL*/ 67)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #7
  {DBGFIELD(/*II_CVT*/ 74)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #8
  {DBGFIELD(/*II_DMULT*/ 81)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #9
  {DBGFIELD(/*II_DMULTU*/ 90)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #10
  {DBGFIELD(/*II_DDIV*/ 100)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #11
  {DBGFIELD(/*II_DDIVU*/ 108)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #12
  {DBGFIELD(/*II_IndirectBranchPseudo*/ 117) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #13
  {DBGFIELD(/*II_MADD*/ 141)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #14
  {DBGFIELD(/*II_MADDU*/ 149)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #15
  {DBGFIELD(/*II_MFHI_MFLO*/ 158)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #16
  {DBGFIELD(/*II_MSUB*/ 171)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #17
  {DBGFIELD(/*II_MSUBU*/ 179)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #18
  {DBGFIELD(/*II_MTHI_MTLO*/ 188)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #19
  {DBGFIELD(/*II_MULT*/ 201)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #20
  {DBGFIELD(/*II_MULTU*/ 209)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #21
  {DBGFIELD(/*II_ReturnPseudo*/ 218)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #22
  {DBGFIELD(/*II_DIV*/ 234)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #23
  {DBGFIELD(/*II_DIVU*/ 241)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #24
  {DBGFIELD(/*II_J*/ 249)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #25
  {DBGFIELD(/*II_JR*/ 254)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #26
  {DBGFIELD(/*II_TRAP*/ 260)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #27
  {DBGFIELD(/*II_ADD*/ 268)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #28
  {DBGFIELD(/*II_ADDIUPC*/ 275)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #29
  {DBGFIELD(/*II_ADDIU*/ 286)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #30
  {DBGFIELD(/*II_ADDR_PS*/ 295)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #31
  {DBGFIELD(/*II_ADDU*/ 306)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #32
  {DBGFIELD(/*II_ADDI*/ 314)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #33
  {DBGFIELD(/*II_ALIGN*/ 322)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #34
  {DBGFIELD(/*II_ALUIPC*/ 331)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #35
  {DBGFIELD(/*II_AND*/ 341)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #36
  {DBGFIELD(/*II_ANDI*/ 348)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #37
  {DBGFIELD(/*II_AUI*/ 356)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #38
  {DBGFIELD(/*II_AUIPC*/ 363)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #39
  {DBGFIELD(/*IIM16Alu*/ 372)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #40
  {DBGFIELD(/*II_BADDU*/ 381)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #41
  {DBGFIELD(/*II_BC*/ 390)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #42
  {DBGFIELD(/*II_BALC*/ 396)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #43
  {DBGFIELD(/*II_BBIT*/ 404)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #44
  {DBGFIELD(/*II_BC1CCZ*/ 412)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #45
  {DBGFIELD(/*II_BC1F*/ 422)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #46
  {DBGFIELD(/*II_BC1FL*/ 430)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #47
  {DBGFIELD(/*II_BC1T*/ 439)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #48
  {DBGFIELD(/*II_BC1TL*/ 447)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #49
  {DBGFIELD(/*II_BC2CCZ*/ 456)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #50
  {DBGFIELD(/*II_BCC*/ 466)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #51
  {DBGFIELD(/*II_BCCC*/ 473)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #52
  {DBGFIELD(/*II_BCCZ*/ 481)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #53
  {DBGFIELD(/*II_BCCZC*/ 489)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #54
  {DBGFIELD(/*II_BCCZALS*/ 498)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #55
  {DBGFIELD(/*II_BITSWAP*/ 509)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #56
  {DBGFIELD(/*II_BREAK*/ 520)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #57
  {DBGFIELD(/*II_CACHE*/ 529)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #58
  {DBGFIELD(/*II_CACHEE*/ 538)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #59
  {DBGFIELD(/*II_CEIL*/ 548)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #60
  {DBGFIELD(/*II_CFC1*/ 556)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #61
  {DBGFIELD(/*II_CFC2*/ 564)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #62
  {DBGFIELD(/*II_INS*/ 572)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #63
  {DBGFIELD(/*II_CLASS_D*/ 579)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #64
  {DBGFIELD(/*II_CLASS_S*/ 590)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #65
  {DBGFIELD(/*II_CLO*/ 601)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #66
  {DBGFIELD(/*II_CLZ*/ 608)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #67
  {DBGFIELD(/*II_CMP_CC_D*/ 615)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #68
  {DBGFIELD(/*II_CMP_CC_S*/ 627)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #69
  {DBGFIELD(/*II_CRC32B*/ 639)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #70
  {DBGFIELD(/*II_CRC32CB*/ 649)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #71
  {DBGFIELD(/*II_CRC32CD*/ 660)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #72
  {DBGFIELD(/*II_CRC32CH*/ 671)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #73
  {DBGFIELD(/*II_CRC32CW*/ 682)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #74
  {DBGFIELD(/*II_CRC32D*/ 693)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #75
  {DBGFIELD(/*II_CRC32H*/ 703)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #76
  {DBGFIELD(/*II_CRC32W*/ 713)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #77
  {DBGFIELD(/*II_CTC1*/ 723)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #78
  {DBGFIELD(/*II_CTC2*/ 731)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #79
  {DBGFIELD(/*II_C_CC_D*/ 739)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #80
  {DBGFIELD(/*II_C_CC_S*/ 749)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #81
  {DBGFIELD(/*II_DADD*/ 759)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #82
  {DBGFIELD(/*II_DADDI*/ 767)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #83
  {DBGFIELD(/*II_DADDIU*/ 776)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #84
  {DBGFIELD(/*II_DADDU*/ 786)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #85
  {DBGFIELD(/*II_DAHI*/ 795)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #86
  {DBGFIELD(/*II_DALIGN*/ 803)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #87
  {DBGFIELD(/*II_DATI*/ 813)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #88
  {DBGFIELD(/*II_DAUI*/ 821)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #89
  {DBGFIELD(/*II_DBITSWAP*/ 829)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #90
  {DBGFIELD(/*II_DCLO*/ 841)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #91
  {DBGFIELD(/*II_DCLZ*/ 849)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #92
  {DBGFIELD(/*II_DERET*/ 857)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #93
  {DBGFIELD(/*II_EXT*/ 866)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #94
  {DBGFIELD(/*II_DI*/ 873)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #95
  {DBGFIELD(/*II_DLSA*/ 879)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #96
  {DBGFIELD(/*II_DMFC0*/ 887)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #97
  {DBGFIELD(/*II_DMFC1*/ 896)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #98
  {DBGFIELD(/*II_DMFC2*/ 905)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #99
  {DBGFIELD(/*II_DMFGC0*/ 914)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #100
  {DBGFIELD(/*II_DMOD*/ 924)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #101
  {DBGFIELD(/*II_DMODU*/ 932)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #102
  {DBGFIELD(/*II_DMT*/ 941)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #103
  {DBGFIELD(/*II_DMTC0*/ 948)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #104
  {DBGFIELD(/*II_DMTC1*/ 957)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #105
  {DBGFIELD(/*II_DMTC2*/ 966)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #106
  {DBGFIELD(/*II_DMTGC0*/ 975)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #107
  {DBGFIELD(/*II_DMUH*/ 985)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #108
  {DBGFIELD(/*II_DMUHU*/ 993)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #109
  {DBGFIELD(/*II_DMUL*/ 1002)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #110
  {DBGFIELD(/*II_POP*/ 1010)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #111
  {DBGFIELD(/*II_DROTR*/ 1017)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #112
  {DBGFIELD(/*II_DROTR32*/ 1026)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #113
  {DBGFIELD(/*II_DROTRV*/ 1037)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #114
  {DBGFIELD(/*II_DSBH*/ 1047)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #115
  {DBGFIELD(/*II_DSHD*/ 1055)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #116
  {DBGFIELD(/*II_DSLL*/ 1063)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #117
  {DBGFIELD(/*II_DSLL32*/ 1071)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #118
  {DBGFIELD(/*II_DSLLV*/ 1081)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #119
  {DBGFIELD(/*II_DSRA*/ 1090)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #120
  {DBGFIELD(/*II_DSRA32*/ 1098)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #121
  {DBGFIELD(/*II_DSRAV*/ 1108)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #122
  {DBGFIELD(/*II_DSRL*/ 1117)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #123
  {DBGFIELD(/*II_DSRL32*/ 1125)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #124
  {DBGFIELD(/*II_DSRLV*/ 1135)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #125
  {DBGFIELD(/*II_DSUB*/ 1144)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #126
  {DBGFIELD(/*II_DSUBU*/ 1152)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #127
  {DBGFIELD(/*II_DVP*/ 1161)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #128
  {DBGFIELD(/*II_DVPE*/ 1168)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #129
  {DBGFIELD(/*II_EHB*/ 1176)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #130
  {DBGFIELD(/*II_EI*/ 1183)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #131
  {DBGFIELD(/*II_EMT*/ 1189)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #132
  {DBGFIELD(/*II_ERET*/ 1196)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #133
  {DBGFIELD(/*II_ERETNC*/ 1204)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #134
  {DBGFIELD(/*II_EVP*/ 1214)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #135
  {DBGFIELD(/*II_EVPE*/ 1221)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #136
  {DBGFIELD(/*II_ABS*/ 1229)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #137
  {DBGFIELD(/*II_SQRT_D*/ 1236)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #138
  {DBGFIELD(/*II_ADD_D*/ 1246)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #139
  {DBGFIELD(/*II_ADD_PS*/ 1255)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #140
  {DBGFIELD(/*II_ADD_S*/ 1265)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #141
  {DBGFIELD(/*II_DIV_D*/ 1274)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #142
  {DBGFIELD(/*II_DIV_S*/ 1283)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #143
  {DBGFIELD(/*II_FLOOR*/ 1292)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #144
  {DBGFIELD(/*II_MOV_D*/ 1301)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #145
  {DBGFIELD(/*II_MOV_S*/ 1310)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #146
  {DBGFIELD(/*II_MUL_D*/ 1319)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #147
  {DBGFIELD(/*II_MUL_PS*/ 1328)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #148
  {DBGFIELD(/*II_MUL_S*/ 1338)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #149
  {DBGFIELD(/*II_NEG*/ 1347)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #150
  {DBGFIELD(/*II_FORK*/ 1354)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #151
  {DBGFIELD(/*II_SQRT_S*/ 1362)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #152
  {DBGFIELD(/*II_SUB_D*/ 1372)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #153
  {DBGFIELD(/*II_SUB_PS*/ 1381)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #154
  {DBGFIELD(/*II_SUB_S*/ 1391)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #155
  {DBGFIELD(/*II_GINVI*/ 1400)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #156
  {DBGFIELD(/*II_GINVT*/ 1409)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #157
  {DBGFIELD(/*II_HYPCALL*/ 1418)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #158
  {DBGFIELD(/*II_JALR_HB*/ 1429)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #159
  {DBGFIELD(/*II_JALRC*/ 1440)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #160
  {DBGFIELD(/*II_JALRS*/ 1449)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #161
  {DBGFIELD(/*II_JALS*/ 1458)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #162
  {DBGFIELD(/*II_JIALC*/ 1466)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #163
  {DBGFIELD(/*II_JIC*/ 1475)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #164
  {DBGFIELD(/*II_JRADDIUSP*/ 1482)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #165
  {DBGFIELD(/*II_JRC*/ 1495)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #166
  {DBGFIELD(/*II_JR_HB*/ 1502)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #167
  {DBGFIELD(/*II_LB*/ 1511)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #168
  {DBGFIELD(/*II_LBE*/ 1517)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #169
  {DBGFIELD(/*II_LBU*/ 1524)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #170
  {DBGFIELD(/*II_LBUE*/ 1531)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #171
  {DBGFIELD(/*II_LD*/ 1539)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #172
  {DBGFIELD(/*II_LDC1*/ 1545)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #173
  {DBGFIELD(/*II_LDC2*/ 1553)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #174
  {DBGFIELD(/*II_LDC3*/ 1561)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #175
  {DBGFIELD(/*II_LDL*/ 1569)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #176
  {DBGFIELD(/*II_LDPC*/ 1576)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #177
  {DBGFIELD(/*II_LDR*/ 1584)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #178
  {DBGFIELD(/*II_LDXC1*/ 1591)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #179
  {DBGFIELD(/*II_LH*/ 1600)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #180
  {DBGFIELD(/*II_LHE*/ 1606)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #181
  {DBGFIELD(/*II_LHU*/ 1613)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #182
  {DBGFIELD(/*II_LHUE*/ 1620)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #183
  {DBGFIELD(/*II_LI*/ 1628)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #184
  {DBGFIELD(/*II_LL*/ 1634)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #185
  {DBGFIELD(/*II_LLD*/ 1640)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #186
  {DBGFIELD(/*II_LLE*/ 1647)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #187
  {DBGFIELD(/*II_LSA*/ 1654)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #188
  {DBGFIELD(/*II_LUI*/ 1661)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #189
  {DBGFIELD(/*II_LUXC1*/ 1668)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #190
  {DBGFIELD(/*II_LW*/ 1677)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #191
  {DBGFIELD(/*II_LWC1*/ 1683)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #192
  {DBGFIELD(/*II_LWC2*/ 1691)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #193
  {DBGFIELD(/*II_LWC3*/ 1699)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #194
  {DBGFIELD(/*II_LWE*/ 1707)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #195
  {DBGFIELD(/*II_LWL*/ 1714)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #196
  {DBGFIELD(/*II_LWLE*/ 1721)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #197
  {DBGFIELD(/*II_LWM*/ 1729)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #198
  {DBGFIELD(/*II_LWPC*/ 1736)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #199
  {DBGFIELD(/*II_LWP*/ 1744)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #200
  {DBGFIELD(/*II_LWR*/ 1751)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #201
  {DBGFIELD(/*II_LWRE*/ 1758)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #202
  {DBGFIELD(/*II_LWUPC*/ 1766)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #203
  {DBGFIELD(/*II_LWU*/ 1775)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #204
  {DBGFIELD(/*II_LWXC1*/ 1782)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #205
  {DBGFIELD(/*II_LWXS*/ 1791)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #206
  {DBGFIELD(/*II_MADDF_D*/ 1799)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #207
  {DBGFIELD(/*II_MADDF_S*/ 1810)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #208
  {DBGFIELD(/*II_MADD_D*/ 1821)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #209
  {DBGFIELD(/*II_MADD_S*/ 1831)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #210
  {DBGFIELD(/*II_MAX_D*/ 1841)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #211
  {DBGFIELD(/*II_MAXA_D*/ 1850)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #212
  {DBGFIELD(/*II_MAX_S*/ 1860)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #213
  {DBGFIELD(/*II_MAXA_S*/ 1869)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #214
  {DBGFIELD(/*II_MFC0*/ 1879)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #215
  {DBGFIELD(/*II_MFC2*/ 1887)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #216
  {DBGFIELD(/*II_MFGC0*/ 1895)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #217
  {DBGFIELD(/*II_MFHC0*/ 1904)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #218
  {DBGFIELD(/*II_MFHC1*/ 1913)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #219
  {DBGFIELD(/*II_MFHGC0*/ 1922)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #220
  {DBGFIELD(/*II_MFTR*/ 1932)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #221
  {DBGFIELD(/*II_MIN_S*/ 1940)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #222
  {DBGFIELD(/*II_MINA_D*/ 1949)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #223
  {DBGFIELD(/*II_MIN_D*/ 1959)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #224
  {DBGFIELD(/*II_MINA_S*/ 1968)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #225
  {DBGFIELD(/*II_MOD*/ 1978)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #226
  {DBGFIELD(/*II_MODU*/ 1985)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #227
  {DBGFIELD(/*II_MOVE*/ 1993)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #228
  {DBGFIELD(/*II_MOVF_D*/ 2001)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #229
  {DBGFIELD(/*II_MOVF*/ 2011)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #230
  {DBGFIELD(/*II_MOVF_S*/ 2019)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #231
  {DBGFIELD(/*II_MOVN_D*/ 2029)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #232
  {DBGFIELD(/*II_MOVN*/ 2039)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #233
  {DBGFIELD(/*II_MOVN_S*/ 2047)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #234
  {DBGFIELD(/*II_MOVT_D*/ 2057)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #235
  {DBGFIELD(/*II_MOVT*/ 2067)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #236
  {DBGFIELD(/*II_MOVT_S*/ 2075)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #237
  {DBGFIELD(/*II_MOVZ_D*/ 2085)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #238
  {DBGFIELD(/*II_MOVZ*/ 2095)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #239
  {DBGFIELD(/*II_MOVZ_S*/ 2103)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #240
  {DBGFIELD(/*II_MSUBF_D*/ 2113)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #241
  {DBGFIELD(/*II_MSUBF_S*/ 2124)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #242
  {DBGFIELD(/*II_MSUB_D*/ 2135)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #243
  {DBGFIELD(/*II_MSUB_S*/ 2145)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #244
  {DBGFIELD(/*II_MTC0*/ 2155)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #245
  {DBGFIELD(/*II_MTC2*/ 2163)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #246
  {DBGFIELD(/*II_MTGC0*/ 2171)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #247
  {DBGFIELD(/*II_MTHC0*/ 2180)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #248
  {DBGFIELD(/*II_MTHC1*/ 2189)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #249
  {DBGFIELD(/*II_MTHGC0*/ 2198)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #250
  {DBGFIELD(/*II_MTTR*/ 2208)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #251
  {DBGFIELD(/*II_MUH*/ 2216)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #252
  {DBGFIELD(/*II_MUHU*/ 2223)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #253
  {DBGFIELD(/*II_MUL*/ 2231)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #254
  {DBGFIELD(/*II_MULR_PS*/ 2238)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #255
  {DBGFIELD(/*II_MULU*/ 2249)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #256
  {DBGFIELD(/*II_NMADD_D*/ 2257)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #257
  {DBGFIELD(/*II_NMADD_S*/ 2268)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #258
  {DBGFIELD(/*II_NMSUB_D*/ 2279)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #259
  {DBGFIELD(/*II_NMSUB_S*/ 2290)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #260
  {DBGFIELD(/*II_NOR*/ 2301)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #261
  {DBGFIELD(/*II_NOT*/ 2308)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #262
  {DBGFIELD(/*II_OR*/ 2315)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #263
  {DBGFIELD(/*II_ORI*/ 2321)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #264
  {DBGFIELD(/*II_PAUSE*/ 2328)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #265
  {DBGFIELD(/*II_PREF*/ 2337)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #266
  {DBGFIELD(/*II_PREFE*/ 2345)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #267
  {DBGFIELD(/*II_RDHWR*/ 2354)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #268
  {DBGFIELD(/*II_RDPGPR*/ 2363)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #269
  {DBGFIELD(/*II_RECIP_D*/ 2373)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #270
  {DBGFIELD(/*II_RECIP_S*/ 2384)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #271
  {DBGFIELD(/*II_RINT_D*/ 2395)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #272
  {DBGFIELD(/*II_RINT_S*/ 2405)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #273
  {DBGFIELD(/*II_ROTR*/ 2415)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #274
  {DBGFIELD(/*II_ROTRV*/ 2423)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #275
  {DBGFIELD(/*II_ROUND*/ 2432)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #276
  {DBGFIELD(/*II_RSQRT_D*/ 2441)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #277
  {DBGFIELD(/*II_RSQRT_S*/ 2452)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #278
  {DBGFIELD(/*II_RESTORE*/ 2463)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #279
  {DBGFIELD(/*II_SB*/ 2474)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #280
  {DBGFIELD(/*II_SBE*/ 2480)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #281
  {DBGFIELD(/*II_SC*/ 2487)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #282
  {DBGFIELD(/*II_SCD*/ 2493)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #283
  {DBGFIELD(/*II_SCE*/ 2500)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #284
  {DBGFIELD(/*II_SD*/ 2507)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #285
  {DBGFIELD(/*II_SDBBP*/ 2513)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #286
  {DBGFIELD(/*II_SDC1*/ 2522)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #287
  {DBGFIELD(/*II_SDC2*/ 2530)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #288
  {DBGFIELD(/*II_SDC3*/ 2538)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #289
  {DBGFIELD(/*II_SDL*/ 2546)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #290
  {DBGFIELD(/*II_SDR*/ 2553)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #291
  {DBGFIELD(/*II_SDXC1*/ 2560)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #292
  {DBGFIELD(/*II_SEB*/ 2569)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #293
  {DBGFIELD(/*II_SEH*/ 2576)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #294
  {DBGFIELD(/*II_SELCCZ*/ 2583)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #295
  {DBGFIELD(/*II_SELCCZ_D*/ 2593)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #296
  {DBGFIELD(/*II_SELCCZ_S*/ 2605)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #297
  {DBGFIELD(/*II_SEL_D*/ 2617)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #298
  {DBGFIELD(/*II_SEL_S*/ 2626)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #299
  {DBGFIELD(/*II_SEQ_SNE*/ 2635)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #300
  {DBGFIELD(/*II_SEQI_SNEI*/ 2646)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #301
  {DBGFIELD(/*II_SH*/ 2659)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #302
  {DBGFIELD(/*II_SHE*/ 2665)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #303
  {DBGFIELD(/*II_SIGRIE*/ 2672)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #304
  {DBGFIELD(/*II_SLL*/ 2682)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #305
  {DBGFIELD(/*II_SLLV*/ 2689)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #306
  {DBGFIELD(/*II_SLT_SLTU*/ 2697)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #307
  {DBGFIELD(/*II_SLTI_SLTIU*/ 2709)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #308
  {DBGFIELD(/*II_SRA*/ 2723)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #309
  {DBGFIELD(/*II_SRAV*/ 2730)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #310
  {DBGFIELD(/*II_SRL*/ 2738)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #311
  {DBGFIELD(/*II_SRLV*/ 2745)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #312
  {DBGFIELD(/*II_SSNOP*/ 2753)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #313
  {DBGFIELD(/*II_SUB*/ 2762)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #314
  {DBGFIELD(/*II_SUBU*/ 2769)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #315
  {DBGFIELD(/*II_SUXC1*/ 2777)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #316
  {DBGFIELD(/*II_SW*/ 2786)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #317
  {DBGFIELD(/*II_SWC1*/ 2792)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #318
  {DBGFIELD(/*II_SWC2*/ 2800)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #319
  {DBGFIELD(/*II_SWC3*/ 2808)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #320
  {DBGFIELD(/*II_SWE*/ 2816)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #321
  {DBGFIELD(/*II_SWL*/ 2823)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #322
  {DBGFIELD(/*II_SWLE*/ 2830)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #323
  {DBGFIELD(/*II_SWM*/ 2838)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #324
  {DBGFIELD(/*II_SWP*/ 2845)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #325
  {DBGFIELD(/*II_SWR*/ 2852)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #326
  {DBGFIELD(/*II_SWRE*/ 2859)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #327
  {DBGFIELD(/*II_SWXC1*/ 2867)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #328
  {DBGFIELD(/*II_SYNC*/ 2876)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #329
  {DBGFIELD(/*II_SYNCI*/ 2884)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #330
  {DBGFIELD(/*II_SYSCALL*/ 2893)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #331
  {DBGFIELD(/*II_SAVE*/ 2904)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #332
  {DBGFIELD(/*II_TEQ*/ 2912)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #333
  {DBGFIELD(/*II_TEQI*/ 2919)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #334
  {DBGFIELD(/*II_TGE*/ 2927)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #335
  {DBGFIELD(/*II_TGEI*/ 2934)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #336
  {DBGFIELD(/*II_TGEIU*/ 2942)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #337
  {DBGFIELD(/*II_TGEU*/ 2951)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #338
  {DBGFIELD(/*II_TLBGINV*/ 2959)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #339
  {DBGFIELD(/*II_TLBGINVF*/ 2970)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #340
  {DBGFIELD(/*II_TLBGP*/ 2982)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #341
  {DBGFIELD(/*II_TLBGR*/ 2991)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #342
  {DBGFIELD(/*II_TLBGWI*/ 3000)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #343
  {DBGFIELD(/*II_TLBGWR*/ 3010)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #344
  {DBGFIELD(/*II_TLBINV*/ 3020)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #345
  {DBGFIELD(/*II_TLBINVF*/ 3030)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #346
  {DBGFIELD(/*II_TLBP*/ 3041)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #347
  {DBGFIELD(/*II_TLBR*/ 3049)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #348
  {DBGFIELD(/*II_TLBWI*/ 3057)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #349
  {DBGFIELD(/*II_TLBWR*/ 3066)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #350
  {DBGFIELD(/*II_TLT*/ 3075)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #351
  {DBGFIELD(/*II_TLTI*/ 3082)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #352
  {DBGFIELD(/*II_TTLTIU*/ 3090)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #353
  {DBGFIELD(/*II_TLTU*/ 3100)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #354
  {DBGFIELD(/*II_TNE*/ 3108)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #355
  {DBGFIELD(/*II_TNEI*/ 3115)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #356
  {DBGFIELD(/*II_TRUNC*/ 3123)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #357
  {DBGFIELD(/*II_WAIT*/ 3132)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #358
  {DBGFIELD(/*II_WRPGPR*/ 3140)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #359
  {DBGFIELD(/*II_WSBH*/ 3150)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #360
  {DBGFIELD(/*II_XOR*/ 3158)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #361
  {DBGFIELD(/*II_XORI*/ 3165)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #362
  {DBGFIELD(/*II_YIELD*/ 3173)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #363
  {DBGFIELD(/*SB*/ 3182)                 1, false, false, false,  1, 2,  1, 1,  0, 0}, // #364
  {DBGFIELD(/*SD*/ 3185)                 1, false, false, false,  1, 2,  1, 1,  0, 0}, // #365
  {DBGFIELD(/*SH*/ 3188)                 1, false, false, false,  1, 2,  1, 1,  0, 0}, // #366
  {DBGFIELD(/*SW*/ 3191)                 1, false, false, false,  1, 2,  1, 1,  0, 0}, // #367
  {DBGFIELD(/*SDC1_SDC164*/ 3194)        1, false, false, false,  3, 2,  1, 1,  0, 0}, // #368
  {DBGFIELD(/*SWC1*/ 3206)               1, false, false, false,  3, 2,  1, 1,  0, 0}, // #369
  {DBGFIELD(/*SWC2_R6*/ 3211)            1, false, false, false,  1, 2,  1, 1,  0, 0}, // #370
  {DBGFIELD(/*SDC2_R6*/ 3219)            1, false, false, false,  1, 2,  1, 1,  0, 0}, // #371
  {DBGFIELD(/*SDC3*/ 3227)               1, false, false, false,  1, 2,  1, 1,  0, 0}, // #372
  {DBGFIELD(/*SC_R6_SC64_R6*/ 3232)      1, false, false, false,  1, 2,  2, 1,  0, 0}, // #373
  {DBGFIELD(/*SCD_R6*/ 3246)             1, false, false, false,  1, 2,  2, 1,  0, 0}, // #374
  {DBGFIELD(/*SYNCI*/ 3253)              1, false, false, false,  1, 2,  1, 1,  0, 0}, // #375
  {DBGFIELD(/*TLBP*/ 3259)               1, false, false, false,  5, 2,  3, 1,  0, 0}, // #376
  {DBGFIELD(/*TLBR*/ 3264)               1, false, false, false,  5, 2,  3, 1,  0, 0}, // #377
  {DBGFIELD(/*TLBWI*/ 3269)              1, false, false, false,  5, 2,  3, 1,  0, 0}, // #378
  {DBGFIELD(/*TLBWR*/ 3275)              1, false, false, false,  5, 2,  3, 1,  0, 0}, // #379
  {DBGFIELD(/*TLBINV*/ 3281)             1, false, false, false,  5, 2,  3, 1,  0, 0}, // #380
  {DBGFIELD(/*TLBINVF*/ 3288)            1, false, false, false,  5, 2,  3, 1,  0, 0}, // #381
  {DBGFIELD(/*CACHE_R6*/ 3296)           1, false, false, false,  1, 2,  4, 1,  0, 0}, // #382
  {DBGFIELD(/*LB_LB64*/ 3305)            1, false, false, false,  1, 2,  2, 1,  0, 0}, // #383
  {DBGFIELD(/*LBu_LBu64*/ 3313)          1, false, false, false,  1, 2,  2, 1,  0, 0}, // #384
  {DBGFIELD(/*LD*/ 3323)                 1, false, false, false,  1, 2,  2, 1,  0, 0}, // #385
  {DBGFIELD(/*LH_LH64*/ 3326)            1, false, false, false,  1, 2,  2, 1,  0, 0}, // #386
  {DBGFIELD(/*LHu_LHu64*/ 3334)          1, false, false, false,  1, 2,  2, 1,  0, 0}, // #387
  {DBGFIELD(/*LW_LW64*/ 3344)            1, false, false, false,  1, 2,  2, 1,  0, 0}, // #388
  {DBGFIELD(/*LWu*/ 3352)                1, false, false, false,  1, 2,  2, 1,  0, 0}, // #389
  {DBGFIELD(/*LDC1_LDC164*/ 3356)        1, false, false, false,  7, 2,  2, 1,  0, 0}, // #390
  {DBGFIELD(/*LWC1*/ 3368)               1, false, false, false,  7, 2,  2, 1,  0, 0}, // #391
  {DBGFIELD(/*LD_F16_ST_F16*/ 3373)      1, false, false, false,  7, 2,  2, 1,  0, 0}, // #392
  {DBGFIELD(/*LDC2_R6*/ 3387)            1, false, false, false,  1, 2,  2, 1,  0, 0}, // #393
  {DBGFIELD(/*LDC3*/ 3395)               1, false, false, false,  1, 2,  2, 1,  0, 0}, // #394
  {DBGFIELD(/*LWC2_R6*/ 3400)            1, false, false, false,  1, 2,  2, 1,  0, 0}, // #395
  {DBGFIELD(/*LLD_R6*/ 3408)             1, false, false, false,  1, 2,  2, 1,  0, 0}, // #396
  {DBGFIELD(/*LL_R6_LL64_R6*/ 3415)      1, false, false, false,  1, 2,  2, 1,  0, 0}, // #397
  {DBGFIELD(/*LWPC*/ 3429)               1, false, false, false,  1, 2,  2, 1,  0, 0}, // #398
  {DBGFIELD(/*LWUPC*/ 3434)              1, false, false, false,  1, 2,  2, 1,  0, 0}, // #399
  {DBGFIELD(/*LDPC*/ 3440)               1, false, false, false,  1, 2,  2, 1,  0, 0}, // #400
  {DBGFIELD(/*ST_B_ST_H_ST_W_ST_D*/ 3445) 1, false, false, false,  3, 2,  1, 1,  0, 0}, // #401
  {DBGFIELD(/*LWL64*/ 3465)              1, false, false, false,  1, 2,  2, 1,  0, 0}, // #402
  {DBGFIELD(/*LWR64*/ 3471)              1, false, false, false,  1, 2,  2, 1,  0, 0}, // #403
  {DBGFIELD(/*SB64*/ 3477)               1, false, false, false,  1, 2,  1, 1,  0, 0}, // #404
  {DBGFIELD(/*SH64*/ 3482)               1, false, false, false,  1, 2,  1, 1,  0, 0}, // #405
  {DBGFIELD(/*SW64*/ 3487)               1, false, false, false,  1, 2,  1, 1,  0, 0}, // #406
  {DBGFIELD(/*SWL64*/ 3492)              1, false, false, false,  1, 2,  1, 1,  0, 0}, // #407
  {DBGFIELD(/*SWR64*/ 3498)              1, false, false, false,  1, 2,  1, 1,  0, 0}, // #408
  {DBGFIELD(/*PREF_PREF_R6*/ 3504)       1, false, false, false,  1, 2,  1, 1,  0, 0}, // #409
  {DBGFIELD(/*PAUSE*/ 3517)              1, false, false, false,  5, 2,  5, 1,  0, 0}, // #410
  {DBGFIELD(/*SYNC*/ 3523)               1, false, false, false,  1, 2,  1, 1,  0, 0}, // #411
  {DBGFIELD(/*J_TAILCALL*/ 3528)         1, false, false, false,  9, 2,  1, 1,  0, 0}, // #412
  {DBGFIELD(/*JAL*/ 3539)                1, false, false, false,  9, 2,  2, 1,  0, 0}, // #413
  {DBGFIELD(/*JALR_JALR64_JALR64Pseudo_JALRHBPseudo_JALRPseudo_JALRHB64Pseudo*/ 3543) 1, false, false, false,  9, 2,  2, 1,  0, 0}, // #414
  {DBGFIELD(/*B*/ 3607)                  1, false, false, false,  9, 2,  1, 1,  0, 0}, // #415
  {DBGFIELD(/*BEQ_BNE_BEQ64_BNE64*/ 3609) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #416
  {DBGFIELD(/*BGEZ_BGTZ_BLEZ_BLTZ_BGEZ64_BGTZ64_BLEZ64_BLTZ64*/ 3629) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #417
  {DBGFIELD(/*JIALC_JIALC64_JIC*/ 3677)  1, false, false, false,  9, 2,  2, 1,  0, 0}, // #418
  {DBGFIELD(/*JIC64*/ 3695)              1, false, false, false,  9, 2,  1, 1,  0, 0}, // #419
  {DBGFIELD(/*JR64_TAILCALL64R6REG_TAILCALLR6REG_TAILCALLHB64R6REG_TAILCALLHBR6REG*/ 3701) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #420
  {DBGFIELD(/*JR_HB_R6_JR_HB64_R6*/ 3770) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #421
  {DBGFIELD(/*NAL*/ 3790)                1, false, false, false,  9, 2,  1, 1,  0, 0}, // #422
  {DBGFIELD(/*SDBBP_R6*/ 3794)           1, false, false, false,  9, 2,  1, 1,  0, 0}, // #423
  {DBGFIELD(/*SYSCALL*/ 3803)            1, false, false, false,  9, 2,  1, 1,  0, 0}, // #424
  {DBGFIELD(/*BEQC64_BGEC64_BGEUC64_BLTC64_BLTUC64_BNEC64_BEQC_BNEC_BGEC_BLTC_BGEUC_BLTUC_BOVC_BNVC*/ 3811) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #425
  {DBGFIELD(/*BEQZC64_BGTZC64_BLEZC64_BNEZC64_BEQZC_BNEZC_BLEZC_BGEZC_BGTZC_BLTZC_BEQZALC_BNEZALC_BLEZALC_BGEZALC_BGTZALC_BLTZALC_BGEZC64_BLTZC64*/ 3897) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #426
  {DBGFIELD(/*PseudoIndirectBranchR6_PseudoIndirectBranch64R6_PseudoIndrectHazardBranch64R6_PseudoIndrectHazardBranchR6*/ 4029) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #427
  {DBGFIELD(/*BC_BAL*/ 4135)             1, false, false, false,  9, 2,  1, 1,  0, 0}, // #428
  {DBGFIELD(/*BALC*/ 4142)               1, false, false, false,  9, 2,  2, 1,  0, 0}, // #429
  {DBGFIELD(/*BC1EQZ_BC1NEZ*/ 4147)      1, false, false, false, 11, 2,  2, 1,  0, 0}, // #430
  {DBGFIELD(/*BREAK*/ 4161)              1, false, false, false,  9, 2,  1, 1,  0, 0}, // #431
  {DBGFIELD(/*ERET*/ 4167)               1, false, false, false,  9, 2,  1, 1,  0, 0}, // #432
  {DBGFIELD(/*ERETNC*/ 4172)             1, false, false, false,  9, 2,  1, 1,  0, 0}, // #433
  {DBGFIELD(/*BAL_BR*/ 4179)             1, false, false, false,  9, 2,  1, 1,  0, 0}, // #434
  {DBGFIELD(/*DERET*/ 4186)              1, false, false, false,  9, 2,  1, 1,  0, 0}, // #435
  {DBGFIELD(/*JALR_HB_JALR_HB64*/ 4192)  1, false, false, false,  9, 2,  2, 1,  0, 0}, // #436
  {DBGFIELD(/*PseudoReturn_PseudoReturn64*/ 4210) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #437
  {DBGFIELD(/*ERet_RetRA*/ 4238)         1, false, false, false,  9, 2,  1, 1,  0, 0}, // #438
  {DBGFIELD(/*BC2EQZ_BC2NEZ*/ 4249)      1, false, false, false,  9, 2,  1, 1,  0, 0}, // #439
  {DBGFIELD(/*TLT*/ 4263)                1, false, false, false,  9, 2,  1, 1,  0, 0}, // #440
  {DBGFIELD(/*TLTU*/ 4267)               1, false, false, false,  9, 2,  1, 1,  0, 0}, // #441
  {DBGFIELD(/*TNE*/ 4272)                1, false, false, false,  9, 2,  1, 1,  0, 0}, // #442
  {DBGFIELD(/*WAIT*/ 4276)               1, false, false, false,  5, 2,  5, 1,  0, 0}, // #443
  {DBGFIELD(/*DI*/ 4281)                 1, false, false, false,  5, 2,  5, 1,  0, 0}, // #444
  {DBGFIELD(/*TRAP*/ 4284)               1, false, false, false,  9, 2,  1, 1,  0, 0}, // #445
  {DBGFIELD(/*EI*/ 4289)                 1, false, false, false,  5, 2,  5, 1,  0, 0}, // #446
  {DBGFIELD(/*ADD*/ 4292)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #447
  {DBGFIELD(/*ADDiu*/ 4296)              1, false, false, false, 13, 2,  1, 1,  0, 0}, // #448
  {DBGFIELD(/*ADDIUPC*/ 4302)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #449
  {DBGFIELD(/*ADDu*/ 4310)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #450
  {DBGFIELD(/*ALIGN*/ 4315)              1, false, false, false, 13, 2,  1, 1,  0, 0}, // #451
  {DBGFIELD(/*ALUIPC*/ 4321)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #452
  {DBGFIELD(/*AND_AND64_ANDi64*/ 4328)   1, false, false, false, 13, 2,  1, 1,  0, 0}, // #453
  {DBGFIELD(/*ANDi*/ 4345)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #454
  {DBGFIELD(/*AUI*/ 4350)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #455
  {DBGFIELD(/*AUIPC*/ 4354)              1, false, false, false, 13, 2,  1, 1,  0, 0}, // #456
  {DBGFIELD(/*BITSWAP*/ 4360)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #457
  {DBGFIELD(/*CFC1*/ 4368)               1, false, false, false, 15, 2,  2, 1,  0, 0}, // #458
  {DBGFIELD(/*CLO_R6*/ 4373)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #459
  {DBGFIELD(/*CLZ_R6*/ 4380)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #460
  {DBGFIELD(/*CTC1*/ 4387)               1, false, false, false, 15, 2,  2, 1,  0, 0}, // #461
  {DBGFIELD(/*DADD*/ 4392)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #462
  {DBGFIELD(/*DADDiu*/ 4397)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #463
  {DBGFIELD(/*DADDu*/ 4404)              1, false, false, false, 13, 2,  1, 1,  0, 0}, // #464
  {DBGFIELD(/*DAHI*/ 4410)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #465
  {DBGFIELD(/*DALIGN*/ 4415)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #466
  {DBGFIELD(/*DATI*/ 4422)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #467
  {DBGFIELD(/*DAUI*/ 4427)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #468
  {DBGFIELD(/*DBITSWAP*/ 4432)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #469
  {DBGFIELD(/*DCLO_R6*/ 4441)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #470
  {DBGFIELD(/*DCLZ_R6*/ 4449)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #471
  {DBGFIELD(/*DEXT_DEXT64_32_DEXTM_DEXTU_EXT*/ 4457) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #472
  {DBGFIELD(/*DINS_DINSM_DINSU_INS*/ 4488) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #473
  {DBGFIELD(/*DLSA_R6_DLSA*/ 4509)       1, false, false, false, 13, 2,  1, 1,  0, 0}, // #474
  {DBGFIELD(/*DMFC1*/ 4522)              1, false, false, false, 15, 2,  2, 1,  0, 0}, // #475
  {DBGFIELD(/*DMTC1*/ 4528)              1, false, false, false, 15, 2,  2, 1,  0, 0}, // #476
  {DBGFIELD(/*DROTR*/ 4534)              1, false, false, false, 13, 2,  1, 1,  0, 0}, // #477
  {DBGFIELD(/*DROTR32*/ 4540)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #478
  {DBGFIELD(/*DROTRV*/ 4548)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #479
  {DBGFIELD(/*DSBH*/ 4555)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #480
  {DBGFIELD(/*DSHD*/ 4560)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #481
  {DBGFIELD(/*DSLL_DSLL64_32*/ 4565)     1, false, false, false, 13, 2,  1, 1,  0, 0}, // #482
  {DBGFIELD(/*DSLL32*/ 4580)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #483
  {DBGFIELD(/*DSLLV*/ 4587)              1, false, false, false, 13, 2,  1, 1,  0, 0}, // #484
  {DBGFIELD(/*DSRA*/ 4593)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #485
  {DBGFIELD(/*DSRA32*/ 4598)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #486
  {DBGFIELD(/*DSRAV*/ 4605)              1, false, false, false, 13, 2,  1, 1,  0, 0}, // #487
  {DBGFIELD(/*DSRL*/ 4611)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #488
  {DBGFIELD(/*DSRL32*/ 4616)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #489
  {DBGFIELD(/*DSRLV*/ 4623)              1, false, false, false, 13, 2,  1, 1,  0, 0}, // #490
  {DBGFIELD(/*DSUB*/ 4629)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #491
  {DBGFIELD(/*DSUBu*/ 4634)              1, false, false, false, 13, 2,  1, 1,  0, 0}, // #492
  {DBGFIELD(/*LSA_LSA_R6*/ 4640)         1, false, false, false, 13, 2,  1, 1,  0, 0}, // #493
  {DBGFIELD(/*LUi_LUi64*/ 4651)          1, false, false, false, 13, 2,  1, 1,  0, 0}, // #494
  {DBGFIELD(/*MFC1_MFC1_D64_ExtractElementF64_ExtractElementF64_64*/ 4661) 1, false, false, false, 15, 2,  2, 1,  0, 0}, // #495
  {DBGFIELD(/*MFC0*/ 4714)               1, false, false, false,  5, 2,  2, 1,  0, 0}, // #496
  {DBGFIELD(/*MFC2*/ 4719)               1, false, false, false, 17, 1,  1, 1,  0, 0}, // #497
  {DBGFIELD(/*MTC0*/ 4724)               1, false, false, false,  5, 2,  5, 1,  0, 0}, // #498
  {DBGFIELD(/*MTC2*/ 4729)               1, false, false, false, 17, 1,  1, 1,  0, 0}, // #499
  {DBGFIELD(/*MFHC1_D32_MFHC1_D64*/ 4734) 1, false, false, false, 15, 2,  2, 1,  0, 0}, // #500
  {DBGFIELD(/*MTC1_MTC1_D64_BuildPairF64_BuildPairF64_64*/ 4754) 1, false, false, false, 15, 2,  2, 1,  0, 0}, // #501
  {DBGFIELD(/*MTHC1_D32_MTHC1_D64*/ 4797) 1, false, false, false, 15, 2,  2, 1,  0, 0}, // #502
  {DBGFIELD(/*NOP_LONG_BRANCH_LUi2Op_64_LONG_BRANCH_DADDiu2Op_LONG_BRANCH_DADDiu*/ 4817) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #503
  {DBGFIELD(/*NOR_NOR64*/ 4884)          1, false, false, false, 13, 2,  1, 1,  0, 0}, // #504
  {DBGFIELD(/*OR_OR64_ORi64*/ 4894)      1, false, false, false, 13, 2,  1, 1,  0, 0}, // #505
  {DBGFIELD(/*ORi*/ 4908)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #506
  {DBGFIELD(/*ROTR*/ 4912)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #507
  {DBGFIELD(/*ROTRV*/ 4917)              1, false, false, false, 13, 2,  1, 1,  0, 0}, // #508
  {DBGFIELD(/*SEB_SEB64*/ 4923)          1, false, false, false, 13, 2,  1, 1,  0, 0}, // #509
  {DBGFIELD(/*SEH_SEH64*/ 4933)          1, false, false, false, 13, 2,  1, 1,  0, 0}, // #510
  {DBGFIELD(/*SELEQZ_SELEQZ64_SELNEZ_SELNEZ64*/ 4943) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #511
  {DBGFIELD(/*SLL_SLL64_32_SLL64_64*/ 4975) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #512
  {DBGFIELD(/*SLLV*/ 4997)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #513
  {DBGFIELD(/*SLT_SLTu_SLT64_SLTu64*/ 5002) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #514
  {DBGFIELD(/*SLTi_SLTiu_SLTi64_SLTiu64*/ 5024) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #515
  {DBGFIELD(/*SRA*/ 5050)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #516
  {DBGFIELD(/*SRAV*/ 5054)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #517
  {DBGFIELD(/*SRL*/ 5059)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #518
  {DBGFIELD(/*SRLV*/ 5063)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #519
  {DBGFIELD(/*SSNOP*/ 5068)              1, false, false, false, 13, 2,  1, 1,  0, 0}, // #520
  {DBGFIELD(/*SUB*/ 5074)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #521
  {DBGFIELD(/*SUBu*/ 5078)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #522
  {DBGFIELD(/*WSBH*/ 5083)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #523
  {DBGFIELD(/*XOR_XOR64_XORi64*/ 5088)   1, false, false, false, 13, 2,  1, 1,  0, 0}, // #524
  {DBGFIELD(/*XORi*/ 5105)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #525
  {DBGFIELD(/*TEQ*/ 5110)                1, false, false, false,  9, 2,  1, 1,  0, 0}, // #526
  {DBGFIELD(/*TGE*/ 5114)                1, false, false, false,  9, 2,  1, 1,  0, 0}, // #527
  {DBGFIELD(/*TGEU*/ 5118)               1, false, false, false,  9, 2,  1, 1,  0, 0}, // #528
  {DBGFIELD(/*COPY*/ 5123)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #529
  {DBGFIELD(/*SELNEZ_D_SELEQZ_D*/ 5128)  1, false, false, false, 11, 2,  3, 1,  0, 0}, // #530
  {DBGFIELD(/*SELNEZ_S_SELEQZ_S*/ 5146)  1, false, false, false, 11, 2,  3, 1,  0, 0}, // #531
  {DBGFIELD(/*SEL_D*/ 5164)              1, false, false, false, 11, 2,  2, 1,  0, 0}, // #532
  {DBGFIELD(/*SEL_S*/ 5170)              1, false, false, false, 11, 2,  2, 1,  0, 0}, // #533
  {DBGFIELD(/*EHB*/ 5176)                1, false, false, false,  5, 2,  5, 1,  0, 0}, // #534
  {DBGFIELD(/*RDHWR_RDHWR64*/ 5180)      1, false, false, false, 13, 2,  2, 1,  0, 0}, // #535
  {DBGFIELD(/*EVP*/ 5194)                1, false, false, false,  5, 2,  5, 1,  0, 0}, // #536
  {DBGFIELD(/*DVP*/ 5198)                1, false, false, false,  5, 2,  5, 1,  0, 0}, // #537
  {DBGFIELD(/*DMFC0*/ 5202)              1, false, false, false,  5, 2,  2, 1,  0, 0}, // #538
  {DBGFIELD(/*DMFC2*/ 5208)              1, false, false, false, 17, 1,  1, 1,  0, 0}, // #539
  {DBGFIELD(/*DMTC0*/ 5214)              1, false, false, false,  5, 2,  5, 1,  0, 0}, // #540
  {DBGFIELD(/*DMTC2*/ 5220)              1, false, false, false, 17, 1,  1, 1,  0, 0}, // #541
  {DBGFIELD(/*MUL_R6*/ 5226)             1, false, false, false, 18, 2,  3, 1,  0, 0}, // #542
  {DBGFIELD(/*MULU*/ 5233)               1, false, false, false, 18, 2,  3, 1,  0, 0}, // #543
  {DBGFIELD(/*MUH*/ 5238)                1, false, false, false, 18, 2,  3, 1,  0, 0}, // #544
  {DBGFIELD(/*MUHU*/ 5242)               1, false, false, false, 18, 2,  3, 1,  0, 0}, // #545
  {DBGFIELD(/*DMUL_R6_DMULU*/ 5247)      1, false, false, false, 18, 2,  4, 1,  0, 0}, // #546
  {DBGFIELD(/*DMUH*/ 5261)               1, false, false, false, 18, 2,  4, 1,  0, 0}, // #547
  {DBGFIELD(/*DMUHU*/ 5266)              1, false, false, false, 18, 2,  4, 1,  0, 0}, // #548
  {DBGFIELD(/*DIV*/ 5272)                1, false, false, false, 20, 2,  6, 1,  0, 0}, // #549
  {DBGFIELD(/*DIVU*/ 5276)               1, false, false, false, 20, 2,  6, 1,  0, 0}, // #550
  {DBGFIELD(/*MOD*/ 5281)                1, false, false, false, 20, 2,  6, 1,  0, 0}, // #551
  {DBGFIELD(/*MODU*/ 5285)               1, false, false, false, 20, 2,  6, 1,  0, 0}, // #552
  {DBGFIELD(/*DDIV*/ 5290)               1, false, false, false, 20, 2,  6, 1,  0, 0}, // #553
  {DBGFIELD(/*DMOD*/ 5295)               1, false, false, false, 20, 2,  6, 1,  0, 0}, // #554
  {DBGFIELD(/*DDIVU*/ 5300)              1, false, false, false, 22, 2,  7, 1,  0, 0}, // #555
  {DBGFIELD(/*DMODU*/ 5306)              1, false, false, false, 22, 2,  7, 1,  0, 0}, // #556
  {DBGFIELD(/*MOD_S_B_MOD_S_D_MOD_S_H_MOD_S_W_MOD_U_B_MOD_U_D_MOD_U_H_MOD_U_W*/ 5312) 1, false, false, false, 24, 1,  6, 1,  0, 0}, // #557
  {DBGFIELD(/*FABS_S*/ 5376)             1, false, false, false, 11, 2,  3, 1,  0, 0}, // #558
  {DBGFIELD(/*FNEG_S_FNEG_D32_FNEG_D64*/ 5383) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #559
  {DBGFIELD(/*FMOV_S*/ 5408)             1, false, false, false, 15, 2,  3, 1,  0, 0}, // #560
  {DBGFIELD(/*FMOV_D32_FMOV_D64*/ 5415)  1, false, false, false, 15, 2,  3, 1,  0, 0}, // #561
  {DBGFIELD(/*CLASS_S*/ 5433)            1, false, false, false, 11, 2,  3, 1,  0, 0}, // #562
  {DBGFIELD(/*CLASS_D*/ 5441)            1, false, false, false, 11, 2,  3, 1,  0, 0}, // #563
  {DBGFIELD(/*FADD_S*/ 5449)             1, false, false, false, 11, 2,  3, 1,  0, 0}, // #564
  {DBGFIELD(/*FSUB_S*/ 5456)             1, false, false, false, 11, 2,  3, 1,  0, 0}, // #565
  {DBGFIELD(/*FSUB_D32_FSUB_D64*/ 5463)  1, false, false, false, 11, 2,  3, 1,  0, 0}, // #566
  {DBGFIELD(/*FMUL_S*/ 5481)             1, false, false, false, 11, 2,  3, 1,  0, 0}, // #567
  {DBGFIELD(/*FMUL_D32_FMUL_D64*/ 5488)  1, false, false, false, 25, 2,  4, 1,  0, 0}, // #568
  {DBGFIELD(/*FDIV_S*/ 5506)             1, false, false, false, 27, 2,  8, 1,  0, 0}, // #569
  {DBGFIELD(/*FSQRT_S*/ 5513)            1, false, false, false, 27, 2,  8, 1,  0, 0}, // #570
  {DBGFIELD(/*FDIV_D32_FDIV_D64*/ 5521)  1, false, false, false, 29, 2,  9, 1,  0, 0}, // #571
  {DBGFIELD(/*FSQRT_D_FSQRT_W_FRSQRT_D_FRSQRT_W_FRCP_D_FRCP_W*/ 5539) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #572
  {DBGFIELD(/*FSQRT_D32_FSQRT_D64*/ 5587) 1, false, false, false, 29, 2, 10, 1,  0, 0}, // #573
  {DBGFIELD(/*RECIP_S*/ 5607)            1, false, false, false, 31, 2, 11, 1,  0, 0}, // #574
  {DBGFIELD(/*RECIP_D32_RECIP_D64*/ 5615) 1, false, false, false, 33, 2, 12, 1,  0, 0}, // #575
  {DBGFIELD(/*RSQRT_S*/ 5635)            1, false, false, false, 31, 2, 11, 1,  0, 0}, // #576
  {DBGFIELD(/*RSQRT_D32_RSQRT_D64*/ 5643) 1, false, false, false, 33, 2, 12, 1,  0, 0}, // #577
  {DBGFIELD(/*DIV_S_B_DIV_S_D_DIV_S_H_DIV_S_W*/ 5663) 1, false, false, false, 24, 1,  6, 1,  0, 0}, // #578
  {DBGFIELD(/*DIV_U_B_DIV_U_D_DIV_U_H_DIV_U_W*/ 5695) 1, false, false, false, 24, 1,  6, 1,  0, 0}, // #579
  {DBGFIELD(/*ADDV_B_ADDV_H_ADDV_W_ADDV_D_ADDVI_B_ADDVI_H_ADDVI_W_ADDVI_D_SUBV_B_SUBV_H_SUBV_W_SUBV_D_SUBVI_B_SUBVI_H_SUBVI_W_SUBVI_D*/ 5727) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #580
  {DBGFIELD(/*ASUB_S_B_ASUB_S_D_ASUB_S_H_ASUB_S_W*/ 5847) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #581
  {DBGFIELD(/*ASUB_U_B_ASUB_U_D_ASUB_U_H_ASUB_U_W*/ 5883) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #582
  {DBGFIELD(/*SUBSUS_U_B_SUBSUS_U_D_SUBSUS_U_H_SUBSUS_U_W*/ 5919) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #583
  {DBGFIELD(/*MAX_D_MAXA_D*/ 5963)       1, false, false, false, 11, 2,  3, 1,  0, 0}, // #584
  {DBGFIELD(/*MAX_S_MAXA_S*/ 5976)       1, false, false, false, 11, 2,  3, 1,  0, 0}, // #585
  {DBGFIELD(/*MIN_D_MINA_S*/ 5989)       1, false, false, false, 11, 2,  3, 1,  0, 0}, // #586
  {DBGFIELD(/*MIN_S_MINA_D*/ 6002)       1, false, false, false, 11, 2,  3, 1,  0, 0}, // #587
  {DBGFIELD(/*ADD_A_B_ADD_A_H_ADD_A_W_ADD_A_D_ADDS_A_B_ADDS_A_H_ADDS_A_W_ADDS_A_D_ADDS_S_B_ADDS_S_H_ADDS_S_W_ADDS_S_D_ADDS_U_B_ADDS_U_H_ADDS_U_W_ADDS_U_D_HADD_S_H_HADD_S_W_HADD_S_D_HADD_U_H_HADD_U_W_HADD_U_D_SUBS_S_B_SUBS_S_H_SUBS_S_W_SUBS_S_D_SUBS_U_B_SUBS_U_H_SUBS_U_W_SUBS_U_D_SUBSUU_S_B_SUBSUU_S_H_SUBSUU_S_W_SUBSUU_S_D_HSUB_S_H_HSUB_S_W_HSUB_S_D_HSUB_U_H_HSUB_U_W_HSUB_U_D_AVE_S_B_AVE_S_H_AVE_S_W_AVE_S_D_AVE_U_B_AVE_U_H_AVE_U_W_AVE_U_D_AVER_S_B_AVER_S_H_AVER_S_W_AVER_S_D_AVER_U_B_AVER_U_H_AVER_U_W_AVER_U_D_MIN_A_B_MIN_A_H_MIN_A_W_MIN_A_D_MIN_S_B_MIN_S_H_MIN_S_W_MIN_S_D_MIN_U_B_MIN_U_H_MIN_U_W_MIN_U_D_MINI_S_B_MINI_S_H_MINI_S_W_MINI_S_D_MINI_U_B_MINI_U_H_MINI_U_W_MINI_U_D_MAX_A_B_MAX_A_H_MAX_A_W_MAX_A_D_MAX_S_B_MAX_S_H_MAX_S_W_MAX_S_D_MAX_U_B_MAX_U_H_MAX_U_W_MAX_U_D_MAXI_S_B_MAXI_S_H_MAXI_S_W_MAXI_S_D_MAXI_U_B_MAXI_U_H_MAXI_U_W_MAXI_U_D_CEQ_B_CEQ_H_CEQ_W_CEQ_D_CEQI_B_CEQI_H_CEQI_W_CEQI_D_CLE_S_B_CLE_S_H_CLE_S_W_CLE_S_D_CLE_U_B_CLE_U_H_CLE_U_W_CLE_U_D_CLEI_S_B_CLEI_S_H_CLEI_S_W_CLEI_S_D_CLEI_U_B_CLEI_U_H_CLEI_U_W_CLEI_U_D_CLT_S_B_CLT_S_H_CLT_S_W_CLT_S_D_CLT_U_B_CLT_U_H_CLT_U_W_CLT_U_D_CLTI_S_B_CLTI_S_H_CLTI_S_W_CLTI_S_D_CLTI_U_B_CLTI_U_H_CLTI_U_W_CLTI_U_D*/ 6015) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #588
  {DBGFIELD(/*SAT_S_B_SAT_S_H_SAT_S_W_SAT_S_D_SAT_U_B_SAT_U_H_SAT_U_W_SAT_U_D_PCNT_B_PCNT_H_PCNT_W_PCNT_D*/ 7175) 1, false, false, false, 11, 2,  5, 1,  0, 0}, // #589
  {DBGFIELD(/*SLL_B_SLL_H_SLL_W_SLL_D_SLLI_B_SLLI_H_SLLI_W_SLLI_D_SRA_B_SRA_H_SRA_W_SRA_D_SRAI_B_SRAI_H_SRAI_W_SRAI_D_SRAR_B_SRAR_H_SRAR_W_SRAR_D_SRARI_B_SRARI_H_SRARI_W_SRARI_D_SRL_B_SRL_H_SRL_W_SRL_D_SRLI_B_SRLI_H_SRLI_W_SRLI_D_SRLR_B_SRLR_H_SRLR_W_SRLR_D_SRLRI_B_SRLRI_H_SRLRI_W_SRLRI_D_NLOC_B_NLOC_H_NLOC_W_NLOC_D_NLZC_B_NLZC_H_NLZC_W_NLZC_D_BNEG_B_BNEG_H_BNEG_W_BNEG_D_BNEGI_B_BNEGI_H_BNEGI_W_BNEGI_D_BCLR_B_BCLR_H_BCLR_W_BCLR_D_BCLRI_B_BCLRI_H_BCLRI_W_BCLRI_D_SHF_B_SHF_H_SHF_W*/ 7267) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #590
  {DBGFIELD(/*AND_V_ANDI_B_OR_V_ORI_B_XOR_V_XORI_B_NOR_V_NORI_B*/ 7737) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #591
  {DBGFIELD(/*NOR_V_D_PSEUDO_NOR_V_H_PSEUDO_NOR_V_W_PSEUDO*/ 7787) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #592
  {DBGFIELD(/*OR_V_D_PSEUDO_OR_V_H_PSEUDO_OR_V_W_PSEUDO*/ 7832) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #593
  {DBGFIELD(/*XOR_V_D_PSEUDO_XOR_V_H_PSEUDO_XOR_V_W_PSEUDO*/ 7874) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #594
  {DBGFIELD(/*AND_V_D_PSEUDO_AND_V_H_PSEUDO_AND_V_W_PSEUDO*/ 7919) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #595
  {DBGFIELD(/*ILVEV_B_ILVEV_D_ILVEV_H_ILVEV_W*/ 7964) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #596
  {DBGFIELD(/*ILVL_B_ILVL_D_ILVL_H_ILVL_W*/ 7996) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #597
  {DBGFIELD(/*ILVOD_B_ILVOD_D_ILVOD_H_ILVOD_W*/ 8024) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #598
  {DBGFIELD(/*ILVR_B_ILVR_D_ILVR_H_ILVR_W*/ 8056) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #599
  {DBGFIELD(/*PCKEV_B_PCKEV_D_PCKEV_H_PCKEV_W*/ 8084) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #600
  {DBGFIELD(/*PCKOD_B_PCKOD_D_PCKOD_H_PCKOD_W*/ 8116) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #601
  {DBGFIELD(/*FILL_B_FILL_D_FILL_H_FILL_W*/ 8148) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #602
  {DBGFIELD(/*FILL_FD_PSEUDO_FILL_FW_PSEUDO*/ 8176) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #603
  {DBGFIELD(/*INSERT_FD_PSEUDO_INSERT_FW_PSEUDO*/ 8206) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #604
  {DBGFIELD(/*SPLAT_B_SPLAT_D_SPLAT_H_SPLAT_W*/ 8240) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #605
  {DBGFIELD(/*SPLATI_B_SPLATI_D_SPLATI_H_SPLATI_W*/ 8272) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #606
  {DBGFIELD(/*CTCMSA_CFCMSA_COPY_S_B_COPY_S_H_COPY_S_W_COPY_S_D_COPY_U_B_COPY_U_H_COPY_U_W_BNZ_B_BNZ_H_BNZ_W_BNZ_D_BNZ_V_BZ_B_BZ_H_BZ_W_BZ_D_BZ_V*/ 8308) 1, false, false, false, 15, 2,  2, 1,  0, 0}, // #607
  {DBGFIELD(/*LD_B_LD_H_LD_W_LD_D*/ 8440) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #608
  {DBGFIELD(/*LDI_B_LDI_H_LDI_W_LDI_D_MOVE_V*/ 8460) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #609
  {DBGFIELD(/*FCAF_W_FCAF_D_FCUN_W_FCUN_D_FCOR_W_FCOR_D_FCEQ_W_FCEQ_D_FCUNE_W_FCUNE_D_FCUEQ_W_FCUEQ_D_FCNE_W_FCNE_D_FCLT_W_FCLT_D_FCULT_W_FCULT_D_FCLE_W_FCLE_D_FCULE_W_FCULE_D_FSAF_W_FSAF_D_FSUN_W_FSUN_D_FSOR_W_FSOR_D_FSEQ_W_FSEQ_D_FSUNE_W_FSUNE_D_FSUEQ_W_FSUEQ_D_FSNE_W_FSNE_D_FSLT_W_FSLT_D_FSULT_W_FSULT_D_FSLE_W_FSLE_D_FSULE_W_FSULE_D*/ 8491) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #610
  {DBGFIELD(/*FMAX_W_FMAX_D_FMAX_A_W_FMAX_A_D_FMIN_W_FMIN_D_FMIN_A_W_FMIN_A_D_FCLASS_W_FCLASS_D_FABS_D_FABS_W*/ 8815) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #611
  {DBGFIELD(/*FABS_D32_FABS_D64*/ 8911)  1, false, false, false, 11, 2,  3, 1,  0, 0}, // #612
  {DBGFIELD(/*CMP_UN_D*/ 8929)           1, false, false, false, 11, 2,  3, 1,  0, 0}, // #613
  {DBGFIELD(/*CMP_UN_S*/ 8938)           1, false, false, false, 11, 2,  3, 1,  0, 0}, // #614
  {DBGFIELD(/*CMP_UEQ_D*/ 8947)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #615
  {DBGFIELD(/*CMP_UEQ_S*/ 8957)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #616
  {DBGFIELD(/*CMP_EQ_D*/ 8967)           1, false, false, false, 11, 2,  3, 1,  0, 0}, // #617
  {DBGFIELD(/*CMP_EQ_S*/ 8976)           1, false, false, false, 11, 2,  3, 1,  0, 0}, // #618
  {DBGFIELD(/*CMP_LT_D*/ 8985)           1, false, false, false, 11, 2,  3, 1,  0, 0}, // #619
  {DBGFIELD(/*CMP_LT_S*/ 8994)           1, false, false, false, 11, 2,  3, 1,  0, 0}, // #620
  {DBGFIELD(/*CMP_ULT_D*/ 9003)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #621
  {DBGFIELD(/*CMP_ULT_S*/ 9013)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #622
  {DBGFIELD(/*CMP_LE_D*/ 9023)           1, false, false, false, 11, 2,  3, 1,  0, 0}, // #623
  {DBGFIELD(/*CMP_LE_S*/ 9032)           1, false, false, false, 11, 2,  3, 1,  0, 0}, // #624
  {DBGFIELD(/*CMP_ULE_D*/ 9041)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #625
  {DBGFIELD(/*CMP_ULE_S*/ 9051)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #626
  {DBGFIELD(/*CMP_F_D*/ 9061)            1, false, false, false, 11, 2,  3, 1,  0, 0}, // #627
  {DBGFIELD(/*CMP_F_S*/ 9069)            1, false, false, false, 11, 2,  3, 1,  0, 0}, // #628
  {DBGFIELD(/*CMP_SAF_D*/ 9077)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #629
  {DBGFIELD(/*CMP_SAF_S*/ 9087)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #630
  {DBGFIELD(/*CMP_SEQ_D*/ 9097)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #631
  {DBGFIELD(/*CMP_SEQ_S*/ 9107)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #632
  {DBGFIELD(/*CMP_SLE_D*/ 9117)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #633
  {DBGFIELD(/*CMP_SLE_S*/ 9127)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #634
  {DBGFIELD(/*CMP_SLT_D*/ 9137)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #635
  {DBGFIELD(/*CMP_SLT_S*/ 9147)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #636
  {DBGFIELD(/*CMP_SUEQ_D*/ 9157)         1, false, false, false, 11, 2,  3, 1,  0, 0}, // #637
  {DBGFIELD(/*CMP_SUEQ_S*/ 9168)         1, false, false, false, 11, 2,  3, 1,  0, 0}, // #638
  {DBGFIELD(/*CMP_SULE_D*/ 9179)         1, false, false, false, 11, 2,  3, 1,  0, 0}, // #639
  {DBGFIELD(/*CMP_SULE_S*/ 9190)         1, false, false, false, 11, 2,  3, 1,  0, 0}, // #640
  {DBGFIELD(/*CMP_SULT_D*/ 9201)         1, false, false, false, 11, 2,  3, 1,  0, 0}, // #641
  {DBGFIELD(/*CMP_SULT_S*/ 9212)         1, false, false, false, 11, 2,  3, 1,  0, 0}, // #642
  {DBGFIELD(/*CMP_SUN_D*/ 9223)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #643
  {DBGFIELD(/*CMP_SUN_S*/ 9233)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #644
  {DBGFIELD(/*TRUNC_W_S_TRUNC_L_S_TRUNC_L_D64_TRUNC_W_D32_TRUNC_W_D64*/ 9243) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #645
  {DBGFIELD(/*PseudoTRUNC_W_D_PseudoTRUNC_W_D32_PseudoTRUNC_W_S*/ 9299) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #646
  {DBGFIELD(/*ROUND_W_S_ROUND_L_S_ROUND_L_D64_ROUND_W_D32_ROUND_W_D64*/ 9349) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #647
  {DBGFIELD(/*FLOOR_W_S_FLOOR_L_S_FLOOR_L_D64_FLOOR_W_D32_FLOOR_W_D64*/ 9405) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #648
  {DBGFIELD(/*CVT_D32_S_CVT_D32_W_CVT_D64_W_CVT_D64_S_CVT_D64_L_CVT_L_S_CVT_L_D64_CVT_S_W_CVT_S_D32_CVT_S_PU64_CVT_S_PL64_CVT_S_L_CVT_S_D64_CVT_W_S_CVT_W_D64_CVT_W_D32*/ 9461) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #649
  {DBGFIELD(/*CEIL_W_S_CEIL_L_S_CEIL_L_D64_CEIL_W_D32_CEIL_W_D64*/ 9615) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #650
  {DBGFIELD(/*RINT_D*/ 9666)             1, false, false, false, 25, 2,  4, 1,  0, 0}, // #651
  {DBGFIELD(/*RINT_S*/ 9673)             1, false, false, false, 25, 2,  4, 1,  0, 0}, // #652
  {DBGFIELD(/*BMZ_V_BMZI_B_BMNZ_V_BMNZI_B_INSERT_B_INSERT_H_INSERT_W_INSERT_D_INSVE_B_INSVE_H_INSVE_W_INSVE_D*/ 9680) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #653
  {DBGFIELD(/*BSELI_B_BSEL_V*/ 9776)     1, false, false, false, 11, 2,  2, 1,  0, 0}, // #654
  {DBGFIELD(/*BSEL_D_PSEUDO_BSEL_FD_PSEUDO_BSEL_FW_PSEUDO_BSEL_H_PSEUDO_BSEL_W_PSEUDO*/ 9791) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #655
  {DBGFIELD(/*BINSL_B_BINSL_H_BINSL_W_BINSL_D_BINSLI_B_BINSLI_H_BINSLI_W_BINSLI_D_BINSR_B_BINSR_H_BINSR_W_BINSR_D_BINSRI_B_BINSRI_H_BINSRI_W_BINSRI_D_VSHF_B_VSHF_H_VSHF_W_VSHF_D_SLD_B_SLD_H_SLD_W_SLD_D_SLDI_B_SLDI_H_SLDI_W_SLDI_D_BSET_B_BSET_H_BSET_W_BSET_D_BSETI_B_BSETI_H_BSETI_W_BSETI_D*/ 9863) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #656
  {DBGFIELD(/*MADDV_B_MADDV_H_MADDV_W_MADDV_D_MSUBV_B_MSUBV_H_MSUBV_W_MSUBV_D_MULV_B_MULV_H_MULV_W_MULV_D_DOTP_S_H_DOTP_S_W_DOTP_S_D_DOTP_U_H_DOTP_U_W_DOTP_U_D_MUL_Q_H_MUL_Q_W_MULR_Q_H_MULR_Q_W_MSUB_Q_H_MSUB_Q_W_MSUBR_Q_H_MSUBR_Q_W_MADD_Q_H_MADD_Q_W_MADDR_Q_H_MADDR_Q_W*/ 10139) 1, false, false, false, 11, 2,  4, 1,  0, 0}, // #657
  {DBGFIELD(/*FLOG2_W_FLOG2_D*/ 10395)    1, false, false, false, 11, 2,  3, 1,  0, 0}, // #658
  {DBGFIELD(/*FADD_W_FADD_D_FSUB_W_FSUB_D_FEXDO_H_FEXDO_W_FEXUPL_W_FEXUPL_D_FEXUPR_W_FEXUPR_D_FFINT_S_W_FFINT_S_D_FFINT_U_W_FFINT_U_D_FFQL_W_FFQL_D_FFQR_W_FFQR_D_FTINT_S_W_FTINT_S_D_FTINT_U_W_FTINT_U_D_FTRUNC_S_W_FTRUNC_S_D_FTRUNC_U_W_FTRUNC_U_D_FTQ_H_FTQ_W_FRINT_W_FRINT_D*/ 10411) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #659
  {DBGFIELD(/*FADD_D32_FADD_D64*/ 10671)  1, false, false, false, 11, 2,  3, 1,  0, 0}, // #660
  {DBGFIELD(/*PseudoCVT_D32_W_PseudoCVT_D64_L_PseudoCVT_D64_W_PseudoCVT_S_L_PseudoCVT_S_W*/ 10689) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #661
  {DBGFIELD(/*FMUL_W_FMUL_D_FEXP2_W_FEXP2_D_DPADD_S_H_DPADD_S_W_DPADD_S_D_DPADD_U_H_DPADD_U_W_DPADD_U_D_DPSUB_S_H_DPSUB_S_W_DPSUB_S_D_DPSUB_U_H_DPSUB_U_W_DPSUB_U_D*/ 10765) 1, false, false, false, 11, 2,  4, 1,  0, 0}, // #662
  {DBGFIELD(/*FMADD_W_FMADD_D_FMSUB_W_FMSUB_D*/ 10915) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #663
  {DBGFIELD(/*MSUBF_D*/ 10947)            1, false, false, false, 11, 2,  3, 1,  0, 0}, // #664
  {DBGFIELD(/*MSUBF_S*/ 10955)            1, false, false, false, 11, 2,  3, 1,  0, 0}, // #665
  {DBGFIELD(/*MADDF_D*/ 10963)            1, false, false, false, 11, 2,  3, 1,  0, 0}, // #666
  {DBGFIELD(/*MADDF_S*/ 10971)            1, false, false, false, 11, 2,  3, 1,  0, 0}, // #667
  {DBGFIELD(/*FDIV_D*/ 10979)             1, false, false, false, 25, 2,  4, 1,  0, 0}, // #668
  {DBGFIELD(/*FDIV_W*/ 10986)             1, false, false, false, 25, 2,  4, 1,  0, 0}, // #669
  {DBGFIELD(/*ATOMIC_SWAP_I16_POSTRA_ATOMIC_SWAP_I32_POSTRA_ATOMIC_SWAP_I64_POSTRA_ATOMIC_SWAP_I8_POSTRA*/ 10993) 1, false, false, false, 35, 1,  2, 1,  0, 0}, // #670
  {DBGFIELD(/*ATOMIC_CMP_SWAP_I16_POSTRA_ATOMIC_CMP_SWAP_I32_POSTRA_ATOMIC_CMP_SWAP_I64_POSTRA_ATOMIC_CMP_SWAP_I8_POSTRA*/ 11084) 1, false, false, false, 35, 1,  2, 1,  0, 0}, // #671
  {DBGFIELD(/*ATOMIC_LOAD_ADD_I16_POSTRA_ATOMIC_LOAD_ADD_I32_POSTRA_ATOMIC_LOAD_ADD_I64_POSTRA_ATOMIC_LOAD_ADD_I8_POSTRA_ATOMIC_LOAD_AND_I16_POSTRA_ATOMIC_LOAD_AND_I32_POSTRA_ATOMIC_LOAD_AND_I64_POSTRA_ATOMIC_LOAD_AND_I8_POSTRA_ATOMIC_LOAD_MAX_I16_POSTRA_ATOMIC_LOAD_MAX_I32_POSTRA_ATOMIC_LOAD_MAX_I64_POSTRA_ATOMIC_LOAD_MAX_I8_POSTRA_ATOMIC_LOAD_MIN_I16_POSTRA_ATOMIC_LOAD_MIN_I32_POSTRA_ATOMIC_LOAD_MIN_I64_POSTRA_ATOMIC_LOAD_MIN_I8_POSTRA_ATOMIC_LOAD_NAND_I16_POSTRA_ATOMIC_LOAD_NAND_I32_POSTRA_ATOMIC_LOAD_NAND_I64_POSTRA_ATOMIC_LOAD_NAND_I8_POSTRA_ATOMIC_LOAD_OR_I16_POSTRA_ATOMIC_LOAD_OR_I32_POSTRA_ATOMIC_LOAD_OR_I64_POSTRA_ATOMIC_LOAD_OR_I8_POSTRA_ATOMIC_LOAD_SUB_I16_POSTRA_ATOMIC_LOAD_SUB_I32_POSTRA_ATOMIC_LOAD_SUB_I64_POSTRA_ATOMIC_LOAD_SUB_I8_POSTRA_ATOMIC_LOAD_UMAX_I16_POSTRA_ATOMIC_LOAD_UMAX_I32_POSTRA_ATOMIC_LOAD_UMAX_I64_POSTRA_ATOMIC_LOAD_UMAX_I8_POSTRA_ATOMIC_LOAD_UMIN_I16_POSTRA_ATOMIC_LOAD_UMIN_I32_POSTRA_ATOMIC_LOAD_UMIN_I64_POSTRA_ATOMIC_LOAD_UMIN_I8_POSTRA_ATOMIC_LOAD_XOR_I16_POSTRA_ATOMIC_LOAD_XOR_I32_POSTRA_ATOMIC_LOAD_XOR_I64_POSTRA_ATOMIC_LOAD_XOR_I8_POSTRA*/ 11191) 1, false, false, false, 35, 1,  2, 1,  0, 0}, // #672
  {DBGFIELD(/*AND*/ 12269)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #673
  {DBGFIELD(/*LUi*/ 12273)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #674
  {DBGFIELD(/*NOR*/ 12277)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #675
  {DBGFIELD(/*OR*/ 12281)                 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #676
  {DBGFIELD(/*SLTi_SLTiu*/ 12284)         1, false, false, false, 13, 2,  1, 1,  0, 0}, // #677
  {DBGFIELD(/*XOR*/ 12295)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #678
  {DBGFIELD(/*NOP*/ 12299)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #679
  {DBGFIELD(/*BAL*/ 12303)                1, false, false, false,  9, 2,  1, 1,  0, 0}, // #680
  {DBGFIELD(/*BEQ_BNE*/ 12307)            1, false, false, false,  9, 2,  1, 1,  0, 0}, // #681
  {DBGFIELD(/*BEQL_BNEL*/ 12315)          1, false, false, false,  9, 2,  1, 1,  0, 0}, // #682
  {DBGFIELD(/*BGEZ_BGTZ_BLEZ_BLTZ*/ 12325) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #683
  {DBGFIELD(/*BGEZAL_BGEZALL_BLTZAL_BLTZALL*/ 12345) 1, false, false, false,  9, 2,  2, 1,  0, 0}, // #684
  {DBGFIELD(/*BGEZL_BGTZL_BLEZL_BLTZL*/ 12375) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #685
  {DBGFIELD(/*JR_TAILCALLREG_TAILCALLREGHB*/ 12399) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #686
  {DBGFIELD(/*JR_HB*/ 12428)              1, false, false, false,  9, 2,  1, 1,  0, 0}, // #687
  {DBGFIELD(/*PseudoIndirectBranch_PseudoIndirectHazardBranch*/ 12434) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #688
  {DBGFIELD(/*PseudoReturn*/ 12482)       1, false, false, false,  9, 2,  1, 1,  0, 0}, // #689
  {DBGFIELD(/*SDBBP*/ 12495)              1, false, false, false,  9, 2,  1, 1,  0, 0}, // #690
  {DBGFIELD(/*TEQI*/ 12501)               1, false, false, false,  9, 2,  1, 1,  0, 0}, // #691
  {DBGFIELD(/*TGEI*/ 12506)               1, false, false, false,  9, 2,  1, 1,  0, 0}, // #692
  {DBGFIELD(/*TGEIU*/ 12511)              1, false, false, false,  9, 2,  1, 1,  0, 0}, // #693
  {DBGFIELD(/*TLTI*/ 12517)               1, false, false, false,  9, 2,  1, 1,  0, 0}, // #694
  {DBGFIELD(/*TNEI*/ 12522)               1, false, false, false,  9, 2,  1, 1,  0, 0}, // #695
  {DBGFIELD(/*TTLTIU*/ 12527)             1, false, false, false,  9, 2,  1, 1,  0, 0}, // #696
  {DBGFIELD(/*JALR_JALRHBPseudo_JALRPseudo*/ 12534) 1, false, false, false,  9, 2,  2, 1,  0, 0}, // #697
  {DBGFIELD(/*JALR_HB*/ 12563)            1, false, false, false,  9, 2,  2, 1,  0, 0}, // #698
  {DBGFIELD(/*JALX*/ 12571)               1, false, false, false,  9, 2,  1, 1,  0, 0}, // #699
  {DBGFIELD(/*HYPCALL*/ 12576)            1, false, false, false,  5, 2,  1, 1,  0, 0}, // #700
  {DBGFIELD(/*MFGC0*/ 12584)              1, false, false, false,  5, 2,  1, 1,  0, 0}, // #701
  {DBGFIELD(/*MFHGC0*/ 12590)             1, false, false, false,  5, 2,  1, 1,  0, 0}, // #702
  {DBGFIELD(/*MTGC0*/ 12597)              1, false, false, false,  5, 2,  1, 1,  0, 0}, // #703
  {DBGFIELD(/*MTHGC0*/ 12603)             1, false, false, false,  5, 2,  1, 1,  0, 0}, // #704
  {DBGFIELD(/*TLBGINV*/ 12610)            1, false, false, false,  5, 2,  1, 1,  0, 0}, // #705
  {DBGFIELD(/*TLBGINVF*/ 12618)           1, false, false, false,  5, 2,  1, 1,  0, 0}, // #706
  {DBGFIELD(/*TLBGP*/ 12627)              1, false, false, false,  5, 2,  1, 1,  0, 0}, // #707
  {DBGFIELD(/*TLBGR*/ 12633)              1, false, false, false,  5, 2,  1, 1,  0, 0}, // #708
  {DBGFIELD(/*TLBGWI*/ 12639)             1, false, false, false,  5, 2,  1, 1,  0, 0}, // #709
  {DBGFIELD(/*TLBGWR*/ 12646)             1, false, false, false,  5, 2,  1, 1,  0, 0}, // #710
  {DBGFIELD(/*LB*/ 12653)                 1, false, false, false,  1, 2,  2, 1,  0, 0}, // #711
  {DBGFIELD(/*LBu*/ 12656)                1, false, false, false,  1, 2,  2, 1,  0, 0}, // #712
  {DBGFIELD(/*LH*/ 12660)                 1, false, false, false,  1, 2,  2, 1,  0, 0}, // #713
  {DBGFIELD(/*LHu*/ 12663)                1, false, false, false,  1, 2,  2, 1,  0, 0}, // #714
  {DBGFIELD(/*LW*/ 12667)                 1, false, false, false,  1, 2,  2, 1,  0, 0}, // #715
  {DBGFIELD(/*LL*/ 12670)                 1, false, false, false,  1, 2,  2, 1,  0, 0}, // #716
  {DBGFIELD(/*LWC2*/ 12673)               1, false, false, false,  1, 2,  2, 1,  0, 0}, // #717
  {DBGFIELD(/*LWC3*/ 12678)               1, false, false, false,  1, 2,  2, 1,  0, 0}, // #718
  {DBGFIELD(/*LDC2*/ 12683)               1, false, false, false,  1, 2,  2, 1,  0, 0}, // #719
  {DBGFIELD(/*LBE*/ 12688)                1, false, false, false,  1, 2,  2, 1,  0, 0}, // #720
  {DBGFIELD(/*LBuE*/ 12692)               1, false, false, false,  1, 2,  2, 1,  0, 0}, // #721
  {DBGFIELD(/*LHE*/ 12697)                1, false, false, false,  1, 2,  2, 1,  0, 0}, // #722
  {DBGFIELD(/*LHuE*/ 12701)               1, false, false, false,  1, 2,  2, 1,  0, 0}, // #723
  {DBGFIELD(/*LWE*/ 12706)                1, false, false, false,  1, 2,  2, 1,  0, 0}, // #724
  {DBGFIELD(/*LLE*/ 12710)                1, false, false, false,  1, 2,  2, 1,  0, 0}, // #725
  {DBGFIELD(/*LWL*/ 12714)                1, false, false, false,  1, 2,  2, 1,  0, 0}, // #726
  {DBGFIELD(/*LWR*/ 12718)                1, false, false, false,  1, 2,  2, 1,  0, 0}, // #727
  {DBGFIELD(/*LWLE*/ 12722)               1, false, false, false,  1, 2,  2, 1,  0, 0}, // #728
  {DBGFIELD(/*LWRE*/ 12727)               1, false, false, false,  1, 2,  2, 1,  0, 0}, // #729
  {DBGFIELD(/*SWC2*/ 12732)               1, false, false, false,  1, 2,  1, 1,  0, 0}, // #730
  {DBGFIELD(/*SWC3*/ 12737)               1, false, false, false,  1, 2,  1, 1,  0, 0}, // #731
  {DBGFIELD(/*SDC2*/ 12742)               1, false, false, false,  1, 2,  1, 1,  0, 0}, // #732
  {DBGFIELD(/*SC*/ 12747)                 1, false, false, false,  1, 2,  2, 1,  0, 0}, // #733
  {DBGFIELD(/*SBE*/ 12750)                1, false, false, false,  1, 2,  1, 1,  0, 0}, // #734
  {DBGFIELD(/*SHE*/ 12754)                1, false, false, false,  1, 2,  1, 1,  0, 0}, // #735
  {DBGFIELD(/*SWE*/ 12758)                1, false, false, false,  1, 2,  1, 1,  0, 0}, // #736
  {DBGFIELD(/*SCE*/ 12762)                1, false, false, false,  1, 2,  1, 1,  0, 0}, // #737
  {DBGFIELD(/*SWL*/ 12766)                1, false, false, false,  1, 2,  1, 1,  0, 0}, // #738
  {DBGFIELD(/*SWR*/ 12770)                1, false, false, false,  1, 2,  1, 1,  0, 0}, // #739
  {DBGFIELD(/*SWLE*/ 12774)               1, false, false, false,  1, 2,  1, 1,  0, 0}, // #740
  {DBGFIELD(/*SWRE*/ 12779)               1, false, false, false,  1, 2,  1, 1,  0, 0}, // #741
  {DBGFIELD(/*PREF*/ 12784)               1, false, false, false,  1, 2,  1, 1,  0, 0}, // #742
  {DBGFIELD(/*PREFE*/ 12789)              1, false, false, false,  1, 2,  1, 1,  0, 0}, // #743
  {DBGFIELD(/*CACHE*/ 12795)              1, false, false, false,  1, 2,  4, 1,  0, 0}, // #744
  {DBGFIELD(/*CACHEE*/ 12801)             1, false, false, false,  1, 2,  4, 1,  0, 0}, // #745
  {DBGFIELD(/*CLO*/ 12808)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #746
  {DBGFIELD(/*CLZ*/ 12812)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #747
  {DBGFIELD(/*MFHI_MFLO_PseudoMFHI_PseudoMFLO*/ 12816) 1, false, false, false, 13, 2,  4, 1,  0, 0}, // #748
  {DBGFIELD(/*RDHWR*/ 12848)              1, false, false, false, 13, 2,  2, 1,  0, 0}, // #749
  {DBGFIELD(/*MOVN_I_I*/ 12854)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #750
  {DBGFIELD(/*MOVZ_I_I*/ 12863)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #751
  {DBGFIELD(/*PseudoSDIV_SDIV*/ 12872)    1, false, false, false, 20, 2,  6, 1,  0, 0}, // #752
  {DBGFIELD(/*PseudoUDIV_UDIV*/ 12888)    1, false, false, false, 22, 2,  7, 1,  0, 0}, // #753
  {DBGFIELD(/*MUL*/ 12904)                1, false, false, false, 18, 2,  4, 1,  0, 0}, // #754
  {DBGFIELD(/*MULT_PseudoMULT*/ 12908)    1, false, false, false, 18, 2,  3, 1,  0, 0}, // #755
  {DBGFIELD(/*MULTu_PseudoMULTu*/ 12924)  1, false, false, false, 18, 2,  3, 1,  0, 0}, // #756
  {DBGFIELD(/*MADD_PseudoMADD*/ 12942)    1, false, false, false, 18, 2,  1, 1,  0, 0}, // #757
  {DBGFIELD(/*MADDU_PseudoMADDU*/ 12958)  1, false, false, false, 18, 2,  1, 1,  0, 0}, // #758
  {DBGFIELD(/*MSUB_PseudoMSUB*/ 12976)    1, false, false, false, 18, 2,  1, 1,  0, 0}, // #759
  {DBGFIELD(/*MSUBU_PseudoMSUBU*/ 12992)  1, false, false, false, 18, 2,  1, 1,  0, 0}, // #760
  {DBGFIELD(/*MTHI_MTLO_PseudoMTLOHI*/ 13010) 1, false, false, false, 13, 2,  2, 1,  0, 0}, // #761
  {DBGFIELD(/*EXT*/ 13033)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #762
  {DBGFIELD(/*INS*/ 13037)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #763
  {DBGFIELD(/*ADDi*/ 13041)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #764
  {DBGFIELD(/*SEB*/ 13046)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #765
  {DBGFIELD(/*SEH*/ 13050)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #766
  {DBGFIELD(/*SLT_SLTu*/ 13054)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #767
  {DBGFIELD(/*SLL*/ 13063)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #768
  {DBGFIELD(/*LSA*/ 13067)                1, false, false, false, 11, 2,  1, 1,  0, 0}, // #769
  {DBGFIELD(/*VSHF_B_VSHF_D_VSHF_H_VSHF_W*/ 13071) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #770
  {DBGFIELD(/*BINSLI_B_BINSLI_D_BINSLI_H_BINSLI_W_BINSL_B_BINSL_D_BINSL_H_BINSL_W*/ 13099) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #771
  {DBGFIELD(/*BINSRI_B_BINSRI_D_BINSRI_H_BINSRI_W_BINSR_B_BINSR_D_BINSR_H_BINSR_W*/ 13167) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #772
  {DBGFIELD(/*INSERT_B_INSERT_D_INSERT_H_INSERT_W*/ 13235) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #773
  {DBGFIELD(/*SLDI_B_SLDI_D_SLDI_H_SLDI_W_SLD_B_SLD_D_SLD_H_SLD_W*/ 13271) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #774
  {DBGFIELD(/*BCLRI_B_BCLRI_D_BCLRI_H_BCLRI_W_BCLR_B_BCLR_D_BCLR_H_BCLR_W*/ 13323) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #775
  {DBGFIELD(/*BNEGI_B_BNEGI_D_BNEGI_H_BNEGI_W_BNEG_B_BNEG_D_BNEG_H_BNEG_W*/ 13383) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #776
  {DBGFIELD(/*BMNZI_B_BMNZ_V_BMZI_B_BMZ_V*/ 13443) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #777
  {DBGFIELD(/*PCNT_B_PCNT_D_PCNT_H_PCNT_W*/ 13471) 1, false, false, false, 11, 2,  5, 1,  0, 0}, // #778
  {DBGFIELD(/*BNZ_B_BNZ_D_BNZ_H_BNZ_V_BNZ_W_BZ_B_BZ_D_BZ_H_BZ_V_BZ_W*/ 13499) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #779
  {DBGFIELD(/*CFCMSA_CTCMSA*/ 13554)      1, false, false, false, 11, 2,  1, 1,  0, 0}, // #780
  {DBGFIELD(/*MOVF_D32_MOVF_D64*/ 13568)  1, false, false, false, 15, 2,  3, 1,  0, 0}, // #781
  {DBGFIELD(/*MOVF_S*/ 13586)             1, false, false, false, 15, 2,  3, 1,  0, 0}, // #782
  {DBGFIELD(/*MOVT_D32_MOVT_D64*/ 13593)  1, false, false, false, 15, 2,  3, 1,  0, 0}, // #783
  {DBGFIELD(/*MOVT_S*/ 13611)             1, false, false, false, 15, 2,  3, 1,  0, 0}, // #784
  {DBGFIELD(/*ADD_A_B_ADD_A_D_ADD_A_H_ADD_A_W*/ 13618) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #785
  {DBGFIELD(/*ADDS_A_B_ADDS_A_D_ADDS_A_H_ADDS_A_W_ADDS_S_B_ADDS_S_D_ADDS_S_H_ADDS_S_W_ADDS_U_B_ADDS_U_D_ADDS_U_H_ADDS_U_W*/ 13650) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #786
  {DBGFIELD(/*ADDVI_B_ADDVI_D_ADDVI_H_ADDVI_W_ADDV_B_ADDV_D_ADDV_H_ADDV_W*/ 13758) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #787
  {DBGFIELD(/*AVER_S_B_AVER_S_D_AVER_S_H_AVER_S_W_AVER_U_B_AVER_U_D_AVER_U_H_AVER_U_W_AVE_S_B_AVE_S_D_AVE_S_H_AVE_S_W_AVE_U_B_AVE_U_D_AVE_U_H_AVE_U_W*/ 13818) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #788
  {DBGFIELD(/*SHF_B_SHF_H_SHF_W*/ 13954)  1, false, false, false, 11, 2,  2, 1,  0, 0}, // #789
  {DBGFIELD(/*MOVE_V*/ 13972)             1, false, false, false, 11, 2,  1, 1,  0, 0}, // #790
  {DBGFIELD(/*AND_V_NOR_V_OR_V_XOR_V*/ 13979) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #791
  {DBGFIELD(/*FEXP2_D_FEXP2_W*/ 14002)    1, false, false, false, 11, 2,  3, 1,  0, 0}, // #792
  {DBGFIELD(/*CLTI_S_B_CLTI_S_D_CLTI_S_H_CLTI_S_W_CLTI_U_B_CLTI_U_D_CLTI_U_H_CLTI_U_W_CLT_S_B_CLT_S_D_CLT_S_H_CLT_S_W_CLT_U_B_CLT_U_D_CLT_U_H_CLT_U_W*/ 14018) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #793
  {DBGFIELD(/*CLEI_S_B_CLEI_S_D_CLEI_S_H_CLEI_S_W_CLEI_U_B_CLEI_U_D_CLEI_U_H_CLEI_U_W_CLE_S_B_CLE_S_D_CLE_S_H_CLE_S_W_CLE_U_B_CLE_U_D_CLE_U_H_CLE_U_W*/ 14154) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #794
  {DBGFIELD(/*CEQI_B_CEQI_D_CEQI_H_CEQI_W_CEQ_B_CEQ_D_CEQ_H_CEQ_W*/ 14290) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #795
  {DBGFIELD(/*FSAF_D_FSAF_W_FSEQ_D_FSEQ_W_FSLE_D_FSLE_W_FSLT_D_FSLT_W_FSNE_D_FSNE_W_FSOR_D_FSOR_W*/ 14342) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #796
  {DBGFIELD(/*FSUEQ_D_FSUEQ_W*/ 14426)    1, false, false, false, 11, 2,  3, 1,  0, 0}, // #797
  {DBGFIELD(/*FSULE_D_FSULE_W*/ 14442)    1, false, false, false, 11, 2,  3, 1,  0, 0}, // #798
  {DBGFIELD(/*FSULT_D_FSULT_W*/ 14458)    1, false, false, false, 11, 2,  3, 1,  0, 0}, // #799
  {DBGFIELD(/*FSUNE_D_FSUNE_W*/ 14474)    1, false, false, false, 11, 2,  3, 1,  0, 0}, // #800
  {DBGFIELD(/*FSUN_D_FSUN_W*/ 14490)      1, false, false, false, 11, 2,  3, 1,  0, 0}, // #801
  {DBGFIELD(/*FCAF_D_FCAF_W*/ 14504)      1, false, false, false, 11, 2,  3, 1,  0, 0}, // #802
  {DBGFIELD(/*FCEQ_D_FCEQ_W*/ 14518)      1, false, false, false, 11, 2,  3, 1,  0, 0}, // #803
  {DBGFIELD(/*FCLE_D_FCLE_W*/ 14532)      1, false, false, false, 11, 2,  3, 1,  0, 0}, // #804
  {DBGFIELD(/*FCLT_D_FCLT_W*/ 14546)      1, false, false, false, 11, 2,  3, 1,  0, 0}, // #805
  {DBGFIELD(/*FCNE_D_FCNE_W*/ 14560)      1, false, false, false, 11, 2,  3, 1,  0, 0}, // #806
  {DBGFIELD(/*FCOR_D_FCOR_W*/ 14574)      1, false, false, false, 11, 2,  3, 1,  0, 0}, // #807
  {DBGFIELD(/*FCUEQ_D_FCUEQ_W*/ 14588)    1, false, false, false, 11, 2,  3, 1,  0, 0}, // #808
  {DBGFIELD(/*FCULE_D_FCULE_W*/ 14604)    1, false, false, false, 11, 2,  3, 1,  0, 0}, // #809
  {DBGFIELD(/*FCULT_D_FCULT_W*/ 14620)    1, false, false, false, 11, 2,  3, 1,  0, 0}, // #810
  {DBGFIELD(/*FCUNE_D_FCUNE_W*/ 14636)    1, false, false, false, 11, 2,  3, 1,  0, 0}, // #811
  {DBGFIELD(/*FABS_D_FABS_W*/ 14652)      1, false, false, false, 11, 2,  3, 1,  0, 0}, // #812
  {DBGFIELD(/*FFINT_S_D_FFINT_S_W_FFINT_U_D_FFINT_U_W*/ 14666) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #813
  {DBGFIELD(/*FFQL_D_FFQL_W*/ 14706)      1, false, false, false, 11, 2,  3, 1,  0, 0}, // #814
  {DBGFIELD(/*FFQR_D_FFQR_W*/ 14720)      1, false, false, false, 11, 2,  3, 1,  0, 0}, // #815
  {DBGFIELD(/*FTINT_S_D_FTINT_S_W_FTINT_U_D_FTINT_U_W*/ 14734) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #816
  {DBGFIELD(/*FRINT_D_FRINT_W*/ 14774)    1, false, false, false, 11, 2,  3, 1,  0, 0}, // #817
  {DBGFIELD(/*FTQ_H_FTQ_W*/ 14790)        1, false, false, false, 11, 2,  3, 1,  0, 0}, // #818
  {DBGFIELD(/*FTRUNC_S_D_FTRUNC_S_W_FTRUNC_U_D_FTRUNC_U_W*/ 14802) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #819
  {DBGFIELD(/*FEXDO_H_FEXDO_W*/ 14846)    1, false, false, false, 11, 2,  3, 1,  0, 0}, // #820
  {DBGFIELD(/*FEXUPL_D_FEXUPL_W*/ 14862)  1, false, false, false, 11, 2,  3, 1,  0, 0}, // #821
  {DBGFIELD(/*FEXUPR_D_FEXUPR_W*/ 14880)  1, false, false, false, 11, 2,  3, 1,  0, 0}, // #822
  {DBGFIELD(/*FCLASS_D_FCLASS_W*/ 14898)  1, false, false, false, 11, 2,  3, 1,  0, 0}, // #823
  {DBGFIELD(/*FMAX_A_D_FMAX_A_W*/ 14916)  1, false, false, false, 11, 2,  3, 1,  0, 0}, // #824
  {DBGFIELD(/*FMAX_D_FMAX_W*/ 14934)      1, false, false, false, 11, 2,  3, 1,  0, 0}, // #825
  {DBGFIELD(/*FMIN_A_D_FMIN_A_W*/ 14948)  1, false, false, false, 11, 2,  3, 1,  0, 0}, // #826
  {DBGFIELD(/*SUBS_S_B_SUBS_S_D_SUBS_S_H_SUBS_S_W_SUBS_U_B_SUBS_U_D_SUBS_U_H_SUBS_U_W*/ 14966) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #827
  {DBGFIELD(/*SUBSUU_S_B_SUBSUU_S_D_SUBSUU_S_H_SUBSUU_S_W*/ 15038) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #828
  {DBGFIELD(/*SUBVI_B_SUBVI_D_SUBVI_H_SUBVI_W*/ 15082) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #829
  {DBGFIELD(/*HADD_S_D_HADD_S_H_HADD_S_W_HADD_U_D_HADD_U_H_HADD_U_W*/ 15114) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #830
  {DBGFIELD(/*HSUB_S_D_HSUB_S_H_HSUB_S_W_HSUB_U_D_HSUB_U_H_HSUB_U_W*/ 15168) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #831
  {DBGFIELD(/*MAX_S_B_MAX_S_D_MAX_S_H_MAX_S_W_MIN_S_B_MIN_S_D_MIN_S_H_MIN_S_W*/ 15222) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #832
  {DBGFIELD(/*MAX_U_B_MAX_U_D_MAX_U_H_MAX_U_W_MIN_U_B_MIN_U_D_MIN_U_H_MIN_U_W*/ 15286) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #833
  {DBGFIELD(/*MAX_A_B_MAX_A_D_MAX_A_H_MAX_A_W_MIN_A_B_MIN_A_D_MIN_A_H_MIN_A_W*/ 15350) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #834
  {DBGFIELD(/*SRAI_B_SRAI_D_SRAI_H_SRAI_W_SRA_B_SRA_D_SRA_H_SRA_W*/ 15414) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #835
  {DBGFIELD(/*SRLI_B_SRLI_D_SRLI_H_SRLI_W_SRL_B_SRL_D_SRL_H_SRL_W*/ 15466) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #836
  {DBGFIELD(/*SRARI_B_SRARI_D_SRARI_H_SRARI_W_SRAR_B_SRAR_D_SRAR_H_SRAR_W*/ 15518) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #837
  {DBGFIELD(/*SRLRI_B_SRLRI_D_SRLRI_H_SRLRI_W_SRLR_B_SRLR_D_SRLR_H_SRLR_W*/ 15578) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #838
  {DBGFIELD(/*SLLI_B_SLLI_D_SLLI_H_SLLI_W_SLL_B_SLL_D_SLL_H_SLL_W*/ 15638) 1, false, false, false, 11, 2,  1, 1,  0, 0}, // #839
  {DBGFIELD(/*FADD_PS64*/ 15690)          1, false, false, false, 25, 2,  4, 1,  0, 0}, // #840
  {DBGFIELD(/*FMUL_PS64*/ 15700)          1, false, false, false, 25, 2,  4, 1,  0, 0}, // #841
  {DBGFIELD(/*FSUB_PS64*/ 15710)          1, false, false, false, 25, 2,  4, 1,  0, 0}, // #842
  {DBGFIELD(/*CVT_D32_S_CVT_D32_W_CVT_D64_L_CVT_D64_S_CVT_D64_W_CVT_L_D64_CVT_L_S_CVT_S_D32_CVT_S_D64_CVT_S_L_CVT_S_W_CVT_W_D32_CVT_W_D64_CVT_W_S*/ 15720) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #843
  {DBGFIELD(/*CVT_PS_S64*/ 15852)         1, false, false, false, 25, 2,  4, 1,  0, 0}, // #844
  {DBGFIELD(/*C_EQ_D32_C_EQ_D64_C_F_D32_C_F_D64_C_LE_D32_C_LE_D64_C_LT_D32_C_LT_D64_C_NGE_D32_C_NGE_D64_C_NGLE_D32_C_NGLE_D64_C_NGL_D32_C_NGL_D64_C_NGT_D32_C_NGT_D64_C_OLE_D32_C_OLE_D64_C_OLT_D32_C_OLT_D64_C_SEQ_D32_C_SEQ_D64_C_SF_D32_C_SF_D64_C_UEQ_D32_C_UEQ_D64_C_ULE_D32_C_ULE_D64_C_ULT_D32_C_ULT_D64_C_UN_D32_C_UN_D64*/ 15863) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #845
  {DBGFIELD(/*C_EQ_S_C_F_S_C_LE_S_C_LT_S_C_NGE_S_C_NGLE_S_C_NGL_S_C_NGT_S_C_OLE_S_C_OLT_S_C_SEQ_S_C_SF_S_C_UEQ_S_C_ULE_S_C_ULT_S_C_UN_S*/ 16171) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #846
  {DBGFIELD(/*FCMP_D32_FCMP_D64*/ 16293)  1, false, false, false, 11, 2,  2, 1,  0, 0}, // #847
  {DBGFIELD(/*FCMP_S32*/ 16311)           1, false, false, false, 11, 2,  2, 1,  0, 0}, // #848
  {DBGFIELD(/*PLL_PS64_PLU_PS64_PUL_PS64_PUU_PS64*/ 16320) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #849
  {DBGFIELD(/*FRCP_D_FRCP_W*/ 16356)      1, false, false, false, 25, 2,  4, 1,  0, 0}, // #850
  {DBGFIELD(/*FRSQRT_D_FRSQRT_W*/ 16370)  1, false, false, false, 25, 2,  4, 1,  0, 0}, // #851
  {DBGFIELD(/*FMADD_D_FMADD_W*/ 16388)    1, false, false, false, 25, 2,  4, 1,  0, 0}, // #852
  {DBGFIELD(/*FSQRT_W*/ 16404)            1, false, false, false, 25, 2,  4, 1,  0, 0}, // #853
  {DBGFIELD(/*FMUL_D_FMUL_W*/ 16412)      1, false, false, false, 25, 2,  4, 1,  0, 0}, // #854
  {DBGFIELD(/*FADD_D_FADD_W*/ 16426)      1, false, false, false, 25, 2,  4, 1,  0, 0}, // #855
  {DBGFIELD(/*DPADD_S_D_DPADD_S_H_DPADD_S_W_DPADD_U_D_DPADD_U_H_DPADD_U_W*/ 16440) 1, false, false, false, 11, 2,  4, 1,  0, 0}, // #856
  {DBGFIELD(/*DOTP_S_D_DOTP_S_H_DOTP_S_W_DOTP_U_D_DOTP_U_H_DOTP_U_W*/ 16500) 1, false, false, false, 11, 2,  4, 1,  0, 0}, // #857
  {DBGFIELD(/*MSUBV_B_MSUBV_D_MSUBV_H_MSUBV_W*/ 16554) 1, false, false, false, 11, 2,  4, 1,  0, 0}, // #858
  {DBGFIELD(/*MADDV_B_MADDV_D_MADDV_H_MADDV_W*/ 16586) 1, false, false, false, 11, 2,  4, 1,  0, 0}, // #859
  {DBGFIELD(/*MULV_B_MULV_D_MULV_H_MULV_W*/ 16618) 1, false, false, false, 11, 2,  4, 1,  0, 0}, // #860
  {DBGFIELD(/*MADDR_Q_H_MADDR_Q_W*/ 16646) 1, false, false, false, 11, 2,  4, 1,  0, 0}, // #861
  {DBGFIELD(/*MADD_Q_H_MADD_Q_W*/ 16666)  1, false, false, false, 11, 2,  4, 1,  0, 0}, // #862
  {DBGFIELD(/*MSUBR_Q_H_MSUBR_Q_W*/ 16684) 1, false, false, false, 11, 2,  4, 1,  0, 0}, // #863
  {DBGFIELD(/*MSUB_Q_H_MSUB_Q_W*/ 16704)  1, false, false, false, 11, 2,  4, 1,  0, 0}, // #864
  {DBGFIELD(/*MULR_Q_H_MULR_Q_W*/ 16722)  1, false, false, false, 11, 2,  4, 1,  0, 0}, // #865
  {DBGFIELD(/*MADD_D32_MADD_D64*/ 16740)  1, false, false, false, 25, 2,  4, 1,  0, 0}, // #866
  {DBGFIELD(/*MADD_S*/ 16758)             1, false, false, false, 11, 2,  3, 1,  0, 0}, // #867
  {DBGFIELD(/*MSUB_D32_MSUB_D64*/ 16765)  1, false, false, false, 25, 2,  4, 1,  0, 0}, // #868
  {DBGFIELD(/*MSUB_S*/ 16783)             1, false, false, false, 11, 2,  3, 1,  0, 0}, // #869
  {DBGFIELD(/*NMADD_D32_NMADD_D64*/ 16790) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #870
  {DBGFIELD(/*NMADD_S*/ 16810)            1, false, false, false, 11, 2,  3, 1,  0, 0}, // #871
  {DBGFIELD(/*NMSUB_D32_NMSUB_D64*/ 16818) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #872
  {DBGFIELD(/*NMSUB_S*/ 16838)            1, false, false, false, 11, 2,  3, 1,  0, 0}, // #873
  {DBGFIELD(/*COPY_U_B_COPY_U_H_COPY_U_W*/ 16846) 1, false, false, false, 15, 2,  2, 1,  0, 0}, // #874
  {DBGFIELD(/*BC1F*/ 16873)               1, false, false, false, 11, 2,  2, 1,  0, 0}, // #875
  {DBGFIELD(/*BC1FL*/ 16878)              1, false, false, false, 11, 2,  2, 1,  0, 0}, // #876
  {DBGFIELD(/*BC1T*/ 16884)               1, false, false, false, 11, 2,  2, 1,  0, 0}, // #877
  {DBGFIELD(/*BC1TL*/ 16889)              1, false, false, false, 11, 2,  2, 1,  0, 0}, // #878
  {DBGFIELD(/*MOVF_I*/ 16895)             1, false, false, false, 15, 2,  3, 1,  0, 0}, // #879
  {DBGFIELD(/*MOVT_I*/ 16902)             1, false, false, false, 15, 2,  3, 1,  0, 0}, // #880
  {DBGFIELD(/*SDXC1_SDXC164*/ 16909)      1, false, false, false,  3, 2,  1, 1,  0, 0}, // #881
  {DBGFIELD(/*SWXC1*/ 16923)              1, false, false, false,  3, 2,  1, 1,  0, 0}, // #882
  {DBGFIELD(/*SUXC1_SUXC164*/ 16929)      1, false, false, false,  3, 2,  1, 1,  0, 0}, // #883
  {DBGFIELD(/*ST_F16*/ 16943)             1, false, false, false,  3, 2,  1, 1,  0, 0}, // #884
  {DBGFIELD(/*MOVN_I_D32_MOVN_I_D64*/ 16950) 1, false, false, false, 15, 2,  3, 1,  0, 0}, // #885
  {DBGFIELD(/*MOVN_I_S*/ 16972)           1, false, false, false, 15, 2,  3, 1,  0, 0}, // #886
  {DBGFIELD(/*MOVZ_I_D32_MOVZ_I_D64*/ 16981) 1, false, false, false, 15, 2,  3, 1,  0, 0}, // #887
  {DBGFIELD(/*MOVZ_I_S*/ 17003)           1, false, false, false, 15, 2,  3, 1,  0, 0}, // #888
  {DBGFIELD(/*LDXC1_LDXC164*/ 17012)      1, false, false, false,  7, 2,  2, 1,  0, 0}, // #889
  {DBGFIELD(/*LWXC1*/ 17026)              1, false, false, false,  7, 2,  2, 1,  0, 0}, // #890
  {DBGFIELD(/*LUXC1_LUXC164*/ 17032)      1, false, false, false,  7, 2,  2, 1,  0, 0}, // #891
  {DBGFIELD(/*LEA_ADDiu*/ 17046)          1, false, false, false, 13, 2,  1, 1,  0, 0}, // #892
  {DBGFIELD(/*SELEQZ_SELNEZ*/ 17056)      1, false, false, false, 13, 2,  1, 1,  0, 0}, // #893
  {DBGFIELD(/*AddiuRxImmX16_AddiuRxRxImm16_AddiuRxRxImmX16_AddiuRxRyOffMemX16_AddiuRxPcImmX16_AddiuSpImm16_AddiuSpImmX16_AdduRxRyRz16_AndRxRxRy16_CmpRxRy16_CmpiRxImm16_CmpiRxImmX16_LiRxImm16_LiRxImmX16_LiRxImmAlignX16_Move32R16_MoveR3216_Mfhi16_Mflo16_NegRxRy16_NotRxRy16_OrRxRxRy16_SebRx16_SehRx16_SllX16_SllvRxRy16_SltiRxImm16_SltiRxImmX16_SltiuRxImm16_SltiuRxImmX16_SltRxRy16_SltuRxRy16_SravRxRy16_SraX16_SrlvRxRy16_SrlX16_SubuRxRyRz16_XorRxRxRy16*/ 17070) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #894
  {DBGFIELD(/*SltiCCRxImmX16_SltiuCCRxImmX16_SltCCRxRy16_SltuRxRyRz16_SltuCCRxRy16*/ 17507) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #895
  {DBGFIELD(/*Constant32_LwConstant32_GotPrologue16_CONSTPOOL_ENTRY*/ 17576) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #896
  {DBGFIELD(/*ADDIUPC_MM_ADDIUR1SP_MM_ADDIUR2_MM_ADDIUS5_MM_ADDIUSP_MM_ADDiu_MM_LEA_ADDiu_MM*/ 17630) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #897
  {DBGFIELD(/*ADDU16_MM_ADDu_MM*/ 17709)  1, false, false, false, 13, 2,  1, 1,  0, 0}, // #898
  {DBGFIELD(/*ADD_MM*/ 17727)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #899
  {DBGFIELD(/*ADDi_MM*/ 17734)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #900
  {DBGFIELD(/*AND16_MM_ANDI16_MM_AND_MM*/ 17742) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #901
  {DBGFIELD(/*ANDi_MM*/ 17768)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #902
  {DBGFIELD(/*CLO_MM*/ 17776)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #903
  {DBGFIELD(/*CLZ_MM*/ 17783)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #904
  {DBGFIELD(/*EXT_MM*/ 17790)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #905
  {DBGFIELD(/*INS_MM*/ 17797)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #906
  {DBGFIELD(/*LI16_MM*/ 17804)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #907
  {DBGFIELD(/*LUi_MM*/ 17812)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #908
  {DBGFIELD(/*MOVE16_MM*/ 17819)          1, false, false, false, 13, 2,  1, 1,  0, 0}, // #909
  {DBGFIELD(/*MOVEP_MM*/ 17829)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #910
  {DBGFIELD(/*NOR_MM*/ 17838)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #911
  {DBGFIELD(/*NOT16_MM*/ 17845)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #912
  {DBGFIELD(/*OR16_MM_OR_MM*/ 17854)      1, false, false, false, 13, 2,  1, 1,  0, 0}, // #913
  {DBGFIELD(/*ORi_MM*/ 17868)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #914
  {DBGFIELD(/*ROTRV_MM*/ 17875)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #915
  {DBGFIELD(/*ROTR_MM*/ 17884)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #916
  {DBGFIELD(/*SEB_MM*/ 17892)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #917
  {DBGFIELD(/*SEH_MM*/ 17899)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #918
  {DBGFIELD(/*SLL16_MM_SLL_MM*/ 17906)    1, false, false, false, 13, 2,  1, 1,  0, 0}, // #919
  {DBGFIELD(/*SLLV_MM*/ 17922)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #920
  {DBGFIELD(/*SLT_MM_SLTu_MM*/ 17930)     1, false, false, false, 13, 2,  1, 1,  0, 0}, // #921
  {DBGFIELD(/*SLTi_MM_SLTiu_MM*/ 17945)   1, false, false, false, 13, 2,  1, 1,  0, 0}, // #922
  {DBGFIELD(/*SRAV_MM*/ 17962)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #923
  {DBGFIELD(/*SRA_MM*/ 17970)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #924
  {DBGFIELD(/*SRL16_MM_SRL_MM*/ 17977)    1, false, false, false, 13, 2,  1, 1,  0, 0}, // #925
  {DBGFIELD(/*SRLV_MM*/ 17993)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #926
  {DBGFIELD(/*SSNOP_MM*/ 18001)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #927
  {DBGFIELD(/*SUBU16_MM_SUBu_MM*/ 18010)  1, false, false, false, 13, 2,  1, 1,  0, 0}, // #928
  {DBGFIELD(/*SUB_MM*/ 18028)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #929
  {DBGFIELD(/*WSBH_MM*/ 18035)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #930
  {DBGFIELD(/*XOR16_MM_XOR_MM*/ 18043)    1, false, false, false, 13, 2,  1, 1,  0, 0}, // #931
  {DBGFIELD(/*XORi_MM*/ 18059)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #932
  {DBGFIELD(/*ADDIUPC_MMR6*/ 18067)       1, false, false, false, 13, 2,  1, 1,  0, 0}, // #933
  {DBGFIELD(/*ADDIU_MMR6*/ 18080)         1, false, false, false, 13, 2,  1, 1,  0, 0}, // #934
  {DBGFIELD(/*ADDU16_MMR6_ADDU_MMR6*/ 18091) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #935
  {DBGFIELD(/*ADD_MMR6*/ 18113)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #936
  {DBGFIELD(/*ALIGN_MMR6*/ 18122)         1, false, false, false, 13, 2,  1, 1,  0, 0}, // #937
  {DBGFIELD(/*ALUIPC_MMR6*/ 18133)        1, false, false, false, 13, 2,  1, 1,  0, 0}, // #938
  {DBGFIELD(/*AND16_MMR6_ANDI16_MMR6_AND_MMR6*/ 18145) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #939
  {DBGFIELD(/*ANDI_MMR6*/ 18177)          1, false, false, false, 13, 2,  1, 1,  0, 0}, // #940
  {DBGFIELD(/*AUIPC_MMR6*/ 18187)         1, false, false, false, 13, 2,  1, 1,  0, 0}, // #941
  {DBGFIELD(/*AUI_MMR6*/ 18198)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #942
  {DBGFIELD(/*BITSWAP_MMR6*/ 18207)       1, false, false, false, 13, 2,  1, 1,  0, 0}, // #943
  {DBGFIELD(/*CLO_MMR6*/ 18220)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #944
  {DBGFIELD(/*CLZ_MMR6*/ 18229)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #945
  {DBGFIELD(/*EXT_MMR6*/ 18238)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #946
  {DBGFIELD(/*INS_MMR6*/ 18247)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #947
  {DBGFIELD(/*LI16_MMR6*/ 18256)          1, false, false, false, 13, 2,  1, 1,  0, 0}, // #948
  {DBGFIELD(/*LSA_MMR6*/ 18266)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #949
  {DBGFIELD(/*LUI_MMR6*/ 18275)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #950
  {DBGFIELD(/*MOVE16_MMR6*/ 18284)        1, false, false, false, 13, 2,  1, 1,  0, 0}, // #951
  {DBGFIELD(/*NOR_MMR6*/ 18296)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #952
  {DBGFIELD(/*NOT16_MMR6*/ 18305)         1, false, false, false, 13, 2,  1, 1,  0, 0}, // #953
  {DBGFIELD(/*OR16_MMR6_OR_MMR6*/ 18316)  1, false, false, false, 13, 2,  1, 1,  0, 0}, // #954
  {DBGFIELD(/*ORI_MMR6*/ 18334)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #955
  {DBGFIELD(/*SELEQZ_MMR6_SELNEZ_MMR6*/ 18343) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #956
  {DBGFIELD(/*SLL16_MMR6_SLL_MMR6*/ 18367) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #957
  {DBGFIELD(/*SRL16_MMR6*/ 18387)         1, false, false, false, 13, 2,  1, 1,  0, 0}, // #958
  {DBGFIELD(/*SSNOP_MMR6*/ 18398)         1, false, false, false, 13, 2,  1, 1,  0, 0}, // #959
  {DBGFIELD(/*SUBU16_MMR6_SUBU_MMR6*/ 18409) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #960
  {DBGFIELD(/*SUB_MMR6*/ 18431)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #961
  {DBGFIELD(/*WSBH_MMR6*/ 18440)          1, false, false, false, 13, 2,  1, 1,  0, 0}, // #962
  {DBGFIELD(/*XOR16_MMR6_XOR_MMR6*/ 18450) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #963
  {DBGFIELD(/*XORI_MMR6*/ 18470)          1, false, false, false, 13, 2,  1, 1,  0, 0}, // #964
  {DBGFIELD(/*DEXT64_32*/ 18480)          1, false, false, false, 13, 2,  1, 1,  0, 0}, // #965
  {DBGFIELD(/*DSLL64_32*/ 18490)          1, false, false, false, 13, 2,  1, 1,  0, 0}, // #966
  {DBGFIELD(/*ORi64*/ 18500)              1, false, false, false, 13, 2,  1, 1,  0, 0}, // #967
  {DBGFIELD(/*DADDi*/ 18506)              1, false, false, false, 13, 2,  1, 1,  0, 0}, // #968
  {DBGFIELD(/*DCLO*/ 18512)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #969
  {DBGFIELD(/*DCLZ*/ 18517)               1, false, false, false, 13, 2,  1, 1,  0, 0}, // #970
  {DBGFIELD(/*LEA_ADDiu64*/ 18522)        1, false, false, false, 13, 2,  1, 1,  0, 0}, // #971
  {DBGFIELD(/*MADD*/ 18534)               1, false, false, false, 18, 2,  1, 1,  0, 0}, // #972
  {DBGFIELD(/*MADDU*/ 18539)              1, false, false, false, 18, 2,  1, 1,  0, 0}, // #973
  {DBGFIELD(/*MSUB*/ 18545)               1, false, false, false, 18, 2,  1, 1,  0, 0}, // #974
  {DBGFIELD(/*MSUBU*/ 18550)              1, false, false, false, 18, 2,  1, 1,  0, 0}, // #975
  {DBGFIELD(/*PseudoMADD_MM*/ 18556)      1, false, false, false, 18, 2,  1, 1,  0, 0}, // #976
  {DBGFIELD(/*PseudoMADDU_MM*/ 18570)     1, false, false, false, 18, 2,  1, 1,  0, 0}, // #977
  {DBGFIELD(/*PseudoMSUB_MM*/ 18585)      1, false, false, false, 18, 2,  1, 1,  0, 0}, // #978
  {DBGFIELD(/*PseudoMSUBU_MM*/ 18599)     1, false, false, false, 18, 2,  1, 1,  0, 0}, // #979
  {DBGFIELD(/*PseudoMULT_MM*/ 18614)      1, false, false, false, 18, 2,  1, 1,  0, 0}, // #980
  {DBGFIELD(/*PseudoMULTu_MM*/ 18628)     1, false, false, false, 18, 2,  1, 1,  0, 0}, // #981
  {DBGFIELD(/*PseudoMULT*/ 18643)         1, false, false, false, 18, 2,  1, 1,  0, 0}, // #982
  {DBGFIELD(/*PseudoMULTu*/ 18654)        1, false, false, false, 18, 2,  1, 1,  0, 0}, // #983
  {DBGFIELD(/*PseudoMFHI_MM_PseudoMFLO_MM*/ 18666) 1, false, false, false, 13, 2,  4, 1,  0, 0}, // #984
  {DBGFIELD(/*PseudoMTLOHI_MM*/ 18694)    1, false, false, false, 13, 2,  2, 1,  0, 0}, // #985
  {DBGFIELD(/*MultRxRy16_MultuRxRy16_MultRxRyRz16_MultuRxRyRz16*/ 18710) 1, false, false, false, 18, 2,  1, 1,  0, 0}, // #986
  {DBGFIELD(/*DivRxRy16*/ 18760)          1, false, false, false, 20, 2,  6, 1,  0, 0}, // #987
  {DBGFIELD(/*DivuRxRy16*/ 18770)         1, false, false, false, 22, 2,  7, 1,  0, 0}, // #988
  {DBGFIELD(/*MULT_MM*/ 18781)            1, false, false, false, 18, 2,  3, 1,  0, 0}, // #989
  {DBGFIELD(/*MULTu_MM*/ 18789)           1, false, false, false, 18, 2,  3, 1,  0, 0}, // #990
  {DBGFIELD(/*MADD_MM*/ 18798)            1, false, false, false, 18, 2,  3, 1,  0, 0}, // #991
  {DBGFIELD(/*MADDU_MM*/ 18806)           1, false, false, false, 18, 2,  3, 1,  0, 0}, // #992
  {DBGFIELD(/*MSUB_MM*/ 18815)            1, false, false, false, 18, 2,  3, 1,  0, 0}, // #993
  {DBGFIELD(/*MSUBU_MM*/ 18823)           1, false, false, false, 18, 2,  3, 1,  0, 0}, // #994
  {DBGFIELD(/*MUL_MM*/ 18832)             1, false, false, false, 13, 2,  4, 1,  0, 0}, // #995
  {DBGFIELD(/*SDIV_MM_SDIV_MM_Pseudo*/ 18839) 1, false, false, false, 20, 2,  6, 1,  0, 0}, // #996
  {DBGFIELD(/*UDIV_MM_UDIV_MM_Pseudo*/ 18862) 1, false, false, false, 22, 2,  7, 1,  0, 0}, // #997
  {DBGFIELD(/*MFHI16_MM_MFLO16_MM_MFHI_MM_MFLO_MM*/ 18885) 1, false, false, false, 13, 2,  2, 1,  0, 0}, // #998
  {DBGFIELD(/*MOVF_I_MM*/ 18921)          1, false, false, false, 13, 2,  2, 1,  0, 0}, // #999
  {DBGFIELD(/*MOVT_I_MM*/ 18931)          1, false, false, false, 13, 2,  2, 1,  0, 0}, // #1000
  {DBGFIELD(/*MTHI_MM_MTLO_MM*/ 18941)    1, false, false, false, 13, 2,  2, 1,  0, 0}, // #1001
  {DBGFIELD(/*RDHWR_MM*/ 18957)           1, false, false, false, 13, 2,  2, 1,  0, 0}, // #1002
  {DBGFIELD(/*MUHU_MMR6*/ 18966)          1, false, false, false, 18, 2,  3, 1,  0, 0}, // #1003
  {DBGFIELD(/*MUH_MMR6*/ 18976)           1, false, false, false, 18, 2,  3, 1,  0, 0}, // #1004
  {DBGFIELD(/*MULU_MMR6*/ 18985)          1, false, false, false, 18, 2,  3, 1,  0, 0}, // #1005
  {DBGFIELD(/*MUL_MMR6*/ 18995)           1, false, false, false, 18, 2,  3, 1,  0, 0}, // #1006
  {DBGFIELD(/*MODU_MMR6*/ 19004)          1, false, false, false, 20, 2,  6, 1,  0, 0}, // #1007
  {DBGFIELD(/*MOD_MMR6*/ 19014)           1, false, false, false, 20, 2,  6, 1,  0, 0}, // #1008
  {DBGFIELD(/*DIVU_MMR6*/ 19023)          1, false, false, false, 20, 2,  6, 1,  0, 0}, // #1009
  {DBGFIELD(/*DIV_MMR6*/ 19033)           1, false, false, false, 20, 2,  6, 1,  0, 0}, // #1010
  {DBGFIELD(/*RDHWR_MMR6*/ 19042)         1, false, false, false, 13, 2,  2, 1,  0, 0}, // #1011
  {DBGFIELD(/*DMULU*/ 19053)              1, false, false, false, 18, 2,  1, 1,  0, 0}, // #1012
  {DBGFIELD(/*DMULT_PseudoDMULT*/ 19059)  1, false, false, false, 18, 2,  1, 1,  0, 0}, // #1013
  {DBGFIELD(/*DMULTu_PseudoDMULTu*/ 19077) 1, false, false, false, 18, 2,  1, 1,  0, 0}, // #1014
  {DBGFIELD(/*DSDIV_PseudoDSDIV*/ 19097)  1, false, false, false, 20, 2,  6, 1,  0, 0}, // #1015
  {DBGFIELD(/*DUDIV_PseudoDUDIV*/ 19115)  1, false, false, false, 22, 2,  7, 1,  0, 0}, // #1016
  {DBGFIELD(/*MFHI64_MFLO64_PseudoMFHI64_PseudoMFLO64*/ 19133) 1, false, false, false, 13, 2,  4, 1,  0, 0}, // #1017
  {DBGFIELD(/*PseudoMTLOHI64*/ 19173)     1, false, false, false, 13, 2,  4, 1,  0, 0}, // #1018
  {DBGFIELD(/*MTHI64_MTLO64*/ 19188)      1, false, false, false, 13, 2,  2, 1,  0, 0}, // #1019
  {DBGFIELD(/*MOVN_I_I64_MOVN_I64_I_MOVN_I64_I64*/ 19202) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1020
  {DBGFIELD(/*MOVZ_I_I64_MOVZ_I64_I_MOVZ_I64_I64*/ 19237) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1021
  {DBGFIELD(/*BLTZAL*/ 19272)             1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1022
  {DBGFIELD(/*J*/ 19279)                  1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1023
  {DBGFIELD(/*JR*/ 19281)                 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1024
  {DBGFIELD(/*ERet*/ 19284)               1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1025
  {DBGFIELD(/*BGEZAL*/ 19289)             1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1026
  {DBGFIELD(/*BEQZALC_BGEZALC_BGTZALC_BLEZALC_BLTZALC_BNEZALC*/ 19296) 1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1027
  {DBGFIELD(/*JIALC*/ 19344)              1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1028
  {DBGFIELD(/*BEQC_BGEC_BGEUC_BLTC_BLTUC_BNEC_BNVC_BOVC*/ 19350) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1029
  {DBGFIELD(/*BEQZC_BGEZC_BGTZC_BLEZC_BLTZC_BNEZC*/ 19392) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1030
  {DBGFIELD(/*JIC*/ 19428)                1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1031
  {DBGFIELD(/*JR_HB_R6*/ 19432)           1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1032
  {DBGFIELD(/*SIGRIE*/ 19441)             1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1033
  {DBGFIELD(/*PseudoIndirectBranchR6_PseudoIndrectHazardBranchR6*/ 19448) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1034
  {DBGFIELD(/*TAILCALLR6REG_TAILCALLHBR6REG*/ 19499) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1035
  {DBGFIELD(/*Bimm16_BimmX16_BeqzRxImm16_BeqzRxImmX16_BnezRxImm16_BnezRxImmX16_Bteqz16_BteqzX16_Btnez16_BtnezX16_JrRa16_JrcRa16_JrcRx16*/ 19529) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1036
  {DBGFIELD(/*BteqzT8CmpX16_BteqzT8CmpiX16_BteqzT8SltX16_BteqzT8SltuX16_BteqzT8SltiX16_BteqzT8SltiuX16_BtnezT8CmpX16_BtnezT8CmpiX16_BtnezT8SltX16_BtnezT8SltuX16_BtnezT8SltiX16_BtnezT8SltiuX16_RetRA16*/ 19651) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1037
  {DBGFIELD(/*Jal16_JalB16*/ 19837)       1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1038
  {DBGFIELD(/*JumpLinkReg16*/ 19850)      1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1039
  {DBGFIELD(/*Break16*/ 19864)            1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1040
  {DBGFIELD(/*SelBeqZ_SelTBteqZCmp_SelTBteqZCmpi_SelTBteqZSlt_SelTBteqZSlti_SelTBteqZSltu_SelTBteqZSltiu_SelBneZ_SelTBtneZCmp_SelTBtneZCmpi_SelTBtneZSlt_SelTBtneZSlti_SelTBtneZSltu_SelTBtneZSltiu*/ 19872) 1, false, false, false, 13, 2,  4, 1,  0, 0}, // #1041
  {DBGFIELD(/*B16_MM_B_MM*/ 20054)        1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1042
  {DBGFIELD(/*BAL_BR_MM*/ 20066)          1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1043
  {DBGFIELD(/*BC1F_MM*/ 20076)            1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1044
  {DBGFIELD(/*BC1T_MM*/ 20084)            1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1045
  {DBGFIELD(/*BEQZ16_MM_BGEZ_MM_BGTZ_MM_BLEZ_MM_BLTZ_MM_BNEZ16_MM*/ 20092) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1046
  {DBGFIELD(/*BEQZC_MM_BNEZC_MM*/ 20144)  1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1047
  {DBGFIELD(/*BEQ_MM_BNE_MM*/ 20162)      1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1048
  {DBGFIELD(/*DERET_MM*/ 20176)           1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1049
  {DBGFIELD(/*ERET_MM*/ 20185)            1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1050
  {DBGFIELD(/*JR16_MM_JR_MM*/ 20193)      1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1051
  {DBGFIELD(/*J_MM*/ 20207)               1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1052
  {DBGFIELD(/*B_MM_Pseudo*/ 20212)        1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1053
  {DBGFIELD(/*BGEZALS_MM_BLTZALS_MM*/ 20224) 1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1054
  {DBGFIELD(/*BGEZAL_MM_BLTZAL_MM*/ 20246) 1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1055
  {DBGFIELD(/*JALR16_MM_JALR_MM*/ 20266)  1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1056
  {DBGFIELD(/*JALRS16_MM_JALRS_MM*/ 20284) 1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1057
  {DBGFIELD(/*JALS_MM*/ 20304)            1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1058
  {DBGFIELD(/*JALX_MM_JAL_MM*/ 20312)     1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1059
  {DBGFIELD(/*TAILCALLREG_MM*/ 20327)     1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1060
  {DBGFIELD(/*TAILCALL_MM*/ 20342)        1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1061
  {DBGFIELD(/*PseudoIndirectBranch_MM*/ 20354) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1062
  {DBGFIELD(/*BREAK16_MM_BREAK_MM*/ 20378) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1063
  {DBGFIELD(/*SDBBP16_MM_SDBBP_MM*/ 20398) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1064
  {DBGFIELD(/*SYSCALL_MM*/ 20418)         1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1065
  {DBGFIELD(/*TEQI_MM*/ 20429)            1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1066
  {DBGFIELD(/*TEQ_MM*/ 20437)             1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1067
  {DBGFIELD(/*TGEIU_MM*/ 20444)           1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1068
  {DBGFIELD(/*TGEI_MM*/ 20453)            1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1069
  {DBGFIELD(/*TGEU_MM*/ 20461)            1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1070
  {DBGFIELD(/*TGE_MM*/ 20469)             1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1071
  {DBGFIELD(/*TLTIU_MM*/ 20476)           1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1072
  {DBGFIELD(/*TLTI_MM*/ 20485)            1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1073
  {DBGFIELD(/*TLTU_MM*/ 20493)            1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1074
  {DBGFIELD(/*TLT_MM*/ 20501)             1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1075
  {DBGFIELD(/*TNEI_MM*/ 20508)            1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1076
  {DBGFIELD(/*TNE_MM*/ 20516)             1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1077
  {DBGFIELD(/*TRAP_MM*/ 20523)            1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1078
  {DBGFIELD(/*BC16_MMR6_BC_MMR6*/ 20531)  1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1079
  {DBGFIELD(/*BC1EQZC_MMR6_BC1NEZC_MMR6*/ 20549) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1080
  {DBGFIELD(/*BC2EQZC_MMR6_BC2NEZC_MMR6*/ 20575) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1081
  {DBGFIELD(/*BEQC_MMR6_BGEC_MMR6_BGEUC_MMR6_BLTC_MMR6_BLTUC_MMR6_BNEC_MMR6_BNVC_MMR6_BOVC_MMR6*/ 20601) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1082
  {DBGFIELD(/*BEQZC16_MMR6_BNEZC16_MMR6*/ 20683) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1083
  {DBGFIELD(/*BEQZC_MMR6_BGEZC_MMR6_BGTZC_MMR6_BLEZC_MMR6_BLTZC_MMR6_BNEZC_MMR6*/ 20709) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1084
  {DBGFIELD(/*DERET_MMR6*/ 20775)         1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1085
  {DBGFIELD(/*ERETNC_MMR6*/ 20786)        1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1086
  {DBGFIELD(/*JAL_MMR6*/ 20798)           1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1087
  {DBGFIELD(/*ERET_MMR6*/ 20807)          1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1088
  {DBGFIELD(/*JIC_MMR6*/ 20817)           1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1089
  {DBGFIELD(/*JRADDIUSP_JRCADDIUSP_MMR6*/ 20826) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1090
  {DBGFIELD(/*JRC16_MM*/ 20852)           1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1091
  {DBGFIELD(/*JRC16_MMR6*/ 20861)         1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1092
  {DBGFIELD(/*SIGRIE_MMR6*/ 20872)        1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1093
  {DBGFIELD(/*B_MMR6_Pseudo*/ 20884)      1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1094
  {DBGFIELD(/*PseudoIndirectBranch_MMR6*/ 20898) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1095
  {DBGFIELD(/*BALC_MMR6*/ 20924)          1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1096
  {DBGFIELD(/*BEQZALC_MMR6_BGEZALC_MMR6_BGTZALC_MMR6_BLEZALC_MMR6_BLTZALC_MMR6_BNEZALC_MMR6*/ 20934) 1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1097
  {DBGFIELD(/*JALRC16_MMR6*/ 21012)       1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1098
  {DBGFIELD(/*JALRC_HB_MMR6*/ 21025)      1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1099
  {DBGFIELD(/*JALRC_MMR6*/ 21039)         1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1100
  {DBGFIELD(/*JIALC_MMR6*/ 21050)         1, false, false, false,  9, 2,  2, 1,  0, 0}, // #1101
  {DBGFIELD(/*TAILCALLREG_MMR6*/ 21061)   1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1102
  {DBGFIELD(/*TAILCALL_MMR6*/ 21078)      1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1103
  {DBGFIELD(/*BREAK16_MMR6_BREAK_MMR6*/ 21092) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1104
  {DBGFIELD(/*SDBBP_MMR6_SDBBP16_MMR6*/ 21116) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1105
  {DBGFIELD(/*JR64*/ 21140)               1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1106
  {DBGFIELD(/*JR_HB64*/ 21145)            1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1107
  {DBGFIELD(/*TAILCALLREG64_TAILCALLREGHB64*/ 21153) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1108
  {DBGFIELD(/*PseudoIndirectBranch64_PseudoIndirectHazardBranch64*/ 21183) 1, false, false, false,  9, 2,  1, 1,  0, 0}, // #1109
  {DBGFIELD(/*TLBP_MM*/ 21235)            1, false, false, false,  5, 2,  3, 1,  0, 0}, // #1110
  {DBGFIELD(/*TLBR_MM*/ 21243)            1, false, false, false,  5, 2,  3, 1,  0, 0}, // #1111
  {DBGFIELD(/*TLBWI_MM*/ 21251)           1, false, false, false,  5, 2,  3, 1,  0, 0}, // #1112
  {DBGFIELD(/*TLBWR_MM*/ 21260)           1, false, false, false,  5, 2,  3, 1,  0, 0}, // #1113
  {DBGFIELD(/*DI_MM*/ 21269)              1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1114
  {DBGFIELD(/*EI_MM*/ 21275)              1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1115
  {DBGFIELD(/*EHB_MM*/ 21281)             1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1116
  {DBGFIELD(/*PAUSE_MM*/ 21288)           1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1117
  {DBGFIELD(/*WAIT_MM*/ 21297)            1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1118
  {DBGFIELD(/*RDPGPR_MMR6*/ 21305)        1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1119
  {DBGFIELD(/*WRPGPR_MMR6*/ 21317)        1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1120
  {DBGFIELD(/*TLBINV_MMR6*/ 21329)        1, false, false, false,  5, 2,  3, 1,  0, 0}, // #1121
  {DBGFIELD(/*TLBINVF_MMR6*/ 21341)       1, false, false, false,  5, 2,  3, 1,  0, 0}, // #1122
  {DBGFIELD(/*MFHC0_MMR6*/ 21354)         1, false, false, false,  5, 2,  2, 1,  0, 0}, // #1123
  {DBGFIELD(/*MFC0_MMR6*/ 21365)          1, false, false, false,  5, 2,  2, 1,  0, 0}, // #1124
  {DBGFIELD(/*MFHC2_MMR6_MFC2_MMR6*/ 21375) 1, false, false, false,  5, 2,  2, 1,  0, 0}, // #1125
  {DBGFIELD(/*MTHC0_MMR6*/ 21396)         1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1126
  {DBGFIELD(/*MTC0_MMR6*/ 21407)          1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1127
  {DBGFIELD(/*MTHC2_MMR6_MTC2_MMR6*/ 21417) 1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1128
  {DBGFIELD(/*EVP_MMR6*/ 21438)           1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1129
  {DBGFIELD(/*DVP_MMR6*/ 21447)           1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1130
  {DBGFIELD(/*DI_MMR6*/ 21456)            1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1131
  {DBGFIELD(/*EI_MMR6*/ 21464)            1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1132
  {DBGFIELD(/*EHB_MMR6*/ 21472)           1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1133
  {DBGFIELD(/*PAUSE_MMR6*/ 21481)         1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1134
  {DBGFIELD(/*WAIT_MMR6*/ 21492)          1, false, false, false,  5, 2,  5, 1,  0, 0}, // #1135
  {DBGFIELD(/*CFC2_MM*/ 21502)            1, false, false, false, 13, 2,  2, 1,  0, 0}, // #1136
  {DBGFIELD(/*CTC2_MM*/ 21510)            1, false, false, false, 13, 2,  2, 1,  0, 0}, // #1137
  {DBGFIELD(/*DMT*/ 21518)                1, false, false, false, 13, 2,  2, 1,  0, 0}, // #1138
  {DBGFIELD(/*DVPE*/ 21522)               1, false, false, false, 13, 2,  2, 1,  0, 0}, // #1139
  {DBGFIELD(/*EMT*/ 21527)                1, false, false, false, 13, 2,  2, 1,  0, 0}, // #1140
  {DBGFIELD(/*EVPE*/ 21531)               1, false, false, false, 13, 2,  2, 1,  0, 0}, // #1141
  {DBGFIELD(/*MFTR*/ 21536)               1, false, false, false, 13, 2,  2, 1,  0, 0}, // #1142
  {DBGFIELD(/*MTTR*/ 21541)               1, false, false, false, 13, 2,  2, 1,  0, 0}, // #1143
  {DBGFIELD(/*YIELD*/ 21546)              1, false, false, false,  5, 2,  4, 1,  0, 0}, // #1144
  {DBGFIELD(/*FORK*/ 21552)               1, false, false, false,  5, 2,  1, 1,  0, 0}, // #1145
  {DBGFIELD(/*DMFGC0*/ 21557)             1, false, false, false,  5, 2,  1, 1,  0, 0}, // #1146
  {DBGFIELD(/*DMTGC0*/ 21564)             1, false, false, false,  5, 2,  1, 1,  0, 0}, // #1147
  {DBGFIELD(/*HYPCALL_MM*/ 21571)         1, false, false, false,  5, 2,  1, 1,  0, 0}, // #1148
  {DBGFIELD(/*TLBGINVF_MM*/ 21582)        1, false, false, false,  5, 2,  1, 1,  0, 0}, // #1149
  {DBGFIELD(/*TLBGINV_MM*/ 21594)         1, false, false, false,  5, 2,  1, 1,  0, 0}, // #1150
  {DBGFIELD(/*TLBGP_MM*/ 21605)           1, false, false, false,  5, 2,  1, 1,  0, 0}, // #1151
  {DBGFIELD(/*TLBGR_MM*/ 21614)           1, false, false, false,  5, 2,  1, 1,  0, 0}, // #1152
  {DBGFIELD(/*TLBGWI_MM*/ 21623)          1, false, false, false,  5, 2,  1, 1,  0, 0}, // #1153
  {DBGFIELD(/*TLBGWR_MM*/ 21633)          1, false, false, false,  5, 2,  1, 1,  0, 0}, // #1154
  {DBGFIELD(/*MFGC0_MM*/ 21643)           1, false, false, false,  5, 2,  1, 1,  0, 0}, // #1155
  {DBGFIELD(/*MFHGC0_MM*/ 21652)          1, false, false, false,  5, 2,  1, 1,  0, 0}, // #1156
  {DBGFIELD(/*MTGC0_MM*/ 21662)           1, false, false, false,  5, 2,  1, 1,  0, 0}, // #1157
  {DBGFIELD(/*MTHGC0_MM*/ 21671)          1, false, false, false,  5, 2,  1, 1,  0, 0}, // #1158
  {DBGFIELD(/*SC_MMR6*/ 21681)            1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1159
  {DBGFIELD(/*LL_R6*/ 21689)              1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1160
  {DBGFIELD(/*SC_R6*/ 21695)              1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1161
  {DBGFIELD(/*GINVI*/ 21701)              1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1162
  {DBGFIELD(/*GINVT*/ 21707)              1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1163
  {DBGFIELD(/*LBE_MM*/ 21713)             1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1164
  {DBGFIELD(/*LBuE_MM*/ 21720)            1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1165
  {DBGFIELD(/*LHE_MM*/ 21728)             1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1166
  {DBGFIELD(/*LHuE_MM*/ 21735)            1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1167
  {DBGFIELD(/*LWE_MM*/ 21743)             1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1168
  {DBGFIELD(/*LWLE_MM*/ 21750)            1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1169
  {DBGFIELD(/*LWRE_MM*/ 21758)            1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1170
  {DBGFIELD(/*LLE_MM*/ 21766)             1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1171
  {DBGFIELD(/*SBE_MM*/ 21773)             1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1172
  {DBGFIELD(/*SB_MM*/ 21780)              1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1173
  {DBGFIELD(/*SHE_MM*/ 21786)             1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1174
  {DBGFIELD(/*SWE_MM*/ 21793)             1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1175
  {DBGFIELD(/*SWLE_MM*/ 21800)            1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1176
  {DBGFIELD(/*SWRE_MM*/ 21808)            1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1177
  {DBGFIELD(/*SCE_MM*/ 21816)             1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1178
  {DBGFIELD(/*PREFE_MM*/ 21823)           1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1179
  {DBGFIELD(/*CACHEE_MM*/ 21832)          1, false, false, false,  1, 2,  4, 1,  0, 0}, // #1180
  {DBGFIELD(/*Restore16_RestoreX16*/ 21842) 1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1181
  {DBGFIELD(/*LbRxRyOffMemX16*/ 21863)    1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1182
  {DBGFIELD(/*LbuRxRyOffMemX16*/ 21879)   1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1183
  {DBGFIELD(/*LhRxRyOffMemX16*/ 21896)    1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1184
  {DBGFIELD(/*LhuRxRyOffMemX16*/ 21912)   1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1185
  {DBGFIELD(/*LwRxRyOffMemX16_LwRxSpImmX16_LwRxPcTcp16_LwRxPcTcpX16*/ 21929) 1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1186
  {DBGFIELD(/*Save16_SaveX16*/ 21983)     1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1187
  {DBGFIELD(/*SbRxRyOffMemX16*/ 21998)    1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1188
  {DBGFIELD(/*ShRxRyOffMemX16*/ 22014)    1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1189
  {DBGFIELD(/*SwRxRyOffMemX16_SwRxSpImmX16*/ 22030) 1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1190
  {DBGFIELD(/*LBU16_MM_LBu_MM*/ 22059)    1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1191
  {DBGFIELD(/*LB_MM*/ 22075)              1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1192
  {DBGFIELD(/*LHU16_MM_LHu_MM*/ 22081)    1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1193
  {DBGFIELD(/*LH_MM*/ 22097)              1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1194
  {DBGFIELD(/*LL_MM*/ 22103)              1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1195
  {DBGFIELD(/*LW16_MM_LWGP_MM_LWSP_MM_LW_MM*/ 22109) 1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1196
  {DBGFIELD(/*LWL_MM*/ 22139)             1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1197
  {DBGFIELD(/*LWM16_MM_LWM32_MM*/ 22146)  1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1198
  {DBGFIELD(/*LWP_MM*/ 22164)             1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1199
  {DBGFIELD(/*LWR_MM*/ 22171)             1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1200
  {DBGFIELD(/*LWU_MM*/ 22178)             1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1201
  {DBGFIELD(/*LWXS_MM*/ 22185)            1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1202
  {DBGFIELD(/*SB16_MM*/ 22193)            1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1203
  {DBGFIELD(/*SC_MM*/ 22201)              1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1204
  {DBGFIELD(/*SH16_MM_SH_MM*/ 22207)      1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1205
  {DBGFIELD(/*SW16_MM_SWSP_MM_SW_MM*/ 22221) 1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1206
  {DBGFIELD(/*SWL_MM*/ 22243)             1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1207
  {DBGFIELD(/*SWM16_MM_SWM32_MM*/ 22250)  1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1208
  {DBGFIELD(/*SWM_MM*/ 22268)             1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1209
  {DBGFIELD(/*SWP_MM*/ 22275)             1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1210
  {DBGFIELD(/*SWR_MM*/ 22282)             1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1211
  {DBGFIELD(/*PREF_MM_PREFX_MM*/ 22289)   1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1212
  {DBGFIELD(/*CACHE_MM*/ 22306)           1, false, false, false,  1, 2,  4, 1,  0, 0}, // #1213
  {DBGFIELD(/*SYNC_MM*/ 22315)            1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1214
  {DBGFIELD(/*SYNCI_MM*/ 22323)           1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1215
  {DBGFIELD(/*GINVI_MMR6*/ 22332)         1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1216
  {DBGFIELD(/*GINVT_MMR6*/ 22343)         1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1217
  {DBGFIELD(/*LBU_MMR6*/ 22354)           1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1218
  {DBGFIELD(/*LB_MMR6*/ 22363)            1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1219
  {DBGFIELD(/*LDC2_MMR6*/ 22371)          1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1220
  {DBGFIELD(/*LL_MMR6*/ 22381)            1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1221
  {DBGFIELD(/*LWM16_MMR6*/ 22389)         1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1222
  {DBGFIELD(/*LWC2_MMR6*/ 22400)          1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1223
  {DBGFIELD(/*LWPC_MMR6*/ 22410)          1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1224
  {DBGFIELD(/*LW_MMR6*/ 22420)            1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1225
  {DBGFIELD(/*SB16_MMR6_SB_MMR6*/ 22428)  1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1226
  {DBGFIELD(/*SDC2_MMR6*/ 22446)          1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1227
  {DBGFIELD(/*SH16_MMR6_SH_MMR6*/ 22456)  1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1228
  {DBGFIELD(/*SW16_MMR6_SWSP_MMR6_SW_MMR6*/ 22474) 1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1229
  {DBGFIELD(/*SWC2_MMR6*/ 22502)          1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1230
  {DBGFIELD(/*SWM16_MMR6*/ 22512)         1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1231
  {DBGFIELD(/*SYNC_MMR6*/ 22523)          1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1232
  {DBGFIELD(/*SYNCI_MMR6*/ 22533)         1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1233
  {DBGFIELD(/*PREF_MMR6*/ 22544)          1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1234
  {DBGFIELD(/*CACHE_MMR6*/ 22554)         1, false, false, false,  1, 2,  4, 1,  0, 0}, // #1235
  {DBGFIELD(/*LL64_LLD*/ 22565)           1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1236
  {DBGFIELD(/*LDL*/ 22574)                1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1237
  {DBGFIELD(/*LDR*/ 22578)                1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1238
  {DBGFIELD(/*SC64_SCD*/ 22582)           1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1239
  {DBGFIELD(/*SDL*/ 22591)                1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1240
  {DBGFIELD(/*SDR*/ 22595)                1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1241
  {DBGFIELD(/*CRC32B*/ 22599)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1242
  {DBGFIELD(/*CRC32H*/ 22606)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1243
  {DBGFIELD(/*CRC32W*/ 22613)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1244
  {DBGFIELD(/*CRC32CB*/ 22620)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1245
  {DBGFIELD(/*CRC32CH*/ 22628)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1246
  {DBGFIELD(/*CRC32CW*/ 22636)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1247
  {DBGFIELD(/*CRC32D*/ 22644)             1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1248
  {DBGFIELD(/*CRC32CD*/ 22651)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1249
  {DBGFIELD(/*BADDu*/ 22659)              1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1250
  {DBGFIELD(/*BBIT0_BBIT032_BBIT1_BBIT132*/ 22665) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1251
  {DBGFIELD(/*CINS_CINS32_CINS64_32_CINS_i32*/ 22693) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1252
  {DBGFIELD(/*DMFC2_OCTEON*/ 22724)       1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1253
  {DBGFIELD(/*DMTC2_OCTEON*/ 22737)       1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1254
  {DBGFIELD(/*DPOP_POP*/ 22750)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1255
  {DBGFIELD(/*EXTS_EXTS32*/ 22759)        1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1256
  {DBGFIELD(/*MTM0_MTM1_MTM2_MTP0_MTP1_MTP2*/ 22771) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1257
  {DBGFIELD(/*SEQ_SNE*/ 22801)            1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1258
  {DBGFIELD(/*SEQi_SNEi*/ 22809)          1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1259
  {DBGFIELD(/*V3MULU_VMM0_VMULU*/ 22819)  1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1260
  {DBGFIELD(/*DMUL*/ 22837)               1, false, false, false, 18, 2,  4, 1,  0, 0}, // #1261
  {DBGFIELD(/*SAA_SAAD*/ 22842)           1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1262
  {DBGFIELD(/*ADDR_PS64*/ 22851)          1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1263
  {DBGFIELD(/*CVT_PS_PW64_CVT_PW_PS64*/ 22861) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1264
  {DBGFIELD(/*MULR_PS64*/ 22885)          1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1265
  {DBGFIELD(/*MOVT_I64*/ 22895)           1, false, false, false, 15, 2,  3, 1,  0, 0}, // #1266
  {DBGFIELD(/*MOVF_I64*/ 22904)           1, false, false, false, 15, 2,  3, 1,  0, 0}, // #1267
  {DBGFIELD(/*MOVZ_I64_S*/ 22913)         1, false, false, false, 15, 2,  3, 1,  0, 0}, // #1268
  {DBGFIELD(/*MOVN_I64_D64*/ 22924)       1, false, false, false, 15, 2,  3, 1,  0, 0}, // #1269
  {DBGFIELD(/*MOVN_I64_S*/ 22937)         1, false, false, false, 15, 2,  3, 1,  0, 0}, // #1270
  {DBGFIELD(/*MOVZ_I64_D64*/ 22948)       1, false, false, false, 15, 2,  3, 1,  0, 0}, // #1271
  {DBGFIELD(/*MOVF_D32_MM*/ 22961)        1, false, false, false, 15, 2,  3, 1,  0, 0}, // #1272
  {DBGFIELD(/*MOVF_S_MM*/ 22973)          1, false, false, false, 15, 2,  3, 1,  0, 0}, // #1273
  {DBGFIELD(/*MOVN_I_D32_MM*/ 22983)      1, false, false, false, 15, 2,  3, 1,  0, 0}, // #1274
  {DBGFIELD(/*MOVN_I_S_MM*/ 22997)        1, false, false, false, 15, 2,  3, 1,  0, 0}, // #1275
  {DBGFIELD(/*MOVT_D32_MM*/ 23009)        1, false, false, false, 15, 2,  3, 1,  0, 0}, // #1276
  {DBGFIELD(/*MOVT_S_MM*/ 23021)          1, false, false, false, 15, 2,  3, 1,  0, 0}, // #1277
  {DBGFIELD(/*MOVZ_I_D32_MM*/ 23031)      1, false, false, false, 15, 2,  3, 1,  0, 0}, // #1278
  {DBGFIELD(/*MOVZ_I_S_MM*/ 23045)        1, false, false, false, 15, 2,  3, 1,  0, 0}, // #1279
  {DBGFIELD(/*CVT_D32_S_MM_CVT_D32_W_MM_CVT_D64_S_MM_CVT_D64_W_MM_CVT_L_D64_MM_CVT_L_S_MM_CVT_S_D32_MM_CVT_S_D64_MM_CVT_S_W_MM_CVT_W_D32_MM_CVT_W_D64_MM_CVT_W_S_MM*/ 23057) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1280
  {DBGFIELD(/*CEIL_W_MM_CEIL_W_S_MM*/ 23207) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1281
  {DBGFIELD(/*FLOOR_W_MM_FLOOR_W_S_MM*/ 23229) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1282
  {DBGFIELD(/*NMADD_S_MM*/ 23253)         1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1283
  {DBGFIELD(/*NMADD_D32_MM*/ 23264)       1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1284
  {DBGFIELD(/*NMSUB_S_MM*/ 23277)         1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1285
  {DBGFIELD(/*NMSUB_D32_MM*/ 23288)       1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1286
  {DBGFIELD(/*MADD_S_MM*/ 23301)          1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1287
  {DBGFIELD(/*MADD_D32_MM*/ 23311)        1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1288
  {DBGFIELD(/*ROUND_W_MM_ROUND_W_S_MM*/ 23323) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1289
  {DBGFIELD(/*TRUNC_W_MM_TRUNC_W_S_MM*/ 23347) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1290
  {DBGFIELD(/*C_F_D32_MM_C_F_D64_MM*/ 23371) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1291
  {DBGFIELD(/*C_F_S_MM*/ 23393)           1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1292
  {DBGFIELD(/*C_EQ_D32_MM_C_EQ_D64_MM_C_LE_D32_MM_C_LE_D64_MM_C_LT_D32_MM_C_LT_D64_MM_C_SF_D32_MM_C_SF_D64_MM_C_UN_D32_MM_C_UN_D64_MM*/ 23402) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1293
  {DBGFIELD(/*C_EQ_S_MM_C_LE_S_MM_C_LT_S_MM_C_SF_S_MM_C_UN_S_MM*/ 23522) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1294
  {DBGFIELD(/*C_NGE_D32_MM_C_NGE_D64_MM_C_NGL_D32_MM_C_NGL_D64_MM_C_NGT_D32_MM_C_NGT_D64_MM_C_OLE_D32_MM_C_OLE_D64_MM_C_OLT_D32_MM_C_OLT_D64_MM_C_SEQ_D32_MM_C_SEQ_D64_MM_C_UEQ_D32_MM_C_UEQ_D64_MM_C_ULE_D32_MM_C_ULE_D64_MM_C_ULT_D32_MM_C_ULT_D64_MM*/ 23572) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1295
  {DBGFIELD(/*C_NGE_S_MM_C_NGL_S_MM_C_NGT_S_MM_C_OLE_S_MM_C_OLT_S_MM_C_SEQ_S_MM_C_UEQ_S_MM_C_ULE_S_MM_C_ULT_S_MM*/ 23806) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1296
  {DBGFIELD(/*C_NGLE_D32_MM_C_NGLE_D64_MM*/ 23905) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1297
  {DBGFIELD(/*C_NGLE_S_MM*/ 23933)        1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1298
  {DBGFIELD(/*FCMP_S32_MM*/ 23945)        1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1299
  {DBGFIELD(/*FCMP_D32_MM*/ 23957)        1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1300
  {DBGFIELD(/*MFC1_MM*/ 23969)            1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1301
  {DBGFIELD(/*MFHC1_D32_MM_MFHC1_D64_MM*/ 23977) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1302
  {DBGFIELD(/*MTC1_MM_MTC1_D64_MM*/ 24003) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1303
  {DBGFIELD(/*MTHC1_D32_MM_MTHC1_D64_MM*/ 24023) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1304
  {DBGFIELD(/*FABS_D32_MM_FABS_D64_MM*/ 24049) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1305
  {DBGFIELD(/*FABS_S_MM*/ 24073)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1306
  {DBGFIELD(/*FNEG_D32_MM_FNEG_D64_MM_FNEG_S_MM*/ 24083) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1307
  {DBGFIELD(/*FADD_D32_MM_FADD_D64_MM*/ 24117) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1308
  {DBGFIELD(/*FADD_S_MM*/ 24141)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1309
  {DBGFIELD(/*FMOV_D32_MM_FMOV_D64_MM*/ 24151) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1310
  {DBGFIELD(/*FMOV_S_MM*/ 24175)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1311
  {DBGFIELD(/*FMUL_D32_MM_FMUL_D64_MM*/ 24185) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1312
  {DBGFIELD(/*FMUL_S_MM*/ 24209)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1313
  {DBGFIELD(/*FSUB_D32_MM_FSUB_D64_MM*/ 24219) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1314
  {DBGFIELD(/*FSUB_S_MM*/ 24243)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1315
  {DBGFIELD(/*MSUB_S_MM*/ 24253)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1316
  {DBGFIELD(/*MSUB_D32_MM*/ 24263)        1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1317
  {DBGFIELD(/*FDIV_S_MM*/ 24275)          1, false, false, false, 27, 2,  8, 1,  0, 0}, // #1318
  {DBGFIELD(/*FDIV_D32_MM_FDIV_D64_MM*/ 24285) 1, false, false, false, 29, 2,  9, 1,  0, 0}, // #1319
  {DBGFIELD(/*FSQRT_S_MM*/ 24309)         1, false, false, false, 27, 2,  8, 1,  0, 0}, // #1320
  {DBGFIELD(/*FSQRT_D32_MM_FSQRT_D64_MM*/ 24320) 1, false, false, false, 29, 2, 10, 1,  0, 0}, // #1321
  {DBGFIELD(/*RECIP_S_MM_RSQRT_S_MM*/ 24346) 1, false, false, false, 31, 2, 11, 1,  0, 0}, // #1322
  {DBGFIELD(/*RECIP_D32_MM_RECIP_D64_MM_RSQRT_D32_MM_RSQRT_D64_MM*/ 24368) 1, false, false, false, 33, 2, 12, 1,  0, 0}, // #1323
  {DBGFIELD(/*SDC1_MM_D32_SDC1_MM_D64*/ 24420) 1, false, false, false,  3, 2,  1, 1,  0, 0}, // #1324
  {DBGFIELD(/*SWC1_MM*/ 24444)            1, false, false, false,  3, 2,  1, 1,  0, 0}, // #1325
  {DBGFIELD(/*SUXC1_MM*/ 24452)           1, false, false, false,  3, 2,  1, 1,  0, 0}, // #1326
  {DBGFIELD(/*SWXC1_MM*/ 24461)           1, false, false, false,  3, 2,  1, 1,  0, 0}, // #1327
  {DBGFIELD(/*CFC1_MM*/ 24470)            1, false, false, false, 15, 2,  2, 1,  0, 0}, // #1328
  {DBGFIELD(/*CTC1_MM*/ 24478)            1, false, false, false, 15, 2,  2, 1,  0, 0}, // #1329
  {DBGFIELD(/*LDC1_MM_D32_LDC1_MM_D64*/ 24486) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #1330
  {DBGFIELD(/*LUXC1_MM*/ 24510)           1, false, false, false,  7, 2,  2, 1,  0, 0}, // #1331
  {DBGFIELD(/*LWC1_MM*/ 24519)            1, false, false, false,  7, 2,  2, 1,  0, 0}, // #1332
  {DBGFIELD(/*LWXC1_MM*/ 24527)           1, false, false, false,  7, 2,  2, 1,  0, 0}, // #1333
  {DBGFIELD(/*FNEG_S_MMR6*/ 24536)        1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1334
  {DBGFIELD(/*CMP_AF_D_MMR6_CMP_EQ_D_MMR6_CMP_LE_D_MMR6_CMP_LT_D_MMR6_CMP_UN_D_MMR6*/ 24548) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1335
  {DBGFIELD(/*CMP_AF_S_MMR6_CMP_EQ_S_MMR6_CMP_LE_S_MMR6_CMP_LT_S_MMR6_CMP_UN_S_MMR6*/ 24618) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1336
  {DBGFIELD(/*CMP_SAF_D_MMR6_CMP_SEQ_D_MMR6_CMP_SLE_D_MMR6_CMP_SLT_D_MMR6_CMP_SUN_D_MMR6_CMP_UEQ_D_MMR6_CMP_ULE_D_MMR6_CMP_ULT_D_MMR6*/ 24688) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1337
  {DBGFIELD(/*CMP_SAF_S_MMR6_CMP_SEQ_S_MMR6_CMP_SLE_S_MMR6_CMP_SLT_S_MMR6_CMP_SUN_S_MMR6_CMP_UEQ_S_MMR6_CMP_ULE_S_MMR6_CMP_ULT_S_MMR6*/ 24808) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1338
  {DBGFIELD(/*CMP_SUEQ_D_MMR6_CMP_SULE_D_MMR6_CMP_SULT_D_MMR6*/ 24928) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1339
  {DBGFIELD(/*CMP_SUEQ_S_MMR6_CMP_SULE_S_MMR6_CMP_SULT_S_MMR6*/ 24976) 1, false, false, false, 11, 2,  2, 1,  0, 0}, // #1340
  {DBGFIELD(/*CVT_D_L_MMR6_CVT_L_D_MMR6_CVT_L_S_MMR6_CVT_S_L_MMR6_CVT_S_W_MMR6_CVT_W_S_MMR6*/ 25024) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1341
  {DBGFIELD(/*TRUNC_L_D_MMR6_TRUNC_L_S_MMR6_TRUNC_W_D_MMR6_TRUNC_W_S_MMR6*/ 25102) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1342
  {DBGFIELD(/*ROUND_L_D_MMR6_ROUND_L_S_MMR6_ROUND_W_D_MMR6_ROUND_W_S_MMR6*/ 25162) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1343
  {DBGFIELD(/*FLOOR_L_D_MMR6_FLOOR_L_S_MMR6_FLOOR_W_D_MMR6_FLOOR_W_S_MMR6*/ 25222) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1344
  {DBGFIELD(/*CEIL_L_D_MMR6_CEIL_L_S_MMR6_CEIL_W_D_MMR6_CEIL_W_S_MMR6*/ 25282) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1345
  {DBGFIELD(/*MFC1_MMR6*/ 25338)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1346
  {DBGFIELD(/*MTC1_MMR6*/ 25348)          1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1347
  {DBGFIELD(/*CLASS_S_MMR6_CLASS_D_MMR6*/ 25358) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1348
  {DBGFIELD(/*FADD_S_MMR6*/ 25384)        1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1349
  {DBGFIELD(/*MAX_D_MMR6*/ 25396)         1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1350
  {DBGFIELD(/*MAX_S_MMR6*/ 25407)         1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1351
  {DBGFIELD(/*MIN_D_MMR6*/ 25418)         1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1352
  {DBGFIELD(/*MIN_S_MMR6*/ 25429)         1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1353
  {DBGFIELD(/*MAXA_D_MMR6*/ 25440)        1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1354
  {DBGFIELD(/*MAXA_S_MMR6*/ 25452)        1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1355
  {DBGFIELD(/*MINA_D_MMR6*/ 25464)        1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1356
  {DBGFIELD(/*MINA_S_MMR6*/ 25476)        1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1357
  {DBGFIELD(/*SELEQZ_D_MMR6_SELNEZ_D_MMR6*/ 25488) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1358
  {DBGFIELD(/*SELEQZ_S_MMR6_SELNEZ_S_MMR6*/ 25516) 1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1359
  {DBGFIELD(/*SEL_D_MMR6*/ 25544)         1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1360
  {DBGFIELD(/*SEL_S_MMR6*/ 25555)         1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1361
  {DBGFIELD(/*RINT_S_MMR6_RINT_D_MMR6*/ 25566) 1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1362
  {DBGFIELD(/*MADDF_D_MMR6*/ 25590)       1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1363
  {DBGFIELD(/*MADDF_S_MMR6*/ 25603)       1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1364
  {DBGFIELD(/*MSUBF_D_MMR6*/ 25616)       1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1365
  {DBGFIELD(/*MSUBF_S_MMR6*/ 25629)       1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1366
  {DBGFIELD(/*FMOV_S_MMR6*/ 25642)        1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1367
  {DBGFIELD(/*FMUL_S_MMR6*/ 25654)        1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1368
  {DBGFIELD(/*FSUB_S_MMR6*/ 25666)        1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1369
  {DBGFIELD(/*FMOV_D_MMR6*/ 25678)        1, false, false, false, 11, 2,  3, 1,  0, 0}, // #1370
  {DBGFIELD(/*FDIV_S_MMR6*/ 25690)        1, false, false, false, 25, 2,  4, 1,  0, 0}, // #1371
  {DBGFIELD(/*SDC1_D64_MMR6*/ 25702)      1, false, false, false,  3, 2,  1, 1,  0, 0}, // #1372
  {DBGFIELD(/*LDC1_D64_MMR6*/ 25716)      1, false, false, false,  7, 2,  2, 1,  0, 0}, // #1373
  {DBGFIELD(/*SWDSP*/ 25730)              1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1374
  {DBGFIELD(/*LWDSP*/ 25736)              1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1375
  {DBGFIELD(/*PseudoMTLOHI_DSP*/ 25742)   1, false, false, false, 13, 2,  2, 1,  0, 0}, // #1376
  {DBGFIELD(/*EXTRV_RS_W*/ 25759)         1, false, false, false, 36, 1, 13, 1,  0, 0}, // #1377
  {DBGFIELD(/*EXTRV_R_W*/ 25770)          1, false, false, false, 36, 1, 13, 1,  0, 0}, // #1378
  {DBGFIELD(/*EXTRV_S_H*/ 25780)          1, false, false, false, 36, 1, 13, 1,  0, 0}, // #1379
  {DBGFIELD(/*EXTRV_W*/ 25790)            1, false, false, false, 36, 1, 13, 1,  0, 0}, // #1380
  {DBGFIELD(/*EXTR_RS_W*/ 25798)          1, false, false, false, 36, 1, 13, 1,  0, 0}, // #1381
  {DBGFIELD(/*EXTR_R_W*/ 25808)           1, false, false, false, 36, 1, 13, 1,  0, 0}, // #1382
  {DBGFIELD(/*EXTR_S_H*/ 25817)           1, false, false, false, 36, 1, 13, 1,  0, 0}, // #1383
  {DBGFIELD(/*EXTR_W*/ 25826)             1, false, false, false, 36, 1, 13, 1,  0, 0}, // #1384
  {DBGFIELD(/*INSV*/ 25833)               1, false, false, false, 36, 1, 13, 1,  0, 0}, // #1385
  {DBGFIELD(/*MTHLIP*/ 25838)             1, false, false, false, 36, 1,  4, 1,  0, 0}, // #1386
  {DBGFIELD(/*MTHI_DSP*/ 25845)           1, false, false, false, 36, 1,  4, 1,  0, 0}, // #1387
  {DBGFIELD(/*MTLO_DSP*/ 25854)           1, false, false, false, 36, 1,  4, 1,  0, 0}, // #1388
  {DBGFIELD(/*ABSQ_S_PH*/ 25863)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1389
  {DBGFIELD(/*ABSQ_S_W*/ 25873)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1390
  {DBGFIELD(/*ADDQ_PH*/ 25882)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1391
  {DBGFIELD(/*ADDQ_S_PH*/ 25890)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1392
  {DBGFIELD(/*ADDQ_S_W*/ 25900)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1393
  {DBGFIELD(/*ADDSC*/ 25909)              1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1394
  {DBGFIELD(/*ADDU_QB*/ 25915)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1395
  {DBGFIELD(/*ADDU_S_QB*/ 25923)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1396
  {DBGFIELD(/*ADDWC*/ 25933)              1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1397
  {DBGFIELD(/*BITREV*/ 25939)             1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1398
  {DBGFIELD(/*BPOSGE32*/ 25946)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1399
  {DBGFIELD(/*CMPGU_EQ_QB*/ 25955)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1400
  {DBGFIELD(/*CMPGU_LE_QB*/ 25967)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1401
  {DBGFIELD(/*CMPGU_LT_QB*/ 25979)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1402
  {DBGFIELD(/*CMPU_EQ_QB*/ 25991)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1403
  {DBGFIELD(/*CMPU_LE_QB*/ 26002)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1404
  {DBGFIELD(/*CMPU_LT_QB*/ 26013)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1405
  {DBGFIELD(/*CMP_EQ_PH*/ 26024)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1406
  {DBGFIELD(/*CMP_LE_PH*/ 26034)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1407
  {DBGFIELD(/*CMP_LT_PH*/ 26044)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1408
  {DBGFIELD(/*DPAQ_SA_L_W*/ 26054)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1409
  {DBGFIELD(/*DPAQ_S_W_PH*/ 26066)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1410
  {DBGFIELD(/*DPAU_H_QBL*/ 26078)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1411
  {DBGFIELD(/*DPAU_H_QBR*/ 26089)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1412
  {DBGFIELD(/*DPSQ_SA_L_W*/ 26100)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1413
  {DBGFIELD(/*DPSQ_S_W_PH*/ 26112)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1414
  {DBGFIELD(/*DPSU_H_QBL*/ 26124)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1415
  {DBGFIELD(/*DPSU_H_QBR*/ 26135)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1416
  {DBGFIELD(/*EXTPDPV*/ 26146)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1417
  {DBGFIELD(/*EXTPDP*/ 26154)             1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1418
  {DBGFIELD(/*EXTPV*/ 26161)              1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1419
  {DBGFIELD(/*EXTP*/ 26167)               1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1420
  {DBGFIELD(/*LBUX*/ 26172)               1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1421
  {DBGFIELD(/*LHX*/ 26177)                1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1422
  {DBGFIELD(/*LWX*/ 26181)                1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1423
  {DBGFIELD(/*MADDU_DSP*/ 26185)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1424
  {DBGFIELD(/*MADD_DSP*/ 26195)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1425
  {DBGFIELD(/*MAQ_SA_W_PHL*/ 26204)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1426
  {DBGFIELD(/*MAQ_SA_W_PHR*/ 26217)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1427
  {DBGFIELD(/*MAQ_S_W_PHL*/ 26230)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1428
  {DBGFIELD(/*MAQ_S_W_PHR*/ 26242)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1429
  {DBGFIELD(/*MFHI_DSP*/ 26254)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1430
  {DBGFIELD(/*MFLO_DSP*/ 26263)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1431
  {DBGFIELD(/*MODSUB*/ 26272)             1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1432
  {DBGFIELD(/*MSUBU_DSP*/ 26279)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1433
  {DBGFIELD(/*MSUB_DSP*/ 26289)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1434
  {DBGFIELD(/*MULEQ_S_W_PHL*/ 26298)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1435
  {DBGFIELD(/*MULEQ_S_W_PHR*/ 26312)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1436
  {DBGFIELD(/*MULEU_S_PH_QBL*/ 26326)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1437
  {DBGFIELD(/*MULEU_S_PH_QBR*/ 26341)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1438
  {DBGFIELD(/*MULQ_RS_PH*/ 26356)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1439
  {DBGFIELD(/*MULSAQ_S_W_PH*/ 26367)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1440
  {DBGFIELD(/*MULTU_DSP*/ 26381)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1441
  {DBGFIELD(/*MULT_DSP*/ 26391)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1442
  {DBGFIELD(/*PACKRL_PH*/ 26400)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1443
  {DBGFIELD(/*PICK_PH*/ 26410)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1444
  {DBGFIELD(/*PICK_QB*/ 26418)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1445
  {DBGFIELD(/*PRECEQU_PH_QBLA*/ 26426)    1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1446
  {DBGFIELD(/*PRECEQU_PH_QBL*/ 26442)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1447
  {DBGFIELD(/*PRECEQU_PH_QBRA*/ 26457)    1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1448
  {DBGFIELD(/*PRECEQU_PH_QBR*/ 26473)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1449
  {DBGFIELD(/*PRECEQ_W_PHL*/ 26488)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1450
  {DBGFIELD(/*PRECEQ_W_PHR*/ 26501)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1451
  {DBGFIELD(/*PRECEU_PH_QBLA*/ 26514)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1452
  {DBGFIELD(/*PRECEU_PH_QBL*/ 26529)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1453
  {DBGFIELD(/*PRECEU_PH_QBRA*/ 26543)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1454
  {DBGFIELD(/*PRECEU_PH_QBR*/ 26558)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1455
  {DBGFIELD(/*PRECRQU_S_QB_PH*/ 26572)    1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1456
  {DBGFIELD(/*PRECRQ_PH_W*/ 26588)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1457
  {DBGFIELD(/*PRECRQ_QB_PH*/ 26600)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1458
  {DBGFIELD(/*PRECRQ_RS_PH_W*/ 26613)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1459
  {DBGFIELD(/*RADDU_W_QB*/ 26628)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1460
  {DBGFIELD(/*RDDSP*/ 26639)              1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1461
  {DBGFIELD(/*REPLV_PH*/ 26645)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1462
  {DBGFIELD(/*REPLV_QB*/ 26654)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1463
  {DBGFIELD(/*REPL_PH*/ 26663)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1464
  {DBGFIELD(/*REPL_QB*/ 26671)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1465
  {DBGFIELD(/*SHILOV*/ 26679)             1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1466
  {DBGFIELD(/*SHILO*/ 26686)              1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1467
  {DBGFIELD(/*SHLLV_PH*/ 26692)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1468
  {DBGFIELD(/*SHLLV_QB*/ 26701)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1469
  {DBGFIELD(/*SHLLV_S_PH*/ 26710)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1470
  {DBGFIELD(/*SHLLV_S_W*/ 26721)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1471
  {DBGFIELD(/*SHLL_PH*/ 26731)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1472
  {DBGFIELD(/*SHLL_QB*/ 26739)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1473
  {DBGFIELD(/*SHLL_S_PH*/ 26747)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1474
  {DBGFIELD(/*SHLL_S_W*/ 26757)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1475
  {DBGFIELD(/*SHRAV_PH*/ 26766)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1476
  {DBGFIELD(/*SHRAV_R_PH*/ 26775)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1477
  {DBGFIELD(/*SHRAV_R_W*/ 26786)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1478
  {DBGFIELD(/*SHRA_PH*/ 26796)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1479
  {DBGFIELD(/*SHRA_R_PH*/ 26804)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1480
  {DBGFIELD(/*SHRA_R_W*/ 26814)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1481
  {DBGFIELD(/*SHRLV_QB*/ 26823)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1482
  {DBGFIELD(/*SHRL_QB*/ 26832)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1483
  {DBGFIELD(/*SUBQ_PH*/ 26840)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1484
  {DBGFIELD(/*SUBQ_S_PH*/ 26848)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1485
  {DBGFIELD(/*SUBQ_S_W*/ 26858)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1486
  {DBGFIELD(/*SUBU_QB*/ 26867)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1487
  {DBGFIELD(/*SUBU_S_QB*/ 26875)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1488
  {DBGFIELD(/*WRDSP*/ 26885)              1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1489
  {DBGFIELD(/*PseudoCMPU_EQ_QB_PseudoCMPU_LE_QB_PseudoCMPU_LT_QB_PseudoCMP_EQ_PH_PseudoCMP_LE_PH_PseudoCMP_LT_PH*/ 26891) 1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1490
  {DBGFIELD(/*PseudoPICK_PH_PseudoPICK_QB*/ 26990) 1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1491
  {DBGFIELD(/*ABSQ_S_QB*/ 27018)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1492
  {DBGFIELD(/*ADDQH_PH*/ 27028)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1493
  {DBGFIELD(/*ADDQH_R_PH*/ 27037)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1494
  {DBGFIELD(/*ADDQH_R_W*/ 27048)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1495
  {DBGFIELD(/*ADDQH_W*/ 27058)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1496
  {DBGFIELD(/*ADDUH_QB*/ 27066)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1497
  {DBGFIELD(/*ADDUH_R_QB*/ 27075)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1498
  {DBGFIELD(/*ADDU_PH*/ 27086)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1499
  {DBGFIELD(/*ADDU_S_PH*/ 27094)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1500
  {DBGFIELD(/*APPEND*/ 27104)             1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1501
  {DBGFIELD(/*BALIGN*/ 27111)             1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1502
  {DBGFIELD(/*CMPGDU_EQ_QB*/ 27118)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1503
  {DBGFIELD(/*CMPGDU_LE_QB*/ 27131)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1504
  {DBGFIELD(/*CMPGDU_LT_QB*/ 27144)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1505
  {DBGFIELD(/*DPA_W_PH*/ 27157)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1506
  {DBGFIELD(/*DPAQX_SA_W_PH*/ 27166)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1507
  {DBGFIELD(/*DPAQX_S_W_PH*/ 27180)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1508
  {DBGFIELD(/*DPAX_W_PH*/ 27193)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1509
  {DBGFIELD(/*DPS_W_PH*/ 27203)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1510
  {DBGFIELD(/*DPSQX_S_W_PH*/ 27212)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1511
  {DBGFIELD(/*DPSQX_SA_W_PH*/ 27225)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1512
  {DBGFIELD(/*DPSX_W_PH*/ 27239)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1513
  {DBGFIELD(/*MUL_PH*/ 27249)             1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1514
  {DBGFIELD(/*MUL_S_PH*/ 27256)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1515
  {DBGFIELD(/*MULQ_RS_W*/ 27265)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1516
  {DBGFIELD(/*MULQ_S_PH*/ 27275)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1517
  {DBGFIELD(/*MULQ_S_W*/ 27285)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1518
  {DBGFIELD(/*MULSA_W_PH*/ 27294)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1519
  {DBGFIELD(/*PRECR_QB_PH*/ 27305)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1520
  {DBGFIELD(/*PRECR_SRA_PH_W*/ 27317)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1521
  {DBGFIELD(/*PRECR_SRA_R_PH_W*/ 27332)   1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1522
  {DBGFIELD(/*PREPEND*/ 27349)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1523
  {DBGFIELD(/*SHRA_QB*/ 27357)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1524
  {DBGFIELD(/*SHRA_R_QB*/ 27365)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1525
  {DBGFIELD(/*SHRAV_QB*/ 27375)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1526
  {DBGFIELD(/*SHRAV_R_QB*/ 27384)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1527
  {DBGFIELD(/*SHRL_PH*/ 27395)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1528
  {DBGFIELD(/*SHRLV_PH*/ 27403)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1529
  {DBGFIELD(/*SUBQH_PH*/ 27412)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1530
  {DBGFIELD(/*SUBQH_R_PH*/ 27421)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1531
  {DBGFIELD(/*SUBQH_W*/ 27432)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1532
  {DBGFIELD(/*SUBQH_R_W*/ 27440)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1533
  {DBGFIELD(/*SUBU_PH*/ 27450)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1534
  {DBGFIELD(/*SUBU_S_PH*/ 27458)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1535
  {DBGFIELD(/*SUBUH_QB*/ 27468)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1536
  {DBGFIELD(/*SUBUH_R_QB*/ 27477)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1537
  {DBGFIELD(/*LWDSP_MM*/ 27488)           1, false, false, false,  1, 2,  2, 1,  0, 0}, // #1538
  {DBGFIELD(/*SWDSP_MM*/ 27497)           1, false, false, false,  1, 2,  1, 1,  0, 0}, // #1539
  {DBGFIELD(/*ABSQ_S_PH_MM*/ 27506)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1540
  {DBGFIELD(/*ABSQ_S_W_MM*/ 27519)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1541
  {DBGFIELD(/*ADDQ_PH_MM*/ 27531)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1542
  {DBGFIELD(/*ADDQ_S_PH_MM*/ 27542)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1543
  {DBGFIELD(/*ADDQ_S_W_MM*/ 27555)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1544
  {DBGFIELD(/*ADDSC_MM*/ 27567)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1545
  {DBGFIELD(/*ADDU_QB_MM*/ 27576)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1546
  {DBGFIELD(/*ADDU_S_QB_MM*/ 27587)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1547
  {DBGFIELD(/*ADDWC_MM*/ 27600)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1548
  {DBGFIELD(/*BITREV_MM*/ 27609)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1549
  {DBGFIELD(/*BPOSGE32_MM*/ 27619)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1550
  {DBGFIELD(/*CMPGU_EQ_QB_MM*/ 27631)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1551
  {DBGFIELD(/*CMPGU_LE_QB_MM*/ 27646)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1552
  {DBGFIELD(/*CMPGU_LT_QB_MM*/ 27661)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1553
  {DBGFIELD(/*CMPU_EQ_QB_MM*/ 27676)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1554
  {DBGFIELD(/*CMPU_LE_QB_MM*/ 27690)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1555
  {DBGFIELD(/*CMPU_LT_QB_MM*/ 27704)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1556
  {DBGFIELD(/*CMP_EQ_PH_MM*/ 27718)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1557
  {DBGFIELD(/*CMP_LE_PH_MM*/ 27731)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1558
  {DBGFIELD(/*CMP_LT_PH_MM*/ 27744)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1559
  {DBGFIELD(/*DPAQ_SA_L_W_MM*/ 27757)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1560
  {DBGFIELD(/*DPAQ_S_W_PH_MM*/ 27772)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1561
  {DBGFIELD(/*DPAU_H_QBL_MM*/ 27787)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1562
  {DBGFIELD(/*DPAU_H_QBR_MM*/ 27801)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1563
  {DBGFIELD(/*DPSQ_SA_L_W_MM*/ 27815)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1564
  {DBGFIELD(/*DPSQ_S_W_PH_MM*/ 27830)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1565
  {DBGFIELD(/*DPSU_H_QBL_MM*/ 27845)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1566
  {DBGFIELD(/*DPSU_H_QBR_MM*/ 27859)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1567
  {DBGFIELD(/*EXTPDPV_MM*/ 27873)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1568
  {DBGFIELD(/*EXTPDP_MM*/ 27884)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1569
  {DBGFIELD(/*EXTPV_MM*/ 27894)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1570
  {DBGFIELD(/*EXTP_MM*/ 27903)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1571
  {DBGFIELD(/*EXTRV_RS_W_MM*/ 27911)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1572
  {DBGFIELD(/*EXTRV_R_W_MM*/ 27925)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1573
  {DBGFIELD(/*EXTRV_S_H_MM*/ 27938)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1574
  {DBGFIELD(/*EXTRV_W_MM*/ 27951)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1575
  {DBGFIELD(/*EXTR_RS_W_MM*/ 27962)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1576
  {DBGFIELD(/*EXTR_R_W_MM*/ 27975)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1577
  {DBGFIELD(/*EXTR_S_H_MM*/ 27987)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1578
  {DBGFIELD(/*EXTR_W_MM*/ 27999)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1579
  {DBGFIELD(/*INSV_MM*/ 28009)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1580
  {DBGFIELD(/*LBUX_MM*/ 28017)            1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1581
  {DBGFIELD(/*LHX_MM*/ 28025)             1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1582
  {DBGFIELD(/*LWX_MM*/ 28032)             1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1583
  {DBGFIELD(/*MADDU_DSP_MM*/ 28039)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1584
  {DBGFIELD(/*MADD_DSP_MM*/ 28052)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1585
  {DBGFIELD(/*MAQ_SA_W_PHL_MM*/ 28064)    1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1586
  {DBGFIELD(/*MAQ_SA_W_PHR_MM*/ 28080)    1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1587
  {DBGFIELD(/*MAQ_S_W_PHL_MM*/ 28096)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1588
  {DBGFIELD(/*MAQ_S_W_PHR_MM*/ 28111)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1589
  {DBGFIELD(/*MFHI_DSP_MM*/ 28126)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1590
  {DBGFIELD(/*MFLO_DSP_MM*/ 28138)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1591
  {DBGFIELD(/*MODSUB_MM*/ 28150)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1592
  {DBGFIELD(/*MOVEP_MMR6*/ 28160)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1593
  {DBGFIELD(/*MOVN_I_MM*/ 28171)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1594
  {DBGFIELD(/*MOVZ_I_MM*/ 28181)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1595
  {DBGFIELD(/*MSUBU_DSP_MM*/ 28191)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1596
  {DBGFIELD(/*MSUB_DSP_MM*/ 28204)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1597
  {DBGFIELD(/*MTHI_DSP_MM*/ 28216)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1598
  {DBGFIELD(/*MTHLIP_MM*/ 28228)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1599
  {DBGFIELD(/*MTLO_DSP_MM*/ 28238)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1600
  {DBGFIELD(/*MULEQ_S_W_PHL_MM*/ 28250)   1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1601
  {DBGFIELD(/*MULEQ_S_W_PHR_MM*/ 28267)   1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1602
  {DBGFIELD(/*MULEU_S_PH_QBL_MM*/ 28284)  1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1603
  {DBGFIELD(/*MULEU_S_PH_QBR_MM*/ 28302)  1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1604
  {DBGFIELD(/*MULQ_RS_PH_MM*/ 28320)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1605
  {DBGFIELD(/*MULSAQ_S_W_PH_MM*/ 28334)   1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1606
  {DBGFIELD(/*MULTU_DSP_MM*/ 28351)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1607
  {DBGFIELD(/*MULT_DSP_MM*/ 28364)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1608
  {DBGFIELD(/*PACKRL_PH_MM*/ 28376)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1609
  {DBGFIELD(/*PICK_PH_MM*/ 28389)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1610
  {DBGFIELD(/*PICK_QB_MM*/ 28400)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1611
  {DBGFIELD(/*PRECEQU_PH_QBLA_MM*/ 28411) 1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1612
  {DBGFIELD(/*PRECEQU_PH_QBL_MM*/ 28430)  1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1613
  {DBGFIELD(/*PRECEQU_PH_QBRA_MM*/ 28448) 1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1614
  {DBGFIELD(/*PRECEQU_PH_QBR_MM*/ 28467)  1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1615
  {DBGFIELD(/*PRECEQ_W_PHL_MM*/ 28485)    1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1616
  {DBGFIELD(/*PRECEQ_W_PHR_MM*/ 28501)    1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1617
  {DBGFIELD(/*PRECEU_PH_QBLA_MM*/ 28517)  1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1618
  {DBGFIELD(/*PRECEU_PH_QBL_MM*/ 28535)   1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1619
  {DBGFIELD(/*PRECEU_PH_QBRA_MM*/ 28552)  1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1620
  {DBGFIELD(/*PRECEU_PH_QBR_MM*/ 28570)   1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1621
  {DBGFIELD(/*PRECRQU_S_QB_PH_MM*/ 28587) 1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1622
  {DBGFIELD(/*PRECRQ_PH_W_MM*/ 28606)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1623
  {DBGFIELD(/*PRECRQ_QB_PH_MM*/ 28621)    1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1624
  {DBGFIELD(/*PRECRQ_RS_PH_W_MM*/ 28637)  1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1625
  {DBGFIELD(/*RADDU_W_QB_MM*/ 28655)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1626
  {DBGFIELD(/*RDDSP_MM*/ 28669)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1627
  {DBGFIELD(/*REPLV_PH_MM*/ 28678)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1628
  {DBGFIELD(/*REPLV_QB_MM*/ 28690)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1629
  {DBGFIELD(/*REPL_PH_MM*/ 28702)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1630
  {DBGFIELD(/*REPL_QB_MM*/ 28713)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1631
  {DBGFIELD(/*SHILOV_MM*/ 28724)          1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1632
  {DBGFIELD(/*SHILO_MM*/ 28734)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1633
  {DBGFIELD(/*SHLLV_PH_MM*/ 28743)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1634
  {DBGFIELD(/*SHLLV_QB_MM*/ 28755)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1635
  {DBGFIELD(/*SHLLV_S_PH_MM*/ 28767)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1636
  {DBGFIELD(/*SHLLV_S_W_MM*/ 28781)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1637
  {DBGFIELD(/*SHLL_PH_MM*/ 28794)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1638
  {DBGFIELD(/*SHLL_QB_MM*/ 28805)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1639
  {DBGFIELD(/*SHLL_S_PH_MM*/ 28816)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1640
  {DBGFIELD(/*SHLL_S_W_MM*/ 28829)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1641
  {DBGFIELD(/*SHRAV_PH_MM*/ 28841)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1642
  {DBGFIELD(/*SHRAV_R_PH_MM*/ 28853)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1643
  {DBGFIELD(/*SHRAV_R_W_MM*/ 28867)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1644
  {DBGFIELD(/*SHRA_PH_MM*/ 28880)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1645
  {DBGFIELD(/*SHRA_R_PH_MM*/ 28891)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1646
  {DBGFIELD(/*SHRA_R_W_MM*/ 28904)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1647
  {DBGFIELD(/*SHRLV_QB_MM*/ 28916)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1648
  {DBGFIELD(/*SHRL_QB_MM*/ 28928)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1649
  {DBGFIELD(/*SUBQ_PH_MM*/ 28939)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1650
  {DBGFIELD(/*SUBQ_S_PH_MM*/ 28950)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1651
  {DBGFIELD(/*SUBQ_S_W_MM*/ 28963)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1652
  {DBGFIELD(/*SUBU_QB_MM*/ 28975)         1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1653
  {DBGFIELD(/*SUBU_S_QB_MM*/ 28986)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1654
  {DBGFIELD(/*WRDSP_MM*/ 28999)           1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1655
  {DBGFIELD(/*ABSQ_S_QB_MMR2*/ 29008)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1656
  {DBGFIELD(/*ADDQH_PH_MMR2*/ 29023)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1657
  {DBGFIELD(/*ADDQH_R_PH_MMR2*/ 29037)    1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1658
  {DBGFIELD(/*ADDQH_R_W_MMR2*/ 29053)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1659
  {DBGFIELD(/*ADDQH_W_MMR2*/ 29068)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1660
  {DBGFIELD(/*ADDUH_QB_MMR2*/ 29081)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1661
  {DBGFIELD(/*ADDUH_R_QB_MMR2*/ 29095)    1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1662
  {DBGFIELD(/*ADDU_PH_MMR2*/ 29111)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1663
  {DBGFIELD(/*ADDU_S_PH_MMR2*/ 29124)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1664
  {DBGFIELD(/*APPEND_MMR2*/ 29139)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1665
  {DBGFIELD(/*BALIGN_MMR2*/ 29151)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1666
  {DBGFIELD(/*CMPGDU_EQ_QB_MMR2*/ 29163)  1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1667
  {DBGFIELD(/*CMPGDU_LE_QB_MMR2*/ 29181)  1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1668
  {DBGFIELD(/*CMPGDU_LT_QB_MMR2*/ 29199)  1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1669
  {DBGFIELD(/*DPA_W_PH_MMR2*/ 29217)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1670
  {DBGFIELD(/*DPAQX_SA_W_PH_MMR2*/ 29231) 1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1671
  {DBGFIELD(/*DPAQX_S_W_PH_MMR2*/ 29250)  1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1672
  {DBGFIELD(/*DPAX_W_PH_MMR2*/ 29268)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1673
  {DBGFIELD(/*DPS_W_PH_MMR2*/ 29283)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1674
  {DBGFIELD(/*DPSQX_S_W_PH_MMR2*/ 29297)  1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1675
  {DBGFIELD(/*DPSQX_SA_W_PH_MMR2*/ 29315) 1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1676
  {DBGFIELD(/*DPSX_W_PH_MMR2*/ 29334)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1677
  {DBGFIELD(/*MUL_PH_MMR2*/ 29349)        1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1678
  {DBGFIELD(/*MUL_S_PH_MMR2*/ 29361)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1679
  {DBGFIELD(/*MULQ_RS_W_MMR2*/ 29375)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1680
  {DBGFIELD(/*MULQ_S_PH_MMR2*/ 29390)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1681
  {DBGFIELD(/*MULQ_S_W_MMR2*/ 29405)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1682
  {DBGFIELD(/*MULSA_W_PH_MMR2*/ 29419)    1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1683
  {DBGFIELD(/*PRECR_QB_PH_MMR2*/ 29435)   1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1684
  {DBGFIELD(/*PRECR_SRA_PH_W_MMR2*/ 29452) 1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1685
  {DBGFIELD(/*PRECR_SRA_R_PH_W_MMR2*/ 29472) 1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1686
  {DBGFIELD(/*PREPEND_MMR2*/ 29494)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1687
  {DBGFIELD(/*SHRA_QB_MMR2*/ 29507)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1688
  {DBGFIELD(/*SHRA_R_QB_MMR2*/ 29520)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1689
  {DBGFIELD(/*SHRAV_QB_MMR2*/ 29535)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1690
  {DBGFIELD(/*SHRAV_R_QB_MMR2*/ 29549)    1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1691
  {DBGFIELD(/*SHRL_PH_MMR2*/ 29565)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1692
  {DBGFIELD(/*SHRLV_PH_MMR2*/ 29578)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1693
  {DBGFIELD(/*SUBQH_PH_MMR2*/ 29592)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1694
  {DBGFIELD(/*SUBQH_R_PH_MMR2*/ 29606)    1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1695
  {DBGFIELD(/*SUBQH_W_MMR2*/ 29622)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1696
  {DBGFIELD(/*SUBQH_R_W_MMR2*/ 29635)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1697
  {DBGFIELD(/*SUBU_PH_MMR2*/ 29650)       1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1698
  {DBGFIELD(/*SUBU_S_PH_MMR2*/ 29663)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1699
  {DBGFIELD(/*SUBUH_QB_MMR2*/ 29678)      1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1700
  {DBGFIELD(/*SUBUH_R_QB_MMR2*/ 29692)    1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1701
  {DBGFIELD(/*BPOSGE32C_MMR3*/ 29708)     1, false, false, false, 36, 1,  2, 1,  0, 0}, // #1702
  {DBGFIELD(/*P5600WriteALU*/ 29723)      0, false, false, false,  0, 0,  0, 0,  0, 0}, // #1703
  {DBGFIELD(/*P5600WriteAL2*/ 29737)      0, false, false, false,  0, 0,  0, 0,  0, 0}, // #1704
}; // MipsGenericModelSchedClasses

// {Name, NumMicroOps, BeginGroup, EndGroup, RetireOOO, WriteProcResIdx,#, WriteLatencyIdx,#, ReadAdvanceIdx,#}
static const llvm::MCSchedClassDesc MipsI6400ModelSchedClasses[] = {
  {DBGFIELD(1)  8191, false, false, false, 0, 0,  0, 0,  0, 0},
  {DBGFIELD(/*IIPseudo*/ 19)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1
  {DBGFIELD(/*II_B*/ 28)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #2
  {DBGFIELD(/*II_BCCZAL*/ 33)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #3
  {DBGFIELD(/*II_MTC1*/ 43)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #4
  {DBGFIELD(/*II_MFC1*/ 51)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #5
  {DBGFIELD(/*II_JALR*/ 59)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #6
  {DBGFIELD(/*II_JAL*/ 67)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #7
  {DBGFIELD(/*II_CVT*/ 74)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #8
  {DBGFIELD(/*II_DMULT*/ 81)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #9
  {DBGFIELD(/*II_DMULTU*/ 90)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #10
  {DBGFIELD(/*II_DDIV*/ 100)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #11
  {DBGFIELD(/*II_DDIVU*/ 108)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #12
  {DBGFIELD(/*II_IndirectBranchPseudo*/ 117) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #13
  {DBGFIELD(/*II_MADD*/ 141)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #14
  {DBGFIELD(/*II_MADDU*/ 149)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #15
  {DBGFIELD(/*II_MFHI_MFLO*/ 158)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #16
  {DBGFIELD(/*II_MSUB*/ 171)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #17
  {DBGFIELD(/*II_MSUBU*/ 179)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #18
  {DBGFIELD(/*II_MTHI_MTLO*/ 188)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #19
  {DBGFIELD(/*II_MULT*/ 201)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #20
  {DBGFIELD(/*II_MULTU*/ 209)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #21
  {DBGFIELD(/*II_ReturnPseudo*/ 218)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #22
  {DBGFIELD(/*II_DIV*/ 234)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #23
  {DBGFIELD(/*II_DIVU*/ 241)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #24
  {DBGFIELD(/*II_J*/ 249)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #25
  {DBGFIELD(/*II_JR*/ 254)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #26
  {DBGFIELD(/*II_TRAP*/ 260)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #27
  {DBGFIELD(/*II_ADD*/ 268)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #28
  {DBGFIELD(/*II_ADDIUPC*/ 275)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #29
  {DBGFIELD(/*II_ADDIU*/ 286)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #30
  {DBGFIELD(/*II_ADDR_PS*/ 295)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #31
  {DBGFIELD(/*II_ADDU*/ 306)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #32
  {DBGFIELD(/*II_ADDI*/ 314)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #33
  {DBGFIELD(/*II_ALIGN*/ 322)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #34
  {DBGFIELD(/*II_ALUIPC*/ 331)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #35
  {DBGFIELD(/*II_AND*/ 341)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #36
  {DBGFIELD(/*II_ANDI*/ 348)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #37
  {DBGFIELD(/*II_AUI*/ 356)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #38
  {DBGFIELD(/*II_AUIPC*/ 363)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #39
  {DBGFIELD(/*IIM16Alu*/ 372)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #40
  {DBGFIELD(/*II_BADDU*/ 381)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #41
  {DBGFIELD(/*II_BC*/ 390)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #42
  {DBGFIELD(/*II_BALC*/ 396)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #43
  {DBGFIELD(/*II_BBIT*/ 404)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #44
  {DBGFIELD(/*II_BC1CCZ*/ 412)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #45
  {DBGFIELD(/*II_BC1F*/ 422)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #46
  {DBGFIELD(/*II_BC1FL*/ 430)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #47
  {DBGFIELD(/*II_BC1T*/ 439)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #48
  {DBGFIELD(/*II_BC1TL*/ 447)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #49
  {DBGFIELD(/*II_BC2CCZ*/ 456)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #50
  {DBGFIELD(/*II_BCC*/ 466)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #51
  {DBGFIELD(/*II_BCCC*/ 473)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #52
  {DBGFIELD(/*II_BCCZ*/ 481)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #53
  {DBGFIELD(/*II_BCCZC*/ 489)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #54
  {DBGFIELD(/*II_BCCZALS*/ 498)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #55
  {DBGFIELD(/*II_BITSWAP*/ 509)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #56
  {DBGFIELD(/*II_BREAK*/ 520)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #57
  {DBGFIELD(/*II_CACHE*/ 529)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #58
  {DBGFIELD(/*II_CACHEE*/ 538)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #59
  {DBGFIELD(/*II_CEIL*/ 548)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #60
  {DBGFIELD(/*II_CFC1*/ 556)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #61
  {DBGFIELD(/*II_CFC2*/ 564)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #62
  {DBGFIELD(/*II_INS*/ 572)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #63
  {DBGFIELD(/*II_CLASS_D*/ 579)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #64
  {DBGFIELD(/*II_CLASS_S*/ 590)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #65
  {DBGFIELD(/*II_CLO*/ 601)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #66
  {DBGFIELD(/*II_CLZ*/ 608)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #67
  {DBGFIELD(/*II_CMP_CC_D*/ 615)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #68
  {DBGFIELD(/*II_CMP_CC_S*/ 627)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #69
  {DBGFIELD(/*II_CRC32B*/ 639)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #70
  {DBGFIELD(/*II_CRC32CB*/ 649)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #71
  {DBGFIELD(/*II_CRC32CD*/ 660)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #72
  {DBGFIELD(/*II_CRC32CH*/ 671)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #73
  {DBGFIELD(/*II_CRC32CW*/ 682)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #74
  {DBGFIELD(/*II_CRC32D*/ 693)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #75
  {DBGFIELD(/*II_CRC32H*/ 703)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #76
  {DBGFIELD(/*II_CRC32W*/ 713)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #77
  {DBGFIELD(/*II_CTC1*/ 723)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #78
  {DBGFIELD(/*II_CTC2*/ 731)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #79
  {DBGFIELD(/*II_C_CC_D*/ 739)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #80
  {DBGFIELD(/*II_C_CC_S*/ 749)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #81
  {DBGFIELD(/*II_DADD*/ 759)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #82
  {DBGFIELD(/*II_DADDI*/ 767)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #83
  {DBGFIELD(/*II_DADDIU*/ 776)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #84
  {DBGFIELD(/*II_DADDU*/ 786)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #85
  {DBGFIELD(/*II_DAHI*/ 795)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #86
  {DBGFIELD(/*II_DALIGN*/ 803)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #87
  {DBGFIELD(/*II_DATI*/ 813)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #88
  {DBGFIELD(/*II_DAUI*/ 821)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #89
  {DBGFIELD(/*II_DBITSWAP*/ 829)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #90
  {DBGFIELD(/*II_DCLO*/ 841)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #91
  {DBGFIELD(/*II_DCLZ*/ 849)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #92
  {DBGFIELD(/*II_DERET*/ 857)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #93
  {DBGFIELD(/*II_EXT*/ 866)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #94
  {DBGFIELD(/*II_DI*/ 873)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #95
  {DBGFIELD(/*II_DLSA*/ 879)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #96
  {DBGFIELD(/*II_DMFC0*/ 887)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #97
  {DBGFIELD(/*II_DMFC1*/ 896)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #98
  {DBGFIELD(/*II_DMFC2*/ 905)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #99
  {DBGFIELD(/*II_DMFGC0*/ 914)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #100
  {DBGFIELD(/*II_DMOD*/ 924)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #101
  {DBGFIELD(/*II_DMODU*/ 932)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #102
  {DBGFIELD(/*II_DMT*/ 941)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #103
  {DBGFIELD(/*II_DMTC0*/ 948)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #104
  {DBGFIELD(/*II_DMTC1*/ 957)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #105
  {DBGFIELD(/*II_DMTC2*/ 966)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #106
  {DBGFIELD(/*II_DMTGC0*/ 975)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #107
  {DBGFIELD(/*II_DMUH*/ 985)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #108
  {DBGFIELD(/*II_DMUHU*/ 993)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #109
  {DBGFIELD(/*II_DMUL*/ 1002)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #110
  {DBGFIELD(/*II_POP*/ 1010)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #111
  {DBGFIELD(/*II_DROTR*/ 1017)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #112
  {DBGFIELD(/*II_DROTR32*/ 1026)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #113
  {DBGFIELD(/*II_DROTRV*/ 1037)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #114
  {DBGFIELD(/*II_DSBH*/ 1047)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #115
  {DBGFIELD(/*II_DSHD*/ 1055)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #116
  {DBGFIELD(/*II_DSLL*/ 1063)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #117
  {DBGFIELD(/*II_DSLL32*/ 1071)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #118
  {DBGFIELD(/*II_DSLLV*/ 1081)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #119
  {DBGFIELD(/*II_DSRA*/ 1090)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #120
  {DBGFIELD(/*II_DSRA32*/ 1098)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #121
  {DBGFIELD(/*II_DSRAV*/ 1108)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #122
  {DBGFIELD(/*II_DSRL*/ 1117)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #123
  {DBGFIELD(/*II_DSRL32*/ 1125)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #124
  {DBGFIELD(/*II_DSRLV*/ 1135)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #125
  {DBGFIELD(/*II_DSUB*/ 1144)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #126
  {DBGFIELD(/*II_DSUBU*/ 1152)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #127
  {DBGFIELD(/*II_DVP*/ 1161)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #128
  {DBGFIELD(/*II_DVPE*/ 1168)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #129
  {DBGFIELD(/*II_EHB*/ 1176)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #130
  {DBGFIELD(/*II_EI*/ 1183)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #131
  {DBGFIELD(/*II_EMT*/ 1189)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #132
  {DBGFIELD(/*II_ERET*/ 1196)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #133
  {DBGFIELD(/*II_ERETNC*/ 1204)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #134
  {DBGFIELD(/*II_EVP*/ 1214)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #135
  {DBGFIELD(/*II_EVPE*/ 1221)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #136
  {DBGFIELD(/*II_ABS*/ 1229)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #137
  {DBGFIELD(/*II_SQRT_D*/ 1236)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #138
  {DBGFIELD(/*II_ADD_D*/ 1246)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #139
  {DBGFIELD(/*II_ADD_PS*/ 1255)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #140
  {DBGFIELD(/*II_ADD_S*/ 1265)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #141
  {DBGFIELD(/*II_DIV_D*/ 1274)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #142
  {DBGFIELD(/*II_DIV_S*/ 1283)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #143
  {DBGFIELD(/*II_FLOOR*/ 1292)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #144
  {DBGFIELD(/*II_MOV_D*/ 1301)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #145
  {DBGFIELD(/*II_MOV_S*/ 1310)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #146
  {DBGFIELD(/*II_MUL_D*/ 1319)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #147
  {DBGFIELD(/*II_MUL_PS*/ 1328)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #148
  {DBGFIELD(/*II_MUL_S*/ 1338)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #149
  {DBGFIELD(/*II_NEG*/ 1347)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #150
  {DBGFIELD(/*II_FORK*/ 1354)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #151
  {DBGFIELD(/*II_SQRT_S*/ 1362)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #152
  {DBGFIELD(/*II_SUB_D*/ 1372)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #153
  {DBGFIELD(/*II_SUB_PS*/ 1381)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #154
  {DBGFIELD(/*II_SUB_S*/ 1391)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #155
  {DBGFIELD(/*II_GINVI*/ 1400)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #156
  {DBGFIELD(/*II_GINVT*/ 1409)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #157
  {DBGFIELD(/*II_HYPCALL*/ 1418)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #158
  {DBGFIELD(/*II_JALR_HB*/ 1429)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #159
  {DBGFIELD(/*II_JALRC*/ 1440)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #160
  {DBGFIELD(/*II_JALRS*/ 1449)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #161
  {DBGFIELD(/*II_JALS*/ 1458)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #162
  {DBGFIELD(/*II_JIALC*/ 1466)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #163
  {DBGFIELD(/*II_JIC*/ 1475)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #164
  {DBGFIELD(/*II_JRADDIUSP*/ 1482)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #165
  {DBGFIELD(/*II_JRC*/ 1495)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #166
  {DBGFIELD(/*II_JR_HB*/ 1502)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #167
  {DBGFIELD(/*II_LB*/ 1511)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #168
  {DBGFIELD(/*II_LBE*/ 1517)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #169
  {DBGFIELD(/*II_LBU*/ 1524)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #170
  {DBGFIELD(/*II_LBUE*/ 1531)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #171
  {DBGFIELD(/*II_LD*/ 1539)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #172
  {DBGFIELD(/*II_LDC1*/ 1545)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #173
  {DBGFIELD(/*II_LDC2*/ 1553)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #174
  {DBGFIELD(/*II_LDC3*/ 1561)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #175
  {DBGFIELD(/*II_LDL*/ 1569)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #176
  {DBGFIELD(/*II_LDPC*/ 1576)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #177
  {DBGFIELD(/*II_LDR*/ 1584)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #178
  {DBGFIELD(/*II_LDXC1*/ 1591)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #179
  {DBGFIELD(/*II_LH*/ 1600)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #180
  {DBGFIELD(/*II_LHE*/ 1606)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #181
  {DBGFIELD(/*II_LHU*/ 1613)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #182
  {DBGFIELD(/*II_LHUE*/ 1620)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #183
  {DBGFIELD(/*II_LI*/ 1628)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #184
  {DBGFIELD(/*II_LL*/ 1634)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #185
  {DBGFIELD(/*II_LLD*/ 1640)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #186
  {DBGFIELD(/*II_LLE*/ 1647)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #187
  {DBGFIELD(/*II_LSA*/ 1654)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #188
  {DBGFIELD(/*II_LUI*/ 1661)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #189
  {DBGFIELD(/*II_LUXC1*/ 1668)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #190
  {DBGFIELD(/*II_LW*/ 1677)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #191
  {DBGFIELD(/*II_LWC1*/ 1683)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #192
  {DBGFIELD(/*II_LWC2*/ 1691)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #193
  {DBGFIELD(/*II_LWC3*/ 1699)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #194
  {DBGFIELD(/*II_LWE*/ 1707)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #195
  {DBGFIELD(/*II_LWL*/ 1714)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #196
  {DBGFIELD(/*II_LWLE*/ 1721)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #197
  {DBGFIELD(/*II_LWM*/ 1729)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #198
  {DBGFIELD(/*II_LWPC*/ 1736)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #199
  {DBGFIELD(/*II_LWP*/ 1744)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #200
  {DBGFIELD(/*II_LWR*/ 1751)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #201
  {DBGFIELD(/*II_LWRE*/ 1758)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #202
  {DBGFIELD(/*II_LWUPC*/ 1766)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #203
  {DBGFIELD(/*II_LWU*/ 1775)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #204
  {DBGFIELD(/*II_LWXC1*/ 1782)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #205
  {DBGFIELD(/*II_LWXS*/ 1791)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #206
  {DBGFIELD(/*II_MADDF_D*/ 1799)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #207
  {DBGFIELD(/*II_MADDF_S*/ 1810)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #208
  {DBGFIELD(/*II_MADD_D*/ 1821)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #209
  {DBGFIELD(/*II_MADD_S*/ 1831)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #210
  {DBGFIELD(/*II_MAX_D*/ 1841)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #211
  {DBGFIELD(/*II_MAXA_D*/ 1850)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #212
  {DBGFIELD(/*II_MAX_S*/ 1860)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #213
  {DBGFIELD(/*II_MAXA_S*/ 1869)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #214
  {DBGFIELD(/*II_MFC0*/ 1879)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #215
  {DBGFIELD(/*II_MFC2*/ 1887)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #216
  {DBGFIELD(/*II_MFGC0*/ 1895)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #217
  {DBGFIELD(/*II_MFHC0*/ 1904)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #218
  {DBGFIELD(/*II_MFHC1*/ 1913)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #219
  {DBGFIELD(/*II_MFHGC0*/ 1922)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #220
  {DBGFIELD(/*II_MFTR*/ 1932)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #221
  {DBGFIELD(/*II_MIN_S*/ 1940)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #222
  {DBGFIELD(/*II_MINA_D*/ 1949)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #223
  {DBGFIELD(/*II_MIN_D*/ 1959)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #224
  {DBGFIELD(/*II_MINA_S*/ 1968)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #225
  {DBGFIELD(/*II_MOD*/ 1978)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #226
  {DBGFIELD(/*II_MODU*/ 1985)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #227
  {DBGFIELD(/*II_MOVE*/ 1993)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #228
  {DBGFIELD(/*II_MOVF_D*/ 2001)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #229
  {DBGFIELD(/*II_MOVF*/ 2011)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #230
  {DBGFIELD(/*II_MOVF_S*/ 2019)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #231
  {DBGFIELD(/*II_MOVN_D*/ 2029)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #232
  {DBGFIELD(/*II_MOVN*/ 2039)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #233
  {DBGFIELD(/*II_MOVN_S*/ 2047)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #234
  {DBGFIELD(/*II_MOVT_D*/ 2057)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #235
  {DBGFIELD(/*II_MOVT*/ 2067)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #236
  {DBGFIELD(/*II_MOVT_S*/ 2075)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #237
  {DBGFIELD(/*II_MOVZ_D*/ 2085)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #238
  {DBGFIELD(/*II_MOVZ*/ 2095)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #239
  {DBGFIELD(/*II_MOVZ_S*/ 2103)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #240
  {DBGFIELD(/*II_MSUBF_D*/ 2113)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #241
  {DBGFIELD(/*II_MSUBF_S*/ 2124)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #242
  {DBGFIELD(/*II_MSUB_D*/ 2135)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #243
  {DBGFIELD(/*II_MSUB_S*/ 2145)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #244
  {DBGFIELD(/*II_MTC0*/ 2155)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #245
  {DBGFIELD(/*II_MTC2*/ 2163)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #246
  {DBGFIELD(/*II_MTGC0*/ 2171)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #247
  {DBGFIELD(/*II_MTHC0*/ 2180)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #248
  {DBGFIELD(/*II_MTHC1*/ 2189)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #249
  {DBGFIELD(/*II_MTHGC0*/ 2198)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #250
  {DBGFIELD(/*II_MTTR*/ 2208)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #251
  {DBGFIELD(/*II_MUH*/ 2216)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #252
  {DBGFIELD(/*II_MUHU*/ 2223)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #253
  {DBGFIELD(/*II_MUL*/ 2231)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #254
  {DBGFIELD(/*II_MULR_PS*/ 2238)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #255
  {DBGFIELD(/*II_MULU*/ 2249)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #256
  {DBGFIELD(/*II_NMADD_D*/ 2257)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #257
  {DBGFIELD(/*II_NMADD_S*/ 2268)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #258
  {DBGFIELD(/*II_NMSUB_D*/ 2279)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #259
  {DBGFIELD(/*II_NMSUB_S*/ 2290)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #260
  {DBGFIELD(/*II_NOR*/ 2301)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #261
  {DBGFIELD(/*II_NOT*/ 2308)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #262
  {DBGFIELD(/*II_OR*/ 2315)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #263
  {DBGFIELD(/*II_ORI*/ 2321)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #264
  {DBGFIELD(/*II_PAUSE*/ 2328)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #265
  {DBGFIELD(/*II_PREF*/ 2337)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #266
  {DBGFIELD(/*II_PREFE*/ 2345)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #267
  {DBGFIELD(/*II_RDHWR*/ 2354)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #268
  {DBGFIELD(/*II_RDPGPR*/ 2363)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #269
  {DBGFIELD(/*II_RECIP_D*/ 2373)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #270
  {DBGFIELD(/*II_RECIP_S*/ 2384)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #271
  {DBGFIELD(/*II_RINT_D*/ 2395)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #272
  {DBGFIELD(/*II_RINT_S*/ 2405)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #273
  {DBGFIELD(/*II_ROTR*/ 2415)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #274
  {DBGFIELD(/*II_ROTRV*/ 2423)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #275
  {DBGFIELD(/*II_ROUND*/ 2432)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #276
  {DBGFIELD(/*II_RSQRT_D*/ 2441)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #277
  {DBGFIELD(/*II_RSQRT_S*/ 2452)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #278
  {DBGFIELD(/*II_RESTORE*/ 2463)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #279
  {DBGFIELD(/*II_SB*/ 2474)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #280
  {DBGFIELD(/*II_SBE*/ 2480)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #281
  {DBGFIELD(/*II_SC*/ 2487)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #282
  {DBGFIELD(/*II_SCD*/ 2493)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #283
  {DBGFIELD(/*II_SCE*/ 2500)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #284
  {DBGFIELD(/*II_SD*/ 2507)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #285
  {DBGFIELD(/*II_SDBBP*/ 2513)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #286
  {DBGFIELD(/*II_SDC1*/ 2522)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #287
  {DBGFIELD(/*II_SDC2*/ 2530)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #288
  {DBGFIELD(/*II_SDC3*/ 2538)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #289
  {DBGFIELD(/*II_SDL*/ 2546)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #290
  {DBGFIELD(/*II_SDR*/ 2553)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #291
  {DBGFIELD(/*II_SDXC1*/ 2560)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #292
  {DBGFIELD(/*II_SEB*/ 2569)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #293
  {DBGFIELD(/*II_SEH*/ 2576)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #294
  {DBGFIELD(/*II_SELCCZ*/ 2583)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #295
  {DBGFIELD(/*II_SELCCZ_D*/ 2593)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #296
  {DBGFIELD(/*II_SELCCZ_S*/ 2605)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #297
  {DBGFIELD(/*II_SEL_D*/ 2617)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #298
  {DBGFIELD(/*II_SEL_S*/ 2626)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #299
  {DBGFIELD(/*II_SEQ_SNE*/ 2635)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #300
  {DBGFIELD(/*II_SEQI_SNEI*/ 2646)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #301
  {DBGFIELD(/*II_SH*/ 2659)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #302
  {DBGFIELD(/*II_SHE*/ 2665)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #303
  {DBGFIELD(/*II_SIGRIE*/ 2672)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #304
  {DBGFIELD(/*II_SLL*/ 2682)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #305
  {DBGFIELD(/*II_SLLV*/ 2689)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #306
  {DBGFIELD(/*II_SLT_SLTU*/ 2697)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #307
  {DBGFIELD(/*II_SLTI_SLTIU*/ 2709)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #308
  {DBGFIELD(/*II_SRA*/ 2723)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #309
  {DBGFIELD(/*II_SRAV*/ 2730)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #310
  {DBGFIELD(/*II_SRL*/ 2738)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #311
  {DBGFIELD(/*II_SRLV*/ 2745)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #312
  {DBGFIELD(/*II_SSNOP*/ 2753)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #313
  {DBGFIELD(/*II_SUB*/ 2762)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #314
  {DBGFIELD(/*II_SUBU*/ 2769)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #315
  {DBGFIELD(/*II_SUXC1*/ 2777)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #316
  {DBGFIELD(/*II_SW*/ 2786)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #317
  {DBGFIELD(/*II_SWC1*/ 2792)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #318
  {DBGFIELD(/*II_SWC2*/ 2800)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #319
  {DBGFIELD(/*II_SWC3*/ 2808)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #320
  {DBGFIELD(/*II_SWE*/ 2816)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #321
  {DBGFIELD(/*II_SWL*/ 2823)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #322
  {DBGFIELD(/*II_SWLE*/ 2830)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #323
  {DBGFIELD(/*II_SWM*/ 2838)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #324
  {DBGFIELD(/*II_SWP*/ 2845)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #325
  {DBGFIELD(/*II_SWR*/ 2852)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #326
  {DBGFIELD(/*II_SWRE*/ 2859)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #327
  {DBGFIELD(/*II_SWXC1*/ 2867)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #328
  {DBGFIELD(/*II_SYNC*/ 2876)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #329
  {DBGFIELD(/*II_SYNCI*/ 2884)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #330
  {DBGFIELD(/*II_SYSCALL*/ 2893)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #331
  {DBGFIELD(/*II_SAVE*/ 2904)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #332
  {DBGFIELD(/*II_TEQ*/ 2912)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #333
  {DBGFIELD(/*II_TEQI*/ 2919)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #334
  {DBGFIELD(/*II_TGE*/ 2927)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #335
  {DBGFIELD(/*II_TGEI*/ 2934)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #336
  {DBGFIELD(/*II_TGEIU*/ 2942)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #337
  {DBGFIELD(/*II_TGEU*/ 2951)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #338
  {DBGFIELD(/*II_TLBGINV*/ 2959)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #339
  {DBGFIELD(/*II_TLBGINVF*/ 2970)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #340
  {DBGFIELD(/*II_TLBGP*/ 2982)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #341
  {DBGFIELD(/*II_TLBGR*/ 2991)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #342
  {DBGFIELD(/*II_TLBGWI*/ 3000)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #343
  {DBGFIELD(/*II_TLBGWR*/ 3010)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #344
  {DBGFIELD(/*II_TLBINV*/ 3020)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #345
  {DBGFIELD(/*II_TLBINVF*/ 3030)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #346
  {DBGFIELD(/*II_TLBP*/ 3041)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #347
  {DBGFIELD(/*II_TLBR*/ 3049)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #348
  {DBGFIELD(/*II_TLBWI*/ 3057)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #349
  {DBGFIELD(/*II_TLBWR*/ 3066)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #350
  {DBGFIELD(/*II_TLT*/ 3075)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #351
  {DBGFIELD(/*II_TLTI*/ 3082)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #352
  {DBGFIELD(/*II_TTLTIU*/ 3090)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #353
  {DBGFIELD(/*II_TLTU*/ 3100)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #354
  {DBGFIELD(/*II_TNE*/ 3108)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #355
  {DBGFIELD(/*II_TNEI*/ 3115)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #356
  {DBGFIELD(/*II_TRUNC*/ 3123)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #357
  {DBGFIELD(/*II_WAIT*/ 3132)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #358
  {DBGFIELD(/*II_WRPGPR*/ 3140)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #359
  {DBGFIELD(/*II_WSBH*/ 3150)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #360
  {DBGFIELD(/*II_XOR*/ 3158)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #361
  {DBGFIELD(/*II_XORI*/ 3165)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #362
  {DBGFIELD(/*II_YIELD*/ 3173)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #363
  {DBGFIELD(/*SB*/ 3182)                 1, false, false, false, 37, 2,  1, 1,  0, 0}, // #364
  {DBGFIELD(/*SD*/ 3185)                 1, false, false, false, 37, 2,  1, 1,  0, 0}, // #365
  {DBGFIELD(/*SH*/ 3188)                 1, false, false, false, 37, 2,  1, 1,  0, 0}, // #366
  {DBGFIELD(/*SW*/ 3191)                 1, false, false, false, 37, 2,  1, 1,  0, 0}, // #367
  {DBGFIELD(/*SDC1_SDC164*/ 3194)        1, false, false, false, 37, 2,  1, 1,  0, 0}, // #368
  {DBGFIELD(/*SWC1*/ 3206)               1, false, false, false, 37, 2,  1, 1,  0, 0}, // #369
  {DBGFIELD(/*SWC2_R6*/ 3211)            1, false, false, false, 37, 2,  1, 1,  0, 0}, // #370
  {DBGFIELD(/*SDC2_R6*/ 3219)            1, false, false, false, 37, 2,  1, 1,  0, 0}, // #371
  {DBGFIELD(/*SDC3*/ 3227)               1, false, false, false, 37, 2,  1, 1,  0, 0}, // #372
  {DBGFIELD(/*SC_R6_SC64_R6*/ 3232)      1, false, false, false, 39, 2, 14, 1,  0, 0}, // #373
  {DBGFIELD(/*SCD_R6*/ 3246)             1, false, false, false, 39, 2, 14, 1,  0, 0}, // #374
  {DBGFIELD(/*SYNCI*/ 3253)              1, false, false, false, 39, 2, 14, 1,  0, 0}, // #375
  {DBGFIELD(/*TLBP*/ 3259)               1, false, false, false, 39, 2, 14, 1,  0, 0}, // #376
  {DBGFIELD(/*TLBR*/ 3264)               1, false, false, false, 39, 2, 14, 1,  0, 0}, // #377
  {DBGFIELD(/*TLBWI*/ 3269)              1, false, false, false, 39, 2, 14, 1,  0, 0}, // #378
  {DBGFIELD(/*TLBWR*/ 3275)              1, false, false, false, 39, 2, 14, 1,  0, 0}, // #379
  {DBGFIELD(/*TLBINV*/ 3281)             1, false, false, false, 39, 2, 14, 1,  0, 0}, // #380
  {DBGFIELD(/*TLBINVF*/ 3288)            1, false, false, false, 39, 2, 14, 1,  0, 0}, // #381
  {DBGFIELD(/*CACHE_R6*/ 3296)           1, false, false, false, 39, 2, 14, 1,  0, 0}, // #382
  {DBGFIELD(/*LB_LB64*/ 3305)            1, false, false, false, 37, 2,  5, 1,  0, 0}, // #383
  {DBGFIELD(/*LBu_LBu64*/ 3313)          1, false, false, false, 37, 2,  5, 1,  0, 0}, // #384
  {DBGFIELD(/*LD*/ 3323)                 1, false, false, false, 37, 2,  5, 1,  0, 0}, // #385
  {DBGFIELD(/*LH_LH64*/ 3326)            1, false, false, false, 37, 2,  5, 1,  0, 0}, // #386
  {DBGFIELD(/*LHu_LHu64*/ 3334)          1, false, false, false, 37, 2,  5, 1,  0, 0}, // #387
  {DBGFIELD(/*LW_LW64*/ 3344)            1, false, false, false, 37, 2,  5, 1,  0, 0}, // #388
  {DBGFIELD(/*LWu*/ 3352)                1, false, false, false, 37, 2,  5, 1,  0, 0}, // #389
  {DBGFIELD(/*LDC1_LDC164*/ 3356)        1, false, false, false, 37, 2,  5, 1,  0, 0}, // #390
  {DBGFIELD(/*LWC1*/ 3368)               1, false, false, false, 37, 2,  5, 1,  0, 0}, // #391
  {DBGFIELD(/*LD_F16_ST_F16*/ 3373)      1, false, false, false, 37, 2,  5, 1,  0, 0}, // #392
  {DBGFIELD(/*LDC2_R6*/ 3387)            1, false, false, false, 37, 2,  5, 1,  0, 0}, // #393
  {DBGFIELD(/*LDC3*/ 3395)               1, false, false, false, 37, 2,  5, 1,  0, 0}, // #394
  {DBGFIELD(/*LWC2_R6*/ 3400)            1, false, false, false, 37, 2,  5, 1,  0, 0}, // #395
  {DBGFIELD(/*LLD_R6*/ 3408)             1, false, false, false, 37, 2,  5, 1,  0, 0}, // #396
  {DBGFIELD(/*LL_R6_LL64_R6*/ 3415)      1, false, false, false, 37, 2,  5, 1,  0, 0}, // #397
  {DBGFIELD(/*LWPC*/ 3429)               1, false, false, false, 37, 2,  5, 1,  0, 0}, // #398
  {DBGFIELD(/*LWUPC*/ 3434)              1, false, false, false, 37, 2,  5, 1,  0, 0}, // #399
  {DBGFIELD(/*LDPC*/ 3440)               1, false, false, false, 37, 2,  5, 1,  0, 0}, // #400
  {DBGFIELD(/*ST_B_ST_H_ST_W_ST_D*/ 3445) 1, false, false, false, 37, 2,  5, 1,  0, 0}, // #401
  {DBGFIELD(/*LWL64*/ 3465)              1, false, false, false, 37, 2,  5, 1,  0, 0}, // #402
  {DBGFIELD(/*LWR64*/ 3471)              1, false, false, false, 37, 2,  5, 1,  0, 0}, // #403
  {DBGFIELD(/*SB64*/ 3477)               1, false, false, false, 37, 2,  5, 1,  0, 0}, // #404
  {DBGFIELD(/*SH64*/ 3482)               1, false, false, false, 37, 2,  5, 1,  0, 0}, // #405
  {DBGFIELD(/*SW64*/ 3487)               1, false, false, false, 37, 2,  5, 1,  0, 0}, // #406
  {DBGFIELD(/*SWL64*/ 3492)              1, false, false, false, 37, 2,  5, 1,  0, 0}, // #407
  {DBGFIELD(/*SWR64*/ 3498)              1, false, false, false, 37, 2,  5, 1,  0, 0}, // #408
  {DBGFIELD(/*PREF_PREF_R6*/ 3504)       1, false, false, false, 37, 2,  1, 1,  0, 0}, // #409
  {DBGFIELD(/*PAUSE*/ 3517)              1, false, false, false, 37, 2,  1, 1,  0, 0}, // #410
  {DBGFIELD(/*SYNC*/ 3523)               1, false, false, false, 39, 2, 13, 1,  0, 0}, // #411
  {DBGFIELD(/*J_TAILCALL*/ 3528)         1, false, false, false, 41, 2,  1, 1,  0, 0}, // #412
  {DBGFIELD(/*JAL*/ 3539)                1, false, false, false, 41, 2,  1, 1,  0, 0}, // #413
  {DBGFIELD(/*JALR_JALR64_JALR64Pseudo_JALRHBPseudo_JALRPseudo_JALRHB64Pseudo*/ 3543) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #414
  {DBGFIELD(/*B*/ 3607)                  1, false, false, false, 41, 2,  1, 1,  0, 0}, // #415
  {DBGFIELD(/*BEQ_BNE_BEQ64_BNE64*/ 3609) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #416
  {DBGFIELD(/*BGEZ_BGTZ_BLEZ_BLTZ_BGEZ64_BGTZ64_BLEZ64_BLTZ64*/ 3629) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #417
  {DBGFIELD(/*JIALC_JIALC64_JIC*/ 3677)  1, false, false, false, 41, 2,  1, 1,  0, 0}, // #418
  {DBGFIELD(/*JIC64*/ 3695)              1, false, false, false, 41, 2,  1, 1,  0, 0}, // #419
  {DBGFIELD(/*JR64_TAILCALL64R6REG_TAILCALLR6REG_TAILCALLHB64R6REG_TAILCALLHBR6REG*/ 3701) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #420
  {DBGFIELD(/*JR_HB_R6_JR_HB64_R6*/ 3770) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #421
  {DBGFIELD(/*NAL*/ 3790)                1, false, false, false, 41, 2,  1, 1,  0, 0}, // #422
  {DBGFIELD(/*SDBBP_R6*/ 3794)           1, false, false, false, 41, 2,  1, 1,  0, 0}, // #423
  {DBGFIELD(/*SYSCALL*/ 3803)            1, false, false, false, 41, 2,  1, 1,  0, 0}, // #424
  {DBGFIELD(/*BEQC64_BGEC64_BGEUC64_BLTC64_BLTUC64_BNEC64_BEQC_BNEC_BGEC_BLTC_BGEUC_BLTUC_BOVC_BNVC*/ 3811) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #425
  {DBGFIELD(/*BEQZC64_BGTZC64_BLEZC64_BNEZC64_BEQZC_BNEZC_BLEZC_BGEZC_BGTZC_BLTZC_BEQZALC_BNEZALC_BLEZALC_BGEZALC_BGTZALC_BLTZALC_BGEZC64_BLTZC64*/ 3897) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #426
  {DBGFIELD(/*PseudoIndirectBranchR6_PseudoIndirectBranch64R6_PseudoIndrectHazardBranch64R6_PseudoIndrectHazardBranchR6*/ 4029) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #427
  {DBGFIELD(/*BC_BAL*/ 4135)             1, false, false, false, 41, 2,  1, 1,  0, 0}, // #428
  {DBGFIELD(/*BALC*/ 4142)               1, false, false, false, 41, 2,  1, 1,  0, 0}, // #429
  {DBGFIELD(/*BC1EQZ_BC1NEZ*/ 4147)      1, false, false, false, 41, 2,  1, 1,  0, 0}, // #430
  {DBGFIELD(/*BREAK*/ 4161)              1, false, false, false, 41, 2,  1, 1,  0, 0}, // #431
  {DBGFIELD(/*ERET*/ 4167)               1, false, false, false, 41, 2,  1, 1,  0, 0}, // #432
  {DBGFIELD(/*ERETNC*/ 4172)             1, false, false, false, 41, 2,  1, 1,  0, 0}, // #433
  {DBGFIELD(/*BAL_BR*/ 4179)             1, false, false, false, 41, 2,  1, 1,  0, 0}, // #434
  {DBGFIELD(/*DERET*/ 4186)              1, false, false, false, 41, 2,  1, 1,  0, 0}, // #435
  {DBGFIELD(/*JALR_HB_JALR_HB64*/ 4192)  1, false, false, false, 41, 2,  1, 1,  0, 0}, // #436
  {DBGFIELD(/*PseudoReturn_PseudoReturn64*/ 4210) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #437
  {DBGFIELD(/*ERet_RetRA*/ 4238)         1, false, false, false, 41, 2,  1, 1,  0, 0}, // #438
  {DBGFIELD(/*BC2EQZ_BC2NEZ*/ 4249)      1, false, false, false, 41, 2,  1, 1,  0, 0}, // #439
  {DBGFIELD(/*TLT*/ 4263)                1, false, false, false, 41, 2,  1, 1,  0, 0}, // #440
  {DBGFIELD(/*TLTU*/ 4267)               1, false, false, false, 41, 2,  1, 1,  0, 0}, // #441
  {DBGFIELD(/*TNE*/ 4272)                1, false, false, false, 41, 2,  1, 1,  0, 0}, // #442
  {DBGFIELD(/*WAIT*/ 4276)               1, false, false, false, 41, 2,  1, 1,  0, 0}, // #443
  {DBGFIELD(/*DI*/ 4281)                 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #444
  {DBGFIELD(/*TRAP*/ 4284)               1, false, false, false, 41, 2,  1, 1,  0, 0}, // #445
  {DBGFIELD(/*EI*/ 4289)                 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #446
  {DBGFIELD(/*ADD*/ 4292)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #447
  {DBGFIELD(/*ADDiu*/ 4296)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #448
  {DBGFIELD(/*ADDIUPC*/ 4302)            1, false, false, false, 26, 1,  1, 1,  0, 0}, // #449
  {DBGFIELD(/*ADDu*/ 4310)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #450
  {DBGFIELD(/*ALIGN*/ 4315)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #451
  {DBGFIELD(/*ALUIPC*/ 4321)             1, false, false, false, 26, 1,  1, 1,  0, 0}, // #452
  {DBGFIELD(/*AND_AND64_ANDi64*/ 4328)   1, false, false, false, 26, 1,  1, 1,  0, 0}, // #453
  {DBGFIELD(/*ANDi*/ 4345)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #454
  {DBGFIELD(/*AUI*/ 4350)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #455
  {DBGFIELD(/*AUIPC*/ 4354)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #456
  {DBGFIELD(/*BITSWAP*/ 4360)            1, false, false, false, 26, 1,  1, 1,  0, 0}, // #457
  {DBGFIELD(/*CFC1*/ 4368)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #458
  {DBGFIELD(/*CLO_R6*/ 4373)             1, false, false, false, 26, 1,  1, 1,  0, 0}, // #459
  {DBGFIELD(/*CLZ_R6*/ 4380)             1, false, false, false, 26, 1,  1, 1,  0, 0}, // #460
  {DBGFIELD(/*CTC1*/ 4387)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #461
  {DBGFIELD(/*DADD*/ 4392)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #462
  {DBGFIELD(/*DADDiu*/ 4397)             1, false, false, false, 26, 1,  1, 1,  0, 0}, // #463
  {DBGFIELD(/*DADDu*/ 4404)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #464
  {DBGFIELD(/*DAHI*/ 4410)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #465
  {DBGFIELD(/*DALIGN*/ 4415)             1, false, false, false, 26, 1,  1, 1,  0, 0}, // #466
  {DBGFIELD(/*DATI*/ 4422)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #467
  {DBGFIELD(/*DAUI*/ 4427)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #468
  {DBGFIELD(/*DBITSWAP*/ 4432)           1, false, false, false, 26, 1,  1, 1,  0, 0}, // #469
  {DBGFIELD(/*DCLO_R6*/ 4441)            1, false, false, false, 26, 1,  1, 1,  0, 0}, // #470
  {DBGFIELD(/*DCLZ_R6*/ 4449)            1, false, false, false, 26, 1,  1, 1,  0, 0}, // #471
  {DBGFIELD(/*DEXT_DEXT64_32_DEXTM_DEXTU_EXT*/ 4457) 1, false, false, false, 26, 1,  1, 1,  0, 0}, // #472
  {DBGFIELD(/*DINS_DINSM_DINSU_INS*/ 4488) 1, false, false, false, 26, 1,  1, 1,  0, 0}, // #473
  {DBGFIELD(/*DLSA_R6_DLSA*/ 4509)       1, false, false, false, 26, 1,  1, 1,  0, 0}, // #474
  {DBGFIELD(/*DMFC1*/ 4522)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #475
  {DBGFIELD(/*DMTC1*/ 4528)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #476
  {DBGFIELD(/*DROTR*/ 4534)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #477
  {DBGFIELD(/*DROTR32*/ 4540)            1, false, false, false, 26, 1,  1, 1,  0, 0}, // #478
  {DBGFIELD(/*DROTRV*/ 4548)             1, false, false, false, 26, 1,  1, 1,  0, 0}, // #479
  {DBGFIELD(/*DSBH*/ 4555)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #480
  {DBGFIELD(/*DSHD*/ 4560)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #481
  {DBGFIELD(/*DSLL_DSLL64_32*/ 4565)     1, false, false, false, 26, 1,  1, 1,  0, 0}, // #482
  {DBGFIELD(/*DSLL32*/ 4580)             1, false, false, false, 26, 1,  1, 1,  0, 0}, // #483
  {DBGFIELD(/*DSLLV*/ 4587)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #484
  {DBGFIELD(/*DSRA*/ 4593)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #485
  {DBGFIELD(/*DSRA32*/ 4598)             1, false, false, false, 26, 1,  1, 1,  0, 0}, // #486
  {DBGFIELD(/*DSRAV*/ 4605)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #487
  {DBGFIELD(/*DSRL*/ 4611)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #488
  {DBGFIELD(/*DSRL32*/ 4616)             1, false, false, false, 26, 1,  1, 1,  0, 0}, // #489
  {DBGFIELD(/*DSRLV*/ 4623)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #490
  {DBGFIELD(/*DSUB*/ 4629)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #491
  {DBGFIELD(/*DSUBu*/ 4634)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #492
  {DBGFIELD(/*LSA_LSA_R6*/ 4640)         1, false, false, false, 26, 1,  1, 1,  0, 0}, // #493
  {DBGFIELD(/*LUi_LUi64*/ 4651)          1, false, false, false, 26, 1,  1, 1,  0, 0}, // #494
  {DBGFIELD(/*MFC1_MFC1_D64_ExtractElementF64_ExtractElementF64_64*/ 4661) 1, false, false, false, 26, 1,  1, 1,  0, 0}, // #495
  {DBGFIELD(/*MFC0*/ 4714)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #496
  {DBGFIELD(/*MFC2*/ 4719)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #497
  {DBGFIELD(/*MTC0*/ 4724)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #498
  {DBGFIELD(/*MTC2*/ 4729)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #499
  {DBGFIELD(/*MFHC1_D32_MFHC1_D64*/ 4734) 1, false, false, false, 26, 1,  1, 1,  0, 0}, // #500
  {DBGFIELD(/*MTC1_MTC1_D64_BuildPairF64_BuildPairF64_64*/ 4754) 1, false, false, false, 26, 1,  1, 1,  0, 0}, // #501
  {DBGFIELD(/*MTHC1_D32_MTHC1_D64*/ 4797) 1, false, false, false, 26, 1,  1, 1,  0, 0}, // #502
  {DBGFIELD(/*NOP_LONG_BRANCH_LUi2Op_64_LONG_BRANCH_DADDiu2Op_LONG_BRANCH_DADDiu*/ 4817) 1, false, false, false, 26, 1,  1, 1,  0, 0}, // #503
  {DBGFIELD(/*NOR_NOR64*/ 4884)          1, false, false, false, 26, 1,  1, 1,  0, 0}, // #504
  {DBGFIELD(/*OR_OR64_ORi64*/ 4894)      1, false, false, false, 26, 1,  1, 1,  0, 0}, // #505
  {DBGFIELD(/*ORi*/ 4908)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #506
  {DBGFIELD(/*ROTR*/ 4912)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #507
  {DBGFIELD(/*ROTRV*/ 4917)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #508
  {DBGFIELD(/*SEB_SEB64*/ 4923)          1, false, false, false, 26, 1,  1, 1,  0, 0}, // #509
  {DBGFIELD(/*SEH_SEH64*/ 4933)          1, false, false, false, 26, 1,  1, 1,  0, 0}, // #510
  {DBGFIELD(/*SELEQZ_SELEQZ64_SELNEZ_SELNEZ64*/ 4943) 1, false, false, false, 26, 1,  1, 1,  0, 0}, // #511
  {DBGFIELD(/*SLL_SLL64_32_SLL64_64*/ 4975) 1, false, false, false, 26, 1,  1, 1,  0, 0}, // #512
  {DBGFIELD(/*SLLV*/ 4997)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #513
  {DBGFIELD(/*SLT_SLTu_SLT64_SLTu64*/ 5002) 1, false, false, false, 26, 1,  1, 1,  0, 0}, // #514
  {DBGFIELD(/*SLTi_SLTiu_SLTi64_SLTiu64*/ 5024) 1, false, false, false, 26, 1,  1, 1,  0, 0}, // #515
  {DBGFIELD(/*SRA*/ 5050)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #516
  {DBGFIELD(/*SRAV*/ 5054)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #517
  {DBGFIELD(/*SRL*/ 5059)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #518
  {DBGFIELD(/*SRLV*/ 5063)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #519
  {DBGFIELD(/*SSNOP*/ 5068)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #520
  {DBGFIELD(/*SUB*/ 5074)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #521
  {DBGFIELD(/*SUBu*/ 5078)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #522
  {DBGFIELD(/*WSBH*/ 5083)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #523
  {DBGFIELD(/*XOR_XOR64_XORi64*/ 5088)   1, false, false, false, 26, 1,  1, 1,  0, 0}, // #524
  {DBGFIELD(/*XORi*/ 5105)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #525
  {DBGFIELD(/*TEQ*/ 5110)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #526
  {DBGFIELD(/*TGE*/ 5114)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #527
  {DBGFIELD(/*TGEU*/ 5118)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #528
  {DBGFIELD(/*COPY*/ 5123)               1, false, false, false, 26, 1,  1, 1,  0, 0}, // #529
  {DBGFIELD(/*SELNEZ_D_SELEQZ_D*/ 5128)  1, false, false, false, 26, 1,  1, 1,  0, 0}, // #530
  {DBGFIELD(/*SELNEZ_S_SELEQZ_S*/ 5146)  1, false, false, false, 26, 1,  1, 1,  0, 0}, // #531
  {DBGFIELD(/*SEL_D*/ 5164)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #532
  {DBGFIELD(/*SEL_S*/ 5170)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #533
  {DBGFIELD(/*EHB*/ 5176)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #534
  {DBGFIELD(/*RDHWR_RDHWR64*/ 5180)      1, false, false, false, 26, 1,  1, 1,  0, 0}, // #535
  {DBGFIELD(/*EVP*/ 5194)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #536
  {DBGFIELD(/*DVP*/ 5198)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #537
  {DBGFIELD(/*DMFC0*/ 5202)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #538
  {DBGFIELD(/*DMFC2*/ 5208)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #539
  {DBGFIELD(/*DMTC0*/ 5214)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #540
  {DBGFIELD(/*DMTC2*/ 5220)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #541
  {DBGFIELD(/*MUL_R6*/ 5226)             1, false, false, false, 16, 1,  3, 1,  0, 0}, // #542
  {DBGFIELD(/*MULU*/ 5233)               1, false, false, false, 16, 1,  3, 1,  0, 0}, // #543
  {DBGFIELD(/*MUH*/ 5238)                1, false, false, false, 16, 1,  3, 1,  0, 0}, // #544
  {DBGFIELD(/*MUHU*/ 5242)               1, false, false, false, 16, 1,  3, 1,  0, 0}, // #545
  {DBGFIELD(/*DMUL_R6_DMULU*/ 5247)      1, false, false, false, 16, 1,  3, 1,  0, 0}, // #546
  {DBGFIELD(/*DMUH*/ 5261)               1, false, false, false, 16, 1,  3, 1,  0, 0}, // #547
  {DBGFIELD(/*DMUHU*/ 5266)              1, false, false, false, 16, 1,  3, 1,  0, 0}, // #548
  {DBGFIELD(/*DIV*/ 5272)                1, false, false, false, 16, 1,  9, 1,  0, 0}, // #549
  {DBGFIELD(/*DIVU*/ 5276)               1, false, false, false, 16, 1,  9, 1,  0, 0}, // #550
  {DBGFIELD(/*MOD*/ 5281)                1, false, false, false, 16, 1,  9, 1,  0, 0}, // #551
  {DBGFIELD(/*MODU*/ 5285)               1, false, false, false, 16, 1,  9, 1,  0, 0}, // #552
  {DBGFIELD(/*DDIV*/ 5290)               1, false, false, false, 16, 1,  9, 1,  0, 0}, // #553
  {DBGFIELD(/*DMOD*/ 5295)               1, false, false, false, 16, 1,  9, 1,  0, 0}, // #554
  {DBGFIELD(/*DDIVU*/ 5300)              1, false, false, false, 16, 1,  9, 1,  0, 0}, // #555
  {DBGFIELD(/*DMODU*/ 5306)              1, false, false, false, 16, 1,  9, 1,  0, 0}, // #556
  {DBGFIELD(/*MOD_S_B_MOD_S_D_MOD_S_H_MOD_S_W_MOD_U_B_MOD_U_D_MOD_U_H_MOD_U_W*/ 5312) 1, false, false, false, 16, 1,  9, 1,  0, 0}, // #557
  {DBGFIELD(/*FABS_S*/ 5376)             1, false, false, false, 43, 2,  1, 1,  0, 0}, // #558
  {DBGFIELD(/*FNEG_S_FNEG_D32_FNEG_D64*/ 5383) 1, false, false, false, 43, 2,  1, 1,  0, 0}, // #559
  {DBGFIELD(/*FMOV_S*/ 5408)             1, false, false, false, 43, 2,  1, 1,  0, 0}, // #560
  {DBGFIELD(/*FMOV_D32_FMOV_D64*/ 5415)  1, false, false, false, 43, 2,  1, 1,  0, 0}, // #561
  {DBGFIELD(/*CLASS_S*/ 5433)            1, false, false, false, 43, 2,  1, 1,  0, 0}, // #562
  {DBGFIELD(/*CLASS_D*/ 5441)            1, false, false, false, 43, 2,  1, 1,  0, 0}, // #563
  {DBGFIELD(/*FADD_S*/ 5449)             1, false, false, false, 45, 2,  3, 1,  0, 0}, // #564
  {DBGFIELD(/*FSUB_S*/ 5456)             1, false, false, false, 45, 2,  3, 1,  0, 0}, // #565
  {DBGFIELD(/*FSUB_D32_FSUB_D64*/ 5463)  1, false, false, false, 45, 2,  3, 1,  0, 0}, // #566
  {DBGFIELD(/*FMUL_S*/ 5481)             1, false, false, false, 47, 3,  4, 1,  0, 0}, // #567
  {DBGFIELD(/*FMUL_D32_FMUL_D64*/ 5488)  1, false, false, false, 47, 3,  4, 1,  0, 0}, // #568
  {DBGFIELD(/*FDIV_S*/ 5506)             1, false, false, false, 50, 3, 15, 1,  0, 0}, // #569
  {DBGFIELD(/*FSQRT_S*/ 5513)            1, false, false, false, 50, 3, 15, 1,  0, 0}, // #570
  {DBGFIELD(/*FDIV_D32_FDIV_D64*/ 5521)  1, false, false, false, 50, 3, 15, 1,  0, 0}, // #571
  {DBGFIELD(/*FSQRT_D_FSQRT_W_FRSQRT_D_FRSQRT_W_FRCP_D_FRCP_W*/ 5539) 1, false, false, false, 50, 3, 15, 1,  0, 0}, // #572
  {DBGFIELD(/*FSQRT_D32_FSQRT_D64*/ 5587) 1, false, false, false, 50, 3, 15, 1,  0, 0}, // #573
  {DBGFIELD(/*RECIP_S*/ 5607)            1, false, false, false, 50, 3, 15, 1,  0, 0}, // #574
  {DBGFIELD(/*RECIP_D32_RECIP_D64*/ 5615) 1, false, false, false, 50, 3, 15, 1,  0, 0}, // #575
  {DBGFIELD(/*RSQRT_S*/ 5635)            1, false, false, false, 50, 3, 15, 1,  0, 0}, // #576
  {DBGFIELD(/*RSQRT_D32_RSQRT_D64*/ 5643) 1, false, false, false, 50, 3, 15, 1,  0, 0}, // #577
  {DBGFIELD(/*DIV_S_B_DIV_S_D_DIV_S_H_DIV_S_W*/ 5663) 1, false, false, false, 50, 3, 15, 1,  0, 0}, // #578
  {DBGFIELD(/*DIV_U_B_DIV_U_D_DIV_U_H_DIV_U_W*/ 5695) 1, false, false, false, 50, 3, 15, 1,  0, 0}, // #579
  {DBGFIELD(/*ADDV_B_ADDV_H_ADDV_W_ADDV_D_ADDVI_B_ADDVI_H_ADDVI_W_ADDVI_D_SUBV_B_SUBV_H_SUBV_W_SUBV_D_SUBVI_B_SUBVI_H_SUBVI_W_SUBVI_D*/ 5727) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #580
  {DBGFIELD(/*ASUB_S_B_ASUB_S_D_ASUB_S_H_ASUB_S_W*/ 5847) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #581
  {DBGFIELD(/*ASUB_U_B_ASUB_U_D_ASUB_U_H_ASUB_U_W*/ 5883) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #582
  {DBGFIELD(/*SUBSUS_U_B_SUBSUS_U_D_SUBSUS_U_H_SUBSUS_U_W*/ 5919) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #583
  {DBGFIELD(/*MAX_D_MAXA_D*/ 5963)       1, false, false, false, 43, 2,  2, 1,  0, 0}, // #584
  {DBGFIELD(/*MAX_S_MAXA_S*/ 5976)       1, false, false, false, 43, 2,  2, 1,  0, 0}, // #585
  {DBGFIELD(/*MIN_D_MINA_S*/ 5989)       1, false, false, false, 43, 2,  2, 1,  0, 0}, // #586
  {DBGFIELD(/*MIN_S_MINA_D*/ 6002)       1, false, false, false, 43, 2,  2, 1,  0, 0}, // #587
  {DBGFIELD(/*ADD_A_B_ADD_A_H_ADD_A_W_ADD_A_D_ADDS_A_B_ADDS_A_H_ADDS_A_W_ADDS_A_D_ADDS_S_B_ADDS_S_H_ADDS_S_W_ADDS_S_D_ADDS_U_B_ADDS_U_H_ADDS_U_W_ADDS_U_D_HADD_S_H_HADD_S_W_HADD_S_D_HADD_U_H_HADD_U_W_HADD_U_D_SUBS_S_B_SUBS_S_H_SUBS_S_W_SUBS_S_D_SUBS_U_B_SUBS_U_H_SUBS_U_W_SUBS_U_D_SUBSUU_S_B_SUBSUU_S_H_SUBSUU_S_W_SUBSUU_S_D_HSUB_S_H_HSUB_S_W_HSUB_S_D_HSUB_U_H_HSUB_U_W_HSUB_U_D_AVE_S_B_AVE_S_H_AVE_S_W_AVE_S_D_AVE_U_B_AVE_U_H_AVE_U_W_AVE_U_D_AVER_S_B_AVER_S_H_AVER_S_W_AVER_S_D_AVER_U_B_AVER_U_H_AVER_U_W_AVER_U_D_MIN_A_B_MIN_A_H_MIN_A_W_MIN_A_D_MIN_S_B_MIN_S_H_MIN_S_W_MIN_S_D_MIN_U_B_MIN_U_H_MIN_U_W_MIN_U_D_MINI_S_B_MINI_S_H_MINI_S_W_MINI_S_D_MINI_U_B_MINI_U_H_MINI_U_W_MINI_U_D_MAX_A_B_MAX_A_H_MAX_A_W_MAX_A_D_MAX_S_B_MAX_S_H_MAX_S_W_MAX_S_D_MAX_U_B_MAX_U_H_MAX_U_W_MAX_U_D_MAXI_S_B_MAXI_S_H_MAXI_S_W_MAXI_S_D_MAXI_U_B_MAXI_U_H_MAXI_U_W_MAXI_U_D_CEQ_B_CEQ_H_CEQ_W_CEQ_D_CEQI_B_CEQI_H_CEQI_W_CEQI_D_CLE_S_B_CLE_S_H_CLE_S_W_CLE_S_D_CLE_U_B_CLE_U_H_CLE_U_W_CLE_U_D_CLEI_S_B_CLEI_S_H_CLEI_S_W_CLEI_S_D_CLEI_U_B_CLEI_U_H_CLEI_U_W_CLEI_U_D_CLT_S_B_CLT_S_H_CLT_S_W_CLT_S_D_CLT_U_B_CLT_U_H_CLT_U_W_CLT_U_D_CLTI_S_B_CLTI_S_H_CLTI_S_W_CLTI_S_D_CLTI_U_B_CLTI_U_H_CLTI_U_W_CLTI_U_D*/ 6015) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #588
  {DBGFIELD(/*SAT_S_B_SAT_S_H_SAT_S_W_SAT_S_D_SAT_U_B_SAT_U_H_SAT_U_W_SAT_U_D_PCNT_B_PCNT_H_PCNT_W_PCNT_D*/ 7175) 1, false, false, false, 53, 2,  5, 1,  0, 0}, // #589
  {DBGFIELD(/*SLL_B_SLL_H_SLL_W_SLL_D_SLLI_B_SLLI_H_SLLI_W_SLLI_D_SRA_B_SRA_H_SRA_W_SRA_D_SRAI_B_SRAI_H_SRAI_W_SRAI_D_SRAR_B_SRAR_H_SRAR_W_SRAR_D_SRARI_B_SRARI_H_SRARI_W_SRARI_D_SRL_B_SRL_H_SRL_W_SRL_D_SRLI_B_SRLI_H_SRLI_W_SRLI_D_SRLR_B_SRLR_H_SRLR_W_SRLR_D_SRLRI_B_SRLRI_H_SRLRI_W_SRLRI_D_NLOC_B_NLOC_H_NLOC_W_NLOC_D_NLZC_B_NLZC_H_NLZC_W_NLZC_D_BNEG_B_BNEG_H_BNEG_W_BNEG_D_BNEGI_B_BNEGI_H_BNEGI_W_BNEGI_D_BCLR_B_BCLR_H_BCLR_W_BCLR_D_BCLRI_B_BCLRI_H_BCLRI_W_BCLRI_D_SHF_B_SHF_H_SHF_W*/ 7267) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #590
  {DBGFIELD(/*AND_V_ANDI_B_OR_V_ORI_B_XOR_V_XORI_B_NOR_V_NORI_B*/ 7737) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #591
  {DBGFIELD(/*NOR_V_D_PSEUDO_NOR_V_H_PSEUDO_NOR_V_W_PSEUDO*/ 7787) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #592
  {DBGFIELD(/*OR_V_D_PSEUDO_OR_V_H_PSEUDO_OR_V_W_PSEUDO*/ 7832) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #593
  {DBGFIELD(/*XOR_V_D_PSEUDO_XOR_V_H_PSEUDO_XOR_V_W_PSEUDO*/ 7874) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #594
  {DBGFIELD(/*AND_V_D_PSEUDO_AND_V_H_PSEUDO_AND_V_W_PSEUDO*/ 7919) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #595
  {DBGFIELD(/*ILVEV_B_ILVEV_D_ILVEV_H_ILVEV_W*/ 7964) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #596
  {DBGFIELD(/*ILVL_B_ILVL_D_ILVL_H_ILVL_W*/ 7996) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #597
  {DBGFIELD(/*ILVOD_B_ILVOD_D_ILVOD_H_ILVOD_W*/ 8024) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #598
  {DBGFIELD(/*ILVR_B_ILVR_D_ILVR_H_ILVR_W*/ 8056) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #599
  {DBGFIELD(/*PCKEV_B_PCKEV_D_PCKEV_H_PCKEV_W*/ 8084) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #600
  {DBGFIELD(/*PCKOD_B_PCKOD_D_PCKOD_H_PCKOD_W*/ 8116) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #601
  {DBGFIELD(/*FILL_B_FILL_D_FILL_H_FILL_W*/ 8148) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #602
  {DBGFIELD(/*FILL_FD_PSEUDO_FILL_FW_PSEUDO*/ 8176) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #603
  {DBGFIELD(/*INSERT_FD_PSEUDO_INSERT_FW_PSEUDO*/ 8206) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #604
  {DBGFIELD(/*SPLAT_B_SPLAT_D_SPLAT_H_SPLAT_W*/ 8240) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #605
  {DBGFIELD(/*SPLATI_B_SPLATI_D_SPLATI_H_SPLATI_W*/ 8272) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #606
  {DBGFIELD(/*CTCMSA_CFCMSA_COPY_S_B_COPY_S_H_COPY_S_W_COPY_S_D_COPY_U_B_COPY_U_H_COPY_U_W_BNZ_B_BNZ_H_BNZ_W_BNZ_D_BNZ_V_BZ_B_BZ_H_BZ_W_BZ_D_BZ_V*/ 8308) 1, false, false, false, 43, 2,  1, 1,  0, 0}, // #607
  {DBGFIELD(/*LD_B_LD_H_LD_W_LD_D*/ 8440) 1, false, false, false, 53, 2,  5, 1,  0, 0}, // #608
  {DBGFIELD(/*LDI_B_LDI_H_LDI_W_LDI_D_MOVE_V*/ 8460) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #609
  {DBGFIELD(/*FCAF_W_FCAF_D_FCUN_W_FCUN_D_FCOR_W_FCOR_D_FCEQ_W_FCEQ_D_FCUNE_W_FCUNE_D_FCUEQ_W_FCUEQ_D_FCNE_W_FCNE_D_FCLT_W_FCLT_D_FCULT_W_FCULT_D_FCLE_W_FCLE_D_FCULE_W_FCULE_D_FSAF_W_FSAF_D_FSUN_W_FSUN_D_FSOR_W_FSOR_D_FSEQ_W_FSEQ_D_FSUNE_W_FSUNE_D_FSUEQ_W_FSUEQ_D_FSNE_W_FSNE_D_FSLT_W_FSLT_D_FSULT_W_FSULT_D_FSLE_W_FSLE_D_FSULE_W_FSULE_D*/ 8491) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #610
  {DBGFIELD(/*FMAX_W_FMAX_D_FMAX_A_W_FMAX_A_D_FMIN_W_FMIN_D_FMIN_A_W_FMIN_A_D_FCLASS_W_FCLASS_D_FABS_D_FABS_W*/ 8815) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #611
  {DBGFIELD(/*FABS_D32_FABS_D64*/ 8911)  1, false, false, false, 53, 2,  2, 1,  0, 0}, // #612
  {DBGFIELD(/*CMP_UN_D*/ 8929)           1, false, false, false, 43, 2,  2, 1,  0, 0}, // #613
  {DBGFIELD(/*CMP_UN_S*/ 8938)           1, false, false, false, 43, 2,  2, 1,  0, 0}, // #614
  {DBGFIELD(/*CMP_UEQ_D*/ 8947)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #615
  {DBGFIELD(/*CMP_UEQ_S*/ 8957)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #616
  {DBGFIELD(/*CMP_EQ_D*/ 8967)           1, false, false, false, 43, 2,  2, 1,  0, 0}, // #617
  {DBGFIELD(/*CMP_EQ_S*/ 8976)           1, false, false, false, 43, 2,  2, 1,  0, 0}, // #618
  {DBGFIELD(/*CMP_LT_D*/ 8985)           1, false, false, false, 43, 2,  2, 1,  0, 0}, // #619
  {DBGFIELD(/*CMP_LT_S*/ 8994)           1, false, false, false, 43, 2,  2, 1,  0, 0}, // #620
  {DBGFIELD(/*CMP_ULT_D*/ 9003)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #621
  {DBGFIELD(/*CMP_ULT_S*/ 9013)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #622
  {DBGFIELD(/*CMP_LE_D*/ 9023)           1, false, false, false, 43, 2,  2, 1,  0, 0}, // #623
  {DBGFIELD(/*CMP_LE_S*/ 9032)           1, false, false, false, 43, 2,  2, 1,  0, 0}, // #624
  {DBGFIELD(/*CMP_ULE_D*/ 9041)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #625
  {DBGFIELD(/*CMP_ULE_S*/ 9051)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #626
  {DBGFIELD(/*CMP_F_D*/ 9061)            1, false, false, false, 43, 2,  2, 1,  0, 0}, // #627
  {DBGFIELD(/*CMP_F_S*/ 9069)            1, false, false, false, 43, 2,  2, 1,  0, 0}, // #628
  {DBGFIELD(/*CMP_SAF_D*/ 9077)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #629
  {DBGFIELD(/*CMP_SAF_S*/ 9087)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #630
  {DBGFIELD(/*CMP_SEQ_D*/ 9097)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #631
  {DBGFIELD(/*CMP_SEQ_S*/ 9107)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #632
  {DBGFIELD(/*CMP_SLE_D*/ 9117)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #633
  {DBGFIELD(/*CMP_SLE_S*/ 9127)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #634
  {DBGFIELD(/*CMP_SLT_D*/ 9137)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #635
  {DBGFIELD(/*CMP_SLT_S*/ 9147)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #636
  {DBGFIELD(/*CMP_SUEQ_D*/ 9157)         1, false, false, false, 43, 2,  2, 1,  0, 0}, // #637
  {DBGFIELD(/*CMP_SUEQ_S*/ 9168)         1, false, false, false, 43, 2,  2, 1,  0, 0}, // #638
  {DBGFIELD(/*CMP_SULE_D*/ 9179)         1, false, false, false, 43, 2,  2, 1,  0, 0}, // #639
  {DBGFIELD(/*CMP_SULE_S*/ 9190)         1, false, false, false, 43, 2,  2, 1,  0, 0}, // #640
  {DBGFIELD(/*CMP_SULT_D*/ 9201)         1, false, false, false, 43, 2,  2, 1,  0, 0}, // #641
  {DBGFIELD(/*CMP_SULT_S*/ 9212)         1, false, false, false, 43, 2,  2, 1,  0, 0}, // #642
  {DBGFIELD(/*CMP_SUN_D*/ 9223)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #643
  {DBGFIELD(/*CMP_SUN_S*/ 9233)          1, false, false, false, 43, 2,  2, 1,  0, 0}, // #644
  {DBGFIELD(/*TRUNC_W_S_TRUNC_L_S_TRUNC_L_D64_TRUNC_W_D32_TRUNC_W_D64*/ 9243) 1, false, false, false, 45, 2,  3, 1,  0, 0}, // #645
  {DBGFIELD(/*PseudoTRUNC_W_D_PseudoTRUNC_W_D32_PseudoTRUNC_W_S*/ 9299) 1, false, false, false, 45, 2,  3, 1,  0, 0}, // #646
  {DBGFIELD(/*ROUND_W_S_ROUND_L_S_ROUND_L_D64_ROUND_W_D32_ROUND_W_D64*/ 9349) 1, false, false, false, 45, 2,  3, 1,  0, 0}, // #647
  {DBGFIELD(/*FLOOR_W_S_FLOOR_L_S_FLOOR_L_D64_FLOOR_W_D32_FLOOR_W_D64*/ 9405) 1, false, false, false, 45, 2,  3, 1,  0, 0}, // #648
  {DBGFIELD(/*CVT_D32_S_CVT_D32_W_CVT_D64_W_CVT_D64_S_CVT_D64_L_CVT_L_S_CVT_L_D64_CVT_S_W_CVT_S_D32_CVT_S_PU64_CVT_S_PL64_CVT_S_L_CVT_S_D64_CVT_W_S_CVT_W_D64_CVT_W_D32*/ 9461) 1, false, false, false, 45, 2,  3, 1,  0, 0}, // #649
  {DBGFIELD(/*CEIL_W_S_CEIL_L_S_CEIL_L_D64_CEIL_W_D32_CEIL_W_D64*/ 9615) 1, false, false, false, 45, 2,  3, 1,  0, 0}, // #650
  {DBGFIELD(/*RINT_D*/ 9666)             1, false, false, false, 45, 2,  3, 1,  0, 0}, // #651
  {DBGFIELD(/*RINT_S*/ 9673)             1, false, false, false, 45, 2,  3, 1,  0, 0}, // #652
  {DBGFIELD(/*BMZ_V_BMZI_B_BMNZ_V_BMNZI_B_INSERT_B_INSERT_H_INSERT_W_INSERT_D_INSVE_B_INSVE_H_INSVE_W_INSVE_D*/ 9680) 1, false, false, false, 55, 2,  1, 1,  0, 0}, // #653
  {DBGFIELD(/*BSELI_B_BSEL_V*/ 9776)     1, false, false, false, 55, 2,  1, 1,  0, 0}, // #654
  {DBGFIELD(/*BSEL_D_PSEUDO_BSEL_FD_PSEUDO_BSEL_FW_PSEUDO_BSEL_H_PSEUDO_BSEL_W_PSEUDO*/ 9791) 1, false, false, false, 55, 2,  1, 1,  0, 0}, // #655
  {DBGFIELD(/*BINSL_B_BINSL_H_BINSL_W_BINSL_D_BINSLI_B_BINSLI_H_BINSLI_W_BINSLI_D_BINSR_B_BINSR_H_BINSR_W_BINSR_D_BINSRI_B_BINSRI_H_BINSRI_W_BINSRI_D_VSHF_B_VSHF_H_VSHF_W_VSHF_D_SLD_B_SLD_H_SLD_W_SLD_D_SLDI_B_SLDI_H_SLDI_W_SLDI_D_BSET_B_BSET_H_BSET_W_BSET_D_BSETI_B_BSETI_H_BSETI_W_BSETI_D*/ 9863) 1, false, false, false, 55, 2,  2, 1,  0, 0}, // #656
  {DBGFIELD(/*MADDV_B_MADDV_H_MADDV_W_MADDV_D_MSUBV_B_MSUBV_H_MSUBV_W_MSUBV_D_MULV_B_MULV_H_MULV_W_MULV_D_DOTP_S_H_DOTP_S_W_DOTP_S_D_DOTP_U_H_DOTP_U_W_DOTP_U_D_MUL_Q_H_MUL_Q_W_MULR_Q_H_MULR_Q_W_MSUB_Q_H_MSUB_Q_W_MSUBR_Q_H_MSUBR_Q_W_MADD_Q_H_MADD_Q_W_MADDR_Q_H_MADDR_Q_W*/ 10139) 1, false, false, false, 55, 2,  4, 1,  0, 0}, // #657
  {DBGFIELD(/*FLOG2_W_FLOG2_D*/ 10395)    1, false, false, false, 55, 2,  2, 1,  0, 0}, // #658
  {DBGFIELD(/*FADD_W_FADD_D_FSUB_W_FSUB_D_FEXDO_H_FEXDO_W_FEXUPL_W_FEXUPL_D_FEXUPR_W_FEXUPR_D_FFINT_S_W_FFINT_S_D_FFINT_U_W_FFINT_U_D_FFQL_W_FFQL_D_FFQR_W_FFQR_D_FTINT_S_W_FTINT_S_D_FTINT_U_W_FTINT_U_D_FTRUNC_S_W_FTRUNC_S_D_FTRUNC_U_W_FTRUNC_U_D_FTQ_H_FTQ_W_FRINT_W_FRINT_D*/ 10411) 1, false, false, false, 55, 2,  3, 1,  0, 0}, // #659
  {DBGFIELD(/*FADD_D32_FADD_D64*/ 10671)  1, false, false, false, 55, 2,  3, 1,  0, 0}, // #660
  {DBGFIELD(/*PseudoCVT_D32_W_PseudoCVT_D64_L_PseudoCVT_D64_W_PseudoCVT_S_L_PseudoCVT_S_W*/ 10689) 1, false, false, false, 55, 2,  3, 1,  0, 0}, // #661
  {DBGFIELD(/*FMUL_W_FMUL_D_FEXP2_W_FEXP2_D_DPADD_S_H_DPADD_S_W_DPADD_S_D_DPADD_U_H_DPADD_U_W_DPADD_U_D_DPSUB_S_H_DPSUB_S_W_DPSUB_S_D_DPSUB_U_H_DPSUB_U_W_DPSUB_U_D*/ 10765) 1, false, false, false, 55, 2,  4, 1,  0, 0}, // #662
  {DBGFIELD(/*FMADD_W_FMADD_D_FMSUB_W_FMSUB_D*/ 10915) 1, false, false, false, 55, 2, 14, 1,  0, 0}, // #663
  {DBGFIELD(/*MSUBF_D*/ 10947)            1, false, false, false, 45, 2, 14, 1,  0, 0}, // #664
  {DBGFIELD(/*MSUBF_S*/ 10955)            1, false, false, false, 45, 2, 14, 1,  0, 0}, // #665
  {DBGFIELD(/*MADDF_D*/ 10963)            1, false, false, false, 45, 2, 14, 1,  0, 0}, // #666
  {DBGFIELD(/*MADDF_S*/ 10971)            1, false, false, false, 45, 2, 14, 1,  0, 0}, // #667
  {DBGFIELD(/*FDIV_D*/ 10979)             1, false, false, false, 57, 3, 16, 1,  0, 0}, // #668
  {DBGFIELD(/*FDIV_W*/ 10986)             1, false, false, false, 60, 3, 15, 1,  0, 0}, // #669
  {DBGFIELD(/*ATOMIC_SWAP_I16_POSTRA_ATOMIC_SWAP_I32_POSTRA_ATOMIC_SWAP_I64_POSTRA_ATOMIC_SWAP_I8_POSTRA*/ 10993) 1, false, false, false, 35, 1,  2, 1,  0, 0}, // #670
  {DBGFIELD(/*ATOMIC_CMP_SWAP_I16_POSTRA_ATOMIC_CMP_SWAP_I32_POSTRA_ATOMIC_CMP_SWAP_I64_POSTRA_ATOMIC_CMP_SWAP_I8_POSTRA*/ 11084) 1, false, false, false, 35, 1,  2, 1,  0, 0}, // #671
  {DBGFIELD(/*ATOMIC_LOAD_ADD_I16_POSTRA_ATOMIC_LOAD_ADD_I32_POSTRA_ATOMIC_LOAD_ADD_I64_POSTRA_ATOMIC_LOAD_ADD_I8_POSTRA_ATOMIC_LOAD_AND_I16_POSTRA_ATOMIC_LOAD_AND_I32_POSTRA_ATOMIC_LOAD_AND_I64_POSTRA_ATOMIC_LOAD_AND_I8_POSTRA_ATOMIC_LOAD_MAX_I16_POSTRA_ATOMIC_LOAD_MAX_I32_POSTRA_ATOMIC_LOAD_MAX_I64_POSTRA_ATOMIC_LOAD_MAX_I8_POSTRA_ATOMIC_LOAD_MIN_I16_POSTRA_ATOMIC_LOAD_MIN_I32_POSTRA_ATOMIC_LOAD_MIN_I64_POSTRA_ATOMIC_LOAD_MIN_I8_POSTRA_ATOMIC_LOAD_NAND_I16_POSTRA_ATOMIC_LOAD_NAND_I32_POSTRA_ATOMIC_LOAD_NAND_I64_POSTRA_ATOMIC_LOAD_NAND_I8_POSTRA_ATOMIC_LOAD_OR_I16_POSTRA_ATOMIC_LOAD_OR_I32_POSTRA_ATOMIC_LOAD_OR_I64_POSTRA_ATOMIC_LOAD_OR_I8_POSTRA_ATOMIC_LOAD_SUB_I16_POSTRA_ATOMIC_LOAD_SUB_I32_POSTRA_ATOMIC_LOAD_SUB_I64_POSTRA_ATOMIC_LOAD_SUB_I8_POSTRA_ATOMIC_LOAD_UMAX_I16_POSTRA_ATOMIC_LOAD_UMAX_I32_POSTRA_ATOMIC_LOAD_UMAX_I64_POSTRA_ATOMIC_LOAD_UMAX_I8_POSTRA_ATOMIC_LOAD_UMIN_I16_POSTRA_ATOMIC_LOAD_UMIN_I32_POSTRA_ATOMIC_LOAD_UMIN_I64_POSTRA_ATOMIC_LOAD_UMIN_I8_POSTRA_ATOMIC_LOAD_XOR_I16_POSTRA_ATOMIC_LOAD_XOR_I32_POSTRA_ATOMIC_LOAD_XOR_I64_POSTRA_ATOMIC_LOAD_XOR_I8_POSTRA*/ 11191) 1, false, false, false, 35, 1,  2, 1,  0, 0}, // #672
  {DBGFIELD(/*AND*/ 12269)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #673
  {DBGFIELD(/*LUi*/ 12273)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #674
  {DBGFIELD(/*NOR*/ 12277)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #675
  {DBGFIELD(/*OR*/ 12281)                 1, false, false, false, 26, 1,  1, 1,  0, 0}, // #676
  {DBGFIELD(/*SLTi_SLTiu*/ 12284)         1, false, false, false, 26, 1,  1, 1,  0, 0}, // #677
  {DBGFIELD(/*XOR*/ 12295)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #678
  {DBGFIELD(/*NOP*/ 12299)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #679
  {DBGFIELD(/*BAL*/ 12303)                1, false, false, false, 41, 2,  1, 1,  0, 0}, // #680
  {DBGFIELD(/*BEQ_BNE*/ 12307)            1, false, false, false, 41, 2,  1, 1,  0, 0}, // #681
  {DBGFIELD(/*BEQL_BNEL*/ 12315)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #682
  {DBGFIELD(/*BGEZ_BGTZ_BLEZ_BLTZ*/ 12325) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #683
  {DBGFIELD(/*BGEZAL_BGEZALL_BLTZAL_BLTZALL*/ 12345) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #684
  {DBGFIELD(/*BGEZL_BGTZL_BLEZL_BLTZL*/ 12375) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #685
  {DBGFIELD(/*JR_TAILCALLREG_TAILCALLREGHB*/ 12399) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #686
  {DBGFIELD(/*JR_HB*/ 12428)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #687
  {DBGFIELD(/*PseudoIndirectBranch_PseudoIndirectHazardBranch*/ 12434) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #688
  {DBGFIELD(/*PseudoReturn*/ 12482)       1, false, false, false, 41, 2,  1, 1,  0, 0}, // #689
  {DBGFIELD(/*SDBBP*/ 12495)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #690
  {DBGFIELD(/*TEQI*/ 12501)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #691
  {DBGFIELD(/*TGEI*/ 12506)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #692
  {DBGFIELD(/*TGEIU*/ 12511)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #693
  {DBGFIELD(/*TLTI*/ 12517)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #694
  {DBGFIELD(/*TNEI*/ 12522)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #695
  {DBGFIELD(/*TTLTIU*/ 12527)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #696
  {DBGFIELD(/*JALR_JALRHBPseudo_JALRPseudo*/ 12534) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #697
  {DBGFIELD(/*JALR_HB*/ 12563)            1, false, false, false, 41, 2,  1, 1,  0, 0}, // #698
  {DBGFIELD(/*JALX*/ 12571)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #699
  {DBGFIELD(/*HYPCALL*/ 12576)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #700
  {DBGFIELD(/*MFGC0*/ 12584)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #701
  {DBGFIELD(/*MFHGC0*/ 12590)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #702
  {DBGFIELD(/*MTGC0*/ 12597)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #703
  {DBGFIELD(/*MTHGC0*/ 12603)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #704
  {DBGFIELD(/*TLBGINV*/ 12610)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #705
  {DBGFIELD(/*TLBGINVF*/ 12618)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #706
  {DBGFIELD(/*TLBGP*/ 12627)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #707
  {DBGFIELD(/*TLBGR*/ 12633)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #708
  {DBGFIELD(/*TLBGWI*/ 12639)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #709
  {DBGFIELD(/*TLBGWR*/ 12646)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #710
  {DBGFIELD(/*LB*/ 12653)                 1, false, false, false, 37, 2,  5, 1,  0, 0}, // #711
  {DBGFIELD(/*LBu*/ 12656)                1, false, false, false, 37, 2,  5, 1,  0, 0}, // #712
  {DBGFIELD(/*LH*/ 12660)                 1, false, false, false, 37, 2,  5, 1,  0, 0}, // #713
  {DBGFIELD(/*LHu*/ 12663)                1, false, false, false, 37, 2,  5, 1,  0, 0}, // #714
  {DBGFIELD(/*LW*/ 12667)                 1, false, false, false, 37, 2,  5, 1,  0, 0}, // #715
  {DBGFIELD(/*LL*/ 12670)                 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #716
  {DBGFIELD(/*LWC2*/ 12673)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #717
  {DBGFIELD(/*LWC3*/ 12678)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #718
  {DBGFIELD(/*LDC2*/ 12683)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #719
  {DBGFIELD(/*LBE*/ 12688)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #720
  {DBGFIELD(/*LBuE*/ 12692)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #721
  {DBGFIELD(/*LHE*/ 12697)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #722
  {DBGFIELD(/*LHuE*/ 12701)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #723
  {DBGFIELD(/*LWE*/ 12706)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #724
  {DBGFIELD(/*LLE*/ 12710)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #725
  {DBGFIELD(/*LWL*/ 12714)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #726
  {DBGFIELD(/*LWR*/ 12718)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #727
  {DBGFIELD(/*LWLE*/ 12722)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #728
  {DBGFIELD(/*LWRE*/ 12727)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #729
  {DBGFIELD(/*SWC2*/ 12732)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #730
  {DBGFIELD(/*SWC3*/ 12737)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #731
  {DBGFIELD(/*SDC2*/ 12742)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #732
  {DBGFIELD(/*SC*/ 12747)                 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #733
  {DBGFIELD(/*SBE*/ 12750)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #734
  {DBGFIELD(/*SHE*/ 12754)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #735
  {DBGFIELD(/*SWE*/ 12758)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #736
  {DBGFIELD(/*SCE*/ 12762)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #737
  {DBGFIELD(/*SWL*/ 12766)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #738
  {DBGFIELD(/*SWR*/ 12770)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #739
  {DBGFIELD(/*SWLE*/ 12774)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #740
  {DBGFIELD(/*SWRE*/ 12779)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #741
  {DBGFIELD(/*PREF*/ 12784)               1, false, false, false, 37, 2,  1, 1,  0, 0}, // #742
  {DBGFIELD(/*PREFE*/ 12789)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #743
  {DBGFIELD(/*CACHE*/ 12795)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #744
  {DBGFIELD(/*CACHEE*/ 12801)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #745
  {DBGFIELD(/*CLO*/ 12808)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #746
  {DBGFIELD(/*CLZ*/ 12812)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #747
  {DBGFIELD(/*MFHI_MFLO_PseudoMFHI_PseudoMFLO*/ 12816) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #748
  {DBGFIELD(/*RDHWR*/ 12848)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #749
  {DBGFIELD(/*MOVN_I_I*/ 12854)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #750
  {DBGFIELD(/*MOVZ_I_I*/ 12863)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #751
  {DBGFIELD(/*PseudoSDIV_SDIV*/ 12872)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #752
  {DBGFIELD(/*PseudoUDIV_UDIV*/ 12888)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #753
  {DBGFIELD(/*MUL*/ 12904)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #754
  {DBGFIELD(/*MULT_PseudoMULT*/ 12908)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #755
  {DBGFIELD(/*MULTu_PseudoMULTu*/ 12924)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #756
  {DBGFIELD(/*MADD_PseudoMADD*/ 12942)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #757
  {DBGFIELD(/*MADDU_PseudoMADDU*/ 12958)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #758
  {DBGFIELD(/*MSUB_PseudoMSUB*/ 12976)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #759
  {DBGFIELD(/*MSUBU_PseudoMSUBU*/ 12992)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #760
  {DBGFIELD(/*MTHI_MTLO_PseudoMTLOHI*/ 13010) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #761
  {DBGFIELD(/*EXT*/ 13033)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #762
  {DBGFIELD(/*INS*/ 13037)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #763
  {DBGFIELD(/*ADDi*/ 13041)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #764
  {DBGFIELD(/*SEB*/ 13046)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #765
  {DBGFIELD(/*SEH*/ 13050)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #766
  {DBGFIELD(/*SLT_SLTu*/ 13054)           1, false, false, false, 26, 1,  1, 1,  0, 0}, // #767
  {DBGFIELD(/*SLL*/ 13063)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #768
  {DBGFIELD(/*LSA*/ 13067)                1, false, false, false, 26, 1,  1, 1,  0, 0}, // #769
  {DBGFIELD(/*VSHF_B_VSHF_D_VSHF_H_VSHF_W*/ 13071) 1, false, false, false, 55, 2,  2, 1,  0, 0}, // #770
  {DBGFIELD(/*BINSLI_B_BINSLI_D_BINSLI_H_BINSLI_W_BINSL_B_BINSL_D_BINSL_H_BINSL_W*/ 13099) 1, false, false, false, 55, 2,  2, 1,  0, 0}, // #771
  {DBGFIELD(/*BINSRI_B_BINSRI_D_BINSRI_H_BINSRI_W_BINSR_B_BINSR_D_BINSR_H_BINSR_W*/ 13167) 1, false, false, false, 55, 2,  2, 1,  0, 0}, // #772
  {DBGFIELD(/*INSERT_B_INSERT_D_INSERT_H_INSERT_W*/ 13235) 1, false, false, false, 55, 2,  1, 1,  0, 0}, // #773
  {DBGFIELD(/*SLDI_B_SLDI_D_SLDI_H_SLDI_W_SLD_B_SLD_D_SLD_H_SLD_W*/ 13271) 1, false, false, false, 55, 2,  2, 1,  0, 0}, // #774
  {DBGFIELD(/*BCLRI_B_BCLRI_D_BCLRI_H_BCLRI_W_BCLR_B_BCLR_D_BCLR_H_BCLR_W*/ 13323) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #775
  {DBGFIELD(/*BNEGI_B_BNEGI_D_BNEGI_H_BNEGI_W_BNEG_B_BNEG_D_BNEG_H_BNEG_W*/ 13383) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #776
  {DBGFIELD(/*BMNZI_B_BMNZ_V_BMZI_B_BMZ_V*/ 13443) 1, false, false, false, 55, 2,  1, 1,  0, 0}, // #777
  {DBGFIELD(/*PCNT_B_PCNT_D_PCNT_H_PCNT_W*/ 13471) 1, false, false, false, 53, 2,  5, 1,  0, 0}, // #778
  {DBGFIELD(/*BNZ_B_BNZ_D_BNZ_H_BNZ_V_BNZ_W_BZ_B_BZ_D_BZ_H_BZ_V_BZ_W*/ 13499) 1, false, false, false, 43, 2,  1, 1,  0, 0}, // #779
  {DBGFIELD(/*CFCMSA_CTCMSA*/ 13554)      1, false, false, false, 43, 2,  1, 1,  0, 0}, // #780
  {DBGFIELD(/*MOVF_D32_MOVF_D64*/ 13568)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #781
  {DBGFIELD(/*MOVF_S*/ 13586)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #782
  {DBGFIELD(/*MOVT_D32_MOVT_D64*/ 13593)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #783
  {DBGFIELD(/*MOVT_S*/ 13611)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #784
  {DBGFIELD(/*ADD_A_B_ADD_A_D_ADD_A_H_ADD_A_W*/ 13618) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #785
  {DBGFIELD(/*ADDS_A_B_ADDS_A_D_ADDS_A_H_ADDS_A_W_ADDS_S_B_ADDS_S_D_ADDS_S_H_ADDS_S_W_ADDS_U_B_ADDS_U_D_ADDS_U_H_ADDS_U_W*/ 13650) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #786
  {DBGFIELD(/*ADDVI_B_ADDVI_D_ADDVI_H_ADDVI_W_ADDV_B_ADDV_D_ADDV_H_ADDV_W*/ 13758) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #787
  {DBGFIELD(/*AVER_S_B_AVER_S_D_AVER_S_H_AVER_S_W_AVER_U_B_AVER_U_D_AVER_U_H_AVER_U_W_AVE_S_B_AVE_S_D_AVE_S_H_AVE_S_W_AVE_U_B_AVE_U_D_AVE_U_H_AVE_U_W*/ 13818) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #788
  {DBGFIELD(/*SHF_B_SHF_H_SHF_W*/ 13954)  1, false, false, false, 53, 2,  2, 1,  0, 0}, // #789
  {DBGFIELD(/*MOVE_V*/ 13972)             1, false, false, false, 53, 2,  1, 1,  0, 0}, // #790
  {DBGFIELD(/*AND_V_NOR_V_OR_V_XOR_V*/ 13979) 1, false, false, false, 53, 2,  1, 1,  0, 0}, // #791
  {DBGFIELD(/*FEXP2_D_FEXP2_W*/ 14002)    1, false, false, false, 55, 2,  4, 1,  0, 0}, // #792
  {DBGFIELD(/*CLTI_S_B_CLTI_S_D_CLTI_S_H_CLTI_S_W_CLTI_U_B_CLTI_U_D_CLTI_U_H_CLTI_U_W_CLT_S_B_CLT_S_D_CLT_S_H_CLT_S_W_CLT_U_B_CLT_U_D_CLT_U_H_CLT_U_W*/ 14018) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #793
  {DBGFIELD(/*CLEI_S_B_CLEI_S_D_CLEI_S_H_CLEI_S_W_CLEI_U_B_CLEI_U_D_CLEI_U_H_CLEI_U_W_CLE_S_B_CLE_S_D_CLE_S_H_CLE_S_W_CLE_U_B_CLE_U_D_CLE_U_H_CLE_U_W*/ 14154) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #794
  {DBGFIELD(/*CEQI_B_CEQI_D_CEQI_H_CEQI_W_CEQ_B_CEQ_D_CEQ_H_CEQ_W*/ 14290) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #795
  {DBGFIELD(/*FSAF_D_FSAF_W_FSEQ_D_FSEQ_W_FSLE_D_FSLE_W_FSLT_D_FSLT_W_FSNE_D_FSNE_W_FSOR_D_FSOR_W*/ 14342) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #796
  {DBGFIELD(/*FSUEQ_D_FSUEQ_W*/ 14426)    1, false, false, false, 53, 2,  2, 1,  0, 0}, // #797
  {DBGFIELD(/*FSULE_D_FSULE_W*/ 14442)    1, false, false, false, 53, 2,  2, 1,  0, 0}, // #798
  {DBGFIELD(/*FSULT_D_FSULT_W*/ 14458)    1, false, false, false, 53, 2,  2, 1,  0, 0}, // #799
  {DBGFIELD(/*FSUNE_D_FSUNE_W*/ 14474)    1, false, false, false, 53, 2,  2, 1,  0, 0}, // #800
  {DBGFIELD(/*FSUN_D_FSUN_W*/ 14490)      1, false, false, false, 53, 2,  2, 1,  0, 0}, // #801
  {DBGFIELD(/*FCAF_D_FCAF_W*/ 14504)      1, false, false, false, 53, 2,  2, 1,  0, 0}, // #802
  {DBGFIELD(/*FCEQ_D_FCEQ_W*/ 14518)      1, false, false, false, 53, 2,  2, 1,  0, 0}, // #803
  {DBGFIELD(/*FCLE_D_FCLE_W*/ 14532)      1, false, false, false, 53, 2,  2, 1,  0, 0}, // #804
  {DBGFIELD(/*FCLT_D_FCLT_W*/ 14546)      1, false, false, false, 53, 2,  2, 1,  0, 0}, // #805
  {DBGFIELD(/*FCNE_D_FCNE_W*/ 14560)      1, false, false, false, 53, 2,  2, 1,  0, 0}, // #806
  {DBGFIELD(/*FCOR_D_FCOR_W*/ 14574)      1, false, false, false, 53, 2,  2, 1,  0, 0}, // #807
  {DBGFIELD(/*FCUEQ_D_FCUEQ_W*/ 14588)    1, false, false, false, 53, 2,  2, 1,  0, 0}, // #808
  {DBGFIELD(/*FCULE_D_FCULE_W*/ 14604)    1, false, false, false, 53, 2,  2, 1,  0, 0}, // #809
  {DBGFIELD(/*FCULT_D_FCULT_W*/ 14620)    1, false, false, false, 53, 2,  2, 1,  0, 0}, // #810
  {DBGFIELD(/*FCUNE_D_FCUNE_W*/ 14636)    1, false, false, false, 53, 2,  2, 1,  0, 0}, // #811
  {DBGFIELD(/*FABS_D_FABS_W*/ 14652)      1, false, false, false, 53, 2,  2, 1,  0, 0}, // #812
  {DBGFIELD(/*FFINT_S_D_FFINT_S_W_FFINT_U_D_FFINT_U_W*/ 14666) 1, false, false, false, 55, 2,  3, 1,  0, 0}, // #813
  {DBGFIELD(/*FFQL_D_FFQL_W*/ 14706)      1, false, false, false, 55, 2,  3, 1,  0, 0}, // #814
  {DBGFIELD(/*FFQR_D_FFQR_W*/ 14720)      1, false, false, false, 55, 2,  3, 1,  0, 0}, // #815
  {DBGFIELD(/*FTINT_S_D_FTINT_S_W_FTINT_U_D_FTINT_U_W*/ 14734) 1, false, false, false, 55, 2,  3, 1,  0, 0}, // #816
  {DBGFIELD(/*FRINT_D_FRINT_W*/ 14774)    1, false, false, false, 55, 2,  3, 1,  0, 0}, // #817
  {DBGFIELD(/*FTQ_H_FTQ_W*/ 14790)        1, false, false, false, 55, 2,  3, 1,  0, 0}, // #818
  {DBGFIELD(/*FTRUNC_S_D_FTRUNC_S_W_FTRUNC_U_D_FTRUNC_U_W*/ 14802) 1, false, false, false, 55, 2,  3, 1,  0, 0}, // #819
  {DBGFIELD(/*FEXDO_H_FEXDO_W*/ 14846)    1, false, false, false, 55, 2,  3, 1,  0, 0}, // #820
  {DBGFIELD(/*FEXUPL_D_FEXUPL_W*/ 14862)  1, false, false, false, 55, 2,  3, 1,  0, 0}, // #821
  {DBGFIELD(/*FEXUPR_D_FEXUPR_W*/ 14880)  1, false, false, false, 55, 2,  3, 1,  0, 0}, // #822
  {DBGFIELD(/*FCLASS_D_FCLASS_W*/ 14898)  1, false, false, false, 53, 2,  2, 1,  0, 0}, // #823
  {DBGFIELD(/*FMAX_A_D_FMAX_A_W*/ 14916)  1, false, false, false, 53, 2,  2, 1,  0, 0}, // #824
  {DBGFIELD(/*FMAX_D_FMAX_W*/ 14934)      1, false, false, false, 53, 2,  2, 1,  0, 0}, // #825
  {DBGFIELD(/*FMIN_A_D_FMIN_A_W*/ 14948)  1, false, false, false, 53, 2,  2, 1,  0, 0}, // #826
  {DBGFIELD(/*SUBS_S_B_SUBS_S_D_SUBS_S_H_SUBS_S_W_SUBS_U_B_SUBS_U_D_SUBS_U_H_SUBS_U_W*/ 14966) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #827
  {DBGFIELD(/*SUBSUU_S_B_SUBSUU_S_D_SUBSUU_S_H_SUBSUU_S_W*/ 15038) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #828
  {DBGFIELD(/*SUBVI_B_SUBVI_D_SUBVI_H_SUBVI_W*/ 15082) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #829
  {DBGFIELD(/*HADD_S_D_HADD_S_H_HADD_S_W_HADD_U_D_HADD_U_H_HADD_U_W*/ 15114) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #830
  {DBGFIELD(/*HSUB_S_D_HSUB_S_H_HSUB_S_W_HSUB_U_D_HSUB_U_H_HSUB_U_W*/ 15168) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #831
  {DBGFIELD(/*MAX_S_B_MAX_S_D_MAX_S_H_MAX_S_W_MIN_S_B_MIN_S_D_MIN_S_H_MIN_S_W*/ 15222) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #832
  {DBGFIELD(/*MAX_U_B_MAX_U_D_MAX_U_H_MAX_U_W_MIN_U_B_MIN_U_D_MIN_U_H_MIN_U_W*/ 15286) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #833
  {DBGFIELD(/*MAX_A_B_MAX_A_D_MAX_A_H_MAX_A_W_MIN_A_B_MIN_A_D_MIN_A_H_MIN_A_W*/ 15350) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #834
  {DBGFIELD(/*SRAI_B_SRAI_D_SRAI_H_SRAI_W_SRA_B_SRA_D_SRA_H_SRA_W*/ 15414) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #835
  {DBGFIELD(/*SRLI_B_SRLI_D_SRLI_H_SRLI_W_SRL_B_SRL_D_SRL_H_SRL_W*/ 15466) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #836
  {DBGFIELD(/*SRARI_B_SRARI_D_SRARI_H_SRARI_W_SRAR_B_SRAR_D_SRAR_H_SRAR_W*/ 15518) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #837
  {DBGFIELD(/*SRLRI_B_SRLRI_D_SRLRI_H_SRLRI_W_SRLR_B_SRLR_D_SRLR_H_SRLR_W*/ 15578) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #838
  {DBGFIELD(/*SLLI_B_SLLI_D_SLLI_H_SLLI_W_SLL_B_SLL_D_SLL_H_SLL_W*/ 15638) 1, false, false, false, 53, 2,  2, 1,  0, 0}, // #839
  {DBGFIELD(/*FADD_PS64*/ 15690)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #840
  {DBGFIELD(/*FMUL_PS64*/ 15700)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #841
  {DBGFIELD(/*FSUB_PS64*/ 15710)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #842
  {DBGFIELD(/*CVT_D32_S_CVT_D32_W_CVT_D64_L_CVT_D64_S_CVT_D64_W_CVT_L_D64_CVT_L_S_CVT_S_D32_CVT_S_D64_CVT_S_L_CVT_S_W_CVT_W_D32_CVT_W_D64_CVT_W_S*/ 15720) 1, false, false, false, 45, 2,  3, 1,  0, 0}, // #843
  {DBGFIELD(/*CVT_PS_S64*/ 15852)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #844
  {DBGFIELD(/*C_EQ_D32_C_EQ_D64_C_F_D32_C_F_D64_C_LE_D32_C_LE_D64_C_LT_D32_C_LT_D64_C_NGE_D32_C_NGE_D64_C_NGLE_D32_C_NGLE_D64_C_NGL_D32_C_NGL_D64_C_NGT_D32_C_NGT_D64_C_OLE_D32_C_OLE_D64_C_OLT_D32_C_OLT_D64_C_SEQ_D32_C_SEQ_D64_C_SF_D32_C_SF_D64_C_UEQ_D32_C_UEQ_D64_C_ULE_D32_C_ULE_D64_C_ULT_D32_C_ULT_D64_C_UN_D32_C_UN_D64*/ 15863) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #845
  {DBGFIELD(/*C_EQ_S_C_F_S_C_LE_S_C_LT_S_C_NGE_S_C_NGLE_S_C_NGL_S_C_NGT_S_C_OLE_S_C_OLT_S_C_SEQ_S_C_SF_S_C_UEQ_S_C_ULE_S_C_ULT_S_C_UN_S*/ 16171) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #846
  {DBGFIELD(/*FCMP_D32_FCMP_D64*/ 16293)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #847
  {DBGFIELD(/*FCMP_S32*/ 16311)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #848
  {DBGFIELD(/*PLL_PS64_PLU_PS64_PUL_PS64_PUU_PS64*/ 16320) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #849
  {DBGFIELD(/*FRCP_D_FRCP_W*/ 16356)      1, false, false, false, 50, 3, 15, 1,  0, 0}, // #850
  {DBGFIELD(/*FRSQRT_D_FRSQRT_W*/ 16370)  1, false, false, false, 50, 3, 15, 1,  0, 0}, // #851
  {DBGFIELD(/*FMADD_D_FMADD_W*/ 16388)    1, false, false, false, 55, 2, 14, 1,  0, 0}, // #852
  {DBGFIELD(/*FSQRT_W*/ 16404)            1, false, false, false, 50, 3, 15, 1,  0, 0}, // #853
  {DBGFIELD(/*FMUL_D_FMUL_W*/ 16412)      1, false, false, false, 55, 2,  4, 1,  0, 0}, // #854
  {DBGFIELD(/*FADD_D_FADD_W*/ 16426)      1, false, false, false, 55, 2,  3, 1,  0, 0}, // #855
  {DBGFIELD(/*DPADD_S_D_DPADD_S_H_DPADD_S_W_DPADD_U_D_DPADD_U_H_DPADD_U_W*/ 16440) 1, false, false, false, 55, 2,  4, 1,  0, 0}, // #856
  {DBGFIELD(/*DOTP_S_D_DOTP_S_H_DOTP_S_W_DOTP_U_D_DOTP_U_H_DOTP_U_W*/ 16500) 1, false, false, false, 55, 2,  4, 1,  0, 0}, // #857
  {DBGFIELD(/*MSUBV_B_MSUBV_D_MSUBV_H_MSUBV_W*/ 16554) 1, false, false, false, 55, 2,  4, 1,  0, 0}, // #858
  {DBGFIELD(/*MADDV_B_MADDV_D_MADDV_H_MADDV_W*/ 16586) 1, false, false, false, 55, 2,  4, 1,  0, 0}, // #859
  {DBGFIELD(/*MULV_B_MULV_D_MULV_H_MULV_W*/ 16618) 1, false, false, false, 55, 2,  4, 1,  0, 0}, // #860
  {DBGFIELD(/*MADDR_Q_H_MADDR_Q_W*/ 16646) 1, false, false, false, 55, 2,  4, 1,  0, 0}, // #861
  {DBGFIELD(/*MADD_Q_H_MADD_Q_W*/ 16666)  1, false, false, false, 55, 2,  4, 1,  0, 0}, // #862
  {DBGFIELD(/*MSUBR_Q_H_MSUBR_Q_W*/ 16684) 1, false, false, false, 55, 2,  4, 1,  0, 0}, // #863
  {DBGFIELD(/*MSUB_Q_H_MSUB_Q_W*/ 16704)  1, false, false, false, 55, 2,  4, 1,  0, 0}, // #864
  {DBGFIELD(/*MULR_Q_H_MULR_Q_W*/ 16722)  1, false, false, false, 55, 2,  4, 1,  0, 0}, // #865
  {DBGFIELD(/*MADD_D32_MADD_D64*/ 16740)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #866
  {DBGFIELD(/*MADD_S*/ 16758)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #867
  {DBGFIELD(/*MSUB_D32_MSUB_D64*/ 16765)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #868
  {DBGFIELD(/*MSUB_S*/ 16783)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #869
  {DBGFIELD(/*NMADD_D32_NMADD_D64*/ 16790) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #870
  {DBGFIELD(/*NMADD_S*/ 16810)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #871
  {DBGFIELD(/*NMSUB_D32_NMSUB_D64*/ 16818) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #872
  {DBGFIELD(/*NMSUB_S*/ 16838)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #873
  {DBGFIELD(/*COPY_U_B_COPY_U_H_COPY_U_W*/ 16846) 1, false, false, false, 43, 2,  1, 1,  0, 0}, // #874
  {DBGFIELD(/*BC1F*/ 16873)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #875
  {DBGFIELD(/*BC1FL*/ 16878)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #876
  {DBGFIELD(/*BC1T*/ 16884)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #877
  {DBGFIELD(/*BC1TL*/ 16889)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #878
  {DBGFIELD(/*MOVF_I*/ 16895)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #879
  {DBGFIELD(/*MOVT_I*/ 16902)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #880
  {DBGFIELD(/*SDXC1_SDXC164*/ 16909)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #881
  {DBGFIELD(/*SWXC1*/ 16923)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #882
  {DBGFIELD(/*SUXC1_SUXC164*/ 16929)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #883
  {DBGFIELD(/*ST_F16*/ 16943)             1, false, false, false, 37, 2,  5, 1,  0, 0}, // #884
  {DBGFIELD(/*MOVN_I_D32_MOVN_I_D64*/ 16950) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #885
  {DBGFIELD(/*MOVN_I_S*/ 16972)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #886
  {DBGFIELD(/*MOVZ_I_D32_MOVZ_I_D64*/ 16981) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #887
  {DBGFIELD(/*MOVZ_I_S*/ 17003)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #888
  {DBGFIELD(/*LDXC1_LDXC164*/ 17012)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #889
  {DBGFIELD(/*LWXC1*/ 17026)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #890
  {DBGFIELD(/*LUXC1_LUXC164*/ 17032)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #891
  {DBGFIELD(/*LEA_ADDiu*/ 17046)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #892
  {DBGFIELD(/*SELEQZ_SELNEZ*/ 17056)      1, false, false, false, 26, 1,  1, 1,  0, 0}, // #893
  {DBGFIELD(/*AddiuRxImmX16_AddiuRxRxImm16_AddiuRxRxImmX16_AddiuRxRyOffMemX16_AddiuRxPcImmX16_AddiuSpImm16_AddiuSpImmX16_AdduRxRyRz16_AndRxRxRy16_CmpRxRy16_CmpiRxImm16_CmpiRxImmX16_LiRxImm16_LiRxImmX16_LiRxImmAlignX16_Move32R16_MoveR3216_Mfhi16_Mflo16_NegRxRy16_NotRxRy16_OrRxRxRy16_SebRx16_SehRx16_SllX16_SllvRxRy16_SltiRxImm16_SltiRxImmX16_SltiuRxImm16_SltiuRxImmX16_SltRxRy16_SltuRxRy16_SravRxRy16_SraX16_SrlvRxRy16_SrlX16_SubuRxRyRz16_XorRxRxRy16*/ 17070) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #894
  {DBGFIELD(/*SltiCCRxImmX16_SltiuCCRxImmX16_SltCCRxRy16_SltuRxRyRz16_SltuCCRxRy16*/ 17507) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #895
  {DBGFIELD(/*Constant32_LwConstant32_GotPrologue16_CONSTPOOL_ENTRY*/ 17576) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #896
  {DBGFIELD(/*ADDIUPC_MM_ADDIUR1SP_MM_ADDIUR2_MM_ADDIUS5_MM_ADDIUSP_MM_ADDiu_MM_LEA_ADDiu_MM*/ 17630) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #897
  {DBGFIELD(/*ADDU16_MM_ADDu_MM*/ 17709)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #898
  {DBGFIELD(/*ADD_MM*/ 17727)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #899
  {DBGFIELD(/*ADDi_MM*/ 17734)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #900
  {DBGFIELD(/*AND16_MM_ANDI16_MM_AND_MM*/ 17742) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #901
  {DBGFIELD(/*ANDi_MM*/ 17768)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #902
  {DBGFIELD(/*CLO_MM*/ 17776)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #903
  {DBGFIELD(/*CLZ_MM*/ 17783)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #904
  {DBGFIELD(/*EXT_MM*/ 17790)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #905
  {DBGFIELD(/*INS_MM*/ 17797)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #906
  {DBGFIELD(/*LI16_MM*/ 17804)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #907
  {DBGFIELD(/*LUi_MM*/ 17812)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #908
  {DBGFIELD(/*MOVE16_MM*/ 17819)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #909
  {DBGFIELD(/*MOVEP_MM*/ 17829)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #910
  {DBGFIELD(/*NOR_MM*/ 17838)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #911
  {DBGFIELD(/*NOT16_MM*/ 17845)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #912
  {DBGFIELD(/*OR16_MM_OR_MM*/ 17854)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #913
  {DBGFIELD(/*ORi_MM*/ 17868)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #914
  {DBGFIELD(/*ROTRV_MM*/ 17875)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #915
  {DBGFIELD(/*ROTR_MM*/ 17884)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #916
  {DBGFIELD(/*SEB_MM*/ 17892)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #917
  {DBGFIELD(/*SEH_MM*/ 17899)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #918
  {DBGFIELD(/*SLL16_MM_SLL_MM*/ 17906)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #919
  {DBGFIELD(/*SLLV_MM*/ 17922)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #920
  {DBGFIELD(/*SLT_MM_SLTu_MM*/ 17930)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #921
  {DBGFIELD(/*SLTi_MM_SLTiu_MM*/ 17945)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #922
  {DBGFIELD(/*SRAV_MM*/ 17962)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #923
  {DBGFIELD(/*SRA_MM*/ 17970)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #924
  {DBGFIELD(/*SRL16_MM_SRL_MM*/ 17977)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #925
  {DBGFIELD(/*SRLV_MM*/ 17993)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #926
  {DBGFIELD(/*SSNOP_MM*/ 18001)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #927
  {DBGFIELD(/*SUBU16_MM_SUBu_MM*/ 18010)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #928
  {DBGFIELD(/*SUB_MM*/ 18028)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #929
  {DBGFIELD(/*WSBH_MM*/ 18035)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #930
  {DBGFIELD(/*XOR16_MM_XOR_MM*/ 18043)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #931
  {DBGFIELD(/*XORi_MM*/ 18059)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #932
  {DBGFIELD(/*ADDIUPC_MMR6*/ 18067)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #933
  {DBGFIELD(/*ADDIU_MMR6*/ 18080)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #934
  {DBGFIELD(/*ADDU16_MMR6_ADDU_MMR6*/ 18091) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #935
  {DBGFIELD(/*ADD_MMR6*/ 18113)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #936
  {DBGFIELD(/*ALIGN_MMR6*/ 18122)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #937
  {DBGFIELD(/*ALUIPC_MMR6*/ 18133)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #938
  {DBGFIELD(/*AND16_MMR6_ANDI16_MMR6_AND_MMR6*/ 18145) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #939
  {DBGFIELD(/*ANDI_MMR6*/ 18177)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #940
  {DBGFIELD(/*AUIPC_MMR6*/ 18187)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #941
  {DBGFIELD(/*AUI_MMR6*/ 18198)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #942
  {DBGFIELD(/*BITSWAP_MMR6*/ 18207)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #943
  {DBGFIELD(/*CLO_MMR6*/ 18220)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #944
  {DBGFIELD(/*CLZ_MMR6*/ 18229)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #945
  {DBGFIELD(/*EXT_MMR6*/ 18238)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #946
  {DBGFIELD(/*INS_MMR6*/ 18247)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #947
  {DBGFIELD(/*LI16_MMR6*/ 18256)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #948
  {DBGFIELD(/*LSA_MMR6*/ 18266)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #949
  {DBGFIELD(/*LUI_MMR6*/ 18275)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #950
  {DBGFIELD(/*MOVE16_MMR6*/ 18284)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #951
  {DBGFIELD(/*NOR_MMR6*/ 18296)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #952
  {DBGFIELD(/*NOT16_MMR6*/ 18305)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #953
  {DBGFIELD(/*OR16_MMR6_OR_MMR6*/ 18316)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #954
  {DBGFIELD(/*ORI_MMR6*/ 18334)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #955
  {DBGFIELD(/*SELEQZ_MMR6_SELNEZ_MMR6*/ 18343) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #956
  {DBGFIELD(/*SLL16_MMR6_SLL_MMR6*/ 18367) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #957
  {DBGFIELD(/*SRL16_MMR6*/ 18387)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #958
  {DBGFIELD(/*SSNOP_MMR6*/ 18398)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #959
  {DBGFIELD(/*SUBU16_MMR6_SUBU_MMR6*/ 18409) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #960
  {DBGFIELD(/*SUB_MMR6*/ 18431)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #961
  {DBGFIELD(/*WSBH_MMR6*/ 18440)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #962
  {DBGFIELD(/*XOR16_MMR6_XOR_MMR6*/ 18450) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #963
  {DBGFIELD(/*XORI_MMR6*/ 18470)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #964
  {DBGFIELD(/*DEXT64_32*/ 18480)          1, false, false, false, 26, 1,  1, 1,  0, 0}, // #965
  {DBGFIELD(/*DSLL64_32*/ 18490)          1, false, false, false, 26, 1,  1, 1,  0, 0}, // #966
  {DBGFIELD(/*ORi64*/ 18500)              1, false, false, false, 26, 1,  1, 1,  0, 0}, // #967
  {DBGFIELD(/*DADDi*/ 18506)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #968
  {DBGFIELD(/*DCLO*/ 18512)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #969
  {DBGFIELD(/*DCLZ*/ 18517)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #970
  {DBGFIELD(/*LEA_ADDiu64*/ 18522)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #971
  {DBGFIELD(/*MADD*/ 18534)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #972
  {DBGFIELD(/*MADDU*/ 18539)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #973
  {DBGFIELD(/*MSUB*/ 18545)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #974
  {DBGFIELD(/*MSUBU*/ 18550)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #975
  {DBGFIELD(/*PseudoMADD_MM*/ 18556)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #976
  {DBGFIELD(/*PseudoMADDU_MM*/ 18570)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #977
  {DBGFIELD(/*PseudoMSUB_MM*/ 18585)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #978
  {DBGFIELD(/*PseudoMSUBU_MM*/ 18599)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #979
  {DBGFIELD(/*PseudoMULT_MM*/ 18614)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #980
  {DBGFIELD(/*PseudoMULTu_MM*/ 18628)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #981
  {DBGFIELD(/*PseudoMULT*/ 18643)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #982
  {DBGFIELD(/*PseudoMULTu*/ 18654)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #983
  {DBGFIELD(/*PseudoMFHI_MM_PseudoMFLO_MM*/ 18666) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #984
  {DBGFIELD(/*PseudoMTLOHI_MM*/ 18694)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #985
  {DBGFIELD(/*MultRxRy16_MultuRxRy16_MultRxRyRz16_MultuRxRyRz16*/ 18710) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #986
  {DBGFIELD(/*DivRxRy16*/ 18760)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #987
  {DBGFIELD(/*DivuRxRy16*/ 18770)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #988
  {DBGFIELD(/*MULT_MM*/ 18781)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #989
  {DBGFIELD(/*MULTu_MM*/ 18789)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #990
  {DBGFIELD(/*MADD_MM*/ 18798)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #991
  {DBGFIELD(/*MADDU_MM*/ 18806)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #992
  {DBGFIELD(/*MSUB_MM*/ 18815)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #993
  {DBGFIELD(/*MSUBU_MM*/ 18823)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #994
  {DBGFIELD(/*MUL_MM*/ 18832)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #995
  {DBGFIELD(/*SDIV_MM_SDIV_MM_Pseudo*/ 18839) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #996
  {DBGFIELD(/*UDIV_MM_UDIV_MM_Pseudo*/ 18862) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #997
  {DBGFIELD(/*MFHI16_MM_MFLO16_MM_MFHI_MM_MFLO_MM*/ 18885) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #998
  {DBGFIELD(/*MOVF_I_MM*/ 18921)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #999
  {DBGFIELD(/*MOVT_I_MM*/ 18931)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1000
  {DBGFIELD(/*MTHI_MM_MTLO_MM*/ 18941)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1001
  {DBGFIELD(/*RDHWR_MM*/ 18957)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1002
  {DBGFIELD(/*MUHU_MMR6*/ 18966)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1003
  {DBGFIELD(/*MUH_MMR6*/ 18976)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1004
  {DBGFIELD(/*MULU_MMR6*/ 18985)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1005
  {DBGFIELD(/*MUL_MMR6*/ 18995)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1006
  {DBGFIELD(/*MODU_MMR6*/ 19004)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1007
  {DBGFIELD(/*MOD_MMR6*/ 19014)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1008
  {DBGFIELD(/*DIVU_MMR6*/ 19023)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1009
  {DBGFIELD(/*DIV_MMR6*/ 19033)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1010
  {DBGFIELD(/*RDHWR_MMR6*/ 19042)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1011
  {DBGFIELD(/*DMULU*/ 19053)              1, false, false, false, 16, 1,  3, 1,  0, 0}, // #1012
  {DBGFIELD(/*DMULT_PseudoDMULT*/ 19059)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1013
  {DBGFIELD(/*DMULTu_PseudoDMULTu*/ 19077) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1014
  {DBGFIELD(/*DSDIV_PseudoDSDIV*/ 19097)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1015
  {DBGFIELD(/*DUDIV_PseudoDUDIV*/ 19115)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1016
  {DBGFIELD(/*MFHI64_MFLO64_PseudoMFHI64_PseudoMFLO64*/ 19133) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1017
  {DBGFIELD(/*PseudoMTLOHI64*/ 19173)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1018
  {DBGFIELD(/*MTHI64_MTLO64*/ 19188)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1019
  {DBGFIELD(/*MOVN_I_I64_MOVN_I64_I_MOVN_I64_I64*/ 19202) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1020
  {DBGFIELD(/*MOVZ_I_I64_MOVZ_I64_I_MOVZ_I64_I64*/ 19237) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1021
  {DBGFIELD(/*BLTZAL*/ 19272)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1022
  {DBGFIELD(/*J*/ 19279)                  1, false, false, false, 41, 2,  1, 1,  0, 0}, // #1023
  {DBGFIELD(/*JR*/ 19281)                 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1024
  {DBGFIELD(/*ERet*/ 19284)               1, false, false, false, 41, 2,  1, 1,  0, 0}, // #1025
  {DBGFIELD(/*BGEZAL*/ 19289)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1026
  {DBGFIELD(/*BEQZALC_BGEZALC_BGTZALC_BLEZALC_BLTZALC_BNEZALC*/ 19296) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #1027
  {DBGFIELD(/*JIALC*/ 19344)              1, false, false, false, 41, 2,  1, 1,  0, 0}, // #1028
  {DBGFIELD(/*BEQC_BGEC_BGEUC_BLTC_BLTUC_BNEC_BNVC_BOVC*/ 19350) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #1029
  {DBGFIELD(/*BEQZC_BGEZC_BGTZC_BLEZC_BLTZC_BNEZC*/ 19392) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #1030
  {DBGFIELD(/*JIC*/ 19428)                1, false, false, false, 41, 2,  1, 1,  0, 0}, // #1031
  {DBGFIELD(/*JR_HB_R6*/ 19432)           1, false, false, false, 41, 2,  1, 1,  0, 0}, // #1032
  {DBGFIELD(/*SIGRIE*/ 19441)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1033
  {DBGFIELD(/*PseudoIndirectBranchR6_PseudoIndrectHazardBranchR6*/ 19448) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #1034
  {DBGFIELD(/*TAILCALLR6REG_TAILCALLHBR6REG*/ 19499) 1, false, false, false, 41, 2,  1, 1,  0, 0}, // #1035
  {DBGFIELD(/*Bimm16_BimmX16_BeqzRxImm16_BeqzRxImmX16_BnezRxImm16_BnezRxImmX16_Bteqz16_BteqzX16_Btnez16_BtnezX16_JrRa16_JrcRa16_JrcRx16*/ 19529) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1036
  {DBGFIELD(/*BteqzT8CmpX16_BteqzT8CmpiX16_BteqzT8SltX16_BteqzT8SltuX16_BteqzT8SltiX16_BteqzT8SltiuX16_BtnezT8CmpX16_BtnezT8CmpiX16_BtnezT8SltX16_BtnezT8SltuX16_BtnezT8SltiX16_BtnezT8SltiuX16_RetRA16*/ 19651) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1037
  {DBGFIELD(/*Jal16_JalB16*/ 19837)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1038
  {DBGFIELD(/*JumpLinkReg16*/ 19850)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1039
  {DBGFIELD(/*Break16*/ 19864)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1040
  {DBGFIELD(/*SelBeqZ_SelTBteqZCmp_SelTBteqZCmpi_SelTBteqZSlt_SelTBteqZSlti_SelTBteqZSltu_SelTBteqZSltiu_SelBneZ_SelTBtneZCmp_SelTBtneZCmpi_SelTBtneZSlt_SelTBtneZSlti_SelTBtneZSltu_SelTBtneZSltiu*/ 19872) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1041
  {DBGFIELD(/*B16_MM_B_MM*/ 20054)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1042
  {DBGFIELD(/*BAL_BR_MM*/ 20066)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1043
  {DBGFIELD(/*BC1F_MM*/ 20076)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1044
  {DBGFIELD(/*BC1T_MM*/ 20084)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1045
  {DBGFIELD(/*BEQZ16_MM_BGEZ_MM_BGTZ_MM_BLEZ_MM_BLTZ_MM_BNEZ16_MM*/ 20092) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1046
  {DBGFIELD(/*BEQZC_MM_BNEZC_MM*/ 20144)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1047
  {DBGFIELD(/*BEQ_MM_BNE_MM*/ 20162)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1048
  {DBGFIELD(/*DERET_MM*/ 20176)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1049
  {DBGFIELD(/*ERET_MM*/ 20185)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1050
  {DBGFIELD(/*JR16_MM_JR_MM*/ 20193)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1051
  {DBGFIELD(/*J_MM*/ 20207)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1052
  {DBGFIELD(/*B_MM_Pseudo*/ 20212)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1053
  {DBGFIELD(/*BGEZALS_MM_BLTZALS_MM*/ 20224) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1054
  {DBGFIELD(/*BGEZAL_MM_BLTZAL_MM*/ 20246) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1055
  {DBGFIELD(/*JALR16_MM_JALR_MM*/ 20266)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1056
  {DBGFIELD(/*JALRS16_MM_JALRS_MM*/ 20284) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1057
  {DBGFIELD(/*JALS_MM*/ 20304)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1058
  {DBGFIELD(/*JALX_MM_JAL_MM*/ 20312)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1059
  {DBGFIELD(/*TAILCALLREG_MM*/ 20327)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1060
  {DBGFIELD(/*TAILCALL_MM*/ 20342)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1061
  {DBGFIELD(/*PseudoIndirectBranch_MM*/ 20354) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1062
  {DBGFIELD(/*BREAK16_MM_BREAK_MM*/ 20378) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1063
  {DBGFIELD(/*SDBBP16_MM_SDBBP_MM*/ 20398) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1064
  {DBGFIELD(/*SYSCALL_MM*/ 20418)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1065
  {DBGFIELD(/*TEQI_MM*/ 20429)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1066
  {DBGFIELD(/*TEQ_MM*/ 20437)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1067
  {DBGFIELD(/*TGEIU_MM*/ 20444)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1068
  {DBGFIELD(/*TGEI_MM*/ 20453)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1069
  {DBGFIELD(/*TGEU_MM*/ 20461)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1070
  {DBGFIELD(/*TGE_MM*/ 20469)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1071
  {DBGFIELD(/*TLTIU_MM*/ 20476)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1072
  {DBGFIELD(/*TLTI_MM*/ 20485)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1073
  {DBGFIELD(/*TLTU_MM*/ 20493)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1074
  {DBGFIELD(/*TLT_MM*/ 20501)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1075
  {DBGFIELD(/*TNEI_MM*/ 20508)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1076
  {DBGFIELD(/*TNE_MM*/ 20516)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1077
  {DBGFIELD(/*TRAP_MM*/ 20523)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1078
  {DBGFIELD(/*BC16_MMR6_BC_MMR6*/ 20531)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1079
  {DBGFIELD(/*BC1EQZC_MMR6_BC1NEZC_MMR6*/ 20549) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1080
  {DBGFIELD(/*BC2EQZC_MMR6_BC2NEZC_MMR6*/ 20575) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1081
  {DBGFIELD(/*BEQC_MMR6_BGEC_MMR6_BGEUC_MMR6_BLTC_MMR6_BLTUC_MMR6_BNEC_MMR6_BNVC_MMR6_BOVC_MMR6*/ 20601) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1082
  {DBGFIELD(/*BEQZC16_MMR6_BNEZC16_MMR6*/ 20683) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1083
  {DBGFIELD(/*BEQZC_MMR6_BGEZC_MMR6_BGTZC_MMR6_BLEZC_MMR6_BLTZC_MMR6_BNEZC_MMR6*/ 20709) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1084
  {DBGFIELD(/*DERET_MMR6*/ 20775)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1085
  {DBGFIELD(/*ERETNC_MMR6*/ 20786)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1086
  {DBGFIELD(/*JAL_MMR6*/ 20798)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1087
  {DBGFIELD(/*ERET_MMR6*/ 20807)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1088
  {DBGFIELD(/*JIC_MMR6*/ 20817)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1089
  {DBGFIELD(/*JRADDIUSP_JRCADDIUSP_MMR6*/ 20826) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1090
  {DBGFIELD(/*JRC16_MM*/ 20852)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1091
  {DBGFIELD(/*JRC16_MMR6*/ 20861)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1092
  {DBGFIELD(/*SIGRIE_MMR6*/ 20872)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1093
  {DBGFIELD(/*B_MMR6_Pseudo*/ 20884)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1094
  {DBGFIELD(/*PseudoIndirectBranch_MMR6*/ 20898) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1095
  {DBGFIELD(/*BALC_MMR6*/ 20924)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1096
  {DBGFIELD(/*BEQZALC_MMR6_BGEZALC_MMR6_BGTZALC_MMR6_BLEZALC_MMR6_BLTZALC_MMR6_BNEZALC_MMR6*/ 20934) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1097
  {DBGFIELD(/*JALRC16_MMR6*/ 21012)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1098
  {DBGFIELD(/*JALRC_HB_MMR6*/ 21025)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1099
  {DBGFIELD(/*JALRC_MMR6*/ 21039)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1100
  {DBGFIELD(/*JIALC_MMR6*/ 21050)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1101
  {DBGFIELD(/*TAILCALLREG_MMR6*/ 21061)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1102
  {DBGFIELD(/*TAILCALL_MMR6*/ 21078)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1103
  {DBGFIELD(/*BREAK16_MMR6_BREAK_MMR6*/ 21092) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1104
  {DBGFIELD(/*SDBBP_MMR6_SDBBP16_MMR6*/ 21116) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1105
  {DBGFIELD(/*JR64*/ 21140)               1, false, false, false, 41, 2,  1, 1,  0, 0}, // #1106
  {DBGFIELD(/*JR_HB64*/ 21145)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1107
  {DBGFIELD(/*TAILCALLREG64_TAILCALLREGHB64*/ 21153) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1108
  {DBGFIELD(/*PseudoIndirectBranch64_PseudoIndirectHazardBranch64*/ 21183) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1109
  {DBGFIELD(/*TLBP_MM*/ 21235)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1110
  {DBGFIELD(/*TLBR_MM*/ 21243)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1111
  {DBGFIELD(/*TLBWI_MM*/ 21251)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1112
  {DBGFIELD(/*TLBWR_MM*/ 21260)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1113
  {DBGFIELD(/*DI_MM*/ 21269)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1114
  {DBGFIELD(/*EI_MM*/ 21275)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1115
  {DBGFIELD(/*EHB_MM*/ 21281)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1116
  {DBGFIELD(/*PAUSE_MM*/ 21288)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1117
  {DBGFIELD(/*WAIT_MM*/ 21297)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1118
  {DBGFIELD(/*RDPGPR_MMR6*/ 21305)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1119
  {DBGFIELD(/*WRPGPR_MMR6*/ 21317)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1120
  {DBGFIELD(/*TLBINV_MMR6*/ 21329)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1121
  {DBGFIELD(/*TLBINVF_MMR6*/ 21341)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1122
  {DBGFIELD(/*MFHC0_MMR6*/ 21354)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1123
  {DBGFIELD(/*MFC0_MMR6*/ 21365)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1124
  {DBGFIELD(/*MFHC2_MMR6_MFC2_MMR6*/ 21375) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1125
  {DBGFIELD(/*MTHC0_MMR6*/ 21396)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1126
  {DBGFIELD(/*MTC0_MMR6*/ 21407)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1127
  {DBGFIELD(/*MTHC2_MMR6_MTC2_MMR6*/ 21417) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1128
  {DBGFIELD(/*EVP_MMR6*/ 21438)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1129
  {DBGFIELD(/*DVP_MMR6*/ 21447)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1130
  {DBGFIELD(/*DI_MMR6*/ 21456)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1131
  {DBGFIELD(/*EI_MMR6*/ 21464)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1132
  {DBGFIELD(/*EHB_MMR6*/ 21472)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1133
  {DBGFIELD(/*PAUSE_MMR6*/ 21481)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1134
  {DBGFIELD(/*WAIT_MMR6*/ 21492)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1135
  {DBGFIELD(/*CFC2_MM*/ 21502)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1136
  {DBGFIELD(/*CTC2_MM*/ 21510)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1137
  {DBGFIELD(/*DMT*/ 21518)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1138
  {DBGFIELD(/*DVPE*/ 21522)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1139
  {DBGFIELD(/*EMT*/ 21527)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1140
  {DBGFIELD(/*EVPE*/ 21531)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1141
  {DBGFIELD(/*MFTR*/ 21536)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1142
  {DBGFIELD(/*MTTR*/ 21541)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1143
  {DBGFIELD(/*YIELD*/ 21546)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1144
  {DBGFIELD(/*FORK*/ 21552)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1145
  {DBGFIELD(/*DMFGC0*/ 21557)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1146
  {DBGFIELD(/*DMTGC0*/ 21564)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1147
  {DBGFIELD(/*HYPCALL_MM*/ 21571)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1148
  {DBGFIELD(/*TLBGINVF_MM*/ 21582)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1149
  {DBGFIELD(/*TLBGINV_MM*/ 21594)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1150
  {DBGFIELD(/*TLBGP_MM*/ 21605)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1151
  {DBGFIELD(/*TLBGR_MM*/ 21614)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1152
  {DBGFIELD(/*TLBGWI_MM*/ 21623)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1153
  {DBGFIELD(/*TLBGWR_MM*/ 21633)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1154
  {DBGFIELD(/*MFGC0_MM*/ 21643)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1155
  {DBGFIELD(/*MFHGC0_MM*/ 21652)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1156
  {DBGFIELD(/*MTGC0_MM*/ 21662)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1157
  {DBGFIELD(/*MTHGC0_MM*/ 21671)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1158
  {DBGFIELD(/*SC_MMR6*/ 21681)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1159
  {DBGFIELD(/*LL_R6*/ 21689)              1, false, false, false, 37, 2,  5, 1,  0, 0}, // #1160
  {DBGFIELD(/*SC_R6*/ 21695)              1, false, false, false, 39, 2, 14, 1,  0, 0}, // #1161
  {DBGFIELD(/*GINVI*/ 21701)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1162
  {DBGFIELD(/*GINVT*/ 21707)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1163
  {DBGFIELD(/*LBE_MM*/ 21713)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1164
  {DBGFIELD(/*LBuE_MM*/ 21720)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1165
  {DBGFIELD(/*LHE_MM*/ 21728)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1166
  {DBGFIELD(/*LHuE_MM*/ 21735)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1167
  {DBGFIELD(/*LWE_MM*/ 21743)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1168
  {DBGFIELD(/*LWLE_MM*/ 21750)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1169
  {DBGFIELD(/*LWRE_MM*/ 21758)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1170
  {DBGFIELD(/*LLE_MM*/ 21766)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1171
  {DBGFIELD(/*SBE_MM*/ 21773)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1172
  {DBGFIELD(/*SB_MM*/ 21780)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1173
  {DBGFIELD(/*SHE_MM*/ 21786)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1174
  {DBGFIELD(/*SWE_MM*/ 21793)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1175
  {DBGFIELD(/*SWLE_MM*/ 21800)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1176
  {DBGFIELD(/*SWRE_MM*/ 21808)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1177
  {DBGFIELD(/*SCE_MM*/ 21816)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1178
  {DBGFIELD(/*PREFE_MM*/ 21823)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1179
  {DBGFIELD(/*CACHEE_MM*/ 21832)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1180
  {DBGFIELD(/*Restore16_RestoreX16*/ 21842) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1181
  {DBGFIELD(/*LbRxRyOffMemX16*/ 21863)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1182
  {DBGFIELD(/*LbuRxRyOffMemX16*/ 21879)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1183
  {DBGFIELD(/*LhRxRyOffMemX16*/ 21896)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1184
  {DBGFIELD(/*LhuRxRyOffMemX16*/ 21912)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1185
  {DBGFIELD(/*LwRxRyOffMemX16_LwRxSpImmX16_LwRxPcTcp16_LwRxPcTcpX16*/ 21929) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1186
  {DBGFIELD(/*Save16_SaveX16*/ 21983)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1187
  {DBGFIELD(/*SbRxRyOffMemX16*/ 21998)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1188
  {DBGFIELD(/*ShRxRyOffMemX16*/ 22014)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1189
  {DBGFIELD(/*SwRxRyOffMemX16_SwRxSpImmX16*/ 22030) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1190
  {DBGFIELD(/*LBU16_MM_LBu_MM*/ 22059)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1191
  {DBGFIELD(/*LB_MM*/ 22075)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1192
  {DBGFIELD(/*LHU16_MM_LHu_MM*/ 22081)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1193
  {DBGFIELD(/*LH_MM*/ 22097)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1194
  {DBGFIELD(/*LL_MM*/ 22103)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1195
  {DBGFIELD(/*LW16_MM_LWGP_MM_LWSP_MM_LW_MM*/ 22109) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1196
  {DBGFIELD(/*LWL_MM*/ 22139)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1197
  {DBGFIELD(/*LWM16_MM_LWM32_MM*/ 22146)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1198
  {DBGFIELD(/*LWP_MM*/ 22164)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1199
  {DBGFIELD(/*LWR_MM*/ 22171)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1200
  {DBGFIELD(/*LWU_MM*/ 22178)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1201
  {DBGFIELD(/*LWXS_MM*/ 22185)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1202
  {DBGFIELD(/*SB16_MM*/ 22193)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1203
  {DBGFIELD(/*SC_MM*/ 22201)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1204
  {DBGFIELD(/*SH16_MM_SH_MM*/ 22207)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1205
  {DBGFIELD(/*SW16_MM_SWSP_MM_SW_MM*/ 22221) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1206
  {DBGFIELD(/*SWL_MM*/ 22243)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1207
  {DBGFIELD(/*SWM16_MM_SWM32_MM*/ 22250)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1208
  {DBGFIELD(/*SWM_MM*/ 22268)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1209
  {DBGFIELD(/*SWP_MM*/ 22275)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1210
  {DBGFIELD(/*SWR_MM*/ 22282)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1211
  {DBGFIELD(/*PREF_MM_PREFX_MM*/ 22289)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1212
  {DBGFIELD(/*CACHE_MM*/ 22306)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1213
  {DBGFIELD(/*SYNC_MM*/ 22315)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1214
  {DBGFIELD(/*SYNCI_MM*/ 22323)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1215
  {DBGFIELD(/*GINVI_MMR6*/ 22332)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1216
  {DBGFIELD(/*GINVT_MMR6*/ 22343)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1217
  {DBGFIELD(/*LBU_MMR6*/ 22354)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1218
  {DBGFIELD(/*LB_MMR6*/ 22363)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1219
  {DBGFIELD(/*LDC2_MMR6*/ 22371)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1220
  {DBGFIELD(/*LL_MMR6*/ 22381)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1221
  {DBGFIELD(/*LWM16_MMR6*/ 22389)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1222
  {DBGFIELD(/*LWC2_MMR6*/ 22400)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1223
  {DBGFIELD(/*LWPC_MMR6*/ 22410)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1224
  {DBGFIELD(/*LW_MMR6*/ 22420)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1225
  {DBGFIELD(/*SB16_MMR6_SB_MMR6*/ 22428)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1226
  {DBGFIELD(/*SDC2_MMR6*/ 22446)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1227
  {DBGFIELD(/*SH16_MMR6_SH_MMR6*/ 22456)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1228
  {DBGFIELD(/*SW16_MMR6_SWSP_MMR6_SW_MMR6*/ 22474) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1229
  {DBGFIELD(/*SWC2_MMR6*/ 22502)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1230
  {DBGFIELD(/*SWM16_MMR6*/ 22512)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1231
  {DBGFIELD(/*SYNC_MMR6*/ 22523)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1232
  {DBGFIELD(/*SYNCI_MMR6*/ 22533)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1233
  {DBGFIELD(/*PREF_MMR6*/ 22544)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1234
  {DBGFIELD(/*CACHE_MMR6*/ 22554)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1235
  {DBGFIELD(/*LL64_LLD*/ 22565)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1236
  {DBGFIELD(/*LDL*/ 22574)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1237
  {DBGFIELD(/*LDR*/ 22578)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1238
  {DBGFIELD(/*SC64_SCD*/ 22582)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1239
  {DBGFIELD(/*SDL*/ 22591)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1240
  {DBGFIELD(/*SDR*/ 22595)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1241
  {DBGFIELD(/*CRC32B*/ 22599)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1242
  {DBGFIELD(/*CRC32H*/ 22606)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1243
  {DBGFIELD(/*CRC32W*/ 22613)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1244
  {DBGFIELD(/*CRC32CB*/ 22620)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1245
  {DBGFIELD(/*CRC32CH*/ 22628)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1246
  {DBGFIELD(/*CRC32CW*/ 22636)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1247
  {DBGFIELD(/*CRC32D*/ 22644)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1248
  {DBGFIELD(/*CRC32CD*/ 22651)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1249
  {DBGFIELD(/*BADDu*/ 22659)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1250
  {DBGFIELD(/*BBIT0_BBIT032_BBIT1_BBIT132*/ 22665) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1251
  {DBGFIELD(/*CINS_CINS32_CINS64_32_CINS_i32*/ 22693) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1252
  {DBGFIELD(/*DMFC2_OCTEON*/ 22724)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1253
  {DBGFIELD(/*DMTC2_OCTEON*/ 22737)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1254
  {DBGFIELD(/*DPOP_POP*/ 22750)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1255
  {DBGFIELD(/*EXTS_EXTS32*/ 22759)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1256
  {DBGFIELD(/*MTM0_MTM1_MTM2_MTP0_MTP1_MTP2*/ 22771) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1257
  {DBGFIELD(/*SEQ_SNE*/ 22801)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1258
  {DBGFIELD(/*SEQi_SNEi*/ 22809)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1259
  {DBGFIELD(/*V3MULU_VMM0_VMULU*/ 22819)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1260
  {DBGFIELD(/*DMUL*/ 22837)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1261
  {DBGFIELD(/*SAA_SAAD*/ 22842)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1262
  {DBGFIELD(/*ADDR_PS64*/ 22851)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1263
  {DBGFIELD(/*CVT_PS_PW64_CVT_PW_PS64*/ 22861) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1264
  {DBGFIELD(/*MULR_PS64*/ 22885)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1265
  {DBGFIELD(/*MOVT_I64*/ 22895)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1266
  {DBGFIELD(/*MOVF_I64*/ 22904)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1267
  {DBGFIELD(/*MOVZ_I64_S*/ 22913)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1268
  {DBGFIELD(/*MOVN_I64_D64*/ 22924)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1269
  {DBGFIELD(/*MOVN_I64_S*/ 22937)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1270
  {DBGFIELD(/*MOVZ_I64_D64*/ 22948)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1271
  {DBGFIELD(/*MOVF_D32_MM*/ 22961)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1272
  {DBGFIELD(/*MOVF_S_MM*/ 22973)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1273
  {DBGFIELD(/*MOVN_I_D32_MM*/ 22983)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1274
  {DBGFIELD(/*MOVN_I_S_MM*/ 22997)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1275
  {DBGFIELD(/*MOVT_D32_MM*/ 23009)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1276
  {DBGFIELD(/*MOVT_S_MM*/ 23021)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1277
  {DBGFIELD(/*MOVZ_I_D32_MM*/ 23031)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1278
  {DBGFIELD(/*MOVZ_I_S_MM*/ 23045)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1279
  {DBGFIELD(/*CVT_D32_S_MM_CVT_D32_W_MM_CVT_D64_S_MM_CVT_D64_W_MM_CVT_L_D64_MM_CVT_L_S_MM_CVT_S_D32_MM_CVT_S_D64_MM_CVT_S_W_MM_CVT_W_D32_MM_CVT_W_D64_MM_CVT_W_S_MM*/ 23057) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1280
  {DBGFIELD(/*CEIL_W_MM_CEIL_W_S_MM*/ 23207) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1281
  {DBGFIELD(/*FLOOR_W_MM_FLOOR_W_S_MM*/ 23229) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1282
  {DBGFIELD(/*NMADD_S_MM*/ 23253)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1283
  {DBGFIELD(/*NMADD_D32_MM*/ 23264)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1284
  {DBGFIELD(/*NMSUB_S_MM*/ 23277)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1285
  {DBGFIELD(/*NMSUB_D32_MM*/ 23288)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1286
  {DBGFIELD(/*MADD_S_MM*/ 23301)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1287
  {DBGFIELD(/*MADD_D32_MM*/ 23311)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1288
  {DBGFIELD(/*ROUND_W_MM_ROUND_W_S_MM*/ 23323) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1289
  {DBGFIELD(/*TRUNC_W_MM_TRUNC_W_S_MM*/ 23347) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1290
  {DBGFIELD(/*C_F_D32_MM_C_F_D64_MM*/ 23371) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1291
  {DBGFIELD(/*C_F_S_MM*/ 23393)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1292
  {DBGFIELD(/*C_EQ_D32_MM_C_EQ_D64_MM_C_LE_D32_MM_C_LE_D64_MM_C_LT_D32_MM_C_LT_D64_MM_C_SF_D32_MM_C_SF_D64_MM_C_UN_D32_MM_C_UN_D64_MM*/ 23402) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1293
  {DBGFIELD(/*C_EQ_S_MM_C_LE_S_MM_C_LT_S_MM_C_SF_S_MM_C_UN_S_MM*/ 23522) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1294
  {DBGFIELD(/*C_NGE_D32_MM_C_NGE_D64_MM_C_NGL_D32_MM_C_NGL_D64_MM_C_NGT_D32_MM_C_NGT_D64_MM_C_OLE_D32_MM_C_OLE_D64_MM_C_OLT_D32_MM_C_OLT_D64_MM_C_SEQ_D32_MM_C_SEQ_D64_MM_C_UEQ_D32_MM_C_UEQ_D64_MM_C_ULE_D32_MM_C_ULE_D64_MM_C_ULT_D32_MM_C_ULT_D64_MM*/ 23572) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1295
  {DBGFIELD(/*C_NGE_S_MM_C_NGL_S_MM_C_NGT_S_MM_C_OLE_S_MM_C_OLT_S_MM_C_SEQ_S_MM_C_UEQ_S_MM_C_ULE_S_MM_C_ULT_S_MM*/ 23806) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1296
  {DBGFIELD(/*C_NGLE_D32_MM_C_NGLE_D64_MM*/ 23905) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1297
  {DBGFIELD(/*C_NGLE_S_MM*/ 23933)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1298
  {DBGFIELD(/*FCMP_S32_MM*/ 23945)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1299
  {DBGFIELD(/*FCMP_D32_MM*/ 23957)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1300
  {DBGFIELD(/*MFC1_MM*/ 23969)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1301
  {DBGFIELD(/*MFHC1_D32_MM_MFHC1_D64_MM*/ 23977) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1302
  {DBGFIELD(/*MTC1_MM_MTC1_D64_MM*/ 24003) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1303
  {DBGFIELD(/*MTHC1_D32_MM_MTHC1_D64_MM*/ 24023) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1304
  {DBGFIELD(/*FABS_D32_MM_FABS_D64_MM*/ 24049) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1305
  {DBGFIELD(/*FABS_S_MM*/ 24073)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1306
  {DBGFIELD(/*FNEG_D32_MM_FNEG_D64_MM_FNEG_S_MM*/ 24083) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1307
  {DBGFIELD(/*FADD_D32_MM_FADD_D64_MM*/ 24117) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1308
  {DBGFIELD(/*FADD_S_MM*/ 24141)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1309
  {DBGFIELD(/*FMOV_D32_MM_FMOV_D64_MM*/ 24151) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1310
  {DBGFIELD(/*FMOV_S_MM*/ 24175)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1311
  {DBGFIELD(/*FMUL_D32_MM_FMUL_D64_MM*/ 24185) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1312
  {DBGFIELD(/*FMUL_S_MM*/ 24209)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1313
  {DBGFIELD(/*FSUB_D32_MM_FSUB_D64_MM*/ 24219) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1314
  {DBGFIELD(/*FSUB_S_MM*/ 24243)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1315
  {DBGFIELD(/*MSUB_S_MM*/ 24253)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1316
  {DBGFIELD(/*MSUB_D32_MM*/ 24263)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1317
  {DBGFIELD(/*FDIV_S_MM*/ 24275)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1318
  {DBGFIELD(/*FDIV_D32_MM_FDIV_D64_MM*/ 24285) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1319
  {DBGFIELD(/*FSQRT_S_MM*/ 24309)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1320
  {DBGFIELD(/*FSQRT_D32_MM_FSQRT_D64_MM*/ 24320) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1321
  {DBGFIELD(/*RECIP_S_MM_RSQRT_S_MM*/ 24346) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1322
  {DBGFIELD(/*RECIP_D32_MM_RECIP_D64_MM_RSQRT_D32_MM_RSQRT_D64_MM*/ 24368) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1323
  {DBGFIELD(/*SDC1_MM_D32_SDC1_MM_D64*/ 24420) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1324
  {DBGFIELD(/*SWC1_MM*/ 24444)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1325
  {DBGFIELD(/*SUXC1_MM*/ 24452)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1326
  {DBGFIELD(/*SWXC1_MM*/ 24461)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1327
  {DBGFIELD(/*CFC1_MM*/ 24470)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1328
  {DBGFIELD(/*CTC1_MM*/ 24478)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1329
  {DBGFIELD(/*LDC1_MM_D32_LDC1_MM_D64*/ 24486) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1330
  {DBGFIELD(/*LUXC1_MM*/ 24510)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1331
  {DBGFIELD(/*LWC1_MM*/ 24519)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1332
  {DBGFIELD(/*LWXC1_MM*/ 24527)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1333
  {DBGFIELD(/*FNEG_S_MMR6*/ 24536)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1334
  {DBGFIELD(/*CMP_AF_D_MMR6_CMP_EQ_D_MMR6_CMP_LE_D_MMR6_CMP_LT_D_MMR6_CMP_UN_D_MMR6*/ 24548) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1335
  {DBGFIELD(/*CMP_AF_S_MMR6_CMP_EQ_S_MMR6_CMP_LE_S_MMR6_CMP_LT_S_MMR6_CMP_UN_S_MMR6*/ 24618) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1336
  {DBGFIELD(/*CMP_SAF_D_MMR6_CMP_SEQ_D_MMR6_CMP_SLE_D_MMR6_CMP_SLT_D_MMR6_CMP_SUN_D_MMR6_CMP_UEQ_D_MMR6_CMP_ULE_D_MMR6_CMP_ULT_D_MMR6*/ 24688) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1337
  {DBGFIELD(/*CMP_SAF_S_MMR6_CMP_SEQ_S_MMR6_CMP_SLE_S_MMR6_CMP_SLT_S_MMR6_CMP_SUN_S_MMR6_CMP_UEQ_S_MMR6_CMP_ULE_S_MMR6_CMP_ULT_S_MMR6*/ 24808) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1338
  {DBGFIELD(/*CMP_SUEQ_D_MMR6_CMP_SULE_D_MMR6_CMP_SULT_D_MMR6*/ 24928) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1339
  {DBGFIELD(/*CMP_SUEQ_S_MMR6_CMP_SULE_S_MMR6_CMP_SULT_S_MMR6*/ 24976) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1340
  {DBGFIELD(/*CVT_D_L_MMR6_CVT_L_D_MMR6_CVT_L_S_MMR6_CVT_S_L_MMR6_CVT_S_W_MMR6_CVT_W_S_MMR6*/ 25024) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1341
  {DBGFIELD(/*TRUNC_L_D_MMR6_TRUNC_L_S_MMR6_TRUNC_W_D_MMR6_TRUNC_W_S_MMR6*/ 25102) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1342
  {DBGFIELD(/*ROUND_L_D_MMR6_ROUND_L_S_MMR6_ROUND_W_D_MMR6_ROUND_W_S_MMR6*/ 25162) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1343
  {DBGFIELD(/*FLOOR_L_D_MMR6_FLOOR_L_S_MMR6_FLOOR_W_D_MMR6_FLOOR_W_S_MMR6*/ 25222) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1344
  {DBGFIELD(/*CEIL_L_D_MMR6_CEIL_L_S_MMR6_CEIL_W_D_MMR6_CEIL_W_S_MMR6*/ 25282) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1345
  {DBGFIELD(/*MFC1_MMR6*/ 25338)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1346
  {DBGFIELD(/*MTC1_MMR6*/ 25348)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1347
  {DBGFIELD(/*CLASS_S_MMR6_CLASS_D_MMR6*/ 25358) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1348
  {DBGFIELD(/*FADD_S_MMR6*/ 25384)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1349
  {DBGFIELD(/*MAX_D_MMR6*/ 25396)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1350
  {DBGFIELD(/*MAX_S_MMR6*/ 25407)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1351
  {DBGFIELD(/*MIN_D_MMR6*/ 25418)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1352
  {DBGFIELD(/*MIN_S_MMR6*/ 25429)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1353
  {DBGFIELD(/*MAXA_D_MMR6*/ 25440)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1354
  {DBGFIELD(/*MAXA_S_MMR6*/ 25452)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1355
  {DBGFIELD(/*MINA_D_MMR6*/ 25464)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1356
  {DBGFIELD(/*MINA_S_MMR6*/ 25476)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1357
  {DBGFIELD(/*SELEQZ_D_MMR6_SELNEZ_D_MMR6*/ 25488) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1358
  {DBGFIELD(/*SELEQZ_S_MMR6_SELNEZ_S_MMR6*/ 25516) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1359
  {DBGFIELD(/*SEL_D_MMR6*/ 25544)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1360
  {DBGFIELD(/*SEL_S_MMR6*/ 25555)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1361
  {DBGFIELD(/*RINT_S_MMR6_RINT_D_MMR6*/ 25566) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1362
  {DBGFIELD(/*MADDF_D_MMR6*/ 25590)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1363
  {DBGFIELD(/*MADDF_S_MMR6*/ 25603)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1364
  {DBGFIELD(/*MSUBF_D_MMR6*/ 25616)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1365
  {DBGFIELD(/*MSUBF_S_MMR6*/ 25629)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1366
  {DBGFIELD(/*FMOV_S_MMR6*/ 25642)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1367
  {DBGFIELD(/*FMUL_S_MMR6*/ 25654)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1368
  {DBGFIELD(/*FSUB_S_MMR6*/ 25666)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1369
  {DBGFIELD(/*FMOV_D_MMR6*/ 25678)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1370
  {DBGFIELD(/*FDIV_S_MMR6*/ 25690)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1371
  {DBGFIELD(/*SDC1_D64_MMR6*/ 25702)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1372
  {DBGFIELD(/*LDC1_D64_MMR6*/ 25716)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1373
  {DBGFIELD(/*SWDSP*/ 25730)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1374
  {DBGFIELD(/*LWDSP*/ 25736)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1375
  {DBGFIELD(/*PseudoMTLOHI_DSP*/ 25742)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1376
  {DBGFIELD(/*EXTRV_RS_W*/ 25759)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1377
  {DBGFIELD(/*EXTRV_R_W*/ 25770)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1378
  {DBGFIELD(/*EXTRV_S_H*/ 25780)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1379
  {DBGFIELD(/*EXTRV_W*/ 25790)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1380
  {DBGFIELD(/*EXTR_RS_W*/ 25798)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1381
  {DBGFIELD(/*EXTR_R_W*/ 25808)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1382
  {DBGFIELD(/*EXTR_S_H*/ 25817)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1383
  {DBGFIELD(/*EXTR_W*/ 25826)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1384
  {DBGFIELD(/*INSV*/ 25833)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1385
  {DBGFIELD(/*MTHLIP*/ 25838)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1386
  {DBGFIELD(/*MTHI_DSP*/ 25845)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1387
  {DBGFIELD(/*MTLO_DSP*/ 25854)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1388
  {DBGFIELD(/*ABSQ_S_PH*/ 25863)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1389
  {DBGFIELD(/*ABSQ_S_W*/ 25873)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1390
  {DBGFIELD(/*ADDQ_PH*/ 25882)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1391
  {DBGFIELD(/*ADDQ_S_PH*/ 25890)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1392
  {DBGFIELD(/*ADDQ_S_W*/ 25900)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1393
  {DBGFIELD(/*ADDSC*/ 25909)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1394
  {DBGFIELD(/*ADDU_QB*/ 25915)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1395
  {DBGFIELD(/*ADDU_S_QB*/ 25923)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1396
  {DBGFIELD(/*ADDWC*/ 25933)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1397
  {DBGFIELD(/*BITREV*/ 25939)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1398
  {DBGFIELD(/*BPOSGE32*/ 25946)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1399
  {DBGFIELD(/*CMPGU_EQ_QB*/ 25955)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1400
  {DBGFIELD(/*CMPGU_LE_QB*/ 25967)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1401
  {DBGFIELD(/*CMPGU_LT_QB*/ 25979)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1402
  {DBGFIELD(/*CMPU_EQ_QB*/ 25991)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1403
  {DBGFIELD(/*CMPU_LE_QB*/ 26002)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1404
  {DBGFIELD(/*CMPU_LT_QB*/ 26013)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1405
  {DBGFIELD(/*CMP_EQ_PH*/ 26024)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1406
  {DBGFIELD(/*CMP_LE_PH*/ 26034)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1407
  {DBGFIELD(/*CMP_LT_PH*/ 26044)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1408
  {DBGFIELD(/*DPAQ_SA_L_W*/ 26054)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1409
  {DBGFIELD(/*DPAQ_S_W_PH*/ 26066)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1410
  {DBGFIELD(/*DPAU_H_QBL*/ 26078)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1411
  {DBGFIELD(/*DPAU_H_QBR*/ 26089)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1412
  {DBGFIELD(/*DPSQ_SA_L_W*/ 26100)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1413
  {DBGFIELD(/*DPSQ_S_W_PH*/ 26112)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1414
  {DBGFIELD(/*DPSU_H_QBL*/ 26124)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1415
  {DBGFIELD(/*DPSU_H_QBR*/ 26135)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1416
  {DBGFIELD(/*EXTPDPV*/ 26146)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1417
  {DBGFIELD(/*EXTPDP*/ 26154)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1418
  {DBGFIELD(/*EXTPV*/ 26161)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1419
  {DBGFIELD(/*EXTP*/ 26167)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1420
  {DBGFIELD(/*LBUX*/ 26172)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1421
  {DBGFIELD(/*LHX*/ 26177)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1422
  {DBGFIELD(/*LWX*/ 26181)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1423
  {DBGFIELD(/*MADDU_DSP*/ 26185)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1424
  {DBGFIELD(/*MADD_DSP*/ 26195)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1425
  {DBGFIELD(/*MAQ_SA_W_PHL*/ 26204)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1426
  {DBGFIELD(/*MAQ_SA_W_PHR*/ 26217)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1427
  {DBGFIELD(/*MAQ_S_W_PHL*/ 26230)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1428
  {DBGFIELD(/*MAQ_S_W_PHR*/ 26242)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1429
  {DBGFIELD(/*MFHI_DSP*/ 26254)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1430
  {DBGFIELD(/*MFLO_DSP*/ 26263)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1431
  {DBGFIELD(/*MODSUB*/ 26272)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1432
  {DBGFIELD(/*MSUBU_DSP*/ 26279)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1433
  {DBGFIELD(/*MSUB_DSP*/ 26289)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1434
  {DBGFIELD(/*MULEQ_S_W_PHL*/ 26298)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1435
  {DBGFIELD(/*MULEQ_S_W_PHR*/ 26312)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1436
  {DBGFIELD(/*MULEU_S_PH_QBL*/ 26326)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1437
  {DBGFIELD(/*MULEU_S_PH_QBR*/ 26341)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1438
  {DBGFIELD(/*MULQ_RS_PH*/ 26356)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1439
  {DBGFIELD(/*MULSAQ_S_W_PH*/ 26367)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1440
  {DBGFIELD(/*MULTU_DSP*/ 26381)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1441
  {DBGFIELD(/*MULT_DSP*/ 26391)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1442
  {DBGFIELD(/*PACKRL_PH*/ 26400)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1443
  {DBGFIELD(/*PICK_PH*/ 26410)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1444
  {DBGFIELD(/*PICK_QB*/ 26418)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1445
  {DBGFIELD(/*PRECEQU_PH_QBLA*/ 26426)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1446
  {DBGFIELD(/*PRECEQU_PH_QBL*/ 26442)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1447
  {DBGFIELD(/*PRECEQU_PH_QBRA*/ 26457)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1448
  {DBGFIELD(/*PRECEQU_PH_QBR*/ 26473)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1449
  {DBGFIELD(/*PRECEQ_W_PHL*/ 26488)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1450
  {DBGFIELD(/*PRECEQ_W_PHR*/ 26501)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1451
  {DBGFIELD(/*PRECEU_PH_QBLA*/ 26514)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1452
  {DBGFIELD(/*PRECEU_PH_QBL*/ 26529)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1453
  {DBGFIELD(/*PRECEU_PH_QBRA*/ 26543)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1454
  {DBGFIELD(/*PRECEU_PH_QBR*/ 26558)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1455
  {DBGFIELD(/*PRECRQU_S_QB_PH*/ 26572)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1456
  {DBGFIELD(/*PRECRQ_PH_W*/ 26588)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1457
  {DBGFIELD(/*PRECRQ_QB_PH*/ 26600)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1458
  {DBGFIELD(/*PRECRQ_RS_PH_W*/ 26613)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1459
  {DBGFIELD(/*RADDU_W_QB*/ 26628)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1460
  {DBGFIELD(/*RDDSP*/ 26639)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1461
  {DBGFIELD(/*REPLV_PH*/ 26645)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1462
  {DBGFIELD(/*REPLV_QB*/ 26654)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1463
  {DBGFIELD(/*REPL_PH*/ 26663)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1464
  {DBGFIELD(/*REPL_QB*/ 26671)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1465
  {DBGFIELD(/*SHILOV*/ 26679)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1466
  {DBGFIELD(/*SHILO*/ 26686)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1467
  {DBGFIELD(/*SHLLV_PH*/ 26692)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1468
  {DBGFIELD(/*SHLLV_QB*/ 26701)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1469
  {DBGFIELD(/*SHLLV_S_PH*/ 26710)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1470
  {DBGFIELD(/*SHLLV_S_W*/ 26721)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1471
  {DBGFIELD(/*SHLL_PH*/ 26731)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1472
  {DBGFIELD(/*SHLL_QB*/ 26739)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1473
  {DBGFIELD(/*SHLL_S_PH*/ 26747)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1474
  {DBGFIELD(/*SHLL_S_W*/ 26757)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1475
  {DBGFIELD(/*SHRAV_PH*/ 26766)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1476
  {DBGFIELD(/*SHRAV_R_PH*/ 26775)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1477
  {DBGFIELD(/*SHRAV_R_W*/ 26786)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1478
  {DBGFIELD(/*SHRA_PH*/ 26796)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1479
  {DBGFIELD(/*SHRA_R_PH*/ 26804)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1480
  {DBGFIELD(/*SHRA_R_W*/ 26814)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1481
  {DBGFIELD(/*SHRLV_QB*/ 26823)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1482
  {DBGFIELD(/*SHRL_QB*/ 26832)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1483
  {DBGFIELD(/*SUBQ_PH*/ 26840)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1484
  {DBGFIELD(/*SUBQ_S_PH*/ 26848)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1485
  {DBGFIELD(/*SUBQ_S_W*/ 26858)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1486
  {DBGFIELD(/*SUBU_QB*/ 26867)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1487
  {DBGFIELD(/*SUBU_S_QB*/ 26875)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1488
  {DBGFIELD(/*WRDSP*/ 26885)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1489
  {DBGFIELD(/*PseudoCMPU_EQ_QB_PseudoCMPU_LE_QB_PseudoCMPU_LT_QB_PseudoCMP_EQ_PH_PseudoCMP_LE_PH_PseudoCMP_LT_PH*/ 26891) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1490
  {DBGFIELD(/*PseudoPICK_PH_PseudoPICK_QB*/ 26990) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1491
  {DBGFIELD(/*ABSQ_S_QB*/ 27018)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1492
  {DBGFIELD(/*ADDQH_PH*/ 27028)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1493
  {DBGFIELD(/*ADDQH_R_PH*/ 27037)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1494
  {DBGFIELD(/*ADDQH_R_W*/ 27048)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1495
  {DBGFIELD(/*ADDQH_W*/ 27058)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1496
  {DBGFIELD(/*ADDUH_QB*/ 27066)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1497
  {DBGFIELD(/*ADDUH_R_QB*/ 27075)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1498
  {DBGFIELD(/*ADDU_PH*/ 27086)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1499
  {DBGFIELD(/*ADDU_S_PH*/ 27094)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1500
  {DBGFIELD(/*APPEND*/ 27104)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1501
  {DBGFIELD(/*BALIGN*/ 27111)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1502
  {DBGFIELD(/*CMPGDU_EQ_QB*/ 27118)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1503
  {DBGFIELD(/*CMPGDU_LE_QB*/ 27131)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1504
  {DBGFIELD(/*CMPGDU_LT_QB*/ 27144)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1505
  {DBGFIELD(/*DPA_W_PH*/ 27157)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1506
  {DBGFIELD(/*DPAQX_SA_W_PH*/ 27166)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1507
  {DBGFIELD(/*DPAQX_S_W_PH*/ 27180)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1508
  {DBGFIELD(/*DPAX_W_PH*/ 27193)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1509
  {DBGFIELD(/*DPS_W_PH*/ 27203)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1510
  {DBGFIELD(/*DPSQX_S_W_PH*/ 27212)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1511
  {DBGFIELD(/*DPSQX_SA_W_PH*/ 27225)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1512
  {DBGFIELD(/*DPSX_W_PH*/ 27239)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1513
  {DBGFIELD(/*MUL_PH*/ 27249)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1514
  {DBGFIELD(/*MUL_S_PH*/ 27256)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1515
  {DBGFIELD(/*MULQ_RS_W*/ 27265)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1516
  {DBGFIELD(/*MULQ_S_PH*/ 27275)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1517
  {DBGFIELD(/*MULQ_S_W*/ 27285)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1518
  {DBGFIELD(/*MULSA_W_PH*/ 27294)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1519
  {DBGFIELD(/*PRECR_QB_PH*/ 27305)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1520
  {DBGFIELD(/*PRECR_SRA_PH_W*/ 27317)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1521
  {DBGFIELD(/*PRECR_SRA_R_PH_W*/ 27332)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1522
  {DBGFIELD(/*PREPEND*/ 27349)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1523
  {DBGFIELD(/*SHRA_QB*/ 27357)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1524
  {DBGFIELD(/*SHRA_R_QB*/ 27365)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1525
  {DBGFIELD(/*SHRAV_QB*/ 27375)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1526
  {DBGFIELD(/*SHRAV_R_QB*/ 27384)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1527
  {DBGFIELD(/*SHRL_PH*/ 27395)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1528
  {DBGFIELD(/*SHRLV_PH*/ 27403)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1529
  {DBGFIELD(/*SUBQH_PH*/ 27412)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1530
  {DBGFIELD(/*SUBQH_R_PH*/ 27421)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1531
  {DBGFIELD(/*SUBQH_W*/ 27432)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1532
  {DBGFIELD(/*SUBQH_R_W*/ 27440)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1533
  {DBGFIELD(/*SUBU_PH*/ 27450)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1534
  {DBGFIELD(/*SUBU_S_PH*/ 27458)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1535
  {DBGFIELD(/*SUBUH_QB*/ 27468)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1536
  {DBGFIELD(/*SUBUH_R_QB*/ 27477)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1537
  {DBGFIELD(/*LWDSP_MM*/ 27488)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1538
  {DBGFIELD(/*SWDSP_MM*/ 27497)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1539
  {DBGFIELD(/*ABSQ_S_PH_MM*/ 27506)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1540
  {DBGFIELD(/*ABSQ_S_W_MM*/ 27519)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1541
  {DBGFIELD(/*ADDQ_PH_MM*/ 27531)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1542
  {DBGFIELD(/*ADDQ_S_PH_MM*/ 27542)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1543
  {DBGFIELD(/*ADDQ_S_W_MM*/ 27555)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1544
  {DBGFIELD(/*ADDSC_MM*/ 27567)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1545
  {DBGFIELD(/*ADDU_QB_MM*/ 27576)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1546
  {DBGFIELD(/*ADDU_S_QB_MM*/ 27587)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1547
  {DBGFIELD(/*ADDWC_MM*/ 27600)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1548
  {DBGFIELD(/*BITREV_MM*/ 27609)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1549
  {DBGFIELD(/*BPOSGE32_MM*/ 27619)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1550
  {DBGFIELD(/*CMPGU_EQ_QB_MM*/ 27631)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1551
  {DBGFIELD(/*CMPGU_LE_QB_MM*/ 27646)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1552
  {DBGFIELD(/*CMPGU_LT_QB_MM*/ 27661)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1553
  {DBGFIELD(/*CMPU_EQ_QB_MM*/ 27676)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1554
  {DBGFIELD(/*CMPU_LE_QB_MM*/ 27690)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1555
  {DBGFIELD(/*CMPU_LT_QB_MM*/ 27704)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1556
  {DBGFIELD(/*CMP_EQ_PH_MM*/ 27718)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1557
  {DBGFIELD(/*CMP_LE_PH_MM*/ 27731)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1558
  {DBGFIELD(/*CMP_LT_PH_MM*/ 27744)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1559
  {DBGFIELD(/*DPAQ_SA_L_W_MM*/ 27757)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1560
  {DBGFIELD(/*DPAQ_S_W_PH_MM*/ 27772)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1561
  {DBGFIELD(/*DPAU_H_QBL_MM*/ 27787)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1562
  {DBGFIELD(/*DPAU_H_QBR_MM*/ 27801)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1563
  {DBGFIELD(/*DPSQ_SA_L_W_MM*/ 27815)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1564
  {DBGFIELD(/*DPSQ_S_W_PH_MM*/ 27830)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1565
  {DBGFIELD(/*DPSU_H_QBL_MM*/ 27845)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1566
  {DBGFIELD(/*DPSU_H_QBR_MM*/ 27859)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1567
  {DBGFIELD(/*EXTPDPV_MM*/ 27873)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1568
  {DBGFIELD(/*EXTPDP_MM*/ 27884)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1569
  {DBGFIELD(/*EXTPV_MM*/ 27894)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1570
  {DBGFIELD(/*EXTP_MM*/ 27903)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1571
  {DBGFIELD(/*EXTRV_RS_W_MM*/ 27911)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1572
  {DBGFIELD(/*EXTRV_R_W_MM*/ 27925)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1573
  {DBGFIELD(/*EXTRV_S_H_MM*/ 27938)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1574
  {DBGFIELD(/*EXTRV_W_MM*/ 27951)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1575
  {DBGFIELD(/*EXTR_RS_W_MM*/ 27962)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1576
  {DBGFIELD(/*EXTR_R_W_MM*/ 27975)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1577
  {DBGFIELD(/*EXTR_S_H_MM*/ 27987)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1578
  {DBGFIELD(/*EXTR_W_MM*/ 27999)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1579
  {DBGFIELD(/*INSV_MM*/ 28009)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1580
  {DBGFIELD(/*LBUX_MM*/ 28017)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1581
  {DBGFIELD(/*LHX_MM*/ 28025)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1582
  {DBGFIELD(/*LWX_MM*/ 28032)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1583
  {DBGFIELD(/*MADDU_DSP_MM*/ 28039)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1584
  {DBGFIELD(/*MADD_DSP_MM*/ 28052)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1585
  {DBGFIELD(/*MAQ_SA_W_PHL_MM*/ 28064)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1586
  {DBGFIELD(/*MAQ_SA_W_PHR_MM*/ 28080)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1587
  {DBGFIELD(/*MAQ_S_W_PHL_MM*/ 28096)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1588
  {DBGFIELD(/*MAQ_S_W_PHR_MM*/ 28111)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1589
  {DBGFIELD(/*MFHI_DSP_MM*/ 28126)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1590
  {DBGFIELD(/*MFLO_DSP_MM*/ 28138)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1591
  {DBGFIELD(/*MODSUB_MM*/ 28150)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1592
  {DBGFIELD(/*MOVEP_MMR6*/ 28160)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1593
  {DBGFIELD(/*MOVN_I_MM*/ 28171)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1594
  {DBGFIELD(/*MOVZ_I_MM*/ 28181)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1595
  {DBGFIELD(/*MSUBU_DSP_MM*/ 28191)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1596
  {DBGFIELD(/*MSUB_DSP_MM*/ 28204)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1597
  {DBGFIELD(/*MTHI_DSP_MM*/ 28216)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1598
  {DBGFIELD(/*MTHLIP_MM*/ 28228)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1599
  {DBGFIELD(/*MTLO_DSP_MM*/ 28238)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1600
  {DBGFIELD(/*MULEQ_S_W_PHL_MM*/ 28250)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1601
  {DBGFIELD(/*MULEQ_S_W_PHR_MM*/ 28267)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1602
  {DBGFIELD(/*MULEU_S_PH_QBL_MM*/ 28284)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1603
  {DBGFIELD(/*MULEU_S_PH_QBR_MM*/ 28302)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1604
  {DBGFIELD(/*MULQ_RS_PH_MM*/ 28320)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1605
  {DBGFIELD(/*MULSAQ_S_W_PH_MM*/ 28334)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1606
  {DBGFIELD(/*MULTU_DSP_MM*/ 28351)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1607
  {DBGFIELD(/*MULT_DSP_MM*/ 28364)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1608
  {DBGFIELD(/*PACKRL_PH_MM*/ 28376)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1609
  {DBGFIELD(/*PICK_PH_MM*/ 28389)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1610
  {DBGFIELD(/*PICK_QB_MM*/ 28400)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1611
  {DBGFIELD(/*PRECEQU_PH_QBLA_MM*/ 28411) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1612
  {DBGFIELD(/*PRECEQU_PH_QBL_MM*/ 28430)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1613
  {DBGFIELD(/*PRECEQU_PH_QBRA_MM*/ 28448) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1614
  {DBGFIELD(/*PRECEQU_PH_QBR_MM*/ 28467)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1615
  {DBGFIELD(/*PRECEQ_W_PHL_MM*/ 28485)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1616
  {DBGFIELD(/*PRECEQ_W_PHR_MM*/ 28501)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1617
  {DBGFIELD(/*PRECEU_PH_QBLA_MM*/ 28517)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1618
  {DBGFIELD(/*PRECEU_PH_QBL_MM*/ 28535)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1619
  {DBGFIELD(/*PRECEU_PH_QBRA_MM*/ 28552)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1620
  {DBGFIELD(/*PRECEU_PH_QBR_MM*/ 28570)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1621
  {DBGFIELD(/*PRECRQU_S_QB_PH_MM*/ 28587) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1622
  {DBGFIELD(/*PRECRQ_PH_W_MM*/ 28606)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1623
  {DBGFIELD(/*PRECRQ_QB_PH_MM*/ 28621)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1624
  {DBGFIELD(/*PRECRQ_RS_PH_W_MM*/ 28637)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1625
  {DBGFIELD(/*RADDU_W_QB_MM*/ 28655)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1626
  {DBGFIELD(/*RDDSP_MM*/ 28669)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1627
  {DBGFIELD(/*REPLV_PH_MM*/ 28678)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1628
  {DBGFIELD(/*REPLV_QB_MM*/ 28690)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1629
  {DBGFIELD(/*REPL_PH_MM*/ 28702)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1630
  {DBGFIELD(/*REPL_QB_MM*/ 28713)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1631
  {DBGFIELD(/*SHILOV_MM*/ 28724)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1632
  {DBGFIELD(/*SHILO_MM*/ 28734)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1633
  {DBGFIELD(/*SHLLV_PH_MM*/ 28743)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1634
  {DBGFIELD(/*SHLLV_QB_MM*/ 28755)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1635
  {DBGFIELD(/*SHLLV_S_PH_MM*/ 28767)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1636
  {DBGFIELD(/*SHLLV_S_W_MM*/ 28781)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1637
  {DBGFIELD(/*SHLL_PH_MM*/ 28794)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1638
  {DBGFIELD(/*SHLL_QB_MM*/ 28805)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1639
  {DBGFIELD(/*SHLL_S_PH_MM*/ 28816)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1640
  {DBGFIELD(/*SHLL_S_W_MM*/ 28829)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1641
  {DBGFIELD(/*SHRAV_PH_MM*/ 28841)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1642
  {DBGFIELD(/*SHRAV_R_PH_MM*/ 28853)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1643
  {DBGFIELD(/*SHRAV_R_W_MM*/ 28867)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1644
  {DBGFIELD(/*SHRA_PH_MM*/ 28880)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1645
  {DBGFIELD(/*SHRA_R_PH_MM*/ 28891)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1646
  {DBGFIELD(/*SHRA_R_W_MM*/ 28904)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1647
  {DBGFIELD(/*SHRLV_QB_MM*/ 28916)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1648
  {DBGFIELD(/*SHRL_QB_MM*/ 28928)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1649
  {DBGFIELD(/*SUBQ_PH_MM*/ 28939)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1650
  {DBGFIELD(/*SUBQ_S_PH_MM*/ 28950)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1651
  {DBGFIELD(/*SUBQ_S_W_MM*/ 28963)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1652
  {DBGFIELD(/*SUBU_QB_MM*/ 28975)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1653
  {DBGFIELD(/*SUBU_S_QB_MM*/ 28986)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1654
  {DBGFIELD(/*WRDSP_MM*/ 28999)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1655
  {DBGFIELD(/*ABSQ_S_QB_MMR2*/ 29008)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1656
  {DBGFIELD(/*ADDQH_PH_MMR2*/ 29023)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1657
  {DBGFIELD(/*ADDQH_R_PH_MMR2*/ 29037)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1658
  {DBGFIELD(/*ADDQH_R_W_MMR2*/ 29053)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1659
  {DBGFIELD(/*ADDQH_W_MMR2*/ 29068)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1660
  {DBGFIELD(/*ADDUH_QB_MMR2*/ 29081)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1661
  {DBGFIELD(/*ADDUH_R_QB_MMR2*/ 29095)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1662
  {DBGFIELD(/*ADDU_PH_MMR2*/ 29111)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1663
  {DBGFIELD(/*ADDU_S_PH_MMR2*/ 29124)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1664
  {DBGFIELD(/*APPEND_MMR2*/ 29139)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1665
  {DBGFIELD(/*BALIGN_MMR2*/ 29151)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1666
  {DBGFIELD(/*CMPGDU_EQ_QB_MMR2*/ 29163)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1667
  {DBGFIELD(/*CMPGDU_LE_QB_MMR2*/ 29181)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1668
  {DBGFIELD(/*CMPGDU_LT_QB_MMR2*/ 29199)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1669
  {DBGFIELD(/*DPA_W_PH_MMR2*/ 29217)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1670
  {DBGFIELD(/*DPAQX_SA_W_PH_MMR2*/ 29231) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1671
  {DBGFIELD(/*DPAQX_S_W_PH_MMR2*/ 29250)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1672
  {DBGFIELD(/*DPAX_W_PH_MMR2*/ 29268)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1673
  {DBGFIELD(/*DPS_W_PH_MMR2*/ 29283)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1674
  {DBGFIELD(/*DPSQX_S_W_PH_MMR2*/ 29297)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1675
  {DBGFIELD(/*DPSQX_SA_W_PH_MMR2*/ 29315) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1676
  {DBGFIELD(/*DPSX_W_PH_MMR2*/ 29334)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1677
  {DBGFIELD(/*MUL_PH_MMR2*/ 29349)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1678
  {DBGFIELD(/*MUL_S_PH_MMR2*/ 29361)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1679
  {DBGFIELD(/*MULQ_RS_W_MMR2*/ 29375)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1680
  {DBGFIELD(/*MULQ_S_PH_MMR2*/ 29390)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1681
  {DBGFIELD(/*MULQ_S_W_MMR2*/ 29405)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1682
  {DBGFIELD(/*MULSA_W_PH_MMR2*/ 29419)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1683
  {DBGFIELD(/*PRECR_QB_PH_MMR2*/ 29435)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1684
  {DBGFIELD(/*PRECR_SRA_PH_W_MMR2*/ 29452) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1685
  {DBGFIELD(/*PRECR_SRA_R_PH_W_MMR2*/ 29472) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1686
  {DBGFIELD(/*PREPEND_MMR2*/ 29494)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1687
  {DBGFIELD(/*SHRA_QB_MMR2*/ 29507)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1688
  {DBGFIELD(/*SHRA_R_QB_MMR2*/ 29520)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1689
  {DBGFIELD(/*SHRAV_QB_MMR2*/ 29535)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1690
  {DBGFIELD(/*SHRAV_R_QB_MMR2*/ 29549)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1691
  {DBGFIELD(/*SHRL_PH_MMR2*/ 29565)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1692
  {DBGFIELD(/*SHRLV_PH_MMR2*/ 29578)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1693
  {DBGFIELD(/*SUBQH_PH_MMR2*/ 29592)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1694
  {DBGFIELD(/*SUBQH_R_PH_MMR2*/ 29606)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1695
  {DBGFIELD(/*SUBQH_W_MMR2*/ 29622)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1696
  {DBGFIELD(/*SUBQH_R_W_MMR2*/ 29635)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1697
  {DBGFIELD(/*SUBU_PH_MMR2*/ 29650)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1698
  {DBGFIELD(/*SUBU_S_PH_MMR2*/ 29663)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1699
  {DBGFIELD(/*SUBUH_QB_MMR2*/ 29678)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1700
  {DBGFIELD(/*SUBUH_R_QB_MMR2*/ 29692)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1701
  {DBGFIELD(/*BPOSGE32C_MMR3*/ 29708)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1702
  {DBGFIELD(/*P5600WriteALU*/ 29723)      0, false, false, false,  0, 0,  0, 0,  0, 0}, // #1703
  {DBGFIELD(/*P5600WriteAL2*/ 29737)      0, false, false, false,  0, 0,  0, 0,  0, 0}, // #1704
}; // MipsI6400ModelSchedClasses

// {Name, NumMicroOps, BeginGroup, EndGroup, RetireOOO, WriteProcResIdx,#, WriteLatencyIdx,#, ReadAdvanceIdx,#}
static const llvm::MCSchedClassDesc MipsP5600ModelSchedClasses[] = {
  {DBGFIELD(1)  8191, false, false, false, 0, 0,  0, 0,  0, 0},
  {DBGFIELD(/*IIPseudo*/ 19)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1
  {DBGFIELD(/*II_B*/ 28)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #2
  {DBGFIELD(/*II_BCCZAL*/ 33)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #3
  {DBGFIELD(/*II_MTC1*/ 43)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #4
  {DBGFIELD(/*II_MFC1*/ 51)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #5
  {DBGFIELD(/*II_JALR*/ 59)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #6
  {DBGFIELD(/*II_JAL*/ 67)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #7
  {DBGFIELD(/*II_CVT*/ 74)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #8
  {DBGFIELD(/*II_DMULT*/ 81)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #9
  {DBGFIELD(/*II_DMULTU*/ 90)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #10
  {DBGFIELD(/*II_DDIV*/ 100)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #11
  {DBGFIELD(/*II_DDIVU*/ 108)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #12
  {DBGFIELD(/*II_IndirectBranchPseudo*/ 117) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #13
  {DBGFIELD(/*II_MADD*/ 141)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #14
  {DBGFIELD(/*II_MADDU*/ 149)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #15
  {DBGFIELD(/*II_MFHI_MFLO*/ 158)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #16
  {DBGFIELD(/*II_MSUB*/ 171)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #17
  {DBGFIELD(/*II_MSUBU*/ 179)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #18
  {DBGFIELD(/*II_MTHI_MTLO*/ 188)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #19
  {DBGFIELD(/*II_MULT*/ 201)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #20
  {DBGFIELD(/*II_MULTU*/ 209)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #21
  {DBGFIELD(/*II_ReturnPseudo*/ 218)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #22
  {DBGFIELD(/*II_DIV*/ 234)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #23
  {DBGFIELD(/*II_DIVU*/ 241)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #24
  {DBGFIELD(/*II_J*/ 249)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #25
  {DBGFIELD(/*II_JR*/ 254)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #26
  {DBGFIELD(/*II_TRAP*/ 260)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #27
  {DBGFIELD(/*II_ADD*/ 268)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #28
  {DBGFIELD(/*II_ADDIUPC*/ 275)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #29
  {DBGFIELD(/*II_ADDIU*/ 286)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #30
  {DBGFIELD(/*II_ADDR_PS*/ 295)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #31
  {DBGFIELD(/*II_ADDU*/ 306)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #32
  {DBGFIELD(/*II_ADDI*/ 314)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #33
  {DBGFIELD(/*II_ALIGN*/ 322)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #34
  {DBGFIELD(/*II_ALUIPC*/ 331)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #35
  {DBGFIELD(/*II_AND*/ 341)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #36
  {DBGFIELD(/*II_ANDI*/ 348)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #37
  {DBGFIELD(/*II_AUI*/ 356)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #38
  {DBGFIELD(/*II_AUIPC*/ 363)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #39
  {DBGFIELD(/*IIM16Alu*/ 372)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #40
  {DBGFIELD(/*II_BADDU*/ 381)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #41
  {DBGFIELD(/*II_BC*/ 390)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #42
  {DBGFIELD(/*II_BALC*/ 396)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #43
  {DBGFIELD(/*II_BBIT*/ 404)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #44
  {DBGFIELD(/*II_BC1CCZ*/ 412)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #45
  {DBGFIELD(/*II_BC1F*/ 422)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #46
  {DBGFIELD(/*II_BC1FL*/ 430)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #47
  {DBGFIELD(/*II_BC1T*/ 439)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #48
  {DBGFIELD(/*II_BC1TL*/ 447)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #49
  {DBGFIELD(/*II_BC2CCZ*/ 456)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #50
  {DBGFIELD(/*II_BCC*/ 466)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #51
  {DBGFIELD(/*II_BCCC*/ 473)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #52
  {DBGFIELD(/*II_BCCZ*/ 481)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #53
  {DBGFIELD(/*II_BCCZC*/ 489)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #54
  {DBGFIELD(/*II_BCCZALS*/ 498)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #55
  {DBGFIELD(/*II_BITSWAP*/ 509)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #56
  {DBGFIELD(/*II_BREAK*/ 520)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #57
  {DBGFIELD(/*II_CACHE*/ 529)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #58
  {DBGFIELD(/*II_CACHEE*/ 538)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #59
  {DBGFIELD(/*II_CEIL*/ 548)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #60
  {DBGFIELD(/*II_CFC1*/ 556)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #61
  {DBGFIELD(/*II_CFC2*/ 564)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #62
  {DBGFIELD(/*II_INS*/ 572)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #63
  {DBGFIELD(/*II_CLASS_D*/ 579)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #64
  {DBGFIELD(/*II_CLASS_S*/ 590)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #65
  {DBGFIELD(/*II_CLO*/ 601)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #66
  {DBGFIELD(/*II_CLZ*/ 608)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #67
  {DBGFIELD(/*II_CMP_CC_D*/ 615)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #68
  {DBGFIELD(/*II_CMP_CC_S*/ 627)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #69
  {DBGFIELD(/*II_CRC32B*/ 639)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #70
  {DBGFIELD(/*II_CRC32CB*/ 649)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #71
  {DBGFIELD(/*II_CRC32CD*/ 660)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #72
  {DBGFIELD(/*II_CRC32CH*/ 671)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #73
  {DBGFIELD(/*II_CRC32CW*/ 682)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #74
  {DBGFIELD(/*II_CRC32D*/ 693)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #75
  {DBGFIELD(/*II_CRC32H*/ 703)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #76
  {DBGFIELD(/*II_CRC32W*/ 713)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #77
  {DBGFIELD(/*II_CTC1*/ 723)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #78
  {DBGFIELD(/*II_CTC2*/ 731)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #79
  {DBGFIELD(/*II_C_CC_D*/ 739)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #80
  {DBGFIELD(/*II_C_CC_S*/ 749)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #81
  {DBGFIELD(/*II_DADD*/ 759)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #82
  {DBGFIELD(/*II_DADDI*/ 767)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #83
  {DBGFIELD(/*II_DADDIU*/ 776)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #84
  {DBGFIELD(/*II_DADDU*/ 786)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #85
  {DBGFIELD(/*II_DAHI*/ 795)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #86
  {DBGFIELD(/*II_DALIGN*/ 803)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #87
  {DBGFIELD(/*II_DATI*/ 813)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #88
  {DBGFIELD(/*II_DAUI*/ 821)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #89
  {DBGFIELD(/*II_DBITSWAP*/ 829)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #90
  {DBGFIELD(/*II_DCLO*/ 841)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #91
  {DBGFIELD(/*II_DCLZ*/ 849)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #92
  {DBGFIELD(/*II_DERET*/ 857)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #93
  {DBGFIELD(/*II_EXT*/ 866)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #94
  {DBGFIELD(/*II_DI*/ 873)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #95
  {DBGFIELD(/*II_DLSA*/ 879)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #96
  {DBGFIELD(/*II_DMFC0*/ 887)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #97
  {DBGFIELD(/*II_DMFC1*/ 896)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #98
  {DBGFIELD(/*II_DMFC2*/ 905)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #99
  {DBGFIELD(/*II_DMFGC0*/ 914)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #100
  {DBGFIELD(/*II_DMOD*/ 924)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #101
  {DBGFIELD(/*II_DMODU*/ 932)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #102
  {DBGFIELD(/*II_DMT*/ 941)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #103
  {DBGFIELD(/*II_DMTC0*/ 948)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #104
  {DBGFIELD(/*II_DMTC1*/ 957)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #105
  {DBGFIELD(/*II_DMTC2*/ 966)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #106
  {DBGFIELD(/*II_DMTGC0*/ 975)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #107
  {DBGFIELD(/*II_DMUH*/ 985)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #108
  {DBGFIELD(/*II_DMUHU*/ 993)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #109
  {DBGFIELD(/*II_DMUL*/ 1002)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #110
  {DBGFIELD(/*II_POP*/ 1010)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #111
  {DBGFIELD(/*II_DROTR*/ 1017)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #112
  {DBGFIELD(/*II_DROTR32*/ 1026)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #113
  {DBGFIELD(/*II_DROTRV*/ 1037)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #114
  {DBGFIELD(/*II_DSBH*/ 1047)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #115
  {DBGFIELD(/*II_DSHD*/ 1055)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #116
  {DBGFIELD(/*II_DSLL*/ 1063)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #117
  {DBGFIELD(/*II_DSLL32*/ 1071)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #118
  {DBGFIELD(/*II_DSLLV*/ 1081)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #119
  {DBGFIELD(/*II_DSRA*/ 1090)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #120
  {DBGFIELD(/*II_DSRA32*/ 1098)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #121
  {DBGFIELD(/*II_DSRAV*/ 1108)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #122
  {DBGFIELD(/*II_DSRL*/ 1117)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #123
  {DBGFIELD(/*II_DSRL32*/ 1125)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #124
  {DBGFIELD(/*II_DSRLV*/ 1135)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #125
  {DBGFIELD(/*II_DSUB*/ 1144)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #126
  {DBGFIELD(/*II_DSUBU*/ 1152)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #127
  {DBGFIELD(/*II_DVP*/ 1161)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #128
  {DBGFIELD(/*II_DVPE*/ 1168)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #129
  {DBGFIELD(/*II_EHB*/ 1176)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #130
  {DBGFIELD(/*II_EI*/ 1183)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #131
  {DBGFIELD(/*II_EMT*/ 1189)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #132
  {DBGFIELD(/*II_ERET*/ 1196)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #133
  {DBGFIELD(/*II_ERETNC*/ 1204)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #134
  {DBGFIELD(/*II_EVP*/ 1214)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #135
  {DBGFIELD(/*II_EVPE*/ 1221)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #136
  {DBGFIELD(/*II_ABS*/ 1229)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #137
  {DBGFIELD(/*II_SQRT_D*/ 1236)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #138
  {DBGFIELD(/*II_ADD_D*/ 1246)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #139
  {DBGFIELD(/*II_ADD_PS*/ 1255)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #140
  {DBGFIELD(/*II_ADD_S*/ 1265)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #141
  {DBGFIELD(/*II_DIV_D*/ 1274)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #142
  {DBGFIELD(/*II_DIV_S*/ 1283)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #143
  {DBGFIELD(/*II_FLOOR*/ 1292)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #144
  {DBGFIELD(/*II_MOV_D*/ 1301)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #145
  {DBGFIELD(/*II_MOV_S*/ 1310)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #146
  {DBGFIELD(/*II_MUL_D*/ 1319)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #147
  {DBGFIELD(/*II_MUL_PS*/ 1328)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #148
  {DBGFIELD(/*II_MUL_S*/ 1338)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #149
  {DBGFIELD(/*II_NEG*/ 1347)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #150
  {DBGFIELD(/*II_FORK*/ 1354)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #151
  {DBGFIELD(/*II_SQRT_S*/ 1362)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #152
  {DBGFIELD(/*II_SUB_D*/ 1372)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #153
  {DBGFIELD(/*II_SUB_PS*/ 1381)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #154
  {DBGFIELD(/*II_SUB_S*/ 1391)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #155
  {DBGFIELD(/*II_GINVI*/ 1400)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #156
  {DBGFIELD(/*II_GINVT*/ 1409)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #157
  {DBGFIELD(/*II_HYPCALL*/ 1418)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #158
  {DBGFIELD(/*II_JALR_HB*/ 1429)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #159
  {DBGFIELD(/*II_JALRC*/ 1440)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #160
  {DBGFIELD(/*II_JALRS*/ 1449)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #161
  {DBGFIELD(/*II_JALS*/ 1458)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #162
  {DBGFIELD(/*II_JIALC*/ 1466)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #163
  {DBGFIELD(/*II_JIC*/ 1475)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #164
  {DBGFIELD(/*II_JRADDIUSP*/ 1482)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #165
  {DBGFIELD(/*II_JRC*/ 1495)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #166
  {DBGFIELD(/*II_JR_HB*/ 1502)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #167
  {DBGFIELD(/*II_LB*/ 1511)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #168
  {DBGFIELD(/*II_LBE*/ 1517)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #169
  {DBGFIELD(/*II_LBU*/ 1524)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #170
  {DBGFIELD(/*II_LBUE*/ 1531)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #171
  {DBGFIELD(/*II_LD*/ 1539)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #172
  {DBGFIELD(/*II_LDC1*/ 1545)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #173
  {DBGFIELD(/*II_LDC2*/ 1553)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #174
  {DBGFIELD(/*II_LDC3*/ 1561)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #175
  {DBGFIELD(/*II_LDL*/ 1569)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #176
  {DBGFIELD(/*II_LDPC*/ 1576)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #177
  {DBGFIELD(/*II_LDR*/ 1584)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #178
  {DBGFIELD(/*II_LDXC1*/ 1591)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #179
  {DBGFIELD(/*II_LH*/ 1600)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #180
  {DBGFIELD(/*II_LHE*/ 1606)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #181
  {DBGFIELD(/*II_LHU*/ 1613)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #182
  {DBGFIELD(/*II_LHUE*/ 1620)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #183
  {DBGFIELD(/*II_LI*/ 1628)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #184
  {DBGFIELD(/*II_LL*/ 1634)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #185
  {DBGFIELD(/*II_LLD*/ 1640)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #186
  {DBGFIELD(/*II_LLE*/ 1647)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #187
  {DBGFIELD(/*II_LSA*/ 1654)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #188
  {DBGFIELD(/*II_LUI*/ 1661)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #189
  {DBGFIELD(/*II_LUXC1*/ 1668)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #190
  {DBGFIELD(/*II_LW*/ 1677)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #191
  {DBGFIELD(/*II_LWC1*/ 1683)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #192
  {DBGFIELD(/*II_LWC2*/ 1691)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #193
  {DBGFIELD(/*II_LWC3*/ 1699)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #194
  {DBGFIELD(/*II_LWE*/ 1707)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #195
  {DBGFIELD(/*II_LWL*/ 1714)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #196
  {DBGFIELD(/*II_LWLE*/ 1721)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #197
  {DBGFIELD(/*II_LWM*/ 1729)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #198
  {DBGFIELD(/*II_LWPC*/ 1736)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #199
  {DBGFIELD(/*II_LWP*/ 1744)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #200
  {DBGFIELD(/*II_LWR*/ 1751)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #201
  {DBGFIELD(/*II_LWRE*/ 1758)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #202
  {DBGFIELD(/*II_LWUPC*/ 1766)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #203
  {DBGFIELD(/*II_LWU*/ 1775)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #204
  {DBGFIELD(/*II_LWXC1*/ 1782)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #205
  {DBGFIELD(/*II_LWXS*/ 1791)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #206
  {DBGFIELD(/*II_MADDF_D*/ 1799)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #207
  {DBGFIELD(/*II_MADDF_S*/ 1810)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #208
  {DBGFIELD(/*II_MADD_D*/ 1821)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #209
  {DBGFIELD(/*II_MADD_S*/ 1831)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #210
  {DBGFIELD(/*II_MAX_D*/ 1841)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #211
  {DBGFIELD(/*II_MAXA_D*/ 1850)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #212
  {DBGFIELD(/*II_MAX_S*/ 1860)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #213
  {DBGFIELD(/*II_MAXA_S*/ 1869)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #214
  {DBGFIELD(/*II_MFC0*/ 1879)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #215
  {DBGFIELD(/*II_MFC2*/ 1887)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #216
  {DBGFIELD(/*II_MFGC0*/ 1895)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #217
  {DBGFIELD(/*II_MFHC0*/ 1904)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #218
  {DBGFIELD(/*II_MFHC1*/ 1913)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #219
  {DBGFIELD(/*II_MFHGC0*/ 1922)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #220
  {DBGFIELD(/*II_MFTR*/ 1932)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #221
  {DBGFIELD(/*II_MIN_S*/ 1940)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #222
  {DBGFIELD(/*II_MINA_D*/ 1949)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #223
  {DBGFIELD(/*II_MIN_D*/ 1959)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #224
  {DBGFIELD(/*II_MINA_S*/ 1968)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #225
  {DBGFIELD(/*II_MOD*/ 1978)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #226
  {DBGFIELD(/*II_MODU*/ 1985)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #227
  {DBGFIELD(/*II_MOVE*/ 1993)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #228
  {DBGFIELD(/*II_MOVF_D*/ 2001)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #229
  {DBGFIELD(/*II_MOVF*/ 2011)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #230
  {DBGFIELD(/*II_MOVF_S*/ 2019)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #231
  {DBGFIELD(/*II_MOVN_D*/ 2029)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #232
  {DBGFIELD(/*II_MOVN*/ 2039)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #233
  {DBGFIELD(/*II_MOVN_S*/ 2047)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #234
  {DBGFIELD(/*II_MOVT_D*/ 2057)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #235
  {DBGFIELD(/*II_MOVT*/ 2067)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #236
  {DBGFIELD(/*II_MOVT_S*/ 2075)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #237
  {DBGFIELD(/*II_MOVZ_D*/ 2085)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #238
  {DBGFIELD(/*II_MOVZ*/ 2095)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #239
  {DBGFIELD(/*II_MOVZ_S*/ 2103)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #240
  {DBGFIELD(/*II_MSUBF_D*/ 2113)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #241
  {DBGFIELD(/*II_MSUBF_S*/ 2124)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #242
  {DBGFIELD(/*II_MSUB_D*/ 2135)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #243
  {DBGFIELD(/*II_MSUB_S*/ 2145)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #244
  {DBGFIELD(/*II_MTC0*/ 2155)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #245
  {DBGFIELD(/*II_MTC2*/ 2163)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #246
  {DBGFIELD(/*II_MTGC0*/ 2171)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #247
  {DBGFIELD(/*II_MTHC0*/ 2180)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #248
  {DBGFIELD(/*II_MTHC1*/ 2189)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #249
  {DBGFIELD(/*II_MTHGC0*/ 2198)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #250
  {DBGFIELD(/*II_MTTR*/ 2208)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #251
  {DBGFIELD(/*II_MUH*/ 2216)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #252
  {DBGFIELD(/*II_MUHU*/ 2223)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #253
  {DBGFIELD(/*II_MUL*/ 2231)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #254
  {DBGFIELD(/*II_MULR_PS*/ 2238)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #255
  {DBGFIELD(/*II_MULU*/ 2249)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #256
  {DBGFIELD(/*II_NMADD_D*/ 2257)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #257
  {DBGFIELD(/*II_NMADD_S*/ 2268)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #258
  {DBGFIELD(/*II_NMSUB_D*/ 2279)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #259
  {DBGFIELD(/*II_NMSUB_S*/ 2290)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #260
  {DBGFIELD(/*II_NOR*/ 2301)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #261
  {DBGFIELD(/*II_NOT*/ 2308)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #262
  {DBGFIELD(/*II_OR*/ 2315)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #263
  {DBGFIELD(/*II_ORI*/ 2321)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #264
  {DBGFIELD(/*II_PAUSE*/ 2328)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #265
  {DBGFIELD(/*II_PREF*/ 2337)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #266
  {DBGFIELD(/*II_PREFE*/ 2345)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #267
  {DBGFIELD(/*II_RDHWR*/ 2354)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #268
  {DBGFIELD(/*II_RDPGPR*/ 2363)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #269
  {DBGFIELD(/*II_RECIP_D*/ 2373)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #270
  {DBGFIELD(/*II_RECIP_S*/ 2384)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #271
  {DBGFIELD(/*II_RINT_D*/ 2395)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #272
  {DBGFIELD(/*II_RINT_S*/ 2405)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #273
  {DBGFIELD(/*II_ROTR*/ 2415)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #274
  {DBGFIELD(/*II_ROTRV*/ 2423)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #275
  {DBGFIELD(/*II_ROUND*/ 2432)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #276
  {DBGFIELD(/*II_RSQRT_D*/ 2441)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #277
  {DBGFIELD(/*II_RSQRT_S*/ 2452)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #278
  {DBGFIELD(/*II_RESTORE*/ 2463)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #279
  {DBGFIELD(/*II_SB*/ 2474)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #280
  {DBGFIELD(/*II_SBE*/ 2480)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #281
  {DBGFIELD(/*II_SC*/ 2487)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #282
  {DBGFIELD(/*II_SCD*/ 2493)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #283
  {DBGFIELD(/*II_SCE*/ 2500)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #284
  {DBGFIELD(/*II_SD*/ 2507)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #285
  {DBGFIELD(/*II_SDBBP*/ 2513)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #286
  {DBGFIELD(/*II_SDC1*/ 2522)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #287
  {DBGFIELD(/*II_SDC2*/ 2530)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #288
  {DBGFIELD(/*II_SDC3*/ 2538)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #289
  {DBGFIELD(/*II_SDL*/ 2546)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #290
  {DBGFIELD(/*II_SDR*/ 2553)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #291
  {DBGFIELD(/*II_SDXC1*/ 2560)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #292
  {DBGFIELD(/*II_SEB*/ 2569)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #293
  {DBGFIELD(/*II_SEH*/ 2576)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #294
  {DBGFIELD(/*II_SELCCZ*/ 2583)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #295
  {DBGFIELD(/*II_SELCCZ_D*/ 2593)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #296
  {DBGFIELD(/*II_SELCCZ_S*/ 2605)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #297
  {DBGFIELD(/*II_SEL_D*/ 2617)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #298
  {DBGFIELD(/*II_SEL_S*/ 2626)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #299
  {DBGFIELD(/*II_SEQ_SNE*/ 2635)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #300
  {DBGFIELD(/*II_SEQI_SNEI*/ 2646)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #301
  {DBGFIELD(/*II_SH*/ 2659)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #302
  {DBGFIELD(/*II_SHE*/ 2665)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #303
  {DBGFIELD(/*II_SIGRIE*/ 2672)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #304
  {DBGFIELD(/*II_SLL*/ 2682)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #305
  {DBGFIELD(/*II_SLLV*/ 2689)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #306
  {DBGFIELD(/*II_SLT_SLTU*/ 2697)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #307
  {DBGFIELD(/*II_SLTI_SLTIU*/ 2709)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #308
  {DBGFIELD(/*II_SRA*/ 2723)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #309
  {DBGFIELD(/*II_SRAV*/ 2730)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #310
  {DBGFIELD(/*II_SRL*/ 2738)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #311
  {DBGFIELD(/*II_SRLV*/ 2745)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #312
  {DBGFIELD(/*II_SSNOP*/ 2753)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #313
  {DBGFIELD(/*II_SUB*/ 2762)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #314
  {DBGFIELD(/*II_SUBU*/ 2769)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #315
  {DBGFIELD(/*II_SUXC1*/ 2777)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #316
  {DBGFIELD(/*II_SW*/ 2786)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #317
  {DBGFIELD(/*II_SWC1*/ 2792)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #318
  {DBGFIELD(/*II_SWC2*/ 2800)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #319
  {DBGFIELD(/*II_SWC3*/ 2808)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #320
  {DBGFIELD(/*II_SWE*/ 2816)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #321
  {DBGFIELD(/*II_SWL*/ 2823)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #322
  {DBGFIELD(/*II_SWLE*/ 2830)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #323
  {DBGFIELD(/*II_SWM*/ 2838)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #324
  {DBGFIELD(/*II_SWP*/ 2845)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #325
  {DBGFIELD(/*II_SWR*/ 2852)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #326
  {DBGFIELD(/*II_SWRE*/ 2859)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #327
  {DBGFIELD(/*II_SWXC1*/ 2867)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #328
  {DBGFIELD(/*II_SYNC*/ 2876)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #329
  {DBGFIELD(/*II_SYNCI*/ 2884)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #330
  {DBGFIELD(/*II_SYSCALL*/ 2893)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #331
  {DBGFIELD(/*II_SAVE*/ 2904)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #332
  {DBGFIELD(/*II_TEQ*/ 2912)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #333
  {DBGFIELD(/*II_TEQI*/ 2919)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #334
  {DBGFIELD(/*II_TGE*/ 2927)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #335
  {DBGFIELD(/*II_TGEI*/ 2934)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #336
  {DBGFIELD(/*II_TGEIU*/ 2942)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #337
  {DBGFIELD(/*II_TGEU*/ 2951)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #338
  {DBGFIELD(/*II_TLBGINV*/ 2959)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #339
  {DBGFIELD(/*II_TLBGINVF*/ 2970)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #340
  {DBGFIELD(/*II_TLBGP*/ 2982)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #341
  {DBGFIELD(/*II_TLBGR*/ 2991)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #342
  {DBGFIELD(/*II_TLBGWI*/ 3000)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #343
  {DBGFIELD(/*II_TLBGWR*/ 3010)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #344
  {DBGFIELD(/*II_TLBINV*/ 3020)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #345
  {DBGFIELD(/*II_TLBINVF*/ 3030)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #346
  {DBGFIELD(/*II_TLBP*/ 3041)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #347
  {DBGFIELD(/*II_TLBR*/ 3049)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #348
  {DBGFIELD(/*II_TLBWI*/ 3057)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #349
  {DBGFIELD(/*II_TLBWR*/ 3066)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #350
  {DBGFIELD(/*II_TLT*/ 3075)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #351
  {DBGFIELD(/*II_TLTI*/ 3082)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #352
  {DBGFIELD(/*II_TTLTIU*/ 3090)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #353
  {DBGFIELD(/*II_TLTU*/ 3100)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #354
  {DBGFIELD(/*II_TNE*/ 3108)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #355
  {DBGFIELD(/*II_TNEI*/ 3115)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #356
  {DBGFIELD(/*II_TRUNC*/ 3123)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #357
  {DBGFIELD(/*II_WAIT*/ 3132)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #358
  {DBGFIELD(/*II_WRPGPR*/ 3140)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #359
  {DBGFIELD(/*II_WSBH*/ 3150)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #360
  {DBGFIELD(/*II_XOR*/ 3158)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #361
  {DBGFIELD(/*II_XORI*/ 3165)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #362
  {DBGFIELD(/*II_YIELD*/ 3173)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #363
  {DBGFIELD(/*SB*/ 3182)                 1, false, false, false, 63, 3,  1, 1,  0, 0}, // #364
  {DBGFIELD(/*SD*/ 3185)                 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #365
  {DBGFIELD(/*SH*/ 3188)                 1, false, false, false, 63, 3,  1, 1,  0, 0}, // #366
  {DBGFIELD(/*SW*/ 3191)                 1, false, false, false, 63, 3,  1, 1,  0, 0}, // #367
  {DBGFIELD(/*SDC1_SDC164*/ 3194)        2, false, false, false, 66, 4,  1, 1,  0, 0}, // #368
  {DBGFIELD(/*SWC1*/ 3206)               2, false, false, false, 66, 4,  1, 1,  0, 0}, // #369
  {DBGFIELD(/*SWC2_R6*/ 3211)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #370
  {DBGFIELD(/*SDC2_R6*/ 3219)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #371
  {DBGFIELD(/*SDC3*/ 3227)               1, false, false, false, 63, 3,  1, 1,  0, 0}, // #372
  {DBGFIELD(/*SC_R6_SC64_R6*/ 3232)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #373
  {DBGFIELD(/*SCD_R6*/ 3246)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #374
  {DBGFIELD(/*SYNCI*/ 3253)              1, false, false, false, 70, 2,  1, 1,  0, 0}, // #375
  {DBGFIELD(/*TLBP*/ 3259)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #376
  {DBGFIELD(/*TLBR*/ 3264)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #377
  {DBGFIELD(/*TLBWI*/ 3269)              1, false, false, false, 72, 3,  1, 1,  0, 0}, // #378
  {DBGFIELD(/*TLBWR*/ 3275)              1, false, false, false, 72, 3,  1, 1,  0, 0}, // #379
  {DBGFIELD(/*TLBINV*/ 3281)             1, false, false, false, 72, 3,  1, 1,  0, 0}, // #380
  {DBGFIELD(/*TLBINVF*/ 3288)            1, false, false, false, 72, 3,  1, 1,  0, 0}, // #381
  {DBGFIELD(/*CACHE_R6*/ 3296)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #382
  {DBGFIELD(/*LB_LB64*/ 3305)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #383
  {DBGFIELD(/*LBu_LBu64*/ 3313)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #384
  {DBGFIELD(/*LD*/ 3323)                 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #385
  {DBGFIELD(/*LH_LH64*/ 3326)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #386
  {DBGFIELD(/*LHu_LHu64*/ 3334)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #387
  {DBGFIELD(/*LW_LW64*/ 3344)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #388
  {DBGFIELD(/*LWu*/ 3352)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #389
  {DBGFIELD(/*LDC1_LDC164*/ 3356)        2, false, false, false, 75, 4,  3, 1,  0, 0}, // #390
  {DBGFIELD(/*LWC1*/ 3368)               2, false, false, false, 75, 4,  3, 1,  0, 0}, // #391
  {DBGFIELD(/*LD_F16_ST_F16*/ 3373)      2, false, false, false, 75, 4,  3, 1,  0, 0}, // #392
  {DBGFIELD(/*LDC2_R6*/ 3387)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #393
  {DBGFIELD(/*LDC3*/ 3395)               1, false, false, false, 70, 2,  3, 1,  0, 0}, // #394
  {DBGFIELD(/*LWC2_R6*/ 3400)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #395
  {DBGFIELD(/*LLD_R6*/ 3408)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #396
  {DBGFIELD(/*LL_R6_LL64_R6*/ 3415)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #397
  {DBGFIELD(/*LWPC*/ 3429)               1, false, false, false, 70, 2,  3, 1,  0, 0}, // #398
  {DBGFIELD(/*LWUPC*/ 3434)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #399
  {DBGFIELD(/*LDPC*/ 3440)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #400
  {DBGFIELD(/*ST_B_ST_H_ST_W_ST_D*/ 3445) 2, false, false, false, 66, 4,  1, 1,  0, 0}, // #401
  {DBGFIELD(/*LWL64*/ 3465)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #402
  {DBGFIELD(/*LWR64*/ 3471)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #403
  {DBGFIELD(/*SB64*/ 3477)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #404
  {DBGFIELD(/*SH64*/ 3482)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #405
  {DBGFIELD(/*SW64*/ 3487)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #406
  {DBGFIELD(/*SWL64*/ 3492)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #407
  {DBGFIELD(/*SWR64*/ 3498)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #408
  {DBGFIELD(/*PREF_PREF_R6*/ 3504)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #409
  {DBGFIELD(/*PAUSE*/ 3517)              1, false, false, false, 72, 3,  1, 1,  0, 0}, // #410
  {DBGFIELD(/*SYNC*/ 3523)               1, false, false, false, 70, 2,  1, 1,  0, 0}, // #411
  {DBGFIELD(/*J_TAILCALL*/ 3528)         1, false, false, false, 72, 3,  1, 1,  0, 0}, // #412
  {DBGFIELD(/*JAL*/ 3539)                1, false, false, false, 72, 3,  2, 1,  0, 0}, // #413
  {DBGFIELD(/*JALR_JALR64_JALR64Pseudo_JALRHBPseudo_JALRPseudo_JALRHB64Pseudo*/ 3543) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #414
  {DBGFIELD(/*B*/ 3607)                  1, false, false, false, 72, 3,  1, 1,  0, 0}, // #415
  {DBGFIELD(/*BEQ_BNE_BEQ64_BNE64*/ 3609) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #416
  {DBGFIELD(/*BGEZ_BGTZ_BLEZ_BLTZ_BGEZ64_BGTZ64_BLEZ64_BLTZ64*/ 3629) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #417
  {DBGFIELD(/*JIALC_JIALC64_JIC*/ 3677)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #418
  {DBGFIELD(/*JIC64*/ 3695)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #419
  {DBGFIELD(/*JR64_TAILCALL64R6REG_TAILCALLR6REG_TAILCALLHB64R6REG_TAILCALLHBR6REG*/ 3701) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #420
  {DBGFIELD(/*JR_HB_R6_JR_HB64_R6*/ 3770) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #421
  {DBGFIELD(/*NAL*/ 3790)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #422
  {DBGFIELD(/*SDBBP_R6*/ 3794)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #423
  {DBGFIELD(/*SYSCALL*/ 3803)            1, false, false, false, 72, 3,  1, 1,  0, 0}, // #424
  {DBGFIELD(/*BEQC64_BGEC64_BGEUC64_BLTC64_BLTUC64_BNEC64_BEQC_BNEC_BGEC_BLTC_BGEUC_BLTUC_BOVC_BNVC*/ 3811) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #425
  {DBGFIELD(/*BEQZC64_BGTZC64_BLEZC64_BNEZC64_BEQZC_BNEZC_BLEZC_BGEZC_BGTZC_BLTZC_BEQZALC_BNEZALC_BLEZALC_BGEZALC_BGTZALC_BLTZALC_BGEZC64_BLTZC64*/ 3897) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #426
  {DBGFIELD(/*PseudoIndirectBranchR6_PseudoIndirectBranch64R6_PseudoIndrectHazardBranch64R6_PseudoIndrectHazardBranchR6*/ 4029) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #427
  {DBGFIELD(/*BC_BAL*/ 4135)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #428
  {DBGFIELD(/*BALC*/ 4142)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #429
  {DBGFIELD(/*BC1EQZ_BC1NEZ*/ 4147)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #430
  {DBGFIELD(/*BREAK*/ 4161)              1, false, false, false, 72, 3,  1, 1,  0, 0}, // #431
  {DBGFIELD(/*ERET*/ 4167)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #432
  {DBGFIELD(/*ERETNC*/ 4172)             1, false, false, false, 72, 3,  1, 1,  0, 0}, // #433
  {DBGFIELD(/*BAL_BR*/ 4179)             1, false, false, false, 72, 3,  1, 1,  0, 0}, // #434
  {DBGFIELD(/*DERET*/ 4186)              1, false, false, false, 72, 3,  1, 1,  0, 0}, // #435
  {DBGFIELD(/*JALR_HB_JALR_HB64*/ 4192)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #436
  {DBGFIELD(/*PseudoReturn_PseudoReturn64*/ 4210) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #437
  {DBGFIELD(/*ERet_RetRA*/ 4238)         1, false, false, false, 72, 3,  1, 1,  0, 0}, // #438
  {DBGFIELD(/*BC2EQZ_BC2NEZ*/ 4249)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #439
  {DBGFIELD(/*TLT*/ 4263)                1, false, false, false, 72, 3,  1, 1,  0, 0}, // #440
  {DBGFIELD(/*TLTU*/ 4267)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #441
  {DBGFIELD(/*TNE*/ 4272)                1, false, false, false, 72, 3,  1, 1,  0, 0}, // #442
  {DBGFIELD(/*WAIT*/ 4276)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #443
  {DBGFIELD(/*DI*/ 4281)                 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #444
  {DBGFIELD(/*TRAP*/ 4284)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #445
  {DBGFIELD(/*EI*/ 4289)                 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #446
  {DBGFIELD(/*ADD*/ 4292)                8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #447
  {DBGFIELD(/*ADDiu*/ 4296)              8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #448
  {DBGFIELD(/*ADDIUPC*/ 4302)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #449
  {DBGFIELD(/*ADDu*/ 4310)               8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #450
  {DBGFIELD(/*ALIGN*/ 4315)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #451
  {DBGFIELD(/*ALUIPC*/ 4321)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #452
  {DBGFIELD(/*AND_AND64_ANDi64*/ 4328)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #453
  {DBGFIELD(/*ANDi*/ 4345)               8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #454
  {DBGFIELD(/*AUI*/ 4350)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #455
  {DBGFIELD(/*AUIPC*/ 4354)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #456
  {DBGFIELD(/*BITSWAP*/ 4360)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #457
  {DBGFIELD(/*CFC1*/ 4368)               2, false, false, false, 66, 4,  2, 1,  0, 0}, // #458
  {DBGFIELD(/*CLO_R6*/ 4373)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #459
  {DBGFIELD(/*CLZ_R6*/ 4380)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #460
  {DBGFIELD(/*CTC1*/ 4387)               2, false, false, false, 66, 4,  1, 1,  0, 0}, // #461
  {DBGFIELD(/*DADD*/ 4392)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #462
  {DBGFIELD(/*DADDiu*/ 4397)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #463
  {DBGFIELD(/*DADDu*/ 4404)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #464
  {DBGFIELD(/*DAHI*/ 4410)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #465
  {DBGFIELD(/*DALIGN*/ 4415)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #466
  {DBGFIELD(/*DATI*/ 4422)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #467
  {DBGFIELD(/*DAUI*/ 4427)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #468
  {DBGFIELD(/*DBITSWAP*/ 4432)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #469
  {DBGFIELD(/*DCLO_R6*/ 4441)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #470
  {DBGFIELD(/*DCLZ_R6*/ 4449)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #471
  {DBGFIELD(/*DEXT_DEXT64_32_DEXTM_DEXTU_EXT*/ 4457) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #472
  {DBGFIELD(/*DINS_DINSM_DINSU_INS*/ 4488) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #473
  {DBGFIELD(/*DLSA_R6_DLSA*/ 4509)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #474
  {DBGFIELD(/*DMFC1*/ 4522)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #475
  {DBGFIELD(/*DMTC1*/ 4528)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #476
  {DBGFIELD(/*DROTR*/ 4534)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #477
  {DBGFIELD(/*DROTR32*/ 4540)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #478
  {DBGFIELD(/*DROTRV*/ 4548)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #479
  {DBGFIELD(/*DSBH*/ 4555)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #480
  {DBGFIELD(/*DSHD*/ 4560)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #481
  {DBGFIELD(/*DSLL_DSLL64_32*/ 4565)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #482
  {DBGFIELD(/*DSLL32*/ 4580)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #483
  {DBGFIELD(/*DSLLV*/ 4587)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #484
  {DBGFIELD(/*DSRA*/ 4593)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #485
  {DBGFIELD(/*DSRA32*/ 4598)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #486
  {DBGFIELD(/*DSRAV*/ 4605)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #487
  {DBGFIELD(/*DSRL*/ 4611)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #488
  {DBGFIELD(/*DSRL32*/ 4616)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #489
  {DBGFIELD(/*DSRLV*/ 4623)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #490
  {DBGFIELD(/*DSUB*/ 4629)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #491
  {DBGFIELD(/*DSUBu*/ 4634)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #492
  {DBGFIELD(/*LSA_LSA_R6*/ 4640)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #493
  {DBGFIELD(/*LUi_LUi64*/ 4651)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #494
  {DBGFIELD(/*MFC1_MFC1_D64_ExtractElementF64_ExtractElementF64_64*/ 4661) 2, false, false, false, 66, 4,  2, 1,  0, 0}, // #495
  {DBGFIELD(/*MFC0*/ 4714)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #496
  {DBGFIELD(/*MFC2*/ 4719)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #497
  {DBGFIELD(/*MTC0*/ 4724)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #498
  {DBGFIELD(/*MTC2*/ 4729)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #499
  {DBGFIELD(/*MFHC1_D32_MFHC1_D64*/ 4734) 2, false, false, false, 66, 4,  2, 1,  0, 0}, // #500
  {DBGFIELD(/*MTC1_MTC1_D64_BuildPairF64_BuildPairF64_64*/ 4754) 2, false, false, false, 66, 4,  1, 1,  0, 0}, // #501
  {DBGFIELD(/*MTHC1_D32_MTHC1_D64*/ 4797) 2, false, false, false, 66, 4,  1, 1,  0, 0}, // #502
  {DBGFIELD(/*NOP_LONG_BRANCH_LUi2Op_64_LONG_BRANCH_DADDiu2Op_LONG_BRANCH_DADDiu*/ 4817) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #503
  {DBGFIELD(/*NOR_NOR64*/ 4884)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #504
  {DBGFIELD(/*OR_OR64_ORi64*/ 4894)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #505
  {DBGFIELD(/*ORi*/ 4908)                8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #506
  {DBGFIELD(/*ROTR*/ 4912)               8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #507
  {DBGFIELD(/*ROTRV*/ 4917)              8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #508
  {DBGFIELD(/*SEB_SEB64*/ 4923)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #509
  {DBGFIELD(/*SEH_SEH64*/ 4933)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #510
  {DBGFIELD(/*SELEQZ_SELEQZ64_SELNEZ_SELNEZ64*/ 4943) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #511
  {DBGFIELD(/*SLL_SLL64_32_SLL64_64*/ 4975) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #512
  {DBGFIELD(/*SLLV*/ 4997)               8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #513
  {DBGFIELD(/*SLT_SLTu_SLT64_SLTu64*/ 5002) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #514
  {DBGFIELD(/*SLTi_SLTiu_SLTi64_SLTiu64*/ 5024) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #515
  {DBGFIELD(/*SRA*/ 5050)                8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #516
  {DBGFIELD(/*SRAV*/ 5054)               8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #517
  {DBGFIELD(/*SRL*/ 5059)                8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #518
  {DBGFIELD(/*SRLV*/ 5063)               8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #519
  {DBGFIELD(/*SSNOP*/ 5068)              1, false, false, false,  9, 2,  0, 1,  0, 0}, // #520
  {DBGFIELD(/*SUB*/ 5074)                1, false, false, false,  5, 2,  1, 1,  0, 0}, // #521
  {DBGFIELD(/*SUBu*/ 5078)               1, false, false, false,  5, 2,  1, 1,  0, 0}, // #522
  {DBGFIELD(/*WSBH*/ 5083)               1, false, false, false, 13, 2,  2, 1,  0, 0}, // #523
  {DBGFIELD(/*XOR_XOR64_XORi64*/ 5088)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #524
  {DBGFIELD(/*XORi*/ 5105)               8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #525
  {DBGFIELD(/*TEQ*/ 5110)                1, false, false, false, 72, 3,  1, 1,  0, 0}, // #526
  {DBGFIELD(/*TGE*/ 5114)                1, false, false, false, 72, 3,  1, 1,  0, 0}, // #527
  {DBGFIELD(/*TGEU*/ 5118)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #528
  {DBGFIELD(/*COPY*/ 5123)               8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #529
  {DBGFIELD(/*SELNEZ_D_SELEQZ_D*/ 5128)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #530
  {DBGFIELD(/*SELNEZ_S_SELEQZ_S*/ 5146)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #531
  {DBGFIELD(/*SEL_D*/ 5164)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #532
  {DBGFIELD(/*SEL_S*/ 5170)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #533
  {DBGFIELD(/*EHB*/ 5176)                1, false, false, false, 13, 2,  2, 1,  0, 0}, // #534
  {DBGFIELD(/*RDHWR_RDHWR64*/ 5180)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #535
  {DBGFIELD(/*EVP*/ 5194)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #536
  {DBGFIELD(/*DVP*/ 5198)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #537
  {DBGFIELD(/*DMFC0*/ 5202)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #538
  {DBGFIELD(/*DMFC2*/ 5208)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #539
  {DBGFIELD(/*DMTC0*/ 5214)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #540
  {DBGFIELD(/*DMTC2*/ 5220)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #541
  {DBGFIELD(/*MUL_R6*/ 5226)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #542
  {DBGFIELD(/*MULU*/ 5233)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #543
  {DBGFIELD(/*MUH*/ 5238)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #544
  {DBGFIELD(/*MUHU*/ 5242)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #545
  {DBGFIELD(/*DMUL_R6_DMULU*/ 5247)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #546
  {DBGFIELD(/*DMUH*/ 5261)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #547
  {DBGFIELD(/*DMUHU*/ 5266)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #548
  {DBGFIELD(/*DIV*/ 5272)                1, false, false, false, 79, 3, 17, 1,  0, 0}, // #549
  {DBGFIELD(/*DIVU*/ 5276)               1, false, false, false, 79, 3, 17, 1,  0, 0}, // #550
  {DBGFIELD(/*MOD*/ 5281)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #551
  {DBGFIELD(/*MODU*/ 5285)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #552
  {DBGFIELD(/*DDIV*/ 5290)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #553
  {DBGFIELD(/*DMOD*/ 5295)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #554
  {DBGFIELD(/*DDIVU*/ 5300)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #555
  {DBGFIELD(/*DMODU*/ 5306)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #556
  {DBGFIELD(/*MOD_S_B_MOD_S_D_MOD_S_H_MOD_S_W_MOD_U_B_MOD_U_D_MOD_U_H_MOD_U_W*/ 5312) 1, false, false, false, 82, 3, 18, 1,  0, 0}, // #557
  {DBGFIELD(/*FABS_S*/ 5376)             1, false, false, false,  7, 2,  1, 1,  0, 0}, // #558
  {DBGFIELD(/*FNEG_S_FNEG_D32_FNEG_D64*/ 5383) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #559
  {DBGFIELD(/*FMOV_S*/ 5408)             1, false, false, false,  7, 2,  1, 1,  0, 0}, // #560
  {DBGFIELD(/*FMOV_D32_FMOV_D64*/ 5415)  1, false, false, false,  7, 2,  1, 1,  0, 0}, // #561
  {DBGFIELD(/*CLASS_S*/ 5433)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #562
  {DBGFIELD(/*CLASS_D*/ 5441)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #563
  {DBGFIELD(/*FADD_S*/ 5449)             1, false, false, false, 85, 2,  3, 1,  0, 0}, // #564
  {DBGFIELD(/*FSUB_S*/ 5456)             1, false, false, false, 85, 2,  3, 1,  0, 0}, // #565
  {DBGFIELD(/*FSUB_D32_FSUB_D64*/ 5463)  1, false, false, false, 85, 2,  3, 1,  0, 0}, // #566
  {DBGFIELD(/*FMUL_S*/ 5481)             1, false, false, false, 85, 2,  3, 1,  0, 0}, // #567
  {DBGFIELD(/*FMUL_D32_FMUL_D64*/ 5488)  1, false, false, false, 85, 2,  3, 1,  0, 0}, // #568
  {DBGFIELD(/*FDIV_S*/ 5506)             1, false, false, false, 82, 3, 18, 1,  0, 0}, // #569
  {DBGFIELD(/*FSQRT_S*/ 5513)            1, false, false, false, 87, 3, 19, 1,  0, 0}, // #570
  {DBGFIELD(/*FDIV_D32_FDIV_D64*/ 5521)  1, false, false, false, 90, 3,  7, 1,  0, 0}, // #571
  {DBGFIELD(/*FSQRT_D_FSQRT_W_FRSQRT_D_FRSQRT_W_FRCP_D_FRCP_W*/ 5539) 1, false, false, false, 93, 3, 20, 1,  0, 0}, // #572
  {DBGFIELD(/*FSQRT_D32_FSQRT_D64*/ 5587) 1, false, false, false, 93, 3, 20, 1,  0, 0}, // #573
  {DBGFIELD(/*RECIP_S*/ 5607)            1, false, false, false, 87, 3, 19, 1,  0, 0}, // #574
  {DBGFIELD(/*RECIP_D32_RECIP_D64*/ 5615) 1, false, false, false, 87, 3, 19, 1,  0, 0}, // #575
  {DBGFIELD(/*RSQRT_S*/ 5635)            1, false, false, false, 87, 3, 19, 1,  0, 0}, // #576
  {DBGFIELD(/*RSQRT_D32_RSQRT_D64*/ 5643) 1, false, false, false, 87, 3, 19, 1,  0, 0}, // #577
  {DBGFIELD(/*DIV_S_B_DIV_S_D_DIV_S_H_DIV_S_W*/ 5663) 1, false, false, false, 82, 3, 18, 1,  0, 0}, // #578
  {DBGFIELD(/*DIV_U_B_DIV_U_D_DIV_U_H_DIV_U_W*/ 5695) 1, false, false, false, 82, 3, 18, 1,  0, 0}, // #579
  {DBGFIELD(/*ADDV_B_ADDV_H_ADDV_W_ADDV_D_ADDVI_B_ADDVI_H_ADDVI_W_ADDVI_D_SUBV_B_SUBV_H_SUBV_W_SUBV_D_SUBVI_B_SUBVI_H_SUBVI_W_SUBVI_D*/ 5727) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #580
  {DBGFIELD(/*ASUB_S_B_ASUB_S_D_ASUB_S_H_ASUB_S_W*/ 5847) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #581
  {DBGFIELD(/*ASUB_U_B_ASUB_U_D_ASUB_U_H_ASUB_U_W*/ 5883) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #582
  {DBGFIELD(/*SUBSUS_U_B_SUBSUS_U_D_SUBSUS_U_H_SUBSUS_U_W*/ 5919) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #583
  {DBGFIELD(/*MAX_D_MAXA_D*/ 5963)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #584
  {DBGFIELD(/*MAX_S_MAXA_S*/ 5976)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #585
  {DBGFIELD(/*MIN_D_MINA_S*/ 5989)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #586
  {DBGFIELD(/*MIN_S_MINA_D*/ 6002)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #587
  {DBGFIELD(/*ADD_A_B_ADD_A_H_ADD_A_W_ADD_A_D_ADDS_A_B_ADDS_A_H_ADDS_A_W_ADDS_A_D_ADDS_S_B_ADDS_S_H_ADDS_S_W_ADDS_S_D_ADDS_U_B_ADDS_U_H_ADDS_U_W_ADDS_U_D_HADD_S_H_HADD_S_W_HADD_S_D_HADD_U_H_HADD_U_W_HADD_U_D_SUBS_S_B_SUBS_S_H_SUBS_S_W_SUBS_S_D_SUBS_U_B_SUBS_U_H_SUBS_U_W_SUBS_U_D_SUBSUU_S_B_SUBSUU_S_H_SUBSUU_S_W_SUBSUU_S_D_HSUB_S_H_HSUB_S_W_HSUB_S_D_HSUB_U_H_HSUB_U_W_HSUB_U_D_AVE_S_B_AVE_S_H_AVE_S_W_AVE_S_D_AVE_U_B_AVE_U_H_AVE_U_W_AVE_U_D_AVER_S_B_AVER_S_H_AVER_S_W_AVER_S_D_AVER_U_B_AVER_U_H_AVER_U_W_AVER_U_D_MIN_A_B_MIN_A_H_MIN_A_W_MIN_A_D_MIN_S_B_MIN_S_H_MIN_S_W_MIN_S_D_MIN_U_B_MIN_U_H_MIN_U_W_MIN_U_D_MINI_S_B_MINI_S_H_MINI_S_W_MINI_S_D_MINI_U_B_MINI_U_H_MINI_U_W_MINI_U_D_MAX_A_B_MAX_A_H_MAX_A_W_MAX_A_D_MAX_S_B_MAX_S_H_MAX_S_W_MAX_S_D_MAX_U_B_MAX_U_H_MAX_U_W_MAX_U_D_MAXI_S_B_MAXI_S_H_MAXI_S_W_MAXI_S_D_MAXI_U_B_MAXI_U_H_MAXI_U_W_MAXI_U_D_CEQ_B_CEQ_H_CEQ_W_CEQ_D_CEQI_B_CEQI_H_CEQI_W_CEQI_D_CLE_S_B_CLE_S_H_CLE_S_W_CLE_S_D_CLE_U_B_CLE_U_H_CLE_U_W_CLE_U_D_CLEI_S_B_CLEI_S_H_CLEI_S_W_CLEI_S_D_CLEI_U_B_CLEI_U_H_CLEI_U_W_CLEI_U_D_CLT_S_B_CLT_S_H_CLT_S_W_CLT_S_D_CLT_U_B_CLT_U_H_CLT_U_W_CLT_U_D_CLTI_S_B_CLTI_S_H_CLTI_S_W_CLTI_S_D_CLTI_U_B_CLTI_U_H_CLTI_U_W_CLTI_U_D*/ 6015) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #588
  {DBGFIELD(/*SAT_S_B_SAT_S_H_SAT_S_W_SAT_S_D_SAT_U_B_SAT_U_H_SAT_U_W_SAT_U_D_PCNT_B_PCNT_H_PCNT_W_PCNT_D*/ 7175) 1, false, false, false,  7, 2,  5, 1,  0, 0}, // #589
  {DBGFIELD(/*SLL_B_SLL_H_SLL_W_SLL_D_SLLI_B_SLLI_H_SLLI_W_SLLI_D_SRA_B_SRA_H_SRA_W_SRA_D_SRAI_B_SRAI_H_SRAI_W_SRAI_D_SRAR_B_SRAR_H_SRAR_W_SRAR_D_SRARI_B_SRARI_H_SRARI_W_SRARI_D_SRL_B_SRL_H_SRL_W_SRL_D_SRLI_B_SRLI_H_SRLI_W_SRLI_D_SRLR_B_SRLR_H_SRLR_W_SRLR_D_SRLRI_B_SRLRI_H_SRLRI_W_SRLRI_D_NLOC_B_NLOC_H_NLOC_W_NLOC_D_NLZC_B_NLZC_H_NLZC_W_NLZC_D_BNEG_B_BNEG_H_BNEG_W_BNEG_D_BNEGI_B_BNEGI_H_BNEGI_W_BNEGI_D_BCLR_B_BCLR_H_BCLR_W_BCLR_D_BCLRI_B_BCLRI_H_BCLRI_W_BCLRI_D_SHF_B_SHF_H_SHF_W*/ 7267) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #590
  {DBGFIELD(/*AND_V_ANDI_B_OR_V_ORI_B_XOR_V_XORI_B_NOR_V_NORI_B*/ 7737) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #591
  {DBGFIELD(/*NOR_V_D_PSEUDO_NOR_V_H_PSEUDO_NOR_V_W_PSEUDO*/ 7787) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #592
  {DBGFIELD(/*OR_V_D_PSEUDO_OR_V_H_PSEUDO_OR_V_W_PSEUDO*/ 7832) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #593
  {DBGFIELD(/*XOR_V_D_PSEUDO_XOR_V_H_PSEUDO_XOR_V_W_PSEUDO*/ 7874) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #594
  {DBGFIELD(/*AND_V_D_PSEUDO_AND_V_H_PSEUDO_AND_V_W_PSEUDO*/ 7919) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #595
  {DBGFIELD(/*ILVEV_B_ILVEV_D_ILVEV_H_ILVEV_W*/ 7964) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #596
  {DBGFIELD(/*ILVL_B_ILVL_D_ILVL_H_ILVL_W*/ 7996) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #597
  {DBGFIELD(/*ILVOD_B_ILVOD_D_ILVOD_H_ILVOD_W*/ 8024) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #598
  {DBGFIELD(/*ILVR_B_ILVR_D_ILVR_H_ILVR_W*/ 8056) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #599
  {DBGFIELD(/*PCKEV_B_PCKEV_D_PCKEV_H_PCKEV_W*/ 8084) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #600
  {DBGFIELD(/*PCKOD_B_PCKOD_D_PCKOD_H_PCKOD_W*/ 8116) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #601
  {DBGFIELD(/*FILL_B_FILL_D_FILL_H_FILL_W*/ 8148) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #602
  {DBGFIELD(/*FILL_FD_PSEUDO_FILL_FW_PSEUDO*/ 8176) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #603
  {DBGFIELD(/*INSERT_FD_PSEUDO_INSERT_FW_PSEUDO*/ 8206) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #604
  {DBGFIELD(/*SPLAT_B_SPLAT_D_SPLAT_H_SPLAT_W*/ 8240) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #605
  {DBGFIELD(/*SPLATI_B_SPLATI_D_SPLATI_H_SPLATI_W*/ 8272) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #606
  {DBGFIELD(/*CTCMSA_CFCMSA_COPY_S_B_COPY_S_H_COPY_S_W_COPY_S_D_COPY_U_B_COPY_U_H_COPY_U_W_BNZ_B_BNZ_H_BNZ_W_BNZ_D_BNZ_V_BZ_B_BZ_H_BZ_W_BZ_D_BZ_V*/ 8308) 2, false, false, false, 66, 4,  2, 1,  0, 0}, // #607
  {DBGFIELD(/*LD_B_LD_H_LD_W_LD_D*/ 8440) 2, false, false, false, 75, 4,  3, 1,  0, 0}, // #608
  {DBGFIELD(/*LDI_B_LDI_H_LDI_W_LDI_D_MOVE_V*/ 8460) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #609
  {DBGFIELD(/*FCAF_W_FCAF_D_FCUN_W_FCUN_D_FCOR_W_FCOR_D_FCEQ_W_FCEQ_D_FCUNE_W_FCUNE_D_FCUEQ_W_FCUEQ_D_FCNE_W_FCNE_D_FCLT_W_FCLT_D_FCULT_W_FCULT_D_FCLE_W_FCLE_D_FCULE_W_FCULE_D_FSAF_W_FSAF_D_FSUN_W_FSUN_D_FSOR_W_FSOR_D_FSEQ_W_FSEQ_D_FSUNE_W_FSUNE_D_FSUEQ_W_FSUEQ_D_FSNE_W_FSNE_D_FSLT_W_FSLT_D_FSULT_W_FSULT_D_FSLE_W_FSLE_D_FSULE_W_FSULE_D*/ 8491) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #610
  {DBGFIELD(/*FMAX_W_FMAX_D_FMAX_A_W_FMAX_A_D_FMIN_W_FMIN_D_FMIN_A_W_FMIN_A_D_FCLASS_W_FCLASS_D_FABS_D_FABS_W*/ 8815) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #611
  {DBGFIELD(/*FABS_D32_FABS_D64*/ 8911)  1, false, false, false,  7, 2,  1, 1,  0, 0}, // #612
  {DBGFIELD(/*CMP_UN_D*/ 8929)           1, false, false, false,  7, 2,  1, 1,  0, 0}, // #613
  {DBGFIELD(/*CMP_UN_S*/ 8938)           1, false, false, false,  7, 2,  1, 1,  0, 0}, // #614
  {DBGFIELD(/*CMP_UEQ_D*/ 8947)          1, false, false, false,  7, 2,  1, 1,  0, 0}, // #615
  {DBGFIELD(/*CMP_UEQ_S*/ 8957)          1, false, false, false,  7, 2,  1, 1,  0, 0}, // #616
  {DBGFIELD(/*CMP_EQ_D*/ 8967)           1, false, false, false,  7, 2,  1, 1,  0, 0}, // #617
  {DBGFIELD(/*CMP_EQ_S*/ 8976)           1, false, false, false,  7, 2,  1, 1,  0, 0}, // #618
  {DBGFIELD(/*CMP_LT_D*/ 8985)           1, false, false, false,  7, 2,  1, 1,  0, 0}, // #619
  {DBGFIELD(/*CMP_LT_S*/ 8994)           1, false, false, false,  7, 2,  1, 1,  0, 0}, // #620
  {DBGFIELD(/*CMP_ULT_D*/ 9003)          1, false, false, false,  7, 2,  1, 1,  0, 0}, // #621
  {DBGFIELD(/*CMP_ULT_S*/ 9013)          1, false, false, false,  7, 2,  1, 1,  0, 0}, // #622
  {DBGFIELD(/*CMP_LE_D*/ 9023)           1, false, false, false,  7, 2,  1, 1,  0, 0}, // #623
  {DBGFIELD(/*CMP_LE_S*/ 9032)           1, false, false, false,  7, 2,  1, 1,  0, 0}, // #624
  {DBGFIELD(/*CMP_ULE_D*/ 9041)          1, false, false, false,  7, 2,  1, 1,  0, 0}, // #625
  {DBGFIELD(/*CMP_ULE_S*/ 9051)          1, false, false, false,  7, 2,  1, 1,  0, 0}, // #626
  {DBGFIELD(/*CMP_F_D*/ 9061)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #627
  {DBGFIELD(/*CMP_F_S*/ 9069)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #628
  {DBGFIELD(/*CMP_SAF_D*/ 9077)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #629
  {DBGFIELD(/*CMP_SAF_S*/ 9087)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #630
  {DBGFIELD(/*CMP_SEQ_D*/ 9097)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #631
  {DBGFIELD(/*CMP_SEQ_S*/ 9107)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #632
  {DBGFIELD(/*CMP_SLE_D*/ 9117)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #633
  {DBGFIELD(/*CMP_SLE_S*/ 9127)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #634
  {DBGFIELD(/*CMP_SLT_D*/ 9137)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #635
  {DBGFIELD(/*CMP_SLT_S*/ 9147)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #636
  {DBGFIELD(/*CMP_SUEQ_D*/ 9157)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #637
  {DBGFIELD(/*CMP_SUEQ_S*/ 9168)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #638
  {DBGFIELD(/*CMP_SULE_D*/ 9179)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #639
  {DBGFIELD(/*CMP_SULE_S*/ 9190)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #640
  {DBGFIELD(/*CMP_SULT_D*/ 9201)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #641
  {DBGFIELD(/*CMP_SULT_S*/ 9212)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #642
  {DBGFIELD(/*CMP_SUN_D*/ 9223)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #643
  {DBGFIELD(/*CMP_SUN_S*/ 9233)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #644
  {DBGFIELD(/*TRUNC_W_S_TRUNC_L_S_TRUNC_L_D64_TRUNC_W_D32_TRUNC_W_D64*/ 9243) 1, false, false, false, 85, 2,  3, 1,  0, 0}, // #645
  {DBGFIELD(/*PseudoTRUNC_W_D_PseudoTRUNC_W_D32_PseudoTRUNC_W_S*/ 9299) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #646
  {DBGFIELD(/*ROUND_W_S_ROUND_L_S_ROUND_L_D64_ROUND_W_D32_ROUND_W_D64*/ 9349) 1, false, false, false, 85, 2,  3, 1,  0, 0}, // #647
  {DBGFIELD(/*FLOOR_W_S_FLOOR_L_S_FLOOR_L_D64_FLOOR_W_D32_FLOOR_W_D64*/ 9405) 1, false, false, false, 85, 2,  3, 1,  0, 0}, // #648
  {DBGFIELD(/*CVT_D32_S_CVT_D32_W_CVT_D64_W_CVT_D64_S_CVT_D64_L_CVT_L_S_CVT_L_D64_CVT_S_W_CVT_S_D32_CVT_S_PU64_CVT_S_PL64_CVT_S_L_CVT_S_D64_CVT_W_S_CVT_W_D64_CVT_W_D32*/ 9461) 1, false, false, false, 85, 2,  3, 1,  0, 0}, // #649
  {DBGFIELD(/*CEIL_W_S_CEIL_L_S_CEIL_L_D64_CEIL_W_D32_CEIL_W_D64*/ 9615) 1, false, false, false, 85, 2,  3, 1,  0, 0}, // #650
  {DBGFIELD(/*RINT_D*/ 9666)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #651
  {DBGFIELD(/*RINT_S*/ 9673)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #652
  {DBGFIELD(/*BMZ_V_BMZI_B_BMNZ_V_BMNZI_B_INSERT_B_INSERT_H_INSERT_W_INSERT_D_INSVE_B_INSVE_H_INSVE_W_INSVE_D*/ 9680) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #653
  {DBGFIELD(/*BSELI_B_BSEL_V*/ 9776)     1, false, false, false,  7, 2,  2, 1,  0, 0}, // #654
  {DBGFIELD(/*BSEL_D_PSEUDO_BSEL_FD_PSEUDO_BSEL_FW_PSEUDO_BSEL_H_PSEUDO_BSEL_W_PSEUDO*/ 9791) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #655
  {DBGFIELD(/*BINSL_B_BINSL_H_BINSL_W_BINSL_D_BINSLI_B_BINSLI_H_BINSLI_W_BINSLI_D_BINSR_B_BINSR_H_BINSR_W_BINSR_D_BINSRI_B_BINSRI_H_BINSRI_W_BINSRI_D_VSHF_B_VSHF_H_VSHF_W_VSHF_D_SLD_B_SLD_H_SLD_W_SLD_D_SLDI_B_SLDI_H_SLDI_W_SLDI_D_BSET_B_BSET_H_BSET_W_BSET_D_BSETI_B_BSETI_H_BSETI_W_BSETI_D*/ 9863) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #656
  {DBGFIELD(/*MADDV_B_MADDV_H_MADDV_W_MADDV_D_MSUBV_B_MSUBV_H_MSUBV_W_MSUBV_D_MULV_B_MULV_H_MULV_W_MULV_D_DOTP_S_H_DOTP_S_W_DOTP_S_D_DOTP_U_H_DOTP_U_W_DOTP_U_D_MUL_Q_H_MUL_Q_W_MULR_Q_H_MULR_Q_W_MSUB_Q_H_MSUB_Q_W_MSUBR_Q_H_MSUBR_Q_W_MADD_Q_H_MADD_Q_W_MADDR_Q_H_MADDR_Q_W*/ 10139) 1, false, false, false,  7, 2,  4, 1,  0, 0}, // #657
  {DBGFIELD(/*FLOG2_W_FLOG2_D*/ 10395)    1, false, false, false,  7, 2,  1, 1,  0, 0}, // #658
  {DBGFIELD(/*FADD_W_FADD_D_FSUB_W_FSUB_D_FEXDO_H_FEXDO_W_FEXUPL_W_FEXUPL_D_FEXUPR_W_FEXUPR_D_FFINT_S_W_FFINT_S_D_FFINT_U_W_FFINT_U_D_FFQL_W_FFQL_D_FFQR_W_FFQR_D_FTINT_S_W_FTINT_S_D_FTINT_U_W_FTINT_U_D_FTRUNC_S_W_FTRUNC_S_D_FTRUNC_U_W_FTRUNC_U_D_FTQ_H_FTQ_W_FRINT_W_FRINT_D*/ 10411) 1, false, false, false, 85, 2,  3, 1,  0, 0}, // #659
  {DBGFIELD(/*FADD_D32_FADD_D64*/ 10671)  1, false, false, false, 85, 2,  3, 1,  0, 0}, // #660
  {DBGFIELD(/*PseudoCVT_D32_W_PseudoCVT_D64_L_PseudoCVT_D64_W_PseudoCVT_S_L_PseudoCVT_S_W*/ 10689) 1, false, false, false, 85, 2,  3, 1,  0, 0}, // #661
  {DBGFIELD(/*FMUL_W_FMUL_D_FEXP2_W_FEXP2_D_DPADD_S_H_DPADD_S_W_DPADD_S_D_DPADD_U_H_DPADD_U_W_DPADD_U_D_DPSUB_S_H_DPSUB_S_W_DPSUB_S_D_DPSUB_U_H_DPSUB_U_W_DPSUB_U_D*/ 10765) 1, false, false, false,  7, 2,  4, 1,  0, 0}, // #662
  {DBGFIELD(/*FMADD_W_FMADD_D_FMSUB_W_FMSUB_D*/ 10915) 1, false, false, false, 85, 2, 13, 1,  0, 0}, // #663
  {DBGFIELD(/*MSUBF_D*/ 10947)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #664
  {DBGFIELD(/*MSUBF_S*/ 10955)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #665
  {DBGFIELD(/*MADDF_D*/ 10963)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #666
  {DBGFIELD(/*MADDF_S*/ 10971)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #667
  {DBGFIELD(/*FDIV_D*/ 10979)             1, false, false, false, 90, 3,  7, 1,  0, 0}, // #668
  {DBGFIELD(/*FDIV_W*/ 10986)             1, false, false, false, 82, 3, 18, 1,  0, 0}, // #669
  {DBGFIELD(/*ATOMIC_SWAP_I16_POSTRA_ATOMIC_SWAP_I32_POSTRA_ATOMIC_SWAP_I64_POSTRA_ATOMIC_SWAP_I8_POSTRA*/ 10993) 1, false, false, false, 17, 1,  2, 1,  0, 0}, // #670
  {DBGFIELD(/*ATOMIC_CMP_SWAP_I16_POSTRA_ATOMIC_CMP_SWAP_I32_POSTRA_ATOMIC_CMP_SWAP_I64_POSTRA_ATOMIC_CMP_SWAP_I8_POSTRA*/ 11084) 1, false, false, false, 17, 1,  2, 1,  0, 0}, // #671
  {DBGFIELD(/*ATOMIC_LOAD_ADD_I16_POSTRA_ATOMIC_LOAD_ADD_I32_POSTRA_ATOMIC_LOAD_ADD_I64_POSTRA_ATOMIC_LOAD_ADD_I8_POSTRA_ATOMIC_LOAD_AND_I16_POSTRA_ATOMIC_LOAD_AND_I32_POSTRA_ATOMIC_LOAD_AND_I64_POSTRA_ATOMIC_LOAD_AND_I8_POSTRA_ATOMIC_LOAD_MAX_I16_POSTRA_ATOMIC_LOAD_MAX_I32_POSTRA_ATOMIC_LOAD_MAX_I64_POSTRA_ATOMIC_LOAD_MAX_I8_POSTRA_ATOMIC_LOAD_MIN_I16_POSTRA_ATOMIC_LOAD_MIN_I32_POSTRA_ATOMIC_LOAD_MIN_I64_POSTRA_ATOMIC_LOAD_MIN_I8_POSTRA_ATOMIC_LOAD_NAND_I16_POSTRA_ATOMIC_LOAD_NAND_I32_POSTRA_ATOMIC_LOAD_NAND_I64_POSTRA_ATOMIC_LOAD_NAND_I8_POSTRA_ATOMIC_LOAD_OR_I16_POSTRA_ATOMIC_LOAD_OR_I32_POSTRA_ATOMIC_LOAD_OR_I64_POSTRA_ATOMIC_LOAD_OR_I8_POSTRA_ATOMIC_LOAD_SUB_I16_POSTRA_ATOMIC_LOAD_SUB_I32_POSTRA_ATOMIC_LOAD_SUB_I64_POSTRA_ATOMIC_LOAD_SUB_I8_POSTRA_ATOMIC_LOAD_UMAX_I16_POSTRA_ATOMIC_LOAD_UMAX_I32_POSTRA_ATOMIC_LOAD_UMAX_I64_POSTRA_ATOMIC_LOAD_UMAX_I8_POSTRA_ATOMIC_LOAD_UMIN_I16_POSTRA_ATOMIC_LOAD_UMIN_I32_POSTRA_ATOMIC_LOAD_UMIN_I64_POSTRA_ATOMIC_LOAD_UMIN_I8_POSTRA_ATOMIC_LOAD_XOR_I16_POSTRA_ATOMIC_LOAD_XOR_I32_POSTRA_ATOMIC_LOAD_XOR_I64_POSTRA_ATOMIC_LOAD_XOR_I8_POSTRA*/ 11191) 1, false, false, false, 17, 1,  2, 1,  0, 0}, // #672
  {DBGFIELD(/*AND*/ 12269)                1, false, false, false,  5, 2,  1, 1,  0, 0}, // #673
  {DBGFIELD(/*LUi*/ 12273)                1, false, false, false,  5, 2,  1, 1,  0, 0}, // #674
  {DBGFIELD(/*NOR*/ 12277)                1, false, false, false,  5, 2,  1, 1,  0, 0}, // #675
  {DBGFIELD(/*OR*/ 12281)                 1, false, false, false,  5, 2,  1, 1,  0, 0}, // #676
  {DBGFIELD(/*SLTi_SLTiu*/ 12284)         1, false, false, false,  5, 2,  1, 1,  0, 0}, // #677
  {DBGFIELD(/*XOR*/ 12295)                1, false, false, false,  5, 2,  1, 1,  0, 0}, // #678
  {DBGFIELD(/*NOP*/ 12299)                1, false, false, false,  9, 2,  0, 1,  0, 0}, // #679
  {DBGFIELD(/*BAL*/ 12303)                1, false, false, false, 72, 3,  1, 1,  0, 0}, // #680
  {DBGFIELD(/*BEQ_BNE*/ 12307)            1, false, false, false, 72, 3,  1, 1,  0, 0}, // #681
  {DBGFIELD(/*BEQL_BNEL*/ 12315)          1, false, false, false, 72, 3,  1, 1,  0, 0}, // #682
  {DBGFIELD(/*BGEZ_BGTZ_BLEZ_BLTZ*/ 12325) 1, false, false, false, 72, 3,  1, 1,  0, 0}, // #683
  {DBGFIELD(/*BGEZAL_BGEZALL_BLTZAL_BLTZALL*/ 12345) 1, false, false, false, 72, 3,  1, 1,  0, 0}, // #684
  {DBGFIELD(/*BGEZL_BGTZL_BLEZL_BLTZL*/ 12375) 1, false, false, false, 72, 3,  1, 1,  0, 0}, // #685
  {DBGFIELD(/*JR_TAILCALLREG_TAILCALLREGHB*/ 12399) 1, false, false, false, 72, 3,  1, 1,  0, 0}, // #686
  {DBGFIELD(/*JR_HB*/ 12428)              1, false, false, false, 72, 3,  1, 1,  0, 0}, // #687
  {DBGFIELD(/*PseudoIndirectBranch_PseudoIndirectHazardBranch*/ 12434) 1, false, false, false, 72, 3,  1, 1,  0, 0}, // #688
  {DBGFIELD(/*PseudoReturn*/ 12482)       1, false, false, false, 72, 3,  1, 1,  0, 0}, // #689
  {DBGFIELD(/*SDBBP*/ 12495)              1, false, false, false, 72, 3,  1, 1,  0, 0}, // #690
  {DBGFIELD(/*TEQI*/ 12501)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #691
  {DBGFIELD(/*TGEI*/ 12506)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #692
  {DBGFIELD(/*TGEIU*/ 12511)              1, false, false, false, 72, 3,  1, 1,  0, 0}, // #693
  {DBGFIELD(/*TLTI*/ 12517)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #694
  {DBGFIELD(/*TNEI*/ 12522)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #695
  {DBGFIELD(/*TTLTIU*/ 12527)             1, false, false, false, 72, 3,  1, 1,  0, 0}, // #696
  {DBGFIELD(/*JALR_JALRHBPseudo_JALRPseudo*/ 12534) 1, false, false, false, 72, 3,  2, 1,  0, 0}, // #697
  {DBGFIELD(/*JALR_HB*/ 12563)            1, false, false, false, 72, 3,  2, 1,  0, 0}, // #698
  {DBGFIELD(/*JALX*/ 12571)               1, false, false, false, 72, 3,  2, 1,  0, 0}, // #699
  {DBGFIELD(/*HYPCALL*/ 12576)            1, false, false, false, 72, 3,  1, 1,  0, 0}, // #700
  {DBGFIELD(/*MFGC0*/ 12584)              1, false, false, false, 72, 3,  1, 1,  0, 0}, // #701
  {DBGFIELD(/*MFHGC0*/ 12590)             1, false, false, false, 72, 3,  1, 1,  0, 0}, // #702
  {DBGFIELD(/*MTGC0*/ 12597)              1, false, false, false, 72, 3,  1, 1,  0, 0}, // #703
  {DBGFIELD(/*MTHGC0*/ 12603)             1, false, false, false, 72, 3,  1, 1,  0, 0}, // #704
  {DBGFIELD(/*TLBGINV*/ 12610)            1, false, false, false, 72, 3,  1, 1,  0, 0}, // #705
  {DBGFIELD(/*TLBGINVF*/ 12618)           1, false, false, false, 72, 3,  1, 1,  0, 0}, // #706
  {DBGFIELD(/*TLBGP*/ 12627)              1, false, false, false, 72, 3,  1, 1,  0, 0}, // #707
  {DBGFIELD(/*TLBGR*/ 12633)              1, false, false, false, 72, 3,  1, 1,  0, 0}, // #708
  {DBGFIELD(/*TLBGWI*/ 12639)             1, false, false, false, 72, 3,  1, 1,  0, 0}, // #709
  {DBGFIELD(/*TLBGWR*/ 12646)             1, false, false, false, 72, 3,  1, 1,  0, 0}, // #710
  {DBGFIELD(/*LB*/ 12653)                 1, false, false, false, 70, 2,  3, 1,  0, 0}, // #711
  {DBGFIELD(/*LBu*/ 12656)                1, false, false, false, 70, 2,  3, 1,  0, 0}, // #712
  {DBGFIELD(/*LH*/ 12660)                 1, false, false, false, 70, 2,  3, 1,  0, 0}, // #713
  {DBGFIELD(/*LHu*/ 12663)                1, false, false, false, 70, 2,  3, 1,  0, 0}, // #714
  {DBGFIELD(/*LW*/ 12667)                 1, false, false, false, 70, 2,  3, 1,  0, 0}, // #715
  {DBGFIELD(/*LL*/ 12670)                 1, false, false, false, 70, 2,  3, 1,  0, 0}, // #716
  {DBGFIELD(/*LWC2*/ 12673)               1, false, false, false, 70, 2,  3, 1,  0, 0}, // #717
  {DBGFIELD(/*LWC3*/ 12678)               1, false, false, false, 70, 2,  3, 1,  0, 0}, // #718
  {DBGFIELD(/*LDC2*/ 12683)               1, false, false, false, 70, 2,  3, 1,  0, 0}, // #719
  {DBGFIELD(/*LBE*/ 12688)                1, false, false, false, 70, 2,  3, 1,  0, 0}, // #720
  {DBGFIELD(/*LBuE*/ 12692)               1, false, false, false, 70, 2,  3, 1,  0, 0}, // #721
  {DBGFIELD(/*LHE*/ 12697)                1, false, false, false, 70, 2,  3, 1,  0, 0}, // #722
  {DBGFIELD(/*LHuE*/ 12701)               1, false, false, false, 70, 2,  3, 1,  0, 0}, // #723
  {DBGFIELD(/*LWE*/ 12706)                1, false, false, false, 70, 2,  3, 1,  0, 0}, // #724
  {DBGFIELD(/*LLE*/ 12710)                1, false, false, false, 70, 2,  3, 1,  0, 0}, // #725
  {DBGFIELD(/*LWL*/ 12714)                1, false, false, false, 96, 3,  3, 1,  0, 0}, // #726
  {DBGFIELD(/*LWR*/ 12718)                1, false, false, false, 96, 3,  3, 1,  0, 0}, // #727
  {DBGFIELD(/*LWLE*/ 12722)               1, false, false, false, 96, 3,  3, 1,  0, 0}, // #728
  {DBGFIELD(/*LWRE*/ 12727)               1, false, false, false, 96, 3,  3, 1,  0, 0}, // #729
  {DBGFIELD(/*SWC2*/ 12732)               1, false, false, false, 63, 3,  1, 1,  0, 0}, // #730
  {DBGFIELD(/*SWC3*/ 12737)               1, false, false, false, 63, 3,  1, 1,  0, 0}, // #731
  {DBGFIELD(/*SDC2*/ 12742)               1, false, false, false, 63, 3,  1, 1,  0, 0}, // #732
  {DBGFIELD(/*SC*/ 12747)                 1, false, false, false, 63, 3,  1, 1,  0, 0}, // #733
  {DBGFIELD(/*SBE*/ 12750)                1, false, false, false, 63, 3,  1, 1,  0, 0}, // #734
  {DBGFIELD(/*SHE*/ 12754)                1, false, false, false, 63, 3,  1, 1,  0, 0}, // #735
  {DBGFIELD(/*SWE*/ 12758)                1, false, false, false, 63, 3,  1, 1,  0, 0}, // #736
  {DBGFIELD(/*SCE*/ 12762)                1, false, false, false, 63, 3,  1, 1,  0, 0}, // #737
  {DBGFIELD(/*SWL*/ 12766)                1, false, false, false, 63, 3,  1, 1,  0, 0}, // #738
  {DBGFIELD(/*SWR*/ 12770)                1, false, false, false, 63, 3,  1, 1,  0, 0}, // #739
  {DBGFIELD(/*SWLE*/ 12774)               1, false, false, false, 63, 3,  1, 1,  0, 0}, // #740
  {DBGFIELD(/*SWRE*/ 12779)               1, false, false, false, 63, 3,  1, 1,  0, 0}, // #741
  {DBGFIELD(/*PREF*/ 12784)               1, false, false, false, 70, 2,  1, 1,  0, 0}, // #742
  {DBGFIELD(/*PREFE*/ 12789)              1, false, false, false, 70, 2,  1, 1,  0, 0}, // #743
  {DBGFIELD(/*CACHE*/ 12795)              1, false, false, false, 70, 2,  1, 1,  0, 0}, // #744
  {DBGFIELD(/*CACHEE*/ 12801)             1, false, false, false, 70, 2,  1, 1,  0, 0}, // #745
  {DBGFIELD(/*CLO*/ 12808)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #746
  {DBGFIELD(/*CLZ*/ 12812)                1, false, false, false, 13, 2,  1, 1,  0, 0}, // #747
  {DBGFIELD(/*MFHI_MFLO_PseudoMFHI_PseudoMFLO*/ 12816) 1, false, false, false, 13, 2,  1, 1,  0, 0}, // #748
  {DBGFIELD(/*RDHWR*/ 12848)              1, false, false, false, 13, 2,  2, 1,  0, 0}, // #749
  {DBGFIELD(/*MOVN_I_I*/ 12854)           1, false, false, false, 99, 3,  2, 1,  0, 0}, // #750
  {DBGFIELD(/*MOVZ_I_I*/ 12863)           1, false, false, false, 99, 3,  2, 1,  0, 0}, // #751
  {DBGFIELD(/*PseudoSDIV_SDIV*/ 12872)    1, false, false, false, 79, 3, 17, 1,  0, 0}, // #752
  {DBGFIELD(/*PseudoUDIV_UDIV*/ 12888)    1, false, false, false, 79, 3, 17, 1,  0, 0}, // #753
  {DBGFIELD(/*MUL*/ 12904)                1, false, false, false, 13, 2,  5, 1,  0, 0}, // #754
  {DBGFIELD(/*MULT_PseudoMULT*/ 12908)    1, false, false, false, 13, 2,  4, 1,  0, 0}, // #755
  {DBGFIELD(/*MULTu_PseudoMULTu*/ 12924)  1, false, false, false, 13, 2,  4, 1,  0, 0}, // #756
  {DBGFIELD(/*MADD_PseudoMADD*/ 12942)    1, false, false, false, 99, 3,  4, 1,  0, 0}, // #757
  {DBGFIELD(/*MADDU_PseudoMADDU*/ 12958)  1, false, false, false, 99, 3,  4, 1,  0, 0}, // #758
  {DBGFIELD(/*MSUB_PseudoMSUB*/ 12976)    1, false, false, false, 99, 3,  4, 1,  0, 0}, // #759
  {DBGFIELD(/*MSUBU_PseudoMSUBU*/ 12992)  1, false, false, false, 99, 3,  4, 1,  0, 0}, // #760
  {DBGFIELD(/*MTHI_MTLO_PseudoMTLOHI*/ 13010) 1, false, false, false, 99, 3,  4, 1,  0, 0}, // #761
  {DBGFIELD(/*EXT*/ 13033)                1, false, false, false, 13, 2,  2, 1,  0, 0}, // #762
  {DBGFIELD(/*INS*/ 13037)                1, false, false, false, 13, 2,  2, 1,  0, 0}, // #763
  {DBGFIELD(/*ADDi*/ 13041)               8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #764
  {DBGFIELD(/*SEB*/ 13046)                8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #765
  {DBGFIELD(/*SEH*/ 13050)                8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #766
  {DBGFIELD(/*SLT_SLTu*/ 13054)           8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #767
  {DBGFIELD(/*SLL*/ 13063)                8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #768
  {DBGFIELD(/*LSA*/ 13067)                8190, false, false, false,  0, 0,  0, 0,  0, 0}, // #769
  {DBGFIELD(/*VSHF_B_VSHF_D_VSHF_H_VSHF_W*/ 13071) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #770
  {DBGFIELD(/*BINSLI_B_BINSLI_D_BINSLI_H_BINSLI_W_BINSL_B_BINSL_D_BINSL_H_BINSL_W*/ 13099) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #771
  {DBGFIELD(/*BINSRI_B_BINSRI_D_BINSRI_H_BINSRI_W_BINSR_B_BINSR_D_BINSR_H_BINSR_W*/ 13167) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #772
  {DBGFIELD(/*INSERT_B_INSERT_D_INSERT_H_INSERT_W*/ 13235) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #773
  {DBGFIELD(/*SLDI_B_SLDI_D_SLDI_H_SLDI_W_SLD_B_SLD_D_SLD_H_SLD_W*/ 13271) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #774
  {DBGFIELD(/*BCLRI_B_BCLRI_D_BCLRI_H_BCLRI_W_BCLR_B_BCLR_D_BCLR_H_BCLR_W*/ 13323) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #775
  {DBGFIELD(/*BNEGI_B_BNEGI_D_BNEGI_H_BNEGI_W_BNEG_B_BNEG_D_BNEG_H_BNEG_W*/ 13383) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #776
  {DBGFIELD(/*BMNZI_B_BMNZ_V_BMZI_B_BMZ_V*/ 13443) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #777
  {DBGFIELD(/*PCNT_B_PCNT_D_PCNT_H_PCNT_W*/ 13471) 1, false, false, false,  7, 2,  5, 1,  0, 0}, // #778
  {DBGFIELD(/*BNZ_B_BNZ_D_BNZ_H_BNZ_V_BNZ_W_BZ_B_BZ_D_BZ_H_BZ_V_BZ_W*/ 13499) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #779
  {DBGFIELD(/*CFCMSA_CTCMSA*/ 13554)      1, false, false, false,  7, 2,  1, 1,  0, 0}, // #780
  {DBGFIELD(/*MOVF_D32_MOVF_D64*/ 13568)  1, false, false, false,  7, 2,  1, 1,  0, 0}, // #781
  {DBGFIELD(/*MOVF_S*/ 13586)             1, false, false, false,  7, 2,  1, 1,  0, 0}, // #782
  {DBGFIELD(/*MOVT_D32_MOVT_D64*/ 13593)  1, false, false, false,  7, 2,  1, 1,  0, 0}, // #783
  {DBGFIELD(/*MOVT_S*/ 13611)             1, false, false, false,  7, 2,  1, 1,  0, 0}, // #784
  {DBGFIELD(/*ADD_A_B_ADD_A_D_ADD_A_H_ADD_A_W*/ 13618) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #785
  {DBGFIELD(/*ADDS_A_B_ADDS_A_D_ADDS_A_H_ADDS_A_W_ADDS_S_B_ADDS_S_D_ADDS_S_H_ADDS_S_W_ADDS_U_B_ADDS_U_D_ADDS_U_H_ADDS_U_W*/ 13650) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #786
  {DBGFIELD(/*ADDVI_B_ADDVI_D_ADDVI_H_ADDVI_W_ADDV_B_ADDV_D_ADDV_H_ADDV_W*/ 13758) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #787
  {DBGFIELD(/*AVER_S_B_AVER_S_D_AVER_S_H_AVER_S_W_AVER_U_B_AVER_U_D_AVER_U_H_AVER_U_W_AVE_S_B_AVE_S_D_AVE_S_H_AVE_S_W_AVE_U_B_AVE_U_D_AVE_U_H_AVE_U_W*/ 13818) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #788
  {DBGFIELD(/*SHF_B_SHF_H_SHF_W*/ 13954)  1, false, false, false,  7, 2,  2, 1,  0, 0}, // #789
  {DBGFIELD(/*MOVE_V*/ 13972)             1, false, false, false,  7, 2,  1, 1,  0, 0}, // #790
  {DBGFIELD(/*AND_V_NOR_V_OR_V_XOR_V*/ 13979) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #791
  {DBGFIELD(/*FEXP2_D_FEXP2_W*/ 14002)    1, false, false, false,  7, 2,  1, 1,  0, 0}, // #792
  {DBGFIELD(/*CLTI_S_B_CLTI_S_D_CLTI_S_H_CLTI_S_W_CLTI_U_B_CLTI_U_D_CLTI_U_H_CLTI_U_W_CLT_S_B_CLT_S_D_CLT_S_H_CLT_S_W_CLT_U_B_CLT_U_D_CLT_U_H_CLT_U_W*/ 14018) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #793
  {DBGFIELD(/*CLEI_S_B_CLEI_S_D_CLEI_S_H_CLEI_S_W_CLEI_U_B_CLEI_U_D_CLEI_U_H_CLEI_U_W_CLE_S_B_CLE_S_D_CLE_S_H_CLE_S_W_CLE_U_B_CLE_U_D_CLE_U_H_CLE_U_W*/ 14154) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #794
  {DBGFIELD(/*CEQI_B_CEQI_D_CEQI_H_CEQI_W_CEQ_B_CEQ_D_CEQ_H_CEQ_W*/ 14290) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #795
  {DBGFIELD(/*FSAF_D_FSAF_W_FSEQ_D_FSEQ_W_FSLE_D_FSLE_W_FSLT_D_FSLT_W_FSNE_D_FSNE_W_FSOR_D_FSOR_W*/ 14342) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #796
  {DBGFIELD(/*FSUEQ_D_FSUEQ_W*/ 14426)    1, false, false, false,  7, 2,  1, 1,  0, 0}, // #797
  {DBGFIELD(/*FSULE_D_FSULE_W*/ 14442)    1, false, false, false,  7, 2,  1, 1,  0, 0}, // #798
  {DBGFIELD(/*FSULT_D_FSULT_W*/ 14458)    1, false, false, false,  7, 2,  1, 1,  0, 0}, // #799
  {DBGFIELD(/*FSUNE_D_FSUNE_W*/ 14474)    1, false, false, false,  7, 2,  1, 1,  0, 0}, // #800
  {DBGFIELD(/*FSUN_D_FSUN_W*/ 14490)      1, false, false, false,  7, 2,  1, 1,  0, 0}, // #801
  {DBGFIELD(/*FCAF_D_FCAF_W*/ 14504)      1, false, false, false,  7, 2,  1, 1,  0, 0}, // #802
  {DBGFIELD(/*FCEQ_D_FCEQ_W*/ 14518)      1, false, false, false,  7, 2,  1, 1,  0, 0}, // #803
  {DBGFIELD(/*FCLE_D_FCLE_W*/ 14532)      1, false, false, false,  7, 2,  1, 1,  0, 0}, // #804
  {DBGFIELD(/*FCLT_D_FCLT_W*/ 14546)      1, false, false, false,  7, 2,  1, 1,  0, 0}, // #805
  {DBGFIELD(/*FCNE_D_FCNE_W*/ 14560)      1, false, false, false,  7, 2,  1, 1,  0, 0}, // #806
  {DBGFIELD(/*FCOR_D_FCOR_W*/ 14574)      1, false, false, false,  7, 2,  1, 1,  0, 0}, // #807
  {DBGFIELD(/*FCUEQ_D_FCUEQ_W*/ 14588)    1, false, false, false,  7, 2,  1, 1,  0, 0}, // #808
  {DBGFIELD(/*FCULE_D_FCULE_W*/ 14604)    1, false, false, false,  7, 2,  1, 1,  0, 0}, // #809
  {DBGFIELD(/*FCULT_D_FCULT_W*/ 14620)    1, false, false, false,  7, 2,  1, 1,  0, 0}, // #810
  {DBGFIELD(/*FCUNE_D_FCUNE_W*/ 14636)    1, false, false, false,  7, 2,  1, 1,  0, 0}, // #811
  {DBGFIELD(/*FABS_D_FABS_W*/ 14652)      1, false, false, false,  7, 2,  1, 1,  0, 0}, // #812
  {DBGFIELD(/*FFINT_S_D_FFINT_S_W_FFINT_U_D_FFINT_U_W*/ 14666) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #813
  {DBGFIELD(/*FFQL_D_FFQL_W*/ 14706)      1, false, false, false,  7, 2,  1, 1,  0, 0}, // #814
  {DBGFIELD(/*FFQR_D_FFQR_W*/ 14720)      1, false, false, false,  7, 2,  1, 1,  0, 0}, // #815
  {DBGFIELD(/*FTINT_S_D_FTINT_S_W_FTINT_U_D_FTINT_U_W*/ 14734) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #816
  {DBGFIELD(/*FRINT_D_FRINT_W*/ 14774)    1, false, false, false,  7, 2,  1, 1,  0, 0}, // #817
  {DBGFIELD(/*FTQ_H_FTQ_W*/ 14790)        1, false, false, false,  7, 2,  1, 1,  0, 0}, // #818
  {DBGFIELD(/*FTRUNC_S_D_FTRUNC_S_W_FTRUNC_U_D_FTRUNC_U_W*/ 14802) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #819
  {DBGFIELD(/*FEXDO_H_FEXDO_W*/ 14846)    1, false, false, false,  7, 2,  1, 1,  0, 0}, // #820
  {DBGFIELD(/*FEXUPL_D_FEXUPL_W*/ 14862)  1, false, false, false,  7, 2,  1, 1,  0, 0}, // #821
  {DBGFIELD(/*FEXUPR_D_FEXUPR_W*/ 14880)  1, false, false, false,  7, 2,  1, 1,  0, 0}, // #822
  {DBGFIELD(/*FCLASS_D_FCLASS_W*/ 14898)  1, false, false, false,  7, 2,  1, 1,  0, 0}, // #823
  {DBGFIELD(/*FMAX_A_D_FMAX_A_W*/ 14916)  1, false, false, false,  7, 2,  1, 1,  0, 0}, // #824
  {DBGFIELD(/*FMAX_D_FMAX_W*/ 14934)      1, false, false, false,  7, 2,  1, 1,  0, 0}, // #825
  {DBGFIELD(/*FMIN_A_D_FMIN_A_W*/ 14948)  1, false, false, false,  7, 2,  1, 1,  0, 0}, // #826
  {DBGFIELD(/*SUBS_S_B_SUBS_S_D_SUBS_S_H_SUBS_S_W_SUBS_U_B_SUBS_U_D_SUBS_U_H_SUBS_U_W*/ 14966) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #827
  {DBGFIELD(/*SUBSUU_S_B_SUBSUU_S_D_SUBSUU_S_H_SUBSUU_S_W*/ 15038) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #828
  {DBGFIELD(/*SUBVI_B_SUBVI_D_SUBVI_H_SUBVI_W*/ 15082) 1, false, false, false,  7, 2,  2, 1,  0, 0}, // #829
  {DBGFIELD(/*HADD_S_D_HADD_S_H_HADD_S_W_HADD_U_D_HADD_U_H_HADD_U_W*/ 15114) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #830
  {DBGFIELD(/*HSUB_S_D_HSUB_S_H_HSUB_S_W_HSUB_U_D_HSUB_U_H_HSUB_U_W*/ 15168) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #831
  {DBGFIELD(/*MAX_S_B_MAX_S_D_MAX_S_H_MAX_S_W_MIN_S_B_MIN_S_D_MIN_S_H_MIN_S_W*/ 15222) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #832
  {DBGFIELD(/*MAX_U_B_MAX_U_D_MAX_U_H_MAX_U_W_MIN_U_B_MIN_U_D_MIN_U_H_MIN_U_W*/ 15286) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #833
  {DBGFIELD(/*MAX_A_B_MAX_A_D_MAX_A_H_MAX_A_W_MIN_A_B_MIN_A_D_MIN_A_H_MIN_A_W*/ 15350) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #834
  {DBGFIELD(/*SRAI_B_SRAI_D_SRAI_H_SRAI_W_SRA_B_SRA_D_SRA_H_SRA_W*/ 15414) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #835
  {DBGFIELD(/*SRLI_B_SRLI_D_SRLI_H_SRLI_W_SRL_B_SRL_D_SRL_H_SRL_W*/ 15466) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #836
  {DBGFIELD(/*SRARI_B_SRARI_D_SRARI_H_SRARI_W_SRAR_B_SRAR_D_SRAR_H_SRAR_W*/ 15518) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #837
  {DBGFIELD(/*SRLRI_B_SRLRI_D_SRLRI_H_SRLRI_W_SRLR_B_SRLR_D_SRLR_H_SRLR_W*/ 15578) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #838
  {DBGFIELD(/*SLLI_B_SLLI_D_SLLI_H_SLLI_W_SLL_B_SLL_D_SLL_H_SLL_W*/ 15638) 1, false, false, false,  7, 2,  1, 1,  0, 0}, // #839
  {DBGFIELD(/*FADD_PS64*/ 15690)          1, false, false, false, 85, 2,  3, 1,  0, 0}, // #840
  {DBGFIELD(/*FMUL_PS64*/ 15700)          1, false, false, false, 85, 2,  3, 1,  0, 0}, // #841
  {DBGFIELD(/*FSUB_PS64*/ 15710)          1, false, false, false, 85, 2,  3, 1,  0, 0}, // #842
  {DBGFIELD(/*CVT_D32_S_CVT_D32_W_CVT_D64_L_CVT_D64_S_CVT_D64_W_CVT_L_D64_CVT_L_S_CVT_S_D32_CVT_S_D64_CVT_S_L_CVT_S_W_CVT_W_D32_CVT_W_D64_CVT_W_S*/ 15720) 1, false, false, false, 85, 2,  3, 1,  0, 0}, // #843
  {DBGFIELD(/*CVT_PS_S64*/ 15852)         1, false, false, false, 85, 2,  3, 1,  0, 0}, // #844
  {DBGFIELD(/*C_EQ_D32_C_EQ_D64_C_F_D32_C_F_D64_C_LE_D32_C_LE_D64_C_LT_D32_C_LT_D64_C_NGE_D32_C_NGE_D64_C_NGLE_D32_C_NGLE_D64_C_NGL_D32_C_NGL_D64_C_NGT_D32_C_NGT_D64_C_OLE_D32_C_OLE_D64_C_OLT_D32_C_OLT_D64_C_SEQ_D32_C_SEQ_D64_C_SF_D32_C_SF_D64_C_UEQ_D32_C_UEQ_D64_C_ULE_D32_C_ULE_D64_C_ULT_D32_C_ULT_D64_C_UN_D32_C_UN_D64*/ 15863) 1, false, false, false, 85, 2,  3, 1,  0, 0}, // #845
  {DBGFIELD(/*C_EQ_S_C_F_S_C_LE_S_C_LT_S_C_NGE_S_C_NGLE_S_C_NGL_S_C_NGT_S_C_OLE_S_C_OLT_S_C_SEQ_S_C_SF_S_C_UEQ_S_C_ULE_S_C_ULT_S_C_UN_S*/ 16171) 1, false, false, false, 85, 2,  3, 1,  0, 0}, // #846
  {DBGFIELD(/*FCMP_D32_FCMP_D64*/ 16293)  1, false, false, false, 85, 2,  3, 1,  0, 0}, // #847
  {DBGFIELD(/*FCMP_S32*/ 16311)           1, false, false, false, 85, 2,  3, 1,  0, 0}, // #848
  {DBGFIELD(/*PLL_PS64_PLU_PS64_PUL_PS64_PUU_PS64*/ 16320) 1, false, false, false, 85, 2,  3, 1,  0, 0}, // #849
  {DBGFIELD(/*FRCP_D_FRCP_W*/ 16356)      1, false, false, false, 87, 3, 19, 1,  0, 0}, // #850
  {DBGFIELD(/*FRSQRT_D_FRSQRT_W*/ 16370)  1, false, false, false, 87, 3, 19, 1,  0, 0}, // #851
  {DBGFIELD(/*FMADD_D_FMADD_W*/ 16388)    1, false, false, false, 85, 2, 13, 1,  0, 0}, // #852
  {DBGFIELD(/*FSQRT_W*/ 16404)            1, false, false, false, 87, 3, 19, 1,  0, 0}, // #853
  {DBGFIELD(/*FMUL_D_FMUL_W*/ 16412)      1, false, false, false, 85, 2,  3, 1,  0, 0}, // #854
  {DBGFIELD(/*FADD_D_FADD_W*/ 16426)      1, false, false, false, 85, 2,  3, 1,  0, 0}, // #855
  {DBGFIELD(/*DPADD_S_D_DPADD_S_H_DPADD_S_W_DPADD_U_D_DPADD_U_H_DPADD_U_W*/ 16440) 1, false, false, false,  7, 2,  4, 1,  0, 0}, // #856
  {DBGFIELD(/*DOTP_S_D_DOTP_S_H_DOTP_S_W_DOTP_U_D_DOTP_U_H_DOTP_U_W*/ 16500) 1, false, false, false,  7, 2,  4, 1,  0, 0}, // #857
  {DBGFIELD(/*MSUBV_B_MSUBV_D_MSUBV_H_MSUBV_W*/ 16554) 1, false, false, false,  7, 2,  4, 1,  0, 0}, // #858
  {DBGFIELD(/*MADDV_B_MADDV_D_MADDV_H_MADDV_W*/ 16586) 1, false, false, false,  7, 2,  4, 1,  0, 0}, // #859
  {DBGFIELD(/*MULV_B_MULV_D_MULV_H_MULV_W*/ 16618) 1, false, false, false,  7, 2,  4, 1,  0, 0}, // #860
  {DBGFIELD(/*MADDR_Q_H_MADDR_Q_W*/ 16646) 1, false, false, false,  7, 2,  4, 1,  0, 0}, // #861
  {DBGFIELD(/*MADD_Q_H_MADD_Q_W*/ 16666)  1, false, false, false,  7, 2,  4, 1,  0, 0}, // #862
  {DBGFIELD(/*MSUBR_Q_H_MSUBR_Q_W*/ 16684) 1, false, false, false,  7, 2,  4, 1,  0, 0}, // #863
  {DBGFIELD(/*MSUB_Q_H_MSUB_Q_W*/ 16704)  1, false, false, false,  7, 2,  4, 1,  0, 0}, // #864
  {DBGFIELD(/*MULR_Q_H_MULR_Q_W*/ 16722)  1, false, false, false,  7, 2,  4, 1,  0, 0}, // #865
  {DBGFIELD(/*MADD_D32_MADD_D64*/ 16740)  1, false, false, false, 85, 2, 13, 1,  1, 1}, // #866
  {DBGFIELD(/*MADD_S*/ 16758)             1, false, false, false, 85, 2, 13, 1,  1, 1}, // #867
  {DBGFIELD(/*MSUB_D32_MSUB_D64*/ 16765)  1, false, false, false, 85, 2, 13, 1,  1, 1}, // #868
  {DBGFIELD(/*MSUB_S*/ 16783)             1, false, false, false, 85, 2, 13, 1,  1, 1}, // #869
  {DBGFIELD(/*NMADD_D32_NMADD_D64*/ 16790) 1, false, false, false, 85, 2, 13, 1,  1, 1}, // #870
  {DBGFIELD(/*NMADD_S*/ 16810)            1, false, false, false, 85, 2, 13, 1,  1, 1}, // #871
  {DBGFIELD(/*NMSUB_D32_NMSUB_D64*/ 16818) 1, false, false, false, 85, 2, 13, 1,  1, 1}, // #872
  {DBGFIELD(/*NMSUB_S*/ 16838)            1, false, false, false, 85, 2, 13, 1,  1, 1}, // #873
  {DBGFIELD(/*COPY_U_B_COPY_U_H_COPY_U_W*/ 16846) 2, false, false, false, 66, 4,  2, 1,  0, 0}, // #874
  {DBGFIELD(/*BC1F*/ 16873)               2, false, false, false, 66, 4,  2, 1,  0, 0}, // #875
  {DBGFIELD(/*BC1FL*/ 16878)              2, false, false, false, 66, 4,  2, 1,  0, 0}, // #876
  {DBGFIELD(/*BC1T*/ 16884)               2, false, false, false, 66, 4,  2, 1,  0, 0}, // #877
  {DBGFIELD(/*BC1TL*/ 16889)              2, false, false, false, 66, 4,  2, 1,  0, 0}, // #878
  {DBGFIELD(/*MOVF_I*/ 16895)             2, false, false, false, 66, 4,  2, 1,  0, 0}, // #879
  {DBGFIELD(/*MOVT_I*/ 16902)             2, false, false, false, 66, 4,  2, 1,  0, 0}, // #880
  {DBGFIELD(/*SDXC1_SDXC164*/ 16909)      2, false, false, false, 66, 4,  1, 1,  0, 0}, // #881
  {DBGFIELD(/*SWXC1*/ 16923)              2, false, false, false, 66, 4,  1, 1,  0, 0}, // #882
  {DBGFIELD(/*SUXC1_SUXC164*/ 16929)      2, false, false, false, 66, 4,  1, 1,  0, 0}, // #883
  {DBGFIELD(/*ST_F16*/ 16943)             2, false, false, false, 66, 4,  1, 1,  0, 0}, // #884
  {DBGFIELD(/*MOVN_I_D32_MOVN_I_D64*/ 16950) 2, false, false, false, 102, 4,  2, 1,  0, 0}, // #885
  {DBGFIELD(/*MOVN_I_S*/ 16972)           2, false, false, false, 102, 4,  2, 1,  0, 0}, // #886
  {DBGFIELD(/*MOVZ_I_D32_MOVZ_I_D64*/ 16981) 2, false, false, false, 102, 4,  2, 1,  0, 0}, // #887
  {DBGFIELD(/*MOVZ_I_S*/ 17003)           2, false, false, false, 102, 4,  2, 1,  0, 0}, // #888
  {DBGFIELD(/*LDXC1_LDXC164*/ 17012)      2, false, false, false, 75, 4,  3, 1,  0, 0}, // #889
  {DBGFIELD(/*LWXC1*/ 17026)              2, false, false, false, 75, 4,  3, 1,  0, 0}, // #890
  {DBGFIELD(/*LUXC1_LUXC164*/ 17032)      2, false, false, false, 75, 4,  3, 1,  0, 0}, // #891
  {DBGFIELD(/*LEA_ADDiu*/ 17046)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #892
  {DBGFIELD(/*SELEQZ_SELNEZ*/ 17056)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #893
  {DBGFIELD(/*AddiuRxImmX16_AddiuRxRxImm16_AddiuRxRxImmX16_AddiuRxRyOffMemX16_AddiuRxPcImmX16_AddiuSpImm16_AddiuSpImmX16_AdduRxRyRz16_AndRxRxRy16_CmpRxRy16_CmpiRxImm16_CmpiRxImmX16_LiRxImm16_LiRxImmX16_LiRxImmAlignX16_Move32R16_MoveR3216_Mfhi16_Mflo16_NegRxRy16_NotRxRy16_OrRxRxRy16_SebRx16_SehRx16_SllX16_SllvRxRy16_SltiRxImm16_SltiRxImmX16_SltiuRxImm16_SltiuRxImmX16_SltRxRy16_SltuRxRy16_SravRxRy16_SraX16_SrlvRxRy16_SrlX16_SubuRxRyRz16_XorRxRxRy16*/ 17070) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #894
  {DBGFIELD(/*SltiCCRxImmX16_SltiuCCRxImmX16_SltCCRxRy16_SltuRxRyRz16_SltuCCRxRy16*/ 17507) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #895
  {DBGFIELD(/*Constant32_LwConstant32_GotPrologue16_CONSTPOOL_ENTRY*/ 17576) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #896
  {DBGFIELD(/*ADDIUPC_MM_ADDIUR1SP_MM_ADDIUR2_MM_ADDIUS5_MM_ADDIUSP_MM_ADDiu_MM_LEA_ADDiu_MM*/ 17630) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #897
  {DBGFIELD(/*ADDU16_MM_ADDu_MM*/ 17709)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #898
  {DBGFIELD(/*ADD_MM*/ 17727)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #899
  {DBGFIELD(/*ADDi_MM*/ 17734)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #900
  {DBGFIELD(/*AND16_MM_ANDI16_MM_AND_MM*/ 17742) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #901
  {DBGFIELD(/*ANDi_MM*/ 17768)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #902
  {DBGFIELD(/*CLO_MM*/ 17776)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #903
  {DBGFIELD(/*CLZ_MM*/ 17783)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #904
  {DBGFIELD(/*EXT_MM*/ 17790)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #905
  {DBGFIELD(/*INS_MM*/ 17797)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #906
  {DBGFIELD(/*LI16_MM*/ 17804)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #907
  {DBGFIELD(/*LUi_MM*/ 17812)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #908
  {DBGFIELD(/*MOVE16_MM*/ 17819)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #909
  {DBGFIELD(/*MOVEP_MM*/ 17829)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #910
  {DBGFIELD(/*NOR_MM*/ 17838)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #911
  {DBGFIELD(/*NOT16_MM*/ 17845)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #912
  {DBGFIELD(/*OR16_MM_OR_MM*/ 17854)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #913
  {DBGFIELD(/*ORi_MM*/ 17868)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #914
  {DBGFIELD(/*ROTRV_MM*/ 17875)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #915
  {DBGFIELD(/*ROTR_MM*/ 17884)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #916
  {DBGFIELD(/*SEB_MM*/ 17892)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #917
  {DBGFIELD(/*SEH_MM*/ 17899)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #918
  {DBGFIELD(/*SLL16_MM_SLL_MM*/ 17906)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #919
  {DBGFIELD(/*SLLV_MM*/ 17922)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #920
  {DBGFIELD(/*SLT_MM_SLTu_MM*/ 17930)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #921
  {DBGFIELD(/*SLTi_MM_SLTiu_MM*/ 17945)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #922
  {DBGFIELD(/*SRAV_MM*/ 17962)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #923
  {DBGFIELD(/*SRA_MM*/ 17970)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #924
  {DBGFIELD(/*SRL16_MM_SRL_MM*/ 17977)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #925
  {DBGFIELD(/*SRLV_MM*/ 17993)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #926
  {DBGFIELD(/*SSNOP_MM*/ 18001)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #927
  {DBGFIELD(/*SUBU16_MM_SUBu_MM*/ 18010)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #928
  {DBGFIELD(/*SUB_MM*/ 18028)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #929
  {DBGFIELD(/*WSBH_MM*/ 18035)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #930
  {DBGFIELD(/*XOR16_MM_XOR_MM*/ 18043)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #931
  {DBGFIELD(/*XORi_MM*/ 18059)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #932
  {DBGFIELD(/*ADDIUPC_MMR6*/ 18067)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #933
  {DBGFIELD(/*ADDIU_MMR6*/ 18080)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #934
  {DBGFIELD(/*ADDU16_MMR6_ADDU_MMR6*/ 18091) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #935
  {DBGFIELD(/*ADD_MMR6*/ 18113)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #936
  {DBGFIELD(/*ALIGN_MMR6*/ 18122)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #937
  {DBGFIELD(/*ALUIPC_MMR6*/ 18133)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #938
  {DBGFIELD(/*AND16_MMR6_ANDI16_MMR6_AND_MMR6*/ 18145) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #939
  {DBGFIELD(/*ANDI_MMR6*/ 18177)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #940
  {DBGFIELD(/*AUIPC_MMR6*/ 18187)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #941
  {DBGFIELD(/*AUI_MMR6*/ 18198)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #942
  {DBGFIELD(/*BITSWAP_MMR6*/ 18207)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #943
  {DBGFIELD(/*CLO_MMR6*/ 18220)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #944
  {DBGFIELD(/*CLZ_MMR6*/ 18229)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #945
  {DBGFIELD(/*EXT_MMR6*/ 18238)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #946
  {DBGFIELD(/*INS_MMR6*/ 18247)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #947
  {DBGFIELD(/*LI16_MMR6*/ 18256)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #948
  {DBGFIELD(/*LSA_MMR6*/ 18266)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #949
  {DBGFIELD(/*LUI_MMR6*/ 18275)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #950
  {DBGFIELD(/*MOVE16_MMR6*/ 18284)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #951
  {DBGFIELD(/*NOR_MMR6*/ 18296)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #952
  {DBGFIELD(/*NOT16_MMR6*/ 18305)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #953
  {DBGFIELD(/*OR16_MMR6_OR_MMR6*/ 18316)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #954
  {DBGFIELD(/*ORI_MMR6*/ 18334)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #955
  {DBGFIELD(/*SELEQZ_MMR6_SELNEZ_MMR6*/ 18343) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #956
  {DBGFIELD(/*SLL16_MMR6_SLL_MMR6*/ 18367) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #957
  {DBGFIELD(/*SRL16_MMR6*/ 18387)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #958
  {DBGFIELD(/*SSNOP_MMR6*/ 18398)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #959
  {DBGFIELD(/*SUBU16_MMR6_SUBU_MMR6*/ 18409) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #960
  {DBGFIELD(/*SUB_MMR6*/ 18431)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #961
  {DBGFIELD(/*WSBH_MMR6*/ 18440)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #962
  {DBGFIELD(/*XOR16_MMR6_XOR_MMR6*/ 18450) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #963
  {DBGFIELD(/*XORI_MMR6*/ 18470)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #964
  {DBGFIELD(/*DEXT64_32*/ 18480)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #965
  {DBGFIELD(/*DSLL64_32*/ 18490)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #966
  {DBGFIELD(/*ORi64*/ 18500)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #967
  {DBGFIELD(/*DADDi*/ 18506)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #968
  {DBGFIELD(/*DCLO*/ 18512)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #969
  {DBGFIELD(/*DCLZ*/ 18517)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #970
  {DBGFIELD(/*LEA_ADDiu64*/ 18522)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #971
  {DBGFIELD(/*MADD*/ 18534)               1, false, false, false, 99, 3,  4, 1,  0, 0}, // #972
  {DBGFIELD(/*MADDU*/ 18539)              1, false, false, false, 99, 3,  4, 1,  0, 0}, // #973
  {DBGFIELD(/*MSUB*/ 18545)               1, false, false, false, 99, 3,  4, 1,  0, 0}, // #974
  {DBGFIELD(/*MSUBU*/ 18550)              1, false, false, false, 99, 3,  4, 1,  0, 0}, // #975
  {DBGFIELD(/*PseudoMADD_MM*/ 18556)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #976
  {DBGFIELD(/*PseudoMADDU_MM*/ 18570)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #977
  {DBGFIELD(/*PseudoMSUB_MM*/ 18585)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #978
  {DBGFIELD(/*PseudoMSUBU_MM*/ 18599)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #979
  {DBGFIELD(/*PseudoMULT_MM*/ 18614)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #980
  {DBGFIELD(/*PseudoMULTu_MM*/ 18628)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #981
  {DBGFIELD(/*PseudoMULT*/ 18643)         1, false, false, false, 13, 2,  4, 1,  0, 0}, // #982
  {DBGFIELD(/*PseudoMULTu*/ 18654)        1, false, false, false, 13, 2,  4, 1,  0, 0}, // #983
  {DBGFIELD(/*PseudoMFHI_MM_PseudoMFLO_MM*/ 18666) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #984
  {DBGFIELD(/*PseudoMTLOHI_MM*/ 18694)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #985
  {DBGFIELD(/*MultRxRy16_MultuRxRy16_MultRxRyRz16_MultuRxRyRz16*/ 18710) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #986
  {DBGFIELD(/*DivRxRy16*/ 18760)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #987
  {DBGFIELD(/*DivuRxRy16*/ 18770)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #988
  {DBGFIELD(/*MULT_MM*/ 18781)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #989
  {DBGFIELD(/*MULTu_MM*/ 18789)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #990
  {DBGFIELD(/*MADD_MM*/ 18798)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #991
  {DBGFIELD(/*MADDU_MM*/ 18806)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #992
  {DBGFIELD(/*MSUB_MM*/ 18815)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #993
  {DBGFIELD(/*MSUBU_MM*/ 18823)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #994
  {DBGFIELD(/*MUL_MM*/ 18832)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #995
  {DBGFIELD(/*SDIV_MM_SDIV_MM_Pseudo*/ 18839) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #996
  {DBGFIELD(/*UDIV_MM_UDIV_MM_Pseudo*/ 18862) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #997
  {DBGFIELD(/*MFHI16_MM_MFLO16_MM_MFHI_MM_MFLO_MM*/ 18885) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #998
  {DBGFIELD(/*MOVF_I_MM*/ 18921)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #999
  {DBGFIELD(/*MOVT_I_MM*/ 18931)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1000
  {DBGFIELD(/*MTHI_MM_MTLO_MM*/ 18941)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1001
  {DBGFIELD(/*RDHWR_MM*/ 18957)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1002
  {DBGFIELD(/*MUHU_MMR6*/ 18966)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1003
  {DBGFIELD(/*MUH_MMR6*/ 18976)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1004
  {DBGFIELD(/*MULU_MMR6*/ 18985)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1005
  {DBGFIELD(/*MUL_MMR6*/ 18995)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1006
  {DBGFIELD(/*MODU_MMR6*/ 19004)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1007
  {DBGFIELD(/*MOD_MMR6*/ 19014)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1008
  {DBGFIELD(/*DIVU_MMR6*/ 19023)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1009
  {DBGFIELD(/*DIV_MMR6*/ 19033)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1010
  {DBGFIELD(/*RDHWR_MMR6*/ 19042)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1011
  {DBGFIELD(/*DMULU*/ 19053)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1012
  {DBGFIELD(/*DMULT_PseudoDMULT*/ 19059)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1013
  {DBGFIELD(/*DMULTu_PseudoDMULTu*/ 19077) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1014
  {DBGFIELD(/*DSDIV_PseudoDSDIV*/ 19097)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1015
  {DBGFIELD(/*DUDIV_PseudoDUDIV*/ 19115)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1016
  {DBGFIELD(/*MFHI64_MFLO64_PseudoMFHI64_PseudoMFLO64*/ 19133) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1017
  {DBGFIELD(/*PseudoMTLOHI64*/ 19173)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1018
  {DBGFIELD(/*MTHI64_MTLO64*/ 19188)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1019
  {DBGFIELD(/*MOVN_I_I64_MOVN_I64_I_MOVN_I64_I64*/ 19202) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1020
  {DBGFIELD(/*MOVZ_I_I64_MOVZ_I64_I_MOVZ_I64_I64*/ 19237) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1021
  {DBGFIELD(/*BLTZAL*/ 19272)             1, false, false, false, 72, 3,  1, 1,  0, 0}, // #1022
  {DBGFIELD(/*J*/ 19279)                  1, false, false, false, 72, 3,  1, 1,  0, 0}, // #1023
  {DBGFIELD(/*JR*/ 19281)                 1, false, false, false, 72, 3,  1, 1,  0, 0}, // #1024
  {DBGFIELD(/*ERet*/ 19284)               1, false, false, false, 72, 3,  1, 1,  0, 0}, // #1025
  {DBGFIELD(/*BGEZAL*/ 19289)             1, false, false, false, 72, 3,  1, 1,  0, 0}, // #1026
  {DBGFIELD(/*BEQZALC_BGEZALC_BGTZALC_BLEZALC_BLTZALC_BNEZALC*/ 19296) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1027
  {DBGFIELD(/*JIALC*/ 19344)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1028
  {DBGFIELD(/*BEQC_BGEC_BGEUC_BLTC_BLTUC_BNEC_BNVC_BOVC*/ 19350) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1029
  {DBGFIELD(/*BEQZC_BGEZC_BGTZC_BLEZC_BLTZC_BNEZC*/ 19392) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1030
  {DBGFIELD(/*JIC*/ 19428)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1031
  {DBGFIELD(/*JR_HB_R6*/ 19432)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1032
  {DBGFIELD(/*SIGRIE*/ 19441)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1033
  {DBGFIELD(/*PseudoIndirectBranchR6_PseudoIndrectHazardBranchR6*/ 19448) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1034
  {DBGFIELD(/*TAILCALLR6REG_TAILCALLHBR6REG*/ 19499) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1035
  {DBGFIELD(/*Bimm16_BimmX16_BeqzRxImm16_BeqzRxImmX16_BnezRxImm16_BnezRxImmX16_Bteqz16_BteqzX16_Btnez16_BtnezX16_JrRa16_JrcRa16_JrcRx16*/ 19529) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1036
  {DBGFIELD(/*BteqzT8CmpX16_BteqzT8CmpiX16_BteqzT8SltX16_BteqzT8SltuX16_BteqzT8SltiX16_BteqzT8SltiuX16_BtnezT8CmpX16_BtnezT8CmpiX16_BtnezT8SltX16_BtnezT8SltuX16_BtnezT8SltiX16_BtnezT8SltiuX16_RetRA16*/ 19651) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1037
  {DBGFIELD(/*Jal16_JalB16*/ 19837)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1038
  {DBGFIELD(/*JumpLinkReg16*/ 19850)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1039
  {DBGFIELD(/*Break16*/ 19864)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1040
  {DBGFIELD(/*SelBeqZ_SelTBteqZCmp_SelTBteqZCmpi_SelTBteqZSlt_SelTBteqZSlti_SelTBteqZSltu_SelTBteqZSltiu_SelBneZ_SelTBtneZCmp_SelTBtneZCmpi_SelTBtneZSlt_SelTBtneZSlti_SelTBtneZSltu_SelTBtneZSltiu*/ 19872) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1041
  {DBGFIELD(/*B16_MM_B_MM*/ 20054)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1042
  {DBGFIELD(/*BAL_BR_MM*/ 20066)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1043
  {DBGFIELD(/*BC1F_MM*/ 20076)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1044
  {DBGFIELD(/*BC1T_MM*/ 20084)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1045
  {DBGFIELD(/*BEQZ16_MM_BGEZ_MM_BGTZ_MM_BLEZ_MM_BLTZ_MM_BNEZ16_MM*/ 20092) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1046
  {DBGFIELD(/*BEQZC_MM_BNEZC_MM*/ 20144)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1047
  {DBGFIELD(/*BEQ_MM_BNE_MM*/ 20162)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1048
  {DBGFIELD(/*DERET_MM*/ 20176)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1049
  {DBGFIELD(/*ERET_MM*/ 20185)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1050
  {DBGFIELD(/*JR16_MM_JR_MM*/ 20193)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1051
  {DBGFIELD(/*J_MM*/ 20207)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1052
  {DBGFIELD(/*B_MM_Pseudo*/ 20212)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1053
  {DBGFIELD(/*BGEZALS_MM_BLTZALS_MM*/ 20224) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1054
  {DBGFIELD(/*BGEZAL_MM_BLTZAL_MM*/ 20246) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1055
  {DBGFIELD(/*JALR16_MM_JALR_MM*/ 20266)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1056
  {DBGFIELD(/*JALRS16_MM_JALRS_MM*/ 20284) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1057
  {DBGFIELD(/*JALS_MM*/ 20304)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1058
  {DBGFIELD(/*JALX_MM_JAL_MM*/ 20312)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1059
  {DBGFIELD(/*TAILCALLREG_MM*/ 20327)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1060
  {DBGFIELD(/*TAILCALL_MM*/ 20342)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1061
  {DBGFIELD(/*PseudoIndirectBranch_MM*/ 20354) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1062
  {DBGFIELD(/*BREAK16_MM_BREAK_MM*/ 20378) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1063
  {DBGFIELD(/*SDBBP16_MM_SDBBP_MM*/ 20398) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1064
  {DBGFIELD(/*SYSCALL_MM*/ 20418)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1065
  {DBGFIELD(/*TEQI_MM*/ 20429)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1066
  {DBGFIELD(/*TEQ_MM*/ 20437)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1067
  {DBGFIELD(/*TGEIU_MM*/ 20444)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1068
  {DBGFIELD(/*TGEI_MM*/ 20453)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1069
  {DBGFIELD(/*TGEU_MM*/ 20461)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1070
  {DBGFIELD(/*TGE_MM*/ 20469)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1071
  {DBGFIELD(/*TLTIU_MM*/ 20476)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1072
  {DBGFIELD(/*TLTI_MM*/ 20485)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1073
  {DBGFIELD(/*TLTU_MM*/ 20493)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1074
  {DBGFIELD(/*TLT_MM*/ 20501)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1075
  {DBGFIELD(/*TNEI_MM*/ 20508)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1076
  {DBGFIELD(/*TNE_MM*/ 20516)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1077
  {DBGFIELD(/*TRAP_MM*/ 20523)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1078
  {DBGFIELD(/*BC16_MMR6_BC_MMR6*/ 20531)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1079
  {DBGFIELD(/*BC1EQZC_MMR6_BC1NEZC_MMR6*/ 20549) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1080
  {DBGFIELD(/*BC2EQZC_MMR6_BC2NEZC_MMR6*/ 20575) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1081
  {DBGFIELD(/*BEQC_MMR6_BGEC_MMR6_BGEUC_MMR6_BLTC_MMR6_BLTUC_MMR6_BNEC_MMR6_BNVC_MMR6_BOVC_MMR6*/ 20601) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1082
  {DBGFIELD(/*BEQZC16_MMR6_BNEZC16_MMR6*/ 20683) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1083
  {DBGFIELD(/*BEQZC_MMR6_BGEZC_MMR6_BGTZC_MMR6_BLEZC_MMR6_BLTZC_MMR6_BNEZC_MMR6*/ 20709) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1084
  {DBGFIELD(/*DERET_MMR6*/ 20775)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1085
  {DBGFIELD(/*ERETNC_MMR6*/ 20786)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1086
  {DBGFIELD(/*JAL_MMR6*/ 20798)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1087
  {DBGFIELD(/*ERET_MMR6*/ 20807)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1088
  {DBGFIELD(/*JIC_MMR6*/ 20817)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1089
  {DBGFIELD(/*JRADDIUSP_JRCADDIUSP_MMR6*/ 20826) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1090
  {DBGFIELD(/*JRC16_MM*/ 20852)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1091
  {DBGFIELD(/*JRC16_MMR6*/ 20861)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1092
  {DBGFIELD(/*SIGRIE_MMR6*/ 20872)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1093
  {DBGFIELD(/*B_MMR6_Pseudo*/ 20884)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1094
  {DBGFIELD(/*PseudoIndirectBranch_MMR6*/ 20898) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1095
  {DBGFIELD(/*BALC_MMR6*/ 20924)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1096
  {DBGFIELD(/*BEQZALC_MMR6_BGEZALC_MMR6_BGTZALC_MMR6_BLEZALC_MMR6_BLTZALC_MMR6_BNEZALC_MMR6*/ 20934) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1097
  {DBGFIELD(/*JALRC16_MMR6*/ 21012)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1098
  {DBGFIELD(/*JALRC_HB_MMR6*/ 21025)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1099
  {DBGFIELD(/*JALRC_MMR6*/ 21039)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1100
  {DBGFIELD(/*JIALC_MMR6*/ 21050)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1101
  {DBGFIELD(/*TAILCALLREG_MMR6*/ 21061)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1102
  {DBGFIELD(/*TAILCALL_MMR6*/ 21078)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1103
  {DBGFIELD(/*BREAK16_MMR6_BREAK_MMR6*/ 21092) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1104
  {DBGFIELD(/*SDBBP_MMR6_SDBBP16_MMR6*/ 21116) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1105
  {DBGFIELD(/*JR64*/ 21140)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1106
  {DBGFIELD(/*JR_HB64*/ 21145)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1107
  {DBGFIELD(/*TAILCALLREG64_TAILCALLREGHB64*/ 21153) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1108
  {DBGFIELD(/*PseudoIndirectBranch64_PseudoIndirectHazardBranch64*/ 21183) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1109
  {DBGFIELD(/*TLBP_MM*/ 21235)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1110
  {DBGFIELD(/*TLBR_MM*/ 21243)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1111
  {DBGFIELD(/*TLBWI_MM*/ 21251)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1112
  {DBGFIELD(/*TLBWR_MM*/ 21260)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1113
  {DBGFIELD(/*DI_MM*/ 21269)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1114
  {DBGFIELD(/*EI_MM*/ 21275)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1115
  {DBGFIELD(/*EHB_MM*/ 21281)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1116
  {DBGFIELD(/*PAUSE_MM*/ 21288)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1117
  {DBGFIELD(/*WAIT_MM*/ 21297)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1118
  {DBGFIELD(/*RDPGPR_MMR6*/ 21305)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1119
  {DBGFIELD(/*WRPGPR_MMR6*/ 21317)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1120
  {DBGFIELD(/*TLBINV_MMR6*/ 21329)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1121
  {DBGFIELD(/*TLBINVF_MMR6*/ 21341)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1122
  {DBGFIELD(/*MFHC0_MMR6*/ 21354)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1123
  {DBGFIELD(/*MFC0_MMR6*/ 21365)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1124
  {DBGFIELD(/*MFHC2_MMR6_MFC2_MMR6*/ 21375) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1125
  {DBGFIELD(/*MTHC0_MMR6*/ 21396)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1126
  {DBGFIELD(/*MTC0_MMR6*/ 21407)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1127
  {DBGFIELD(/*MTHC2_MMR6_MTC2_MMR6*/ 21417) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1128
  {DBGFIELD(/*EVP_MMR6*/ 21438)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1129
  {DBGFIELD(/*DVP_MMR6*/ 21447)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1130
  {DBGFIELD(/*DI_MMR6*/ 21456)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1131
  {DBGFIELD(/*EI_MMR6*/ 21464)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1132
  {DBGFIELD(/*EHB_MMR6*/ 21472)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1133
  {DBGFIELD(/*PAUSE_MMR6*/ 21481)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1134
  {DBGFIELD(/*WAIT_MMR6*/ 21492)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1135
  {DBGFIELD(/*CFC2_MM*/ 21502)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1136
  {DBGFIELD(/*CTC2_MM*/ 21510)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1137
  {DBGFIELD(/*DMT*/ 21518)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1138
  {DBGFIELD(/*DVPE*/ 21522)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1139
  {DBGFIELD(/*EMT*/ 21527)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1140
  {DBGFIELD(/*EVPE*/ 21531)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1141
  {DBGFIELD(/*MFTR*/ 21536)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1142
  {DBGFIELD(/*MTTR*/ 21541)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1143
  {DBGFIELD(/*YIELD*/ 21546)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1144
  {DBGFIELD(/*FORK*/ 21552)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1145
  {DBGFIELD(/*DMFGC0*/ 21557)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1146
  {DBGFIELD(/*DMTGC0*/ 21564)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1147
  {DBGFIELD(/*HYPCALL_MM*/ 21571)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1148
  {DBGFIELD(/*TLBGINVF_MM*/ 21582)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1149
  {DBGFIELD(/*TLBGINV_MM*/ 21594)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1150
  {DBGFIELD(/*TLBGP_MM*/ 21605)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1151
  {DBGFIELD(/*TLBGR_MM*/ 21614)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1152
  {DBGFIELD(/*TLBGWI_MM*/ 21623)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1153
  {DBGFIELD(/*TLBGWR_MM*/ 21633)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1154
  {DBGFIELD(/*MFGC0_MM*/ 21643)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1155
  {DBGFIELD(/*MFHGC0_MM*/ 21652)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1156
  {DBGFIELD(/*MTGC0_MM*/ 21662)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1157
  {DBGFIELD(/*MTHGC0_MM*/ 21671)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1158
  {DBGFIELD(/*SC_MMR6*/ 21681)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1159
  {DBGFIELD(/*LL_R6*/ 21689)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1160
  {DBGFIELD(/*SC_R6*/ 21695)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1161
  {DBGFIELD(/*GINVI*/ 21701)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1162
  {DBGFIELD(/*GINVT*/ 21707)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1163
  {DBGFIELD(/*LBE_MM*/ 21713)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1164
  {DBGFIELD(/*LBuE_MM*/ 21720)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1165
  {DBGFIELD(/*LHE_MM*/ 21728)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1166
  {DBGFIELD(/*LHuE_MM*/ 21735)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1167
  {DBGFIELD(/*LWE_MM*/ 21743)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1168
  {DBGFIELD(/*LWLE_MM*/ 21750)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1169
  {DBGFIELD(/*LWRE_MM*/ 21758)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1170
  {DBGFIELD(/*LLE_MM*/ 21766)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1171
  {DBGFIELD(/*SBE_MM*/ 21773)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1172
  {DBGFIELD(/*SB_MM*/ 21780)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1173
  {DBGFIELD(/*SHE_MM*/ 21786)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1174
  {DBGFIELD(/*SWE_MM*/ 21793)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1175
  {DBGFIELD(/*SWLE_MM*/ 21800)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1176
  {DBGFIELD(/*SWRE_MM*/ 21808)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1177
  {DBGFIELD(/*SCE_MM*/ 21816)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1178
  {DBGFIELD(/*PREFE_MM*/ 21823)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1179
  {DBGFIELD(/*CACHEE_MM*/ 21832)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1180
  {DBGFIELD(/*Restore16_RestoreX16*/ 21842) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1181
  {DBGFIELD(/*LbRxRyOffMemX16*/ 21863)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1182
  {DBGFIELD(/*LbuRxRyOffMemX16*/ 21879)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1183
  {DBGFIELD(/*LhRxRyOffMemX16*/ 21896)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1184
  {DBGFIELD(/*LhuRxRyOffMemX16*/ 21912)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1185
  {DBGFIELD(/*LwRxRyOffMemX16_LwRxSpImmX16_LwRxPcTcp16_LwRxPcTcpX16*/ 21929) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1186
  {DBGFIELD(/*Save16_SaveX16*/ 21983)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1187
  {DBGFIELD(/*SbRxRyOffMemX16*/ 21998)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1188
  {DBGFIELD(/*ShRxRyOffMemX16*/ 22014)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1189
  {DBGFIELD(/*SwRxRyOffMemX16_SwRxSpImmX16*/ 22030) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1190
  {DBGFIELD(/*LBU16_MM_LBu_MM*/ 22059)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1191
  {DBGFIELD(/*LB_MM*/ 22075)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1192
  {DBGFIELD(/*LHU16_MM_LHu_MM*/ 22081)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1193
  {DBGFIELD(/*LH_MM*/ 22097)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1194
  {DBGFIELD(/*LL_MM*/ 22103)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1195
  {DBGFIELD(/*LW16_MM_LWGP_MM_LWSP_MM_LW_MM*/ 22109) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1196
  {DBGFIELD(/*LWL_MM*/ 22139)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1197
  {DBGFIELD(/*LWM16_MM_LWM32_MM*/ 22146)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1198
  {DBGFIELD(/*LWP_MM*/ 22164)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1199
  {DBGFIELD(/*LWR_MM*/ 22171)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1200
  {DBGFIELD(/*LWU_MM*/ 22178)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1201
  {DBGFIELD(/*LWXS_MM*/ 22185)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1202
  {DBGFIELD(/*SB16_MM*/ 22193)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1203
  {DBGFIELD(/*SC_MM*/ 22201)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1204
  {DBGFIELD(/*SH16_MM_SH_MM*/ 22207)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1205
  {DBGFIELD(/*SW16_MM_SWSP_MM_SW_MM*/ 22221) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1206
  {DBGFIELD(/*SWL_MM*/ 22243)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1207
  {DBGFIELD(/*SWM16_MM_SWM32_MM*/ 22250)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1208
  {DBGFIELD(/*SWM_MM*/ 22268)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1209
  {DBGFIELD(/*SWP_MM*/ 22275)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1210
  {DBGFIELD(/*SWR_MM*/ 22282)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1211
  {DBGFIELD(/*PREF_MM_PREFX_MM*/ 22289)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1212
  {DBGFIELD(/*CACHE_MM*/ 22306)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1213
  {DBGFIELD(/*SYNC_MM*/ 22315)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1214
  {DBGFIELD(/*SYNCI_MM*/ 22323)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1215
  {DBGFIELD(/*GINVI_MMR6*/ 22332)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1216
  {DBGFIELD(/*GINVT_MMR6*/ 22343)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1217
  {DBGFIELD(/*LBU_MMR6*/ 22354)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1218
  {DBGFIELD(/*LB_MMR6*/ 22363)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1219
  {DBGFIELD(/*LDC2_MMR6*/ 22371)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1220
  {DBGFIELD(/*LL_MMR6*/ 22381)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1221
  {DBGFIELD(/*LWM16_MMR6*/ 22389)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1222
  {DBGFIELD(/*LWC2_MMR6*/ 22400)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1223
  {DBGFIELD(/*LWPC_MMR6*/ 22410)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1224
  {DBGFIELD(/*LW_MMR6*/ 22420)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1225
  {DBGFIELD(/*SB16_MMR6_SB_MMR6*/ 22428)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1226
  {DBGFIELD(/*SDC2_MMR6*/ 22446)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1227
  {DBGFIELD(/*SH16_MMR6_SH_MMR6*/ 22456)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1228
  {DBGFIELD(/*SW16_MMR6_SWSP_MMR6_SW_MMR6*/ 22474) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1229
  {DBGFIELD(/*SWC2_MMR6*/ 22502)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1230
  {DBGFIELD(/*SWM16_MMR6*/ 22512)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1231
  {DBGFIELD(/*SYNC_MMR6*/ 22523)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1232
  {DBGFIELD(/*SYNCI_MMR6*/ 22533)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1233
  {DBGFIELD(/*PREF_MMR6*/ 22544)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1234
  {DBGFIELD(/*CACHE_MMR6*/ 22554)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1235
  {DBGFIELD(/*LL64_LLD*/ 22565)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1236
  {DBGFIELD(/*LDL*/ 22574)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1237
  {DBGFIELD(/*LDR*/ 22578)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1238
  {DBGFIELD(/*SC64_SCD*/ 22582)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1239
  {DBGFIELD(/*SDL*/ 22591)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1240
  {DBGFIELD(/*SDR*/ 22595)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1241
  {DBGFIELD(/*CRC32B*/ 22599)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1242
  {DBGFIELD(/*CRC32H*/ 22606)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1243
  {DBGFIELD(/*CRC32W*/ 22613)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1244
  {DBGFIELD(/*CRC32CB*/ 22620)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1245
  {DBGFIELD(/*CRC32CH*/ 22628)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1246
  {DBGFIELD(/*CRC32CW*/ 22636)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1247
  {DBGFIELD(/*CRC32D*/ 22644)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1248
  {DBGFIELD(/*CRC32CD*/ 22651)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1249
  {DBGFIELD(/*BADDu*/ 22659)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1250
  {DBGFIELD(/*BBIT0_BBIT032_BBIT1_BBIT132*/ 22665) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1251
  {DBGFIELD(/*CINS_CINS32_CINS64_32_CINS_i32*/ 22693) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1252
  {DBGFIELD(/*DMFC2_OCTEON*/ 22724)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1253
  {DBGFIELD(/*DMTC2_OCTEON*/ 22737)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1254
  {DBGFIELD(/*DPOP_POP*/ 22750)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1255
  {DBGFIELD(/*EXTS_EXTS32*/ 22759)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1256
  {DBGFIELD(/*MTM0_MTM1_MTM2_MTP0_MTP1_MTP2*/ 22771) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1257
  {DBGFIELD(/*SEQ_SNE*/ 22801)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1258
  {DBGFIELD(/*SEQi_SNEi*/ 22809)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1259
  {DBGFIELD(/*V3MULU_VMM0_VMULU*/ 22819)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1260
  {DBGFIELD(/*DMUL*/ 22837)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1261
  {DBGFIELD(/*SAA_SAAD*/ 22842)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1262
  {DBGFIELD(/*ADDR_PS64*/ 22851)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1263
  {DBGFIELD(/*CVT_PS_PW64_CVT_PW_PS64*/ 22861) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1264
  {DBGFIELD(/*MULR_PS64*/ 22885)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1265
  {DBGFIELD(/*MOVT_I64*/ 22895)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1266
  {DBGFIELD(/*MOVF_I64*/ 22904)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1267
  {DBGFIELD(/*MOVZ_I64_S*/ 22913)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1268
  {DBGFIELD(/*MOVN_I64_D64*/ 22924)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1269
  {DBGFIELD(/*MOVN_I64_S*/ 22937)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1270
  {DBGFIELD(/*MOVZ_I64_D64*/ 22948)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1271
  {DBGFIELD(/*MOVF_D32_MM*/ 22961)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1272
  {DBGFIELD(/*MOVF_S_MM*/ 22973)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1273
  {DBGFIELD(/*MOVN_I_D32_MM*/ 22983)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1274
  {DBGFIELD(/*MOVN_I_S_MM*/ 22997)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1275
  {DBGFIELD(/*MOVT_D32_MM*/ 23009)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1276
  {DBGFIELD(/*MOVT_S_MM*/ 23021)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1277
  {DBGFIELD(/*MOVZ_I_D32_MM*/ 23031)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1278
  {DBGFIELD(/*MOVZ_I_S_MM*/ 23045)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1279
  {DBGFIELD(/*CVT_D32_S_MM_CVT_D32_W_MM_CVT_D64_S_MM_CVT_D64_W_MM_CVT_L_D64_MM_CVT_L_S_MM_CVT_S_D32_MM_CVT_S_D64_MM_CVT_S_W_MM_CVT_W_D32_MM_CVT_W_D64_MM_CVT_W_S_MM*/ 23057) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1280
  {DBGFIELD(/*CEIL_W_MM_CEIL_W_S_MM*/ 23207) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1281
  {DBGFIELD(/*FLOOR_W_MM_FLOOR_W_S_MM*/ 23229) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1282
  {DBGFIELD(/*NMADD_S_MM*/ 23253)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1283
  {DBGFIELD(/*NMADD_D32_MM*/ 23264)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1284
  {DBGFIELD(/*NMSUB_S_MM*/ 23277)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1285
  {DBGFIELD(/*NMSUB_D32_MM*/ 23288)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1286
  {DBGFIELD(/*MADD_S_MM*/ 23301)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1287
  {DBGFIELD(/*MADD_D32_MM*/ 23311)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1288
  {DBGFIELD(/*ROUND_W_MM_ROUND_W_S_MM*/ 23323) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1289
  {DBGFIELD(/*TRUNC_W_MM_TRUNC_W_S_MM*/ 23347) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1290
  {DBGFIELD(/*C_F_D32_MM_C_F_D64_MM*/ 23371) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1291
  {DBGFIELD(/*C_F_S_MM*/ 23393)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1292
  {DBGFIELD(/*C_EQ_D32_MM_C_EQ_D64_MM_C_LE_D32_MM_C_LE_D64_MM_C_LT_D32_MM_C_LT_D64_MM_C_SF_D32_MM_C_SF_D64_MM_C_UN_D32_MM_C_UN_D64_MM*/ 23402) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1293
  {DBGFIELD(/*C_EQ_S_MM_C_LE_S_MM_C_LT_S_MM_C_SF_S_MM_C_UN_S_MM*/ 23522) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1294
  {DBGFIELD(/*C_NGE_D32_MM_C_NGE_D64_MM_C_NGL_D32_MM_C_NGL_D64_MM_C_NGT_D32_MM_C_NGT_D64_MM_C_OLE_D32_MM_C_OLE_D64_MM_C_OLT_D32_MM_C_OLT_D64_MM_C_SEQ_D32_MM_C_SEQ_D64_MM_C_UEQ_D32_MM_C_UEQ_D64_MM_C_ULE_D32_MM_C_ULE_D64_MM_C_ULT_D32_MM_C_ULT_D64_MM*/ 23572) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1295
  {DBGFIELD(/*C_NGE_S_MM_C_NGL_S_MM_C_NGT_S_MM_C_OLE_S_MM_C_OLT_S_MM_C_SEQ_S_MM_C_UEQ_S_MM_C_ULE_S_MM_C_ULT_S_MM*/ 23806) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1296
  {DBGFIELD(/*C_NGLE_D32_MM_C_NGLE_D64_MM*/ 23905) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1297
  {DBGFIELD(/*C_NGLE_S_MM*/ 23933)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1298
  {DBGFIELD(/*FCMP_S32_MM*/ 23945)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1299
  {DBGFIELD(/*FCMP_D32_MM*/ 23957)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1300
  {DBGFIELD(/*MFC1_MM*/ 23969)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1301
  {DBGFIELD(/*MFHC1_D32_MM_MFHC1_D64_MM*/ 23977) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1302
  {DBGFIELD(/*MTC1_MM_MTC1_D64_MM*/ 24003) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1303
  {DBGFIELD(/*MTHC1_D32_MM_MTHC1_D64_MM*/ 24023) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1304
  {DBGFIELD(/*FABS_D32_MM_FABS_D64_MM*/ 24049) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1305
  {DBGFIELD(/*FABS_S_MM*/ 24073)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1306
  {DBGFIELD(/*FNEG_D32_MM_FNEG_D64_MM_FNEG_S_MM*/ 24083) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1307
  {DBGFIELD(/*FADD_D32_MM_FADD_D64_MM*/ 24117) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1308
  {DBGFIELD(/*FADD_S_MM*/ 24141)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1309
  {DBGFIELD(/*FMOV_D32_MM_FMOV_D64_MM*/ 24151) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1310
  {DBGFIELD(/*FMOV_S_MM*/ 24175)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1311
  {DBGFIELD(/*FMUL_D32_MM_FMUL_D64_MM*/ 24185) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1312
  {DBGFIELD(/*FMUL_S_MM*/ 24209)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1313
  {DBGFIELD(/*FSUB_D32_MM_FSUB_D64_MM*/ 24219) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1314
  {DBGFIELD(/*FSUB_S_MM*/ 24243)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1315
  {DBGFIELD(/*MSUB_S_MM*/ 24253)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1316
  {DBGFIELD(/*MSUB_D32_MM*/ 24263)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1317
  {DBGFIELD(/*FDIV_S_MM*/ 24275)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1318
  {DBGFIELD(/*FDIV_D32_MM_FDIV_D64_MM*/ 24285) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1319
  {DBGFIELD(/*FSQRT_S_MM*/ 24309)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1320
  {DBGFIELD(/*FSQRT_D32_MM_FSQRT_D64_MM*/ 24320) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1321
  {DBGFIELD(/*RECIP_S_MM_RSQRT_S_MM*/ 24346) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1322
  {DBGFIELD(/*RECIP_D32_MM_RECIP_D64_MM_RSQRT_D32_MM_RSQRT_D64_MM*/ 24368) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1323
  {DBGFIELD(/*SDC1_MM_D32_SDC1_MM_D64*/ 24420) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1324
  {DBGFIELD(/*SWC1_MM*/ 24444)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1325
  {DBGFIELD(/*SUXC1_MM*/ 24452)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1326
  {DBGFIELD(/*SWXC1_MM*/ 24461)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1327
  {DBGFIELD(/*CFC1_MM*/ 24470)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1328
  {DBGFIELD(/*CTC1_MM*/ 24478)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1329
  {DBGFIELD(/*LDC1_MM_D32_LDC1_MM_D64*/ 24486) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1330
  {DBGFIELD(/*LUXC1_MM*/ 24510)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1331
  {DBGFIELD(/*LWC1_MM*/ 24519)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1332
  {DBGFIELD(/*LWXC1_MM*/ 24527)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1333
  {DBGFIELD(/*FNEG_S_MMR6*/ 24536)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1334
  {DBGFIELD(/*CMP_AF_D_MMR6_CMP_EQ_D_MMR6_CMP_LE_D_MMR6_CMP_LT_D_MMR6_CMP_UN_D_MMR6*/ 24548) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1335
  {DBGFIELD(/*CMP_AF_S_MMR6_CMP_EQ_S_MMR6_CMP_LE_S_MMR6_CMP_LT_S_MMR6_CMP_UN_S_MMR6*/ 24618) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1336
  {DBGFIELD(/*CMP_SAF_D_MMR6_CMP_SEQ_D_MMR6_CMP_SLE_D_MMR6_CMP_SLT_D_MMR6_CMP_SUN_D_MMR6_CMP_UEQ_D_MMR6_CMP_ULE_D_MMR6_CMP_ULT_D_MMR6*/ 24688) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1337
  {DBGFIELD(/*CMP_SAF_S_MMR6_CMP_SEQ_S_MMR6_CMP_SLE_S_MMR6_CMP_SLT_S_MMR6_CMP_SUN_S_MMR6_CMP_UEQ_S_MMR6_CMP_ULE_S_MMR6_CMP_ULT_S_MMR6*/ 24808) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1338
  {DBGFIELD(/*CMP_SUEQ_D_MMR6_CMP_SULE_D_MMR6_CMP_SULT_D_MMR6*/ 24928) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1339
  {DBGFIELD(/*CMP_SUEQ_S_MMR6_CMP_SULE_S_MMR6_CMP_SULT_S_MMR6*/ 24976) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1340
  {DBGFIELD(/*CVT_D_L_MMR6_CVT_L_D_MMR6_CVT_L_S_MMR6_CVT_S_L_MMR6_CVT_S_W_MMR6_CVT_W_S_MMR6*/ 25024) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1341
  {DBGFIELD(/*TRUNC_L_D_MMR6_TRUNC_L_S_MMR6_TRUNC_W_D_MMR6_TRUNC_W_S_MMR6*/ 25102) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1342
  {DBGFIELD(/*ROUND_L_D_MMR6_ROUND_L_S_MMR6_ROUND_W_D_MMR6_ROUND_W_S_MMR6*/ 25162) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1343
  {DBGFIELD(/*FLOOR_L_D_MMR6_FLOOR_L_S_MMR6_FLOOR_W_D_MMR6_FLOOR_W_S_MMR6*/ 25222) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1344
  {DBGFIELD(/*CEIL_L_D_MMR6_CEIL_L_S_MMR6_CEIL_W_D_MMR6_CEIL_W_S_MMR6*/ 25282) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1345
  {DBGFIELD(/*MFC1_MMR6*/ 25338)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1346
  {DBGFIELD(/*MTC1_MMR6*/ 25348)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1347
  {DBGFIELD(/*CLASS_S_MMR6_CLASS_D_MMR6*/ 25358) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1348
  {DBGFIELD(/*FADD_S_MMR6*/ 25384)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1349
  {DBGFIELD(/*MAX_D_MMR6*/ 25396)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1350
  {DBGFIELD(/*MAX_S_MMR6*/ 25407)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1351
  {DBGFIELD(/*MIN_D_MMR6*/ 25418)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1352
  {DBGFIELD(/*MIN_S_MMR6*/ 25429)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1353
  {DBGFIELD(/*MAXA_D_MMR6*/ 25440)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1354
  {DBGFIELD(/*MAXA_S_MMR6*/ 25452)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1355
  {DBGFIELD(/*MINA_D_MMR6*/ 25464)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1356
  {DBGFIELD(/*MINA_S_MMR6*/ 25476)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1357
  {DBGFIELD(/*SELEQZ_D_MMR6_SELNEZ_D_MMR6*/ 25488) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1358
  {DBGFIELD(/*SELEQZ_S_MMR6_SELNEZ_S_MMR6*/ 25516) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1359
  {DBGFIELD(/*SEL_D_MMR6*/ 25544)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1360
  {DBGFIELD(/*SEL_S_MMR6*/ 25555)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1361
  {DBGFIELD(/*RINT_S_MMR6_RINT_D_MMR6*/ 25566) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1362
  {DBGFIELD(/*MADDF_D_MMR6*/ 25590)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1363
  {DBGFIELD(/*MADDF_S_MMR6*/ 25603)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1364
  {DBGFIELD(/*MSUBF_D_MMR6*/ 25616)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1365
  {DBGFIELD(/*MSUBF_S_MMR6*/ 25629)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1366
  {DBGFIELD(/*FMOV_S_MMR6*/ 25642)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1367
  {DBGFIELD(/*FMUL_S_MMR6*/ 25654)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1368
  {DBGFIELD(/*FSUB_S_MMR6*/ 25666)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1369
  {DBGFIELD(/*FMOV_D_MMR6*/ 25678)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1370
  {DBGFIELD(/*FDIV_S_MMR6*/ 25690)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1371
  {DBGFIELD(/*SDC1_D64_MMR6*/ 25702)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1372
  {DBGFIELD(/*LDC1_D64_MMR6*/ 25716)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1373
  {DBGFIELD(/*SWDSP*/ 25730)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1374
  {DBGFIELD(/*LWDSP*/ 25736)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1375
  {DBGFIELD(/*PseudoMTLOHI_DSP*/ 25742)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1376
  {DBGFIELD(/*EXTRV_RS_W*/ 25759)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1377
  {DBGFIELD(/*EXTRV_R_W*/ 25770)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1378
  {DBGFIELD(/*EXTRV_S_H*/ 25780)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1379
  {DBGFIELD(/*EXTRV_W*/ 25790)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1380
  {DBGFIELD(/*EXTR_RS_W*/ 25798)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1381
  {DBGFIELD(/*EXTR_R_W*/ 25808)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1382
  {DBGFIELD(/*EXTR_S_H*/ 25817)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1383
  {DBGFIELD(/*EXTR_W*/ 25826)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1384
  {DBGFIELD(/*INSV*/ 25833)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1385
  {DBGFIELD(/*MTHLIP*/ 25838)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1386
  {DBGFIELD(/*MTHI_DSP*/ 25845)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1387
  {DBGFIELD(/*MTLO_DSP*/ 25854)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1388
  {DBGFIELD(/*ABSQ_S_PH*/ 25863)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1389
  {DBGFIELD(/*ABSQ_S_W*/ 25873)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1390
  {DBGFIELD(/*ADDQ_PH*/ 25882)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1391
  {DBGFIELD(/*ADDQ_S_PH*/ 25890)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1392
  {DBGFIELD(/*ADDQ_S_W*/ 25900)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1393
  {DBGFIELD(/*ADDSC*/ 25909)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1394
  {DBGFIELD(/*ADDU_QB*/ 25915)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1395
  {DBGFIELD(/*ADDU_S_QB*/ 25923)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1396
  {DBGFIELD(/*ADDWC*/ 25933)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1397
  {DBGFIELD(/*BITREV*/ 25939)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1398
  {DBGFIELD(/*BPOSGE32*/ 25946)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1399
  {DBGFIELD(/*CMPGU_EQ_QB*/ 25955)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1400
  {DBGFIELD(/*CMPGU_LE_QB*/ 25967)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1401
  {DBGFIELD(/*CMPGU_LT_QB*/ 25979)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1402
  {DBGFIELD(/*CMPU_EQ_QB*/ 25991)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1403
  {DBGFIELD(/*CMPU_LE_QB*/ 26002)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1404
  {DBGFIELD(/*CMPU_LT_QB*/ 26013)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1405
  {DBGFIELD(/*CMP_EQ_PH*/ 26024)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1406
  {DBGFIELD(/*CMP_LE_PH*/ 26034)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1407
  {DBGFIELD(/*CMP_LT_PH*/ 26044)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1408
  {DBGFIELD(/*DPAQ_SA_L_W*/ 26054)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1409
  {DBGFIELD(/*DPAQ_S_W_PH*/ 26066)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1410
  {DBGFIELD(/*DPAU_H_QBL*/ 26078)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1411
  {DBGFIELD(/*DPAU_H_QBR*/ 26089)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1412
  {DBGFIELD(/*DPSQ_SA_L_W*/ 26100)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1413
  {DBGFIELD(/*DPSQ_S_W_PH*/ 26112)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1414
  {DBGFIELD(/*DPSU_H_QBL*/ 26124)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1415
  {DBGFIELD(/*DPSU_H_QBR*/ 26135)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1416
  {DBGFIELD(/*EXTPDPV*/ 26146)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1417
  {DBGFIELD(/*EXTPDP*/ 26154)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1418
  {DBGFIELD(/*EXTPV*/ 26161)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1419
  {DBGFIELD(/*EXTP*/ 26167)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1420
  {DBGFIELD(/*LBUX*/ 26172)               8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1421
  {DBGFIELD(/*LHX*/ 26177)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1422
  {DBGFIELD(/*LWX*/ 26181)                8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1423
  {DBGFIELD(/*MADDU_DSP*/ 26185)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1424
  {DBGFIELD(/*MADD_DSP*/ 26195)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1425
  {DBGFIELD(/*MAQ_SA_W_PHL*/ 26204)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1426
  {DBGFIELD(/*MAQ_SA_W_PHR*/ 26217)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1427
  {DBGFIELD(/*MAQ_S_W_PHL*/ 26230)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1428
  {DBGFIELD(/*MAQ_S_W_PHR*/ 26242)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1429
  {DBGFIELD(/*MFHI_DSP*/ 26254)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1430
  {DBGFIELD(/*MFLO_DSP*/ 26263)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1431
  {DBGFIELD(/*MODSUB*/ 26272)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1432
  {DBGFIELD(/*MSUBU_DSP*/ 26279)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1433
  {DBGFIELD(/*MSUB_DSP*/ 26289)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1434
  {DBGFIELD(/*MULEQ_S_W_PHL*/ 26298)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1435
  {DBGFIELD(/*MULEQ_S_W_PHR*/ 26312)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1436
  {DBGFIELD(/*MULEU_S_PH_QBL*/ 26326)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1437
  {DBGFIELD(/*MULEU_S_PH_QBR*/ 26341)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1438
  {DBGFIELD(/*MULQ_RS_PH*/ 26356)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1439
  {DBGFIELD(/*MULSAQ_S_W_PH*/ 26367)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1440
  {DBGFIELD(/*MULTU_DSP*/ 26381)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1441
  {DBGFIELD(/*MULT_DSP*/ 26391)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1442
  {DBGFIELD(/*PACKRL_PH*/ 26400)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1443
  {DBGFIELD(/*PICK_PH*/ 26410)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1444
  {DBGFIELD(/*PICK_QB*/ 26418)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1445
  {DBGFIELD(/*PRECEQU_PH_QBLA*/ 26426)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1446
  {DBGFIELD(/*PRECEQU_PH_QBL*/ 26442)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1447
  {DBGFIELD(/*PRECEQU_PH_QBRA*/ 26457)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1448
  {DBGFIELD(/*PRECEQU_PH_QBR*/ 26473)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1449
  {DBGFIELD(/*PRECEQ_W_PHL*/ 26488)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1450
  {DBGFIELD(/*PRECEQ_W_PHR*/ 26501)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1451
  {DBGFIELD(/*PRECEU_PH_QBLA*/ 26514)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1452
  {DBGFIELD(/*PRECEU_PH_QBL*/ 26529)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1453
  {DBGFIELD(/*PRECEU_PH_QBRA*/ 26543)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1454
  {DBGFIELD(/*PRECEU_PH_QBR*/ 26558)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1455
  {DBGFIELD(/*PRECRQU_S_QB_PH*/ 26572)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1456
  {DBGFIELD(/*PRECRQ_PH_W*/ 26588)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1457
  {DBGFIELD(/*PRECRQ_QB_PH*/ 26600)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1458
  {DBGFIELD(/*PRECRQ_RS_PH_W*/ 26613)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1459
  {DBGFIELD(/*RADDU_W_QB*/ 26628)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1460
  {DBGFIELD(/*RDDSP*/ 26639)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1461
  {DBGFIELD(/*REPLV_PH*/ 26645)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1462
  {DBGFIELD(/*REPLV_QB*/ 26654)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1463
  {DBGFIELD(/*REPL_PH*/ 26663)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1464
  {DBGFIELD(/*REPL_QB*/ 26671)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1465
  {DBGFIELD(/*SHILOV*/ 26679)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1466
  {DBGFIELD(/*SHILO*/ 26686)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1467
  {DBGFIELD(/*SHLLV_PH*/ 26692)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1468
  {DBGFIELD(/*SHLLV_QB*/ 26701)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1469
  {DBGFIELD(/*SHLLV_S_PH*/ 26710)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1470
  {DBGFIELD(/*SHLLV_S_W*/ 26721)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1471
  {DBGFIELD(/*SHLL_PH*/ 26731)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1472
  {DBGFIELD(/*SHLL_QB*/ 26739)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1473
  {DBGFIELD(/*SHLL_S_PH*/ 26747)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1474
  {DBGFIELD(/*SHLL_S_W*/ 26757)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1475
  {DBGFIELD(/*SHRAV_PH*/ 26766)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1476
  {DBGFIELD(/*SHRAV_R_PH*/ 26775)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1477
  {DBGFIELD(/*SHRAV_R_W*/ 26786)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1478
  {DBGFIELD(/*SHRA_PH*/ 26796)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1479
  {DBGFIELD(/*SHRA_R_PH*/ 26804)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1480
  {DBGFIELD(/*SHRA_R_W*/ 26814)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1481
  {DBGFIELD(/*SHRLV_QB*/ 26823)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1482
  {DBGFIELD(/*SHRL_QB*/ 26832)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1483
  {DBGFIELD(/*SUBQ_PH*/ 26840)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1484
  {DBGFIELD(/*SUBQ_S_PH*/ 26848)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1485
  {DBGFIELD(/*SUBQ_S_W*/ 26858)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1486
  {DBGFIELD(/*SUBU_QB*/ 26867)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1487
  {DBGFIELD(/*SUBU_S_QB*/ 26875)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1488
  {DBGFIELD(/*WRDSP*/ 26885)              8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1489
  {DBGFIELD(/*PseudoCMPU_EQ_QB_PseudoCMPU_LE_QB_PseudoCMPU_LT_QB_PseudoCMP_EQ_PH_PseudoCMP_LE_PH_PseudoCMP_LT_PH*/ 26891) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1490
  {DBGFIELD(/*PseudoPICK_PH_PseudoPICK_QB*/ 26990) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1491
  {DBGFIELD(/*ABSQ_S_QB*/ 27018)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1492
  {DBGFIELD(/*ADDQH_PH*/ 27028)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1493
  {DBGFIELD(/*ADDQH_R_PH*/ 27037)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1494
  {DBGFIELD(/*ADDQH_R_W*/ 27048)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1495
  {DBGFIELD(/*ADDQH_W*/ 27058)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1496
  {DBGFIELD(/*ADDUH_QB*/ 27066)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1497
  {DBGFIELD(/*ADDUH_R_QB*/ 27075)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1498
  {DBGFIELD(/*ADDU_PH*/ 27086)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1499
  {DBGFIELD(/*ADDU_S_PH*/ 27094)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1500
  {DBGFIELD(/*APPEND*/ 27104)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1501
  {DBGFIELD(/*BALIGN*/ 27111)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1502
  {DBGFIELD(/*CMPGDU_EQ_QB*/ 27118)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1503
  {DBGFIELD(/*CMPGDU_LE_QB*/ 27131)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1504
  {DBGFIELD(/*CMPGDU_LT_QB*/ 27144)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1505
  {DBGFIELD(/*DPA_W_PH*/ 27157)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1506
  {DBGFIELD(/*DPAQX_SA_W_PH*/ 27166)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1507
  {DBGFIELD(/*DPAQX_S_W_PH*/ 27180)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1508
  {DBGFIELD(/*DPAX_W_PH*/ 27193)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1509
  {DBGFIELD(/*DPS_W_PH*/ 27203)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1510
  {DBGFIELD(/*DPSQX_S_W_PH*/ 27212)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1511
  {DBGFIELD(/*DPSQX_SA_W_PH*/ 27225)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1512
  {DBGFIELD(/*DPSX_W_PH*/ 27239)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1513
  {DBGFIELD(/*MUL_PH*/ 27249)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1514
  {DBGFIELD(/*MUL_S_PH*/ 27256)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1515
  {DBGFIELD(/*MULQ_RS_W*/ 27265)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1516
  {DBGFIELD(/*MULQ_S_PH*/ 27275)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1517
  {DBGFIELD(/*MULQ_S_W*/ 27285)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1518
  {DBGFIELD(/*MULSA_W_PH*/ 27294)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1519
  {DBGFIELD(/*PRECR_QB_PH*/ 27305)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1520
  {DBGFIELD(/*PRECR_SRA_PH_W*/ 27317)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1521
  {DBGFIELD(/*PRECR_SRA_R_PH_W*/ 27332)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1522
  {DBGFIELD(/*PREPEND*/ 27349)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1523
  {DBGFIELD(/*SHRA_QB*/ 27357)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1524
  {DBGFIELD(/*SHRA_R_QB*/ 27365)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1525
  {DBGFIELD(/*SHRAV_QB*/ 27375)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1526
  {DBGFIELD(/*SHRAV_R_QB*/ 27384)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1527
  {DBGFIELD(/*SHRL_PH*/ 27395)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1528
  {DBGFIELD(/*SHRLV_PH*/ 27403)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1529
  {DBGFIELD(/*SUBQH_PH*/ 27412)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1530
  {DBGFIELD(/*SUBQH_R_PH*/ 27421)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1531
  {DBGFIELD(/*SUBQH_W*/ 27432)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1532
  {DBGFIELD(/*SUBQH_R_W*/ 27440)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1533
  {DBGFIELD(/*SUBU_PH*/ 27450)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1534
  {DBGFIELD(/*SUBU_S_PH*/ 27458)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1535
  {DBGFIELD(/*SUBUH_QB*/ 27468)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1536
  {DBGFIELD(/*SUBUH_R_QB*/ 27477)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1537
  {DBGFIELD(/*LWDSP_MM*/ 27488)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1538
  {DBGFIELD(/*SWDSP_MM*/ 27497)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1539
  {DBGFIELD(/*ABSQ_S_PH_MM*/ 27506)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1540
  {DBGFIELD(/*ABSQ_S_W_MM*/ 27519)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1541
  {DBGFIELD(/*ADDQ_PH_MM*/ 27531)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1542
  {DBGFIELD(/*ADDQ_S_PH_MM*/ 27542)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1543
  {DBGFIELD(/*ADDQ_S_W_MM*/ 27555)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1544
  {DBGFIELD(/*ADDSC_MM*/ 27567)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1545
  {DBGFIELD(/*ADDU_QB_MM*/ 27576)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1546
  {DBGFIELD(/*ADDU_S_QB_MM*/ 27587)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1547
  {DBGFIELD(/*ADDWC_MM*/ 27600)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1548
  {DBGFIELD(/*BITREV_MM*/ 27609)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1549
  {DBGFIELD(/*BPOSGE32_MM*/ 27619)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1550
  {DBGFIELD(/*CMPGU_EQ_QB_MM*/ 27631)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1551
  {DBGFIELD(/*CMPGU_LE_QB_MM*/ 27646)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1552
  {DBGFIELD(/*CMPGU_LT_QB_MM*/ 27661)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1553
  {DBGFIELD(/*CMPU_EQ_QB_MM*/ 27676)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1554
  {DBGFIELD(/*CMPU_LE_QB_MM*/ 27690)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1555
  {DBGFIELD(/*CMPU_LT_QB_MM*/ 27704)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1556
  {DBGFIELD(/*CMP_EQ_PH_MM*/ 27718)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1557
  {DBGFIELD(/*CMP_LE_PH_MM*/ 27731)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1558
  {DBGFIELD(/*CMP_LT_PH_MM*/ 27744)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1559
  {DBGFIELD(/*DPAQ_SA_L_W_MM*/ 27757)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1560
  {DBGFIELD(/*DPAQ_S_W_PH_MM*/ 27772)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1561
  {DBGFIELD(/*DPAU_H_QBL_MM*/ 27787)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1562
  {DBGFIELD(/*DPAU_H_QBR_MM*/ 27801)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1563
  {DBGFIELD(/*DPSQ_SA_L_W_MM*/ 27815)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1564
  {DBGFIELD(/*DPSQ_S_W_PH_MM*/ 27830)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1565
  {DBGFIELD(/*DPSU_H_QBL_MM*/ 27845)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1566
  {DBGFIELD(/*DPSU_H_QBR_MM*/ 27859)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1567
  {DBGFIELD(/*EXTPDPV_MM*/ 27873)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1568
  {DBGFIELD(/*EXTPDP_MM*/ 27884)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1569
  {DBGFIELD(/*EXTPV_MM*/ 27894)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1570
  {DBGFIELD(/*EXTP_MM*/ 27903)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1571
  {DBGFIELD(/*EXTRV_RS_W_MM*/ 27911)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1572
  {DBGFIELD(/*EXTRV_R_W_MM*/ 27925)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1573
  {DBGFIELD(/*EXTRV_S_H_MM*/ 27938)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1574
  {DBGFIELD(/*EXTRV_W_MM*/ 27951)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1575
  {DBGFIELD(/*EXTR_RS_W_MM*/ 27962)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1576
  {DBGFIELD(/*EXTR_R_W_MM*/ 27975)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1577
  {DBGFIELD(/*EXTR_S_H_MM*/ 27987)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1578
  {DBGFIELD(/*EXTR_W_MM*/ 27999)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1579
  {DBGFIELD(/*INSV_MM*/ 28009)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1580
  {DBGFIELD(/*LBUX_MM*/ 28017)            8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1581
  {DBGFIELD(/*LHX_MM*/ 28025)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1582
  {DBGFIELD(/*LWX_MM*/ 28032)             8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1583
  {DBGFIELD(/*MADDU_DSP_MM*/ 28039)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1584
  {DBGFIELD(/*MADD_DSP_MM*/ 28052)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1585
  {DBGFIELD(/*MAQ_SA_W_PHL_MM*/ 28064)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1586
  {DBGFIELD(/*MAQ_SA_W_PHR_MM*/ 28080)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1587
  {DBGFIELD(/*MAQ_S_W_PHL_MM*/ 28096)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1588
  {DBGFIELD(/*MAQ_S_W_PHR_MM*/ 28111)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1589
  {DBGFIELD(/*MFHI_DSP_MM*/ 28126)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1590
  {DBGFIELD(/*MFLO_DSP_MM*/ 28138)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1591
  {DBGFIELD(/*MODSUB_MM*/ 28150)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1592
  {DBGFIELD(/*MOVEP_MMR6*/ 28160)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1593
  {DBGFIELD(/*MOVN_I_MM*/ 28171)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1594
  {DBGFIELD(/*MOVZ_I_MM*/ 28181)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1595
  {DBGFIELD(/*MSUBU_DSP_MM*/ 28191)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1596
  {DBGFIELD(/*MSUB_DSP_MM*/ 28204)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1597
  {DBGFIELD(/*MTHI_DSP_MM*/ 28216)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1598
  {DBGFIELD(/*MTHLIP_MM*/ 28228)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1599
  {DBGFIELD(/*MTLO_DSP_MM*/ 28238)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1600
  {DBGFIELD(/*MULEQ_S_W_PHL_MM*/ 28250)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1601
  {DBGFIELD(/*MULEQ_S_W_PHR_MM*/ 28267)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1602
  {DBGFIELD(/*MULEU_S_PH_QBL_MM*/ 28284)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1603
  {DBGFIELD(/*MULEU_S_PH_QBR_MM*/ 28302)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1604
  {DBGFIELD(/*MULQ_RS_PH_MM*/ 28320)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1605
  {DBGFIELD(/*MULSAQ_S_W_PH_MM*/ 28334)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1606
  {DBGFIELD(/*MULTU_DSP_MM*/ 28351)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1607
  {DBGFIELD(/*MULT_DSP_MM*/ 28364)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1608
  {DBGFIELD(/*PACKRL_PH_MM*/ 28376)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1609
  {DBGFIELD(/*PICK_PH_MM*/ 28389)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1610
  {DBGFIELD(/*PICK_QB_MM*/ 28400)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1611
  {DBGFIELD(/*PRECEQU_PH_QBLA_MM*/ 28411) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1612
  {DBGFIELD(/*PRECEQU_PH_QBL_MM*/ 28430)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1613
  {DBGFIELD(/*PRECEQU_PH_QBRA_MM*/ 28448) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1614
  {DBGFIELD(/*PRECEQU_PH_QBR_MM*/ 28467)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1615
  {DBGFIELD(/*PRECEQ_W_PHL_MM*/ 28485)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1616
  {DBGFIELD(/*PRECEQ_W_PHR_MM*/ 28501)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1617
  {DBGFIELD(/*PRECEU_PH_QBLA_MM*/ 28517)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1618
  {DBGFIELD(/*PRECEU_PH_QBL_MM*/ 28535)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1619
  {DBGFIELD(/*PRECEU_PH_QBRA_MM*/ 28552)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1620
  {DBGFIELD(/*PRECEU_PH_QBR_MM*/ 28570)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1621
  {DBGFIELD(/*PRECRQU_S_QB_PH_MM*/ 28587) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1622
  {DBGFIELD(/*PRECRQ_PH_W_MM*/ 28606)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1623
  {DBGFIELD(/*PRECRQ_QB_PH_MM*/ 28621)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1624
  {DBGFIELD(/*PRECRQ_RS_PH_W_MM*/ 28637)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1625
  {DBGFIELD(/*RADDU_W_QB_MM*/ 28655)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1626
  {DBGFIELD(/*RDDSP_MM*/ 28669)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1627
  {DBGFIELD(/*REPLV_PH_MM*/ 28678)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1628
  {DBGFIELD(/*REPLV_QB_MM*/ 28690)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1629
  {DBGFIELD(/*REPL_PH_MM*/ 28702)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1630
  {DBGFIELD(/*REPL_QB_MM*/ 28713)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1631
  {DBGFIELD(/*SHILOV_MM*/ 28724)          8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1632
  {DBGFIELD(/*SHILO_MM*/ 28734)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1633
  {DBGFIELD(/*SHLLV_PH_MM*/ 28743)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1634
  {DBGFIELD(/*SHLLV_QB_MM*/ 28755)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1635
  {DBGFIELD(/*SHLLV_S_PH_MM*/ 28767)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1636
  {DBGFIELD(/*SHLLV_S_W_MM*/ 28781)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1637
  {DBGFIELD(/*SHLL_PH_MM*/ 28794)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1638
  {DBGFIELD(/*SHLL_QB_MM*/ 28805)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1639
  {DBGFIELD(/*SHLL_S_PH_MM*/ 28816)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1640
  {DBGFIELD(/*SHLL_S_W_MM*/ 28829)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1641
  {DBGFIELD(/*SHRAV_PH_MM*/ 28841)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1642
  {DBGFIELD(/*SHRAV_R_PH_MM*/ 28853)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1643
  {DBGFIELD(/*SHRAV_R_W_MM*/ 28867)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1644
  {DBGFIELD(/*SHRA_PH_MM*/ 28880)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1645
  {DBGFIELD(/*SHRA_R_PH_MM*/ 28891)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1646
  {DBGFIELD(/*SHRA_R_W_MM*/ 28904)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1647
  {DBGFIELD(/*SHRLV_QB_MM*/ 28916)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1648
  {DBGFIELD(/*SHRL_QB_MM*/ 28928)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1649
  {DBGFIELD(/*SUBQ_PH_MM*/ 28939)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1650
  {DBGFIELD(/*SUBQ_S_PH_MM*/ 28950)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1651
  {DBGFIELD(/*SUBQ_S_W_MM*/ 28963)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1652
  {DBGFIELD(/*SUBU_QB_MM*/ 28975)         8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1653
  {DBGFIELD(/*SUBU_S_QB_MM*/ 28986)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1654
  {DBGFIELD(/*WRDSP_MM*/ 28999)           8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1655
  {DBGFIELD(/*ABSQ_S_QB_MMR2*/ 29008)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1656
  {DBGFIELD(/*ADDQH_PH_MMR2*/ 29023)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1657
  {DBGFIELD(/*ADDQH_R_PH_MMR2*/ 29037)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1658
  {DBGFIELD(/*ADDQH_R_W_MMR2*/ 29053)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1659
  {DBGFIELD(/*ADDQH_W_MMR2*/ 29068)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1660
  {DBGFIELD(/*ADDUH_QB_MMR2*/ 29081)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1661
  {DBGFIELD(/*ADDUH_R_QB_MMR2*/ 29095)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1662
  {DBGFIELD(/*ADDU_PH_MMR2*/ 29111)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1663
  {DBGFIELD(/*ADDU_S_PH_MMR2*/ 29124)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1664
  {DBGFIELD(/*APPEND_MMR2*/ 29139)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1665
  {DBGFIELD(/*BALIGN_MMR2*/ 29151)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1666
  {DBGFIELD(/*CMPGDU_EQ_QB_MMR2*/ 29163)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1667
  {DBGFIELD(/*CMPGDU_LE_QB_MMR2*/ 29181)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1668
  {DBGFIELD(/*CMPGDU_LT_QB_MMR2*/ 29199)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1669
  {DBGFIELD(/*DPA_W_PH_MMR2*/ 29217)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1670
  {DBGFIELD(/*DPAQX_SA_W_PH_MMR2*/ 29231) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1671
  {DBGFIELD(/*DPAQX_S_W_PH_MMR2*/ 29250)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1672
  {DBGFIELD(/*DPAX_W_PH_MMR2*/ 29268)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1673
  {DBGFIELD(/*DPS_W_PH_MMR2*/ 29283)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1674
  {DBGFIELD(/*DPSQX_S_W_PH_MMR2*/ 29297)  8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1675
  {DBGFIELD(/*DPSQX_SA_W_PH_MMR2*/ 29315) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1676
  {DBGFIELD(/*DPSX_W_PH_MMR2*/ 29334)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1677
  {DBGFIELD(/*MUL_PH_MMR2*/ 29349)        8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1678
  {DBGFIELD(/*MUL_S_PH_MMR2*/ 29361)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1679
  {DBGFIELD(/*MULQ_RS_W_MMR2*/ 29375)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1680
  {DBGFIELD(/*MULQ_S_PH_MMR2*/ 29390)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1681
  {DBGFIELD(/*MULQ_S_W_MMR2*/ 29405)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1682
  {DBGFIELD(/*MULSA_W_PH_MMR2*/ 29419)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1683
  {DBGFIELD(/*PRECR_QB_PH_MMR2*/ 29435)   8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1684
  {DBGFIELD(/*PRECR_SRA_PH_W_MMR2*/ 29452) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1685
  {DBGFIELD(/*PRECR_SRA_R_PH_W_MMR2*/ 29472) 8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1686
  {DBGFIELD(/*PREPEND_MMR2*/ 29494)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1687
  {DBGFIELD(/*SHRA_QB_MMR2*/ 29507)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1688
  {DBGFIELD(/*SHRA_R_QB_MMR2*/ 29520)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1689
  {DBGFIELD(/*SHRAV_QB_MMR2*/ 29535)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1690
  {DBGFIELD(/*SHRAV_R_QB_MMR2*/ 29549)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1691
  {DBGFIELD(/*SHRL_PH_MMR2*/ 29565)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1692
  {DBGFIELD(/*SHRLV_PH_MMR2*/ 29578)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1693
  {DBGFIELD(/*SUBQH_PH_MMR2*/ 29592)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1694
  {DBGFIELD(/*SUBQH_R_PH_MMR2*/ 29606)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1695
  {DBGFIELD(/*SUBQH_W_MMR2*/ 29622)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1696
  {DBGFIELD(/*SUBQH_R_W_MMR2*/ 29635)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1697
  {DBGFIELD(/*SUBU_PH_MMR2*/ 29650)       8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1698
  {DBGFIELD(/*SUBU_S_PH_MMR2*/ 29663)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1699
  {DBGFIELD(/*SUBUH_QB_MMR2*/ 29678)      8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1700
  {DBGFIELD(/*SUBUH_R_QB_MMR2*/ 29692)    8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1701
  {DBGFIELD(/*BPOSGE32C_MMR3*/ 29708)     8191, false, false, false,  0, 0,  0, 0,  0, 0}, // #1702
  {DBGFIELD(/*P5600WriteALU*/ 29723)      1, false, false, false,  5, 2,  1, 1,  0, 0}, // #1703
  {DBGFIELD(/*P5600WriteAL2*/ 29737)      1, false, false, false, 13, 2,  1, 1,  0, 0}, // #1704
}; // MipsP5600ModelSchedClasses

#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
static constexpr char MipsSchedClassNamesStorage[] =
  "\0"
  "InvalidSchedClass\0"
  "IIPseudo\0"
  "II_B\0"
  "II_BCCZAL\0"
  "II_MTC1\0"
  "II_MFC1\0"
  "II_JALR\0"
  "II_JAL\0"
  "II_CVT\0"
  "II_DMULT\0"
  "II_DMULTU\0"
  "II_DDIV\0"
  "II_DDIVU\0"
  "II_IndirectBranchPseudo\0"
  "II_MADD\0"
  "II_MADDU\0"
  "II_MFHI_MFLO\0"
  "II_MSUB\0"
  "II_MSUBU\0"
  "II_MTHI_MTLO\0"
  "II_MULT\0"
  "II_MULTU\0"
  "II_ReturnPseudo\0"
  "II_DIV\0"
  "II_DIVU\0"
  "II_J\0"
  "II_JR\0"
  "II_TRAP\0"
  "II_ADD\0"
  "II_ADDIUPC\0"
  "II_ADDIU\0"
  "II_ADDR_PS\0"
  "II_ADDU\0"
  "II_ADDI\0"
  "II_ALIGN\0"
  "II_ALUIPC\0"
  "II_AND\0"
  "II_ANDI\0"
  "II_AUI\0"
  "II_AUIPC\0"
  "IIM16Alu\0"
  "II_BADDU\0"
  "II_BC\0"
  "II_BALC\0"
  "II_BBIT\0"
  "II_BC1CCZ\0"
  "II_BC1F\0"
  "II_BC1FL\0"
  "II_BC1T\0"
  "II_BC1TL\0"
  "II_BC2CCZ\0"
  "II_BCC\0"
  "II_BCCC\0"
  "II_BCCZ\0"
  "II_BCCZC\0"
  "II_BCCZALS\0"
  "II_BITSWAP\0"
  "II_BREAK\0"
  "II_CACHE\0"
  "II_CACHEE\0"
  "II_CEIL\0"
  "II_CFC1\0"
  "II_CFC2\0"
  "II_INS\0"
  "II_CLASS_D\0"
  "II_CLASS_S\0"
  "II_CLO\0"
  "II_CLZ\0"
  "II_CMP_CC_D\0"
  "II_CMP_CC_S\0"
  "II_CRC32B\0"
  "II_CRC32CB\0"
  "II_CRC32CD\0"
  "II_CRC32CH\0"
  "II_CRC32CW\0"
  "II_CRC32D\0"
  "II_CRC32H\0"
  "II_CRC32W\0"
  "II_CTC1\0"
  "II_CTC2\0"
  "II_C_CC_D\0"
  "II_C_CC_S\0"
  "II_DADD\0"
  "II_DADDI\0"
  "II_DADDIU\0"
  "II_DADDU\0"
  "II_DAHI\0"
  "II_DALIGN\0"
  "II_DATI\0"
  "II_DAUI\0"
  "II_DBITSWAP\0"
  "II_DCLO\0"
  "II_DCLZ\0"
  "II_DERET\0"
  "II_EXT\0"
  "II_DI\0"
  "II_DLSA\0"
  "II_DMFC0\0"
  "II_DMFC1\0"
  "II_DMFC2\0"
  "II_DMFGC0\0"
  "II_DMOD\0"
  "II_DMODU\0"
  "II_DMT\0"
  "II_DMTC0\0"
  "II_DMTC1\0"
  "II_DMTC2\0"
  "II_DMTGC0\0"
  "II_DMUH\0"
  "II_DMUHU\0"
  "II_DMUL\0"
  "II_POP\0"
  "II_DROTR\0"
  "II_DROTR32\0"
  "II_DROTRV\0"
  "II_DSBH\0"
  "II_DSHD\0"
  "II_DSLL\0"
  "II_DSLL32\0"
  "II_DSLLV\0"
  "II_DSRA\0"
  "II_DSRA32\0"
  "II_DSRAV\0"
  "II_DSRL\0"
  "II_DSRL32\0"
  "II_DSRLV\0"
  "II_DSUB\0"
  "II_DSUBU\0"
  "II_DVP\0"
  "II_DVPE\0"
  "II_EHB\0"
  "II_EI\0"
  "II_EMT\0"
  "II_ERET\0"
  "II_ERETNC\0"
  "II_EVP\0"
  "II_EVPE\0"
  "II_ABS\0"
  "II_SQRT_D\0"
  "II_ADD_D\0"
  "II_ADD_PS\0"
  "II_ADD_S\0"
  "II_DIV_D\0"
  "II_DIV_S\0"
  "II_FLOOR\0"
  "II_MOV_D\0"
  "II_MOV_S\0"
  "II_MUL_D\0"
  "II_MUL_PS\0"
  "II_MUL_S\0"
  "II_NEG\0"
  "II_FORK\0"
  "II_SQRT_S\0"
  "II_SUB_D\0"
  "II_SUB_PS\0"
  "II_SUB_S\0"
  "II_GINVI\0"
  "II_GINVT\0"
  "II_HYPCALL\0"
  "II_JALR_HB\0"
  "II_JALRC\0"
  "II_JALRS\0"
  "II_JALS\0"
  "II_JIALC\0"
  "II_JIC\0"
  "II_JRADDIUSP\0"
  "II_JRC\0"
  "II_JR_HB\0"
  "II_LB\0"
  "II_LBE\0"
  "II_LBU\0"
  "II_LBUE\0"
  "II_LD\0"
  "II_LDC1\0"
  "II_LDC2\0"
  "II_LDC3\0"
  "II_LDL\0"
  "II_LDPC\0"
  "II_LDR\0"
  "II_LDXC1\0"
  "II_LH\0"
  "II_LHE\0"
  "II_LHU\0"
  "II_LHUE\0"
  "II_LI\0"
  "II_LL\0"
  "II_LLD\0"
  "II_LLE\0"
  "II_LSA\0"
  "II_LUI\0"
  "II_LUXC1\0"
  "II_LW\0"
  "II_LWC1\0"
  "II_LWC2\0"
  "II_LWC3\0"
  "II_LWE\0"
  "II_LWL\0"
  "II_LWLE\0"
  "II_LWM\0"
  "II_LWPC\0"
  "II_LWP\0"
  "II_LWR\0"
  "II_LWRE\0"
  "II_LWUPC\0"
  "II_LWU\0"
  "II_LWXC1\0"
  "II_LWXS\0"
  "II_MADDF_D\0"
  "II_MADDF_S\0"
  "II_MADD_D\0"
  "II_MADD_S\0"
  "II_MAX_D\0"
  "II_MAXA_D\0"
  "II_MAX_S\0"
  "II_MAXA_S\0"
  "II_MFC0\0"
  "II_MFC2\0"
  "II_MFGC0\0"
  "II_MFHC0\0"
  "II_MFHC1\0"
  "II_MFHGC0\0"
  "II_MFTR\0"
  "II_MIN_S\0"
  "II_MINA_D\0"
  "II_MIN_D\0"
  "II_MINA_S\0"
  "II_MOD\0"
  "II_MODU\0"
  "II_MOVE\0"
  "II_MOVF_D\0"
  "II_MOVF\0"
  "II_MOVF_S\0"
  "II_MOVN_D\0"
  "II_MOVN\0"
  "II_MOVN_S\0"
  "II_MOVT_D\0"
  "II_MOVT\0"
  "II_MOVT_S\0"
  "II_MOVZ_D\0"
  "II_MOVZ\0"
  "II_MOVZ_S\0"
  "II_MSUBF_D\0"
  "II_MSUBF_S\0"
  "II_MSUB_D\0"
  "II_MSUB_S\0"
  "II_MTC0\0"
  "II_MTC2\0"
  "II_MTGC0\0"
  "II_MTHC0\0"
  "II_MTHC1\0"
  "II_MTHGC0\0"
  "II_MTTR\0"
  "II_MUH\0"
  "II_MUHU\0"
  "II_MUL\0"
  "II_MULR_PS\0"
  "II_MULU\0"
  "II_NMADD_D\0"
  "II_NMADD_S\0"
  "II_NMSUB_D\0"
  "II_NMSUB_S\0"
  "II_NOR\0"
  "II_NOT\0"
  "II_OR\0"
  "II_ORI\0"
  "II_PAUSE\0"
  "II_PREF\0"
  "II_PREFE\0"
  "II_RDHWR\0"
  "II_RDPGPR\0"
  "II_RECIP_D\0"
  "II_RECIP_S\0"
  "II_RINT_D\0"
  "II_RINT_S\0"
  "II_ROTR\0"
  "II_ROTRV\0"
  "II_ROUND\0"
  "II_RSQRT_D\0"
  "II_RSQRT_S\0"
  "II_RESTORE\0"
  "II_SB\0"
  "II_SBE\0"
  "II_SC\0"
  "II_SCD\0"
  "II_SCE\0"
  "II_SD\0"
  "II_SDBBP\0"
  "II_SDC1\0"
  "II_SDC2\0"
  "II_SDC3\0"
  "II_SDL\0"
  "II_SDR\0"
  "II_SDXC1\0"
  "II_SEB\0"
  "II_SEH\0"
  "II_SELCCZ\0"
  "II_SELCCZ_D\0"
  "II_SELCCZ_S\0"
  "II_SEL_D\0"
  "II_SEL_S\0"
  "II_SEQ_SNE\0"
  "II_SEQI_SNEI\0"
  "II_SH\0"
  "II_SHE\0"
  "II_SIGRIE\0"
  "II_SLL\0"
  "II_SLLV\0"
  "II_SLT_SLTU\0"
  "II_SLTI_SLTIU\0"
  "II_SRA\0"
  "II_SRAV\0"
  "II_SRL\0"
  "II_SRLV\0"
  "II_SSNOP\0"
  "II_SUB\0"
  "II_SUBU\0"
  "II_SUXC1\0"
  "II_SW\0"
  "II_SWC1\0"
  "II_SWC2\0"
  "II_SWC3\0"
  "II_SWE\0"
  "II_SWL\0"
  "II_SWLE\0"
  "II_SWM\0"
  "II_SWP\0"
  "II_SWR\0"
  "II_SWRE\0"
  "II_SWXC1\0"
  "II_SYNC\0"
  "II_SYNCI\0"
  "II_SYSCALL\0"
  "II_SAVE\0"
  "II_TEQ\0"
  "II_TEQI\0"
  "II_TGE\0"
  "II_TGEI\0"
  "II_TGEIU\0"
  "II_TGEU\0"
  "II_TLBGINV\0"
  "II_TLBGINVF\0"
  "II_TLBGP\0"
  "II_TLBGR\0"
  "II_TLBGWI\0"
  "II_TLBGWR\0"
  "II_TLBINV\0"
  "II_TLBINVF\0"
  "II_TLBP\0"
  "II_TLBR\0"
  "II_TLBWI\0"
  "II_TLBWR\0"
  "II_TLT\0"
  "II_TLTI\0"
  "II_TTLTIU\0"
  "II_TLTU\0"
  "II_TNE\0"
  "II_TNEI\0"
  "II_TRUNC\0"
  "II_WAIT\0"
  "II_WRPGPR\0"
  "II_WSBH\0"
  "II_XOR\0"
  "II_XORI\0"
  "II_YIELD\0"
  "SB\0"
  "SD\0"
  "SH\0"
  "SW\0"
  "SDC1_SDC164\0"
  "SWC1\0"
  "SWC2_R6\0"
  "SDC2_R6\0"
  "SDC3\0"
  "SC_R6_SC64_R6\0"
  "SCD_R6\0"
  "SYNCI\0"
  "TLBP\0"
  "TLBR\0"
  "TLBWI\0"
  "TLBWR\0"
  "TLBINV\0"
  "TLBINVF\0"
  "CACHE_R6\0"
  "LB_LB64\0"
  "LBu_LBu64\0"
  "LD\0"
  "LH_LH64\0"
  "LHu_LHu64\0"
  "LW_LW64\0"
  "LWu\0"
  "LDC1_LDC164\0"
  "LWC1\0"
  "LD_F16_ST_F16\0"
  "LDC2_R6\0"
  "LDC3\0"
  "LWC2_R6\0"
  "LLD_R6\0"
  "LL_R6_LL64_R6\0"
  "LWPC\0"
  "LWUPC\0"
  "LDPC\0"
  "ST_B_ST_H_ST_W_ST_D\0"
  "LWL64\0"
  "LWR64\0"
  "SB64\0"
  "SH64\0"
  "SW64\0"
  "SWL64\0"
  "SWR64\0"
  "PREF_PREF_R6\0"
  "PAUSE\0"
  "SYNC\0"
  "J_TAILCALL\0"
  "JAL\0"
  "JALR_JALR64_JALR64Pseudo_JALRHBPseudo_JALRPseudo_JALRHB64Pseudo\0"
  "B\0"
  "BEQ_BNE_BEQ64_BNE64\0"
  "BGEZ_BGTZ_BLEZ_BLTZ_BGEZ64_BGTZ64_BLEZ64_BLTZ64\0"
  "JIALC_JIALC64_JIC\0"
  "JIC64\0"
  "JR64_TAILCALL64R6REG_TAILCALLR6REG_TAILCALLHB64R6REG_TAILCALLHBR6REG\0"
  "JR_HB_R6_JR_HB64_R6\0"
  "NAL\0"
  "SDBBP_R6\0"
  "SYSCALL\0"
  "BEQC64_BGEC64_BGEUC64_BLTC64_BLTUC64_BNEC64_BEQC_BNEC_BGEC_BLTC_BGEUC_BLTUC_BOVC_BNVC\0"
  "BEQZC64_BGTZC64_BLEZC64_BNEZC64_BEQZC_BNEZC_BLEZC_BGEZC_BGTZC_BLTZC_BEQZALC_BNEZALC_BLEZALC_BGEZALC_BGTZALC_BLTZALC_BGEZC64_BLTZC64\0"
  "PseudoIndirectBranchR6_PseudoIndirectBranch64R6_PseudoIndrectHazardBranch64R6_PseudoIndrectHazardBranchR6\0"
  "BC_BAL\0"
  "BALC\0"
  "BC1EQZ_BC1NEZ\0"
  "BREAK\0"
  "ERET\0"
  "ERETNC\0"
  "BAL_BR\0"
  "DERET\0"
  "JALR_HB_JALR_HB64\0"
  "PseudoReturn_PseudoReturn64\0"
  "ERet_RetRA\0"
  "BC2EQZ_BC2NEZ\0"
  "TLT\0"
  "TLTU\0"
  "TNE\0"
  "WAIT\0"
  "DI\0"
  "TRAP\0"
  "EI\0"
  "ADD\0"
  "ADDiu\0"
  "ADDIUPC\0"
  "ADDu\0"
  "ALIGN\0"
  "ALUIPC\0"
  "AND_AND64_ANDi64\0"
  "ANDi\0"
  "AUI\0"
  "AUIPC\0"
  "BITSWAP\0"
  "CFC1\0"
  "CLO_R6\0"
  "CLZ_R6\0"
  "CTC1\0"
  "DADD\0"
  "DADDiu\0"
  "DADDu\0"
  "DAHI\0"
  "DALIGN\0"
  "DATI\0"
  "DAUI\0"
  "DBITSWAP\0"
  "DCLO_R6\0"
  "DCLZ_R6\0"
  "DEXT_DEXT64_32_DEXTM_DEXTU_EXT\0"
  "DINS_DINSM_DINSU_INS\0"
  "DLSA_R6_DLSA\0"
  "DMFC1\0"
  "DMTC1\0"
  "DROTR\0"
  "DROTR32\0"
  "DROTRV\0"
  "DSBH\0"
  "DSHD\0"
  "DSLL_DSLL64_32\0"
  "DSLL32\0"
  "DSLLV\0"
  "DSRA\0"
  "DSRA32\0"
  "DSRAV\0"
  "DSRL\0"
  "DSRL32\0"
  "DSRLV\0"
  "DSUB\0"
  "DSUBu\0"
  "LSA_LSA_R6\0"
  "LUi_LUi64\0"
  "MFC1_MFC1_D64_ExtractElementF64_ExtractElementF64_64\0"
  "MFC0\0"
  "MFC2\0"
  "MTC0\0"
  "MTC2\0"
  "MFHC1_D32_MFHC1_D64\0"
  "MTC1_MTC1_D64_BuildPairF64_BuildPairF64_64\0"
  "MTHC1_D32_MTHC1_D64\0"
  "NOP_LONG_BRANCH_LUi2Op_64_LONG_BRANCH_DADDiu2Op_LONG_BRANCH_DADDiu\0"
  "NOR_NOR64\0"
  "OR_OR64_ORi64\0"
  "ORi\0"
  "ROTR\0"
  "ROTRV\0"
  "SEB_SEB64\0"
  "SEH_SEH64\0"
  "SELEQZ_SELEQZ64_SELNEZ_SELNEZ64\0"
  "SLL_SLL64_32_SLL64_64\0"
  "SLLV\0"
  "SLT_SLTu_SLT64_SLTu64\0"
  "SLTi_SLTiu_SLTi64_SLTiu64\0"
  "SRA\0"
  "SRAV\0"
  "SRL\0"
  "SRLV\0"
  "SSNOP\0"
  "SUB\0"
  "SUBu\0"
  "WSBH\0"
  "XOR_XOR64_XORi64\0"
  "XORi\0"
  "TEQ\0"
  "TGE\0"
  "TGEU\0"
  "COPY\0"
  "SELNEZ_D_SELEQZ_D\0"
  "SELNEZ_S_SELEQZ_S\0"
  "SEL_D\0"
  "SEL_S\0"
  "EHB\0"
  "RDHWR_RDHWR64\0"
  "EVP\0"
  "DVP\0"
  "DMFC0\0"
  "DMFC2\0"
  "DMTC0\0"
  "DMTC2\0"
  "MUL_R6\0"
  "MULU\0"
  "MUH\0"
  "MUHU\0"
  "DMUL_R6_DMULU\0"
  "DMUH\0"
  "DMUHU\0"
  "DIV\0"
  "DIVU\0"
  "MOD\0"
  "MODU\0"
  "DDIV\0"
  "DMOD\0"
  "DDIVU\0"
  "DMODU\0"
  "MOD_S_B_MOD_S_D_MOD_S_H_MOD_S_W_MOD_U_B_MOD_U_D_MOD_U_H_MOD_U_W\0"
  "FABS_S\0"
  "FNEG_S_FNEG_D32_FNEG_D64\0"
  "FMOV_S\0"
  "FMOV_D32_FMOV_D64\0"
  "CLASS_S\0"
  "CLASS_D\0"
  "FADD_S\0"
  "FSUB_S\0"
  "FSUB_D32_FSUB_D64\0"
  "FMUL_S\0"
  "FMUL_D32_FMUL_D64\0"
  "FDIV_S\0"
  "FSQRT_S\0"
  "FDIV_D32_FDIV_D64\0"
  "FSQRT_D_FSQRT_W_FRSQRT_D_FRSQRT_W_FRCP_D_FRCP_W\0"
  "FSQRT_D32_FSQRT_D64\0"
  "RECIP_S\0"
  "RECIP_D32_RECIP_D64\0"
  "RSQRT_S\0"
  "RSQRT_D32_RSQRT_D64\0"
  "DIV_S_B_DIV_S_D_DIV_S_H_DIV_S_W\0"
  "DIV_U_B_DIV_U_D_DIV_U_H_DIV_U_W\0"
  "ADDV_B_ADDV_H_ADDV_W_ADDV_D_ADDVI_B_ADDVI_H_ADDVI_W_ADDVI_D_SUBV_B_SUBV_H_SUBV_W_SUBV_D_SUBVI_B_SUBVI_H_SUBVI_W_SUBVI_D\0"
  "ASUB_S_B_ASUB_S_D_ASUB_S_H_ASUB_S_W\0"
  "ASUB_U_B_ASUB_U_D_ASUB_U_H_ASUB_U_W\0"
  "SUBSUS_U_B_SUBSUS_U_D_SUBSUS_U_H_SUBSUS_U_W\0"
  "MAX_D_MAXA_D\0"
  "MAX_S_MAXA_S\0"
  "MIN_D_MINA_S\0"
  "MIN_S_MINA_D\0"
  "ADD_A_B_ADD_A_H_ADD_A_W_ADD_A_D_ADDS_A_B_ADDS_A_H_ADDS_A_W_ADDS_A_D_ADDS_S_B_ADDS_S_H_ADDS_S_W_ADDS_S_D_ADDS_U_B_ADDS_U_H_ADDS_U_W_ADDS_U_D_HADD_S_H_HADD_S_W_HADD_S_D_HADD_U_H_HADD_U_W_HADD_U_D_SUBS_S_B_SUBS_S_H_SUBS_S_W_SUBS_S_D_SUBS_U_B_SUBS_U_H_SUBS_U_W_SUBS_U_D_SUBSUU_S_B_SUBSUU_S_H_SUBSUU_S_W_SUBSUU_S_D_HSUB_S_H_HSUB_S_W_HSUB_S_D_HSUB_U_H_HSUB_U_W_HSUB_U_D_AVE_S_B_AVE_S_H_AVE_S_W_AVE_S_D_AVE_U_B_AVE_U_H_AVE_U_W_AVE_U_D_AVER_S_B_AVER_S_H_AVER_S_W_AVER_S_D_AVER_U_B_AVER_U_H_AVER_U_W_AVER_U_D_MIN_A_B_MIN_A_H_MIN_A_W_MIN_A_D_MIN_S_B_MIN_S_H_MIN_S_W_MIN_S_D_MIN_U_B_MIN_U_H_MIN_U_W_MIN_U_D_MINI_S_B_MINI_S_H_MINI_S_W_MINI_S_D_MINI_U_B_MINI_U_H_MINI_U_W_MINI_U_D_MAX_A_B_MAX_A_H_MAX_A_W_MAX_A_D_MAX_S_B_MAX_S_H_MAX_S_W_MAX_S_D_MAX_U_B_MAX_U_H_MAX_U_W_MAX_U_D_MAXI_S_B_MAXI_S_H_MAXI_S_W_MAXI_S_D_MAXI_U_B_MAXI_U_H_MAXI_U_W_MAXI_U_D_CEQ_B_CEQ_H_CEQ_W_CEQ_D_CEQI_B_CEQI_H_CEQI_W_CEQI_D_CLE_S_B_CLE_S_H_CLE_S_W_CLE_S_D_CLE_U_B_CLE_U_H_CLE_U_W_CLE_U_D_CLEI_S_B_CLEI_S_H_CLEI_S_W_CLEI_S_D_CLEI_U_B_CLEI_U_H_CLEI_U_W_CLEI_U_D_CLT_S_B_CLT_S_H_CLT_S_W_CLT_S_D_CLT_U_B_CLT_U_H_CLT_U_W_CLT_U_D_CLTI_S_B_CLTI_S_H_CLTI_S_W_CLTI_S_D_CLTI_U_B_CLTI_U_H_CLTI_U_W_CLTI_U_D\0"
  "SAT_S_B_SAT_S_H_SAT_S_W_SAT_S_D_SAT_U_B_SAT_U_H_SAT_U_W_SAT_U_D_PCNT_B_PCNT_H_PCNT_W_PCNT_D\0"
  "SLL_B_SLL_H_SLL_W_SLL_D_SLLI_B_SLLI_H_SLLI_W_SLLI_D_SRA_B_SRA_H_SRA_W_SRA_D_SRAI_B_SRAI_H_SRAI_W_SRAI_D_SRAR_B_SRAR_H_SRAR_W_SRAR_D_SRARI_B_SRARI_H_SRARI_W_SRARI_D_SRL_B_SRL_H_SRL_W_SRL_D_SRLI_B_SRLI_H_SRLI_W_SRLI_D_SRLR_B_SRLR_H_SRLR_W_SRLR_D_SRLRI_B_SRLRI_H_SRLRI_W_SRLRI_D_NLOC_B_NLOC_H_NLOC_W_NLOC_D_NLZC_B_NLZC_H_NLZC_W_NLZC_D_BNEG_B_BNEG_H_BNEG_W_BNEG_D_BNEGI_B_BNEGI_H_BNEGI_W_BNEGI_D_BCLR_B_BCLR_H_BCLR_W_BCLR_D_BCLRI_B_BCLRI_H_BCLRI_W_BCLRI_D_SHF_B_SHF_H_SHF_W\0"
  "AND_V_ANDI_B_OR_V_ORI_B_XOR_V_XORI_B_NOR_V_NORI_B\0"
  "NOR_V_D_PSEUDO_NOR_V_H_PSEUDO_NOR_V_W_PSEUDO\0"
  "OR_V_D_PSEUDO_OR_V_H_PSEUDO_OR_V_W_PSEUDO\0"
  "XOR_V_D_PSEUDO_XOR_V_H_PSEUDO_XOR_V_W_PSEUDO\0"
  "AND_V_D_PSEUDO_AND_V_H_PSEUDO_AND_V_W_PSEUDO\0"
  "ILVEV_B_ILVEV_D_ILVEV_H_ILVEV_W\0"
  "ILVL_B_ILVL_D_ILVL_H_ILVL_W\0"
  "ILVOD_B_ILVOD_D_ILVOD_H_ILVOD_W\0"
  "ILVR_B_ILVR_D_ILVR_H_ILVR_W\0"
  "PCKEV_B_PCKEV_D_PCKEV_H_PCKEV_W\0"
  "PCKOD_B_PCKOD_D_PCKOD_H_PCKOD_W\0"
  "FILL_B_FILL_D_FILL_H_FILL_W\0"
  "FILL_FD_PSEUDO_FILL_FW_PSEUDO\0"
  "INSERT_FD_PSEUDO_INSERT_FW_PSEUDO\0"
  "SPLAT_B_SPLAT_D_SPLAT_H_SPLAT_W\0"
  "SPLATI_B_SPLATI_D_SPLATI_H_SPLATI_W\0"
  "CTCMSA_CFCMSA_COPY_S_B_COPY_S_H_COPY_S_W_COPY_S_D_COPY_U_B_COPY_U_H_COPY_U_W_BNZ_B_BNZ_H_BNZ_W_BNZ_D_BNZ_V_BZ_B_BZ_H_BZ_W_BZ_D_BZ_V\0"
  "LD_B_LD_H_LD_W_LD_D\0"
  "LDI_B_LDI_H_LDI_W_LDI_D_MOVE_V\0"
  "FCAF_W_FCAF_D_FCUN_W_FCUN_D_FCOR_W_FCOR_D_FCEQ_W_FCEQ_D_FCUNE_W_FCUNE_D_FCUEQ_W_FCUEQ_D_FCNE_W_FCNE_D_FCLT_W_FCLT_D_FCULT_W_FCULT_D_FCLE_W_FCLE_D_FCULE_W_FCULE_D_FSAF_W_FSAF_D_FSUN_W_FSUN_D_FSOR_W_FSOR_D_FSEQ_W_FSEQ_D_FSUNE_W_FSUNE_D_FSUEQ_W_FSUEQ_D_FSNE_W_FSNE_D_FSLT_W_FSLT_D_FSULT_W_FSULT_D_FSLE_W_FSLE_D_FSULE_W_FSULE_D\0"
  "FMAX_W_FMAX_D_FMAX_A_W_FMAX_A_D_FMIN_W_FMIN_D_FMIN_A_W_FMIN_A_D_FCLASS_W_FCLASS_D_FABS_D_FABS_W\0"
  "FABS_D32_FABS_D64\0"
  "CMP_UN_D\0"
  "CMP_UN_S\0"
  "CMP_UEQ_D\0"
  "CMP_UEQ_S\0"
  "CMP_EQ_D\0"
  "CMP_EQ_S\0"
  "CMP_LT_D\0"
  "CMP_LT_S\0"
  "CMP_ULT_D\0"
  "CMP_ULT_S\0"
  "CMP_LE_D\0"
  "CMP_LE_S\0"
  "CMP_ULE_D\0"
  "CMP_ULE_S\0"
  "CMP_F_D\0"
  "CMP_F_S\0"
  "CMP_SAF_D\0"
  "CMP_SAF_S\0"
  "CMP_SEQ_D\0"
  "CMP_SEQ_S\0"
  "CMP_SLE_D\0"
  "CMP_SLE_S\0"
  "CMP_SLT_D\0"
  "CMP_SLT_S\0"
  "CMP_SUEQ_D\0"
  "CMP_SUEQ_S\0"
  "CMP_SULE_D\0"
  "CMP_SULE_S\0"
  "CMP_SULT_D\0"
  "CMP_SULT_S\0"
  "CMP_SUN_D\0"
  "CMP_SUN_S\0"
  "TRUNC_W_S_TRUNC_L_S_TRUNC_L_D64_TRUNC_W_D32_TRUNC_W_D64\0"
  "PseudoTRUNC_W_D_PseudoTRUNC_W_D32_PseudoTRUNC_W_S\0"
  "ROUND_W_S_ROUND_L_S_ROUND_L_D64_ROUND_W_D32_ROUND_W_D64\0"
  "FLOOR_W_S_FLOOR_L_S_FLOOR_L_D64_FLOOR_W_D32_FLOOR_W_D64\0"
  "CVT_D32_S_CVT_D32_W_CVT_D64_W_CVT_D64_S_CVT_D64_L_CVT_L_S_CVT_L_D64_CVT_S_W_CVT_S_D32_CVT_S_PU64_CVT_S_PL64_CVT_S_L_CVT_S_D64_CVT_W_S_CVT_W_D64_CVT_W_D32\0"
  "CEIL_W_S_CEIL_L_S_CEIL_L_D64_CEIL_W_D32_CEIL_W_D64\0"
  "RINT_D\0"
  "RINT_S\0"
  "BMZ_V_BMZI_B_BMNZ_V_BMNZI_B_INSERT_B_INSERT_H_INSERT_W_INSERT_D_INSVE_B_INSVE_H_INSVE_W_INSVE_D\0"
  "BSELI_B_BSEL_V\0"
  "BSEL_D_PSEUDO_BSEL_FD_PSEUDO_BSEL_FW_PSEUDO_BSEL_H_PSEUDO_BSEL_W_PSEUDO\0"
  "BINSL_B_BINSL_H_BINSL_W_BINSL_D_BINSLI_B_BINSLI_H_BINSLI_W_BINSLI_D_BINSR_B_BINSR_H_BINSR_W_BINSR_D_BINSRI_B_BINSRI_H_BINSRI_W_BINSRI_D_VSHF_B_VSHF_H_VSHF_W_VSHF_D_SLD_B_SLD_H_SLD_W_SLD_D_SLDI_B_SLDI_H_SLDI_W_SLDI_D_BSET_B_BSET_H_BSET_W_BSET_D_BSETI_B_BSETI_H_BSETI_W_BSETI_D\0"
  "MADDV_B_MADDV_H_MADDV_W_MADDV_D_MSUBV_B_MSUBV_H_MSUBV_W_MSUBV_D_MULV_B_MULV_H_MULV_W_MULV_D_DOTP_S_H_DOTP_S_W_DOTP_S_D_DOTP_U_H_DOTP_U_W_DOTP_U_D_MUL_Q_H_MUL_Q_W_MULR_Q_H_MULR_Q_W_MSUB_Q_H_MSUB_Q_W_MSUBR_Q_H_MSUBR_Q_W_MADD_Q_H_MADD_Q_W_MADDR_Q_H_MADDR_Q_W\0"
  "FLOG2_W_FLOG2_D\0"
  "FADD_W_FADD_D_FSUB_W_FSUB_D_FEXDO_H_FEXDO_W_FEXUPL_W_FEXUPL_D_FEXUPR_W_FEXUPR_D_FFINT_S_W_FFINT_S_D_FFINT_U_W_FFINT_U_D_FFQL_W_FFQL_D_FFQR_W_FFQR_D_FTINT_S_W_FTINT_S_D_FTINT_U_W_FTINT_U_D_FTRUNC_S_W_FTRUNC_S_D_FTRUNC_U_W_FTRUNC_U_D_FTQ_H_FTQ_W_FRINT_W_FRINT_D\0"
  "FADD_D32_FADD_D64\0"
  "PseudoCVT_D32_W_PseudoCVT_D64_L_PseudoCVT_D64_W_PseudoCVT_S_L_PseudoCVT_S_W\0"
  "FMUL_W_FMUL_D_FEXP2_W_FEXP2_D_DPADD_S_H_DPADD_S_W_DPADD_S_D_DPADD_U_H_DPADD_U_W_DPADD_U_D_DPSUB_S_H_DPSUB_S_W_DPSUB_S_D_DPSUB_U_H_DPSUB_U_W_DPSUB_U_D\0"
  "FMADD_W_FMADD_D_FMSUB_W_FMSUB_D\0"
  "MSUBF_D\0"
  "MSUBF_S\0"
  "MADDF_D\0"
  "MADDF_S\0"
  "FDIV_D\0"
  "FDIV_W\0"
  "ATOMIC_SWAP_I16_POSTRA_ATOMIC_SWAP_I32_POSTRA_ATOMIC_SWAP_I64_POSTRA_ATOMIC_SWAP_I8_POSTRA\0"
  "ATOMIC_CMP_SWAP_I16_POSTRA_ATOMIC_CMP_SWAP_I32_POSTRA_ATOMIC_CMP_SWAP_I64_POSTRA_ATOMIC_CMP_SWAP_I8_POSTRA\0"
  "ATOMIC_LOAD_ADD_I16_POSTRA_ATOMIC_LOAD_ADD_I32_POSTRA_ATOMIC_LOAD_ADD_I64_POSTRA_ATOMIC_LOAD_ADD_I8_POSTRA_ATOMIC_LOAD_AND_I16_POSTRA_ATOMIC_LOAD_AND_I32_POSTRA_ATOMIC_LOAD_AND_I64_POSTRA_ATOMIC_LOAD_AND_I8_POSTRA_ATOMIC_LOAD_MAX_I16_POSTRA_ATOMIC_LOAD_MAX_I32_POSTRA_ATOMIC_LOAD_MAX_I64_POSTRA_ATOMIC_LOAD_MAX_I8_POSTRA_ATOMIC_LOAD_MIN_I16_POSTRA_ATOMIC_LOAD_MIN_I32_POSTRA_ATOMIC_LOAD_MIN_I64_POSTRA_ATOMIC_LOAD_MIN_I8_POSTRA_ATOMIC_LOAD_NAND_I16_POSTRA_ATOMIC_LOAD_NAND_I32_POSTRA_ATOMIC_LOAD_NAND_I64_POSTRA_ATOMIC_LOAD_NAND_I8_POSTRA_ATOMIC_LOAD_OR_I16_POSTRA_ATOMIC_LOAD_OR_I32_POSTRA_ATOMIC_LOAD_OR_I64_POSTRA_ATOMIC_LOAD_OR_I8_POSTRA_ATOMIC_LOAD_SUB_I16_POSTRA_ATOMIC_LOAD_SUB_I32_POSTRA_ATOMIC_LOAD_SUB_I64_POSTRA_ATOMIC_LOAD_SUB_I8_POSTRA_ATOMIC_LOAD_UMAX_I16_POSTRA_ATOMIC_LOAD_UMAX_I32_POSTRA_ATOMIC_LOAD_UMAX_I64_POSTRA_ATOMIC_LOAD_UMAX_I8_POSTRA_ATOMIC_LOAD_UMIN_I16_POSTRA_ATOMIC_LOAD_UMIN_I32_POSTRA_ATOMIC_LOAD_UMIN_I64_POSTRA_ATOMIC_LOAD_UMIN_I8_POSTRA_ATOMIC_LOAD_XOR_I16_POSTRA_ATOMIC_LOAD_XOR_I32_POSTRA_ATOMIC_LOAD_XOR_I64_POSTRA_ATOMIC_LOAD_XOR_I8_POSTRA\0"
  "AND\0"
  "LUi\0"
  "NOR\0"
  "OR\0"
  "SLTi_SLTiu\0"
  "XOR\0"
  "NOP\0"
  "BAL\0"
  "BEQ_BNE\0"
  "BEQL_BNEL\0"
  "BGEZ_BGTZ_BLEZ_BLTZ\0"
  "BGEZAL_BGEZALL_BLTZAL_BLTZALL\0"
  "BGEZL_BGTZL_BLEZL_BLTZL\0"
  "JR_TAILCALLREG_TAILCALLREGHB\0"
  "JR_HB\0"
  "PseudoIndirectBranch_PseudoIndirectHazardBranch\0"
  "PseudoReturn\0"
  "SDBBP\0"
  "TEQI\0"
  "TGEI\0"
  "TGEIU\0"
  "TLTI\0"
  "TNEI\0"
  "TTLTIU\0"
  "JALR_JALRHBPseudo_JALRPseudo\0"
  "JALR_HB\0"
  "JALX\0"
  "HYPCALL\0"
  "MFGC0\0"
  "MFHGC0\0"
  "MTGC0\0"
  "MTHGC0\0"
  "TLBGINV\0"
  "TLBGINVF\0"
  "TLBGP\0"
  "TLBGR\0"
  "TLBGWI\0"
  "TLBGWR\0"
  "LB\0"
  "LBu\0"
  "LH\0"
  "LHu\0"
  "LW\0"
  "LL\0"
  "LWC2\0"
  "LWC3\0"
  "LDC2\0"
  "LBE\0"
  "LBuE\0"
  "LHE\0"
  "LHuE\0"
  "LWE\0"
  "LLE\0"
  "LWL\0"
  "LWR\0"
  "LWLE\0"
  "LWRE\0"
  "SWC2\0"
  "SWC3\0"
  "SDC2\0"
  "SC\0"
  "SBE\0"
  "SHE\0"
  "SWE\0"
  "SCE\0"
  "SWL\0"
  "SWR\0"
  "SWLE\0"
  "SWRE\0"
  "PREF\0"
  "PREFE\0"
  "CACHE\0"
  "CACHEE\0"
  "CLO\0"
  "CLZ\0"
  "MFHI_MFLO_PseudoMFHI_PseudoMFLO\0"
  "RDHWR\0"
  "MOVN_I_I\0"
  "MOVZ_I_I\0"
  "PseudoSDIV_SDIV\0"
  "PseudoUDIV_UDIV\0"
  "MUL\0"
  "MULT_PseudoMULT\0"
  "MULTu_PseudoMULTu\0"
  "MADD_PseudoMADD\0"
  "MADDU_PseudoMADDU\0"
  "MSUB_PseudoMSUB\0"
  "MSUBU_PseudoMSUBU\0"
  "MTHI_MTLO_PseudoMTLOHI\0"
  "EXT\0"
  "INS\0"
  "ADDi\0"
  "SEB\0"
  "SEH\0"
  "SLT_SLTu\0"
  "SLL\0"
  "LSA\0"
  "VSHF_B_VSHF_D_VSHF_H_VSHF_W\0"
  "BINSLI_B_BINSLI_D_BINSLI_H_BINSLI_W_BINSL_B_BINSL_D_BINSL_H_BINSL_W\0"
  "BINSRI_B_BINSRI_D_BINSRI_H_BINSRI_W_BINSR_B_BINSR_D_BINSR_H_BINSR_W\0"
  "INSERT_B_INSERT_D_INSERT_H_INSERT_W\0"
  "SLDI_B_SLDI_D_SLDI_H_SLDI_W_SLD_B_SLD_D_SLD_H_SLD_W\0"
  "BCLRI_B_BCLRI_D_BCLRI_H_BCLRI_W_BCLR_B_BCLR_D_BCLR_H_BCLR_W\0"
  "BNEGI_B_BNEGI_D_BNEGI_H_BNEGI_W_BNEG_B_BNEG_D_BNEG_H_BNEG_W\0"
  "BMNZI_B_BMNZ_V_BMZI_B_BMZ_V\0"
  "PCNT_B_PCNT_D_PCNT_H_PCNT_W\0"
  "BNZ_B_BNZ_D_BNZ_H_BNZ_V_BNZ_W_BZ_B_BZ_D_BZ_H_BZ_V_BZ_W\0"
  "CFCMSA_CTCMSA\0"
  "MOVF_D32_MOVF_D64\0"
  "MOVF_S\0"
  "MOVT_D32_MOVT_D64\0"
  "MOVT_S\0"
  "ADD_A_B_ADD_A_D_ADD_A_H_ADD_A_W\0"
  "ADDS_A_B_ADDS_A_D_ADDS_A_H_ADDS_A_W_ADDS_S_B_ADDS_S_D_ADDS_S_H_ADDS_S_W_ADDS_U_B_ADDS_U_D_ADDS_U_H_ADDS_U_W\0"
  "ADDVI_B_ADDVI_D_ADDVI_H_ADDVI_W_ADDV_B_ADDV_D_ADDV_H_ADDV_W\0"
  "AVER_S_B_AVER_S_D_AVER_S_H_AVER_S_W_AVER_U_B_AVER_U_D_AVER_U_H_AVER_U_W_AVE_S_B_AVE_S_D_AVE_S_H_AVE_S_W_AVE_U_B_AVE_U_D_AVE_U_H_AVE_U_W\0"
  "SHF_B_SHF_H_SHF_W\0"
  "MOVE_V\0"
  "AND_V_NOR_V_OR_V_XOR_V\0"
  "FEXP2_D_FEXP2_W\0"
  "CLTI_S_B_CLTI_S_D_CLTI_S_H_CLTI_S_W_CLTI_U_B_CLTI_U_D_CLTI_U_H_CLTI_U_W_CLT_S_B_CLT_S_D_CLT_S_H_CLT_S_W_CLT_U_B_CLT_U_D_CLT_U_H_CLT_U_W\0"
  "CLEI_S_B_CLEI_S_D_CLEI_S_H_CLEI_S_W_CLEI_U_B_CLEI_U_D_CLEI_U_H_CLEI_U_W_CLE_S_B_CLE_S_D_CLE_S_H_CLE_S_W_CLE_U_B_CLE_U_D_CLE_U_H_CLE_U_W\0"
  "CEQI_B_CEQI_D_CEQI_H_CEQI_W_CEQ_B_CEQ_D_CEQ_H_CEQ_W\0"
  "FSAF_D_FSAF_W_FSEQ_D_FSEQ_W_FSLE_D_FSLE_W_FSLT_D_FSLT_W_FSNE_D_FSNE_W_FSOR_D_FSOR_W\0"
  "FSUEQ_D_FSUEQ_W\0"
  "FSULE_D_FSULE_W\0"
  "FSULT_D_FSULT_W\0"
  "FSUNE_D_FSUNE_W\0"
  "FSUN_D_FSUN_W\0"
  "FCAF_D_FCAF_W\0"
  "FCEQ_D_FCEQ_W\0"
  "FCLE_D_FCLE_W\0"
  "FCLT_D_FCLT_W\0"
  "FCNE_D_FCNE_W\0"
  "FCOR_D_FCOR_W\0"
  "FCUEQ_D_FCUEQ_W\0"
  "FCULE_D_FCULE_W\0"
  "FCULT_D_FCULT_W\0"
  "FCUNE_D_FCUNE_W\0"
  "FABS_D_FABS_W\0"
  "FFINT_S_D_FFINT_S_W_FFINT_U_D_FFINT_U_W\0"
  "FFQL_D_FFQL_W\0"
  "FFQR_D_FFQR_W\0"
  "FTINT_S_D_FTINT_S_W_FTINT_U_D_FTINT_U_W\0"
  "FRINT_D_FRINT_W\0"
  "FTQ_H_FTQ_W\0"
  "FTRUNC_S_D_FTRUNC_S_W_FTRUNC_U_D_FTRUNC_U_W\0"
  "FEXDO_H_FEXDO_W\0"
  "FEXUPL_D_FEXUPL_W\0"
  "FEXUPR_D_FEXUPR_W\0"
  "FCLASS_D_FCLASS_W\0"
  "FMAX_A_D_FMAX_A_W\0"
  "FMAX_D_FMAX_W\0"
  "FMIN_A_D_FMIN_A_W\0"
  "SUBS_S_B_SUBS_S_D_SUBS_S_H_SUBS_S_W_SUBS_U_B_SUBS_U_D_SUBS_U_H_SUBS_U_W\0"
  "SUBSUU_S_B_SUBSUU_S_D_SUBSUU_S_H_SUBSUU_S_W\0"
  "SUBVI_B_SUBVI_D_SUBVI_H_SUBVI_W\0"
  "HADD_S_D_HADD_S_H_HADD_S_W_HADD_U_D_HADD_U_H_HADD_U_W\0"
  "HSUB_S_D_HSUB_S_H_HSUB_S_W_HSUB_U_D_HSUB_U_H_HSUB_U_W\0"
  "MAX_S_B_MAX_S_D_MAX_S_H_MAX_S_W_MIN_S_B_MIN_S_D_MIN_S_H_MIN_S_W\0"
  "MAX_U_B_MAX_U_D_MAX_U_H_MAX_U_W_MIN_U_B_MIN_U_D_MIN_U_H_MIN_U_W\0"
  "MAX_A_B_MAX_A_D_MAX_A_H_MAX_A_W_MIN_A_B_MIN_A_D_MIN_A_H_MIN_A_W\0"
  "SRAI_B_SRAI_D_SRAI_H_SRAI_W_SRA_B_SRA_D_SRA_H_SRA_W\0"
  "SRLI_B_SRLI_D_SRLI_H_SRLI_W_SRL_B_SRL_D_SRL_H_SRL_W\0"
  "SRARI_B_SRARI_D_SRARI_H_SRARI_W_SRAR_B_SRAR_D_SRAR_H_SRAR_W\0"
  "SRLRI_B_SRLRI_D_SRLRI_H_SRLRI_W_SRLR_B_SRLR_D_SRLR_H_SRLR_W\0"
  "SLLI_B_SLLI_D_SLLI_H_SLLI_W_SLL_B_SLL_D_SLL_H_SLL_W\0"
  "FADD_PS64\0"
  "FMUL_PS64\0"
  "FSUB_PS64\0"
  "CVT_D32_S_CVT_D32_W_CVT_D64_L_CVT_D64_S_CVT_D64_W_CVT_L_D64_CVT_L_S_CVT_S_D32_CVT_S_D64_CVT_S_L_CVT_S_W_CVT_W_D32_CVT_W_D64_CVT_W_S\0"
  "CVT_PS_S64\0"
  "C_EQ_D32_C_EQ_D64_C_F_D32_C_F_D64_C_LE_D32_C_LE_D64_C_LT_D32_C_LT_D64_C_NGE_D32_C_NGE_D64_C_NGLE_D32_C_NGLE_D64_C_NGL_D32_C_NGL_D64_C_NGT_D32_C_NGT_D64_C_OLE_D32_C_OLE_D64_C_OLT_D32_C_OLT_D64_C_SEQ_D32_C_SEQ_D64_C_SF_D32_C_SF_D64_C_UEQ_D32_C_UEQ_D64_C_ULE_D32_C_ULE_D64_C_ULT_D32_C_ULT_D64_C_UN_D32_C_UN_D64\0"
  "C_EQ_S_C_F_S_C_LE_S_C_LT_S_C_NGE_S_C_NGLE_S_C_NGL_S_C_NGT_S_C_OLE_S_C_OLT_S_C_SEQ_S_C_SF_S_C_UEQ_S_C_ULE_S_C_ULT_S_C_UN_S\0"
  "FCMP_D32_FCMP_D64\0"
  "FCMP_S32\0"
  "PLL_PS64_PLU_PS64_PUL_PS64_PUU_PS64\0"
  "FRCP_D_FRCP_W\0"
  "FRSQRT_D_FRSQRT_W\0"
  "FMADD_D_FMADD_W\0"
  "FSQRT_W\0"
  "FMUL_D_FMUL_W\0"
  "FADD_D_FADD_W\0"
  "DPADD_S_D_DPADD_S_H_DPADD_S_W_DPADD_U_D_DPADD_U_H_DPADD_U_W\0"
  "DOTP_S_D_DOTP_S_H_DOTP_S_W_DOTP_U_D_DOTP_U_H_DOTP_U_W\0"
  "MSUBV_B_MSUBV_D_MSUBV_H_MSUBV_W\0"
  "MADDV_B_MADDV_D_MADDV_H_MADDV_W\0"
  "MULV_B_MULV_D_MULV_H_MULV_W\0"
  "MADDR_Q_H_MADDR_Q_W\0"
  "MADD_Q_H_MADD_Q_W\0"
  "MSUBR_Q_H_MSUBR_Q_W\0"
  "MSUB_Q_H_MSUB_Q_W\0"
  "MULR_Q_H_MULR_Q_W\0"
  "MADD_D32_MADD_D64\0"
  "MADD_S\0"
  "MSUB_D32_MSUB_D64\0"
  "MSUB_S\0"
  "NMADD_D32_NMADD_D64\0"
  "NMADD_S\0"
  "NMSUB_D32_NMSUB_D64\0"
  "NMSUB_S\0"
  "COPY_U_B_COPY_U_H_COPY_U_W\0"
  "BC1F\0"
  "BC1FL\0"
  "BC1T\0"
  "BC1TL\0"
  "MOVF_I\0"
  "MOVT_I\0"
  "SDXC1_SDXC164\0"
  "SWXC1\0"
  "SUXC1_SUXC164\0"
  "ST_F16\0"
  "MOVN_I_D32_MOVN_I_D64\0"
  "MOVN_I_S\0"
  "MOVZ_I_D32_MOVZ_I_D64\0"
  "MOVZ_I_S\0"
  "LDXC1_LDXC164\0"
  "LWXC1\0"
  "LUXC1_LUXC164\0"
  "LEA_ADDiu\0"
  "SELEQZ_SELNEZ\0"
  "AddiuRxImmX16_AddiuRxRxImm16_AddiuRxRxImmX16_AddiuRxRyOffMemX16_AddiuRxPcImmX16_AddiuSpImm16_AddiuSpImmX16_AdduRxRyRz16_AndRxRxRy16_CmpRxRy16_CmpiRxImm16_CmpiRxImmX16_LiRxImm16_LiRxImmX16_LiRxImmAlignX16_Move32R16_MoveR3216_Mfhi16_Mflo16_NegRxRy16_NotRxRy16_OrRxRxRy16_SebRx16_SehRx16_SllX16_SllvRxRy16_SltiRxImm16_SltiRxImmX16_SltiuRxImm16_SltiuRxImmX16_SltRxRy16_SltuRxRy16_SravRxRy16_SraX16_SrlvRxRy16_SrlX16_SubuRxRyRz16_XorRxRxRy16\0"
  "SltiCCRxImmX16_SltiuCCRxImmX16_SltCCRxRy16_SltuRxRyRz16_SltuCCRxRy16\0"
  "Constant32_LwConstant32_GotPrologue16_CONSTPOOL_ENTRY\0"
  "ADDIUPC_MM_ADDIUR1SP_MM_ADDIUR2_MM_ADDIUS5_MM_ADDIUSP_MM_ADDiu_MM_LEA_ADDiu_MM\0"
  "ADDU16_MM_ADDu_MM\0"
  "ADD_MM\0"
  "ADDi_MM\0"
  "AND16_MM_ANDI16_MM_AND_MM\0"
  "ANDi_MM\0"
  "CLO_MM\0"
  "CLZ_MM\0"
  "EXT_MM\0"
  "INS_MM\0"
  "LI16_MM\0"
  "LUi_MM\0"
  "MOVE16_MM\0"
  "MOVEP_MM\0"
  "NOR_MM\0"
  "NOT16_MM\0"
  "OR16_MM_OR_MM\0"
  "ORi_MM\0"
  "ROTRV_MM\0"
  "ROTR_MM\0"
  "SEB_MM\0"
  "SEH_MM\0"
  "SLL16_MM_SLL_MM\0"
  "SLLV_MM\0"
  "SLT_MM_SLTu_MM\0"
  "SLTi_MM_SLTiu_MM\0"
  "SRAV_MM\0"
  "SRA_MM\0"
  "SRL16_MM_SRL_MM\0"
  "SRLV_MM\0"
  "SSNOP_MM\0"
  "SUBU16_MM_SUBu_MM\0"
  "SUB_MM\0"
  "WSBH_MM\0"
  "XOR16_MM_XOR_MM\0"
  "XORi_MM\0"
  "ADDIUPC_MMR6\0"
  "ADDIU_MMR6\0"
  "ADDU16_MMR6_ADDU_MMR6\0"
  "ADD_MMR6\0"
  "ALIGN_MMR6\0"
  "ALUIPC_MMR6\0"
  "AND16_MMR6_ANDI16_MMR6_AND_MMR6\0"
  "ANDI_MMR6\0"
  "AUIPC_MMR6\0"
  "AUI_MMR6\0"
  "BITSWAP_MMR6\0"
  "CLO_MMR6\0"
  "CLZ_MMR6\0"
  "EXT_MMR6\0"
  "INS_MMR6\0"
  "LI16_MMR6\0"
  "LSA_MMR6\0"
  "LUI_MMR6\0"
  "MOVE16_MMR6\0"
  "NOR_MMR6\0"
  "NOT16_MMR6\0"
  "OR16_MMR6_OR_MMR6\0"
  "ORI_MMR6\0"
  "SELEQZ_MMR6_SELNEZ_MMR6\0"
  "SLL16_MMR6_SLL_MMR6\0"
  "SRL16_MMR6\0"
  "SSNOP_MMR6\0"
  "SUBU16_MMR6_SUBU_MMR6\0"
  "SUB_MMR6\0"
  "WSBH_MMR6\0"
  "XOR16_MMR6_XOR_MMR6\0"
  "XORI_MMR6\0"
  "DEXT64_32\0"
  "DSLL64_32\0"
  "ORi64\0"
  "DADDi\0"
  "DCLO\0"
  "DCLZ\0"
  "LEA_ADDiu64\0"
  "MADD\0"
  "MADDU\0"
  "MSUB\0"
  "MSUBU\0"
  "PseudoMADD_MM\0"
  "PseudoMADDU_MM\0"
  "PseudoMSUB_MM\0"
  "PseudoMSUBU_MM\0"
  "PseudoMULT_MM\0"
  "PseudoMULTu_MM\0"
  "PseudoMULT\0"
  "PseudoMULTu\0"
  "PseudoMFHI_MM_PseudoMFLO_MM\0"
  "PseudoMTLOHI_MM\0"
  "MultRxRy16_MultuRxRy16_MultRxRyRz16_MultuRxRyRz16\0"
  "DivRxRy16\0"
  "DivuRxRy16\0"
  "MULT_MM\0"
  "MULTu_MM\0"
  "MADD_MM\0"
  "MADDU_MM\0"
  "MSUB_MM\0"
  "MSUBU_MM\0"
  "MUL_MM\0"
  "SDIV_MM_SDIV_MM_Pseudo\0"
  "UDIV_MM_UDIV_MM_Pseudo\0"
  "MFHI16_MM_MFLO16_MM_MFHI_MM_MFLO_MM\0"
  "MOVF_I_MM\0"
  "MOVT_I_MM\0"
  "MTHI_MM_MTLO_MM\0"
  "RDHWR_MM\0"
  "MUHU_MMR6\0"
  "MUH_MMR6\0"
  "MULU_MMR6\0"
  "MUL_MMR6\0"
  "MODU_MMR6\0"
  "MOD_MMR6\0"
  "DIVU_MMR6\0"
  "DIV_MMR6\0"
  "RDHWR_MMR6\0"
  "DMULU\0"
  "DMULT_PseudoDMULT\0"
  "DMULTu_PseudoDMULTu\0"
  "DSDIV_PseudoDSDIV\0"
  "DUDIV_PseudoDUDIV\0"
  "MFHI64_MFLO64_PseudoMFHI64_PseudoMFLO64\0"
  "PseudoMTLOHI64\0"
  "MTHI64_MTLO64\0"
  "MOVN_I_I64_MOVN_I64_I_MOVN_I64_I64\0"
  "MOVZ_I_I64_MOVZ_I64_I_MOVZ_I64_I64\0"
  "BLTZAL\0"
  "J\0"
  "JR\0"
  "ERet\0"
  "BGEZAL\0"
  "BEQZALC_BGEZALC_BGTZALC_BLEZALC_BLTZALC_BNEZALC\0"
  "JIALC\0"
  "BEQC_BGEC_BGEUC_BLTC_BLTUC_BNEC_BNVC_BOVC\0"
  "BEQZC_BGEZC_BGTZC_BLEZC_BLTZC_BNEZC\0"
  "JIC\0"
  "JR_HB_R6\0"
  "SIGRIE\0"
  "PseudoIndirectBranchR6_PseudoIndrectHazardBranchR6\0"
  "TAILCALLR6REG_TAILCALLHBR6REG\0"
  "Bimm16_BimmX16_BeqzRxImm16_BeqzRxImmX16_BnezRxImm16_BnezRxImmX16_Bteqz16_BteqzX16_Btnez16_BtnezX16_JrRa16_JrcRa16_JrcRx16\0"
  "BteqzT8CmpX16_BteqzT8CmpiX16_BteqzT8SltX16_BteqzT8SltuX16_BteqzT8SltiX16_BteqzT8SltiuX16_BtnezT8CmpX16_BtnezT8CmpiX16_BtnezT8SltX16_BtnezT8SltuX16_BtnezT8SltiX16_BtnezT8SltiuX16_RetRA16\0"
  "Jal16_JalB16\0"
  "JumpLinkReg16\0"
  "Break16\0"
  "SelBeqZ_SelTBteqZCmp_SelTBteqZCmpi_SelTBteqZSlt_SelTBteqZSlti_SelTBteqZSltu_SelTBteqZSltiu_SelBneZ_SelTBtneZCmp_SelTBtneZCmpi_SelTBtneZSlt_SelTBtneZSlti_SelTBtneZSltu_SelTBtneZSltiu\0"
  "B16_MM_B_MM\0"
  "BAL_BR_MM\0"
  "BC1F_MM\0"
  "BC1T_MM\0"
  "BEQZ16_MM_BGEZ_MM_BGTZ_MM_BLEZ_MM_BLTZ_MM_BNEZ16_MM\0"
  "BEQZC_MM_BNEZC_MM\0"
  "BEQ_MM_BNE_MM\0"
  "DERET_MM\0"
  "ERET_MM\0"
  "JR16_MM_JR_MM\0"
  "J_MM\0"
  "B_MM_Pseudo\0"
  "BGEZALS_MM_BLTZALS_MM\0"
  "BGEZAL_MM_BLTZAL_MM\0"
  "JALR16_MM_JALR_MM\0"
  "JALRS16_MM_JALRS_MM\0"
  "JALS_MM\0"
  "JALX_MM_JAL_MM\0"
  "TAILCALLREG_MM\0"
  "TAILCALL_MM\0"
  "PseudoIndirectBranch_MM\0"
  "BREAK16_MM_BREAK_MM\0"
  "SDBBP16_MM_SDBBP_MM\0"
  "SYSCALL_MM\0"
  "TEQI_MM\0"
  "TEQ_MM\0"
  "TGEIU_MM\0"
  "TGEI_MM\0"
  "TGEU_MM\0"
  "TGE_MM\0"
  "TLTIU_MM\0"
  "TLTI_MM\0"
  "TLTU_MM\0"
  "TLT_MM\0"
  "TNEI_MM\0"
  "TNE_MM\0"
  "TRAP_MM\0"
  "BC16_MMR6_BC_MMR6\0"
  "BC1EQZC_MMR6_BC1NEZC_MMR6\0"
  "BC2EQZC_MMR6_BC2NEZC_MMR6\0"
  "BEQC_MMR6_BGEC_MMR6_BGEUC_MMR6_BLTC_MMR6_BLTUC_MMR6_BNEC_MMR6_BNVC_MMR6_BOVC_MMR6\0"
  "BEQZC16_MMR6_BNEZC16_MMR6\0"
  "BEQZC_MMR6_BGEZC_MMR6_BGTZC_MMR6_BLEZC_MMR6_BLTZC_MMR6_BNEZC_MMR6\0"
  "DERET_MMR6\0"
  "ERETNC_MMR6\0"
  "JAL_MMR6\0"
  "ERET_MMR6\0"
  "JIC_MMR6\0"
  "JRADDIUSP_JRCADDIUSP_MMR6\0"
  "JRC16_MM\0"
  "JRC16_MMR6\0"
  "SIGRIE_MMR6\0"
  "B_MMR6_Pseudo\0"
  "PseudoIndirectBranch_MMR6\0"
  "BALC_MMR6\0"
  "BEQZALC_MMR6_BGEZALC_MMR6_BGTZALC_MMR6_BLEZALC_MMR6_BLTZALC_MMR6_BNEZALC_MMR6\0"
  "JALRC16_MMR6\0"
  "JALRC_HB_MMR6\0"
  "JALRC_MMR6\0"
  "JIALC_MMR6\0"
  "TAILCALLREG_MMR6\0"
  "TAILCALL_MMR6\0"
  "BREAK16_MMR6_BREAK_MMR6\0"
  "SDBBP_MMR6_SDBBP16_MMR6\0"
  "JR64\0"
  "JR_HB64\0"
  "TAILCALLREG64_TAILCALLREGHB64\0"
  "PseudoIndirectBranch64_PseudoIndirectHazardBranch64\0"
  "TLBP_MM\0"
  "TLBR_MM\0"
  "TLBWI_MM\0"
  "TLBWR_MM\0"
  "DI_MM\0"
  "EI_MM\0"
  "EHB_MM\0"
  "PAUSE_MM\0"
  "WAIT_MM\0"
  "RDPGPR_MMR6\0"
  "WRPGPR_MMR6\0"
  "TLBINV_MMR6\0"
  "TLBINVF_MMR6\0"
  "MFHC0_MMR6\0"
  "MFC0_MMR6\0"
  "MFHC2_MMR6_MFC2_MMR6\0"
  "MTHC0_MMR6\0"
  "MTC0_MMR6\0"
  "MTHC2_MMR6_MTC2_MMR6\0"
  "EVP_MMR6\0"
  "DVP_MMR6\0"
  "DI_MMR6\0"
  "EI_MMR6\0"
  "EHB_MMR6\0"
  "PAUSE_MMR6\0"
  "WAIT_MMR6\0"
  "CFC2_MM\0"
  "CTC2_MM\0"
  "DMT\0"
  "DVPE\0"
  "EMT\0"
  "EVPE\0"
  "MFTR\0"
  "MTTR\0"
  "YIELD\0"
  "FORK\0"
  "DMFGC0\0"
  "DMTGC0\0"
  "HYPCALL_MM\0"
  "TLBGINVF_MM\0"
  "TLBGINV_MM\0"
  "TLBGP_MM\0"
  "TLBGR_MM\0"
  "TLBGWI_MM\0"
  "TLBGWR_MM\0"
  "MFGC0_MM\0"
  "MFHGC0_MM\0"
  "MTGC0_MM\0"
  "MTHGC0_MM\0"
  "SC_MMR6\0"
  "LL_R6\0"
  "SC_R6\0"
  "GINVI\0"
  "GINVT\0"
  "LBE_MM\0"
  "LBuE_MM\0"
  "LHE_MM\0"
  "LHuE_MM\0"
  "LWE_MM\0"
  "LWLE_MM\0"
  "LWRE_MM\0"
  "LLE_MM\0"
  "SBE_MM\0"
  "SB_MM\0"
  "SHE_MM\0"
  "SWE_MM\0"
  "SWLE_MM\0"
  "SWRE_MM\0"
  "SCE_MM\0"
  "PREFE_MM\0"
  "CACHEE_MM\0"
  "Restore16_RestoreX16\0"
  "LbRxRyOffMemX16\0"
  "LbuRxRyOffMemX16\0"
  "LhRxRyOffMemX16\0"
  "LhuRxRyOffMemX16\0"
  "LwRxRyOffMemX16_LwRxSpImmX16_LwRxPcTcp16_LwRxPcTcpX16\0"
  "Save16_SaveX16\0"
  "SbRxRyOffMemX16\0"
  "ShRxRyOffMemX16\0"
  "SwRxRyOffMemX16_SwRxSpImmX16\0"
  "LBU16_MM_LBu_MM\0"
  "LB_MM\0"
  "LHU16_MM_LHu_MM\0"
  "LH_MM\0"
  "LL_MM\0"
  "LW16_MM_LWGP_MM_LWSP_MM_LW_MM\0"
  "LWL_MM\0"
  "LWM16_MM_LWM32_MM\0"
  "LWP_MM\0"
  "LWR_MM\0"
  "LWU_MM\0"
  "LWXS_MM\0"
  "SB16_MM\0"
  "SC_MM\0"
  "SH16_MM_SH_MM\0"
  "SW16_MM_SWSP_MM_SW_MM\0"
  "SWL_MM\0"
  "SWM16_MM_SWM32_MM\0"
  "SWM_MM\0"
  "SWP_MM\0"
  "SWR_MM\0"
  "PREF_MM_PREFX_MM\0"
  "CACHE_MM\0"
  "SYNC_MM\0"
  "SYNCI_MM\0"
  "GINVI_MMR6\0"
  "GINVT_MMR6\0"
  "LBU_MMR6\0"
  "LB_MMR6\0"
  "LDC2_MMR6\0"
  "LL_MMR6\0"
  "LWM16_MMR6\0"
  "LWC2_MMR6\0"
  "LWPC_MMR6\0"
  "LW_MMR6\0"
  "SB16_MMR6_SB_MMR6\0"
  "SDC2_MMR6\0"
  "SH16_MMR6_SH_MMR6\0"
  "SW16_MMR6_SWSP_MMR6_SW_MMR6\0"
  "SWC2_MMR6\0"
  "SWM16_MMR6\0"
  "SYNC_MMR6\0"
  "SYNCI_MMR6\0"
  "PREF_MMR6\0"
  "CACHE_MMR6\0"
  "LL64_LLD\0"
  "LDL\0"
  "LDR\0"
  "SC64_SCD\0"
  "SDL\0"
  "SDR\0"
  "CRC32B\0"
  "CRC32H\0"
  "CRC32W\0"
  "CRC32CB\0"
  "CRC32CH\0"
  "CRC32CW\0"
  "CRC32D\0"
  "CRC32CD\0"
  "BADDu\0"
  "BBIT0_BBIT032_BBIT1_BBIT132\0"
  "CINS_CINS32_CINS64_32_CINS_i32\0"
  "DMFC2_OCTEON\0"
  "DMTC2_OCTEON\0"
  "DPOP_POP\0"
  "EXTS_EXTS32\0"
  "MTM0_MTM1_MTM2_MTP0_MTP1_MTP2\0"
  "SEQ_SNE\0"
  "SEQi_SNEi\0"
  "V3MULU_VMM0_VMULU\0"
  "DMUL\0"
  "SAA_SAAD\0"
  "ADDR_PS64\0"
  "CVT_PS_PW64_CVT_PW_PS64\0"
  "MULR_PS64\0"
  "MOVT_I64\0"
  "MOVF_I64\0"
  "MOVZ_I64_S\0"
  "MOVN_I64_D64\0"
  "MOVN_I64_S\0"
  "MOVZ_I64_D64\0"
  "MOVF_D32_MM\0"
  "MOVF_S_MM\0"
  "MOVN_I_D32_MM\0"
  "MOVN_I_S_MM\0"
  "MOVT_D32_MM\0"
  "MOVT_S_MM\0"
  "MOVZ_I_D32_MM\0"
  "MOVZ_I_S_MM\0"
  "CVT_D32_S_MM_CVT_D32_W_MM_CVT_D64_S_MM_CVT_D64_W_MM_CVT_L_D64_MM_CVT_L_S_MM_CVT_S_D32_MM_CVT_S_D64_MM_CVT_S_W_MM_CVT_W_D32_MM_CVT_W_D64_MM_CVT_W_S_MM\0"
  "CEIL_W_MM_CEIL_W_S_MM\0"
  "FLOOR_W_MM_FLOOR_W_S_MM\0"
  "NMADD_S_MM\0"
  "NMADD_D32_MM\0"
  "NMSUB_S_MM\0"
  "NMSUB_D32_MM\0"
  "MADD_S_MM\0"
  "MADD_D32_MM\0"
  "ROUND_W_MM_ROUND_W_S_MM\0"
  "TRUNC_W_MM_TRUNC_W_S_MM\0"
  "C_F_D32_MM_C_F_D64_MM\0"
  "C_F_S_MM\0"
  "C_EQ_D32_MM_C_EQ_D64_MM_C_LE_D32_MM_C_LE_D64_MM_C_LT_D32_MM_C_LT_D64_MM_C_SF_D32_MM_C_SF_D64_MM_C_UN_D32_MM_C_UN_D64_MM\0"
  "C_EQ_S_MM_C_LE_S_MM_C_LT_S_MM_C_SF_S_MM_C_UN_S_MM\0"
  "C_NGE_D32_MM_C_NGE_D64_MM_C_NGL_D32_MM_C_NGL_D64_MM_C_NGT_D32_MM_C_NGT_D64_MM_C_OLE_D32_MM_C_OLE_D64_MM_C_OLT_D32_MM_C_OLT_D64_MM_C_SEQ_D32_MM_C_SEQ_D64_MM_C_UEQ_D32_MM_C_UEQ_D64_MM_C_ULE_D32_MM_C_ULE_D64_MM_C_ULT_D32_MM_C_ULT_D64_MM\0"
  "C_NGE_S_MM_C_NGL_S_MM_C_NGT_S_MM_C_OLE_S_MM_C_OLT_S_MM_C_SEQ_S_MM_C_UEQ_S_MM_C_ULE_S_MM_C_ULT_S_MM\0"
  "C_NGLE_D32_MM_C_NGLE_D64_MM\0"
  "C_NGLE_S_MM\0"
  "FCMP_S32_MM\0"
  "FCMP_D32_MM\0"
  "MFC1_MM\0"
  "MFHC1_D32_MM_MFHC1_D64_MM\0"
  "MTC1_MM_MTC1_D64_MM\0"
  "MTHC1_D32_MM_MTHC1_D64_MM\0"
  "FABS_D32_MM_FABS_D64_MM\0"
  "FABS_S_MM\0"
  "FNEG_D32_MM_FNEG_D64_MM_FNEG_S_MM\0"
  "FADD_D32_MM_FADD_D64_MM\0"
  "FADD_S_MM\0"
  "FMOV_D32_MM_FMOV_D64_MM\0"
  "FMOV_S_MM\0"
  "FMUL_D32_MM_FMUL_D64_MM\0"
  "FMUL_S_MM\0"
  "FSUB_D32_MM_FSUB_D64_MM\0"
  "FSUB_S_MM\0"
  "MSUB_S_MM\0"
  "MSUB_D32_MM\0"
  "FDIV_S_MM\0"
  "FDIV_D32_MM_FDIV_D64_MM\0"
  "FSQRT_S_MM\0"
  "FSQRT_D32_MM_FSQRT_D64_MM\0"
  "RECIP_S_MM_RSQRT_S_MM\0"
  "RECIP_D32_MM_RECIP_D64_MM_RSQRT_D32_MM_RSQRT_D64_MM\0"
  "SDC1_MM_D32_SDC1_MM_D64\0"
  "SWC1_MM\0"
  "SUXC1_MM\0"
  "SWXC1_MM\0"
  "CFC1_MM\0"
  "CTC1_MM\0"
  "LDC1_MM_D32_LDC1_MM_D64\0"
  "LUXC1_MM\0"
  "LWC1_MM\0"
  "LWXC1_MM\0"
  "FNEG_S_MMR6\0"
  "CMP_AF_D_MMR6_CMP_EQ_D_MMR6_CMP_LE_D_MMR6_CMP_LT_D_MMR6_CMP_UN_D_MMR6\0"
  "CMP_AF_S_MMR6_CMP_EQ_S_MMR6_CMP_LE_S_MMR6_CMP_LT_S_MMR6_CMP_UN_S_MMR6\0"
  "CMP_SAF_D_MMR6_CMP_SEQ_D_MMR6_CMP_SLE_D_MMR6_CMP_SLT_D_MMR6_CMP_SUN_D_MMR6_CMP_UEQ_D_MMR6_CMP_ULE_D_MMR6_CMP_ULT_D_MMR6\0"
  "CMP_SAF_S_MMR6_CMP_SEQ_S_MMR6_CMP_SLE_S_MMR6_CMP_SLT_S_MMR6_CMP_SUN_S_MMR6_CMP_UEQ_S_MMR6_CMP_ULE_S_MMR6_CMP_ULT_S_MMR6\0"
  "CMP_SUEQ_D_MMR6_CMP_SULE_D_MMR6_CMP_SULT_D_MMR6\0"
  "CMP_SUEQ_S_MMR6_CMP_SULE_S_MMR6_CMP_SULT_S_MMR6\0"
  "CVT_D_L_MMR6_CVT_L_D_MMR6_CVT_L_S_MMR6_CVT_S_L_MMR6_CVT_S_W_MMR6_CVT_W_S_MMR6\0"
  "TRUNC_L_D_MMR6_TRUNC_L_S_MMR6_TRUNC_W_D_MMR6_TRUNC_W_S_MMR6\0"
  "ROUND_L_D_MMR6_ROUND_L_S_MMR6_ROUND_W_D_MMR6_ROUND_W_S_MMR6\0"
  "FLOOR_L_D_MMR6_FLOOR_L_S_MMR6_FLOOR_W_D_MMR6_FLOOR_W_S_MMR6\0"
  "CEIL_L_D_MMR6_CEIL_L_S_MMR6_CEIL_W_D_MMR6_CEIL_W_S_MMR6\0"
  "MFC1_MMR6\0"
  "MTC1_MMR6\0"
  "CLASS_S_MMR6_CLASS_D_MMR6\0"
  "FADD_S_MMR6\0"
  "MAX_D_MMR6\0"
  "MAX_S_MMR6\0"
  "MIN_D_MMR6\0"
  "MIN_S_MMR6\0"
  "MAXA_D_MMR6\0"
  "MAXA_S_MMR6\0"
  "MINA_D_MMR6\0"
  "MINA_S_MMR6\0"
  "SELEQZ_D_MMR6_SELNEZ_D_MMR6\0"
  "SELEQZ_S_MMR6_SELNEZ_S_MMR6\0"
  "SEL_D_MMR6\0"
  "SEL_S_MMR6\0"
  "RINT_S_MMR6_RINT_D_MMR6\0"
  "MADDF_D_MMR6\0"
  "MADDF_S_MMR6\0"
  "MSUBF_D_MMR6\0"
  "MSUBF_S_MMR6\0"
  "FMOV_S_MMR6\0"
  "FMUL_S_MMR6\0"
  "FSUB_S_MMR6\0"
  "FMOV_D_MMR6\0"
  "FDIV_S_MMR6\0"
  "SDC1_D64_MMR6\0"
  "LDC1_D64_MMR6\0"
  "SWDSP\0"
  "LWDSP\0"
  "PseudoMTLOHI_DSP\0"
  "EXTRV_RS_W\0"
  "EXTRV_R_W\0"
  "EXTRV_S_H\0"
  "EXTRV_W\0"
  "EXTR_RS_W\0"
  "EXTR_R_W\0"
  "EXTR_S_H\0"
  "EXTR_W\0"
  "INSV\0"
  "MTHLIP\0"
  "MTHI_DSP\0"
  "MTLO_DSP\0"
  "ABSQ_S_PH\0"
  "ABSQ_S_W\0"
  "ADDQ_PH\0"
  "ADDQ_S_PH\0"
  "ADDQ_S_W\0"
  "ADDSC\0"
  "ADDU_QB\0"
  "ADDU_S_QB\0"
  "ADDWC\0"
  "BITREV\0"
  "BPOSGE32\0"
  "CMPGU_EQ_QB\0"
  "CMPGU_LE_QB\0"
  "CMPGU_LT_QB\0"
  "CMPU_EQ_QB\0"
  "CMPU_LE_QB\0"
  "CMPU_LT_QB\0"
  "CMP_EQ_PH\0"
  "CMP_LE_PH\0"
  "CMP_LT_PH\0"
  "DPAQ_SA_L_W\0"
  "DPAQ_S_W_PH\0"
  "DPAU_H_QBL\0"
  "DPAU_H_QBR\0"
  "DPSQ_SA_L_W\0"
  "DPSQ_S_W_PH\0"
  "DPSU_H_QBL\0"
  "DPSU_H_QBR\0"
  "EXTPDPV\0"
  "EXTPDP\0"
  "EXTPV\0"
  "EXTP\0"
  "LBUX\0"
  "LHX\0"
  "LWX\0"
  "MADDU_DSP\0"
  "MADD_DSP\0"
  "MAQ_SA_W_PHL\0"
  "MAQ_SA_W_PHR\0"
  "MAQ_S_W_PHL\0"
  "MAQ_S_W_PHR\0"
  "MFHI_DSP\0"
  "MFLO_DSP\0"
  "MODSUB\0"
  "MSUBU_DSP\0"
  "MSUB_DSP\0"
  "MULEQ_S_W_PHL\0"
  "MULEQ_S_W_PHR\0"
  "MULEU_S_PH_QBL\0"
  "MULEU_S_PH_QBR\0"
  "MULQ_RS_PH\0"
  "MULSAQ_S_W_PH\0"
  "MULTU_DSP\0"
  "MULT_DSP\0"
  "PACKRL_PH\0"
  "PICK_PH\0"
  "PICK_QB\0"
  "PRECEQU_PH_QBLA\0"
  "PRECEQU_PH_QBL\0"
  "PRECEQU_PH_QBRA\0"
  "PRECEQU_PH_QBR\0"
  "PRECEQ_W_PHL\0"
  "PRECEQ_W_PHR\0"
  "PRECEU_PH_QBLA\0"
  "PRECEU_PH_QBL\0"
  "PRECEU_PH_QBRA\0"
  "PRECEU_PH_QBR\0"
  "PRECRQU_S_QB_PH\0"
  "PRECRQ_PH_W\0"
  "PRECRQ_QB_PH\0"
  "PRECRQ_RS_PH_W\0"
  "RADDU_W_QB\0"
  "RDDSP\0"
  "REPLV_PH\0"
  "REPLV_QB\0"
  "REPL_PH\0"
  "REPL_QB\0"
  "SHILOV\0"
  "SHILO\0"
  "SHLLV_PH\0"
  "SHLLV_QB\0"
  "SHLLV_S_PH\0"
  "SHLLV_S_W\0"
  "SHLL_PH\0"
  "SHLL_QB\0"
  "SHLL_S_PH\0"
  "SHLL_S_W\0"
  "SHRAV_PH\0"
  "SHRAV_R_PH\0"
  "SHRAV_R_W\0"
  "SHRA_PH\0"
  "SHRA_R_PH\0"
  "SHRA_R_W\0"
  "SHRLV_QB\0"
  "SHRL_QB\0"
  "SUBQ_PH\0"
  "SUBQ_S_PH\0"
  "SUBQ_S_W\0"
  "SUBU_QB\0"
  "SUBU_S_QB\0"
  "WRDSP\0"
  "PseudoCMPU_EQ_QB_PseudoCMPU_LE_QB_PseudoCMPU_LT_QB_PseudoCMP_EQ_PH_PseudoCMP_LE_PH_PseudoCMP_LT_PH\0"
  "PseudoPICK_PH_PseudoPICK_QB\0"
  "ABSQ_S_QB\0"
  "ADDQH_PH\0"
  "ADDQH_R_PH\0"
  "ADDQH_R_W\0"
  "ADDQH_W\0"
  "ADDUH_QB\0"
  "ADDUH_R_QB\0"
  "ADDU_PH\0"
  "ADDU_S_PH\0"
  "APPEND\0"
  "BALIGN\0"
  "CMPGDU_EQ_QB\0"
  "CMPGDU_LE_QB\0"
  "CMPGDU_LT_QB\0"
  "DPA_W_PH\0"
  "DPAQX_SA_W_PH\0"
  "DPAQX_S_W_PH\0"
  "DPAX_W_PH\0"
  "DPS_W_PH\0"
  "DPSQX_S_W_PH\0"
  "DPSQX_SA_W_PH\0"
  "DPSX_W_PH\0"
  "MUL_PH\0"
  "MUL_S_PH\0"
  "MULQ_RS_W\0"
  "MULQ_S_PH\0"
  "MULQ_S_W\0"
  "MULSA_W_PH\0"
  "PRECR_QB_PH\0"
  "PRECR_SRA_PH_W\0"
  "PRECR_SRA_R_PH_W\0"
  "PREPEND\0"
  "SHRA_QB\0"
  "SHRA_R_QB\0"
  "SHRAV_QB\0"
  "SHRAV_R_QB\0"
  "SHRL_PH\0"
  "SHRLV_PH\0"
  "SUBQH_PH\0"
  "SUBQH_R_PH\0"
  "SUBQH_W\0"
  "SUBQH_R_W\0"
  "SUBU_PH\0"
  "SUBU_S_PH\0"
  "SUBUH_QB\0"
  "SUBUH_R_QB\0"
  "LWDSP_MM\0"
  "SWDSP_MM\0"
  "ABSQ_S_PH_MM\0"
  "ABSQ_S_W_MM\0"
  "ADDQ_PH_MM\0"
  "ADDQ_S_PH_MM\0"
  "ADDQ_S_W_MM\0"
  "ADDSC_MM\0"
  "ADDU_QB_MM\0"
  "ADDU_S_QB_MM\0"
  "ADDWC_MM\0"
  "BITREV_MM\0"
  "BPOSGE32_MM\0"
  "CMPGU_EQ_QB_MM\0"
  "CMPGU_LE_QB_MM\0"
  "CMPGU_LT_QB_MM\0"
  "CMPU_EQ_QB_MM\0"
  "CMPU_LE_QB_MM\0"
  "CMPU_LT_QB_MM\0"
  "CMP_EQ_PH_MM\0"
  "CMP_LE_PH_MM\0"
  "CMP_LT_PH_MM\0"
  "DPAQ_SA_L_W_MM\0"
  "DPAQ_S_W_PH_MM\0"
  "DPAU_H_QBL_MM\0"
  "DPAU_H_QBR_MM\0"
  "DPSQ_SA_L_W_MM\0"
  "DPSQ_S_W_PH_MM\0"
  "DPSU_H_QBL_MM\0"
  "DPSU_H_QBR_MM\0"
  "EXTPDPV_MM\0"
  "EXTPDP_MM\0"
  "EXTPV_MM\0"
  "EXTP_MM\0"
  "EXTRV_RS_W_MM\0"
  "EXTRV_R_W_MM\0"
  "EXTRV_S_H_MM\0"
  "EXTRV_W_MM\0"
  "EXTR_RS_W_MM\0"
  "EXTR_R_W_MM\0"
  "EXTR_S_H_MM\0"
  "EXTR_W_MM\0"
  "INSV_MM\0"
  "LBUX_MM\0"
  "LHX_MM\0"
  "LWX_MM\0"
  "MADDU_DSP_MM\0"
  "MADD_DSP_MM\0"
  "MAQ_SA_W_PHL_MM\0"
  "MAQ_SA_W_PHR_MM\0"
  "MAQ_S_W_PHL_MM\0"
  "MAQ_S_W_PHR_MM\0"
  "MFHI_DSP_MM\0"
  "MFLO_DSP_MM\0"
  "MODSUB_MM\0"
  "MOVEP_MMR6\0"
  "MOVN_I_MM\0"
  "MOVZ_I_MM\0"
  "MSUBU_DSP_MM\0"
  "MSUB_DSP_MM\0"
  "MTHI_DSP_MM\0"
  "MTHLIP_MM\0"
  "MTLO_DSP_MM\0"
  "MULEQ_S_W_PHL_MM\0"
  "MULEQ_S_W_PHR_MM\0"
  "MULEU_S_PH_QBL_MM\0"
  "MULEU_S_PH_QBR_MM\0"
  "MULQ_RS_PH_MM\0"
  "MULSAQ_S_W_PH_MM\0"
  "MULTU_DSP_MM\0"
  "MULT_DSP_MM\0"
  "PACKRL_PH_MM\0"
  "PICK_PH_MM\0"
  "PICK_QB_MM\0"
  "PRECEQU_PH_QBLA_MM\0"
  "PRECEQU_PH_QBL_MM\0"
  "PRECEQU_PH_QBRA_MM\0"
  "PRECEQU_PH_QBR_MM\0"
  "PRECEQ_W_PHL_MM\0"
  "PRECEQ_W_PHR_MM\0"
  "PRECEU_PH_QBLA_MM\0"
  "PRECEU_PH_QBL_MM\0"
  "PRECEU_PH_QBRA_MM\0"
  "PRECEU_PH_QBR_MM\0"
  "PRECRQU_S_QB_PH_MM\0"
  "PRECRQ_PH_W_MM\0"
  "PRECRQ_QB_PH_MM\0"
  "PRECRQ_RS_PH_W_MM\0"
  "RADDU_W_QB_MM\0"
  "RDDSP_MM\0"
  "REPLV_PH_MM\0"
  "REPLV_QB_MM\0"
  "REPL_PH_MM\0"
  "REPL_QB_MM\0"
  "SHILOV_MM\0"
  "SHILO_MM\0"
  "SHLLV_PH_MM\0"
  "SHLLV_QB_MM\0"
  "SHLLV_S_PH_MM\0"
  "SHLLV_S_W_MM\0"
  "SHLL_PH_MM\0"
  "SHLL_QB_MM\0"
  "SHLL_S_PH_MM\0"
  "SHLL_S_W_MM\0"
  "SHRAV_PH_MM\0"
  "SHRAV_R_PH_MM\0"
  "SHRAV_R_W_MM\0"
  "SHRA_PH_MM\0"
  "SHRA_R_PH_MM\0"
  "SHRA_R_W_MM\0"
  "SHRLV_QB_MM\0"
  "SHRL_QB_MM\0"
  "SUBQ_PH_MM\0"
  "SUBQ_S_PH_MM\0"
  "SUBQ_S_W_MM\0"
  "SUBU_QB_MM\0"
  "SUBU_S_QB_MM\0"
  "WRDSP_MM\0"
  "ABSQ_S_QB_MMR2\0"
  "ADDQH_PH_MMR2\0"
  "ADDQH_R_PH_MMR2\0"
  "ADDQH_R_W_MMR2\0"
  "ADDQH_W_MMR2\0"
  "ADDUH_QB_MMR2\0"
  "ADDUH_R_QB_MMR2\0"
  "ADDU_PH_MMR2\0"
  "ADDU_S_PH_MMR2\0"
  "APPEND_MMR2\0"
  "BALIGN_MMR2\0"
  "CMPGDU_EQ_QB_MMR2\0"
  "CMPGDU_LE_QB_MMR2\0"
  "CMPGDU_LT_QB_MMR2\0"
  "DPA_W_PH_MMR2\0"
  "DPAQX_SA_W_PH_MMR2\0"
  "DPAQX_S_W_PH_MMR2\0"
  "DPAX_W_PH_MMR2\0"
  "DPS_W_PH_MMR2\0"
  "DPSQX_S_W_PH_MMR2\0"
  "DPSQX_SA_W_PH_MMR2\0"
  "DPSX_W_PH_MMR2\0"
  "MUL_PH_MMR2\0"
  "MUL_S_PH_MMR2\0"
  "MULQ_RS_W_MMR2\0"
  "MULQ_S_PH_MMR2\0"
  "MULQ_S_W_MMR2\0"
  "MULSA_W_PH_MMR2\0"
  "PRECR_QB_PH_MMR2\0"
  "PRECR_SRA_PH_W_MMR2\0"
  "PRECR_SRA_R_PH_W_MMR2\0"
  "PREPEND_MMR2\0"
  "SHRA_QB_MMR2\0"
  "SHRA_R_QB_MMR2\0"
  "SHRAV_QB_MMR2\0"
  "SHRAV_R_QB_MMR2\0"
  "SHRL_PH_MMR2\0"
  "SHRLV_PH_MMR2\0"
  "SUBQH_PH_MMR2\0"
  "SUBQH_R_PH_MMR2\0"
  "SUBQH_W_MMR2\0"
  "SUBQH_R_W_MMR2\0"
  "SUBU_PH_MMR2\0"
  "SUBU_S_PH_MMR2\0"
  "SUBUH_QB_MMR2\0"
  "SUBUH_R_QB_MMR2\0"
  "BPOSGE32C_MMR3\0"
  "P5600WriteALU\0"
  "P5600WriteAL2\0"
  ;
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

static constexpr llvm::StringTable
MipsSchedClassNames = MipsSchedClassNamesStorage;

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
  DBGVAL_OR_NULLPTR(&MipsSchedClassNames), // SchedClassNames
  nullptr, // No Itinerary
  nullptr // No extra processor descriptor
};

static const unsigned MipsGenericModelProcResourceSubUnits[] = {
  0,  // Invalid
};

// {Name, NumUnits, SuperIdx, BufferSize, SubUnitsIdxBegin}
static const llvm::MCProcResourceDesc MipsGenericModelProcResources[] = {
  {"InvalidUnit", 0, 0, 0, 0},
  {"GenericALU",      1, 0, 1, nullptr}, // #1
  {"GenericAtomic",   1, 0, 1, nullptr}, // #2
  {"GenericCOP0",     1, 0, 1, nullptr}, // #3
  {"GenericCOP2",     1, 0, 1, nullptr}, // #4
  {"GenericDSP",      1, 0, 1, nullptr}, // #5
  {"GenericFPQ",      1, 0, 1, nullptr}, // #6
  {"GenericFPUDivSqrt", 1, 6, -1, nullptr}, // #7, Super=GenericFPQ
  {"GenericIssueALU", 1, 1, -1, nullptr}, // #8, Super=GenericALU
  {"GenericIssueCOP0", 1, 3, -1, nullptr}, // #9, Super=GenericCOP0
  {"GenericIssueCTISTD", 1, 1, -1, nullptr}, // #10, Super=GenericALU
  {"GenericIssueDIV", 1, 20, -1, nullptr}, // #11, Super=GenericMDU
  {"GenericIssueFPUL", 1, 6, -1, nullptr}, // #12, Super=GenericFPQ
  {"GenericIssueFPULoad", 1, 6, -1, nullptr}, // #13, Super=GenericFPQ
  {"GenericIssueFPUMove", 1, 6, -1, nullptr}, // #14, Super=GenericFPQ
  {"GenericIssueFPUS", 1, 6, -1, nullptr}, // #15, Super=GenericFPQ
  {"GenericIssueFPUStore", 1, 6, -1, nullptr}, // #16, Super=GenericFPQ
  {"GenericIssueLDST", 1, 19, -1, nullptr}, // #17, Super=GenericLDST
  {"GenericIssueMDU", 1, 1, -1, nullptr}, // #18, Super=GenericALU
  {"GenericLDST",     1, 0, 1, nullptr}, // #19
  {"GenericMDU",      1, 0, 1, nullptr}, // #20
};

static const llvm::MCSchedModel MipsGenericModel = {
  1, // IssueWidth
  0, // MicroOpBufferSize
  MCSchedModel::DefaultLoopMicroOpBufferSize,
  2, // LoadLatency
  37, // HighLatency
  4, // MispredictPenalty
  true, // PostRAScheduler
  true, // CompleteModel
  false, // EnableIntervals
  1, // Processor ID
  MipsGenericModelProcResources,
  MipsGenericModelSchedClasses,
  21,
  1705,
  DBGVAL_OR_NULLPTR(&MipsSchedClassNames), // SchedClassNames
  nullptr, // No Itinerary
  nullptr // No extra processor descriptor
};

static const unsigned MipsI6400ModelProcResourceSubUnits[] = {
  0,  // Invalid
  9,   10,   // I6400IssueEitherALU
};

// {Name, NumUnits, SuperIdx, BufferSize, SubUnitsIdxBegin}
static const llvm::MCProcResourceDesc MipsI6400ModelProcResources[] = {
  {"InvalidUnit", 0, 0, 0, 0},
  {"I6400AGEN",       1, 0, 0, nullptr}, // #1
  {"I6400Atomic",     1, 0, 0, nullptr}, // #2
  {"I6400CTRL",       1, 0, 0, nullptr}, // #3
  {"I6400FPU",        3, 0, 0, nullptr}, // #4
  {"I6400FPUApu",     1, 0, 0, nullptr}, // #5
  {"I6400FPUFloatL",  1, 0, 0, nullptr}, // #6
  {"I6400FPULong",    1, 4, 0, nullptr}, // #7, Super=I6400FPU
  {"I6400FPUShort",   1, 4, 0, nullptr}, // #8, Super=I6400FPU
  {"I6400IssueALU0",  1, 3, 0, nullptr}, // #9, Super=I6400CTRL
  {"I6400IssueALU1",  1, 1, 0, nullptr}, // #10, Super=I6400AGEN
  {"I6400IssueCTU",   1, 3, 0, nullptr}, // #11, Super=I6400CTRL
  {"I6400IssueEitherALU", 2, 0, -1, MipsI6400ModelProcResourceSubUnits + 1}, // #12
  {"I6400IssueLSU",   1, 1, 0, nullptr}, // #13, Super=I6400AGEN
  {"I6400MDU",        1, 0, 0, nullptr}, // #14
};

static const llvm::MCSchedModel MipsI6400Model = {
  2, // IssueWidth
  0, // MicroOpBufferSize
  MCSchedModel::DefaultLoopMicroOpBufferSize,
  3, // LoadLatency
  MCSchedModel::DefaultHighLatency,
  8, // MispredictPenalty
  false, // PostRAScheduler
  false, // CompleteModel
  false, // EnableIntervals
  2, // Processor ID
  MipsI6400ModelProcResources,
  MipsI6400ModelSchedClasses,
  15,
  1705,
  DBGVAL_OR_NULLPTR(&MipsSchedClassNames), // SchedClassNames
  nullptr, // No Itinerary
  nullptr // No extra processor descriptor
};

static const unsigned MipsP5600ModelProcResourceSubUnits[] = {
  0,  // Invalid
};

// {Name, NumUnits, SuperIdx, BufferSize, SubUnitsIdxBegin}
static const llvm::MCProcResourceDesc MipsP5600ModelProcResources[] = {
  {"InvalidUnit", 0, 0, 0, 0},
  {"P5600AGQ",        3, 0, 16, nullptr}, // #1
  {"P5600AL2Div",     1, 0, -1, nullptr}, // #2
  {"P5600ALQ",        1, 0, 16, nullptr}, // #3
  {"P5600Atomic",     1, 0, 1, nullptr}, // #4
  {"P5600CTISTD",     1, 0, -1, nullptr}, // #5
  {"P5600FPQ",        3, 0, 16, nullptr}, // #6
  {"P5600FPUDivSqrt", 2, 0, -1, nullptr}, // #7
  {"P5600IssueAL2",   1, 1, -1, nullptr}, // #8, Super=P5600AGQ
  {"P5600IssueALU",   1, 3, -1, nullptr}, // #9, Super=P5600ALQ
  {"P5600IssueCTISTD", 1, 1, -1, nullptr}, // #10, Super=P5600AGQ
  {"P5600IssueFPUL",  1, 6, -1, nullptr}, // #11, Super=P5600FPQ
  {"P5600IssueFPULoad", 1, 6, -1, nullptr}, // #12, Super=P5600FPQ
  {"P5600IssueFPUS",  1, 6, -1, nullptr}, // #13, Super=P5600FPQ
  {"P5600IssueLDST",  1, 1, -1, nullptr}, // #14, Super=P5600AGQ
};

static const llvm::MCSchedModel MipsP5600Model = {
  2, // IssueWidth
  48, // MicroOpBufferSize
  MCSchedModel::DefaultLoopMicroOpBufferSize,
  4, // LoadLatency
  MCSchedModel::DefaultHighLatency,
  8, // MispredictPenalty
  false, // PostRAScheduler
  true, // CompleteModel
  false, // EnableIntervals
  3, // Processor ID
  MipsP5600ModelProcResources,
  MipsP5600ModelSchedClasses,
  15,
  1705,
  DBGVAL_OR_NULLPTR(&MipsSchedClassNames), // SchedClassNames
  nullptr, // No Itinerary
  nullptr // No extra processor descriptor
};

#undef DBGFIELD

#undef DBGVAL_OR_NULLPTR

// Sorted (by key) array of values for CPU subtype.
extern const llvm::SubtargetSubTypeKV MipsSubTypeKV[] = {
 { "generic", { { { 0x20000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "i6400", { { { 0x80000000000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsI6400Model },
 { "i6500", { { { 0x100000000000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsI6400Model },
 { "mips1", { { { 0x20000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "mips2", { { { 0x40000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "mips3", { { { 0x80000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "mips32", { { { 0x20000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "mips32r2", { { { 0x40000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "mips32r3", { { { 0x80000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "mips32r5", { { { 0x100000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "mips32r6", { { { 0x200000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "mips4", { { { 0x800000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "mips5", { { { 0x4000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "mips64", { { { 0x400000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "mips64r2", { { { 0x800000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "mips64r3", { { { 0x1000000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "mips64r5", { { { 0x2000000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "mips64r6", { { { 0x4000000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "octeon", { { { 0x800000004ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "octeon+", { { { 0x80000000cULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
 { "p5600", { { { 0x200000000000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsP5600Model },
 { "r5900", { { { 0x100000000000ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &MipsGenericModel },
};

// Sorted array of names of CPU subtypes, including aliases.
extern const llvm::StringRef MipsNames[] = {
"generic",
"i6400",
"i6500",
"mips1",
"mips2",
"mips3",
"mips32",
"mips32r2",
"mips32r3",
"mips32r5",
"mips32r6",
"mips4",
"mips5",
"mips64",
"mips64r2",
"mips64r3",
"mips64r5",
"mips64r6",
"octeon",
"octeon+",
"p5600",
"r5900"};

namespace Mips_MC {

unsigned resolveVariantSchedClassImpl(unsigned SchedClass,
    const MCInst *MI, const MCInstrInfo *MCII, const MCSubtargetInfo &STI, unsigned CPUID) {
  // Don't know how to resolve this scheduling class.
  return 0;
}

} // namespace Mips_MC
struct MipsGenMCSubtargetInfo : public MCSubtargetInfo {
  MipsGenMCSubtargetInfo(const Triple &TT,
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
    return Mips_MC::resolveVariantSchedClassImpl(SchedClass, MI, MCII, *this, CPUID);
  }
  unsigned getHwModeSet() const final;
  unsigned getHwMode(enum HwModeType type = HwMode_Default) const final;
};
unsigned MipsGenMCSubtargetInfo::getHwModeSet() const {
  [[maybe_unused]] const FeatureBitset &FB = getFeatureBits();
  // Collect HwModes and store them as a bit set.
  unsigned Modes = 0;
  if (FB[Mips::FeaturePTR64Bit]) Modes |= (1 << 0);
  return Modes;
}
unsigned MipsGenMCSubtargetInfo::getHwMode(enum HwModeType type) const {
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

static inline MCSubtargetInfo *createMipsMCSubtargetInfoImpl(const Triple &TT, StringRef CPU, StringRef TuneCPU, StringRef FS) {
  return new MipsGenMCSubtargetInfo(TT, CPU, TuneCPU, FS, MipsNames, MipsFeatureKV, MipsSubTypeKV, 
                      MipsWriteProcResTable, MipsWriteLatencyTable, MipsReadAdvanceTable, 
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
void llvm::MipsSubtarget::ParseSubtargetFeatures(StringRef CPU, StringRef TuneCPU, StringRef FS) {
  LLVM_DEBUG(dbgs() << "\nFeatures:" << FS);
  LLVM_DEBUG(dbgs() << "\nCPU:" << CPU);
  LLVM_DEBUG(dbgs() << "\nTuneCPU:" << TuneCPU << "\n\n");
  InitMCProcessorInfo(CPU, TuneCPU, FS);
  const FeatureBitset &Bits = getFeatureBits();
  if (Bits[Mips::FeatureAbs2008]) Abs2008 = true;
  if (Bits[Mips::FeatureCRC]) HasCRC = true;
  if (Bits[Mips::FeatureCnMips]) HasCnMips = true;
  if (Bits[Mips::FeatureCnMipsP]) HasCnMipsP = true;
  if (Bits[Mips::FeatureDSP]) HasDSP = true;
  if (Bits[Mips::FeatureDSPR2]) HasDSPR2 = true;
  if (Bits[Mips::FeatureDSPR3]) HasDSPR3 = true;
  if (Bits[Mips::FeatureEVA]) HasEVA = true;
  if (Bits[Mips::FeatureFP64Bit]) IsFP64bit = true;
  if (Bits[Mips::FeatureFPXX]) IsFPXX = true;
  if (Bits[Mips::FeatureFixR5900]) FixR5900 = true;
  if (Bits[Mips::FeatureGINV]) HasGINV = true;
  if (Bits[Mips::FeatureGP64Bit]) IsGP64bit = true;
  if (Bits[Mips::FeatureLongCalls]) UseLongCalls = true;
  if (Bits[Mips::FeatureMSA]) HasMSA = true;
  if (Bits[Mips::FeatureMT]) HasMT = true;
  if (Bits[Mips::FeatureMicroMips]) InMicroMipsMode = true;
  if (Bits[Mips::FeatureMips1] && MipsArchVersion < Mips1) MipsArchVersion = Mips1;
  if (Bits[Mips::FeatureMips2] && MipsArchVersion < Mips2) MipsArchVersion = Mips2;
  if (Bits[Mips::FeatureMips3] && MipsArchVersion < Mips3) MipsArchVersion = Mips3;
  if (Bits[Mips::FeatureMips3D]) Has3D = true;
  if (Bits[Mips::FeatureMips3_32]) HasMips3_32 = true;
  if (Bits[Mips::FeatureMips3_32r2]) HasMips3_32r2 = true;
  if (Bits[Mips::FeatureMips4] && MipsArchVersion < Mips4) MipsArchVersion = Mips4;
  if (Bits[Mips::FeatureMips4_32]) HasMips4_32 = true;
  if (Bits[Mips::FeatureMips4_32r2]) HasMips4_32r2 = true;
  if (Bits[Mips::FeatureMips5] && MipsArchVersion < Mips5) MipsArchVersion = Mips5;
  if (Bits[Mips::FeatureMips5_32r2]) HasMips5_32r2 = true;
  if (Bits[Mips::FeatureMips16]) InMips16Mode = true;
  if (Bits[Mips::FeatureMips32] && MipsArchVersion < Mips32) MipsArchVersion = Mips32;
  if (Bits[Mips::FeatureMips32r2] && MipsArchVersion < Mips32r2) MipsArchVersion = Mips32r2;
  if (Bits[Mips::FeatureMips32r3] && MipsArchVersion < Mips32r3) MipsArchVersion = Mips32r3;
  if (Bits[Mips::FeatureMips32r5] && MipsArchVersion < Mips32r5) MipsArchVersion = Mips32r5;
  if (Bits[Mips::FeatureMips32r6] && MipsArchVersion < Mips32r6) MipsArchVersion = Mips32r6;
  if (Bits[Mips::FeatureMips64] && MipsArchVersion < Mips64) MipsArchVersion = Mips64;
  if (Bits[Mips::FeatureMips64r2] && MipsArchVersion < Mips64r2) MipsArchVersion = Mips64r2;
  if (Bits[Mips::FeatureMips64r3] && MipsArchVersion < Mips64r3) MipsArchVersion = Mips64r3;
  if (Bits[Mips::FeatureMips64r5] && MipsArchVersion < Mips64r5) MipsArchVersion = Mips64r5;
  if (Bits[Mips::FeatureMips64r6] && MipsArchVersion < Mips64r6) MipsArchVersion = Mips64r6;
  if (Bits[Mips::FeatureNaN2008]) IsNaN2008bit = true;
  if (Bits[Mips::FeatureNoABICalls]) NoABICalls = true;
  if (Bits[Mips::FeatureNoMadd4]) DisableMadd4 = true;
  if (Bits[Mips::FeatureNoOddSPReg]) UseOddSPReg = false;
  if (Bits[Mips::FeaturePTR64Bit]) IsPTR64bit = true;
  if (Bits[Mips::FeatureR5900]) IsR5900 = true;
  if (Bits[Mips::FeatureSingleFloat]) IsSingleFloat = true;
  if (Bits[Mips::FeatureSoftFloat]) IsSoftFloat = true;
  if (Bits[Mips::FeatureStrictAlign]) StrictAlign = true;
  if (Bits[Mips::FeatureSym32]) HasSym32 = true;
  if (Bits[Mips::FeatureUseCompactBranches]) UseCompactBranches = true;
  if (Bits[Mips::FeatureUseIndirectJumpsHazard]) UseIndirectJumpsHazard = true;
  if (Bits[Mips::FeatureUseTCCInDIV]) UseTCCInDIV = false;
  if (Bits[Mips::FeatureVFPU]) HasVFPU = true;
  if (Bits[Mips::FeatureVirt]) HasVirt = true;
  if (Bits[Mips::FeatureXGOT]) UseXGOT = true;
  if (Bits[Mips::ImplI6400] && ProcImpl < MipsSubtarget::CPU::I6400) ProcImpl = MipsSubtarget::CPU::I6400;
  if (Bits[Mips::ImplI6500] && ProcImpl < MipsSubtarget::CPU::I6500) ProcImpl = MipsSubtarget::CPU::I6500;
  if (Bits[Mips::ImplP5600] && ProcImpl < MipsSubtarget::CPU::P5600) ProcImpl = MipsSubtarget::CPU::P5600;
}

#endif // GET_SUBTARGETINFO_TARGET_DESC

#ifdef GET_SUBTARGETINFO_HEADER
#undef GET_SUBTARGETINFO_HEADER

namespace llvm {

class DFAPacketizer;
namespace Mips_MC {

unsigned resolveVariantSchedClassImpl(unsigned SchedClass, const MCInst *MI, const MCInstrInfo *MCII, const MCSubtargetInfo &STI, unsigned CPUID);

} // namespace Mips_MC
struct MipsGenSubtargetInfo : public TargetSubtargetInfo {
  explicit MipsGenSubtargetInfo(const Triple &TT, StringRef CPU, StringRef TuneCPU, StringRef FS);
public:
  unsigned resolveSchedClass(unsigned SchedClass,  const MachineInstr *DefMI, const TargetSchedModel *SchedModel) const final;
  unsigned resolveVariantSchedClass(unsigned SchedClass, const MCInst *MI, const MCInstrInfo *MCII, unsigned CPUID) const final;
  DFAPacketizer *createDFAPacketizer(const InstrItineraryData *IID) const;
  enum class MipsHwModeBits : unsigned {
    DefaultMode = 0,
    MIPS64 = (1 << 0),

    LLVM_MARK_AS_BITMASK_ENUM(/*LargestValue=*/MIPS64),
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

extern const llvm::StringRef MipsNames[];
extern const llvm::SubtargetFeatureKV MipsFeatureKV[];
extern const llvm::SubtargetSubTypeKV MipsSubTypeKV[];
extern const llvm::MCWriteProcResEntry MipsWriteProcResTable[];
extern const llvm::MCWriteLatencyEntry MipsWriteLatencyTable[];
extern const llvm::MCReadAdvanceEntry MipsReadAdvanceTable[];
MipsGenSubtargetInfo::MipsGenSubtargetInfo(const Triple &TT, StringRef CPU, StringRef TuneCPU, StringRef FS)
  : TargetSubtargetInfo(TT, CPU, TuneCPU, FS, ArrayRef(MipsNames, 22), ArrayRef(MipsFeatureKV, 58), ArrayRef(MipsSubTypeKV, 22), 
                        MipsWriteProcResTable, MipsWriteLatencyTable, MipsReadAdvanceTable, 
                        nullptr, nullptr, nullptr) {}

unsigned MipsGenSubtargetInfo
::resolveSchedClass(unsigned SchedClass, const MachineInstr *MI, const TargetSchedModel *SchedModel) const {
  switch (SchedClass) {
  case 447: // ADD
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 448: // ADDiu
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 450: // ADDu
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 454: // ANDi
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 506: // ORi
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 507: // ROTR
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 508: // ROTRV
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 513: // SLLV
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 516: // SRA
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 517: // SRAV
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 518: // SRL
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 519: // SRLV
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 525: // XORi
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 529: // COPY
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 764: // ADDi
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 765: // SEB
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 766: // SEH
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 767: // SLT_SLTu
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 768: // SLL
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  case 769: // LSA
    if (SchedModel->getProcessorID() == 3) { // MipsP5600Model
      if (1)
        return 1703; // P5600WriteALU
      if (0)
        return 1704; // P5600WriteAL2
    }
    break;
  };
  report_fatal_error("Expected a variant SchedClass");
} // MipsGenSubtargetInfo::resolveSchedClass

unsigned MipsGenSubtargetInfo
::resolveVariantSchedClass(unsigned SchedClass, const MCInst *MI, const MCInstrInfo *MCII, unsigned CPUID) const {
  return Mips_MC::resolveVariantSchedClassImpl(SchedClass, MI, MCII, *this, CPUID);
} // MipsGenSubtargetInfo::resolveVariantSchedClass

unsigned MipsGenSubtargetInfo::getHwModeSet() const {
  [[maybe_unused]] const auto *Subtarget =
      static_cast<const MipsSubtarget *>(this);
  // Collect HwModes and store them as a bit set.
  unsigned Modes = 0;
  if ((Subtarget->isABI_N64())) Modes |= (1 << 0);
  return Modes;
}
unsigned MipsGenSubtargetInfo::getHwMode(enum HwModeType type) const {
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

