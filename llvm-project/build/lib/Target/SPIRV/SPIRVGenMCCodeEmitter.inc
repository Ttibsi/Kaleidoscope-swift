/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Machine Code Emitter                                                       *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

uint64_t SPIRVMCCodeEmitter::getBinaryCodeForInstr(const MCInst &MI,
    SmallVectorImpl<MCFixup> &Fixups,
    const MCSubtargetInfo &STI) const {
  static const uint64_t InstBits[] = {
    UINT64_C(65),	// OpAccessChain
    UINT64_C(5911),	// OpAliasDomainDeclINTEL
    UINT64_C(5912),	// OpAliasScopeDeclINTEL
    UINT64_C(5913),	// OpAliasScopeListDeclINTEL
    UINT64_C(155),	// OpAll
    UINT64_C(154),	// OpAny
    UINT64_C(5875),	// OpArbitraryFloatACosALTERA
    UINT64_C(5876),	// OpArbitraryFloatACosPiALTERA
    UINT64_C(5873),	// OpArbitraryFloatASinALTERA
    UINT64_C(5874),	// OpArbitraryFloatASinPiALTERA
    UINT64_C(5879),	// OpArbitraryFloatATan2ALTERA
    UINT64_C(5877),	// OpArbitraryFloatATanALTERA
    UINT64_C(5878),	// OpArbitraryFloatATanPiALTERA
    UINT64_C(5846),	// OpArbitraryFloatAddALTERA
    UINT64_C(5841),	// OpArbitraryFloatCastALTERA
    UINT64_C(5842),	// OpArbitraryFloatCastFromIntALTERA
    UINT64_C(5838),	// OpArbitraryFloatCastToIntALTERA
    UINT64_C(5857),	// OpArbitraryFloatCbrtALTERA
    UINT64_C(5869),	// OpArbitraryFloatCosALTERA
    UINT64_C(5872),	// OpArbitraryFloatCosPiALTERA
    UINT64_C(5849),	// OpArbitraryFloatDivALTERA
    UINT64_C(5854),	// OpArbitraryFloatEQALTERA
    UINT64_C(5866),	// OpArbitraryFloatExp10ALTERA
    UINT64_C(5865),	// OpArbitraryFloatExp2ALTERA
    UINT64_C(5864),	// OpArbitraryFloatExpALTERA
    UINT64_C(5867),	// OpArbitraryFloatExpm1ALTERA
    UINT64_C(5851),	// OpArbitraryFloatGEALTERA
    UINT64_C(5850),	// OpArbitraryFloatGTALTERA
    UINT64_C(5858),	// OpArbitraryFloatHypotALTERA
    UINT64_C(5853),	// OpArbitraryFloatLEALTERA
    UINT64_C(5852),	// OpArbitraryFloatLTALTERA
    UINT64_C(5862),	// OpArbitraryFloatLog10ALTERA
    UINT64_C(5863),	// OpArbitraryFloatLog1pALTERA
    UINT64_C(5861),	// OpArbitraryFloatLog2ALTERA
    UINT64_C(5860),	// OpArbitraryFloatLogALTERA
    UINT64_C(5848),	// OpArbitraryFloatMulALTERA
    UINT64_C(5880),	// OpArbitraryFloatPowALTERA
    UINT64_C(5882),	// OpArbitraryFloatPowNALTERA
    UINT64_C(5881),	// OpArbitraryFloatPowRALTERA
    UINT64_C(5856),	// OpArbitraryFloatRSqrtALTERA
    UINT64_C(5855),	// OpArbitraryFloatRecipALTERA
    UINT64_C(5868),	// OpArbitraryFloatSinALTERA
    UINT64_C(5870),	// OpArbitraryFloatSinCosALTERA
    UINT64_C(5840),	// OpArbitraryFloatSinCosPiALTERA
    UINT64_C(5871),	// OpArbitraryFloatSinPiALTERA
    UINT64_C(5859),	// OpArbitraryFloatSqrtALTERA
    UINT64_C(5847),	// OpArbitraryFloatSubALTERA
    UINT64_C(6145),	// OpArithmeticFenceEXT
    UINT64_C(68),	// OpArrayLength
    UINT64_C(5611),	// OpAsmCallINTEL
    UINT64_C(5610),	// OpAsmINTEL
    UINT64_C(5609),	// OpAsmTargetINTEL
    UINT64_C(5630),	// OpAssumeTrueKHR
    UINT64_C(240),	// OpAtomicAnd
    UINT64_C(230),	// OpAtomicCompareExchange
    UINT64_C(231),	// OpAtomicCompareExchangeWeak
    UINT64_C(229),	// OpAtomicExchange
    UINT64_C(6035),	// OpAtomicFAddEXT
    UINT64_C(5615),	// OpAtomicFMaxEXT
    UINT64_C(5614),	// OpAtomicFMinEXT
    UINT64_C(319),	// OpAtomicFlagClear
    UINT64_C(318),	// OpAtomicFlagTestAndSet
    UINT64_C(234),	// OpAtomicIAdd
    UINT64_C(233),	// OpAtomicIDecrement
    UINT64_C(232),	// OpAtomicIIncrement
    UINT64_C(235),	// OpAtomicISub
    UINT64_C(227),	// OpAtomicLoad
    UINT64_C(241),	// OpAtomicOr
    UINT64_C(238),	// OpAtomicSMax
    UINT64_C(236),	// OpAtomicSMin
    UINT64_C(228),	// OpAtomicStore
    UINT64_C(239),	// OpAtomicUMax
    UINT64_C(237),	// OpAtomicUMin
    UINT64_C(242),	// OpAtomicXor
    UINT64_C(205),	// OpBitCount
    UINT64_C(201),	// OpBitFieldInsert
    UINT64_C(202),	// OpBitFieldSExtract
    UINT64_C(203),	// OpBitFieldUExtract
    UINT64_C(204),	// OpBitReverse
    UINT64_C(124),	// OpBitcast
    UINT64_C(199),	// OpBitwiseAndS
    UINT64_C(199),	// OpBitwiseAndV
    UINT64_C(6242),	// OpBitwiseFunctionINTEL
    UINT64_C(197),	// OpBitwiseOrS
    UINT64_C(197),	// OpBitwiseOrV
    UINT64_C(198),	// OpBitwiseXorS
    UINT64_C(198),	// OpBitwiseXorV
    UINT64_C(249),	// OpBranch
    UINT64_C(250),	// OpBranchConditional
    UINT64_C(304),	// OpBuildNDRange
    UINT64_C(17),	// OpCapability
    UINT64_C(302),	// OpCaptureEventProfilingInfo
    UINT64_C(280),	// OpCommitReadPipe
    UINT64_C(281),	// OpCommitWritePipe
    UINT64_C(80),	// OpCompositeConstruct
    UINT64_C(6096),	// OpCompositeConstructContinuedINTEL
    UINT64_C(81),	// OpCompositeExtract
    UINT64_C(82),	// OpCompositeInsert
    UINT64_C(44),	// OpConstantComposite
    UINT64_C(6091),	// OpConstantCompositeContinuedINTEL
    UINT64_C(43),	// OpConstantF
    UINT64_C(42),	// OpConstantFalse
    UINT64_C(5600),	// OpConstantFunctionPointerINTEL
    UINT64_C(43),	// OpConstantI
    UINT64_C(46),	// OpConstantNull
    UINT64_C(45),	// OpConstantSampler
    UINT64_C(41),	// OpConstantTrue
    UINT64_C(224),	// OpControlBarrier
    UINT64_C(6142),	// OpControlBarrierArriveINTEL
    UINT64_C(6143),	// OpControlBarrierWaitINTEL
    UINT64_C(6117),	// OpConvertBF16ToFINTEL
    UINT64_C(6116),	// OpConvertFToBF16INTEL
    UINT64_C(110),	// OpConvertFToS
    UINT64_C(109),	// OpConvertFToU
    UINT64_C(6529),	// OpConvertHandleToImageINTEL
    UINT64_C(6531),	// OpConvertHandleToSampledImageINTEL
    UINT64_C(6530),	// OpConvertHandleToSamplerINTEL
    UINT64_C(117),	// OpConvertPtrToU
    UINT64_C(111),	// OpConvertSToF
    UINT64_C(112),	// OpConvertUToF
    UINT64_C(120),	// OpConvertUToPtr
    UINT64_C(6195),	// OpCooperativeMatrixConstructCheckedINTEL
    UINT64_C(6440),	// OpCooperativeMatrixGetElementCoordINTEL
    UINT64_C(4460),	// OpCooperativeMatrixLengthKHR
    UINT64_C(6193),	// OpCooperativeMatrixLoadCheckedINTEL
    UINT64_C(4457),	// OpCooperativeMatrixLoadKHR
    UINT64_C(4459),	// OpCooperativeMatrixMulAddKHR
    UINT64_C(6449),	// OpCooperativeMatrixPrefetchINTEL
    UINT64_C(6194),	// OpCooperativeMatrixStoreCheckedINTEL
    UINT64_C(4458),	// OpCooperativeMatrixStoreKHR
    UINT64_C(400),	// OpCopyLogical
    UINT64_C(63),	// OpCopyMemory
    UINT64_C(64),	// OpCopyMemorySized
    UINT64_C(83),	// OpCopyObject
    UINT64_C(299),	// OpCreateUserEvent
    UINT64_C(5938),	// OpCrossWorkgroupCastToPtrINTEL
    UINT64_C(207),	// OpDPdx
    UINT64_C(213),	// OpDPdxCoarse
    UINT64_C(210),	// OpDPdxFine
    UINT64_C(208),	// OpDPdy
    UINT64_C(214),	// OpDPdyCoarse
    UINT64_C(211),	// OpDPdyFine
    UINT64_C(71),	// OpDecorate
    UINT64_C(332),	// OpDecorateId
    UINT64_C(5632),	// OpDecorateString
    UINT64_C(5380),	// OpDemoteToHelperInvocation
    UINT64_C(148),	// OpDot
    UINT64_C(220),	// OpEmitStreamVertex
    UINT64_C(218),	// OpEmitVertex
    UINT64_C(219),	// OpEndPrimitive
    UINT64_C(221),	// OpEndStreamPrimitive
    UINT64_C(292),	// OpEnqueueKernel
    UINT64_C(15),	// OpEntryPoint
    UINT64_C(16),	// OpExecutionMode
    UINT64_C(331),	// OpExecutionModeId
    UINT64_C(5631),	// OpExpectKHR
    UINT64_C(12),	// OpExtInst
    UINT64_C(11),	// OpExtInstImport
    UINT64_C(10),	// OpExtension
    UINT64_C(129),	// OpFAddS
    UINT64_C(129),	// OpFAddV
    UINT64_C(115),	// OpFConvert
    UINT64_C(136),	// OpFDivS
    UINT64_C(136),	// OpFDivV
    UINT64_C(141),	// OpFMod
    UINT64_C(133),	// OpFMulS
    UINT64_C(133),	// OpFMulV
    UINT64_C(127),	// OpFNegate
    UINT64_C(127),	// OpFNegateV
    UINT64_C(180),	// OpFOrdEqual
    UINT64_C(186),	// OpFOrdGreaterThan
    UINT64_C(190),	// OpFOrdGreaterThanEqual
    UINT64_C(184),	// OpFOrdLessThan
    UINT64_C(188),	// OpFOrdLessThanEqual
    UINT64_C(182),	// OpFOrdNotEqual
    UINT64_C(140),	// OpFRemS
    UINT64_C(140),	// OpFRemV
    UINT64_C(131),	// OpFSubS
    UINT64_C(131),	// OpFSubV
    UINT64_C(181),	// OpFUnordEqual
    UINT64_C(187),	// OpFUnordGreaterThan
    UINT64_C(191),	// OpFUnordGreaterThanEqual
    UINT64_C(185),	// OpFUnordLessThan
    UINT64_C(189),	// OpFUnordLessThanEqual
    UINT64_C(183),	// OpFUnordNotEqual
    UINT64_C(5927),	// OpFixedCosALTERA
    UINT64_C(5930),	// OpFixedCosPiALTERA
    UINT64_C(5933),	// OpFixedExpALTERA
    UINT64_C(5932),	// OpFixedLogALTERA
    UINT64_C(5924),	// OpFixedRecipALTERA
    UINT64_C(5925),	// OpFixedRsqrtALTERA
    UINT64_C(5926),	// OpFixedSinALTERA
    UINT64_C(5928),	// OpFixedSinCosALTERA
    UINT64_C(5931),	// OpFixedSinCosPiALTERA
    UINT64_C(5929),	// OpFixedSinPiALTERA
    UINT64_C(5923),	// OpFixedSqrtALTERA
    UINT64_C(4427),	// OpFmaKHR
    UINT64_C(54),	// OpFunction
    UINT64_C(57),	// OpFunctionCall
    UINT64_C(56),	// OpFunctionEnd
    UINT64_C(55),	// OpFunctionParameter
    UINT64_C(5601),	// OpFunctionPointerCallINTEL
    UINT64_C(209),	// OpFwidth
    UINT64_C(215),	// OpFwidthCoarse
    UINT64_C(212),	// OpFwidthFine
    UINT64_C(122),	// OpGenericCastToPtr
    UINT64_C(123),	// OpGenericCastToPtrExplicit
    UINT64_C(69),	// OpGenericPtrMemSemantics
    UINT64_C(303),	// OpGetDefaultQueue
    UINT64_C(284),	// OpGetMaxPipePackets
    UINT64_C(283),	// OpGetNumPipePackets
    UINT64_C(261),	// OpGroupAll
    UINT64_C(262),	// OpGroupAny
    UINT64_C(259),	// OpGroupAsyncCopy
    UINT64_C(6403),	// OpGroupBitwiseAndKHR
    UINT64_C(6404),	// OpGroupBitwiseOrKHR
    UINT64_C(6405),	// OpGroupBitwiseXorKHR
    UINT64_C(263),	// OpGroupBroadcast
    UINT64_C(287),	// OpGroupCommitReadPipe
    UINT64_C(288),	// OpGroupCommitWritePipe
    UINT64_C(265),	// OpGroupFAdd
    UINT64_C(269),	// OpGroupFMax
    UINT64_C(266),	// OpGroupFMin
    UINT64_C(6402),	// OpGroupFMulKHR
    UINT64_C(264),	// OpGroupIAdd
    UINT64_C(6401),	// OpGroupIMulKHR
    UINT64_C(6406),	// OpGroupLogicalAndKHR
    UINT64_C(6407),	// OpGroupLogicalOrKHR
    UINT64_C(6408),	// OpGroupLogicalXorKHR
    UINT64_C(334),	// OpGroupNonUniformAll
    UINT64_C(336),	// OpGroupNonUniformAllEqual
    UINT64_C(335),	// OpGroupNonUniformAny
    UINT64_C(339),	// OpGroupNonUniformBallot
    UINT64_C(342),	// OpGroupNonUniformBallotBitCount
    UINT64_C(341),	// OpGroupNonUniformBallotBitExtract
    UINT64_C(343),	// OpGroupNonUniformBallotFindLSB
    UINT64_C(344),	// OpGroupNonUniformBallotFindMSB
    UINT64_C(359),	// OpGroupNonUniformBitwiseAnd
    UINT64_C(360),	// OpGroupNonUniformBitwiseOr
    UINT64_C(361),	// OpGroupNonUniformBitwiseXor
    UINT64_C(337),	// OpGroupNonUniformBroadcast
    UINT64_C(338),	// OpGroupNonUniformBroadcastFirst
    UINT64_C(333),	// OpGroupNonUniformElect
    UINT64_C(350),	// OpGroupNonUniformFAdd
    UINT64_C(358),	// OpGroupNonUniformFMax
    UINT64_C(355),	// OpGroupNonUniformFMin
    UINT64_C(352),	// OpGroupNonUniformFMul
    UINT64_C(349),	// OpGroupNonUniformIAdd
    UINT64_C(351),	// OpGroupNonUniformIMul
    UINT64_C(340),	// OpGroupNonUniformInverseBallot
    UINT64_C(362),	// OpGroupNonUniformLogicalAnd
    UINT64_C(363),	// OpGroupNonUniformLogicalOr
    UINT64_C(364),	// OpGroupNonUniformLogicalXor
    UINT64_C(366),	// OpGroupNonUniformQuadSwap
    UINT64_C(4431),	// OpGroupNonUniformRotateKHR
    UINT64_C(356),	// OpGroupNonUniformSMax
    UINT64_C(353),	// OpGroupNonUniformSMin
    UINT64_C(345),	// OpGroupNonUniformShuffle
    UINT64_C(348),	// OpGroupNonUniformShuffleDown
    UINT64_C(347),	// OpGroupNonUniformShuffleUp
    UINT64_C(346),	// OpGroupNonUniformShuffleXor
    UINT64_C(357),	// OpGroupNonUniformUMax
    UINT64_C(354),	// OpGroupNonUniformUMin
    UINT64_C(285),	// OpGroupReserveReadPipePackets
    UINT64_C(286),	// OpGroupReserveWritePipePackets
    UINT64_C(271),	// OpGroupSMax
    UINT64_C(268),	// OpGroupSMin
    UINT64_C(270),	// OpGroupUMax
    UINT64_C(267),	// OpGroupUMin
    UINT64_C(260),	// OpGroupWaitEvents
    UINT64_C(149),	// OpIAddCarryS
    UINT64_C(149),	// OpIAddCarryV
    UINT64_C(128),	// OpIAddS
    UINT64_C(128),	// OpIAddV
    UINT64_C(170),	// OpIEqual
    UINT64_C(132),	// OpIMulS
    UINT64_C(132),	// OpIMulV
    UINT64_C(171),	// OpINotEqual
    UINT64_C(150),	// OpISubBorrowS
    UINT64_C(150),	// OpISubBorrowV
    UINT64_C(130),	// OpISubS
    UINT64_C(130),	// OpISubV
    UINT64_C(100),	// OpImage
    UINT64_C(97),	// OpImageDrefGather
    UINT64_C(95),	// OpImageFetch
    UINT64_C(96),	// OpImageGather
    UINT64_C(101),	// OpImageQueryFormat
    UINT64_C(106),	// OpImageQueryLevels
    UINT64_C(105),	// OpImageQueryLod
    UINT64_C(102),	// OpImageQueryOrder
    UINT64_C(107),	// OpImageQuerySamples
    UINT64_C(104),	// OpImageQuerySize
    UINT64_C(103),	// OpImageQuerySizeLod
    UINT64_C(98),	// OpImageRead
    UINT64_C(90),	// OpImageSampleDrefExplicitLod
    UINT64_C(89),	// OpImageSampleDrefImplicitLod
    UINT64_C(88),	// OpImageSampleExplicitLod
    UINT64_C(5283),	// OpImageSampleFootprintNV
    UINT64_C(87),	// OpImageSampleImplicitLod
    UINT64_C(94),	// OpImageSampleProjDrefExplicitLod
    UINT64_C(93),	// OpImageSampleProjDrefImplicitLod
    UINT64_C(92),	// OpImageSampleProjExplicitLod
    UINT64_C(91),	// OpImageSampleProjImplicitLod
    UINT64_C(315),	// OpImageSparseDrefGather
    UINT64_C(313),	// OpImageSparseFetch
    UINT64_C(314),	// OpImageSparseGather
    UINT64_C(320),	// OpImageSparseRead
    UINT64_C(308),	// OpImageSparseSampleDrefExplicitLod
    UINT64_C(307),	// OpImageSparseSampleDrefImplicitLod
    UINT64_C(306),	// OpImageSparseSampleExplicitLod
    UINT64_C(305),	// OpImageSparseSampleImplicitLod
    UINT64_C(312),	// OpImageSparseSampleProjDrefExplicitLod
    UINT64_C(311),	// OpImageSparseSampleProjDrefImplicitLod
    UINT64_C(310),	// OpImageSparseSampleProjExplicitLod
    UINT64_C(309),	// OpImageSparseSampleProjImplicitLod
    UINT64_C(316),	// OpImageSparseTexelsResident
    UINT64_C(60),	// OpImageTexelPointer
    UINT64_C(99),	// OpImageWrite
    UINT64_C(66),	// OpInBoundsAccessChain
    UINT64_C(70),	// OpInBoundsPtrAccessChain
    UINT64_C(158),	// OpIsFinite
    UINT64_C(157),	// OpIsInf
    UINT64_C(156),	// OpIsNan
    UINT64_C(159),	// OpIsNormal
    UINT64_C(300),	// OpIsValidEvent
    UINT64_C(282),	// OpIsValidReserveId
    UINT64_C(252),	// OpKill
    UINT64_C(248),	// OpLabel
    UINT64_C(161),	// OpLessOrGreater
    UINT64_C(256),	// OpLifetimeStart
    UINT64_C(257),	// OpLifetimeStop
    UINT64_C(8),	// OpLine
    UINT64_C(61),	// OpLoad
    UINT64_C(167),	// OpLogicalAnd
    UINT64_C(164),	// OpLogicalEqual
    UINT64_C(168),	// OpLogicalNot
    UINT64_C(165),	// OpLogicalNotEqual
    UINT64_C(166),	// OpLogicalOr
    UINT64_C(5887),	// OpLoopControlINTEL
    UINT64_C(246),	// OpLoopMerge
    UINT64_C(6428),	// OpMaskedGatherINTEL
    UINT64_C(6429),	// OpMaskedScatterINTEL
    UINT64_C(146),	// OpMatrixTimesMatrix
    UINT64_C(143),	// OpMatrixTimesScalar
    UINT64_C(145),	// OpMatrixTimesVector
    UINT64_C(72),	// OpMemberDecorate
    UINT64_C(5633),	// OpMemberDecorateString
    UINT64_C(6),	// OpMemberName
    UINT64_C(225),	// OpMemoryBarrier
    UINT64_C(14),	// OpMemoryModel
    UINT64_C(329),	// OpMemoryNamedBarrier
    UINT64_C(330),	// OpModuleProcessed
    UINT64_C(5),	// OpName
    UINT64_C(328),	// OpNamedBarrierInitialize
    UINT64_C(317),	// OpNoLine
    UINT64_C(0),	// OpNop
    UINT64_C(200),	// OpNot
    UINT64_C(162),	// OpOrdered
    UINT64_C(147),	// OpOuterProduct
    UINT64_C(245),	// OpPhi
    UINT64_C(6528),	// OpPredicatedLoadINTEL
    UINT64_C(6529),	// OpPredicatedStoreINTEL
    UINT64_C(67),	// OpPtrAccessChain
    UINT64_C(5934),	// OpPtrCastToCrossWorkgroupINTEL
    UINT64_C(121),	// OpPtrCastToGeneric
    UINT64_C(403),	// OpPtrDiff
    UINT64_C(401),	// OpPtrEqual
    UINT64_C(402),	// OpPtrNotEqual
    UINT64_C(116),	// OpQuantizeToF16
    UINT64_C(5056),	// OpReadClockKHR
    UINT64_C(274),	// OpReadPipe
    UINT64_C(5946),	// OpReadPipeBlockingALTERA
    UINT64_C(298),	// OpReleaseEvent
    UINT64_C(278),	// OpReserveReadPipePackets
    UINT64_C(279),	// OpReserveWritePipePackets
    UINT64_C(276),	// OpReservedReadPipe
    UINT64_C(277),	// OpReservedWritePipe
    UINT64_C(5820),	// OpRestoreMemoryINTEL
    UINT64_C(297),	// OpRetainEvent
    UINT64_C(253),	// OpReturn
    UINT64_C(254),	// OpReturnValue
    UINT64_C(6426),	// OpRoundFToTF32INTEL
    UINT64_C(114),	// OpSConvert
    UINT64_C(135),	// OpSDivS
    UINT64_C(135),	// OpSDivV
    UINT64_C(4450),	// OpSDot
    UINT64_C(4453),	// OpSDotAccSat
    UINT64_C(173),	// OpSGreaterThan
    UINT64_C(175),	// OpSGreaterThanEqual
    UINT64_C(177),	// OpSLessThan
    UINT64_C(179),	// OpSLessThanEqual
    UINT64_C(139),	// OpSMod
    UINT64_C(152),	// OpSMulExtended
    UINT64_C(126),	// OpSNegate
    UINT64_C(138),	// OpSRemS
    UINT64_C(138),	// OpSRemV
    UINT64_C(4452),	// OpSUDot
    UINT64_C(4455),	// OpSUDotAccSat
    UINT64_C(86),	// OpSampledImage
    UINT64_C(118),	// OpSatConvertSToU
    UINT64_C(119),	// OpSatConvertUToS
    UINT64_C(5819),	// OpSaveMemoryINTEL
    UINT64_C(169),	// OpSelectSFSCond
    UINT64_C(169),	// OpSelectSFVCond
    UINT64_C(169),	// OpSelectSISCond
    UINT64_C(169),	// OpSelectSIVCond
    UINT64_C(169),	// OpSelectSPSCond
    UINT64_C(169),	// OpSelectSPVCond
    UINT64_C(169),	// OpSelectVFSCond
    UINT64_C(169),	// OpSelectVFVCond
    UINT64_C(169),	// OpSelectVISCond
    UINT64_C(169),	// OpSelectVIVCond
    UINT64_C(169),	// OpSelectVPSCond
    UINT64_C(169),	// OpSelectVPVCond
    UINT64_C(247),	// OpSelectionMerge
    UINT64_C(301),	// OpSetUserEventStatus
    UINT64_C(196),	// OpShiftLeftLogicalS
    UINT64_C(196),	// OpShiftLeftLogicalV
    UINT64_C(195),	// OpShiftRightArithmeticS
    UINT64_C(195),	// OpShiftRightArithmeticV
    UINT64_C(194),	// OpShiftRightLogicalS
    UINT64_C(194),	// OpShiftRightLogicalV
    UINT64_C(160),	// OpSignBitSet
    UINT64_C(321),	// OpSizeOf
    UINT64_C(3),	// OpSource
    UINT64_C(2),	// OpSourceContinued
    UINT64_C(4),	// OpSourceExtension
    UINT64_C(50),	// OpSpecConstant
    UINT64_C(51),	// OpSpecConstantComposite
    UINT64_C(6092),	// OpSpecConstantCompositeContinuedINTEL
    UINT64_C(49),	// OpSpecConstantFalse
    UINT64_C(52),	// OpSpecConstantOp
    UINT64_C(48),	// OpSpecConstantTrue
    UINT64_C(62),	// OpStore
    UINT64_C(129),	// OpStrictFAddS
    UINT64_C(129),	// OpStrictFAddV
    UINT64_C(136),	// OpStrictFDivS
    UINT64_C(136),	// OpStrictFDivV
    UINT64_C(133),	// OpStrictFMulS
    UINT64_C(133),	// OpStrictFMulV
    UINT64_C(140),	// OpStrictFRemS
    UINT64_C(140),	// OpStrictFRemV
    UINT64_C(131),	// OpStrictFSubS
    UINT64_C(131),	// OpStrictFSubV
    UINT64_C(7),	// OpString
    UINT64_C(6231),	// OpSubgroup2DBlockLoadINTEL
    UINT64_C(6232),	// OpSubgroup2DBlockLoadTransformINTEL
    UINT64_C(6233),	// OpSubgroup2DBlockLoadTransposeINTEL
    UINT64_C(6234),	// OpSubgroup2DBlockPrefetchINTEL
    UINT64_C(6235),	// OpSubgroup2DBlockStoreINTEL
    UINT64_C(5575),	// OpSubgroupBlockReadINTEL
    UINT64_C(5576),	// OpSubgroupBlockWriteINTEL
    UINT64_C(5577),	// OpSubgroupImageBlockReadINTEL
    UINT64_C(5578),	// OpSubgroupImageBlockWriteINTEL
    UINT64_C(5580),	// OpSubgroupImageMediaBlockReadINTEL
    UINT64_C(5581),	// OpSubgroupImageMediaBlockWriteINTEL
    UINT64_C(6237),	// OpSubgroupMatrixMultiplyAccumulateINTEL
    UINT64_C(5572),	// OpSubgroupShuffleDownINTEL
    UINT64_C(5571),	// OpSubgroupShuffleINTEL
    UINT64_C(5573),	// OpSubgroupShuffleUpINTEL
    UINT64_C(5574),	// OpSubgroupShuffleXorINTEL
    UINT64_C(251),	// OpSwitch
    UINT64_C(84),	// OpTranspose
    UINT64_C(5341),	// OpTypeAccelerationStructureNV
    UINT64_C(28),	// OpTypeArray
    UINT64_C(20),	// OpTypeBool
    UINT64_C(4456),	// OpTypeCooperativeMatrixKHR
    UINT64_C(5358),	// OpTypeCooperativeMatrixNV
    UINT64_C(35),	// OpTypeDeviceEvent
    UINT64_C(34),	// OpTypeEvent
    UINT64_C(22),	// OpTypeFloat
    UINT64_C(39),	// OpTypeForwardPointer
    UINT64_C(33),	// OpTypeFunction
    UINT64_C(25),	// OpTypeImage
    UINT64_C(21),	// OpTypeInt
    UINT64_C(24),	// OpTypeMatrix
    UINT64_C(327),	// OpTypeNamedBarrier
    UINT64_C(31),	// OpTypeOpaque
    UINT64_C(38),	// OpTypePipe
    UINT64_C(322),	// OpTypePipeStorage
    UINT64_C(32),	// OpTypePointer
    UINT64_C(37),	// OpTypeQueue
    UINT64_C(36),	// OpTypeReserveId
    UINT64_C(29),	// OpTypeRuntimeArray
    UINT64_C(27),	// OpTypeSampledImage
    UINT64_C(26),	// OpTypeSampler
    UINT64_C(30),	// OpTypeStruct
    UINT64_C(6090),	// OpTypeStructContinuedINTEL
    UINT64_C(23),	// OpTypeVector
    UINT64_C(19),	// OpTypeVoid
    UINT64_C(113),	// OpUConvert
    UINT64_C(134),	// OpUDivS
    UINT64_C(134),	// OpUDivV
    UINT64_C(4451),	// OpUDot
    UINT64_C(4454),	// OpUDotAccSat
    UINT64_C(172),	// OpUGreaterThan
    UINT64_C(174),	// OpUGreaterThanEqual
    UINT64_C(176),	// OpULessThan
    UINT64_C(178),	// OpULessThanEqual
    UINT64_C(137),	// OpUModS
    UINT64_C(137),	// OpUModV
    UINT64_C(151),	// OpUMulExtended
    UINT64_C(1),	// OpUndef
    UINT64_C(163),	// OpUnordered
    UINT64_C(255),	// OpUnreachable
    UINT64_C(59),	// OpVariable
    UINT64_C(5818),	// OpVariableLengthArrayINTEL
    UINT64_C(77),	// OpVectorExtractDynamic
    UINT64_C(78),	// OpVectorInsertDynamic
    UINT64_C(79),	// OpVectorShuffle
    UINT64_C(144),	// OpVectorTimesMatrix
    UINT64_C(142),	// OpVectorTimesScalar
    UINT64_C(275),	// OpWritePipe
    UINT64_C(5946),	// OpWritePipeBlockingALTERA
  };
  constexpr unsigned FirstSupportedOpcode = 327;

  const unsigned opcode = MI.getOpcode();
  if (opcode < FirstSupportedOpcode)
    reportUnsupportedInst(MI);
  unsigned TableIndex = opcode - FirstSupportedOpcode;
  uint64_t Value = InstBits[TableIndex];
  uint64_t op = 0;
  (void)op;  // suppress warning
  switch (opcode) {
    case SPIRV::OpAccessChain:
    case SPIRV::OpAliasDomainDeclINTEL:
    case SPIRV::OpAliasScopeDeclINTEL:
    case SPIRV::OpAliasScopeListDeclINTEL:
    case SPIRV::OpAll:
    case SPIRV::OpAny:
    case SPIRV::OpArbitraryFloatACosALTERA:
    case SPIRV::OpArbitraryFloatACosPiALTERA:
    case SPIRV::OpArbitraryFloatASinALTERA:
    case SPIRV::OpArbitraryFloatASinPiALTERA:
    case SPIRV::OpArbitraryFloatATan2ALTERA:
    case SPIRV::OpArbitraryFloatATanALTERA:
    case SPIRV::OpArbitraryFloatATanPiALTERA:
    case SPIRV::OpArbitraryFloatAddALTERA:
    case SPIRV::OpArbitraryFloatCastALTERA:
    case SPIRV::OpArbitraryFloatCastFromIntALTERA:
    case SPIRV::OpArbitraryFloatCastToIntALTERA:
    case SPIRV::OpArbitraryFloatCbrtALTERA:
    case SPIRV::OpArbitraryFloatCosALTERA:
    case SPIRV::OpArbitraryFloatCosPiALTERA:
    case SPIRV::OpArbitraryFloatDivALTERA:
    case SPIRV::OpArbitraryFloatEQALTERA:
    case SPIRV::OpArbitraryFloatExp10ALTERA:
    case SPIRV::OpArbitraryFloatExp2ALTERA:
    case SPIRV::OpArbitraryFloatExpALTERA:
    case SPIRV::OpArbitraryFloatExpm1ALTERA:
    case SPIRV::OpArbitraryFloatGEALTERA:
    case SPIRV::OpArbitraryFloatGTALTERA:
    case SPIRV::OpArbitraryFloatHypotALTERA:
    case SPIRV::OpArbitraryFloatLEALTERA:
    case SPIRV::OpArbitraryFloatLTALTERA:
    case SPIRV::OpArbitraryFloatLog10ALTERA:
    case SPIRV::OpArbitraryFloatLog1pALTERA:
    case SPIRV::OpArbitraryFloatLog2ALTERA:
    case SPIRV::OpArbitraryFloatLogALTERA:
    case SPIRV::OpArbitraryFloatMulALTERA:
    case SPIRV::OpArbitraryFloatPowALTERA:
    case SPIRV::OpArbitraryFloatPowNALTERA:
    case SPIRV::OpArbitraryFloatPowRALTERA:
    case SPIRV::OpArbitraryFloatRSqrtALTERA:
    case SPIRV::OpArbitraryFloatRecipALTERA:
    case SPIRV::OpArbitraryFloatSinALTERA:
    case SPIRV::OpArbitraryFloatSinCosALTERA:
    case SPIRV::OpArbitraryFloatSinCosPiALTERA:
    case SPIRV::OpArbitraryFloatSinPiALTERA:
    case SPIRV::OpArbitraryFloatSqrtALTERA:
    case SPIRV::OpArbitraryFloatSubALTERA:
    case SPIRV::OpArithmeticFenceEXT:
    case SPIRV::OpArrayLength:
    case SPIRV::OpAsmCallINTEL:
    case SPIRV::OpAsmINTEL:
    case SPIRV::OpAsmTargetINTEL:
    case SPIRV::OpAssumeTrueKHR:
    case SPIRV::OpAtomicAnd:
    case SPIRV::OpAtomicCompareExchange:
    case SPIRV::OpAtomicCompareExchangeWeak:
    case SPIRV::OpAtomicExchange:
    case SPIRV::OpAtomicFAddEXT:
    case SPIRV::OpAtomicFMaxEXT:
    case SPIRV::OpAtomicFMinEXT:
    case SPIRV::OpAtomicFlagClear:
    case SPIRV::OpAtomicFlagTestAndSet:
    case SPIRV::OpAtomicIAdd:
    case SPIRV::OpAtomicIDecrement:
    case SPIRV::OpAtomicIIncrement:
    case SPIRV::OpAtomicISub:
    case SPIRV::OpAtomicLoad:
    case SPIRV::OpAtomicOr:
    case SPIRV::OpAtomicSMax:
    case SPIRV::OpAtomicSMin:
    case SPIRV::OpAtomicStore:
    case SPIRV::OpAtomicUMax:
    case SPIRV::OpAtomicUMin:
    case SPIRV::OpAtomicXor:
    case SPIRV::OpBitCount:
    case SPIRV::OpBitFieldInsert:
    case SPIRV::OpBitFieldSExtract:
    case SPIRV::OpBitFieldUExtract:
    case SPIRV::OpBitReverse:
    case SPIRV::OpBitcast:
    case SPIRV::OpBitwiseAndS:
    case SPIRV::OpBitwiseAndV:
    case SPIRV::OpBitwiseFunctionINTEL:
    case SPIRV::OpBitwiseOrS:
    case SPIRV::OpBitwiseOrV:
    case SPIRV::OpBitwiseXorS:
    case SPIRV::OpBitwiseXorV:
    case SPIRV::OpBranch:
    case SPIRV::OpBranchConditional:
    case SPIRV::OpBuildNDRange:
    case SPIRV::OpCapability:
    case SPIRV::OpCaptureEventProfilingInfo:
    case SPIRV::OpCommitReadPipe:
    case SPIRV::OpCommitWritePipe:
    case SPIRV::OpCompositeConstruct:
    case SPIRV::OpCompositeConstructContinuedINTEL:
    case SPIRV::OpCompositeExtract:
    case SPIRV::OpCompositeInsert:
    case SPIRV::OpConstantComposite:
    case SPIRV::OpConstantCompositeContinuedINTEL:
    case SPIRV::OpConstantF:
    case SPIRV::OpConstantFalse:
    case SPIRV::OpConstantFunctionPointerINTEL:
    case SPIRV::OpConstantI:
    case SPIRV::OpConstantNull:
    case SPIRV::OpConstantSampler:
    case SPIRV::OpConstantTrue:
    case SPIRV::OpControlBarrier:
    case SPIRV::OpControlBarrierArriveINTEL:
    case SPIRV::OpControlBarrierWaitINTEL:
    case SPIRV::OpConvertBF16ToFINTEL:
    case SPIRV::OpConvertFToBF16INTEL:
    case SPIRV::OpConvertFToS:
    case SPIRV::OpConvertFToU:
    case SPIRV::OpConvertHandleToImageINTEL:
    case SPIRV::OpConvertHandleToSampledImageINTEL:
    case SPIRV::OpConvertHandleToSamplerINTEL:
    case SPIRV::OpConvertPtrToU:
    case SPIRV::OpConvertSToF:
    case SPIRV::OpConvertUToF:
    case SPIRV::OpConvertUToPtr:
    case SPIRV::OpCooperativeMatrixConstructCheckedINTEL:
    case SPIRV::OpCooperativeMatrixGetElementCoordINTEL:
    case SPIRV::OpCooperativeMatrixLengthKHR:
    case SPIRV::OpCooperativeMatrixLoadCheckedINTEL:
    case SPIRV::OpCooperativeMatrixLoadKHR:
    case SPIRV::OpCooperativeMatrixMulAddKHR:
    case SPIRV::OpCooperativeMatrixPrefetchINTEL:
    case SPIRV::OpCooperativeMatrixStoreCheckedINTEL:
    case SPIRV::OpCooperativeMatrixStoreKHR:
    case SPIRV::OpCopyLogical:
    case SPIRV::OpCopyMemory:
    case SPIRV::OpCopyMemorySized:
    case SPIRV::OpCopyObject:
    case SPIRV::OpCreateUserEvent:
    case SPIRV::OpCrossWorkgroupCastToPtrINTEL:
    case SPIRV::OpDPdx:
    case SPIRV::OpDPdxCoarse:
    case SPIRV::OpDPdxFine:
    case SPIRV::OpDPdy:
    case SPIRV::OpDPdyCoarse:
    case SPIRV::OpDPdyFine:
    case SPIRV::OpDecorate:
    case SPIRV::OpDecorateId:
    case SPIRV::OpDecorateString:
    case SPIRV::OpDemoteToHelperInvocation:
    case SPIRV::OpDot:
    case SPIRV::OpEmitStreamVertex:
    case SPIRV::OpEmitVertex:
    case SPIRV::OpEndPrimitive:
    case SPIRV::OpEndStreamPrimitive:
    case SPIRV::OpEnqueueKernel:
    case SPIRV::OpEntryPoint:
    case SPIRV::OpExecutionMode:
    case SPIRV::OpExecutionModeId:
    case SPIRV::OpExpectKHR:
    case SPIRV::OpExtInst:
    case SPIRV::OpExtInstImport:
    case SPIRV::OpExtension:
    case SPIRV::OpFAddS:
    case SPIRV::OpFAddV:
    case SPIRV::OpFConvert:
    case SPIRV::OpFDivS:
    case SPIRV::OpFDivV:
    case SPIRV::OpFMod:
    case SPIRV::OpFMulS:
    case SPIRV::OpFMulV:
    case SPIRV::OpFNegate:
    case SPIRV::OpFNegateV:
    case SPIRV::OpFOrdEqual:
    case SPIRV::OpFOrdGreaterThan:
    case SPIRV::OpFOrdGreaterThanEqual:
    case SPIRV::OpFOrdLessThan:
    case SPIRV::OpFOrdLessThanEqual:
    case SPIRV::OpFOrdNotEqual:
    case SPIRV::OpFRemS:
    case SPIRV::OpFRemV:
    case SPIRV::OpFSubS:
    case SPIRV::OpFSubV:
    case SPIRV::OpFUnordEqual:
    case SPIRV::OpFUnordGreaterThan:
    case SPIRV::OpFUnordGreaterThanEqual:
    case SPIRV::OpFUnordLessThan:
    case SPIRV::OpFUnordLessThanEqual:
    case SPIRV::OpFUnordNotEqual:
    case SPIRV::OpFixedCosALTERA:
    case SPIRV::OpFixedCosPiALTERA:
    case SPIRV::OpFixedExpALTERA:
    case SPIRV::OpFixedLogALTERA:
    case SPIRV::OpFixedRecipALTERA:
    case SPIRV::OpFixedRsqrtALTERA:
    case SPIRV::OpFixedSinALTERA:
    case SPIRV::OpFixedSinCosALTERA:
    case SPIRV::OpFixedSinCosPiALTERA:
    case SPIRV::OpFixedSinPiALTERA:
    case SPIRV::OpFixedSqrtALTERA:
    case SPIRV::OpFmaKHR:
    case SPIRV::OpFunction:
    case SPIRV::OpFunctionCall:
    case SPIRV::OpFunctionEnd:
    case SPIRV::OpFunctionParameter:
    case SPIRV::OpFunctionPointerCallINTEL:
    case SPIRV::OpFwidth:
    case SPIRV::OpFwidthCoarse:
    case SPIRV::OpFwidthFine:
    case SPIRV::OpGenericCastToPtr:
    case SPIRV::OpGenericCastToPtrExplicit:
    case SPIRV::OpGenericPtrMemSemantics:
    case SPIRV::OpGetDefaultQueue:
    case SPIRV::OpGetMaxPipePackets:
    case SPIRV::OpGetNumPipePackets:
    case SPIRV::OpGroupAll:
    case SPIRV::OpGroupAny:
    case SPIRV::OpGroupAsyncCopy:
    case SPIRV::OpGroupBitwiseAndKHR:
    case SPIRV::OpGroupBitwiseOrKHR:
    case SPIRV::OpGroupBitwiseXorKHR:
    case SPIRV::OpGroupBroadcast:
    case SPIRV::OpGroupCommitReadPipe:
    case SPIRV::OpGroupCommitWritePipe:
    case SPIRV::OpGroupFAdd:
    case SPIRV::OpGroupFMax:
    case SPIRV::OpGroupFMin:
    case SPIRV::OpGroupFMulKHR:
    case SPIRV::OpGroupIAdd:
    case SPIRV::OpGroupIMulKHR:
    case SPIRV::OpGroupLogicalAndKHR:
    case SPIRV::OpGroupLogicalOrKHR:
    case SPIRV::OpGroupLogicalXorKHR:
    case SPIRV::OpGroupNonUniformAll:
    case SPIRV::OpGroupNonUniformAllEqual:
    case SPIRV::OpGroupNonUniformAny:
    case SPIRV::OpGroupNonUniformBallot:
    case SPIRV::OpGroupNonUniformBallotBitCount:
    case SPIRV::OpGroupNonUniformBallotBitExtract:
    case SPIRV::OpGroupNonUniformBallotFindLSB:
    case SPIRV::OpGroupNonUniformBallotFindMSB:
    case SPIRV::OpGroupNonUniformBitwiseAnd:
    case SPIRV::OpGroupNonUniformBitwiseOr:
    case SPIRV::OpGroupNonUniformBitwiseXor:
    case SPIRV::OpGroupNonUniformBroadcast:
    case SPIRV::OpGroupNonUniformBroadcastFirst:
    case SPIRV::OpGroupNonUniformElect:
    case SPIRV::OpGroupNonUniformFAdd:
    case SPIRV::OpGroupNonUniformFMax:
    case SPIRV::OpGroupNonUniformFMin:
    case SPIRV::OpGroupNonUniformFMul:
    case SPIRV::OpGroupNonUniformIAdd:
    case SPIRV::OpGroupNonUniformIMul:
    case SPIRV::OpGroupNonUniformInverseBallot:
    case SPIRV::OpGroupNonUniformLogicalAnd:
    case SPIRV::OpGroupNonUniformLogicalOr:
    case SPIRV::OpGroupNonUniformLogicalXor:
    case SPIRV::OpGroupNonUniformQuadSwap:
    case SPIRV::OpGroupNonUniformRotateKHR:
    case SPIRV::OpGroupNonUniformSMax:
    case SPIRV::OpGroupNonUniformSMin:
    case SPIRV::OpGroupNonUniformShuffle:
    case SPIRV::OpGroupNonUniformShuffleDown:
    case SPIRV::OpGroupNonUniformShuffleUp:
    case SPIRV::OpGroupNonUniformShuffleXor:
    case SPIRV::OpGroupNonUniformUMax:
    case SPIRV::OpGroupNonUniformUMin:
    case SPIRV::OpGroupReserveReadPipePackets:
    case SPIRV::OpGroupReserveWritePipePackets:
    case SPIRV::OpGroupSMax:
    case SPIRV::OpGroupSMin:
    case SPIRV::OpGroupUMax:
    case SPIRV::OpGroupUMin:
    case SPIRV::OpGroupWaitEvents:
    case SPIRV::OpIAddCarryS:
    case SPIRV::OpIAddCarryV:
    case SPIRV::OpIAddS:
    case SPIRV::OpIAddV:
    case SPIRV::OpIEqual:
    case SPIRV::OpIMulS:
    case SPIRV::OpIMulV:
    case SPIRV::OpINotEqual:
    case SPIRV::OpISubBorrowS:
    case SPIRV::OpISubBorrowV:
    case SPIRV::OpISubS:
    case SPIRV::OpISubV:
    case SPIRV::OpImage:
    case SPIRV::OpImageDrefGather:
    case SPIRV::OpImageFetch:
    case SPIRV::OpImageGather:
    case SPIRV::OpImageQueryFormat:
    case SPIRV::OpImageQueryLevels:
    case SPIRV::OpImageQueryLod:
    case SPIRV::OpImageQueryOrder:
    case SPIRV::OpImageQuerySamples:
    case SPIRV::OpImageQuerySize:
    case SPIRV::OpImageQuerySizeLod:
    case SPIRV::OpImageRead:
    case SPIRV::OpImageSampleDrefExplicitLod:
    case SPIRV::OpImageSampleDrefImplicitLod:
    case SPIRV::OpImageSampleExplicitLod:
    case SPIRV::OpImageSampleFootprintNV:
    case SPIRV::OpImageSampleImplicitLod:
    case SPIRV::OpImageSampleProjDrefExplicitLod:
    case SPIRV::OpImageSampleProjDrefImplicitLod:
    case SPIRV::OpImageSampleProjExplicitLod:
    case SPIRV::OpImageSampleProjImplicitLod:
    case SPIRV::OpImageSparseDrefGather:
    case SPIRV::OpImageSparseFetch:
    case SPIRV::OpImageSparseGather:
    case SPIRV::OpImageSparseRead:
    case SPIRV::OpImageSparseSampleDrefExplicitLod:
    case SPIRV::OpImageSparseSampleDrefImplicitLod:
    case SPIRV::OpImageSparseSampleExplicitLod:
    case SPIRV::OpImageSparseSampleImplicitLod:
    case SPIRV::OpImageSparseSampleProjDrefExplicitLod:
    case SPIRV::OpImageSparseSampleProjDrefImplicitLod:
    case SPIRV::OpImageSparseSampleProjExplicitLod:
    case SPIRV::OpImageSparseSampleProjImplicitLod:
    case SPIRV::OpImageSparseTexelsResident:
    case SPIRV::OpImageTexelPointer:
    case SPIRV::OpImageWrite:
    case SPIRV::OpInBoundsAccessChain:
    case SPIRV::OpInBoundsPtrAccessChain:
    case SPIRV::OpIsFinite:
    case SPIRV::OpIsInf:
    case SPIRV::OpIsNan:
    case SPIRV::OpIsNormal:
    case SPIRV::OpIsValidEvent:
    case SPIRV::OpIsValidReserveId:
    case SPIRV::OpKill:
    case SPIRV::OpLabel:
    case SPIRV::OpLessOrGreater:
    case SPIRV::OpLifetimeStart:
    case SPIRV::OpLifetimeStop:
    case SPIRV::OpLine:
    case SPIRV::OpLoad:
    case SPIRV::OpLogicalAnd:
    case SPIRV::OpLogicalEqual:
    case SPIRV::OpLogicalNot:
    case SPIRV::OpLogicalNotEqual:
    case SPIRV::OpLogicalOr:
    case SPIRV::OpLoopControlINTEL:
    case SPIRV::OpLoopMerge:
    case SPIRV::OpMaskedGatherINTEL:
    case SPIRV::OpMaskedScatterINTEL:
    case SPIRV::OpMatrixTimesMatrix:
    case SPIRV::OpMatrixTimesScalar:
    case SPIRV::OpMatrixTimesVector:
    case SPIRV::OpMemberDecorate:
    case SPIRV::OpMemberDecorateString:
    case SPIRV::OpMemberName:
    case SPIRV::OpMemoryBarrier:
    case SPIRV::OpMemoryModel:
    case SPIRV::OpMemoryNamedBarrier:
    case SPIRV::OpModuleProcessed:
    case SPIRV::OpName:
    case SPIRV::OpNamedBarrierInitialize:
    case SPIRV::OpNoLine:
    case SPIRV::OpNop:
    case SPIRV::OpNot:
    case SPIRV::OpOrdered:
    case SPIRV::OpOuterProduct:
    case SPIRV::OpPhi:
    case SPIRV::OpPredicatedLoadINTEL:
    case SPIRV::OpPredicatedStoreINTEL:
    case SPIRV::OpPtrAccessChain:
    case SPIRV::OpPtrCastToCrossWorkgroupINTEL:
    case SPIRV::OpPtrCastToGeneric:
    case SPIRV::OpPtrDiff:
    case SPIRV::OpPtrEqual:
    case SPIRV::OpPtrNotEqual:
    case SPIRV::OpQuantizeToF16:
    case SPIRV::OpReadClockKHR:
    case SPIRV::OpReadPipe:
    case SPIRV::OpReadPipeBlockingALTERA:
    case SPIRV::OpReleaseEvent:
    case SPIRV::OpReserveReadPipePackets:
    case SPIRV::OpReserveWritePipePackets:
    case SPIRV::OpReservedReadPipe:
    case SPIRV::OpReservedWritePipe:
    case SPIRV::OpRestoreMemoryINTEL:
    case SPIRV::OpRetainEvent:
    case SPIRV::OpReturn:
    case SPIRV::OpReturnValue:
    case SPIRV::OpRoundFToTF32INTEL:
    case SPIRV::OpSConvert:
    case SPIRV::OpSDivS:
    case SPIRV::OpSDivV:
    case SPIRV::OpSDot:
    case SPIRV::OpSDotAccSat:
    case SPIRV::OpSGreaterThan:
    case SPIRV::OpSGreaterThanEqual:
    case SPIRV::OpSLessThan:
    case SPIRV::OpSLessThanEqual:
    case SPIRV::OpSMod:
    case SPIRV::OpSMulExtended:
    case SPIRV::OpSNegate:
    case SPIRV::OpSRemS:
    case SPIRV::OpSRemV:
    case SPIRV::OpSUDot:
    case SPIRV::OpSUDotAccSat:
    case SPIRV::OpSampledImage:
    case SPIRV::OpSatConvertSToU:
    case SPIRV::OpSatConvertUToS:
    case SPIRV::OpSaveMemoryINTEL:
    case SPIRV::OpSelectSFSCond:
    case SPIRV::OpSelectSFVCond:
    case SPIRV::OpSelectSISCond:
    case SPIRV::OpSelectSIVCond:
    case SPIRV::OpSelectSPSCond:
    case SPIRV::OpSelectSPVCond:
    case SPIRV::OpSelectVFSCond:
    case SPIRV::OpSelectVFVCond:
    case SPIRV::OpSelectVISCond:
    case SPIRV::OpSelectVIVCond:
    case SPIRV::OpSelectVPSCond:
    case SPIRV::OpSelectVPVCond:
    case SPIRV::OpSelectionMerge:
    case SPIRV::OpSetUserEventStatus:
    case SPIRV::OpShiftLeftLogicalS:
    case SPIRV::OpShiftLeftLogicalV:
    case SPIRV::OpShiftRightArithmeticS:
    case SPIRV::OpShiftRightArithmeticV:
    case SPIRV::OpShiftRightLogicalS:
    case SPIRV::OpShiftRightLogicalV:
    case SPIRV::OpSignBitSet:
    case SPIRV::OpSizeOf:
    case SPIRV::OpSource:
    case SPIRV::OpSourceContinued:
    case SPIRV::OpSourceExtension:
    case SPIRV::OpSpecConstant:
    case SPIRV::OpSpecConstantComposite:
    case SPIRV::OpSpecConstantCompositeContinuedINTEL:
    case SPIRV::OpSpecConstantFalse:
    case SPIRV::OpSpecConstantOp:
    case SPIRV::OpSpecConstantTrue:
    case SPIRV::OpStore:
    case SPIRV::OpStrictFAddS:
    case SPIRV::OpStrictFAddV:
    case SPIRV::OpStrictFDivS:
    case SPIRV::OpStrictFDivV:
    case SPIRV::OpStrictFMulS:
    case SPIRV::OpStrictFMulV:
    case SPIRV::OpStrictFRemS:
    case SPIRV::OpStrictFRemV:
    case SPIRV::OpStrictFSubS:
    case SPIRV::OpStrictFSubV:
    case SPIRV::OpString:
    case SPIRV::OpSubgroup2DBlockLoadINTEL:
    case SPIRV::OpSubgroup2DBlockLoadTransformINTEL:
    case SPIRV::OpSubgroup2DBlockLoadTransposeINTEL:
    case SPIRV::OpSubgroup2DBlockPrefetchINTEL:
    case SPIRV::OpSubgroup2DBlockStoreINTEL:
    case SPIRV::OpSubgroupBlockReadINTEL:
    case SPIRV::OpSubgroupBlockWriteINTEL:
    case SPIRV::OpSubgroupImageBlockReadINTEL:
    case SPIRV::OpSubgroupImageBlockWriteINTEL:
    case SPIRV::OpSubgroupImageMediaBlockReadINTEL:
    case SPIRV::OpSubgroupImageMediaBlockWriteINTEL:
    case SPIRV::OpSubgroupMatrixMultiplyAccumulateINTEL:
    case SPIRV::OpSubgroupShuffleDownINTEL:
    case SPIRV::OpSubgroupShuffleINTEL:
    case SPIRV::OpSubgroupShuffleUpINTEL:
    case SPIRV::OpSubgroupShuffleXorINTEL:
    case SPIRV::OpSwitch:
    case SPIRV::OpTranspose:
    case SPIRV::OpTypeAccelerationStructureNV:
    case SPIRV::OpTypeArray:
    case SPIRV::OpTypeBool:
    case SPIRV::OpTypeCooperativeMatrixKHR:
    case SPIRV::OpTypeCooperativeMatrixNV:
    case SPIRV::OpTypeDeviceEvent:
    case SPIRV::OpTypeEvent:
    case SPIRV::OpTypeFloat:
    case SPIRV::OpTypeForwardPointer:
    case SPIRV::OpTypeFunction:
    case SPIRV::OpTypeImage:
    case SPIRV::OpTypeInt:
    case SPIRV::OpTypeMatrix:
    case SPIRV::OpTypeNamedBarrier:
    case SPIRV::OpTypeOpaque:
    case SPIRV::OpTypePipe:
    case SPIRV::OpTypePipeStorage:
    case SPIRV::OpTypePointer:
    case SPIRV::OpTypeQueue:
    case SPIRV::OpTypeReserveId:
    case SPIRV::OpTypeRuntimeArray:
    case SPIRV::OpTypeSampledImage:
    case SPIRV::OpTypeSampler:
    case SPIRV::OpTypeStruct:
    case SPIRV::OpTypeStructContinuedINTEL:
    case SPIRV::OpTypeVector:
    case SPIRV::OpTypeVoid:
    case SPIRV::OpUConvert:
    case SPIRV::OpUDivS:
    case SPIRV::OpUDivV:
    case SPIRV::OpUDot:
    case SPIRV::OpUDotAccSat:
    case SPIRV::OpUGreaterThan:
    case SPIRV::OpUGreaterThanEqual:
    case SPIRV::OpULessThan:
    case SPIRV::OpULessThanEqual:
    case SPIRV::OpUModS:
    case SPIRV::OpUModV:
    case SPIRV::OpUMulExtended:
    case SPIRV::OpUndef:
    case SPIRV::OpUnordered:
    case SPIRV::OpUnreachable:
    case SPIRV::OpVariable:
    case SPIRV::OpVariableLengthArrayINTEL:
    case SPIRV::OpVectorExtractDynamic:
    case SPIRV::OpVectorInsertDynamic:
    case SPIRV::OpVectorShuffle:
    case SPIRV::OpVectorTimesMatrix:
    case SPIRV::OpVectorTimesScalar:
    case SPIRV::OpWritePipe:
    case SPIRV::OpWritePipeBlockingALTERA: {
      break;
    }
  default:
    reportUnsupportedInst(MI);
  }
  return Value;
}

#ifdef GET_OPERAND_BIT_OFFSET
#undef GET_OPERAND_BIT_OFFSET

uint32_t SPIRVMCCodeEmitter::getOperandBitOffset(const MCInst &MI,
    unsigned OpNum,
    const MCSubtargetInfo &STI) const {
  switch (MI.getOpcode()) {
    case SPIRV::OpAccessChain:
    case SPIRV::OpAliasDomainDeclINTEL:
    case SPIRV::OpAliasScopeDeclINTEL:
    case SPIRV::OpAliasScopeListDeclINTEL:
    case SPIRV::OpAll:
    case SPIRV::OpAny:
    case SPIRV::OpArbitraryFloatACosALTERA:
    case SPIRV::OpArbitraryFloatACosPiALTERA:
    case SPIRV::OpArbitraryFloatASinALTERA:
    case SPIRV::OpArbitraryFloatASinPiALTERA:
    case SPIRV::OpArbitraryFloatATan2ALTERA:
    case SPIRV::OpArbitraryFloatATanALTERA:
    case SPIRV::OpArbitraryFloatATanPiALTERA:
    case SPIRV::OpArbitraryFloatAddALTERA:
    case SPIRV::OpArbitraryFloatCastALTERA:
    case SPIRV::OpArbitraryFloatCastFromIntALTERA:
    case SPIRV::OpArbitraryFloatCastToIntALTERA:
    case SPIRV::OpArbitraryFloatCbrtALTERA:
    case SPIRV::OpArbitraryFloatCosALTERA:
    case SPIRV::OpArbitraryFloatCosPiALTERA:
    case SPIRV::OpArbitraryFloatDivALTERA:
    case SPIRV::OpArbitraryFloatEQALTERA:
    case SPIRV::OpArbitraryFloatExp10ALTERA:
    case SPIRV::OpArbitraryFloatExp2ALTERA:
    case SPIRV::OpArbitraryFloatExpALTERA:
    case SPIRV::OpArbitraryFloatExpm1ALTERA:
    case SPIRV::OpArbitraryFloatGEALTERA:
    case SPIRV::OpArbitraryFloatGTALTERA:
    case SPIRV::OpArbitraryFloatHypotALTERA:
    case SPIRV::OpArbitraryFloatLEALTERA:
    case SPIRV::OpArbitraryFloatLTALTERA:
    case SPIRV::OpArbitraryFloatLog10ALTERA:
    case SPIRV::OpArbitraryFloatLog1pALTERA:
    case SPIRV::OpArbitraryFloatLog2ALTERA:
    case SPIRV::OpArbitraryFloatLogALTERA:
    case SPIRV::OpArbitraryFloatMulALTERA:
    case SPIRV::OpArbitraryFloatPowALTERA:
    case SPIRV::OpArbitraryFloatPowNALTERA:
    case SPIRV::OpArbitraryFloatPowRALTERA:
    case SPIRV::OpArbitraryFloatRSqrtALTERA:
    case SPIRV::OpArbitraryFloatRecipALTERA:
    case SPIRV::OpArbitraryFloatSinALTERA:
    case SPIRV::OpArbitraryFloatSinCosALTERA:
    case SPIRV::OpArbitraryFloatSinCosPiALTERA:
    case SPIRV::OpArbitraryFloatSinPiALTERA:
    case SPIRV::OpArbitraryFloatSqrtALTERA:
    case SPIRV::OpArbitraryFloatSubALTERA:
    case SPIRV::OpArithmeticFenceEXT:
    case SPIRV::OpArrayLength:
    case SPIRV::OpAsmCallINTEL:
    case SPIRV::OpAsmINTEL:
    case SPIRV::OpAsmTargetINTEL:
    case SPIRV::OpAssumeTrueKHR:
    case SPIRV::OpAtomicAnd:
    case SPIRV::OpAtomicCompareExchange:
    case SPIRV::OpAtomicCompareExchangeWeak:
    case SPIRV::OpAtomicExchange:
    case SPIRV::OpAtomicFAddEXT:
    case SPIRV::OpAtomicFMaxEXT:
    case SPIRV::OpAtomicFMinEXT:
    case SPIRV::OpAtomicFlagClear:
    case SPIRV::OpAtomicFlagTestAndSet:
    case SPIRV::OpAtomicIAdd:
    case SPIRV::OpAtomicIDecrement:
    case SPIRV::OpAtomicIIncrement:
    case SPIRV::OpAtomicISub:
    case SPIRV::OpAtomicLoad:
    case SPIRV::OpAtomicOr:
    case SPIRV::OpAtomicSMax:
    case SPIRV::OpAtomicSMin:
    case SPIRV::OpAtomicStore:
    case SPIRV::OpAtomicUMax:
    case SPIRV::OpAtomicUMin:
    case SPIRV::OpAtomicXor:
    case SPIRV::OpBitCount:
    case SPIRV::OpBitFieldInsert:
    case SPIRV::OpBitFieldSExtract:
    case SPIRV::OpBitFieldUExtract:
    case SPIRV::OpBitReverse:
    case SPIRV::OpBitcast:
    case SPIRV::OpBitwiseAndS:
    case SPIRV::OpBitwiseAndV:
    case SPIRV::OpBitwiseFunctionINTEL:
    case SPIRV::OpBitwiseOrS:
    case SPIRV::OpBitwiseOrV:
    case SPIRV::OpBitwiseXorS:
    case SPIRV::OpBitwiseXorV:
    case SPIRV::OpBranch:
    case SPIRV::OpBranchConditional:
    case SPIRV::OpBuildNDRange:
    case SPIRV::OpCapability:
    case SPIRV::OpCaptureEventProfilingInfo:
    case SPIRV::OpCommitReadPipe:
    case SPIRV::OpCommitWritePipe:
    case SPIRV::OpCompositeConstruct:
    case SPIRV::OpCompositeConstructContinuedINTEL:
    case SPIRV::OpCompositeExtract:
    case SPIRV::OpCompositeInsert:
    case SPIRV::OpConstantComposite:
    case SPIRV::OpConstantCompositeContinuedINTEL:
    case SPIRV::OpConstantF:
    case SPIRV::OpConstantFalse:
    case SPIRV::OpConstantFunctionPointerINTEL:
    case SPIRV::OpConstantI:
    case SPIRV::OpConstantNull:
    case SPIRV::OpConstantSampler:
    case SPIRV::OpConstantTrue:
    case SPIRV::OpControlBarrier:
    case SPIRV::OpControlBarrierArriveINTEL:
    case SPIRV::OpControlBarrierWaitINTEL:
    case SPIRV::OpConvertBF16ToFINTEL:
    case SPIRV::OpConvertFToBF16INTEL:
    case SPIRV::OpConvertFToS:
    case SPIRV::OpConvertFToU:
    case SPIRV::OpConvertHandleToImageINTEL:
    case SPIRV::OpConvertHandleToSampledImageINTEL:
    case SPIRV::OpConvertHandleToSamplerINTEL:
    case SPIRV::OpConvertPtrToU:
    case SPIRV::OpConvertSToF:
    case SPIRV::OpConvertUToF:
    case SPIRV::OpConvertUToPtr:
    case SPIRV::OpCooperativeMatrixConstructCheckedINTEL:
    case SPIRV::OpCooperativeMatrixGetElementCoordINTEL:
    case SPIRV::OpCooperativeMatrixLengthKHR:
    case SPIRV::OpCooperativeMatrixLoadCheckedINTEL:
    case SPIRV::OpCooperativeMatrixLoadKHR:
    case SPIRV::OpCooperativeMatrixMulAddKHR:
    case SPIRV::OpCooperativeMatrixPrefetchINTEL:
    case SPIRV::OpCooperativeMatrixStoreCheckedINTEL:
    case SPIRV::OpCooperativeMatrixStoreKHR:
    case SPIRV::OpCopyLogical:
    case SPIRV::OpCopyMemory:
    case SPIRV::OpCopyMemorySized:
    case SPIRV::OpCopyObject:
    case SPIRV::OpCreateUserEvent:
    case SPIRV::OpCrossWorkgroupCastToPtrINTEL:
    case SPIRV::OpDPdx:
    case SPIRV::OpDPdxCoarse:
    case SPIRV::OpDPdxFine:
    case SPIRV::OpDPdy:
    case SPIRV::OpDPdyCoarse:
    case SPIRV::OpDPdyFine:
    case SPIRV::OpDecorate:
    case SPIRV::OpDecorateId:
    case SPIRV::OpDecorateString:
    case SPIRV::OpDemoteToHelperInvocation:
    case SPIRV::OpDot:
    case SPIRV::OpEmitStreamVertex:
    case SPIRV::OpEmitVertex:
    case SPIRV::OpEndPrimitive:
    case SPIRV::OpEndStreamPrimitive:
    case SPIRV::OpEnqueueKernel:
    case SPIRV::OpEntryPoint:
    case SPIRV::OpExecutionMode:
    case SPIRV::OpExecutionModeId:
    case SPIRV::OpExpectKHR:
    case SPIRV::OpExtInst:
    case SPIRV::OpExtInstImport:
    case SPIRV::OpExtension:
    case SPIRV::OpFAddS:
    case SPIRV::OpFAddV:
    case SPIRV::OpFConvert:
    case SPIRV::OpFDivS:
    case SPIRV::OpFDivV:
    case SPIRV::OpFMod:
    case SPIRV::OpFMulS:
    case SPIRV::OpFMulV:
    case SPIRV::OpFNegate:
    case SPIRV::OpFNegateV:
    case SPIRV::OpFOrdEqual:
    case SPIRV::OpFOrdGreaterThan:
    case SPIRV::OpFOrdGreaterThanEqual:
    case SPIRV::OpFOrdLessThan:
    case SPIRV::OpFOrdLessThanEqual:
    case SPIRV::OpFOrdNotEqual:
    case SPIRV::OpFRemS:
    case SPIRV::OpFRemV:
    case SPIRV::OpFSubS:
    case SPIRV::OpFSubV:
    case SPIRV::OpFUnordEqual:
    case SPIRV::OpFUnordGreaterThan:
    case SPIRV::OpFUnordGreaterThanEqual:
    case SPIRV::OpFUnordLessThan:
    case SPIRV::OpFUnordLessThanEqual:
    case SPIRV::OpFUnordNotEqual:
    case SPIRV::OpFixedCosALTERA:
    case SPIRV::OpFixedCosPiALTERA:
    case SPIRV::OpFixedExpALTERA:
    case SPIRV::OpFixedLogALTERA:
    case SPIRV::OpFixedRecipALTERA:
    case SPIRV::OpFixedRsqrtALTERA:
    case SPIRV::OpFixedSinALTERA:
    case SPIRV::OpFixedSinCosALTERA:
    case SPIRV::OpFixedSinCosPiALTERA:
    case SPIRV::OpFixedSinPiALTERA:
    case SPIRV::OpFixedSqrtALTERA:
    case SPIRV::OpFmaKHR:
    case SPIRV::OpFunction:
    case SPIRV::OpFunctionCall:
    case SPIRV::OpFunctionEnd:
    case SPIRV::OpFunctionParameter:
    case SPIRV::OpFunctionPointerCallINTEL:
    case SPIRV::OpFwidth:
    case SPIRV::OpFwidthCoarse:
    case SPIRV::OpFwidthFine:
    case SPIRV::OpGenericCastToPtr:
    case SPIRV::OpGenericCastToPtrExplicit:
    case SPIRV::OpGenericPtrMemSemantics:
    case SPIRV::OpGetDefaultQueue:
    case SPIRV::OpGetMaxPipePackets:
    case SPIRV::OpGetNumPipePackets:
    case SPIRV::OpGroupAll:
    case SPIRV::OpGroupAny:
    case SPIRV::OpGroupAsyncCopy:
    case SPIRV::OpGroupBitwiseAndKHR:
    case SPIRV::OpGroupBitwiseOrKHR:
    case SPIRV::OpGroupBitwiseXorKHR:
    case SPIRV::OpGroupBroadcast:
    case SPIRV::OpGroupCommitReadPipe:
    case SPIRV::OpGroupCommitWritePipe:
    case SPIRV::OpGroupFAdd:
    case SPIRV::OpGroupFMax:
    case SPIRV::OpGroupFMin:
    case SPIRV::OpGroupFMulKHR:
    case SPIRV::OpGroupIAdd:
    case SPIRV::OpGroupIMulKHR:
    case SPIRV::OpGroupLogicalAndKHR:
    case SPIRV::OpGroupLogicalOrKHR:
    case SPIRV::OpGroupLogicalXorKHR:
    case SPIRV::OpGroupNonUniformAll:
    case SPIRV::OpGroupNonUniformAllEqual:
    case SPIRV::OpGroupNonUniformAny:
    case SPIRV::OpGroupNonUniformBallot:
    case SPIRV::OpGroupNonUniformBallotBitCount:
    case SPIRV::OpGroupNonUniformBallotBitExtract:
    case SPIRV::OpGroupNonUniformBallotFindLSB:
    case SPIRV::OpGroupNonUniformBallotFindMSB:
    case SPIRV::OpGroupNonUniformBitwiseAnd:
    case SPIRV::OpGroupNonUniformBitwiseOr:
    case SPIRV::OpGroupNonUniformBitwiseXor:
    case SPIRV::OpGroupNonUniformBroadcast:
    case SPIRV::OpGroupNonUniformBroadcastFirst:
    case SPIRV::OpGroupNonUniformElect:
    case SPIRV::OpGroupNonUniformFAdd:
    case SPIRV::OpGroupNonUniformFMax:
    case SPIRV::OpGroupNonUniformFMin:
    case SPIRV::OpGroupNonUniformFMul:
    case SPIRV::OpGroupNonUniformIAdd:
    case SPIRV::OpGroupNonUniformIMul:
    case SPIRV::OpGroupNonUniformInverseBallot:
    case SPIRV::OpGroupNonUniformLogicalAnd:
    case SPIRV::OpGroupNonUniformLogicalOr:
    case SPIRV::OpGroupNonUniformLogicalXor:
    case SPIRV::OpGroupNonUniformQuadSwap:
    case SPIRV::OpGroupNonUniformRotateKHR:
    case SPIRV::OpGroupNonUniformSMax:
    case SPIRV::OpGroupNonUniformSMin:
    case SPIRV::OpGroupNonUniformShuffle:
    case SPIRV::OpGroupNonUniformShuffleDown:
    case SPIRV::OpGroupNonUniformShuffleUp:
    case SPIRV::OpGroupNonUniformShuffleXor:
    case SPIRV::OpGroupNonUniformUMax:
    case SPIRV::OpGroupNonUniformUMin:
    case SPIRV::OpGroupReserveReadPipePackets:
    case SPIRV::OpGroupReserveWritePipePackets:
    case SPIRV::OpGroupSMax:
    case SPIRV::OpGroupSMin:
    case SPIRV::OpGroupUMax:
    case SPIRV::OpGroupUMin:
    case SPIRV::OpGroupWaitEvents:
    case SPIRV::OpIAddCarryS:
    case SPIRV::OpIAddCarryV:
    case SPIRV::OpIAddS:
    case SPIRV::OpIAddV:
    case SPIRV::OpIEqual:
    case SPIRV::OpIMulS:
    case SPIRV::OpIMulV:
    case SPIRV::OpINotEqual:
    case SPIRV::OpISubBorrowS:
    case SPIRV::OpISubBorrowV:
    case SPIRV::OpISubS:
    case SPIRV::OpISubV:
    case SPIRV::OpImage:
    case SPIRV::OpImageDrefGather:
    case SPIRV::OpImageFetch:
    case SPIRV::OpImageGather:
    case SPIRV::OpImageQueryFormat:
    case SPIRV::OpImageQueryLevels:
    case SPIRV::OpImageQueryLod:
    case SPIRV::OpImageQueryOrder:
    case SPIRV::OpImageQuerySamples:
    case SPIRV::OpImageQuerySize:
    case SPIRV::OpImageQuerySizeLod:
    case SPIRV::OpImageRead:
    case SPIRV::OpImageSampleDrefExplicitLod:
    case SPIRV::OpImageSampleDrefImplicitLod:
    case SPIRV::OpImageSampleExplicitLod:
    case SPIRV::OpImageSampleFootprintNV:
    case SPIRV::OpImageSampleImplicitLod:
    case SPIRV::OpImageSampleProjDrefExplicitLod:
    case SPIRV::OpImageSampleProjDrefImplicitLod:
    case SPIRV::OpImageSampleProjExplicitLod:
    case SPIRV::OpImageSampleProjImplicitLod:
    case SPIRV::OpImageSparseDrefGather:
    case SPIRV::OpImageSparseFetch:
    case SPIRV::OpImageSparseGather:
    case SPIRV::OpImageSparseRead:
    case SPIRV::OpImageSparseSampleDrefExplicitLod:
    case SPIRV::OpImageSparseSampleDrefImplicitLod:
    case SPIRV::OpImageSparseSampleExplicitLod:
    case SPIRV::OpImageSparseSampleImplicitLod:
    case SPIRV::OpImageSparseSampleProjDrefExplicitLod:
    case SPIRV::OpImageSparseSampleProjDrefImplicitLod:
    case SPIRV::OpImageSparseSampleProjExplicitLod:
    case SPIRV::OpImageSparseSampleProjImplicitLod:
    case SPIRV::OpImageSparseTexelsResident:
    case SPIRV::OpImageTexelPointer:
    case SPIRV::OpImageWrite:
    case SPIRV::OpInBoundsAccessChain:
    case SPIRV::OpInBoundsPtrAccessChain:
    case SPIRV::OpIsFinite:
    case SPIRV::OpIsInf:
    case SPIRV::OpIsNan:
    case SPIRV::OpIsNormal:
    case SPIRV::OpIsValidEvent:
    case SPIRV::OpIsValidReserveId:
    case SPIRV::OpKill:
    case SPIRV::OpLabel:
    case SPIRV::OpLessOrGreater:
    case SPIRV::OpLifetimeStart:
    case SPIRV::OpLifetimeStop:
    case SPIRV::OpLine:
    case SPIRV::OpLoad:
    case SPIRV::OpLogicalAnd:
    case SPIRV::OpLogicalEqual:
    case SPIRV::OpLogicalNot:
    case SPIRV::OpLogicalNotEqual:
    case SPIRV::OpLogicalOr:
    case SPIRV::OpLoopControlINTEL:
    case SPIRV::OpLoopMerge:
    case SPIRV::OpMaskedGatherINTEL:
    case SPIRV::OpMaskedScatterINTEL:
    case SPIRV::OpMatrixTimesMatrix:
    case SPIRV::OpMatrixTimesScalar:
    case SPIRV::OpMatrixTimesVector:
    case SPIRV::OpMemberDecorate:
    case SPIRV::OpMemberDecorateString:
    case SPIRV::OpMemberName:
    case SPIRV::OpMemoryBarrier:
    case SPIRV::OpMemoryModel:
    case SPIRV::OpMemoryNamedBarrier:
    case SPIRV::OpModuleProcessed:
    case SPIRV::OpName:
    case SPIRV::OpNamedBarrierInitialize:
    case SPIRV::OpNoLine:
    case SPIRV::OpNop:
    case SPIRV::OpNot:
    case SPIRV::OpOrdered:
    case SPIRV::OpOuterProduct:
    case SPIRV::OpPhi:
    case SPIRV::OpPredicatedLoadINTEL:
    case SPIRV::OpPredicatedStoreINTEL:
    case SPIRV::OpPtrAccessChain:
    case SPIRV::OpPtrCastToCrossWorkgroupINTEL:
    case SPIRV::OpPtrCastToGeneric:
    case SPIRV::OpPtrDiff:
    case SPIRV::OpPtrEqual:
    case SPIRV::OpPtrNotEqual:
    case SPIRV::OpQuantizeToF16:
    case SPIRV::OpReadClockKHR:
    case SPIRV::OpReadPipe:
    case SPIRV::OpReadPipeBlockingALTERA:
    case SPIRV::OpReleaseEvent:
    case SPIRV::OpReserveReadPipePackets:
    case SPIRV::OpReserveWritePipePackets:
    case SPIRV::OpReservedReadPipe:
    case SPIRV::OpReservedWritePipe:
    case SPIRV::OpRestoreMemoryINTEL:
    case SPIRV::OpRetainEvent:
    case SPIRV::OpReturn:
    case SPIRV::OpReturnValue:
    case SPIRV::OpRoundFToTF32INTEL:
    case SPIRV::OpSConvert:
    case SPIRV::OpSDivS:
    case SPIRV::OpSDivV:
    case SPIRV::OpSDot:
    case SPIRV::OpSDotAccSat:
    case SPIRV::OpSGreaterThan:
    case SPIRV::OpSGreaterThanEqual:
    case SPIRV::OpSLessThan:
    case SPIRV::OpSLessThanEqual:
    case SPIRV::OpSMod:
    case SPIRV::OpSMulExtended:
    case SPIRV::OpSNegate:
    case SPIRV::OpSRemS:
    case SPIRV::OpSRemV:
    case SPIRV::OpSUDot:
    case SPIRV::OpSUDotAccSat:
    case SPIRV::OpSampledImage:
    case SPIRV::OpSatConvertSToU:
    case SPIRV::OpSatConvertUToS:
    case SPIRV::OpSaveMemoryINTEL:
    case SPIRV::OpSelectSFSCond:
    case SPIRV::OpSelectSFVCond:
    case SPIRV::OpSelectSISCond:
    case SPIRV::OpSelectSIVCond:
    case SPIRV::OpSelectSPSCond:
    case SPIRV::OpSelectSPVCond:
    case SPIRV::OpSelectVFSCond:
    case SPIRV::OpSelectVFVCond:
    case SPIRV::OpSelectVISCond:
    case SPIRV::OpSelectVIVCond:
    case SPIRV::OpSelectVPSCond:
    case SPIRV::OpSelectVPVCond:
    case SPIRV::OpSelectionMerge:
    case SPIRV::OpSetUserEventStatus:
    case SPIRV::OpShiftLeftLogicalS:
    case SPIRV::OpShiftLeftLogicalV:
    case SPIRV::OpShiftRightArithmeticS:
    case SPIRV::OpShiftRightArithmeticV:
    case SPIRV::OpShiftRightLogicalS:
    case SPIRV::OpShiftRightLogicalV:
    case SPIRV::OpSignBitSet:
    case SPIRV::OpSizeOf:
    case SPIRV::OpSource:
    case SPIRV::OpSourceContinued:
    case SPIRV::OpSourceExtension:
    case SPIRV::OpSpecConstant:
    case SPIRV::OpSpecConstantComposite:
    case SPIRV::OpSpecConstantCompositeContinuedINTEL:
    case SPIRV::OpSpecConstantFalse:
    case SPIRV::OpSpecConstantOp:
    case SPIRV::OpSpecConstantTrue:
    case SPIRV::OpStore:
    case SPIRV::OpStrictFAddS:
    case SPIRV::OpStrictFAddV:
    case SPIRV::OpStrictFDivS:
    case SPIRV::OpStrictFDivV:
    case SPIRV::OpStrictFMulS:
    case SPIRV::OpStrictFMulV:
    case SPIRV::OpStrictFRemS:
    case SPIRV::OpStrictFRemV:
    case SPIRV::OpStrictFSubS:
    case SPIRV::OpStrictFSubV:
    case SPIRV::OpString:
    case SPIRV::OpSubgroup2DBlockLoadINTEL:
    case SPIRV::OpSubgroup2DBlockLoadTransformINTEL:
    case SPIRV::OpSubgroup2DBlockLoadTransposeINTEL:
    case SPIRV::OpSubgroup2DBlockPrefetchINTEL:
    case SPIRV::OpSubgroup2DBlockStoreINTEL:
    case SPIRV::OpSubgroupBlockReadINTEL:
    case SPIRV::OpSubgroupBlockWriteINTEL:
    case SPIRV::OpSubgroupImageBlockReadINTEL:
    case SPIRV::OpSubgroupImageBlockWriteINTEL:
    case SPIRV::OpSubgroupImageMediaBlockReadINTEL:
    case SPIRV::OpSubgroupImageMediaBlockWriteINTEL:
    case SPIRV::OpSubgroupMatrixMultiplyAccumulateINTEL:
    case SPIRV::OpSubgroupShuffleDownINTEL:
    case SPIRV::OpSubgroupShuffleINTEL:
    case SPIRV::OpSubgroupShuffleUpINTEL:
    case SPIRV::OpSubgroupShuffleXorINTEL:
    case SPIRV::OpSwitch:
    case SPIRV::OpTranspose:
    case SPIRV::OpTypeAccelerationStructureNV:
    case SPIRV::OpTypeArray:
    case SPIRV::OpTypeBool:
    case SPIRV::OpTypeCooperativeMatrixKHR:
    case SPIRV::OpTypeCooperativeMatrixNV:
    case SPIRV::OpTypeDeviceEvent:
    case SPIRV::OpTypeEvent:
    case SPIRV::OpTypeFloat:
    case SPIRV::OpTypeForwardPointer:
    case SPIRV::OpTypeFunction:
    case SPIRV::OpTypeImage:
    case SPIRV::OpTypeInt:
    case SPIRV::OpTypeMatrix:
    case SPIRV::OpTypeNamedBarrier:
    case SPIRV::OpTypeOpaque:
    case SPIRV::OpTypePipe:
    case SPIRV::OpTypePipeStorage:
    case SPIRV::OpTypePointer:
    case SPIRV::OpTypeQueue:
    case SPIRV::OpTypeReserveId:
    case SPIRV::OpTypeRuntimeArray:
    case SPIRV::OpTypeSampledImage:
    case SPIRV::OpTypeSampler:
    case SPIRV::OpTypeStruct:
    case SPIRV::OpTypeStructContinuedINTEL:
    case SPIRV::OpTypeVector:
    case SPIRV::OpTypeVoid:
    case SPIRV::OpUConvert:
    case SPIRV::OpUDivS:
    case SPIRV::OpUDivV:
    case SPIRV::OpUDot:
    case SPIRV::OpUDotAccSat:
    case SPIRV::OpUGreaterThan:
    case SPIRV::OpUGreaterThanEqual:
    case SPIRV::OpULessThan:
    case SPIRV::OpULessThanEqual:
    case SPIRV::OpUModS:
    case SPIRV::OpUModV:
    case SPIRV::OpUMulExtended:
    case SPIRV::OpUndef:
    case SPIRV::OpUnordered:
    case SPIRV::OpUnreachable:
    case SPIRV::OpVariable:
    case SPIRV::OpVariableLengthArrayINTEL:
    case SPIRV::OpVectorExtractDynamic:
    case SPIRV::OpVectorInsertDynamic:
    case SPIRV::OpVectorShuffle:
    case SPIRV::OpVectorTimesMatrix:
    case SPIRV::OpVectorTimesScalar:
    case SPIRV::OpWritePipe:
    case SPIRV::OpWritePipeBlockingALTERA: {
      break;
    }
  default:
    reportUnsupportedInst(MI);
  }
  reportUnsupportedOperand(MI, OpNum);
}

#endif // GET_OPERAND_BIT_OFFSET

