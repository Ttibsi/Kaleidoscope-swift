#ifdef GET_AccessQualifier_DECL
enum AccessQualifier {
  None = 3,
  ReadOnly = 0,
  ReadWrite = 2,
  WriteOnly = 1,
};
#endif

#ifdef GET_AddressingModel_DECL
enum AddressingModel {
  Logical = 0,
  Physical32 = 1,
  Physical64 = 2,
  PhysicalStorageBuffer64EXT = 5348,
};
#endif

#ifdef GET_BuiltIn_DECL
enum BuiltIn {
  BaryCoordNV = 5286,
  BaryCoordNoPerspAMD = 4492,
  BaryCoordNoPerspCentroidAMD = 4493,
  BaryCoordNoPerspNV = 5287,
  BaryCoordNoPerspSampleAMD = 4494,
  BaryCoordPullModel = 4498,
  BaryCoordSmoothAMD = 4495,
  BaryCoordSmoothCentroid = 4496,
  BaryCoordSmoothSample = 4497,
  BaseInstance = 4425,
  BaseVertex = 4424,
  ClipDistancePerViewNV = 5277,
  ClipDistanceVariable = 3,
  CullDistancePerViewNV = 5278,
  CullDistanceVariable = 4,
  DeviceIndex = 4438,
  DrawIndex = 4426,
  EnqueuedWorkgroupSize = 32,
  FragCoord = 15,
  FragDepth = 22,
  FragInvocationCountEXT = 5293,
  FragSizeEXT = 5292,
  FragStencilRefEXT = 5014,
  FrontFacing = 17,
  FullyCoveredEXT = 5264,
  GlobalInvocationId = 28,
  GlobalLinearId = 34,
  GlobalOffset = 33,
  GlobalSize = 31,
  HelperInvocation = 23,
  HitKindNV = 5333,
  HitTNV = 5332,
  IncomingRayFlagsNV = 5351,
  InstanceCustomIndexNV = 5327,
  InstanceId = 6,
  InstanceIndex = 43,
  InvocationId = 8,
  LaunchIdNV = 5319,
  LaunchSizeNV = 5320,
  Layer = 9,
  LayerPerViewNV = 5279,
  LocalInvocationId = 27,
  LocalInvocationIndex = 29,
  MeshViewCountNV = 5280,
  MeshViewIndices = 5281,
  NumEnqueuedSubgroups = 39,
  NumSubgroups = 38,
  NumWorkgroups = 24,
  ObjectRayDirectionNV = 5324,
  ObjectRayOriginNV = 5323,
  ObjectToWorldNV = 5330,
  PackedVectorFormat4x8Bit = 0,
  PatchVertices = 14,
  PointCoord = 16,
  PointSize = 1,
  Position = 0,
  PositionPerViewNV = 5261,
  PrimitiveCountNV = 5275,
  PrimitiveId = 7,
  PrimitiveIndicesNV = 5276,
  RayTmaxNV = 5326,
  RayTminNV = 5325,
  SampleId = 18,
  SampleMask = 20,
  SamplePosition = 19,
  SecondaryPositionNV = 5257,
  SecondaryViewportMaskNV = 5258,
  SubgroupEqMask = 4416,
  SubgroupGeMask = 4417,
  SubgroupGtMask = 4418,
  SubgroupId = 40,
  SubgroupLeMask = 4419,
  SubgroupLocalInvocationId = 41,
  SubgroupLtMask = 4420,
  SubgroupMaxSize = 37,
  SubgroupSize = 36,
  TaskCountNV = 5274,
  TessCoord = 13,
  TessLevelInner = 12,
  TessLevelOuter = 11,
  VertexId = 5,
  VertexIndex = 42,
  ViewIndex = 4440,
  ViewportIndex = 10,
  ViewportMaskNV = 5253,
  ViewportMaskPerViewNV = 5262,
  WorkDim = 30,
  WorkgroupId = 26,
  WorkgroupSize = 25,
  WorldRayDirectionNV = 5322,
  WorldRayOriginNV = 5321,
  WorldToObjectNV = 5331,
};
#endif

#ifdef GET_BuiltinGroup_DECL
enum BuiltinGroup {
  ArbitraryFloatingPoint = 0,
  ArbitraryPrecisionFixedPoint = 1,
  AsyncCopy = 2,
  Atomic = 3,
  AtomicFloating = 4,
  Barrier = 5,
  BindlessINTEL = 6,
  Block2DLoadStore = 7,
  BlockingPipes = 8,
  CastToPtr = 9,
  Construct = 10,
  Convert = 11,
  CoopMatr = 12,
  Dot = 13,
  Enqueue = 14,
  Extended = 15,
  ExtendedBitOps = 16,
  GetQuery = 17,
  Group = 18,
  GroupUniform = 19,
  ICarryBorrow = 20,
  ImageChannelDataTypes = 21,
  ImageMiscQuery = 22,
  ImageSizeQuery = 23,
  IntegerDot = 24,
  IntelSubgroups = 25,
  KernelClock = 26,
  LoadStore = 27,
  Pipe = 28,
  PredicatedLoadStore = 29,
  ReadImage = 30,
  Relational = 31,
  SampleImage = 32,
  Select = 33,
  SpecConstant = 34,
  TernaryBitwiseINTEL = 35,
  Variable = 36,
  VectorLoadStore = 37,
  Wave = 38,
  WriteImage = 39,
};
#endif

#ifdef GET_CLMemoryFenceFlags_DECL
enum CLMemoryFenceFlags {
  CLK_GLOBAL_MEM_FENCE = 2,
  CLK_IMAGE_MEM_FENCE = 4,
  CLK_LOCAL_MEM_FENCE = 1,
};
#endif

#ifdef GET_CLMemoryScope_DECL
enum CLMemoryScope {
  memory_scope_all_svm_devices = 3,
  memory_scope_device = 2,
  memory_scope_sub_group = 4,
  memory_scope_work_group = 1,
  memory_scope_work_item = 0,
};
#endif

#ifdef GET_CLSamplerAddressingMode_DECL
enum CLSamplerAddressingMode {
  CLK_ADDRESS_CLAMP = 4,
  CLK_ADDRESS_CLAMP_TO_EDGE = 2,
  CLK_ADDRESS_MIRRORED_REPEAT = 8,
  CLK_ADDRESS_MODE_MASK = 14,
  CLK_ADDRESS_NONE = 0,
  CLK_ADDRESS_REPEAT = 6,
  CLK_FILTER_LINEAR = 32,
  CLK_FILTER_NEAREST = 16,
  CLK_NORMALIZED_COORDS_FALSE = 0,
  CLK_NORMALIZED_COORDS_TRUE = 1,
};
#endif

#ifdef GET_Capability_DECL
enum Capability {
  Addresses = 4,
  ArbitraryPrecisionFixedPointALTERA = 5922,
  ArbitraryPrecisionFloatingPointALTERA = 5845,
  ArbitraryPrecisionIntegersALTERA = 5844,
  ArithmeticFenceEXT = 6144,
  AsmINTEL = 5606,
  AtomicBFloat16AddINTEL = 6255,
  AtomicBFloat16LoadStoreINTEL = 6262,
  AtomicBFloat16MinMaxINTEL = 6256,
  AtomicFloat16AddEXT = 6095,
  AtomicFloat16MinMaxEXT = 5616,
  AtomicFloat16VectorNV = 5404,
  AtomicFloat32AddEXT = 6033,
  AtomicFloat32MinMaxEXT = 5612,
  AtomicFloat64AddEXT = 6034,
  AtomicFloat64MinMaxEXT = 5613,
  AtomicInt16CompareExchangeINTEL = 6260,
  AtomicStorage = 21,
  AtomicStorageOps = 4445,
  BFloat16ArithmeticINTEL = 6226,
  BFloat16ConversionINTEL = 6115,
  BFloat16CooperativeMatrixKHR = 5118,
  BFloat16DotProductKHR = 5117,
  BFloat16TypeKHR = 5116,
  BindlessImagesINTEL = 6528,
  BitInstructions = 6025,
  BlockingPipesALTERA = 5945,
  CacheControlsINTEL = 6441,
  ClipDistance = 32,
  ComputeDerivativeGroupLinearNV = 5350,
  ComputeDerivativeGroupQuadsNV = 5288,
  CooperativeMatrixBFloat16ComponentTypeINTEL = 6437,
  CooperativeMatrixCheckedInstructionsINTEL = 6192,
  CooperativeMatrixInvocationInstructionsINTEL = 6435,
  CooperativeMatrixKHR = 6022,
  CooperativeMatrixNV = 5357,
  CooperativeMatrixPrefetchINTEL = 6411,
  CooperativeMatrixTF32ComponentTypeINTEL = 6436,
  CullDistance = 33,
  DemoteToHelperInvocation = 5379,
  DenormFlushToZero = 4465,
  DenormPreserve = 4464,
  DerivativeControl = 51,
  DeviceEnqueue = 19,
  DeviceGroup = 4437,
  DotProduct = 6019,
  DotProductInput4x8Bit = 6017,
  DotProductInput4x8BitPacked = 6018,
  DotProductInputAll = 6016,
  DrawParameters = 4427,
  ExpectAssumeKHR = 5629,
  FPMaxErrorINTEL = 6169,
  Float16 = 9,
  Float16Buffer = 8,
  Float16ImageAMD = 5008,
  Float64 = 10,
  FloatControls2 = 6029,
  FloatingPointModeINTEL = 5583,
  FmaKHR = 6030,
  FragmentBarycentricNV = 5284,
  FragmentDensityEXT = 5291,
  FragmentFullyCoveredEXT = 5265,
  FragmentMaskAMD = 5010,
  FunctionFloatControlINTEL = 5821,
  FunctionPointersINTEL = 5603,
  GenericPointer = 38,
  Geometry = 2,
  GeometryPointSize = 24,
  GeometryShaderPassthroughNV = 5251,
  GeometryStreams = 54,
  GlobalVariableFPGADecorationsINTEL = 6189,
  GlobalVariableHostAccessINTEL = 6187,
  GroupNonUniform = 61,
  GroupNonUniformArithmetic = 63,
  GroupNonUniformBallot = 64,
  GroupNonUniformClustered = 67,
  GroupNonUniformPartitionedNV = 5297,
  GroupNonUniformQuad = 68,
  GroupNonUniformRotateKHR = 6026,
  GroupNonUniformShuffle = 65,
  GroupNonUniformShuffleRelative = 66,
  GroupNonUniformVote = 62,
  GroupUniformArithmeticKHR = 6400,
  Groups = 18,
  HostAccessINTEL = 6188,
  Image1D = 44,
  ImageBasic = 13,
  ImageBuffer = 47,
  ImageCubeArray = 34,
  ImageFootprintNV = 5282,
  ImageGatherBiasLodAMD = 5009,
  ImageGatherExtended = 25,
  ImageMSArray = 48,
  ImageMipmap = 15,
  ImageQuery = 50,
  ImageReadWrite = 14,
  ImageReadWriteLodAMD = 5015,
  ImageRect = 36,
  IndirectReferencesINTEL = 5604,
  InputAttachment = 40,
  InputAttachmentArrayDynamicIndexingEXT = 5303,
  InputAttachmentArrayNonUniformIndexingEXT = 5310,
  Int4CooperativeMatrixINTEL = 5114,
  Int4TypeINTEL = 5112,
  Int8 = 39,
  Int16 = 22,
  Int16AtomicsINTEL = 6261,
  Int64 = 11,
  Int64Atomics = 12,
  InterpolationFunction = 52,
  Kernel = 6,
  KernelAttributesINTEL = 5892,
  Linkage = 5,
  LiteralSampler = 20,
  LongCompositesINTEL = 6089,
  MaskedGatherScatterINTEL = 6427,
  Matrix = 0,
  MemoryAccessAliasingINTEL = 5910,
  MeshShadingNV = 5266,
  MinLod = 42,
  MultiView = 4439,
  MultiViewport = 57,
  NamedBarrier = 59,
  OptNoneEXT = 6094,
  OptNoneINTEL = 6094,
  PackedCooperativeMatrixINTEL = 6434,
  PerViewAttributesNV = 5260,
  PhysicalStorageBufferAddressesEXT = 5347,
  PipeStorage = 60,
  Pipes = 17,
  PredicatedIOINTEL = 6257,
  RayTracingNV = 5340,
  RoundToInfinityINTEL = 5582,
  RoundingModeRTE = 4467,
  RoundingModeRTZ = 4468,
  RuntimeDescriptorArrayEXT = 5302,
  SampleMaskOverrideCoverageNV = 5249,
  SampleMaskPostDepthCoverage = 4447,
  SampleRateShading = 35,
  Sampled1D = 43,
  SampledBuffer = 46,
  SampledCubeArray = 45,
  SampledImageArrayDynamicIndexing = 29,
  SampledImageArrayNonUniformIndexingEXT = 5307,
  SampledRect = 37,
  Shader = 1,
  ShaderClockKHR = 5055,
  ShaderNonUniformEXT = 5301,
  ShaderStereoViewNV = 5259,
  ShaderViewportIndexLayerEXT = 5254,
  ShaderViewportMaskNV = 5255,
  SignedZeroInfNanPreserve = 4466,
  SparseResidency = 41,
  SplitBarrierINTEL = 6141,
  StencilExportEXT = 5013,
  StorageBuffer8BitAccess = 4448,
  StorageBuffer16BitAccess = 4433,
  StorageBufferArrayDynamicIndexing = 30,
  StorageBufferArrayNonUniformIndexingEXT = 5308,
  StorageImageArrayDynamicIndexing = 31,
  StorageImageArrayNonUniformIndexingEXT = 5309,
  StorageImageExtendedFormats = 49,
  StorageImageMultisample = 27,
  StorageImageReadWithoutFormat = 55,
  StorageImageWriteWithoutFormat = 56,
  StorageInputOutput16 = 4436,
  StoragePushConstant8 = 4450,
  StoragePushConstant16 = 4435,
  StorageTexelBufferArrayDynamicIndexingEXT = 5305,
  StorageTexelBufferArrayNonUniformIndexingEXT = 5312,
  StorageUniform16 = 4434,
  Subgroup2DBlockIOINTEL = 6228,
  Subgroup2DBlockTransformINTEL = 6229,
  Subgroup2DBlockTransposeINTEL = 6230,
  SubgroupAvcMotionEstimationChromaINTEL = 5698,
  SubgroupAvcMotionEstimationINTEL = 5696,
  SubgroupAvcMotionEstimationIntraINTEL = 5697,
  SubgroupBallotKHR = 4423,
  SubgroupBufferBlockIOINTEL = 5569,
  SubgroupDispatch = 58,
  SubgroupImageBlockIOINTEL = 5570,
  SubgroupImageMediaBlockIOINTEL = 5579,
  SubgroupMatrixMultiplyAccumulateINTEL = 6236,
  SubgroupShuffleINTEL = 5568,
  SubgroupVoteKHR = 4431,
  TensorFloat32RoundingINTEL = 6425,
  TernaryBitwiseFunctionINTEL = 6241,
  Tessellation = 3,
  TessellationPointSize = 23,
  TransformFeedback = 53,
  USMStorageClassesINTEL = 5935,
  UniformAndStorageBuffer8BitAccess = 4449,
  UniformBufferArrayDynamicIndexing = 28,
  UniformBufferArrayNonUniformIndexingEXT = 5306,
  UniformTexelBufferArrayDynamicIndexingEXT = 5304,
  UniformTexelBufferArrayNonUniformIndexingEXT = 5311,
  UnstructuredLoopControlsINTEL = 5886,
  VariableLengthArrayINTEL = 5817,
  VariablePointers = 4442,
  VariablePointersStorageBuffer = 4441,
  Vector16 = 7,
  VulkanMemoryModelDeviceScopeKHR = 5346,
  VulkanMemoryModelKHR = 5345,
};
#endif

#ifdef GET_CooperativeMatrixLayout_DECL
enum CooperativeMatrixLayout {
  RowMajorKHR = 0,
  ColumnMajorKHR = 1,
  PackedINTEL = 2,
};
#endif

#ifdef GET_CooperativeMatrixOperands_DECL
enum CooperativeMatrixOperands {
  NoneKHR = 0,
  MatrixASignedComponentsKHR = 1,
  MatrixBSignedComponentsKHR = 2,
  MatrixCSignedComponentsKHR = 4,
  MatrixResultSignedComponentsKHR = 8,
  SaturatingAccumulationKHR = 16,
  MatrixAAndBTF32ComponentsINTEL = 32,
  MatrixAAndBBFloat16ComponentsINTEL = 64,
  MatrixCBFloat16ComponentsINTEL = 128,
  MatrixResultBFloat16ComponentsINTEL = 256,
};
#endif

#ifdef GET_Decoration_DECL
enum Decoration {
  RelaxedPrecision = 0,
  SpecId = 1,
  Block = 2,
  BufferBlock = 3,
  RowMajor = 4,
  ColMajor = 5,
  ArrayStride = 6,
  MatrixStride = 7,
  GLSLShared = 8,
  GLSLPacked = 9,
  CPacked = 10,
  BuiltIn = 11,
  NoPerspective = 13,
  Flat = 14,
  Patch = 15,
  Centroid = 16,
  Sample = 17,
  Invariant = 18,
  Restrict = 19,
  Aliased = 20,
  Volatile = 21,
  Constant = 22,
  Coherent = 23,
  NonWritable = 24,
  NonReadable = 25,
  Uniform = 26,
  UniformId = 27,
  SaturatedConversion = 28,
  Stream = 29,
  Location = 30,
  Component = 31,
  Index = 32,
  Binding = 33,
  DescriptorSet = 34,
  Offset = 35,
  XfbBuffer = 36,
  XfbStride = 37,
  FuncParamAttr = 38,
  FPRoundingMode = 39,
  FPFastMathMode = 40,
  LinkageAttributes = 41,
  NoContraction = 42,
  InputAttachmentIndex = 43,
  Alignment = 44,
  MaxByteOffset = 45,
  AlignmentId = 46,
  MaxByteOffsetId = 47,
  NoSignedWrap = 4469,
  NoUnsignedWrap = 4470,
  ExplicitInterpAMD = 4999,
  OverrideCoverageNV = 5248,
  PassthroughNV = 5250,
  ViewportRelativeNV = 5252,
  SecondaryViewportRelativeNV = 5256,
  PerPrimitiveNV = 5271,
  PerViewNV = 5272,
  PerVertexNV = 5273,
  NonUniformEXT = 5300,
  CountBuffer = 5634,
  UserSemantic = 5635,
  RestrictPointerEXT = 5355,
  AliasedPointerEXT = 5356,
  ReferencedIndirectlyINTEL = 5602,
  ClobberINTEL = 5607,
  SideEffectsINTEL = 5608,
  ArgumentAttributeINTEL = 6409,
  CacheControlLoadINTEL = 6442,
  CacheControlStoreINTEL = 6443,
  HostAccessINTEL = 6188,
  InitModeINTEL = 6190,
  ImplementInRegisterMapINTEL = 6191,
  FunctionRoundingModeINTEL = 5822,
  FunctionDenormModeINTEL = 5823,
  FunctionFloatingPointModeINTEL = 6080,
  AliasScopeINTEL = 5914,
  NoAliasINTEL = 5915,
  FPMaxErrorDecorationINTEL = 6170,
};
#endif

#ifdef GET_Dim_DECL
enum Dim {
  DIM_1D = 0,
  DIM_2D = 1,
  DIM_3D = 2,
  DIM_Buffer = 5,
  DIM_Cube = 3,
  DIM_Rect = 4,
  DIM_SubpassData = 6,
};
#endif

#ifdef GET_Environment_DECL
enum Environment {
  EnvOpenCL = 0,
  EnvVulkan = 1,
};
#endif

#ifdef GET_ExecutionMode_DECL
enum ExecutionMode {
  Invocations = 0,
  SpacingEqual = 1,
  SpacingFractionalEven = 2,
  SpacingFractionalOdd = 3,
  VertexOrderCw = 4,
  VertexOrderCcw = 5,
  PixelCenterInteger = 6,
  OriginUpperLeft = 7,
  OriginLowerLeft = 8,
  EarlyFragmentTests = 9,
  PointMode = 10,
  Xfb = 11,
  DepthReplacing = 12,
  DepthGreater = 14,
  DepthLess = 15,
  DepthUnchanged = 16,
  LocalSize = 17,
  LocalSizeHint = 18,
  InputPoints = 19,
  InputLines = 20,
  InputLinesAdjacency = 21,
  Triangles = 22,
  InputTrianglesAdjacency = 23,
  Quads = 24,
  Isolines = 25,
  OutputVertices = 26,
  OutputPoints = 27,
  OutputLineStrip = 28,
  OutputTriangleStrip = 29,
  VecTypeHint = 30,
  ContractionOff = 31,
  Initializer = 33,
  Finalizer = 34,
  SubgroupSize = 35,
  SubgroupsPerWorkgroup = 36,
  SubgroupsPerWorkgroupId = 37,
  LocalSizeId = 38,
  LocalSizeHintId = 39,
  PostDepthCoverage = 4446,
  DenormPreserve = 4459,
  DenormFlushToZero = 4460,
  SignedZeroInfNanPreserve = 4461,
  RoundingModeRTE = 4462,
  RoundingModeRTZ = 4463,
  StencilRefReplacingEXT = 5027,
  OutputLinesNV = 5269,
  DerivativeGroupQuadsNV = 5289,
  DerivativeGroupLinearNV = 5290,
  OutputTrianglesNV = 5298,
  RoundingModeRTPINTEL = 5620,
  RoundingModeRTNINTEL = 5621,
  FloatingPointModeALTINTEL = 5622,
  FloatingPointModeIEEEINTEL = 5623,
  MaxWorkgroupSizeINTEL = 5893,
  FPFastMathDefault = 6028,
  MaximallyReconvergesKHR = 6023,
};
#endif

#ifdef GET_ExecutionModel_DECL
enum ExecutionModel {
  Vertex = 0,
  TessellationControl = 1,
  TessellationEvaluation = 2,
  Geometry = 3,
  Fragment = 4,
  GLCompute = 5,
  Kernel = 6,
  TaskNV = 5267,
  MeshNV = 5268,
  RayGenerationNV = 5313,
  IntersectionNV = 5314,
  AnyHitNV = 5315,
  ClosestHitNV = 5316,
  MissNV = 5317,
  CallableNV = 5318,
};
#endif

#ifdef GET_Extension_DECL
enum Extension : uint32_t {
  SPV_ALTERA_arbitrary_precision_fixed_point = 131,
  SPV_ALTERA_arbitrary_precision_floating_point = 134,
  SPV_ALTERA_arbitrary_precision_integers = 67,
  SPV_ALTERA_blocking_pipes = 58,
  SPV_AMD_gcn_shader = 3,
  SPV_AMD_gpu_shader_half_float = 6,
  SPV_AMD_gpu_shader_half_float_fetch = 28,
  SPV_AMD_gpu_shader_int16 = 20,
  SPV_AMD_shader_ballot = 5,
  SPV_AMD_shader_explicit_vertex_parameter = 1,
  SPV_AMD_shader_fragment_mask = 26,
  SPV_AMD_shader_image_load_store_lod = 25,
  SPV_AMD_shader_trinary_minmax_extension = 2,
  SPV_AMD_texture_gather_bias_lod = 17,
  SPV_ARM_core_builtins = 97,
  SPV_EXT_arithmetic_fence = 112,
  SPV_EXT_demote_to_helper_invocation = 56,
  SPV_EXT_descriptor_indexing = 32,
  SPV_EXT_fragment_fully_covered = 27,
  SPV_EXT_fragment_invocation_density = 44,
  SPV_EXT_fragment_shader_interlock = 52,
  SPV_EXT_image_raw10_raw12 = 133,
  SPV_EXT_mesh_shader = 96,
  SPV_EXT_opacity_micromap = 98,
  SPV_EXT_optnone = 113,
  SPV_EXT_physical_storage_buffer = 47,
  SPV_EXT_relaxed_printf_string_address_space = 94,
  SPV_EXT_shader_atomic_float16_add = 85,
  SPV_EXT_shader_atomic_float_add = 68,
  SPV_EXT_shader_atomic_float_min_max = 75,
  SPV_EXT_shader_image_int64 = 71,
  SPV_EXT_shader_stencil_export = 23,
  SPV_EXT_shader_viewport_index_layer = 24,
  SPV_GOOGLE_decorate_string = 29,
  SPV_GOOGLE_hlsl_functionality1 = 30,
  SPV_GOOGLE_user_type = 59,
  SPV_HUAWEI_subpass_shading = 83,
  SPV_INTEL_2d_block_io = 122,
  SPV_INTEL_16bit_atomics = 130,
  SPV_INTEL_bfloat16_arithmetic = 129,
  SPV_INTEL_bfloat16_conversion = 106,
  SPV_INTEL_bindless_images = 116,
  SPV_INTEL_cache_controls = 108,
  SPV_INTEL_float_controls2 = 115,
  SPV_INTEL_fp_fast_math_mode = 72,
  SPV_INTEL_fp_max_error = 119,
  SPV_INTEL_fpga_argument_interfaces = 102,
  SPV_INTEL_fpga_cluster_attributes = 73,
  SPV_INTEL_fpga_dsp_control = 79,
  SPV_INTEL_fpga_invocation_pipelining_attributes = 81,
  SPV_INTEL_fpga_latency_control = 101,
  SPV_INTEL_fpga_loop_controls = 51,
  SPV_INTEL_fpga_memory_accesses = 66,
  SPV_INTEL_fpga_memory_attributes = 48,
  SPV_INTEL_fpga_reg = 57,
  SPV_INTEL_function_pointers = 104,
  SPV_INTEL_global_variable_fpga_decorations = 110,
  SPV_INTEL_global_variable_host_access = 109,
  SPV_INTEL_inline_assembly = 107,
  SPV_INTEL_int4 = 123,
  SPV_INTEL_io_pipes = 63,
  SPV_INTEL_joint_matrix = 114,
  SPV_INTEL_kernel_attributes = 61,
  SPV_INTEL_long_composites = 117,
  SPV_INTEL_loop_fuse = 74,
  SPV_INTEL_masked_gather_scatter = 136,
  SPV_INTEL_media_block_io = 42,
  SPV_INTEL_memory_access_aliasing = 118,
  SPV_INTEL_optnone = 103,
  SPV_INTEL_predicated_io = 127,
  SPV_INTEL_runtime_aligned = 86,
  SPV_INTEL_shader_integer_functions2 = 50,
  SPV_INTEL_split_barrier = 91,
  SPV_INTEL_subgroup_matrix_multiply_accumulate = 121,
  SPV_INTEL_subgroups = 41,
  SPV_INTEL_tensor_float32_conversion = 125,
  SPV_INTEL_ternary_bitwise_function = 120,
  SPV_INTEL_unstructured_loop_controls = 55,
  SPV_INTEL_usm_storage_classes = 100,
  SPV_INTEL_variable_length_array = 105,
  SPV_KHR_8bit_storage = 33,
  SPV_KHR_16bit_storage = 9,
  SPV_KHR_bfloat16 = 126,
  SPV_KHR_bit_instructions = 87,
  SPV_KHR_cooperative_matrix = 111,
  SPV_KHR_device_group = 10,
  SPV_KHR_expect_assume = 78,
  SPV_KHR_float_controls = 46,
  SPV_KHR_float_controls2 = 124,
  SPV_KHR_fma = 135,
  SPV_KHR_fragment_shader_barycentric = 93,
  SPV_KHR_fragment_shading_rate = 70,
  SPV_KHR_integer_dot_product = 84,
  SPV_KHR_linkonce_odr = 77,
  SPV_KHR_maximal_reconvergence = 128,
  SPV_KHR_multiview = 11,
  SPV_KHR_no_integer_wrap_decoration = 45,
  SPV_KHR_non_semantic_info = 62,
  SPV_KHR_physical_storage_buffer = 60,
  SPV_KHR_post_depth_coverage = 21,
  SPV_KHR_ray_cull_mask = 92,
  SPV_KHR_ray_query = 65,
  SPV_KHR_ray_tracing = 64,
  SPV_KHR_shader_atomic_counter_ops = 22,
  SPV_KHR_shader_ballot = 4,
  SPV_KHR_shader_clock = 54,
  SPV_KHR_shader_draw_parameters = 7,
  SPV_KHR_storage_buffer_storage_class = 18,
  SPV_KHR_subgroup_rotate = 90,
  SPV_KHR_subgroup_uniform_control_flow = 82,
  SPV_KHR_subgroup_vote = 8,
  SPV_KHR_terminate_invocation = 69,
  SPV_KHR_uniform_group_instructions = 89,
  SPV_KHR_variable_pointers = 19,
  SPV_KHR_vulkan_memory_model = 34,
  SPV_KHR_workgroup_memory_explicit_layout = 76,
  SPV_NVX_multiview_per_view_attributes = 12,
  SPV_NV_bindless_texture = 80,
  SPV_NV_compute_shader_derivatives = 36,
  SPV_NV_cooperative_matrix = 49,
  SPV_NV_fragment_shader_barycentric = 37,
  SPV_NV_geometry_shader_passthrough = 16,
  SPV_NV_mesh_shader = 38,
  SPV_NV_ray_tracing = 35,
  SPV_NV_ray_tracing_motion_blur = 88,
  SPV_NV_sample_mask_override_coverage = 15,
  SPV_NV_shader_atomic_fp16_vector = 132,
  SPV_NV_shader_image_footprint = 39,
  SPV_NV_shader_invocation_reorder = 99,
  SPV_NV_shader_sm_builtins = 53,
  SPV_NV_shader_subgroup_partitioned = 31,
  SPV_NV_shading_rate = 40,
  SPV_NV_stereo_view_rendering = 14,
  SPV_NV_viewport_array2 = 13,
};
#endif

#ifdef GET_FPEncoding_DECL
enum FPEncoding {
  BFloat16KHR = 0,
};
#endif

#ifdef GET_FPFastMathMode_DECL
enum FPFastMathMode {
  None = 0,
  NotNaN = 1,
  NotInf = 2,
  NSZ = 4,
  AllowRecip = 8,
  Fast = 16,
  AllowContract = 65536,
  AllowReassoc = 131072,
  AllowTransform = 262144,
};
#endif

#ifdef GET_FPRoundingMode_DECL
enum FPRoundingMode {
  RTE = 0,
  RTN = 3,
  RTP = 2,
  RTZ = 1,
};
#endif

#ifdef GET_FunctionControl_DECL
enum FunctionControl {
  None = 0,
  Inline = 1,
  DontInline = 2,
  Pure = 4,
  Const = 8,
  OptNoneEXT = 65536,
};
#endif

#ifdef GET_FunctionParameterAttribute_DECL
enum FunctionParameterAttribute {
  Zext = 0,
  Sext = 1,
  ByVal = 2,
  Sret = 3,
  NoAlias = 4,
  NoCapture = 5,
  NoWrite = 6,
  NoReadWrite = 7,
};
#endif

#ifdef GET_GLSLExtInst_DECL
enum GLSLExtInst {
  Round = 1,
  RoundEven = 2,
  Trunc = 3,
  FAbs = 4,
  SAbs = 5,
  FSign = 6,
  SSign = 7,
  Floor = 8,
  Ceil = 9,
  Fract = 10,
  Radians = 11,
  Degrees = 12,
  Sin = 13,
  Cos = 14,
  Tan = 15,
  Asin = 16,
  Acos = 17,
  Atan = 18,
  Sinh = 19,
  Cosh = 20,
  Tanh = 21,
  Asinh = 22,
  Acosh = 23,
  Atanh = 24,
  Atan2 = 25,
  Pow = 26,
  Exp = 27,
  Log = 28,
  Exp2 = 29,
  Log2 = 30,
  Sqrt = 31,
  InverseSqrt = 32,
  Determinant = 33,
  MatrixInverse = 34,
  Modf = 35,
  ModfStruct = 36,
  FMin = 37,
  UMin = 38,
  SMin = 39,
  FMax = 40,
  UMax = 41,
  SMax = 42,
  FClamp = 43,
  UClamp = 44,
  SClamp = 45,
  FMix = 46,
  Step = 48,
  SmoothStep = 49,
  Fma = 50,
  Frexp = 51,
  FrexpStruct = 52,
  Ldexp = 53,
  PackSnorm4x8 = 54,
  PackUnorm4x8 = 55,
  PackSnorm2x16 = 56,
  PackUnorm2x16 = 57,
  PackHalf2x16 = 58,
  PackDouble2x32 = 59,
  UnpackSnorm2x16 = 60,
  UnpackUnorm2x16 = 61,
  UnpackHalf2x16 = 62,
  UnpackSnorm4x8 = 63,
  UnpackUnorm4x8 = 64,
  UnpackDouble2x32 = 65,
  Length = 66,
  Distance = 67,
  Cross = 68,
  Normalize = 69,
  FaceForward = 70,
  Reflect = 71,
  Refract = 72,
  FindILsb = 73,
  FindSMsb = 74,
  FindUMsb = 75,
  InterpolateAtCentroid = 76,
  InterpolateAtSample = 77,
  InterpolateAtOffset = 78,
  NMin = 79,
  NMax = 80,
  NClamp = 81,
};
#endif

#ifdef GET_GroupOperation_DECL
enum GroupOperation {
  ClusteredReduce = 3,
  ExclusiveScan = 2,
  InclusiveScan = 1,
  PartitionedExclusiveScanNV = 8,
  PartitionedInclusiveScanNV = 7,
  PartitionedReduceNV = 6,
  Reduce = 0,
};
#endif

#ifdef GET_ImageChannelDataType_DECL
enum ImageChannelDataType {
  SnormInt8 = 0,
  SnormInt16 = 1,
  UnormInt8 = 2,
  UnormInt16 = 3,
  UnormShort565 = 4,
  UnormShort555 = 5,
  UnormInt101010 = 6,
  SignedInt8 = 7,
  SignedInt16 = 8,
  SignedInt32 = 9,
  UnsignedInt8 = 10,
  UnsignedInt16 = 11,
  UnsigendInt32 = 12,
  HalfFloat = 13,
  Float = 14,
  UnormInt24 = 15,
  UnormInt101010_2 = 16,
  UnsignedIntRaw10EXT = 17,
  UnsignedIntRaw12EXT = 18,
};
#endif

#ifdef GET_ImageChannelOrder_DECL
enum ImageChannelOrder {
  R = 0,
  A = 1,
  RG = 2,
  RA = 3,
  RGB = 4,
  RGBA = 5,
  BGRA = 6,
  ARGB = 7,
  Intensity = 8,
  Luminance = 9,
  Rx = 10,
  RGx = 11,
  RGBx = 12,
  Depth = 13,
  DepthStencil = 14,
  sRGB = 15,
  sRGBx = 16,
  sRGBA = 17,
  sBGRA = 18,
  ABGR = 19,
};
#endif

#ifdef GET_ImageFormat_DECL
enum ImageFormat {
  R8 = 15,
  R8Snorm = 20,
  R8i = 29,
  R8ui = 39,
  R11fG11fB10f = 8,
  R16 = 14,
  R16Snorm = 19,
  R16f = 9,
  R16i = 28,
  R16ui = 38,
  R32f = 3,
  R32i = 24,
  R32ui = 33,
  Rg8 = 13,
  Rg8Snorm = 18,
  Rg8i = 27,
  Rg8ui = 37,
  Rg16 = 12,
  Rg16Snorm = 17,
  Rg16f = 7,
  Rg16i = 26,
  Rg16ui = 36,
  Rg32f = 6,
  Rg32i = 25,
  Rg32ui = 35,
  Rgb10A2 = 11,
  Rgb10a2ui = 34,
  Rgba8 = 4,
  Rgba8Snorm = 5,
  Rgba8i = 23,
  Rgba8ui = 32,
  Rgba16 = 10,
  Rgba16Snorm = 16,
  Rgba16f = 2,
  Rgba16i = 22,
  Rgba16ui = 31,
  Rgba32f = 1,
  Rgba32i = 21,
  Rgba32ui = 30,
  Unknown = 0,
};
#endif

#ifdef GET_ImageOperand_DECL
enum ImageOperand {
  None = 0,
  Bias = 1,
  Lod = 2,
  Grad = 4,
  ConstOffset = 8,
  Offset = 16,
  ConstOffsets = 32,
  Sample = 64,
  MinLod = 128,
  MakeTexelAvailableKHR = 256,
  MakeTexelVisibleKHR = 512,
  NonPrivateTexelKHR = 1024,
  VolatileTexelKHR = 2048,
  SignExtend = 4096,
  ZeroExtend = 8192,
};
#endif

#ifdef GET_InstructionSet_DECL
enum InstructionSet {
  GLSL_std_450 = 1,
  NonSemantic_Shader_DebugInfo_100 = 3,
  OpenCL_std = 0,
  SPV_AMD_shader_trinary_minmax = 2,
};
#endif

#ifdef GET_KernelEnqueueFlags_DECL
enum KernelEnqueueFlags {
  NoWait = 0,
  WaitKernel = 1,
  WaitWorkGroup = 2,
};
#endif

#ifdef GET_KernelProfilingInfo_DECL
enum KernelProfilingInfo {
  None = 0,
  CmdExecTime = 1,
};
#endif

#ifdef GET_LinkageType_DECL
enum LinkageType {
  Export = 0,
  Import = 1,
  LinkOnceODR = 2,
};
#endif

#ifdef GET_LoopControl_DECL
enum LoopControl {
  None = 0,
  Unroll = 1,
  DontUnroll = 2,
  DependencyInfinite = 4,
  DependencyLength = 8,
  MinIterations = 16,
  MaxIterations = 32,
  IterationMultiple = 64,
  PeelCount = 128,
  PartialCount = 256,
};
#endif

#ifdef GET_MatrixMultiplyAccumulateOperands_DECL
enum MatrixMultiplyAccumulateOperands {
  None = 0,
  MatrixASignedComponentsINTEL = 1,
  MatrixBSignedComponentsINTEL = 2,
  MatrixCBFloat16INTEL = 4,
  MatrixResultBFloat16INTEL = 8,
  MatrixAPackedInt8INTEL = 16,
  MatrixBPackedInt8INTEL = 32,
  MatrixAPackedInt4INTEL = 64,
  MatrixBPackedInt4INTEL = 128,
  MatrixATF32INTEL = 256,
  MatrixBTF32INTEL = 512,
  MatrixAPackedFloat16INTEL = 1024,
  MatrixBPackedFloat16INTEL = 2048,
  MatrixAPackedBFloat16INTEL = 4096,
  MatrixBPackedBFloat16INTEL = 8192,
};
#endif

#ifdef GET_MemoryModel_DECL
enum MemoryModel {
  Simple = 0,
  GLSL450 = 1,
  OpenCL = 2,
  VulkanKHR = 3,
};
#endif

#ifdef GET_MemoryOperand_DECL
enum MemoryOperand {
  None = 0,
  Volatile = 1,
  Aligned = 2,
  Nontemporal = 4,
  MakePointerAvailableKHR = 8,
  MakePointerVisibleKHR = 16,
  NonPrivatePointerKHR = 32,
  AliasScopeINTELMask = 65536,
  NoAliasINTELMask = 131072,
};
#endif

#ifdef GET_MemorySemantics_DECL
enum MemorySemantics {
  None = 0,
  Acquire = 2,
  Release = 4,
  AcquireRelease = 8,
  SequentiallyConsistent = 16,
  UniformMemory = 64,
  SubgroupMemory = 128,
  WorkgroupMemory = 256,
  CrossWorkgroupMemory = 512,
  AtomicCounterMemory = 1024,
  ImageMemory = 2048,
  OutputMemoryKHR = 4096,
  MakeAvailableKHR = 8192,
  MakeVisibleKHR = 16384,
};
#endif

#ifdef GET_NonSemanticExtInst_DECL
enum NonSemanticExtInst {
  DebugInfoNone = 0,
  DebugCompilationUnit = 1,
  DebugTypeBasic = 2,
  DebugTypePointer = 3,
  DebugTypeQualifier = 4,
  DebugTypeArray = 5,
  DebugTypeVector = 6,
  DebugTypedef = 7,
  DebugTypeFunction = 8,
  DebugTypeEnum = 9,
  DebugTypeComposite = 10,
  DebugTypeMember = 11,
  DebugTypeInheritance = 12,
  DebugTypePtrToMember = 13,
  DebugTypeTemplate = 14,
  DebugTypeTemplateParameter = 15,
  DebugTypeTemplateTemplateParameter = 16,
  DebugTypeTemplateParameterPack = 17,
  DebugGlobalVariable = 18,
  DebugFunctionDeclaration = 19,
  DebugFunction = 20,
  DebugLexicalBlock = 21,
  DebugLexicalBlockDiscriminator = 22,
  DebugScope = 23,
  DebugNoScope = 24,
  DebugInlinedAt = 25,
  DebugLocalVariable = 26,
  DebugInlinedVariable = 27,
  DebugDeclare = 28,
  DebugValue = 29,
  DebugOperation = 30,
  DebugExpression = 31,
  DebugMacroDef = 32,
  DebugMacroUndef = 33,
  DebugImportedEntity = 34,
  DebugSource = 35,
  DebugFunctionDefinition = 101,
  DebugSourceContinued = 102,
  DebugLine = 103,
  DebugNoLine = 104,
  DebugBuildIdentifier = 105,
  DebugStoragePath = 106,
  DebugEntryPoint = 107,
  DebugTypeMatrix = 108,
};
#endif

#ifdef GET_Opcode_DECL
enum Opcode {
  InBoundsAccessChain = 66,
  InBoundsPtrAccessChain = 70,
  PtrCastToGeneric = 121,
  GenericCastToPtr = 122,
  GenericCastToPtrExplicit = 123,
  Bitcast = 124,
  ConvertPtrToU = 117,
  ConvertUToPtr = 120,
};
#endif

#ifdef GET_OpenCLExtInst_DECL
enum OpenCLExtInst {
  acos = 0,
  acosh = 1,
  acospi = 2,
  asin = 3,
  asinh = 4,
  asinpi = 5,
  atan = 6,
  atanh = 8,
  atanpi = 9,
  cbrt = 11,
  ceil = 12,
  cos = 14,
  cosh = 15,
  cospi = 16,
  erfc = 17,
  erf = 18,
  exp = 19,
  exp2 = 20,
  exp10 = 21,
  expm1 = 22,
  fabs = 23,
  floor = 25,
  ilogb = 33,
  lgamma = 35,
  log = 37,
  log2 = 38,
  log10 = 39,
  log1p = 40,
  logb = 41,
  nan = 46,
  rint = 53,
  round = 55,
  rsqrt = 56,
  sin = 57,
  sinh = 59,
  sinpi = 60,
  sqrt = 61,
  tan = 62,
  tanh = 63,
  tanpi = 64,
  tgamma = 65,
  trunc = 66,
  half_cos = 67,
  half_exp = 69,
  half_exp2 = 70,
  half_exp10 = 71,
  half_log = 72,
  half_log2 = 73,
  half_log10 = 74,
  half_recip = 76,
  half_rsqrt = 77,
  half_sin = 78,
  half_sqrt = 79,
  half_tan = 80,
  native_cos = 81,
  native_exp = 83,
  native_exp2 = 84,
  native_exp10 = 85,
  native_log = 86,
  native_log2 = 87,
  native_log10 = 88,
  native_recip = 90,
  native_rsqrt = 91,
  native_sin = 92,
  native_sqrt = 93,
  native_tan = 94,
  s_abs = 141,
  clz = 151,
  ctz = 152,
  popcount = 166,
  u_abs = 201,
  degrees = 96,
  radians = 100,
  sign = 103,
  length = 106,
  normalize = 107,
  fast_length = 109,
  fast_normalize = 110,
  atan2 = 7,
  atan2pi = 10,
  copysign = 13,
  fdim = 24,
  fmax = 27,
  fmin = 28,
  fmod = 29,
  fract = 30,
  frexp = 31,
  hypot = 32,
  ldexp = 34,
  lgamma_r = 36,
  maxmag = 43,
  minmag = 44,
  modf = 45,
  nextafter = 47,
  pow = 48,
  pown = 49,
  powr = 50,
  remainder = 51,
  rootn = 54,
  sincos = 58,
  half_divide = 68,
  half_powr = 75,
  native_divide = 82,
  native_powr = 89,
  s_abs_diff = 142,
  s_add_sat = 143,
  u_add_sat = 144,
  s_hadd = 145,
  u_hadd = 146,
  s_rhadd = 147,
  u_rhadd = 148,
  s_max = 156,
  u_max = 157,
  s_min = 158,
  u_min = 159,
  s_mul_hi = 160,
  rotate = 161,
  s_sub_sat = 162,
  u_sub_sat = 163,
  u_upsample = 164,
  s_upsample = 165,
  s_mul24 = 169,
  u_mul24 = 170,
  u_abs_diff = 202,
  u_mul_hi = 203,
  fmax_common = 97,
  fmin_common = 98,
  step = 101,
  cross = 104,
  distance = 105,
  fast_distance = 108,
  shuffle = 182,
  prefetch = 185,
  vloadn = 171,
  vload_half = 173,
  vload_halfn = 174,
  vloada_halfn = 179,
  fma = 26,
  mad = 42,
  remquo = 52,
  s_clamp = 149,
  u_clamp = 150,
  s_mad_hi = 153,
  u_mad_sat = 154,
  s_mad_sat = 155,
  s_mad24 = 167,
  u_mad24 = 168,
  u_mad_hi = 204,
  fclamp = 95,
  mix = 99,
  smoothstep = 102,
  bitselect = 186,
  select = 187,
  shuffle2 = 183,
  vstoren = 172,
  vstore_half = 175,
  vstore_half_r = 176,
  vstore_halfn = 177,
  vstore_halfn_r = 178,
  vstorea_halfn = 180,
  vstorea_halfn_r = 181,
  printf = 184,
};
#endif

#ifdef GET_OperandCategory_DECL
enum OperandCategory {
  AccessQualifierOperand = 0,
  AddressingModelOperand = 1,
  BuiltInOperand = 2,
  CapabilityOperand = 3,
  CooperativeMatrixLayoutOperand = 4,
  CooperativeMatrixOperandsOperand = 5,
  DecorationOperand = 6,
  DimOperand = 7,
  ExecutionModeOperand = 8,
  ExecutionModelOperand = 9,
  ExtensionOperand = 10,
  FPEncodingOperand = 11,
  FPFastMathModeOperand = 12,
  FPRoundingModeOperand = 13,
  FunctionControlOperand = 14,
  FunctionParameterAttributeOperand = 15,
  GroupOperationOperand = 16,
  ImageChannelDataTypeOperand = 17,
  ImageChannelOrderOperand = 18,
  ImageFormatOperand = 19,
  ImageOperandOperand = 20,
  KernelEnqueueFlagsOperand = 21,
  KernelProfilingInfoOperand = 22,
  LinkageTypeOperand = 23,
  LoopControlOperand = 24,
  MatrixMultiplyAccumulateOperandsOperand = 25,
  MemoryModelOperand = 26,
  MemoryOperandOperand = 27,
  MemorySemanticsOperand = 28,
  OpcodeOperand = 29,
  PackedVectorFormatsOperand = 30,
  SamplerAddressingModeOperand = 31,
  SamplerFilterModeOperand = 32,
  ScopeOperand = 33,
  SelectionControlOperand = 34,
  SourceLanguageOperand = 35,
  SpecConstantOpOperandsOperand = 36,
  StorageClassOperand = 37,
};
#endif

#ifdef GET_PackedVectorFormats_DECL
enum PackedVectorFormats {
};
#endif

#ifdef GET_SamplerAddressingMode_DECL
enum SamplerAddressingMode {
  None = 0,
  ClampToEdge = 1,
  Clamp = 2,
  Repeat = 3,
  RepeatMirrored = 4,
};
#endif

#ifdef GET_SamplerFilterMode_DECL
enum SamplerFilterMode {
  Nearest = 0,
  Linear = 1,
};
#endif

#ifdef GET_Scope_DECL
enum Scope {
  CrossDevice = 0,
  Device = 1,
  Workgroup = 2,
  Subgroup = 3,
  Invocation = 4,
  QueueFamilyKHR = 5,
};
#endif

#ifdef GET_SelectionControl_DECL
enum SelectionControl {
  None = 0,
  Flatten = 1,
  DontFlatten = 2,
};
#endif

#ifdef GET_SourceLanguage_DECL
enum SourceLanguage {
  Unknown = 0,
  ESSL = 1,
  GLSL = 2,
  OpenCL_C = 3,
  OpenCL_CPP = 4,
  HLSL = 5,
  CPP_for_OpenCL = 6,
};
#endif

#ifdef GET_SpecConstantOpOperands_DECL
enum SpecConstantOpOperands {
  SConvert = 114,
  FConvert = 115,
  ConvertFToS = 110,
  ConvertSToF = 111,
  ConvertFToU = 109,
  ConvertUToF = 112,
  UConvert = 113,
  ConvertPtrToU = 117,
  ConvertUToPtr = 120,
  GenericCastToPtr = 122,
  PtrCastToGeneric = 121,
  Bitcast = 124,
  QuantizeToF16 = 116,
  SNegate = 126,
  Not = 200,
  IAdd = 128,
  ISub = 130,
  IMul = 132,
  UDiv = 134,
  SDiv = 135,
  UMod = 137,
  SRem = 138,
  SMod = 139,
  ShiftRightLogical = 194,
  ShiftRightArithmetic = 195,
  ShiftLeftLogical = 196,
  BitwiseOr = 197,
  BitwiseAnd = 199,
  BitwiseXor = 198,
  FNegate = 127,
  FAdd = 129,
  FSub = 131,
  FMul = 133,
  FDiv = 136,
  FRem = 140,
  FMod = 141,
  VectorShuffle = 79,
  CompositeExtract = 81,
  CompositeInsert = 82,
  LogicalOr = 166,
  LogicalAnd = 167,
  LogicalNot = 168,
  LogicalEqual = 164,
  LogicalNotEqual = 165,
  Select = 169,
  IEqual = 170,
  INotEqual = 171,
  ULessThan = 176,
  SLessThan = 177,
  UGreaterThan = 172,
  SGreaterThan = 173,
  ULessThanEqual = 178,
  SLessThanEqual = 179,
  UGreaterThanEqual = 174,
  SGreaterThanEqual = 175,
  AccessChain = 65,
  InBoundsAccessChain = 66,
  PtrAccessChain = 67,
  InBoundsPtrAccessChain = 70,
  CooperativeMatrixLengthKHR = 4460,
};
#endif

#ifdef GET_StorageClass_DECL
enum StorageClass {
  UniformConstant = 0,
  Input = 1,
  Uniform = 2,
  Output = 3,
  Workgroup = 4,
  CrossWorkgroup = 5,
  Private = 6,
  Function = 7,
  Generic = 8,
  PushConstant = 9,
  AtomicCounter = 10,
  Image = 11,
  StorageBuffer = 12,
  CallableDataNV = 5328,
  IncomingCallableDataNV = 5329,
  RayPayloadNV = 5338,
  HitAttributeNV = 5339,
  IncomingRayPayloadNV = 5342,
  ShaderRecordBufferNV = 5343,
  PhysicalStorageBufferEXT = 5349,
  CodeSectionINTEL = 5605,
  DeviceOnlyINTEL = 5936,
  HostOnlyINTEL = 5937,
};
#endif

#ifdef GET_AtomicFloatingBuiltins_DECL
const AtomicFloatingBuiltin *lookupAtomicFloatingBuiltin(StringRef Name);
#endif

#ifdef GET_AtomicFloatingBuiltins_IMPL
constexpr AtomicFloatingBuiltin AtomicFloatingBuiltins[] = {
  { "__spirv_AtomicFAddEXT", OpAtomicFAddEXT }, // 0
  { "__spirv_AtomicFMaxEXT", OpAtomicFMaxEXT }, // 1
  { "__spirv_AtomicFMinEXT", OpAtomicFMinEXT }, // 2
 };

const AtomicFloatingBuiltin *lookupAtomicFloatingBuiltin(StringRef Name) {
  struct IndexType {
    const char * Name;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { "__SPIRV_ATOMICFADDEXT", 0 },
    { "__SPIRV_ATOMICFMAXEXT", 1 },
    { "__SPIRV_ATOMICFMINEXT", 2 },
  };

  struct KeyType {
    std::string Name;
  };
  KeyType Key = {Name.upper()};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      int CmpName = StringRef(LHS.Name).compare(RHS.Name);
      if (CmpName < 0) return true;
      if (CmpName > 0) return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Name != Idx->Name)
    return nullptr;

  return &AtomicFloatingBuiltins[Idx->_index];
}
#endif

#ifdef GET_BuiltinTypes_DECL
const BuiltinType *lookupBuiltinType(StringRef Name);
#endif

#ifdef GET_BuiltinTypes_IMPL
constexpr BuiltinType BuiltinTypes[] = {
  { "spirv.CooperativeMatrixKHR", OpTypeCooperativeMatrixKHR }, // 0
  { "spirv.DeviceEvent", OpTypeDeviceEvent }, // 1
  { "spirv.Event", OpTypeEvent }, // 2
  { "spirv.Image", OpTypeImage }, // 3
  { "spirv.Pipe", OpTypePipe }, // 4
  { "spirv.PipeStorage", OpTypePipeStorage }, // 5
  { "spirv.Queue", OpTypeQueue }, // 6
  { "spirv.ReserveId", OpTypeReserveId }, // 7
  { "spirv.SampledImage", OpTypeSampledImage }, // 8
  { "spirv.Sampler", OpTypeSampler }, // 9
  { "spirv.SignedImage", OpTypeImage }, // 10
 };

const BuiltinType *lookupBuiltinType(StringRef Name) {
  struct IndexType {
    const char * Name;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { "SPIRV.COOPERATIVEMATRIXKHR", 0 },
    { "SPIRV.DEVICEEVENT", 1 },
    { "SPIRV.EVENT", 2 },
    { "SPIRV.IMAGE", 3 },
    { "SPIRV.PIPE", 4 },
    { "SPIRV.PIPESTORAGE", 5 },
    { "SPIRV.QUEUE", 6 },
    { "SPIRV.RESERVEID", 7 },
    { "SPIRV.SAMPLEDIMAGE", 8 },
    { "SPIRV.SAMPLER", 9 },
    { "SPIRV.SIGNEDIMAGE", 10 },
  };

  struct KeyType {
    std::string Name;
  };
  KeyType Key = {Name.upper()};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      int CmpName = StringRef(LHS.Name).compare(RHS.Name);
      if (CmpName < 0) return true;
      if (CmpName > 0) return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Name != Idx->Name)
    return nullptr;

  return &BuiltinTypes[Idx->_index];
}
#endif

#ifdef GET_CapabilityEntries_DECL
const CapabilityEntry *lookupCapabilityByCategoryAndValue(unsigned Category, uint32_t Value);
#endif

#ifdef GET_CapabilityEntries_IMPL
constexpr CapabilityEntry CapabilityEntries[] = {
  { AccessQualifierOperand, 0x0, Kernel }, // 0
  { AccessQualifierOperand, 0x1, Kernel }, // 1
  { AccessQualifierOperand, 0x2, Kernel }, // 2
  { AddressingModelOperand, 0x1, Addresses }, // 3
  { AddressingModelOperand, 0x2, Addresses }, // 4
  { AddressingModelOperand, 0x14E4, PhysicalStorageBufferAddressesEXT }, // 5
  { BuiltInOperand, 0x0, Shader }, // 6
  { BuiltInOperand, 0x1, Shader }, // 7
  { BuiltInOperand, 0x3, ClipDistance }, // 8
  { BuiltInOperand, 0x4, CullDistance }, // 9
  { BuiltInOperand, 0x5, Shader }, // 10
  { BuiltInOperand, 0x6, Shader }, // 11
  { BuiltInOperand, 0x7, Geometry }, // 12
  { BuiltInOperand, 0x7, Tessellation }, // 13
  { BuiltInOperand, 0x7, RayTracingNV }, // 14
  { BuiltInOperand, 0x8, Geometry }, // 15
  { BuiltInOperand, 0x8, Tessellation }, // 16
  { BuiltInOperand, 0x9, Geometry }, // 17
  { BuiltInOperand, 0xA, MultiViewport }, // 18
  { BuiltInOperand, 0xB, Tessellation }, // 19
  { BuiltInOperand, 0xC, Tessellation }, // 20
  { BuiltInOperand, 0xD, Tessellation }, // 21
  { BuiltInOperand, 0xE, Tessellation }, // 22
  { BuiltInOperand, 0xF, Shader }, // 23
  { BuiltInOperand, 0x10, Shader }, // 24
  { BuiltInOperand, 0x11, Shader }, // 25
  { BuiltInOperand, 0x12, SampleRateShading }, // 26
  { BuiltInOperand, 0x13, SampleRateShading }, // 27
  { BuiltInOperand, 0x14, Shader }, // 28
  { BuiltInOperand, 0x16, Shader }, // 29
  { BuiltInOperand, 0x17, Shader }, // 30
  { BuiltInOperand, 0x1E, Kernel }, // 31
  { BuiltInOperand, 0x1F, Kernel }, // 32
  { BuiltInOperand, 0x20, Kernel }, // 33
  { BuiltInOperand, 0x21, Kernel }, // 34
  { BuiltInOperand, 0x22, Kernel }, // 35
  { BuiltInOperand, 0x24, Kernel }, // 36
  { BuiltInOperand, 0x24, GroupNonUniform }, // 37
  { BuiltInOperand, 0x24, SubgroupBallotKHR }, // 38
  { BuiltInOperand, 0x25, Kernel }, // 39
  { BuiltInOperand, 0x26, Kernel }, // 40
  { BuiltInOperand, 0x26, GroupNonUniform }, // 41
  { BuiltInOperand, 0x27, Kernel }, // 42
  { BuiltInOperand, 0x28, Kernel }, // 43
  { BuiltInOperand, 0x28, GroupNonUniform }, // 44
  { BuiltInOperand, 0x29, Kernel }, // 45
  { BuiltInOperand, 0x29, GroupNonUniform }, // 46
  { BuiltInOperand, 0x29, SubgroupBallotKHR }, // 47
  { BuiltInOperand, 0x2A, Shader }, // 48
  { BuiltInOperand, 0x2B, Shader }, // 49
  { BuiltInOperand, 0x1140, GroupNonUniformBallot }, // 50
  { BuiltInOperand, 0x1140, SubgroupBallotKHR }, // 51
  { BuiltInOperand, 0x1141, GroupNonUniformBallot }, // 52
  { BuiltInOperand, 0x1141, SubgroupBallotKHR }, // 53
  { BuiltInOperand, 0x1142, GroupNonUniformBallot }, // 54
  { BuiltInOperand, 0x1142, SubgroupBallotKHR }, // 55
  { BuiltInOperand, 0x1143, GroupNonUniformBallot }, // 56
  { BuiltInOperand, 0x1143, SubgroupBallotKHR }, // 57
  { BuiltInOperand, 0x1144, GroupNonUniformBallot }, // 58
  { BuiltInOperand, 0x1144, SubgroupBallotKHR }, // 59
  { BuiltInOperand, 0x1148, DrawParameters }, // 60
  { BuiltInOperand, 0x1149, DrawParameters }, // 61
  { BuiltInOperand, 0x114A, DrawParameters }, // 62
  { BuiltInOperand, 0x114A, MeshShadingNV }, // 63
  { BuiltInOperand, 0x1156, DeviceGroup }, // 64
  { BuiltInOperand, 0x1158, MultiView }, // 65
  { BuiltInOperand, 0x1396, StencilExportEXT }, // 66
  { BuiltInOperand, 0x1485, ShaderViewportMaskNV }, // 67
  { BuiltInOperand, 0x1485, MeshShadingNV }, // 68
  { BuiltInOperand, 0x1489, ShaderStereoViewNV }, // 69
  { BuiltInOperand, 0x148A, ShaderStereoViewNV }, // 70
  { BuiltInOperand, 0x148D, PerViewAttributesNV }, // 71
  { BuiltInOperand, 0x148D, MeshShadingNV }, // 72
  { BuiltInOperand, 0x148E, PerViewAttributesNV }, // 73
  { BuiltInOperand, 0x148E, MeshShadingNV }, // 74
  { BuiltInOperand, 0x1490, FragmentFullyCoveredEXT }, // 75
  { BuiltInOperand, 0x149A, MeshShadingNV }, // 76
  { BuiltInOperand, 0x149B, MeshShadingNV }, // 77
  { BuiltInOperand, 0x149C, MeshShadingNV }, // 78
  { BuiltInOperand, 0x149D, MeshShadingNV }, // 79
  { BuiltInOperand, 0x149E, MeshShadingNV }, // 80
  { BuiltInOperand, 0x149F, MeshShadingNV }, // 81
  { BuiltInOperand, 0x14A0, MeshShadingNV }, // 82
  { BuiltInOperand, 0x14A1, MeshShadingNV }, // 83
  { BuiltInOperand, 0x14A6, FragmentBarycentricNV }, // 84
  { BuiltInOperand, 0x14A7, FragmentBarycentricNV }, // 85
  { BuiltInOperand, 0x14AC, FragmentDensityEXT }, // 86
  { BuiltInOperand, 0x14AD, FragmentDensityEXT }, // 87
  { BuiltInOperand, 0x14C7, RayTracingNV }, // 88
  { BuiltInOperand, 0x14C8, RayTracingNV }, // 89
  { BuiltInOperand, 0x14C9, RayTracingNV }, // 90
  { BuiltInOperand, 0x14CA, RayTracingNV }, // 91
  { BuiltInOperand, 0x14CB, RayTracingNV }, // 92
  { BuiltInOperand, 0x14CC, RayTracingNV }, // 93
  { BuiltInOperand, 0x14CD, RayTracingNV }, // 94
  { BuiltInOperand, 0x14CE, RayTracingNV }, // 95
  { BuiltInOperand, 0x14CF, RayTracingNV }, // 96
  { BuiltInOperand, 0x14D2, RayTracingNV }, // 97
  { BuiltInOperand, 0x14D3, RayTracingNV }, // 98
  { BuiltInOperand, 0x14D4, RayTracingNV }, // 99
  { BuiltInOperand, 0x14D5, RayTracingNV }, // 100
  { BuiltInOperand, 0x14E7, RayTracingNV }, // 101
  { CapabilityOperand, 0x1, Matrix }, // 102
  { CapabilityOperand, 0x2, Shader }, // 103
  { CapabilityOperand, 0x3, Shader }, // 104
  { CapabilityOperand, 0x7, Kernel }, // 105
  { CapabilityOperand, 0x8, Kernel }, // 106
  { CapabilityOperand, 0xC, Int64 }, // 107
  { CapabilityOperand, 0xD, Kernel }, // 108
  { CapabilityOperand, 0xE, ImageBasic }, // 109
  { CapabilityOperand, 0xF, ImageBasic }, // 110
  { CapabilityOperand, 0x11, Kernel }, // 111
  { CapabilityOperand, 0x14, Kernel }, // 112
  { CapabilityOperand, 0x15, Shader }, // 113
  { CapabilityOperand, 0x17, Tessellation }, // 114
  { CapabilityOperand, 0x18, Geometry }, // 115
  { CapabilityOperand, 0x19, Shader }, // 116
  { CapabilityOperand, 0x1B, Shader }, // 117
  { CapabilityOperand, 0x1C, Shader }, // 118
  { CapabilityOperand, 0x1D, Shader }, // 119
  { CapabilityOperand, 0x1E, Shader }, // 120
  { CapabilityOperand, 0x1F, Shader }, // 121
  { CapabilityOperand, 0x20, Shader }, // 122
  { CapabilityOperand, 0x21, Shader }, // 123
  { CapabilityOperand, 0x22, SampledCubeArray }, // 124
  { CapabilityOperand, 0x23, Shader }, // 125
  { CapabilityOperand, 0x24, SampledRect }, // 126
  { CapabilityOperand, 0x25, Shader }, // 127
  { CapabilityOperand, 0x26, Addresses }, // 128
  { CapabilityOperand, 0x28, Shader }, // 129
  { CapabilityOperand, 0x29, Shader }, // 130
  { CapabilityOperand, 0x2A, Shader }, // 131
  { CapabilityOperand, 0x2C, Sampled1D }, // 132
  { CapabilityOperand, 0x2D, Shader }, // 133
  { CapabilityOperand, 0x2F, SampledBuffer }, // 134
  { CapabilityOperand, 0x30, Shader }, // 135
  { CapabilityOperand, 0x31, Shader }, // 136
  { CapabilityOperand, 0x32, Shader }, // 137
  { CapabilityOperand, 0x33, Shader }, // 138
  { CapabilityOperand, 0x34, Shader }, // 139
  { CapabilityOperand, 0x35, Shader }, // 140
  { CapabilityOperand, 0x36, Geometry }, // 141
  { CapabilityOperand, 0x37, Shader }, // 142
  { CapabilityOperand, 0x38, Shader }, // 143
  { CapabilityOperand, 0x39, Geometry }, // 144
  { CapabilityOperand, 0x3A, DeviceEnqueue }, // 145
  { CapabilityOperand, 0x3B, Kernel }, // 146
  { CapabilityOperand, 0x3C, Pipes }, // 147
  { CapabilityOperand, 0x3E, GroupNonUniform }, // 148
  { CapabilityOperand, 0x3F, GroupNonUniform }, // 149
  { CapabilityOperand, 0x40, GroupNonUniform }, // 150
  { CapabilityOperand, 0x41, GroupNonUniform }, // 151
  { CapabilityOperand, 0x42, GroupNonUniform }, // 152
  { CapabilityOperand, 0x43, GroupNonUniform }, // 153
  { CapabilityOperand, 0x44, GroupNonUniform }, // 154
  { CapabilityOperand, 0x114B, Shader }, // 155
  { CapabilityOperand, 0x1152, StorageBuffer16BitAccess }, // 156
  { CapabilityOperand, 0x1157, Shader }, // 157
  { CapabilityOperand, 0x1159, Shader }, // 158
  { CapabilityOperand, 0x115A, VariablePointersStorageBuffer }, // 159
  { CapabilityOperand, 0x1161, StorageBuffer8BitAccess }, // 160
  { CapabilityOperand, 0x1390, Shader }, // 161
  { CapabilityOperand, 0x1391, Shader }, // 162
  { CapabilityOperand, 0x1392, Shader }, // 163
  { CapabilityOperand, 0x1395, Shader }, // 164
  { CapabilityOperand, 0x1397, Shader }, // 165
  { CapabilityOperand, 0x13FA, Int4TypeINTEL }, // 166
  { CapabilityOperand, 0x13FA, CooperativeMatrixKHR }, // 167
  { CapabilityOperand, 0x13FD, BFloat16TypeKHR }, // 168
  { CapabilityOperand, 0x13FE, BFloat16TypeKHR }, // 169
  { CapabilityOperand, 0x13FE, CooperativeMatrixKHR }, // 170
  { CapabilityOperand, 0x1481, SampleRateShading }, // 171
  { CapabilityOperand, 0x1483, Geometry }, // 172
  { CapabilityOperand, 0x1486, MultiViewport }, // 173
  { CapabilityOperand, 0x1487, ShaderViewportIndexLayerEXT }, // 174
  { CapabilityOperand, 0x148B, ShaderViewportMaskNV }, // 175
  { CapabilityOperand, 0x148C, MultiView }, // 176
  { CapabilityOperand, 0x1491, Shader }, // 177
  { CapabilityOperand, 0x1492, Shader }, // 178
  { CapabilityOperand, 0x14AB, Shader }, // 179
  { CapabilityOperand, 0x14B5, Shader }, // 180
  { CapabilityOperand, 0x14B6, Shader }, // 181
  { CapabilityOperand, 0x14B7, InputAttachment }, // 182
  { CapabilityOperand, 0x14B8, SampledBuffer }, // 183
  { CapabilityOperand, 0x14B9, ImageBuffer }, // 184
  { CapabilityOperand, 0x14BA, ShaderNonUniformEXT }, // 185
  { CapabilityOperand, 0x14BB, ShaderNonUniformEXT }, // 186
  { CapabilityOperand, 0x14BC, ShaderNonUniformEXT }, // 187
  { CapabilityOperand, 0x14BD, ShaderNonUniformEXT }, // 188
  { CapabilityOperand, 0x14BE, InputAttachment }, // 189
  { CapabilityOperand, 0x14BE, ShaderNonUniformEXT }, // 190
  { CapabilityOperand, 0x14BF, SampledBuffer }, // 191
  { CapabilityOperand, 0x14BF, ShaderNonUniformEXT }, // 192
  { CapabilityOperand, 0x14C0, ImageBuffer }, // 193
  { CapabilityOperand, 0x14C0, ShaderNonUniformEXT }, // 194
  { CapabilityOperand, 0x14DC, Shader }, // 195
  { CapabilityOperand, 0x14E3, Shader }, // 196
  { CapabilityOperand, 0x14ED, Shader }, // 197
  { CapabilityOperand, 0x16D4, Int16 }, // 198
  { CapabilityOperand, 0x16D4, Int8 }, // 199
  { CapabilityOperand, 0x1704, Kernel }, // 200
  { CapabilityOperand, 0x172F, Kernel }, // 201
  { CapabilityOperand, 0x1781, Int8 }, // 202
  { CapabilityOperand, 0x178A, GroupNonUniform }, // 203
  { CapabilityOperand, 0x1855, Subgroup2DBlockIOINTEL }, // 204
  { CapabilityOperand, 0x1856, Subgroup2DBlockIOINTEL }, // 205
  { CapabilityOperand, 0x186F, BFloat16TypeKHR }, // 206
  { CapabilityOperand, 0x1870, BFloat16TypeKHR }, // 207
  { CapabilityOperand, 0x1874, Int16 }, // 208
  { CapabilityOperand, 0x1875, AtomicInt16CompareExchangeINTEL }, // 209
  { CapabilityOperand, 0x1876, BFloat16TypeKHR }, // 210
  { CooperativeMatrixLayoutOperand, 0x0, CooperativeMatrixKHR }, // 211
  { CooperativeMatrixLayoutOperand, 0x1, CooperativeMatrixKHR }, // 212
  { CooperativeMatrixLayoutOperand, 0x2, PackedCooperativeMatrixINTEL }, // 213
  { CooperativeMatrixOperandsOperand, 0x0, CooperativeMatrixKHR }, // 214
  { CooperativeMatrixOperandsOperand, 0x1, CooperativeMatrixKHR }, // 215
  { CooperativeMatrixOperandsOperand, 0x2, CooperativeMatrixKHR }, // 216
  { CooperativeMatrixOperandsOperand, 0x4, CooperativeMatrixKHR }, // 217
  { CooperativeMatrixOperandsOperand, 0x8, CooperativeMatrixKHR }, // 218
  { CooperativeMatrixOperandsOperand, 0x10, CooperativeMatrixKHR }, // 219
  { CooperativeMatrixOperandsOperand, 0x20, CooperativeMatrixTF32ComponentTypeINTEL }, // 220
  { CooperativeMatrixOperandsOperand, 0x40, CooperativeMatrixBFloat16ComponentTypeINTEL }, // 221
  { CooperativeMatrixOperandsOperand, 0x80, CooperativeMatrixBFloat16ComponentTypeINTEL }, // 222
  { CooperativeMatrixOperandsOperand, 0x100, CooperativeMatrixBFloat16ComponentTypeINTEL }, // 223
  { DecorationOperand, 0x0, Shader }, // 224
  { DecorationOperand, 0x1, Shader }, // 225
  { DecorationOperand, 0x1, Kernel }, // 226
  { DecorationOperand, 0x2, Shader }, // 227
  { DecorationOperand, 0x3, Shader }, // 228
  { DecorationOperand, 0x4, Matrix }, // 229
  { DecorationOperand, 0x5, Matrix }, // 230
  { DecorationOperand, 0x6, Shader }, // 231
  { DecorationOperand, 0x7, Matrix }, // 232
  { DecorationOperand, 0x8, Shader }, // 233
  { DecorationOperand, 0x9, Shader }, // 234
  { DecorationOperand, 0xA, Kernel }, // 235
  { DecorationOperand, 0xD, Shader }, // 236
  { DecorationOperand, 0xE, Shader }, // 237
  { DecorationOperand, 0xF, Tessellation }, // 238
  { DecorationOperand, 0x10, Shader }, // 239
  { DecorationOperand, 0x11, SampleRateShading }, // 240
  { DecorationOperand, 0x12, Shader }, // 241
  { DecorationOperand, 0x16, Kernel }, // 242
  { DecorationOperand, 0x1A, Shader }, // 243
  { DecorationOperand, 0x1B, Shader }, // 244
  { DecorationOperand, 0x1C, Kernel }, // 245
  { DecorationOperand, 0x1D, GeometryStreams }, // 246
  { DecorationOperand, 0x1E, Shader }, // 247
  { DecorationOperand, 0x1F, Shader }, // 248
  { DecorationOperand, 0x20, Shader }, // 249
  { DecorationOperand, 0x21, Shader }, // 250
  { DecorationOperand, 0x22, Shader }, // 251
  { DecorationOperand, 0x23, Shader }, // 252
  { DecorationOperand, 0x24, TransformFeedback }, // 253
  { DecorationOperand, 0x25, TransformFeedback }, // 254
  { DecorationOperand, 0x26, Kernel }, // 255
  { DecorationOperand, 0x28, Kernel }, // 256
  { DecorationOperand, 0x28, FloatControls2 }, // 257
  { DecorationOperand, 0x29, Linkage }, // 258
  { DecorationOperand, 0x2A, Shader }, // 259
  { DecorationOperand, 0x2B, InputAttachment }, // 260
  { DecorationOperand, 0x2C, Kernel }, // 261
  { DecorationOperand, 0x2D, Addresses }, // 262
  { DecorationOperand, 0x2E, Kernel }, // 263
  { DecorationOperand, 0x2F, Addresses }, // 264
  { DecorationOperand, 0x1480, SampleMaskOverrideCoverageNV }, // 265
  { DecorationOperand, 0x1482, GeometryShaderPassthroughNV }, // 266
  { DecorationOperand, 0x1484, ShaderViewportMaskNV }, // 267
  { DecorationOperand, 0x1488, ShaderStereoViewNV }, // 268
  { DecorationOperand, 0x1497, MeshShadingNV }, // 269
  { DecorationOperand, 0x1498, MeshShadingNV }, // 270
  { DecorationOperand, 0x1499, FragmentBarycentricNV }, // 271
  { DecorationOperand, 0x14B4, ShaderNonUniformEXT }, // 272
  { DecorationOperand, 0x14EB, PhysicalStorageBufferAddressesEXT }, // 273
  { DecorationOperand, 0x14EC, PhysicalStorageBufferAddressesEXT }, // 274
  { DecorationOperand, 0x15E2, IndirectReferencesINTEL }, // 275
  { DecorationOperand, 0x15E7, AsmINTEL }, // 276
  { DecorationOperand, 0x15E8, AsmINTEL }, // 277
  { DecorationOperand, 0x16BE, FunctionFloatControlINTEL }, // 278
  { DecorationOperand, 0x16BF, FunctionFloatControlINTEL }, // 279
  { DecorationOperand, 0x171A, MemoryAccessAliasingINTEL }, // 280
  { DecorationOperand, 0x171B, MemoryAccessAliasingINTEL }, // 281
  { DecorationOperand, 0x17C0, FunctionFloatControlINTEL }, // 282
  { DecorationOperand, 0x181A, FPMaxErrorINTEL }, // 283
  { DecorationOperand, 0x182C, GlobalVariableHostAccessINTEL }, // 284
  { DecorationOperand, 0x182E, GlobalVariableFPGADecorationsINTEL }, // 285
  { DecorationOperand, 0x182F, GlobalVariableFPGADecorationsINTEL }, // 286
  { DecorationOperand, 0x1909, FunctionPointersINTEL }, // 287
  { DecorationOperand, 0x192A, CacheControlsINTEL }, // 288
  { DecorationOperand, 0x192B, CacheControlsINTEL }, // 289
  { DimOperand, 0x0, Sampled1D }, // 290
  { DimOperand, 0x0, Image1D }, // 291
  { DimOperand, 0x1, Shader }, // 292
  { DimOperand, 0x1, Kernel }, // 293
  { DimOperand, 0x1, ImageMSArray }, // 294
  { DimOperand, 0x3, Shader }, // 295
  { DimOperand, 0x3, ImageCubeArray }, // 296
  { DimOperand, 0x4, ImageRect }, // 297
  { DimOperand, 0x4, SampledRect }, // 298
  { DimOperand, 0x5, SampledBuffer }, // 299
  { DimOperand, 0x5, ImageBuffer }, // 300
  { DimOperand, 0x6, InputAttachment }, // 301
  { ExecutionModeOperand, 0x0, Geometry }, // 302
  { ExecutionModeOperand, 0x1, Tessellation }, // 303
  { ExecutionModeOperand, 0x2, Tessellation }, // 304
  { ExecutionModeOperand, 0x3, Tessellation }, // 305
  { ExecutionModeOperand, 0x4, Tessellation }, // 306
  { ExecutionModeOperand, 0x5, Tessellation }, // 307
  { ExecutionModeOperand, 0x6, Shader }, // 308
  { ExecutionModeOperand, 0x7, Shader }, // 309
  { ExecutionModeOperand, 0x8, Shader }, // 310
  { ExecutionModeOperand, 0x9, Shader }, // 311
  { ExecutionModeOperand, 0xA, Tessellation }, // 312
  { ExecutionModeOperand, 0xB, TransformFeedback }, // 313
  { ExecutionModeOperand, 0xC, Shader }, // 314
  { ExecutionModeOperand, 0xE, Shader }, // 315
  { ExecutionModeOperand, 0xF, Shader }, // 316
  { ExecutionModeOperand, 0x10, Shader }, // 317
  { ExecutionModeOperand, 0x12, Kernel }, // 318
  { ExecutionModeOperand, 0x13, Geometry }, // 319
  { ExecutionModeOperand, 0x14, Geometry }, // 320
  { ExecutionModeOperand, 0x15, Geometry }, // 321
  { ExecutionModeOperand, 0x16, Geometry }, // 322
  { ExecutionModeOperand, 0x17, Geometry }, // 323
  { ExecutionModeOperand, 0x18, Tessellation }, // 324
  { ExecutionModeOperand, 0x19, Tessellation }, // 325
  { ExecutionModeOperand, 0x1A, Geometry }, // 326
  { ExecutionModeOperand, 0x1B, Geometry }, // 327
  { ExecutionModeOperand, 0x1C, Geometry }, // 328
  { ExecutionModeOperand, 0x1D, Geometry }, // 329
  { ExecutionModeOperand, 0x1E, Kernel }, // 330
  { ExecutionModeOperand, 0x1F, Kernel }, // 331
  { ExecutionModeOperand, 0x21, Kernel }, // 332
  { ExecutionModeOperand, 0x22, Kernel }, // 333
  { ExecutionModeOperand, 0x23, SubgroupDispatch }, // 334
  { ExecutionModeOperand, 0x24, SubgroupDispatch }, // 335
  { ExecutionModeOperand, 0x25, SubgroupDispatch }, // 336
  { ExecutionModeOperand, 0x27, Kernel }, // 337
  { ExecutionModeOperand, 0x115E, SampleMaskPostDepthCoverage }, // 338
  { ExecutionModeOperand, 0x116B, DenormPreserve }, // 339
  { ExecutionModeOperand, 0x116C, DenormFlushToZero }, // 340
  { ExecutionModeOperand, 0x116D, SignedZeroInfNanPreserve }, // 341
  { ExecutionModeOperand, 0x116E, RoundingModeRTE }, // 342
  { ExecutionModeOperand, 0x116F, RoundingModeRTZ }, // 343
  { ExecutionModeOperand, 0x13A3, StencilExportEXT }, // 344
  { ExecutionModeOperand, 0x1495, MeshShadingNV }, // 345
  { ExecutionModeOperand, 0x14A9, ComputeDerivativeGroupQuadsNV }, // 346
  { ExecutionModeOperand, 0x14AA, ComputeDerivativeGroupLinearNV }, // 347
  { ExecutionModeOperand, 0x14B2, MeshShadingNV }, // 348
  { ExecutionModeOperand, 0x15F4, RoundToInfinityINTEL }, // 349
  { ExecutionModeOperand, 0x15F5, RoundToInfinityINTEL }, // 350
  { ExecutionModeOperand, 0x15F6, FloatingPointModeINTEL }, // 351
  { ExecutionModeOperand, 0x15F7, FloatingPointModeINTEL }, // 352
  { ExecutionModeOperand, 0x1705, KernelAttributesINTEL }, // 353
  { ExecutionModeOperand, 0x1787, Shader }, // 354
  { ExecutionModeOperand, 0x178C, FloatControls2 }, // 355
  { ExecutionModelOperand, 0x0, Shader }, // 356
  { ExecutionModelOperand, 0x1, Tessellation }, // 357
  { ExecutionModelOperand, 0x2, Tessellation }, // 358
  { ExecutionModelOperand, 0x3, Geometry }, // 359
  { ExecutionModelOperand, 0x4, Shader }, // 360
  { ExecutionModelOperand, 0x5, Shader }, // 361
  { ExecutionModelOperand, 0x6, Kernel }, // 362
  { ExecutionModelOperand, 0x1493, MeshShadingNV }, // 363
  { ExecutionModelOperand, 0x1494, MeshShadingNV }, // 364
  { ExecutionModelOperand, 0x14C1, RayTracingNV }, // 365
  { ExecutionModelOperand, 0x14C2, RayTracingNV }, // 366
  { ExecutionModelOperand, 0x14C3, RayTracingNV }, // 367
  { ExecutionModelOperand, 0x14C4, RayTracingNV }, // 368
  { ExecutionModelOperand, 0x14C5, RayTracingNV }, // 369
  { ExecutionModelOperand, 0x14C6, RayTracingNV }, // 370
  { FPFastMathModeOperand, 0x1, Kernel }, // 371
  { FPFastMathModeOperand, 0x2, Kernel }, // 372
  { FPFastMathModeOperand, 0x4, Kernel }, // 373
  { FPFastMathModeOperand, 0x8, Kernel }, // 374
  { FPFastMathModeOperand, 0x10, Kernel }, // 375
  { FPFastMathModeOperand, 0x10000, FloatControls2 }, // 376
  { FPFastMathModeOperand, 0x20000, FloatControls2 }, // 377
  { FPFastMathModeOperand, 0x40000, FloatControls2 }, // 378
  { FunctionParameterAttributeOperand, 0x0, Kernel }, // 379
  { FunctionParameterAttributeOperand, 0x1, Kernel }, // 380
  { FunctionParameterAttributeOperand, 0x2, Kernel }, // 381
  { FunctionParameterAttributeOperand, 0x3, Kernel }, // 382
  { FunctionParameterAttributeOperand, 0x4, Kernel }, // 383
  { FunctionParameterAttributeOperand, 0x5, Kernel }, // 384
  { FunctionParameterAttributeOperand, 0x6, Kernel }, // 385
  { FunctionParameterAttributeOperand, 0x7, Kernel }, // 386
  { GroupOperationOperand, 0x0, Kernel }, // 387
  { GroupOperationOperand, 0x0, GroupNonUniformArithmetic }, // 388
  { GroupOperationOperand, 0x0, GroupNonUniformBallot }, // 389
  { GroupOperationOperand, 0x1, Kernel }, // 390
  { GroupOperationOperand, 0x1, GroupNonUniformArithmetic }, // 391
  { GroupOperationOperand, 0x1, GroupNonUniformBallot }, // 392
  { GroupOperationOperand, 0x2, Kernel }, // 393
  { GroupOperationOperand, 0x2, GroupNonUniformArithmetic }, // 394
  { GroupOperationOperand, 0x2, GroupNonUniformBallot }, // 395
  { GroupOperationOperand, 0x3, GroupNonUniformClustered }, // 396
  { GroupOperationOperand, 0x6, GroupNonUniformPartitionedNV }, // 397
  { GroupOperationOperand, 0x7, GroupNonUniformPartitionedNV }, // 398
  { GroupOperationOperand, 0x8, GroupNonUniformPartitionedNV }, // 399
  { ImageChannelDataTypeOperand, 0x2, Kernel }, // 400
  { ImageChannelDataTypeOperand, 0x3, Kernel }, // 401
  { ImageChannelDataTypeOperand, 0x4, Kernel }, // 402
  { ImageChannelDataTypeOperand, 0x5, Kernel }, // 403
  { ImageChannelDataTypeOperand, 0x6, Kernel }, // 404
  { ImageChannelDataTypeOperand, 0x7, Kernel }, // 405
  { ImageChannelDataTypeOperand, 0x8, Kernel }, // 406
  { ImageChannelDataTypeOperand, 0x9, Kernel }, // 407
  { ImageChannelDataTypeOperand, 0xA, Kernel }, // 408
  { ImageChannelDataTypeOperand, 0xB, Kernel }, // 409
  { ImageChannelDataTypeOperand, 0xC, Kernel }, // 410
  { ImageChannelDataTypeOperand, 0xD, Kernel }, // 411
  { ImageChannelDataTypeOperand, 0xE, Kernel }, // 412
  { ImageChannelDataTypeOperand, 0xF, Kernel }, // 413
  { ImageChannelDataTypeOperand, 0x10, Kernel }, // 414
  { ImageChannelDataTypeOperand, 0x11, Kernel }, // 415
  { ImageChannelDataTypeOperand, 0x12, Kernel }, // 416
  { ImageChannelOrderOperand, 0x0, Kernel }, // 417
  { ImageChannelOrderOperand, 0x1, Kernel }, // 418
  { ImageChannelOrderOperand, 0x2, Kernel }, // 419
  { ImageChannelOrderOperand, 0x3, Kernel }, // 420
  { ImageChannelOrderOperand, 0x4, Kernel }, // 421
  { ImageChannelOrderOperand, 0x5, Kernel }, // 422
  { ImageChannelOrderOperand, 0x6, Kernel }, // 423
  { ImageChannelOrderOperand, 0x7, Kernel }, // 424
  { ImageChannelOrderOperand, 0x8, Kernel }, // 425
  { ImageChannelOrderOperand, 0x9, Kernel }, // 426
  { ImageChannelOrderOperand, 0xA, Kernel }, // 427
  { ImageChannelOrderOperand, 0xB, Kernel }, // 428
  { ImageChannelOrderOperand, 0xC, Kernel }, // 429
  { ImageChannelOrderOperand, 0xD, Kernel }, // 430
  { ImageChannelOrderOperand, 0xE, Kernel }, // 431
  { ImageChannelOrderOperand, 0xF, Kernel }, // 432
  { ImageChannelOrderOperand, 0x10, Kernel }, // 433
  { ImageChannelOrderOperand, 0x11, Kernel }, // 434
  { ImageChannelOrderOperand, 0x12, Kernel }, // 435
  { ImageChannelOrderOperand, 0x13, Kernel }, // 436
  { ImageFormatOperand, 0x1, Shader }, // 437
  { ImageFormatOperand, 0x2, Shader }, // 438
  { ImageFormatOperand, 0x3, Shader }, // 439
  { ImageFormatOperand, 0x4, Shader }, // 440
  { ImageFormatOperand, 0x5, Shader }, // 441
  { ImageFormatOperand, 0x6, StorageImageExtendedFormats }, // 442
  { ImageFormatOperand, 0x7, StorageImageExtendedFormats }, // 443
  { ImageFormatOperand, 0x8, StorageImageExtendedFormats }, // 444
  { ImageFormatOperand, 0x9, StorageImageExtendedFormats }, // 445
  { ImageFormatOperand, 0xA, StorageImageExtendedFormats }, // 446
  { ImageFormatOperand, 0xB, StorageImageExtendedFormats }, // 447
  { ImageFormatOperand, 0xC, StorageImageExtendedFormats }, // 448
  { ImageFormatOperand, 0xD, StorageImageExtendedFormats }, // 449
  { ImageFormatOperand, 0xE, StorageImageExtendedFormats }, // 450
  { ImageFormatOperand, 0xF, StorageImageExtendedFormats }, // 451
  { ImageFormatOperand, 0x10, StorageImageExtendedFormats }, // 452
  { ImageFormatOperand, 0x11, StorageImageExtendedFormats }, // 453
  { ImageFormatOperand, 0x12, StorageImageExtendedFormats }, // 454
  { ImageFormatOperand, 0x13, StorageImageExtendedFormats }, // 455
  { ImageFormatOperand, 0x14, StorageImageExtendedFormats }, // 456
  { ImageFormatOperand, 0x15, Shader }, // 457
  { ImageFormatOperand, 0x16, Shader }, // 458
  { ImageFormatOperand, 0x17, Shader }, // 459
  { ImageFormatOperand, 0x18, Shader }, // 460
  { ImageFormatOperand, 0x19, StorageImageExtendedFormats }, // 461
  { ImageFormatOperand, 0x1A, StorageImageExtendedFormats }, // 462
  { ImageFormatOperand, 0x1B, StorageImageExtendedFormats }, // 463
  { ImageFormatOperand, 0x1C, StorageImageExtendedFormats }, // 464
  { ImageFormatOperand, 0x1D, StorageImageExtendedFormats }, // 465
  { ImageFormatOperand, 0x1E, Shader }, // 466
  { ImageFormatOperand, 0x1F, Shader }, // 467
  { ImageFormatOperand, 0x20, Shader }, // 468
  { ImageFormatOperand, 0x21, Shader }, // 469
  { ImageFormatOperand, 0x22, StorageImageExtendedFormats }, // 470
  { ImageFormatOperand, 0x23, StorageImageExtendedFormats }, // 471
  { ImageFormatOperand, 0x24, StorageImageExtendedFormats }, // 472
  { ImageFormatOperand, 0x25, StorageImageExtendedFormats }, // 473
  { ImageFormatOperand, 0x26, StorageImageExtendedFormats }, // 474
  { ImageFormatOperand, 0x27, StorageImageExtendedFormats }, // 475
  { ImageOperandOperand, 0x1, Shader }, // 476
  { ImageOperandOperand, 0x10, ImageGatherExtended }, // 477
  { ImageOperandOperand, 0x20, ImageGatherExtended }, // 478
  { ImageOperandOperand, 0x80, MinLod }, // 479
  { ImageOperandOperand, 0x100, VulkanMemoryModelKHR }, // 480
  { ImageOperandOperand, 0x200, VulkanMemoryModelKHR }, // 481
  { ImageOperandOperand, 0x400, VulkanMemoryModelKHR }, // 482
  { ImageOperandOperand, 0x800, VulkanMemoryModelKHR }, // 483
  { KernelEnqueueFlagsOperand, 0x0, Kernel }, // 484
  { KernelEnqueueFlagsOperand, 0x1, Kernel }, // 485
  { KernelEnqueueFlagsOperand, 0x2, Kernel }, // 486
  { KernelProfilingInfoOperand, 0x1, Kernel }, // 487
  { LinkageTypeOperand, 0x0, Linkage }, // 488
  { LinkageTypeOperand, 0x1, Linkage }, // 489
  { LinkageTypeOperand, 0x2, Linkage }, // 490
  { MemoryModelOperand, 0x0, Shader }, // 491
  { MemoryModelOperand, 0x1, Shader }, // 492
  { MemoryModelOperand, 0x2, Kernel }, // 493
  { MemoryModelOperand, 0x3, VulkanMemoryModelKHR }, // 494
  { MemoryOperandOperand, 0x2, Kernel }, // 495
  { MemoryOperandOperand, 0x8, VulkanMemoryModelKHR }, // 496
  { MemoryOperandOperand, 0x10, VulkanMemoryModelKHR }, // 497
  { MemoryOperandOperand, 0x20, VulkanMemoryModelKHR }, // 498
  { MemoryOperandOperand, 0x10000, MemoryAccessAliasingINTEL }, // 499
  { MemoryOperandOperand, 0x20000, MemoryAccessAliasingINTEL }, // 500
  { MemorySemanticsOperand, 0x40, Shader }, // 501
  { MemorySemanticsOperand, 0x400, AtomicStorage }, // 502
  { MemorySemanticsOperand, 0x1000, VulkanMemoryModelKHR }, // 503
  { MemorySemanticsOperand, 0x2000, VulkanMemoryModelKHR }, // 504
  { MemorySemanticsOperand, 0x4000, VulkanMemoryModelKHR }, // 505
  { SamplerAddressingModeOperand, 0x0, Kernel }, // 506
  { SamplerAddressingModeOperand, 0x1, Kernel }, // 507
  { SamplerAddressingModeOperand, 0x2, Kernel }, // 508
  { SamplerAddressingModeOperand, 0x3, Kernel }, // 509
  { SamplerAddressingModeOperand, 0x4, Kernel }, // 510
  { SamplerFilterModeOperand, 0x0, Kernel }, // 511
  { SamplerFilterModeOperand, 0x1, Kernel }, // 512
  { ScopeOperand, 0x5, VulkanMemoryModelKHR }, // 513
  { SpecConstantOpOperandsOperand, 0x41, Kernel }, // 514
  { SpecConstantOpOperandsOperand, 0x42, Kernel }, // 515
  { SpecConstantOpOperandsOperand, 0x43, Kernel }, // 516
  { SpecConstantOpOperandsOperand, 0x46, Kernel }, // 517
  { SpecConstantOpOperandsOperand, 0x6D, Kernel }, // 518
  { SpecConstantOpOperandsOperand, 0x6E, Kernel }, // 519
  { SpecConstantOpOperandsOperand, 0x6F, Kernel }, // 520
  { SpecConstantOpOperandsOperand, 0x70, Kernel }, // 521
  { SpecConstantOpOperandsOperand, 0x71, Kernel }, // 522
  { SpecConstantOpOperandsOperand, 0x74, Shader }, // 523
  { SpecConstantOpOperandsOperand, 0x75, Kernel }, // 524
  { SpecConstantOpOperandsOperand, 0x78, Kernel }, // 525
  { SpecConstantOpOperandsOperand, 0x79, Kernel }, // 526
  { SpecConstantOpOperandsOperand, 0x7A, Kernel }, // 527
  { SpecConstantOpOperandsOperand, 0x7F, Kernel }, // 528
  { SpecConstantOpOperandsOperand, 0x81, Kernel }, // 529
  { SpecConstantOpOperandsOperand, 0x83, Kernel }, // 530
  { SpecConstantOpOperandsOperand, 0x85, Kernel }, // 531
  { SpecConstantOpOperandsOperand, 0x88, Kernel }, // 532
  { SpecConstantOpOperandsOperand, 0x8C, Kernel }, // 533
  { SpecConstantOpOperandsOperand, 0x8D, Kernel }, // 534
  { StorageClassOperand, 0x2, Shader }, // 535
  { StorageClassOperand, 0x3, Shader }, // 536
  { StorageClassOperand, 0x6, Shader }, // 537
  { StorageClassOperand, 0x8, GenericPointer }, // 538
  { StorageClassOperand, 0x9, Shader }, // 539
  { StorageClassOperand, 0xA, AtomicStorage }, // 540
  { StorageClassOperand, 0xC, Shader }, // 541
  { StorageClassOperand, 0x14D0, RayTracingNV }, // 542
  { StorageClassOperand, 0x14D1, RayTracingNV }, // 543
  { StorageClassOperand, 0x14DA, RayTracingNV }, // 544
  { StorageClassOperand, 0x14DB, RayTracingNV }, // 545
  { StorageClassOperand, 0x14DE, RayTracingNV }, // 546
  { StorageClassOperand, 0x14DF, RayTracingNV }, // 547
  { StorageClassOperand, 0x14E5, PhysicalStorageBufferAddressesEXT }, // 548
  { StorageClassOperand, 0x15E5, FunctionPointersINTEL }, // 549
  { StorageClassOperand, 0x1730, USMStorageClassesINTEL }, // 550
  { StorageClassOperand, 0x1731, USMStorageClassesINTEL }, // 551
 };

const CapabilityEntry *lookupCapabilityByCategoryAndValue(unsigned Category, uint32_t Value) {
  struct KeyType {
    unsigned Category;
    uint32_t Value;
  };
  KeyType Key = {Category, Value};
  struct Comp {
    bool operator()(const CapabilityEntry &LHS, const KeyType &RHS) const {
      if ((unsigned)LHS.Category < (unsigned)RHS.Category)
        return true;
      if ((unsigned)LHS.Category > (unsigned)RHS.Category)
        return false;
      if (LHS.Value < RHS.Value)
        return true;
      if (LHS.Value > RHS.Value)
        return false;
      return false;
    }
  };
  auto Table = ArrayRef(CapabilityEntries);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Category != Idx->Category ||
      Key.Value != Idx->Value)
    return nullptr;

  return &*Idx;
}
#endif

#ifdef GET_ConvertBuiltins_DECL
const ConvertBuiltin *lookupConvertBuiltin(StringRef Name, unsigned Set);
#endif

#ifdef GET_ConvertBuiltins_IMPL
constexpr ConvertBuiltin ConvertBuiltins[] = {
  { "convert_char", OpenCL_std, true, false, false, false, false, RTE }, // 0
  { "convert_char16", OpenCL_std, true, false, false, false, false, RTE }, // 1
  { "convert_char16_rte", OpenCL_std, true, false, true, false, false, RTE }, // 2
  { "convert_char16_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 3
  { "convert_char16_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 4
  { "convert_char16_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 5
  { "convert_char16_sat", OpenCL_std, true, true, false, false, false, RTE }, // 6
  { "convert_char16_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 7
  { "convert_char16_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 8
  { "convert_char16_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 9
  { "convert_char16_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 10
  { "convert_char2", OpenCL_std, true, false, false, false, false, RTE }, // 11
  { "convert_char2_rte", OpenCL_std, true, false, true, false, false, RTE }, // 12
  { "convert_char2_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 13
  { "convert_char2_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 14
  { "convert_char2_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 15
  { "convert_char2_sat", OpenCL_std, true, true, false, false, false, RTE }, // 16
  { "convert_char2_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 17
  { "convert_char2_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 18
  { "convert_char2_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 19
  { "convert_char2_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 20
  { "convert_char3", OpenCL_std, true, false, false, false, false, RTE }, // 21
  { "convert_char3_rte", OpenCL_std, true, false, true, false, false, RTE }, // 22
  { "convert_char3_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 23
  { "convert_char3_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 24
  { "convert_char3_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 25
  { "convert_char3_sat", OpenCL_std, true, true, false, false, false, RTE }, // 26
  { "convert_char3_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 27
  { "convert_char3_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 28
  { "convert_char3_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 29
  { "convert_char3_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 30
  { "convert_char4", OpenCL_std, true, false, false, false, false, RTE }, // 31
  { "convert_char4_rte", OpenCL_std, true, false, true, false, false, RTE }, // 32
  { "convert_char4_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 33
  { "convert_char4_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 34
  { "convert_char4_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 35
  { "convert_char4_sat", OpenCL_std, true, true, false, false, false, RTE }, // 36
  { "convert_char4_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 37
  { "convert_char4_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 38
  { "convert_char4_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 39
  { "convert_char4_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 40
  { "convert_char8", OpenCL_std, true, false, false, false, false, RTE }, // 41
  { "convert_char8_rte", OpenCL_std, true, false, true, false, false, RTE }, // 42
  { "convert_char8_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 43
  { "convert_char8_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 44
  { "convert_char8_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 45
  { "convert_char8_sat", OpenCL_std, true, true, false, false, false, RTE }, // 46
  { "convert_char8_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 47
  { "convert_char8_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 48
  { "convert_char8_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 49
  { "convert_char8_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 50
  { "convert_char_rte", OpenCL_std, true, false, true, false, false, RTE }, // 51
  { "convert_char_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 52
  { "convert_char_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 53
  { "convert_char_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 54
  { "convert_char_sat", OpenCL_std, true, true, false, false, false, RTE }, // 55
  { "convert_char_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 56
  { "convert_char_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 57
  { "convert_char_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 58
  { "convert_char_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 59
  { "convert_float", OpenCL_std, true, false, false, false, false, RTE }, // 60
  { "convert_float16", OpenCL_std, true, false, false, false, false, RTE }, // 61
  { "convert_float16_rte", OpenCL_std, true, false, true, false, false, RTE }, // 62
  { "convert_float16_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 63
  { "convert_float16_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 64
  { "convert_float16_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 65
  { "convert_float2", OpenCL_std, true, false, false, false, false, RTE }, // 66
  { "convert_float2_rte", OpenCL_std, true, false, true, false, false, RTE }, // 67
  { "convert_float2_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 68
  { "convert_float2_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 69
  { "convert_float2_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 70
  { "convert_float3", OpenCL_std, true, false, false, false, false, RTE }, // 71
  { "convert_float3_rte", OpenCL_std, true, false, true, false, false, RTE }, // 72
  { "convert_float3_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 73
  { "convert_float3_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 74
  { "convert_float3_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 75
  { "convert_float4", OpenCL_std, true, false, false, false, false, RTE }, // 76
  { "convert_float4_rte", OpenCL_std, true, false, true, false, false, RTE }, // 77
  { "convert_float4_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 78
  { "convert_float4_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 79
  { "convert_float4_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 80
  { "convert_float8", OpenCL_std, true, false, false, false, false, RTE }, // 81
  { "convert_float8_rte", OpenCL_std, true, false, true, false, false, RTE }, // 82
  { "convert_float8_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 83
  { "convert_float8_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 84
  { "convert_float8_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 85
  { "convert_float_rte", OpenCL_std, true, false, true, false, false, RTE }, // 86
  { "convert_float_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 87
  { "convert_float_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 88
  { "convert_float_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 89
  { "convert_int", OpenCL_std, true, false, false, false, false, RTE }, // 90
  { "convert_int16", OpenCL_std, true, false, false, false, false, RTE }, // 91
  { "convert_int16_rte", OpenCL_std, true, false, true, false, false, RTE }, // 92
  { "convert_int16_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 93
  { "convert_int16_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 94
  { "convert_int16_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 95
  { "convert_int16_sat", OpenCL_std, true, true, false, false, false, RTE }, // 96
  { "convert_int16_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 97
  { "convert_int16_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 98
  { "convert_int16_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 99
  { "convert_int16_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 100
  { "convert_int2", OpenCL_std, true, false, false, false, false, RTE }, // 101
  { "convert_int2_rte", OpenCL_std, true, false, true, false, false, RTE }, // 102
  { "convert_int2_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 103
  { "convert_int2_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 104
  { "convert_int2_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 105
  { "convert_int2_sat", OpenCL_std, true, true, false, false, false, RTE }, // 106
  { "convert_int2_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 107
  { "convert_int2_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 108
  { "convert_int2_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 109
  { "convert_int2_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 110
  { "convert_int3", OpenCL_std, true, false, false, false, false, RTE }, // 111
  { "convert_int3_rte", OpenCL_std, true, false, true, false, false, RTE }, // 112
  { "convert_int3_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 113
  { "convert_int3_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 114
  { "convert_int3_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 115
  { "convert_int3_sat", OpenCL_std, true, true, false, false, false, RTE }, // 116
  { "convert_int3_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 117
  { "convert_int3_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 118
  { "convert_int3_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 119
  { "convert_int3_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 120
  { "convert_int4", OpenCL_std, true, false, false, false, false, RTE }, // 121
  { "convert_int4_rte", OpenCL_std, true, false, true, false, false, RTE }, // 122
  { "convert_int4_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 123
  { "convert_int4_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 124
  { "convert_int4_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 125
  { "convert_int4_sat", OpenCL_std, true, true, false, false, false, RTE }, // 126
  { "convert_int4_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 127
  { "convert_int4_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 128
  { "convert_int4_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 129
  { "convert_int4_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 130
  { "convert_int8", OpenCL_std, true, false, false, false, false, RTE }, // 131
  { "convert_int8_rte", OpenCL_std, true, false, true, false, false, RTE }, // 132
  { "convert_int8_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 133
  { "convert_int8_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 134
  { "convert_int8_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 135
  { "convert_int8_sat", OpenCL_std, true, true, false, false, false, RTE }, // 136
  { "convert_int8_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 137
  { "convert_int8_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 138
  { "convert_int8_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 139
  { "convert_int8_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 140
  { "convert_int_rte", OpenCL_std, true, false, true, false, false, RTE }, // 141
  { "convert_int_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 142
  { "convert_int_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 143
  { "convert_int_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 144
  { "convert_int_sat", OpenCL_std, true, true, false, false, false, RTE }, // 145
  { "convert_int_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 146
  { "convert_int_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 147
  { "convert_int_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 148
  { "convert_int_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 149
  { "convert_long", OpenCL_std, true, false, false, false, false, RTE }, // 150
  { "convert_long16", OpenCL_std, true, false, false, false, false, RTE }, // 151
  { "convert_long16_rte", OpenCL_std, true, false, true, false, false, RTE }, // 152
  { "convert_long16_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 153
  { "convert_long16_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 154
  { "convert_long16_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 155
  { "convert_long16_sat", OpenCL_std, true, true, false, false, false, RTE }, // 156
  { "convert_long16_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 157
  { "convert_long16_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 158
  { "convert_long16_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 159
  { "convert_long16_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 160
  { "convert_long2", OpenCL_std, true, false, false, false, false, RTE }, // 161
  { "convert_long2_rte", OpenCL_std, true, false, true, false, false, RTE }, // 162
  { "convert_long2_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 163
  { "convert_long2_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 164
  { "convert_long2_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 165
  { "convert_long2_sat", OpenCL_std, true, true, false, false, false, RTE }, // 166
  { "convert_long2_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 167
  { "convert_long2_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 168
  { "convert_long2_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 169
  { "convert_long2_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 170
  { "convert_long3", OpenCL_std, true, false, false, false, false, RTE }, // 171
  { "convert_long3_rte", OpenCL_std, true, false, true, false, false, RTE }, // 172
  { "convert_long3_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 173
  { "convert_long3_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 174
  { "convert_long3_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 175
  { "convert_long3_sat", OpenCL_std, true, true, false, false, false, RTE }, // 176
  { "convert_long3_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 177
  { "convert_long3_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 178
  { "convert_long3_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 179
  { "convert_long3_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 180
  { "convert_long4", OpenCL_std, true, false, false, false, false, RTE }, // 181
  { "convert_long4_rte", OpenCL_std, true, false, true, false, false, RTE }, // 182
  { "convert_long4_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 183
  { "convert_long4_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 184
  { "convert_long4_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 185
  { "convert_long4_sat", OpenCL_std, true, true, false, false, false, RTE }, // 186
  { "convert_long4_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 187
  { "convert_long4_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 188
  { "convert_long4_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 189
  { "convert_long4_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 190
  { "convert_long8", OpenCL_std, true, false, false, false, false, RTE }, // 191
  { "convert_long8_rte", OpenCL_std, true, false, true, false, false, RTE }, // 192
  { "convert_long8_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 193
  { "convert_long8_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 194
  { "convert_long8_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 195
  { "convert_long8_sat", OpenCL_std, true, true, false, false, false, RTE }, // 196
  { "convert_long8_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 197
  { "convert_long8_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 198
  { "convert_long8_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 199
  { "convert_long8_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 200
  { "convert_long_rte", OpenCL_std, true, false, true, false, false, RTE }, // 201
  { "convert_long_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 202
  { "convert_long_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 203
  { "convert_long_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 204
  { "convert_long_sat", OpenCL_std, true, true, false, false, false, RTE }, // 205
  { "convert_long_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 206
  { "convert_long_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 207
  { "convert_long_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 208
  { "convert_long_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 209
  { "convert_short", OpenCL_std, true, false, false, false, false, RTE }, // 210
  { "convert_short16", OpenCL_std, true, false, false, false, false, RTE }, // 211
  { "convert_short16_rte", OpenCL_std, true, false, true, false, false, RTE }, // 212
  { "convert_short16_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 213
  { "convert_short16_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 214
  { "convert_short16_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 215
  { "convert_short16_sat", OpenCL_std, true, true, false, false, false, RTE }, // 216
  { "convert_short16_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 217
  { "convert_short16_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 218
  { "convert_short16_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 219
  { "convert_short16_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 220
  { "convert_short2", OpenCL_std, true, false, false, false, false, RTE }, // 221
  { "convert_short2_rte", OpenCL_std, true, false, true, false, false, RTE }, // 222
  { "convert_short2_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 223
  { "convert_short2_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 224
  { "convert_short2_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 225
  { "convert_short2_sat", OpenCL_std, true, true, false, false, false, RTE }, // 226
  { "convert_short2_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 227
  { "convert_short2_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 228
  { "convert_short2_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 229
  { "convert_short2_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 230
  { "convert_short3", OpenCL_std, true, false, false, false, false, RTE }, // 231
  { "convert_short3_rte", OpenCL_std, true, false, true, false, false, RTE }, // 232
  { "convert_short3_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 233
  { "convert_short3_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 234
  { "convert_short3_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 235
  { "convert_short3_sat", OpenCL_std, true, true, false, false, false, RTE }, // 236
  { "convert_short3_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 237
  { "convert_short3_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 238
  { "convert_short3_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 239
  { "convert_short3_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 240
  { "convert_short4", OpenCL_std, true, false, false, false, false, RTE }, // 241
  { "convert_short4_rte", OpenCL_std, true, false, true, false, false, RTE }, // 242
  { "convert_short4_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 243
  { "convert_short4_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 244
  { "convert_short4_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 245
  { "convert_short4_sat", OpenCL_std, true, true, false, false, false, RTE }, // 246
  { "convert_short4_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 247
  { "convert_short4_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 248
  { "convert_short4_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 249
  { "convert_short4_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 250
  { "convert_short8", OpenCL_std, true, false, false, false, false, RTE }, // 251
  { "convert_short8_rte", OpenCL_std, true, false, true, false, false, RTE }, // 252
  { "convert_short8_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 253
  { "convert_short8_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 254
  { "convert_short8_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 255
  { "convert_short8_sat", OpenCL_std, true, true, false, false, false, RTE }, // 256
  { "convert_short8_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 257
  { "convert_short8_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 258
  { "convert_short8_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 259
  { "convert_short8_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 260
  { "convert_short_rte", OpenCL_std, true, false, true, false, false, RTE }, // 261
  { "convert_short_rtn", OpenCL_std, true, false, true, false, false, RTN }, // 262
  { "convert_short_rtp", OpenCL_std, true, false, true, false, false, RTP }, // 263
  { "convert_short_rtz", OpenCL_std, true, false, true, false, false, RTZ }, // 264
  { "convert_short_sat", OpenCL_std, true, true, false, false, false, RTE }, // 265
  { "convert_short_sat_rte", OpenCL_std, true, true, true, false, false, RTE }, // 266
  { "convert_short_sat_rtn", OpenCL_std, true, true, true, false, false, RTN }, // 267
  { "convert_short_sat_rtp", OpenCL_std, true, true, true, false, false, RTP }, // 268
  { "convert_short_sat_rtz", OpenCL_std, true, true, true, false, false, RTZ }, // 269
  { "convert_uchar", OpenCL_std, false, false, false, false, false, RTE }, // 270
  { "convert_uchar16", OpenCL_std, false, false, false, false, false, RTE }, // 271
  { "convert_uchar16_rte", OpenCL_std, false, false, true, false, false, RTE }, // 272
  { "convert_uchar16_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 273
  { "convert_uchar16_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 274
  { "convert_uchar16_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 275
  { "convert_uchar16_sat", OpenCL_std, false, true, false, false, false, RTE }, // 276
  { "convert_uchar16_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 277
  { "convert_uchar16_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 278
  { "convert_uchar16_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 279
  { "convert_uchar16_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 280
  { "convert_uchar2", OpenCL_std, false, false, false, false, false, RTE }, // 281
  { "convert_uchar2_rte", OpenCL_std, false, false, true, false, false, RTE }, // 282
  { "convert_uchar2_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 283
  { "convert_uchar2_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 284
  { "convert_uchar2_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 285
  { "convert_uchar2_sat", OpenCL_std, false, true, false, false, false, RTE }, // 286
  { "convert_uchar2_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 287
  { "convert_uchar2_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 288
  { "convert_uchar2_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 289
  { "convert_uchar2_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 290
  { "convert_uchar3", OpenCL_std, false, false, false, false, false, RTE }, // 291
  { "convert_uchar3_rte", OpenCL_std, false, false, true, false, false, RTE }, // 292
  { "convert_uchar3_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 293
  { "convert_uchar3_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 294
  { "convert_uchar3_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 295
  { "convert_uchar3_sat", OpenCL_std, false, true, false, false, false, RTE }, // 296
  { "convert_uchar3_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 297
  { "convert_uchar3_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 298
  { "convert_uchar3_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 299
  { "convert_uchar3_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 300
  { "convert_uchar4", OpenCL_std, false, false, false, false, false, RTE }, // 301
  { "convert_uchar4_rte", OpenCL_std, false, false, true, false, false, RTE }, // 302
  { "convert_uchar4_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 303
  { "convert_uchar4_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 304
  { "convert_uchar4_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 305
  { "convert_uchar4_sat", OpenCL_std, false, true, false, false, false, RTE }, // 306
  { "convert_uchar4_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 307
  { "convert_uchar4_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 308
  { "convert_uchar4_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 309
  { "convert_uchar4_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 310
  { "convert_uchar8", OpenCL_std, false, false, false, false, false, RTE }, // 311
  { "convert_uchar8_rte", OpenCL_std, false, false, true, false, false, RTE }, // 312
  { "convert_uchar8_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 313
  { "convert_uchar8_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 314
  { "convert_uchar8_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 315
  { "convert_uchar8_sat", OpenCL_std, false, true, false, false, false, RTE }, // 316
  { "convert_uchar8_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 317
  { "convert_uchar8_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 318
  { "convert_uchar8_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 319
  { "convert_uchar8_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 320
  { "convert_uchar_rte", OpenCL_std, false, false, true, false, false, RTE }, // 321
  { "convert_uchar_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 322
  { "convert_uchar_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 323
  { "convert_uchar_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 324
  { "convert_uchar_sat", OpenCL_std, false, true, false, false, false, RTE }, // 325
  { "convert_uchar_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 326
  { "convert_uchar_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 327
  { "convert_uchar_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 328
  { "convert_uchar_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 329
  { "convert_uint", OpenCL_std, false, false, false, false, false, RTE }, // 330
  { "convert_uint16", OpenCL_std, false, false, false, false, false, RTE }, // 331
  { "convert_uint16_rte", OpenCL_std, false, false, true, false, false, RTE }, // 332
  { "convert_uint16_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 333
  { "convert_uint16_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 334
  { "convert_uint16_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 335
  { "convert_uint16_sat", OpenCL_std, false, true, false, false, false, RTE }, // 336
  { "convert_uint16_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 337
  { "convert_uint16_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 338
  { "convert_uint16_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 339
  { "convert_uint16_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 340
  { "convert_uint2", OpenCL_std, false, false, false, false, false, RTE }, // 341
  { "convert_uint2_rte", OpenCL_std, false, false, true, false, false, RTE }, // 342
  { "convert_uint2_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 343
  { "convert_uint2_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 344
  { "convert_uint2_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 345
  { "convert_uint2_sat", OpenCL_std, false, true, false, false, false, RTE }, // 346
  { "convert_uint2_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 347
  { "convert_uint2_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 348
  { "convert_uint2_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 349
  { "convert_uint2_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 350
  { "convert_uint3", OpenCL_std, false, false, false, false, false, RTE }, // 351
  { "convert_uint3_rte", OpenCL_std, false, false, true, false, false, RTE }, // 352
  { "convert_uint3_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 353
  { "convert_uint3_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 354
  { "convert_uint3_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 355
  { "convert_uint3_sat", OpenCL_std, false, true, false, false, false, RTE }, // 356
  { "convert_uint3_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 357
  { "convert_uint3_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 358
  { "convert_uint3_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 359
  { "convert_uint3_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 360
  { "convert_uint4", OpenCL_std, false, false, false, false, false, RTE }, // 361
  { "convert_uint4_rte", OpenCL_std, false, false, true, false, false, RTE }, // 362
  { "convert_uint4_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 363
  { "convert_uint4_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 364
  { "convert_uint4_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 365
  { "convert_uint4_sat", OpenCL_std, false, true, false, false, false, RTE }, // 366
  { "convert_uint4_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 367
  { "convert_uint4_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 368
  { "convert_uint4_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 369
  { "convert_uint4_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 370
  { "convert_uint8", OpenCL_std, false, false, false, false, false, RTE }, // 371
  { "convert_uint8_rte", OpenCL_std, false, false, true, false, false, RTE }, // 372
  { "convert_uint8_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 373
  { "convert_uint8_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 374
  { "convert_uint8_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 375
  { "convert_uint8_sat", OpenCL_std, false, true, false, false, false, RTE }, // 376
  { "convert_uint8_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 377
  { "convert_uint8_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 378
  { "convert_uint8_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 379
  { "convert_uint8_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 380
  { "convert_uint_rte", OpenCL_std, false, false, true, false, false, RTE }, // 381
  { "convert_uint_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 382
  { "convert_uint_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 383
  { "convert_uint_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 384
  { "convert_uint_sat", OpenCL_std, false, true, false, false, false, RTE }, // 385
  { "convert_uint_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 386
  { "convert_uint_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 387
  { "convert_uint_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 388
  { "convert_uint_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 389
  { "convert_ulong", OpenCL_std, false, false, false, false, false, RTE }, // 390
  { "convert_ulong16", OpenCL_std, false, false, false, false, false, RTE }, // 391
  { "convert_ulong16_rte", OpenCL_std, false, false, true, false, false, RTE }, // 392
  { "convert_ulong16_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 393
  { "convert_ulong16_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 394
  { "convert_ulong16_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 395
  { "convert_ulong16_sat", OpenCL_std, false, true, false, false, false, RTE }, // 396
  { "convert_ulong16_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 397
  { "convert_ulong16_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 398
  { "convert_ulong16_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 399
  { "convert_ulong16_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 400
  { "convert_ulong2", OpenCL_std, false, false, false, false, false, RTE }, // 401
  { "convert_ulong2_rte", OpenCL_std, false, false, true, false, false, RTE }, // 402
  { "convert_ulong2_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 403
  { "convert_ulong2_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 404
  { "convert_ulong2_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 405
  { "convert_ulong2_sat", OpenCL_std, false, true, false, false, false, RTE }, // 406
  { "convert_ulong2_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 407
  { "convert_ulong2_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 408
  { "convert_ulong2_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 409
  { "convert_ulong2_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 410
  { "convert_ulong3", OpenCL_std, false, false, false, false, false, RTE }, // 411
  { "convert_ulong3_rte", OpenCL_std, false, false, true, false, false, RTE }, // 412
  { "convert_ulong3_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 413
  { "convert_ulong3_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 414
  { "convert_ulong3_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 415
  { "convert_ulong3_sat", OpenCL_std, false, true, false, false, false, RTE }, // 416
  { "convert_ulong3_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 417
  { "convert_ulong3_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 418
  { "convert_ulong3_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 419
  { "convert_ulong3_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 420
  { "convert_ulong4", OpenCL_std, false, false, false, false, false, RTE }, // 421
  { "convert_ulong4_rte", OpenCL_std, false, false, true, false, false, RTE }, // 422
  { "convert_ulong4_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 423
  { "convert_ulong4_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 424
  { "convert_ulong4_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 425
  { "convert_ulong4_sat", OpenCL_std, false, true, false, false, false, RTE }, // 426
  { "convert_ulong4_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 427
  { "convert_ulong4_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 428
  { "convert_ulong4_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 429
  { "convert_ulong4_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 430
  { "convert_ulong8", OpenCL_std, false, false, false, false, false, RTE }, // 431
  { "convert_ulong8_rte", OpenCL_std, false, false, true, false, false, RTE }, // 432
  { "convert_ulong8_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 433
  { "convert_ulong8_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 434
  { "convert_ulong8_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 435
  { "convert_ulong8_sat", OpenCL_std, false, true, false, false, false, RTE }, // 436
  { "convert_ulong8_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 437
  { "convert_ulong8_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 438
  { "convert_ulong8_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 439
  { "convert_ulong8_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 440
  { "convert_ulong_rte", OpenCL_std, false, false, true, false, false, RTE }, // 441
  { "convert_ulong_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 442
  { "convert_ulong_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 443
  { "convert_ulong_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 444
  { "convert_ulong_sat", OpenCL_std, false, true, false, false, false, RTE }, // 445
  { "convert_ulong_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 446
  { "convert_ulong_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 447
  { "convert_ulong_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 448
  { "convert_ulong_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 449
  { "convert_ushort", OpenCL_std, false, false, false, false, false, RTE }, // 450
  { "convert_ushort16", OpenCL_std, false, false, false, false, false, RTE }, // 451
  { "convert_ushort16_rte", OpenCL_std, false, false, true, false, false, RTE }, // 452
  { "convert_ushort16_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 453
  { "convert_ushort16_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 454
  { "convert_ushort16_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 455
  { "convert_ushort16_sat", OpenCL_std, false, true, false, false, false, RTE }, // 456
  { "convert_ushort16_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 457
  { "convert_ushort16_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 458
  { "convert_ushort16_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 459
  { "convert_ushort16_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 460
  { "convert_ushort2", OpenCL_std, false, false, false, false, false, RTE }, // 461
  { "convert_ushort2_rte", OpenCL_std, false, false, true, false, false, RTE }, // 462
  { "convert_ushort2_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 463
  { "convert_ushort2_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 464
  { "convert_ushort2_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 465
  { "convert_ushort2_sat", OpenCL_std, false, true, false, false, false, RTE }, // 466
  { "convert_ushort2_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 467
  { "convert_ushort2_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 468
  { "convert_ushort2_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 469
  { "convert_ushort2_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 470
  { "convert_ushort3", OpenCL_std, false, false, false, false, false, RTE }, // 471
  { "convert_ushort3_rte", OpenCL_std, false, false, true, false, false, RTE }, // 472
  { "convert_ushort3_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 473
  { "convert_ushort3_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 474
  { "convert_ushort3_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 475
  { "convert_ushort3_sat", OpenCL_std, false, true, false, false, false, RTE }, // 476
  { "convert_ushort3_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 477
  { "convert_ushort3_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 478
  { "convert_ushort3_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 479
  { "convert_ushort3_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 480
  { "convert_ushort4", OpenCL_std, false, false, false, false, false, RTE }, // 481
  { "convert_ushort4_rte", OpenCL_std, false, false, true, false, false, RTE }, // 482
  { "convert_ushort4_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 483
  { "convert_ushort4_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 484
  { "convert_ushort4_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 485
  { "convert_ushort4_sat", OpenCL_std, false, true, false, false, false, RTE }, // 486
  { "convert_ushort4_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 487
  { "convert_ushort4_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 488
  { "convert_ushort4_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 489
  { "convert_ushort4_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 490
  { "convert_ushort8", OpenCL_std, false, false, false, false, false, RTE }, // 491
  { "convert_ushort8_rte", OpenCL_std, false, false, true, false, false, RTE }, // 492
  { "convert_ushort8_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 493
  { "convert_ushort8_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 494
  { "convert_ushort8_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 495
  { "convert_ushort8_sat", OpenCL_std, false, true, false, false, false, RTE }, // 496
  { "convert_ushort8_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 497
  { "convert_ushort8_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 498
  { "convert_ushort8_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 499
  { "convert_ushort8_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 500
  { "convert_ushort_rte", OpenCL_std, false, false, true, false, false, RTE }, // 501
  { "convert_ushort_rtn", OpenCL_std, false, false, true, false, false, RTN }, // 502
  { "convert_ushort_rtp", OpenCL_std, false, false, true, false, false, RTP }, // 503
  { "convert_ushort_rtz", OpenCL_std, false, false, true, false, false, RTZ }, // 504
  { "convert_ushort_sat", OpenCL_std, false, true, false, false, false, RTE }, // 505
  { "convert_ushort_sat_rte", OpenCL_std, false, true, true, false, false, RTE }, // 506
  { "convert_ushort_sat_rtn", OpenCL_std, false, true, true, false, false, RTN }, // 507
  { "convert_ushort_sat_rtp", OpenCL_std, false, true, true, false, false, RTP }, // 508
  { "convert_ushort_sat_rtz", OpenCL_std, false, true, true, false, false, RTZ }, // 509
  { "intel_convert_as_bfloat1616_float16", OpenCL_std, true, false, false, true, false, RTE }, // 510
  { "intel_convert_as_bfloat162_float2", OpenCL_std, true, false, false, true, false, RTE }, // 511
  { "intel_convert_as_bfloat163_float3", OpenCL_std, true, false, false, true, false, RTE }, // 512
  { "intel_convert_as_bfloat164_float4", OpenCL_std, true, false, false, true, false, RTE }, // 513
  { "intel_convert_as_bfloat168_float8", OpenCL_std, true, false, false, true, false, RTE }, // 514
  { "intel_convert_as_bfloat16_float", OpenCL_std, true, false, false, true, false, RTE }, // 515
  { "intel_convert_bfloat1616_as_ushort16", OpenCL_std, true, false, false, true, false, RTE }, // 516
  { "intel_convert_bfloat162_as_ushort2", OpenCL_std, true, false, false, true, false, RTE }, // 517
  { "intel_convert_bfloat163_as_ushort3", OpenCL_std, true, false, false, true, false, RTE }, // 518
  { "intel_convert_bfloat164_as_ushort4", OpenCL_std, true, false, false, true, false, RTE }, // 519
  { "intel_convert_bfloat168_as_ushort8", OpenCL_std, true, false, false, true, false, RTE }, // 520
  { "intel_convert_bfloat16_as_ushort", OpenCL_std, true, false, false, true, false, RTE }, // 521
  { "intel_round_as_tensor_float3216_float16", OpenCL_std, true, false, false, false, true, RTE }, // 522
  { "intel_round_as_tensor_float322_float2", OpenCL_std, true, false, false, false, true, RTE }, // 523
  { "intel_round_as_tensor_float323_float3", OpenCL_std, true, false, false, false, true, RTE }, // 524
  { "intel_round_as_tensor_float324_float4", OpenCL_std, true, false, false, false, true, RTE }, // 525
  { "intel_round_as_tensor_float328_float8", OpenCL_std, true, false, false, false, true, RTE }, // 526
  { "intel_round_as_tensor_float32_float", OpenCL_std, true, false, false, false, true, RTE }, // 527
  { "intel_round_tensor_float3216_as_float16", OpenCL_std, true, false, false, false, true, RTE }, // 528
  { "intel_round_tensor_float322_as_float2", OpenCL_std, true, false, false, false, true, RTE }, // 529
  { "intel_round_tensor_float323_as_float3", OpenCL_std, true, false, false, false, true, RTE }, // 530
  { "intel_round_tensor_float324_as_float4", OpenCL_std, true, false, false, false, true, RTE }, // 531
  { "intel_round_tensor_float328_as_float8", OpenCL_std, true, false, false, false, true, RTE }, // 532
  { "intel_round_tensor_float32_as_float", OpenCL_std, true, false, false, false, true, RTE }, // 533
  { "__spirv_ConvertBF16ToFINTEL", OpenCL_std, true, false, false, true, false, RTE }, // 534
  { "__spirv_ConvertFToBF16INTEL", OpenCL_std, true, false, false, true, false, RTE }, // 535
  { "__spirv_RoundFToTF32INTEL", OpenCL_std, true, false, false, false, true, RTE }, // 536
 };

const ConvertBuiltin *lookupConvertBuiltin(StringRef Name, unsigned Set) {
  struct IndexType {
    const char * Name;
    unsigned Set;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { "CONVERT_CHAR", OpenCL_std, 0 },
    { "CONVERT_CHAR16", OpenCL_std, 1 },
    { "CONVERT_CHAR16_RTE", OpenCL_std, 2 },
    { "CONVERT_CHAR16_RTN", OpenCL_std, 3 },
    { "CONVERT_CHAR16_RTP", OpenCL_std, 4 },
    { "CONVERT_CHAR16_RTZ", OpenCL_std, 5 },
    { "CONVERT_CHAR16_SAT", OpenCL_std, 6 },
    { "CONVERT_CHAR16_SAT_RTE", OpenCL_std, 7 },
    { "CONVERT_CHAR16_SAT_RTN", OpenCL_std, 8 },
    { "CONVERT_CHAR16_SAT_RTP", OpenCL_std, 9 },
    { "CONVERT_CHAR16_SAT_RTZ", OpenCL_std, 10 },
    { "CONVERT_CHAR2", OpenCL_std, 11 },
    { "CONVERT_CHAR2_RTE", OpenCL_std, 12 },
    { "CONVERT_CHAR2_RTN", OpenCL_std, 13 },
    { "CONVERT_CHAR2_RTP", OpenCL_std, 14 },
    { "CONVERT_CHAR2_RTZ", OpenCL_std, 15 },
    { "CONVERT_CHAR2_SAT", OpenCL_std, 16 },
    { "CONVERT_CHAR2_SAT_RTE", OpenCL_std, 17 },
    { "CONVERT_CHAR2_SAT_RTN", OpenCL_std, 18 },
    { "CONVERT_CHAR2_SAT_RTP", OpenCL_std, 19 },
    { "CONVERT_CHAR2_SAT_RTZ", OpenCL_std, 20 },
    { "CONVERT_CHAR3", OpenCL_std, 21 },
    { "CONVERT_CHAR3_RTE", OpenCL_std, 22 },
    { "CONVERT_CHAR3_RTN", OpenCL_std, 23 },
    { "CONVERT_CHAR3_RTP", OpenCL_std, 24 },
    { "CONVERT_CHAR3_RTZ", OpenCL_std, 25 },
    { "CONVERT_CHAR3_SAT", OpenCL_std, 26 },
    { "CONVERT_CHAR3_SAT_RTE", OpenCL_std, 27 },
    { "CONVERT_CHAR3_SAT_RTN", OpenCL_std, 28 },
    { "CONVERT_CHAR3_SAT_RTP", OpenCL_std, 29 },
    { "CONVERT_CHAR3_SAT_RTZ", OpenCL_std, 30 },
    { "CONVERT_CHAR4", OpenCL_std, 31 },
    { "CONVERT_CHAR4_RTE", OpenCL_std, 32 },
    { "CONVERT_CHAR4_RTN", OpenCL_std, 33 },
    { "CONVERT_CHAR4_RTP", OpenCL_std, 34 },
    { "CONVERT_CHAR4_RTZ", OpenCL_std, 35 },
    { "CONVERT_CHAR4_SAT", OpenCL_std, 36 },
    { "CONVERT_CHAR4_SAT_RTE", OpenCL_std, 37 },
    { "CONVERT_CHAR4_SAT_RTN", OpenCL_std, 38 },
    { "CONVERT_CHAR4_SAT_RTP", OpenCL_std, 39 },
    { "CONVERT_CHAR4_SAT_RTZ", OpenCL_std, 40 },
    { "CONVERT_CHAR8", OpenCL_std, 41 },
    { "CONVERT_CHAR8_RTE", OpenCL_std, 42 },
    { "CONVERT_CHAR8_RTN", OpenCL_std, 43 },
    { "CONVERT_CHAR8_RTP", OpenCL_std, 44 },
    { "CONVERT_CHAR8_RTZ", OpenCL_std, 45 },
    { "CONVERT_CHAR8_SAT", OpenCL_std, 46 },
    { "CONVERT_CHAR8_SAT_RTE", OpenCL_std, 47 },
    { "CONVERT_CHAR8_SAT_RTN", OpenCL_std, 48 },
    { "CONVERT_CHAR8_SAT_RTP", OpenCL_std, 49 },
    { "CONVERT_CHAR8_SAT_RTZ", OpenCL_std, 50 },
    { "CONVERT_CHAR_RTE", OpenCL_std, 51 },
    { "CONVERT_CHAR_RTN", OpenCL_std, 52 },
    { "CONVERT_CHAR_RTP", OpenCL_std, 53 },
    { "CONVERT_CHAR_RTZ", OpenCL_std, 54 },
    { "CONVERT_CHAR_SAT", OpenCL_std, 55 },
    { "CONVERT_CHAR_SAT_RTE", OpenCL_std, 56 },
    { "CONVERT_CHAR_SAT_RTN", OpenCL_std, 57 },
    { "CONVERT_CHAR_SAT_RTP", OpenCL_std, 58 },
    { "CONVERT_CHAR_SAT_RTZ", OpenCL_std, 59 },
    { "CONVERT_FLOAT", OpenCL_std, 60 },
    { "CONVERT_FLOAT16", OpenCL_std, 61 },
    { "CONVERT_FLOAT16_RTE", OpenCL_std, 62 },
    { "CONVERT_FLOAT16_RTN", OpenCL_std, 63 },
    { "CONVERT_FLOAT16_RTP", OpenCL_std, 64 },
    { "CONVERT_FLOAT16_RTZ", OpenCL_std, 65 },
    { "CONVERT_FLOAT2", OpenCL_std, 66 },
    { "CONVERT_FLOAT2_RTE", OpenCL_std, 67 },
    { "CONVERT_FLOAT2_RTN", OpenCL_std, 68 },
    { "CONVERT_FLOAT2_RTP", OpenCL_std, 69 },
    { "CONVERT_FLOAT2_RTZ", OpenCL_std, 70 },
    { "CONVERT_FLOAT3", OpenCL_std, 71 },
    { "CONVERT_FLOAT3_RTE", OpenCL_std, 72 },
    { "CONVERT_FLOAT3_RTN", OpenCL_std, 73 },
    { "CONVERT_FLOAT3_RTP", OpenCL_std, 74 },
    { "CONVERT_FLOAT3_RTZ", OpenCL_std, 75 },
    { "CONVERT_FLOAT4", OpenCL_std, 76 },
    { "CONVERT_FLOAT4_RTE", OpenCL_std, 77 },
    { "CONVERT_FLOAT4_RTN", OpenCL_std, 78 },
    { "CONVERT_FLOAT4_RTP", OpenCL_std, 79 },
    { "CONVERT_FLOAT4_RTZ", OpenCL_std, 80 },
    { "CONVERT_FLOAT8", OpenCL_std, 81 },
    { "CONVERT_FLOAT8_RTE", OpenCL_std, 82 },
    { "CONVERT_FLOAT8_RTN", OpenCL_std, 83 },
    { "CONVERT_FLOAT8_RTP", OpenCL_std, 84 },
    { "CONVERT_FLOAT8_RTZ", OpenCL_std, 85 },
    { "CONVERT_FLOAT_RTE", OpenCL_std, 86 },
    { "CONVERT_FLOAT_RTN", OpenCL_std, 87 },
    { "CONVERT_FLOAT_RTP", OpenCL_std, 88 },
    { "CONVERT_FLOAT_RTZ", OpenCL_std, 89 },
    { "CONVERT_INT", OpenCL_std, 90 },
    { "CONVERT_INT16", OpenCL_std, 91 },
    { "CONVERT_INT16_RTE", OpenCL_std, 92 },
    { "CONVERT_INT16_RTN", OpenCL_std, 93 },
    { "CONVERT_INT16_RTP", OpenCL_std, 94 },
    { "CONVERT_INT16_RTZ", OpenCL_std, 95 },
    { "CONVERT_INT16_SAT", OpenCL_std, 96 },
    { "CONVERT_INT16_SAT_RTE", OpenCL_std, 97 },
    { "CONVERT_INT16_SAT_RTN", OpenCL_std, 98 },
    { "CONVERT_INT16_SAT_RTP", OpenCL_std, 99 },
    { "CONVERT_INT16_SAT_RTZ", OpenCL_std, 100 },
    { "CONVERT_INT2", OpenCL_std, 101 },
    { "CONVERT_INT2_RTE", OpenCL_std, 102 },
    { "CONVERT_INT2_RTN", OpenCL_std, 103 },
    { "CONVERT_INT2_RTP", OpenCL_std, 104 },
    { "CONVERT_INT2_RTZ", OpenCL_std, 105 },
    { "CONVERT_INT2_SAT", OpenCL_std, 106 },
    { "CONVERT_INT2_SAT_RTE", OpenCL_std, 107 },
    { "CONVERT_INT2_SAT_RTN", OpenCL_std, 108 },
    { "CONVERT_INT2_SAT_RTP", OpenCL_std, 109 },
    { "CONVERT_INT2_SAT_RTZ", OpenCL_std, 110 },
    { "CONVERT_INT3", OpenCL_std, 111 },
    { "CONVERT_INT3_RTE", OpenCL_std, 112 },
    { "CONVERT_INT3_RTN", OpenCL_std, 113 },
    { "CONVERT_INT3_RTP", OpenCL_std, 114 },
    { "CONVERT_INT3_RTZ", OpenCL_std, 115 },
    { "CONVERT_INT3_SAT", OpenCL_std, 116 },
    { "CONVERT_INT3_SAT_RTE", OpenCL_std, 117 },
    { "CONVERT_INT3_SAT_RTN", OpenCL_std, 118 },
    { "CONVERT_INT3_SAT_RTP", OpenCL_std, 119 },
    { "CONVERT_INT3_SAT_RTZ", OpenCL_std, 120 },
    { "CONVERT_INT4", OpenCL_std, 121 },
    { "CONVERT_INT4_RTE", OpenCL_std, 122 },
    { "CONVERT_INT4_RTN", OpenCL_std, 123 },
    { "CONVERT_INT4_RTP", OpenCL_std, 124 },
    { "CONVERT_INT4_RTZ", OpenCL_std, 125 },
    { "CONVERT_INT4_SAT", OpenCL_std, 126 },
    { "CONVERT_INT4_SAT_RTE", OpenCL_std, 127 },
    { "CONVERT_INT4_SAT_RTN", OpenCL_std, 128 },
    { "CONVERT_INT4_SAT_RTP", OpenCL_std, 129 },
    { "CONVERT_INT4_SAT_RTZ", OpenCL_std, 130 },
    { "CONVERT_INT8", OpenCL_std, 131 },
    { "CONVERT_INT8_RTE", OpenCL_std, 132 },
    { "CONVERT_INT8_RTN", OpenCL_std, 133 },
    { "CONVERT_INT8_RTP", OpenCL_std, 134 },
    { "CONVERT_INT8_RTZ", OpenCL_std, 135 },
    { "CONVERT_INT8_SAT", OpenCL_std, 136 },
    { "CONVERT_INT8_SAT_RTE", OpenCL_std, 137 },
    { "CONVERT_INT8_SAT_RTN", OpenCL_std, 138 },
    { "CONVERT_INT8_SAT_RTP", OpenCL_std, 139 },
    { "CONVERT_INT8_SAT_RTZ", OpenCL_std, 140 },
    { "CONVERT_INT_RTE", OpenCL_std, 141 },
    { "CONVERT_INT_RTN", OpenCL_std, 142 },
    { "CONVERT_INT_RTP", OpenCL_std, 143 },
    { "CONVERT_INT_RTZ", OpenCL_std, 144 },
    { "CONVERT_INT_SAT", OpenCL_std, 145 },
    { "CONVERT_INT_SAT_RTE", OpenCL_std, 146 },
    { "CONVERT_INT_SAT_RTN", OpenCL_std, 147 },
    { "CONVERT_INT_SAT_RTP", OpenCL_std, 148 },
    { "CONVERT_INT_SAT_RTZ", OpenCL_std, 149 },
    { "CONVERT_LONG", OpenCL_std, 150 },
    { "CONVERT_LONG16", OpenCL_std, 151 },
    { "CONVERT_LONG16_RTE", OpenCL_std, 152 },
    { "CONVERT_LONG16_RTN", OpenCL_std, 153 },
    { "CONVERT_LONG16_RTP", OpenCL_std, 154 },
    { "CONVERT_LONG16_RTZ", OpenCL_std, 155 },
    { "CONVERT_LONG16_SAT", OpenCL_std, 156 },
    { "CONVERT_LONG16_SAT_RTE", OpenCL_std, 157 },
    { "CONVERT_LONG16_SAT_RTN", OpenCL_std, 158 },
    { "CONVERT_LONG16_SAT_RTP", OpenCL_std, 159 },
    { "CONVERT_LONG16_SAT_RTZ", OpenCL_std, 160 },
    { "CONVERT_LONG2", OpenCL_std, 161 },
    { "CONVERT_LONG2_RTE", OpenCL_std, 162 },
    { "CONVERT_LONG2_RTN", OpenCL_std, 163 },
    { "CONVERT_LONG2_RTP", OpenCL_std, 164 },
    { "CONVERT_LONG2_RTZ", OpenCL_std, 165 },
    { "CONVERT_LONG2_SAT", OpenCL_std, 166 },
    { "CONVERT_LONG2_SAT_RTE", OpenCL_std, 167 },
    { "CONVERT_LONG2_SAT_RTN", OpenCL_std, 168 },
    { "CONVERT_LONG2_SAT_RTP", OpenCL_std, 169 },
    { "CONVERT_LONG2_SAT_RTZ", OpenCL_std, 170 },
    { "CONVERT_LONG3", OpenCL_std, 171 },
    { "CONVERT_LONG3_RTE", OpenCL_std, 172 },
    { "CONVERT_LONG3_RTN", OpenCL_std, 173 },
    { "CONVERT_LONG3_RTP", OpenCL_std, 174 },
    { "CONVERT_LONG3_RTZ", OpenCL_std, 175 },
    { "CONVERT_LONG3_SAT", OpenCL_std, 176 },
    { "CONVERT_LONG3_SAT_RTE", OpenCL_std, 177 },
    { "CONVERT_LONG3_SAT_RTN", OpenCL_std, 178 },
    { "CONVERT_LONG3_SAT_RTP", OpenCL_std, 179 },
    { "CONVERT_LONG3_SAT_RTZ", OpenCL_std, 180 },
    { "CONVERT_LONG4", OpenCL_std, 181 },
    { "CONVERT_LONG4_RTE", OpenCL_std, 182 },
    { "CONVERT_LONG4_RTN", OpenCL_std, 183 },
    { "CONVERT_LONG4_RTP", OpenCL_std, 184 },
    { "CONVERT_LONG4_RTZ", OpenCL_std, 185 },
    { "CONVERT_LONG4_SAT", OpenCL_std, 186 },
    { "CONVERT_LONG4_SAT_RTE", OpenCL_std, 187 },
    { "CONVERT_LONG4_SAT_RTN", OpenCL_std, 188 },
    { "CONVERT_LONG4_SAT_RTP", OpenCL_std, 189 },
    { "CONVERT_LONG4_SAT_RTZ", OpenCL_std, 190 },
    { "CONVERT_LONG8", OpenCL_std, 191 },
    { "CONVERT_LONG8_RTE", OpenCL_std, 192 },
    { "CONVERT_LONG8_RTN", OpenCL_std, 193 },
    { "CONVERT_LONG8_RTP", OpenCL_std, 194 },
    { "CONVERT_LONG8_RTZ", OpenCL_std, 195 },
    { "CONVERT_LONG8_SAT", OpenCL_std, 196 },
    { "CONVERT_LONG8_SAT_RTE", OpenCL_std, 197 },
    { "CONVERT_LONG8_SAT_RTN", OpenCL_std, 198 },
    { "CONVERT_LONG8_SAT_RTP", OpenCL_std, 199 },
    { "CONVERT_LONG8_SAT_RTZ", OpenCL_std, 200 },
    { "CONVERT_LONG_RTE", OpenCL_std, 201 },
    { "CONVERT_LONG_RTN", OpenCL_std, 202 },
    { "CONVERT_LONG_RTP", OpenCL_std, 203 },
    { "CONVERT_LONG_RTZ", OpenCL_std, 204 },
    { "CONVERT_LONG_SAT", OpenCL_std, 205 },
    { "CONVERT_LONG_SAT_RTE", OpenCL_std, 206 },
    { "CONVERT_LONG_SAT_RTN", OpenCL_std, 207 },
    { "CONVERT_LONG_SAT_RTP", OpenCL_std, 208 },
    { "CONVERT_LONG_SAT_RTZ", OpenCL_std, 209 },
    { "CONVERT_SHORT", OpenCL_std, 210 },
    { "CONVERT_SHORT16", OpenCL_std, 211 },
    { "CONVERT_SHORT16_RTE", OpenCL_std, 212 },
    { "CONVERT_SHORT16_RTN", OpenCL_std, 213 },
    { "CONVERT_SHORT16_RTP", OpenCL_std, 214 },
    { "CONVERT_SHORT16_RTZ", OpenCL_std, 215 },
    { "CONVERT_SHORT16_SAT", OpenCL_std, 216 },
    { "CONVERT_SHORT16_SAT_RTE", OpenCL_std, 217 },
    { "CONVERT_SHORT16_SAT_RTN", OpenCL_std, 218 },
    { "CONVERT_SHORT16_SAT_RTP", OpenCL_std, 219 },
    { "CONVERT_SHORT16_SAT_RTZ", OpenCL_std, 220 },
    { "CONVERT_SHORT2", OpenCL_std, 221 },
    { "CONVERT_SHORT2_RTE", OpenCL_std, 222 },
    { "CONVERT_SHORT2_RTN", OpenCL_std, 223 },
    { "CONVERT_SHORT2_RTP", OpenCL_std, 224 },
    { "CONVERT_SHORT2_RTZ", OpenCL_std, 225 },
    { "CONVERT_SHORT2_SAT", OpenCL_std, 226 },
    { "CONVERT_SHORT2_SAT_RTE", OpenCL_std, 227 },
    { "CONVERT_SHORT2_SAT_RTN", OpenCL_std, 228 },
    { "CONVERT_SHORT2_SAT_RTP", OpenCL_std, 229 },
    { "CONVERT_SHORT2_SAT_RTZ", OpenCL_std, 230 },
    { "CONVERT_SHORT3", OpenCL_std, 231 },
    { "CONVERT_SHORT3_RTE", OpenCL_std, 232 },
    { "CONVERT_SHORT3_RTN", OpenCL_std, 233 },
    { "CONVERT_SHORT3_RTP", OpenCL_std, 234 },
    { "CONVERT_SHORT3_RTZ", OpenCL_std, 235 },
    { "CONVERT_SHORT3_SAT", OpenCL_std, 236 },
    { "CONVERT_SHORT3_SAT_RTE", OpenCL_std, 237 },
    { "CONVERT_SHORT3_SAT_RTN", OpenCL_std, 238 },
    { "CONVERT_SHORT3_SAT_RTP", OpenCL_std, 239 },
    { "CONVERT_SHORT3_SAT_RTZ", OpenCL_std, 240 },
    { "CONVERT_SHORT4", OpenCL_std, 241 },
    { "CONVERT_SHORT4_RTE", OpenCL_std, 242 },
    { "CONVERT_SHORT4_RTN", OpenCL_std, 243 },
    { "CONVERT_SHORT4_RTP", OpenCL_std, 244 },
    { "CONVERT_SHORT4_RTZ", OpenCL_std, 245 },
    { "CONVERT_SHORT4_SAT", OpenCL_std, 246 },
    { "CONVERT_SHORT4_SAT_RTE", OpenCL_std, 247 },
    { "CONVERT_SHORT4_SAT_RTN", OpenCL_std, 248 },
    { "CONVERT_SHORT4_SAT_RTP", OpenCL_std, 249 },
    { "CONVERT_SHORT4_SAT_RTZ", OpenCL_std, 250 },
    { "CONVERT_SHORT8", OpenCL_std, 251 },
    { "CONVERT_SHORT8_RTE", OpenCL_std, 252 },
    { "CONVERT_SHORT8_RTN", OpenCL_std, 253 },
    { "CONVERT_SHORT8_RTP", OpenCL_std, 254 },
    { "CONVERT_SHORT8_RTZ", OpenCL_std, 255 },
    { "CONVERT_SHORT8_SAT", OpenCL_std, 256 },
    { "CONVERT_SHORT8_SAT_RTE", OpenCL_std, 257 },
    { "CONVERT_SHORT8_SAT_RTN", OpenCL_std, 258 },
    { "CONVERT_SHORT8_SAT_RTP", OpenCL_std, 259 },
    { "CONVERT_SHORT8_SAT_RTZ", OpenCL_std, 260 },
    { "CONVERT_SHORT_RTE", OpenCL_std, 261 },
    { "CONVERT_SHORT_RTN", OpenCL_std, 262 },
    { "CONVERT_SHORT_RTP", OpenCL_std, 263 },
    { "CONVERT_SHORT_RTZ", OpenCL_std, 264 },
    { "CONVERT_SHORT_SAT", OpenCL_std, 265 },
    { "CONVERT_SHORT_SAT_RTE", OpenCL_std, 266 },
    { "CONVERT_SHORT_SAT_RTN", OpenCL_std, 267 },
    { "CONVERT_SHORT_SAT_RTP", OpenCL_std, 268 },
    { "CONVERT_SHORT_SAT_RTZ", OpenCL_std, 269 },
    { "CONVERT_UCHAR", OpenCL_std, 270 },
    { "CONVERT_UCHAR16", OpenCL_std, 271 },
    { "CONVERT_UCHAR16_RTE", OpenCL_std, 272 },
    { "CONVERT_UCHAR16_RTN", OpenCL_std, 273 },
    { "CONVERT_UCHAR16_RTP", OpenCL_std, 274 },
    { "CONVERT_UCHAR16_RTZ", OpenCL_std, 275 },
    { "CONVERT_UCHAR16_SAT", OpenCL_std, 276 },
    { "CONVERT_UCHAR16_SAT_RTE", OpenCL_std, 277 },
    { "CONVERT_UCHAR16_SAT_RTN", OpenCL_std, 278 },
    { "CONVERT_UCHAR16_SAT_RTP", OpenCL_std, 279 },
    { "CONVERT_UCHAR16_SAT_RTZ", OpenCL_std, 280 },
    { "CONVERT_UCHAR2", OpenCL_std, 281 },
    { "CONVERT_UCHAR2_RTE", OpenCL_std, 282 },
    { "CONVERT_UCHAR2_RTN", OpenCL_std, 283 },
    { "CONVERT_UCHAR2_RTP", OpenCL_std, 284 },
    { "CONVERT_UCHAR2_RTZ", OpenCL_std, 285 },
    { "CONVERT_UCHAR2_SAT", OpenCL_std, 286 },
    { "CONVERT_UCHAR2_SAT_RTE", OpenCL_std, 287 },
    { "CONVERT_UCHAR2_SAT_RTN", OpenCL_std, 288 },
    { "CONVERT_UCHAR2_SAT_RTP", OpenCL_std, 289 },
    { "CONVERT_UCHAR2_SAT_RTZ", OpenCL_std, 290 },
    { "CONVERT_UCHAR3", OpenCL_std, 291 },
    { "CONVERT_UCHAR3_RTE", OpenCL_std, 292 },
    { "CONVERT_UCHAR3_RTN", OpenCL_std, 293 },
    { "CONVERT_UCHAR3_RTP", OpenCL_std, 294 },
    { "CONVERT_UCHAR3_RTZ", OpenCL_std, 295 },
    { "CONVERT_UCHAR3_SAT", OpenCL_std, 296 },
    { "CONVERT_UCHAR3_SAT_RTE", OpenCL_std, 297 },
    { "CONVERT_UCHAR3_SAT_RTN", OpenCL_std, 298 },
    { "CONVERT_UCHAR3_SAT_RTP", OpenCL_std, 299 },
    { "CONVERT_UCHAR3_SAT_RTZ", OpenCL_std, 300 },
    { "CONVERT_UCHAR4", OpenCL_std, 301 },
    { "CONVERT_UCHAR4_RTE", OpenCL_std, 302 },
    { "CONVERT_UCHAR4_RTN", OpenCL_std, 303 },
    { "CONVERT_UCHAR4_RTP", OpenCL_std, 304 },
    { "CONVERT_UCHAR4_RTZ", OpenCL_std, 305 },
    { "CONVERT_UCHAR4_SAT", OpenCL_std, 306 },
    { "CONVERT_UCHAR4_SAT_RTE", OpenCL_std, 307 },
    { "CONVERT_UCHAR4_SAT_RTN", OpenCL_std, 308 },
    { "CONVERT_UCHAR4_SAT_RTP", OpenCL_std, 309 },
    { "CONVERT_UCHAR4_SAT_RTZ", OpenCL_std, 310 },
    { "CONVERT_UCHAR8", OpenCL_std, 311 },
    { "CONVERT_UCHAR8_RTE", OpenCL_std, 312 },
    { "CONVERT_UCHAR8_RTN", OpenCL_std, 313 },
    { "CONVERT_UCHAR8_RTP", OpenCL_std, 314 },
    { "CONVERT_UCHAR8_RTZ", OpenCL_std, 315 },
    { "CONVERT_UCHAR8_SAT", OpenCL_std, 316 },
    { "CONVERT_UCHAR8_SAT_RTE", OpenCL_std, 317 },
    { "CONVERT_UCHAR8_SAT_RTN", OpenCL_std, 318 },
    { "CONVERT_UCHAR8_SAT_RTP", OpenCL_std, 319 },
    { "CONVERT_UCHAR8_SAT_RTZ", OpenCL_std, 320 },
    { "CONVERT_UCHAR_RTE", OpenCL_std, 321 },
    { "CONVERT_UCHAR_RTN", OpenCL_std, 322 },
    { "CONVERT_UCHAR_RTP", OpenCL_std, 323 },
    { "CONVERT_UCHAR_RTZ", OpenCL_std, 324 },
    { "CONVERT_UCHAR_SAT", OpenCL_std, 325 },
    { "CONVERT_UCHAR_SAT_RTE", OpenCL_std, 326 },
    { "CONVERT_UCHAR_SAT_RTN", OpenCL_std, 327 },
    { "CONVERT_UCHAR_SAT_RTP", OpenCL_std, 328 },
    { "CONVERT_UCHAR_SAT_RTZ", OpenCL_std, 329 },
    { "CONVERT_UINT", OpenCL_std, 330 },
    { "CONVERT_UINT16", OpenCL_std, 331 },
    { "CONVERT_UINT16_RTE", OpenCL_std, 332 },
    { "CONVERT_UINT16_RTN", OpenCL_std, 333 },
    { "CONVERT_UINT16_RTP", OpenCL_std, 334 },
    { "CONVERT_UINT16_RTZ", OpenCL_std, 335 },
    { "CONVERT_UINT16_SAT", OpenCL_std, 336 },
    { "CONVERT_UINT16_SAT_RTE", OpenCL_std, 337 },
    { "CONVERT_UINT16_SAT_RTN", OpenCL_std, 338 },
    { "CONVERT_UINT16_SAT_RTP", OpenCL_std, 339 },
    { "CONVERT_UINT16_SAT_RTZ", OpenCL_std, 340 },
    { "CONVERT_UINT2", OpenCL_std, 341 },
    { "CONVERT_UINT2_RTE", OpenCL_std, 342 },
    { "CONVERT_UINT2_RTN", OpenCL_std, 343 },
    { "CONVERT_UINT2_RTP", OpenCL_std, 344 },
    { "CONVERT_UINT2_RTZ", OpenCL_std, 345 },
    { "CONVERT_UINT2_SAT", OpenCL_std, 346 },
    { "CONVERT_UINT2_SAT_RTE", OpenCL_std, 347 },
    { "CONVERT_UINT2_SAT_RTN", OpenCL_std, 348 },
    { "CONVERT_UINT2_SAT_RTP", OpenCL_std, 349 },
    { "CONVERT_UINT2_SAT_RTZ", OpenCL_std, 350 },
    { "CONVERT_UINT3", OpenCL_std, 351 },
    { "CONVERT_UINT3_RTE", OpenCL_std, 352 },
    { "CONVERT_UINT3_RTN", OpenCL_std, 353 },
    { "CONVERT_UINT3_RTP", OpenCL_std, 354 },
    { "CONVERT_UINT3_RTZ", OpenCL_std, 355 },
    { "CONVERT_UINT3_SAT", OpenCL_std, 356 },
    { "CONVERT_UINT3_SAT_RTE", OpenCL_std, 357 },
    { "CONVERT_UINT3_SAT_RTN", OpenCL_std, 358 },
    { "CONVERT_UINT3_SAT_RTP", OpenCL_std, 359 },
    { "CONVERT_UINT3_SAT_RTZ", OpenCL_std, 360 },
    { "CONVERT_UINT4", OpenCL_std, 361 },
    { "CONVERT_UINT4_RTE", OpenCL_std, 362 },
    { "CONVERT_UINT4_RTN", OpenCL_std, 363 },
    { "CONVERT_UINT4_RTP", OpenCL_std, 364 },
    { "CONVERT_UINT4_RTZ", OpenCL_std, 365 },
    { "CONVERT_UINT4_SAT", OpenCL_std, 366 },
    { "CONVERT_UINT4_SAT_RTE", OpenCL_std, 367 },
    { "CONVERT_UINT4_SAT_RTN", OpenCL_std, 368 },
    { "CONVERT_UINT4_SAT_RTP", OpenCL_std, 369 },
    { "CONVERT_UINT4_SAT_RTZ", OpenCL_std, 370 },
    { "CONVERT_UINT8", OpenCL_std, 371 },
    { "CONVERT_UINT8_RTE", OpenCL_std, 372 },
    { "CONVERT_UINT8_RTN", OpenCL_std, 373 },
    { "CONVERT_UINT8_RTP", OpenCL_std, 374 },
    { "CONVERT_UINT8_RTZ", OpenCL_std, 375 },
    { "CONVERT_UINT8_SAT", OpenCL_std, 376 },
    { "CONVERT_UINT8_SAT_RTE", OpenCL_std, 377 },
    { "CONVERT_UINT8_SAT_RTN", OpenCL_std, 378 },
    { "CONVERT_UINT8_SAT_RTP", OpenCL_std, 379 },
    { "CONVERT_UINT8_SAT_RTZ", OpenCL_std, 380 },
    { "CONVERT_UINT_RTE", OpenCL_std, 381 },
    { "CONVERT_UINT_RTN", OpenCL_std, 382 },
    { "CONVERT_UINT_RTP", OpenCL_std, 383 },
    { "CONVERT_UINT_RTZ", OpenCL_std, 384 },
    { "CONVERT_UINT_SAT", OpenCL_std, 385 },
    { "CONVERT_UINT_SAT_RTE", OpenCL_std, 386 },
    { "CONVERT_UINT_SAT_RTN", OpenCL_std, 387 },
    { "CONVERT_UINT_SAT_RTP", OpenCL_std, 388 },
    { "CONVERT_UINT_SAT_RTZ", OpenCL_std, 389 },
    { "CONVERT_ULONG", OpenCL_std, 390 },
    { "CONVERT_ULONG16", OpenCL_std, 391 },
    { "CONVERT_ULONG16_RTE", OpenCL_std, 392 },
    { "CONVERT_ULONG16_RTN", OpenCL_std, 393 },
    { "CONVERT_ULONG16_RTP", OpenCL_std, 394 },
    { "CONVERT_ULONG16_RTZ", OpenCL_std, 395 },
    { "CONVERT_ULONG16_SAT", OpenCL_std, 396 },
    { "CONVERT_ULONG16_SAT_RTE", OpenCL_std, 397 },
    { "CONVERT_ULONG16_SAT_RTN", OpenCL_std, 398 },
    { "CONVERT_ULONG16_SAT_RTP", OpenCL_std, 399 },
    { "CONVERT_ULONG16_SAT_RTZ", OpenCL_std, 400 },
    { "CONVERT_ULONG2", OpenCL_std, 401 },
    { "CONVERT_ULONG2_RTE", OpenCL_std, 402 },
    { "CONVERT_ULONG2_RTN", OpenCL_std, 403 },
    { "CONVERT_ULONG2_RTP", OpenCL_std, 404 },
    { "CONVERT_ULONG2_RTZ", OpenCL_std, 405 },
    { "CONVERT_ULONG2_SAT", OpenCL_std, 406 },
    { "CONVERT_ULONG2_SAT_RTE", OpenCL_std, 407 },
    { "CONVERT_ULONG2_SAT_RTN", OpenCL_std, 408 },
    { "CONVERT_ULONG2_SAT_RTP", OpenCL_std, 409 },
    { "CONVERT_ULONG2_SAT_RTZ", OpenCL_std, 410 },
    { "CONVERT_ULONG3", OpenCL_std, 411 },
    { "CONVERT_ULONG3_RTE", OpenCL_std, 412 },
    { "CONVERT_ULONG3_RTN", OpenCL_std, 413 },
    { "CONVERT_ULONG3_RTP", OpenCL_std, 414 },
    { "CONVERT_ULONG3_RTZ", OpenCL_std, 415 },
    { "CONVERT_ULONG3_SAT", OpenCL_std, 416 },
    { "CONVERT_ULONG3_SAT_RTE", OpenCL_std, 417 },
    { "CONVERT_ULONG3_SAT_RTN", OpenCL_std, 418 },
    { "CONVERT_ULONG3_SAT_RTP", OpenCL_std, 419 },
    { "CONVERT_ULONG3_SAT_RTZ", OpenCL_std, 420 },
    { "CONVERT_ULONG4", OpenCL_std, 421 },
    { "CONVERT_ULONG4_RTE", OpenCL_std, 422 },
    { "CONVERT_ULONG4_RTN", OpenCL_std, 423 },
    { "CONVERT_ULONG4_RTP", OpenCL_std, 424 },
    { "CONVERT_ULONG4_RTZ", OpenCL_std, 425 },
    { "CONVERT_ULONG4_SAT", OpenCL_std, 426 },
    { "CONVERT_ULONG4_SAT_RTE", OpenCL_std, 427 },
    { "CONVERT_ULONG4_SAT_RTN", OpenCL_std, 428 },
    { "CONVERT_ULONG4_SAT_RTP", OpenCL_std, 429 },
    { "CONVERT_ULONG4_SAT_RTZ", OpenCL_std, 430 },
    { "CONVERT_ULONG8", OpenCL_std, 431 },
    { "CONVERT_ULONG8_RTE", OpenCL_std, 432 },
    { "CONVERT_ULONG8_RTN", OpenCL_std, 433 },
    { "CONVERT_ULONG8_RTP", OpenCL_std, 434 },
    { "CONVERT_ULONG8_RTZ", OpenCL_std, 435 },
    { "CONVERT_ULONG8_SAT", OpenCL_std, 436 },
    { "CONVERT_ULONG8_SAT_RTE", OpenCL_std, 437 },
    { "CONVERT_ULONG8_SAT_RTN", OpenCL_std, 438 },
    { "CONVERT_ULONG8_SAT_RTP", OpenCL_std, 439 },
    { "CONVERT_ULONG8_SAT_RTZ", OpenCL_std, 440 },
    { "CONVERT_ULONG_RTE", OpenCL_std, 441 },
    { "CONVERT_ULONG_RTN", OpenCL_std, 442 },
    { "CONVERT_ULONG_RTP", OpenCL_std, 443 },
    { "CONVERT_ULONG_RTZ", OpenCL_std, 444 },
    { "CONVERT_ULONG_SAT", OpenCL_std, 445 },
    { "CONVERT_ULONG_SAT_RTE", OpenCL_std, 446 },
    { "CONVERT_ULONG_SAT_RTN", OpenCL_std, 447 },
    { "CONVERT_ULONG_SAT_RTP", OpenCL_std, 448 },
    { "CONVERT_ULONG_SAT_RTZ", OpenCL_std, 449 },
    { "CONVERT_USHORT", OpenCL_std, 450 },
    { "CONVERT_USHORT16", OpenCL_std, 451 },
    { "CONVERT_USHORT16_RTE", OpenCL_std, 452 },
    { "CONVERT_USHORT16_RTN", OpenCL_std, 453 },
    { "CONVERT_USHORT16_RTP", OpenCL_std, 454 },
    { "CONVERT_USHORT16_RTZ", OpenCL_std, 455 },
    { "CONVERT_USHORT16_SAT", OpenCL_std, 456 },
    { "CONVERT_USHORT16_SAT_RTE", OpenCL_std, 457 },
    { "CONVERT_USHORT16_SAT_RTN", OpenCL_std, 458 },
    { "CONVERT_USHORT16_SAT_RTP", OpenCL_std, 459 },
    { "CONVERT_USHORT16_SAT_RTZ", OpenCL_std, 460 },
    { "CONVERT_USHORT2", OpenCL_std, 461 },
    { "CONVERT_USHORT2_RTE", OpenCL_std, 462 },
    { "CONVERT_USHORT2_RTN", OpenCL_std, 463 },
    { "CONVERT_USHORT2_RTP", OpenCL_std, 464 },
    { "CONVERT_USHORT2_RTZ", OpenCL_std, 465 },
    { "CONVERT_USHORT2_SAT", OpenCL_std, 466 },
    { "CONVERT_USHORT2_SAT_RTE", OpenCL_std, 467 },
    { "CONVERT_USHORT2_SAT_RTN", OpenCL_std, 468 },
    { "CONVERT_USHORT2_SAT_RTP", OpenCL_std, 469 },
    { "CONVERT_USHORT2_SAT_RTZ", OpenCL_std, 470 },
    { "CONVERT_USHORT3", OpenCL_std, 471 },
    { "CONVERT_USHORT3_RTE", OpenCL_std, 472 },
    { "CONVERT_USHORT3_RTN", OpenCL_std, 473 },
    { "CONVERT_USHORT3_RTP", OpenCL_std, 474 },
    { "CONVERT_USHORT3_RTZ", OpenCL_std, 475 },
    { "CONVERT_USHORT3_SAT", OpenCL_std, 476 },
    { "CONVERT_USHORT3_SAT_RTE", OpenCL_std, 477 },
    { "CONVERT_USHORT3_SAT_RTN", OpenCL_std, 478 },
    { "CONVERT_USHORT3_SAT_RTP", OpenCL_std, 479 },
    { "CONVERT_USHORT3_SAT_RTZ", OpenCL_std, 480 },
    { "CONVERT_USHORT4", OpenCL_std, 481 },
    { "CONVERT_USHORT4_RTE", OpenCL_std, 482 },
    { "CONVERT_USHORT4_RTN", OpenCL_std, 483 },
    { "CONVERT_USHORT4_RTP", OpenCL_std, 484 },
    { "CONVERT_USHORT4_RTZ", OpenCL_std, 485 },
    { "CONVERT_USHORT4_SAT", OpenCL_std, 486 },
    { "CONVERT_USHORT4_SAT_RTE", OpenCL_std, 487 },
    { "CONVERT_USHORT4_SAT_RTN", OpenCL_std, 488 },
    { "CONVERT_USHORT4_SAT_RTP", OpenCL_std, 489 },
    { "CONVERT_USHORT4_SAT_RTZ", OpenCL_std, 490 },
    { "CONVERT_USHORT8", OpenCL_std, 491 },
    { "CONVERT_USHORT8_RTE", OpenCL_std, 492 },
    { "CONVERT_USHORT8_RTN", OpenCL_std, 493 },
    { "CONVERT_USHORT8_RTP", OpenCL_std, 494 },
    { "CONVERT_USHORT8_RTZ", OpenCL_std, 495 },
    { "CONVERT_USHORT8_SAT", OpenCL_std, 496 },
    { "CONVERT_USHORT8_SAT_RTE", OpenCL_std, 497 },
    { "CONVERT_USHORT8_SAT_RTN", OpenCL_std, 498 },
    { "CONVERT_USHORT8_SAT_RTP", OpenCL_std, 499 },
    { "CONVERT_USHORT8_SAT_RTZ", OpenCL_std, 500 },
    { "CONVERT_USHORT_RTE", OpenCL_std, 501 },
    { "CONVERT_USHORT_RTN", OpenCL_std, 502 },
    { "CONVERT_USHORT_RTP", OpenCL_std, 503 },
    { "CONVERT_USHORT_RTZ", OpenCL_std, 504 },
    { "CONVERT_USHORT_SAT", OpenCL_std, 505 },
    { "CONVERT_USHORT_SAT_RTE", OpenCL_std, 506 },
    { "CONVERT_USHORT_SAT_RTN", OpenCL_std, 507 },
    { "CONVERT_USHORT_SAT_RTP", OpenCL_std, 508 },
    { "CONVERT_USHORT_SAT_RTZ", OpenCL_std, 509 },
    { "INTEL_CONVERT_AS_BFLOAT1616_FLOAT16", OpenCL_std, 510 },
    { "INTEL_CONVERT_AS_BFLOAT162_FLOAT2", OpenCL_std, 511 },
    { "INTEL_CONVERT_AS_BFLOAT163_FLOAT3", OpenCL_std, 512 },
    { "INTEL_CONVERT_AS_BFLOAT164_FLOAT4", OpenCL_std, 513 },
    { "INTEL_CONVERT_AS_BFLOAT168_FLOAT8", OpenCL_std, 514 },
    { "INTEL_CONVERT_AS_BFLOAT16_FLOAT", OpenCL_std, 515 },
    { "INTEL_CONVERT_BFLOAT1616_AS_USHORT16", OpenCL_std, 516 },
    { "INTEL_CONVERT_BFLOAT162_AS_USHORT2", OpenCL_std, 517 },
    { "INTEL_CONVERT_BFLOAT163_AS_USHORT3", OpenCL_std, 518 },
    { "INTEL_CONVERT_BFLOAT164_AS_USHORT4", OpenCL_std, 519 },
    { "INTEL_CONVERT_BFLOAT168_AS_USHORT8", OpenCL_std, 520 },
    { "INTEL_CONVERT_BFLOAT16_AS_USHORT", OpenCL_std, 521 },
    { "INTEL_ROUND_AS_TENSOR_FLOAT3216_FLOAT16", OpenCL_std, 522 },
    { "INTEL_ROUND_AS_TENSOR_FLOAT322_FLOAT2", OpenCL_std, 523 },
    { "INTEL_ROUND_AS_TENSOR_FLOAT323_FLOAT3", OpenCL_std, 524 },
    { "INTEL_ROUND_AS_TENSOR_FLOAT324_FLOAT4", OpenCL_std, 525 },
    { "INTEL_ROUND_AS_TENSOR_FLOAT328_FLOAT8", OpenCL_std, 526 },
    { "INTEL_ROUND_AS_TENSOR_FLOAT32_FLOAT", OpenCL_std, 527 },
    { "INTEL_ROUND_TENSOR_FLOAT3216_AS_FLOAT16", OpenCL_std, 528 },
    { "INTEL_ROUND_TENSOR_FLOAT322_AS_FLOAT2", OpenCL_std, 529 },
    { "INTEL_ROUND_TENSOR_FLOAT323_AS_FLOAT3", OpenCL_std, 530 },
    { "INTEL_ROUND_TENSOR_FLOAT324_AS_FLOAT4", OpenCL_std, 531 },
    { "INTEL_ROUND_TENSOR_FLOAT328_AS_FLOAT8", OpenCL_std, 532 },
    { "INTEL_ROUND_TENSOR_FLOAT32_AS_FLOAT", OpenCL_std, 533 },
    { "__SPIRV_CONVERTBF16TOFINTEL", OpenCL_std, 534 },
    { "__SPIRV_CONVERTFTOBF16INTEL", OpenCL_std, 535 },
    { "__SPIRV_ROUNDFTOTF32INTEL", OpenCL_std, 536 },
  };

  struct KeyType {
    std::string Name;
    unsigned Set;
  };
  KeyType Key = {Name.upper(), Set};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      int CmpName = StringRef(LHS.Name).compare(RHS.Name);
      if (CmpName < 0) return true;
      if (CmpName > 0) return false;
      if ((unsigned)LHS.Set < (unsigned)RHS.Set)
        return true;
      if ((unsigned)LHS.Set > (unsigned)RHS.Set)
        return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Name != Idx->Name ||
      Key.Set != Idx->Set)
    return nullptr;

  return &ConvertBuiltins[Idx->_index];
}
#endif

#ifdef GET_DemangledBuiltins_DECL
const DemangledBuiltin *lookupBuiltin(StringRef Name, unsigned Set);
#endif

#ifdef GET_DemangledBuiltins_IMPL
constexpr DemangledBuiltin DemangledBuiltins[] = {
  { "acos", OpenCL_std, Extended, 0x1, 0x1 }, // 0
  { "Acos", GLSL_std_450, Extended, 0x1, 0x3 }, // 1
  { "acosh", OpenCL_std, Extended, 0x1, 0x1 }, // 2
  { "Acosh", GLSL_std_450, Extended, 0x1, 0x3 }, // 3
  { "acospi", OpenCL_std, Extended, 0x1, 0x1 }, // 4
  { "all", OpenCL_std, Relational, 0x1, 0x1 }, // 5
  { "any", OpenCL_std, Relational, 0x1, 0x1 }, // 6
  { "asin", OpenCL_std, Extended, 0x1, 0x1 }, // 7
  { "Asin", GLSL_std_450, Extended, 0x1, 0x3 }, // 8
  { "asinh", OpenCL_std, Extended, 0x1, 0x1 }, // 9
  { "Asinh", GLSL_std_450, Extended, 0x1, 0x3 }, // 10
  { "asinpi", OpenCL_std, Extended, 0x1, 0x1 }, // 11
  { "async_work_group_copy", OpenCL_std, AsyncCopy, 0x4, 0x4 }, // 12
  { "async_work_group_strided_copy", OpenCL_std, AsyncCopy, 0x5, 0x5 }, // 13
  { "atan", OpenCL_std, Extended, 0x1, 0x1 }, // 14
  { "Atan", GLSL_std_450, Extended, 0x1, 0x3 }, // 15
  { "atan2", OpenCL_std, Extended, 0x2, 0x2 }, // 16
  { "Atan2", GLSL_std_450, Extended, 0x1, 0x3 }, // 17
  { "atan2pi", OpenCL_std, Extended, 0x2, 0x2 }, // 18
  { "atanh", OpenCL_std, Extended, 0x1, 0x1 }, // 19
  { "Atanh", GLSL_std_450, Extended, 0x1, 0x3 }, // 20
  { "atanpi", OpenCL_std, Extended, 0x1, 0x1 }, // 21
  { "AtomicEx__spirv_change", OpenCL_std, Atomic, 0x2, 0x4 }, // 22
  { "atomic_add", OpenCL_std, Atomic, 0x2, 0x4 }, // 23
  { "atomic_and", OpenCL_std, Atomic, 0x2, 0x4 }, // 24
  { "atomic_cmpxchg", OpenCL_std, Atomic, 0x3, 0x6 }, // 25
  { "atomic_compare_exchange_strong", OpenCL_std, Atomic, 0x3, 0x6 }, // 26
  { "atomic_compare_exchange_strong_explicit", OpenCL_std, Atomic, 0x5, 0x6 }, // 27
  { "atomic_compare_exchange_weak", OpenCL_std, Atomic, 0x3, 0x6 }, // 28
  { "atomic_compare_exchange_weak_explicit", OpenCL_std, Atomic, 0x5, 0x6 }, // 29
  { "atomic_exchange", OpenCL_std, Atomic, 0x2, 0x4 }, // 30
  { "atomic_exchange_explicit", OpenCL_std, Atomic, 0x2, 0x4 }, // 31
  { "atomic_fetch_add", OpenCL_std, Atomic, 0x2, 0x4 }, // 32
  { "atomic_fetch_add_explicit", OpenCL_std, Atomic, 0x3, 0x4 }, // 33
  { "atomic_fetch_and", OpenCL_std, Atomic, 0x2, 0x4 }, // 34
  { "atomic_fetch_and_explicit", OpenCL_std, Atomic, 0x3, 0x4 }, // 35
  { "atomic_fetch_or", OpenCL_std, Atomic, 0x2, 0x4 }, // 36
  { "atomic_fetch_or_explicit", OpenCL_std, Atomic, 0x3, 0x4 }, // 37
  { "atomic_fetch_sub", OpenCL_std, Atomic, 0x2, 0x4 }, // 38
  { "atomic_fetch_sub_explicit", OpenCL_std, Atomic, 0x3, 0x4 }, // 39
  { "atomic_fetch_xor", OpenCL_std, Atomic, 0x2, 0x4 }, // 40
  { "atomic_fetch_xor_explicit", OpenCL_std, Atomic, 0x3, 0x4 }, // 41
  { "atomic_flag_clear", OpenCL_std, Atomic, 0x1, 0x1 }, // 42
  { "atomic_flag_clear_explicit", OpenCL_std, Atomic, 0x2, 0x3 }, // 43
  { "atomic_flag_test_and_set", OpenCL_std, Atomic, 0x1, 0x1 }, // 44
  { "atomic_flag_test_and_set_explicit", OpenCL_std, Atomic, 0x2, 0x3 }, // 45
  { "atomic_init", OpenCL_std, Atomic, 0x2, 0x2 }, // 46
  { "atomic_load", OpenCL_std, Atomic, 0x1, 0x1 }, // 47
  { "atomic_load_explicit", OpenCL_std, Atomic, 0x2, 0x3 }, // 48
  { "atomic_or", OpenCL_std, Atomic, 0x2, 0x4 }, // 49
  { "atomic_store", OpenCL_std, Atomic, 0x2, 0x2 }, // 50
  { "atomic_store_explicit", OpenCL_std, Atomic, 0x2, 0x4 }, // 51
  { "atomic_sub", OpenCL_std, Atomic, 0x2, 0x4 }, // 52
  { "atomic_work_item_fence", OpenCL_std, Atomic, 0x1, 0x3 }, // 53
  { "atomic_xor", OpenCL_std, Atomic, 0x2, 0x4 }, // 54
  { "atom_add", OpenCL_std, Atomic, 0x2, 0x4 }, // 55
  { "atom_and", OpenCL_std, Atomic, 0x2, 0x4 }, // 56
  { "atom_cmpxchg", OpenCL_std, Atomic, 0x3, 0x6 }, // 57
  { "atom_or", OpenCL_std, Atomic, 0x2, 0x4 }, // 58
  { "atom_sub", OpenCL_std, Atomic, 0x2, 0x4 }, // 59
  { "atom_xor", OpenCL_std, Atomic, 0x2, 0x4 }, // 60
  { "barrier", OpenCL_std, Barrier, 0x1, 0x3 }, // 61
  { "bitfield_extract_signed", OpenCL_std, ExtendedBitOps, 0x3, 0x3 }, // 62
  { "bitfield_extract_unsigned", OpenCL_std, ExtendedBitOps, 0x3, 0x3 }, // 63
  { "bitfield_insert", OpenCL_std, ExtendedBitOps, 0x4, 0x4 }, // 64
  { "bitselect", OpenCL_std, Extended, 0x3, 0x3 }, // 65
  { "bit_reverse", OpenCL_std, ExtendedBitOps, 0x1, 0x1 }, // 66
  { "capture_event_profiling_info", OpenCL_std, Enqueue, 0x3, 0x3 }, // 67
  { "cbrt", OpenCL_std, Extended, 0x1, 0x1 }, // 68
  { "ceil", OpenCL_std, Extended, 0x1, 0x1 }, // 69
  { "Ceil", GLSL_std_450, Extended, 0x1, 0x3 }, // 70
  { "clock_read_device", OpenCL_std, KernelClock, 0x0, 0x0 }, // 71
  { "clock_read_hilo_device", OpenCL_std, KernelClock, 0x0, 0x0 }, // 72
  { "clock_read_hilo_sub_group", OpenCL_std, KernelClock, 0x0, 0x0 }, // 73
  { "clock_read_hilo_work_group", OpenCL_std, KernelClock, 0x0, 0x0 }, // 74
  { "clock_read_sub_group", OpenCL_std, KernelClock, 0x0, 0x0 }, // 75
  { "clock_read_work_group", OpenCL_std, KernelClock, 0x0, 0x0 }, // 76
  { "clz", OpenCL_std, Extended, 0x1, 0x1 }, // 77
  { "convert_char", OpenCL_std, Convert, 0x1, 0x1 }, // 78
  { "convert_char16", OpenCL_std, Convert, 0x1, 0x1 }, // 79
  { "convert_char16_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 80
  { "convert_char16_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 81
  { "convert_char16_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 82
  { "convert_char16_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 83
  { "convert_char16_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 84
  { "convert_char16_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 85
  { "convert_char16_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 86
  { "convert_char16_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 87
  { "convert_char16_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 88
  { "convert_char2", OpenCL_std, Convert, 0x1, 0x1 }, // 89
  { "convert_char2_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 90
  { "convert_char2_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 91
  { "convert_char2_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 92
  { "convert_char2_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 93
  { "convert_char2_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 94
  { "convert_char2_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 95
  { "convert_char2_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 96
  { "convert_char2_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 97
  { "convert_char2_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 98
  { "convert_char3", OpenCL_std, Convert, 0x1, 0x1 }, // 99
  { "convert_char3_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 100
  { "convert_char3_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 101
  { "convert_char3_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 102
  { "convert_char3_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 103
  { "convert_char3_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 104
  { "convert_char3_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 105
  { "convert_char3_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 106
  { "convert_char3_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 107
  { "convert_char3_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 108
  { "convert_char4", OpenCL_std, Convert, 0x1, 0x1 }, // 109
  { "convert_char4_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 110
  { "convert_char4_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 111
  { "convert_char4_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 112
  { "convert_char4_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 113
  { "convert_char4_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 114
  { "convert_char4_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 115
  { "convert_char4_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 116
  { "convert_char4_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 117
  { "convert_char4_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 118
  { "convert_char8", OpenCL_std, Convert, 0x1, 0x1 }, // 119
  { "convert_char8_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 120
  { "convert_char8_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 121
  { "convert_char8_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 122
  { "convert_char8_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 123
  { "convert_char8_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 124
  { "convert_char8_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 125
  { "convert_char8_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 126
  { "convert_char8_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 127
  { "convert_char8_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 128
  { "convert_char_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 129
  { "convert_char_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 130
  { "convert_char_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 131
  { "convert_char_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 132
  { "convert_char_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 133
  { "convert_char_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 134
  { "convert_char_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 135
  { "convert_char_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 136
  { "convert_char_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 137
  { "convert_float", OpenCL_std, Convert, 0x1, 0x1 }, // 138
  { "convert_float16", OpenCL_std, Convert, 0x1, 0x1 }, // 139
  { "convert_float16_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 140
  { "convert_float16_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 141
  { "convert_float16_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 142
  { "convert_float16_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 143
  { "convert_float2", OpenCL_std, Convert, 0x1, 0x1 }, // 144
  { "convert_float2_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 145
  { "convert_float2_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 146
  { "convert_float2_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 147
  { "convert_float2_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 148
  { "convert_float3", OpenCL_std, Convert, 0x1, 0x1 }, // 149
  { "convert_float3_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 150
  { "convert_float3_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 151
  { "convert_float3_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 152
  { "convert_float3_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 153
  { "convert_float4", OpenCL_std, Convert, 0x1, 0x1 }, // 154
  { "convert_float4_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 155
  { "convert_float4_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 156
  { "convert_float4_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 157
  { "convert_float4_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 158
  { "convert_float8", OpenCL_std, Convert, 0x1, 0x1 }, // 159
  { "convert_float8_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 160
  { "convert_float8_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 161
  { "convert_float8_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 162
  { "convert_float8_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 163
  { "convert_float_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 164
  { "convert_float_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 165
  { "convert_float_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 166
  { "convert_float_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 167
  { "convert_int", OpenCL_std, Convert, 0x1, 0x1 }, // 168
  { "convert_int16", OpenCL_std, Convert, 0x1, 0x1 }, // 169
  { "convert_int16_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 170
  { "convert_int16_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 171
  { "convert_int16_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 172
  { "convert_int16_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 173
  { "convert_int16_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 174
  { "convert_int16_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 175
  { "convert_int16_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 176
  { "convert_int16_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 177
  { "convert_int16_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 178
  { "convert_int2", OpenCL_std, Convert, 0x1, 0x1 }, // 179
  { "convert_int2_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 180
  { "convert_int2_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 181
  { "convert_int2_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 182
  { "convert_int2_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 183
  { "convert_int2_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 184
  { "convert_int2_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 185
  { "convert_int2_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 186
  { "convert_int2_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 187
  { "convert_int2_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 188
  { "convert_int3", OpenCL_std, Convert, 0x1, 0x1 }, // 189
  { "convert_int3_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 190
  { "convert_int3_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 191
  { "convert_int3_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 192
  { "convert_int3_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 193
  { "convert_int3_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 194
  { "convert_int3_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 195
  { "convert_int3_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 196
  { "convert_int3_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 197
  { "convert_int3_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 198
  { "convert_int4", OpenCL_std, Convert, 0x1, 0x1 }, // 199
  { "convert_int4_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 200
  { "convert_int4_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 201
  { "convert_int4_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 202
  { "convert_int4_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 203
  { "convert_int4_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 204
  { "convert_int4_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 205
  { "convert_int4_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 206
  { "convert_int4_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 207
  { "convert_int4_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 208
  { "convert_int8", OpenCL_std, Convert, 0x1, 0x1 }, // 209
  { "convert_int8_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 210
  { "convert_int8_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 211
  { "convert_int8_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 212
  { "convert_int8_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 213
  { "convert_int8_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 214
  { "convert_int8_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 215
  { "convert_int8_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 216
  { "convert_int8_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 217
  { "convert_int8_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 218
  { "convert_int_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 219
  { "convert_int_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 220
  { "convert_int_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 221
  { "convert_int_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 222
  { "convert_int_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 223
  { "convert_int_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 224
  { "convert_int_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 225
  { "convert_int_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 226
  { "convert_int_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 227
  { "convert_long", OpenCL_std, Convert, 0x1, 0x1 }, // 228
  { "convert_long16", OpenCL_std, Convert, 0x1, 0x1 }, // 229
  { "convert_long16_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 230
  { "convert_long16_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 231
  { "convert_long16_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 232
  { "convert_long16_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 233
  { "convert_long16_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 234
  { "convert_long16_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 235
  { "convert_long16_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 236
  { "convert_long16_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 237
  { "convert_long16_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 238
  { "convert_long2", OpenCL_std, Convert, 0x1, 0x1 }, // 239
  { "convert_long2_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 240
  { "convert_long2_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 241
  { "convert_long2_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 242
  { "convert_long2_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 243
  { "convert_long2_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 244
  { "convert_long2_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 245
  { "convert_long2_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 246
  { "convert_long2_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 247
  { "convert_long2_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 248
  { "convert_long3", OpenCL_std, Convert, 0x1, 0x1 }, // 249
  { "convert_long3_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 250
  { "convert_long3_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 251
  { "convert_long3_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 252
  { "convert_long3_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 253
  { "convert_long3_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 254
  { "convert_long3_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 255
  { "convert_long3_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 256
  { "convert_long3_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 257
  { "convert_long3_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 258
  { "convert_long4", OpenCL_std, Convert, 0x1, 0x1 }, // 259
  { "convert_long4_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 260
  { "convert_long4_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 261
  { "convert_long4_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 262
  { "convert_long4_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 263
  { "convert_long4_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 264
  { "convert_long4_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 265
  { "convert_long4_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 266
  { "convert_long4_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 267
  { "convert_long4_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 268
  { "convert_long8", OpenCL_std, Convert, 0x1, 0x1 }, // 269
  { "convert_long8_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 270
  { "convert_long8_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 271
  { "convert_long8_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 272
  { "convert_long8_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 273
  { "convert_long8_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 274
  { "convert_long8_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 275
  { "convert_long8_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 276
  { "convert_long8_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 277
  { "convert_long8_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 278
  { "convert_long_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 279
  { "convert_long_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 280
  { "convert_long_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 281
  { "convert_long_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 282
  { "convert_long_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 283
  { "convert_long_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 284
  { "convert_long_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 285
  { "convert_long_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 286
  { "convert_long_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 287
  { "convert_short", OpenCL_std, Convert, 0x1, 0x1 }, // 288
  { "convert_short16", OpenCL_std, Convert, 0x1, 0x1 }, // 289
  { "convert_short16_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 290
  { "convert_short16_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 291
  { "convert_short16_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 292
  { "convert_short16_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 293
  { "convert_short16_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 294
  { "convert_short16_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 295
  { "convert_short16_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 296
  { "convert_short16_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 297
  { "convert_short16_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 298
  { "convert_short2", OpenCL_std, Convert, 0x1, 0x1 }, // 299
  { "convert_short2_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 300
  { "convert_short2_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 301
  { "convert_short2_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 302
  { "convert_short2_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 303
  { "convert_short2_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 304
  { "convert_short2_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 305
  { "convert_short2_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 306
  { "convert_short2_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 307
  { "convert_short2_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 308
  { "convert_short3", OpenCL_std, Convert, 0x1, 0x1 }, // 309
  { "convert_short3_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 310
  { "convert_short3_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 311
  { "convert_short3_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 312
  { "convert_short3_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 313
  { "convert_short3_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 314
  { "convert_short3_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 315
  { "convert_short3_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 316
  { "convert_short3_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 317
  { "convert_short3_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 318
  { "convert_short4", OpenCL_std, Convert, 0x1, 0x1 }, // 319
  { "convert_short4_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 320
  { "convert_short4_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 321
  { "convert_short4_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 322
  { "convert_short4_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 323
  { "convert_short4_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 324
  { "convert_short4_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 325
  { "convert_short4_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 326
  { "convert_short4_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 327
  { "convert_short4_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 328
  { "convert_short8", OpenCL_std, Convert, 0x1, 0x1 }, // 329
  { "convert_short8_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 330
  { "convert_short8_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 331
  { "convert_short8_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 332
  { "convert_short8_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 333
  { "convert_short8_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 334
  { "convert_short8_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 335
  { "convert_short8_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 336
  { "convert_short8_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 337
  { "convert_short8_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 338
  { "convert_short_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 339
  { "convert_short_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 340
  { "convert_short_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 341
  { "convert_short_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 342
  { "convert_short_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 343
  { "convert_short_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 344
  { "convert_short_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 345
  { "convert_short_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 346
  { "convert_short_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 347
  { "convert_uchar", OpenCL_std, Convert, 0x1, 0x1 }, // 348
  { "convert_uchar16", OpenCL_std, Convert, 0x1, 0x1 }, // 349
  { "convert_uchar16_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 350
  { "convert_uchar16_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 351
  { "convert_uchar16_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 352
  { "convert_uchar16_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 353
  { "convert_uchar16_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 354
  { "convert_uchar16_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 355
  { "convert_uchar16_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 356
  { "convert_uchar16_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 357
  { "convert_uchar16_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 358
  { "convert_uchar2", OpenCL_std, Convert, 0x1, 0x1 }, // 359
  { "convert_uchar2_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 360
  { "convert_uchar2_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 361
  { "convert_uchar2_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 362
  { "convert_uchar2_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 363
  { "convert_uchar2_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 364
  { "convert_uchar2_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 365
  { "convert_uchar2_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 366
  { "convert_uchar2_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 367
  { "convert_uchar2_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 368
  { "convert_uchar3", OpenCL_std, Convert, 0x1, 0x1 }, // 369
  { "convert_uchar3_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 370
  { "convert_uchar3_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 371
  { "convert_uchar3_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 372
  { "convert_uchar3_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 373
  { "convert_uchar3_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 374
  { "convert_uchar3_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 375
  { "convert_uchar3_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 376
  { "convert_uchar3_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 377
  { "convert_uchar3_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 378
  { "convert_uchar4", OpenCL_std, Convert, 0x1, 0x1 }, // 379
  { "convert_uchar4_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 380
  { "convert_uchar4_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 381
  { "convert_uchar4_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 382
  { "convert_uchar4_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 383
  { "convert_uchar4_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 384
  { "convert_uchar4_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 385
  { "convert_uchar4_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 386
  { "convert_uchar4_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 387
  { "convert_uchar4_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 388
  { "convert_uchar8", OpenCL_std, Convert, 0x1, 0x1 }, // 389
  { "convert_uchar8_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 390
  { "convert_uchar8_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 391
  { "convert_uchar8_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 392
  { "convert_uchar8_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 393
  { "convert_uchar8_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 394
  { "convert_uchar8_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 395
  { "convert_uchar8_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 396
  { "convert_uchar8_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 397
  { "convert_uchar8_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 398
  { "convert_uchar_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 399
  { "convert_uchar_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 400
  { "convert_uchar_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 401
  { "convert_uchar_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 402
  { "convert_uchar_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 403
  { "convert_uchar_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 404
  { "convert_uchar_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 405
  { "convert_uchar_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 406
  { "convert_uchar_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 407
  { "convert_uint", OpenCL_std, Convert, 0x1, 0x1 }, // 408
  { "convert_uint16", OpenCL_std, Convert, 0x1, 0x1 }, // 409
  { "convert_uint16_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 410
  { "convert_uint16_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 411
  { "convert_uint16_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 412
  { "convert_uint16_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 413
  { "convert_uint16_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 414
  { "convert_uint16_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 415
  { "convert_uint16_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 416
  { "convert_uint16_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 417
  { "convert_uint16_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 418
  { "convert_uint2", OpenCL_std, Convert, 0x1, 0x1 }, // 419
  { "convert_uint2_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 420
  { "convert_uint2_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 421
  { "convert_uint2_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 422
  { "convert_uint2_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 423
  { "convert_uint2_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 424
  { "convert_uint2_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 425
  { "convert_uint2_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 426
  { "convert_uint2_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 427
  { "convert_uint2_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 428
  { "convert_uint3", OpenCL_std, Convert, 0x1, 0x1 }, // 429
  { "convert_uint3_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 430
  { "convert_uint3_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 431
  { "convert_uint3_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 432
  { "convert_uint3_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 433
  { "convert_uint3_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 434
  { "convert_uint3_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 435
  { "convert_uint3_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 436
  { "convert_uint3_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 437
  { "convert_uint3_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 438
  { "convert_uint4", OpenCL_std, Convert, 0x1, 0x1 }, // 439
  { "convert_uint4_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 440
  { "convert_uint4_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 441
  { "convert_uint4_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 442
  { "convert_uint4_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 443
  { "convert_uint4_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 444
  { "convert_uint4_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 445
  { "convert_uint4_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 446
  { "convert_uint4_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 447
  { "convert_uint4_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 448
  { "convert_uint8", OpenCL_std, Convert, 0x1, 0x1 }, // 449
  { "convert_uint8_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 450
  { "convert_uint8_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 451
  { "convert_uint8_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 452
  { "convert_uint8_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 453
  { "convert_uint8_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 454
  { "convert_uint8_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 455
  { "convert_uint8_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 456
  { "convert_uint8_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 457
  { "convert_uint8_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 458
  { "convert_uint_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 459
  { "convert_uint_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 460
  { "convert_uint_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 461
  { "convert_uint_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 462
  { "convert_uint_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 463
  { "convert_uint_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 464
  { "convert_uint_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 465
  { "convert_uint_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 466
  { "convert_uint_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 467
  { "convert_ulong", OpenCL_std, Convert, 0x1, 0x1 }, // 468
  { "convert_ulong16", OpenCL_std, Convert, 0x1, 0x1 }, // 469
  { "convert_ulong16_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 470
  { "convert_ulong16_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 471
  { "convert_ulong16_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 472
  { "convert_ulong16_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 473
  { "convert_ulong16_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 474
  { "convert_ulong16_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 475
  { "convert_ulong16_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 476
  { "convert_ulong16_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 477
  { "convert_ulong16_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 478
  { "convert_ulong2", OpenCL_std, Convert, 0x1, 0x1 }, // 479
  { "convert_ulong2_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 480
  { "convert_ulong2_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 481
  { "convert_ulong2_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 482
  { "convert_ulong2_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 483
  { "convert_ulong2_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 484
  { "convert_ulong2_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 485
  { "convert_ulong2_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 486
  { "convert_ulong2_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 487
  { "convert_ulong2_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 488
  { "convert_ulong3", OpenCL_std, Convert, 0x1, 0x1 }, // 489
  { "convert_ulong3_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 490
  { "convert_ulong3_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 491
  { "convert_ulong3_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 492
  { "convert_ulong3_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 493
  { "convert_ulong3_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 494
  { "convert_ulong3_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 495
  { "convert_ulong3_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 496
  { "convert_ulong3_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 497
  { "convert_ulong3_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 498
  { "convert_ulong4", OpenCL_std, Convert, 0x1, 0x1 }, // 499
  { "convert_ulong4_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 500
  { "convert_ulong4_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 501
  { "convert_ulong4_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 502
  { "convert_ulong4_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 503
  { "convert_ulong4_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 504
  { "convert_ulong4_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 505
  { "convert_ulong4_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 506
  { "convert_ulong4_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 507
  { "convert_ulong4_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 508
  { "convert_ulong8", OpenCL_std, Convert, 0x1, 0x1 }, // 509
  { "convert_ulong8_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 510
  { "convert_ulong8_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 511
  { "convert_ulong8_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 512
  { "convert_ulong8_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 513
  { "convert_ulong8_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 514
  { "convert_ulong8_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 515
  { "convert_ulong8_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 516
  { "convert_ulong8_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 517
  { "convert_ulong8_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 518
  { "convert_ulong_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 519
  { "convert_ulong_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 520
  { "convert_ulong_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 521
  { "convert_ulong_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 522
  { "convert_ulong_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 523
  { "convert_ulong_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 524
  { "convert_ulong_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 525
  { "convert_ulong_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 526
  { "convert_ulong_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 527
  { "convert_ushort", OpenCL_std, Convert, 0x1, 0x1 }, // 528
  { "convert_ushort16", OpenCL_std, Convert, 0x1, 0x1 }, // 529
  { "convert_ushort16_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 530
  { "convert_ushort16_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 531
  { "convert_ushort16_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 532
  { "convert_ushort16_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 533
  { "convert_ushort16_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 534
  { "convert_ushort16_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 535
  { "convert_ushort16_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 536
  { "convert_ushort16_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 537
  { "convert_ushort16_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 538
  { "convert_ushort2", OpenCL_std, Convert, 0x1, 0x1 }, // 539
  { "convert_ushort2_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 540
  { "convert_ushort2_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 541
  { "convert_ushort2_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 542
  { "convert_ushort2_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 543
  { "convert_ushort2_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 544
  { "convert_ushort2_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 545
  { "convert_ushort2_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 546
  { "convert_ushort2_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 547
  { "convert_ushort2_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 548
  { "convert_ushort3", OpenCL_std, Convert, 0x1, 0x1 }, // 549
  { "convert_ushort3_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 550
  { "convert_ushort3_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 551
  { "convert_ushort3_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 552
  { "convert_ushort3_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 553
  { "convert_ushort3_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 554
  { "convert_ushort3_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 555
  { "convert_ushort3_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 556
  { "convert_ushort3_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 557
  { "convert_ushort3_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 558
  { "convert_ushort4", OpenCL_std, Convert, 0x1, 0x1 }, // 559
  { "convert_ushort4_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 560
  { "convert_ushort4_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 561
  { "convert_ushort4_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 562
  { "convert_ushort4_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 563
  { "convert_ushort4_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 564
  { "convert_ushort4_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 565
  { "convert_ushort4_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 566
  { "convert_ushort4_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 567
  { "convert_ushort4_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 568
  { "convert_ushort8", OpenCL_std, Convert, 0x1, 0x1 }, // 569
  { "convert_ushort8_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 570
  { "convert_ushort8_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 571
  { "convert_ushort8_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 572
  { "convert_ushort8_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 573
  { "convert_ushort8_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 574
  { "convert_ushort8_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 575
  { "convert_ushort8_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 576
  { "convert_ushort8_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 577
  { "convert_ushort8_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 578
  { "convert_ushort_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 579
  { "convert_ushort_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 580
  { "convert_ushort_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 581
  { "convert_ushort_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 582
  { "convert_ushort_sat", OpenCL_std, Convert, 0x1, 0x1 }, // 583
  { "convert_ushort_sat_rte", OpenCL_std, Convert, 0x1, 0x1 }, // 584
  { "convert_ushort_sat_rtn", OpenCL_std, Convert, 0x1, 0x1 }, // 585
  { "convert_ushort_sat_rtp", OpenCL_std, Convert, 0x1, 0x1 }, // 586
  { "convert_ushort_sat_rtz", OpenCL_std, Convert, 0x1, 0x1 }, // 587
  { "copysign", OpenCL_std, Extended, 0x2, 0x2 }, // 588
  { "cos", OpenCL_std, Extended, 0x1, 0x1 }, // 589
  { "Cos", GLSL_std_450, Extended, 0x1, 0x3 }, // 590
  { "cosh", OpenCL_std, Extended, 0x1, 0x1 }, // 591
  { "Cosh", GLSL_std_450, Extended, 0x1, 0x3 }, // 592
  { "cospi", OpenCL_std, Extended, 0x1, 0x1 }, // 593
  { "create_user_event", OpenCL_std, Enqueue, 0x0, 0x0 }, // 594
  { "cross", OpenCL_std, Extended, 0x2, 0x2 }, // 595
  { "Cross", GLSL_std_450, Extended, 0x1, 0x3 }, // 596
  { "ctz", OpenCL_std, Extended, 0x1, 0x1 }, // 597
  { "DebugBuildIdentifier", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 598
  { "DebugCompilationUnit", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 599
  { "DebugDeclare", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 600
  { "DebugEntryPoint", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 601
  { "DebugExpression", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 602
  { "DebugFunction", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 603
  { "DebugFunctionDeclaration", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 604
  { "DebugFunctionDefinition", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 605
  { "DebugGlobalVariable", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 606
  { "DebugImportedEntity", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 607
  { "DebugInfoNone", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 608
  { "DebugInlinedAt", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 609
  { "DebugInlinedVariable", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 610
  { "DebugLexicalBlock", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 611
  { "DebugLexicalBlockDiscriminator", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 612
  { "DebugLine", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 613
  { "DebugLocalVariable", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 614
  { "DebugMacroDef", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 615
  { "DebugMacroUndef", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 616
  { "DebugNoLine", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 617
  { "DebugNoScope", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 618
  { "DebugOperation", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 619
  { "DebugScope", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 620
  { "DebugSource", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 621
  { "DebugSourceContinued", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 622
  { "DebugStoragePath", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 623
  { "DebugTypeArray", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 624
  { "DebugTypeBasic", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 625
  { "DebugTypeComposite", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 626
  { "DebugTypedef", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 627
  { "DebugTypeEnum", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 628
  { "DebugTypeFunction", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 629
  { "DebugTypeInheritance", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 630
  { "DebugTypeMatrix", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 631
  { "DebugTypeMember", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 632
  { "DebugTypePointer", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 633
  { "DebugTypePtrToMember", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 634
  { "DebugTypeQualifier", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 635
  { "DebugTypeTemplate", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 636
  { "DebugTypeTemplateParameter", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 637
  { "DebugTypeTemplateParameterPack", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 638
  { "DebugTypeTemplateTemplateParameter", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 639
  { "DebugTypeVector", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 640
  { "DebugValue", NonSemantic_Shader_DebugInfo_100, Extended, 0x1, 0x3 }, // 641
  { "degrees", OpenCL_std, Extended, 0x1, 0x1 }, // 642
  { "Degrees", GLSL_std_450, Extended, 0x1, 0x3 }, // 643
  { "Determinant", GLSL_std_450, Extended, 0x1, 0x3 }, // 644
  { "distance", OpenCL_std, Extended, 0x2, 0x2 }, // 645
  { "Distance", GLSL_std_450, Extended, 0x1, 0x3 }, // 646
  { "dot", OpenCL_std, Dot, 0x2, 0x2 }, // 647
  { "dot_4x8packed_ss_int", OpenCL_std, IntegerDot, 0x2, 0x3 }, // 648
  { "dot_4x8packed_su_int", OpenCL_std, IntegerDot, 0x2, 0x3 }, // 649
  { "dot_4x8packed_us_int", OpenCL_std, IntegerDot, 0x2, 0x3 }, // 650
  { "dot_4x8packed_uu_uint", OpenCL_std, IntegerDot, 0x2, 0x3 }, // 651
  { "dot_acc_sat", OpenCL_std, IntegerDot, 0x3, 0x3 }, // 652
  { "dot_acc_sat_4x8packed_ss_int", OpenCL_std, IntegerDot, 0x3, 0x4 }, // 653
  { "dot_acc_sat_4x8packed_su_int", OpenCL_std, IntegerDot, 0x3, 0x4 }, // 654
  { "dot_acc_sat_4x8packed_us_int", OpenCL_std, IntegerDot, 0x3, 0x4 }, // 655
  { "dot_acc_sat_4x8packed_uu_uint", OpenCL_std, IntegerDot, 0x3, 0x4 }, // 656
  { "erf", OpenCL_std, Extended, 0x1, 0x1 }, // 657
  { "erfc", OpenCL_std, Extended, 0x1, 0x1 }, // 658
  { "exp", OpenCL_std, Extended, 0x1, 0x1 }, // 659
  { "Exp", GLSL_std_450, Extended, 0x1, 0x3 }, // 660
  { "exp10", OpenCL_std, Extended, 0x1, 0x1 }, // 661
  { "exp2", OpenCL_std, Extended, 0x1, 0x1 }, // 662
  { "Exp2", GLSL_std_450, Extended, 0x1, 0x3 }, // 663
  { "expm1", OpenCL_std, Extended, 0x1, 0x1 }, // 664
  { "fabs", OpenCL_std, Extended, 0x1, 0x1 }, // 665
  { "FAbs", GLSL_std_450, Extended, 0x1, 0x3 }, // 666
  { "FaceForward", GLSL_std_450, Extended, 0x1, 0x3 }, // 667
  { "fast_distance", OpenCL_std, Extended, 0x2, 0x2 }, // 668
  { "fast_length", OpenCL_std, Extended, 0x1, 0x1 }, // 669
  { "fast_normalize", OpenCL_std, Extended, 0x1, 0x1 }, // 670
  { "fclamp", OpenCL_std, Extended, 0x3, 0x3 }, // 671
  { "FClamp", GLSL_std_450, Extended, 0x1, 0x3 }, // 672
  { "fdim", OpenCL_std, Extended, 0x2, 0x2 }, // 673
  { "FindILsb", GLSL_std_450, Extended, 0x1, 0x3 }, // 674
  { "FindSMsb", GLSL_std_450, Extended, 0x1, 0x3 }, // 675
  { "FindUMsb", GLSL_std_450, Extended, 0x1, 0x3 }, // 676
  { "floor", OpenCL_std, Extended, 0x1, 0x1 }, // 677
  { "Floor", GLSL_std_450, Extended, 0x1, 0x3 }, // 678
  { "fma", OpenCL_std, Extended, 0x3, 0x3 }, // 679
  { "Fma", GLSL_std_450, Extended, 0x1, 0x3 }, // 680
  { "fmax", OpenCL_std, Extended, 0x2, 0x2 }, // 681
  { "FMax", GLSL_std_450, Extended, 0x1, 0x3 }, // 682
  { "fmax_common", OpenCL_std, Extended, 0x2, 0x2 }, // 683
  { "fmin", OpenCL_std, Extended, 0x2, 0x2 }, // 684
  { "FMin", GLSL_std_450, Extended, 0x1, 0x3 }, // 685
  { "fmin_common", OpenCL_std, Extended, 0x2, 0x2 }, // 686
  { "FMix", GLSL_std_450, Extended, 0x1, 0x3 }, // 687
  { "fmod", OpenCL_std, Extended, 0x2, 0x2 }, // 688
  { "fract", OpenCL_std, Extended, 0x2, 0x2 }, // 689
  { "Fract", GLSL_std_450, Extended, 0x1, 0x3 }, // 690
  { "frexp", OpenCL_std, Extended, 0x2, 0x2 }, // 691
  { "Frexp", GLSL_std_450, Extended, 0x1, 0x3 }, // 692
  { "FrexpStruct", GLSL_std_450, Extended, 0x1, 0x3 }, // 693
  { "FSign", GLSL_std_450, Extended, 0x1, 0x3 }, // 694
  { "get_default_queue", OpenCL_std, Enqueue, 0x0, 0x0 }, // 695
  { "get_enqueued_local_size", OpenCL_std, GetQuery, 0x0, 0x1 }, // 696
  { "get_enqueued_num_sub_groups", OpenCL_std, Variable, 0x0, 0x1 }, // 697
  { "get_global_id", OpenCL_std, GetQuery, 0x0, 0x1 }, // 698
  { "get_global_linear_id", OpenCL_std, Variable, 0x0, 0x1 }, // 699
  { "get_global_offset", OpenCL_std, GetQuery, 0x0, 0x1 }, // 700
  { "get_global_size", OpenCL_std, GetQuery, 0x0, 0x1 }, // 701
  { "get_group_id", OpenCL_std, GetQuery, 0x0, 0x1 }, // 702
  { "get_image_array_size", OpenCL_std, ImageSizeQuery, 0x1, 0x1 }, // 703
  { "get_image_channel_data_type", OpenCL_std, ImageChannelDataTypes, 0x1, 0x1 }, // 704
  { "get_image_depth", OpenCL_std, ImageSizeQuery, 0x1, 0x1 }, // 705
  { "get_image_dim", OpenCL_std, ImageSizeQuery, 0x1, 0x1 }, // 706
  { "get_image_height", OpenCL_std, ImageSizeQuery, 0x1, 0x1 }, // 707
  { "get_image_num_mip_levels", OpenCL_std, ImageMiscQuery, 0x1, 0x1 }, // 708
  { "get_image_num_samples", OpenCL_std, ImageMiscQuery, 0x1, 0x1 }, // 709
  { "get_image_width", OpenCL_std, ImageSizeQuery, 0x1, 0x1 }, // 710
  { "get_local_id", OpenCL_std, GetQuery, 0x0, 0x1 }, // 711
  { "get_local_linear_id", OpenCL_std, Variable, 0x0, 0x1 }, // 712
  { "get_local_size", OpenCL_std, GetQuery, 0x0, 0x1 }, // 713
  { "get_max_sub_group_size", OpenCL_std, Variable, 0x0, 0x1 }, // 714
  { "get_num_groups", OpenCL_std, GetQuery, 0x0, 0x1 }, // 715
  { "get_num_sub_groups", OpenCL_std, Variable, 0x0, 0x1 }, // 716
  { "get_sub_group_eq_mask", OpenCL_std, Variable, 0x0, 0x1 }, // 717
  { "get_sub_group_ge_mask", OpenCL_std, Variable, 0x0, 0x1 }, // 718
  { "get_sub_group_gt_mask", OpenCL_std, Variable, 0x0, 0x1 }, // 719
  { "get_sub_group_id", OpenCL_std, Variable, 0x0, 0x1 }, // 720
  { "get_sub_group_le_mask", OpenCL_std, Variable, 0x0, 0x1 }, // 721
  { "get_sub_group_local_id", OpenCL_std, Variable, 0x0, 0x1 }, // 722
  { "get_sub_group_lt_mask", OpenCL_std, Variable, 0x0, 0x1 }, // 723
  { "get_sub_group_size", OpenCL_std, Variable, 0x0, 0x1 }, // 724
  { "get_work_dim", OpenCL_std, Variable, 0x0, 0x1 }, // 725
  { "half_cos", OpenCL_std, Extended, 0x1, 0x1 }, // 726
  { "half_divide", OpenCL_std, Extended, 0x2, 0x2 }, // 727
  { "half_exp", OpenCL_std, Extended, 0x1, 0x1 }, // 728
  { "half_exp10", OpenCL_std, Extended, 0x1, 0x1 }, // 729
  { "half_exp2", OpenCL_std, Extended, 0x1, 0x1 }, // 730
  { "half_log", OpenCL_std, Extended, 0x1, 0x1 }, // 731
  { "half_log10", OpenCL_std, Extended, 0x1, 0x1 }, // 732
  { "half_log2", OpenCL_std, Extended, 0x1, 0x1 }, // 733
  { "half_powr", OpenCL_std, Extended, 0x2, 0x2 }, // 734
  { "half_recip", OpenCL_std, Extended, 0x1, 0x1 }, // 735
  { "half_rsqrt", OpenCL_std, Extended, 0x1, 0x1 }, // 736
  { "half_sin", OpenCL_std, Extended, 0x1, 0x1 }, // 737
  { "half_sqrt", OpenCL_std, Extended, 0x1, 0x1 }, // 738
  { "half_tan", OpenCL_std, Extended, 0x1, 0x1 }, // 739
  { "hypot", OpenCL_std, Extended, 0x2, 0x2 }, // 740
  { "ilogb", OpenCL_std, Extended, 0x1, 0x1 }, // 741
  { "intel_convert_as_bfloat1616_float16", OpenCL_std, Convert, 0x1, 0x1 }, // 742
  { "intel_convert_as_bfloat162_float2", OpenCL_std, Convert, 0x1, 0x1 }, // 743
  { "intel_convert_as_bfloat163_float3", OpenCL_std, Convert, 0x1, 0x1 }, // 744
  { "intel_convert_as_bfloat164_float4", OpenCL_std, Convert, 0x1, 0x1 }, // 745
  { "intel_convert_as_bfloat168_float8", OpenCL_std, Convert, 0x1, 0x1 }, // 746
  { "intel_convert_as_bfloat16_float", OpenCL_std, Convert, 0x1, 0x1 }, // 747
  { "intel_convert_bfloat1616_as_ushort16", OpenCL_std, Convert, 0x1, 0x1 }, // 748
  { "intel_convert_bfloat162_as_ushort2", OpenCL_std, Convert, 0x1, 0x1 }, // 749
  { "intel_convert_bfloat163_as_ushort3", OpenCL_std, Convert, 0x1, 0x1 }, // 750
  { "intel_convert_bfloat164_as_ushort4", OpenCL_std, Convert, 0x1, 0x1 }, // 751
  { "intel_convert_bfloat168_as_ushort8", OpenCL_std, Convert, 0x1, 0x1 }, // 752
  { "intel_convert_bfloat16_as_ushort", OpenCL_std, Convert, 0x1, 0x1 }, // 753
  { "intel_round_as_tensor_float3216_float16", OpenCL_std, Convert, 0x1, 0x1 }, // 754
  { "intel_round_as_tensor_float322_float2", OpenCL_std, Convert, 0x1, 0x1 }, // 755
  { "intel_round_as_tensor_float323_float3", OpenCL_std, Convert, 0x1, 0x1 }, // 756
  { "intel_round_as_tensor_float324_float4", OpenCL_std, Convert, 0x1, 0x1 }, // 757
  { "intel_round_as_tensor_float328_float8", OpenCL_std, Convert, 0x1, 0x1 }, // 758
  { "intel_round_as_tensor_float32_float", OpenCL_std, Convert, 0x1, 0x1 }, // 759
  { "intel_round_tensor_float3216_as_float16", OpenCL_std, Convert, 0x1, 0x1 }, // 760
  { "intel_round_tensor_float322_as_float2", OpenCL_std, Convert, 0x1, 0x1 }, // 761
  { "intel_round_tensor_float323_as_float3", OpenCL_std, Convert, 0x1, 0x1 }, // 762
  { "intel_round_tensor_float324_as_float4", OpenCL_std, Convert, 0x1, 0x1 }, // 763
  { "intel_round_tensor_float328_as_float8", OpenCL_std, Convert, 0x1, 0x1 }, // 764
  { "intel_round_tensor_float32_as_float", OpenCL_std, Convert, 0x1, 0x1 }, // 765
  { "intel_sub_group_block_read", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 766
  { "intel_sub_group_block_read2", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 767
  { "intel_sub_group_block_read4", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 768
  { "intel_sub_group_block_read8", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 769
  { "intel_sub_group_block_read_uc", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 770
  { "intel_sub_group_block_read_uc16", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 771
  { "intel_sub_group_block_read_uc2", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 772
  { "intel_sub_group_block_read_uc4", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 773
  { "intel_sub_group_block_read_uc8", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 774
  { "intel_sub_group_block_read_ui", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 775
  { "intel_sub_group_block_read_ui2", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 776
  { "intel_sub_group_block_read_ui4", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 777
  { "intel_sub_group_block_read_ui8", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 778
  { "intel_sub_group_block_read_ul", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 779
  { "intel_sub_group_block_read_ul16", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 780
  { "intel_sub_group_block_read_ul2", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 781
  { "intel_sub_group_block_read_ul4", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 782
  { "intel_sub_group_block_read_ul8", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 783
  { "intel_sub_group_block_read_us", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 784
  { "intel_sub_group_block_read_us16", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 785
  { "intel_sub_group_block_read_us2", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 786
  { "intel_sub_group_block_read_us4", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 787
  { "intel_sub_group_block_read_us8", OpenCL_std, IntelSubgroups, 0x1, 0x2 }, // 788
  { "intel_sub_group_block_write", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 789
  { "intel_sub_group_block_write2", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 790
  { "intel_sub_group_block_write4", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 791
  { "intel_sub_group_block_write8", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 792
  { "intel_sub_group_block_write_uc", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 793
  { "intel_sub_group_block_write_uc16", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 794
  { "intel_sub_group_block_write_uc2", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 795
  { "intel_sub_group_block_write_uc4", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 796
  { "intel_sub_group_block_write_uc8", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 797
  { "intel_sub_group_block_write_ui", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 798
  { "intel_sub_group_block_write_ui2", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 799
  { "intel_sub_group_block_write_ui4", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 800
  { "intel_sub_group_block_write_ui8", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 801
  { "intel_sub_group_block_write_ul", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 802
  { "intel_sub_group_block_write_ul16", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 803
  { "intel_sub_group_block_write_ul2", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 804
  { "intel_sub_group_block_write_ul4", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 805
  { "intel_sub_group_block_write_ul8", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 806
  { "intel_sub_group_block_write_us", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 807
  { "intel_sub_group_block_write_us16", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 808
  { "intel_sub_group_block_write_us2", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 809
  { "intel_sub_group_block_write_us4", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 810
  { "intel_sub_group_block_write_us8", OpenCL_std, IntelSubgroups, 0x2, 0x3 }, // 811
  { "intel_sub_group_media_block_read", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 812
  { "intel_sub_group_media_block_read2", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 813
  { "intel_sub_group_media_block_read4", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 814
  { "intel_sub_group_media_block_read8", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 815
  { "intel_sub_group_media_block_read_uc", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 816
  { "intel_sub_group_media_block_read_uc16", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 817
  { "intel_sub_group_media_block_read_uc2", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 818
  { "intel_sub_group_media_block_read_uc4", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 819
  { "intel_sub_group_media_block_read_uc8", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 820
  { "intel_sub_group_media_block_read_ui", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 821
  { "intel_sub_group_media_block_read_ui2", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 822
  { "intel_sub_group_media_block_read_ui4", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 823
  { "intel_sub_group_media_block_read_ui8", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 824
  { "intel_sub_group_media_block_read_ul", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 825
  { "intel_sub_group_media_block_read_ul16", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 826
  { "intel_sub_group_media_block_read_ul2", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 827
  { "intel_sub_group_media_block_read_ul4", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 828
  { "intel_sub_group_media_block_read_ul8", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 829
  { "intel_sub_group_media_block_read_us", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 830
  { "intel_sub_group_media_block_read_us16", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 831
  { "intel_sub_group_media_block_read_us2", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 832
  { "intel_sub_group_media_block_read_us4", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 833
  { "intel_sub_group_media_block_read_us8", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 834
  { "intel_sub_group_media_block_write", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 835
  { "intel_sub_group_media_block_write2", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 836
  { "intel_sub_group_media_block_write4", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 837
  { "intel_sub_group_media_block_write8", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 838
  { "intel_sub_group_media_block_write_uc", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 839
  { "intel_sub_group_media_block_write_uc16", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 840
  { "intel_sub_group_media_block_write_uc2", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 841
  { "intel_sub_group_media_block_write_uc4", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 842
  { "intel_sub_group_media_block_write_uc8", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 843
  { "intel_sub_group_media_block_write_ui", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 844
  { "intel_sub_group_media_block_write_ui2", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 845
  { "intel_sub_group_media_block_write_ui4", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 846
  { "intel_sub_group_media_block_write_ui8", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 847
  { "intel_sub_group_media_block_write_ul", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 848
  { "intel_sub_group_media_block_write_ul16", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 849
  { "intel_sub_group_media_block_write_ul2", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 850
  { "intel_sub_group_media_block_write_ul4", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 851
  { "intel_sub_group_media_block_write_ul8", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 852
  { "intel_sub_group_media_block_write_us", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 853
  { "intel_sub_group_media_block_write_us16", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 854
  { "intel_sub_group_media_block_write_us2", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 855
  { "intel_sub_group_media_block_write_us4", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 856
  { "intel_sub_group_media_block_write_us8", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 857
  { "intel_sub_group_shuffle", OpenCL_std, IntelSubgroups, 0x2, 0x2 }, // 858
  { "intel_sub_group_shuffle_down", OpenCL_std, IntelSubgroups, 0x3, 0x3 }, // 859
  { "intel_sub_group_shuffle_up", OpenCL_std, IntelSubgroups, 0x3, 0x3 }, // 860
  { "intel_sub_group_shuffle_xor", OpenCL_std, IntelSubgroups, 0x2, 0x2 }, // 861
  { "intel_work_group_barrier_arrive", OpenCL_std, Barrier, 0x1, 0x2 }, // 862
  { "intel_work_group_barrier_wait", OpenCL_std, Barrier, 0x1, 0x2 }, // 863
  { "InterpolateAtCentroid", GLSL_std_450, Extended, 0x1, 0x3 }, // 864
  { "InterpolateAtOffset", GLSL_std_450, Extended, 0x1, 0x3 }, // 865
  { "InterpolateAtSample", GLSL_std_450, Extended, 0x1, 0x3 }, // 866
  { "InverseSqrt", GLSL_std_450, Extended, 0x1, 0x3 }, // 867
  { "isequal", OpenCL_std, Relational, 0x2, 0x2 }, // 868
  { "isfinite", OpenCL_std, Relational, 0x1, 0x1 }, // 869
  { "isgreater", OpenCL_std, Relational, 0x2, 0x2 }, // 870
  { "isgreaterequal", OpenCL_std, Relational, 0x2, 0x2 }, // 871
  { "isinf", OpenCL_std, Relational, 0x1, 0x1 }, // 872
  { "isless", OpenCL_std, Relational, 0x2, 0x2 }, // 873
  { "islessequal", OpenCL_std, Relational, 0x2, 0x2 }, // 874
  { "islessgreater", OpenCL_std, Relational, 0x2, 0x2 }, // 875
  { "isnan", OpenCL_std, Relational, 0x1, 0x1 }, // 876
  { "isnormal", OpenCL_std, Relational, 0x1, 0x1 }, // 877
  { "isnotequal", OpenCL_std, Relational, 0x2, 0x2 }, // 878
  { "isordered", OpenCL_std, Relational, 0x2, 0x2 }, // 879
  { "isunordered", OpenCL_std, Relational, 0x2, 0x2 }, // 880
  { "is_valid_event", OpenCL_std, Enqueue, 0x1, 0x1 }, // 881
  { "is_valid_reserve_id", OpenCL_std, Pipe, 0x1, 0x1 }, // 882
  { "ldexp", OpenCL_std, Extended, 0x2, 0x2 }, // 883
  { "Ldexp", GLSL_std_450, Extended, 0x1, 0x3 }, // 884
  { "length", OpenCL_std, Extended, 0x1, 0x1 }, // 885
  { "Length", GLSL_std_450, Extended, 0x1, 0x3 }, // 886
  { "lgamma", OpenCL_std, Extended, 0x1, 0x1 }, // 887
  { "lgamma_r", OpenCL_std, Extended, 0x2, 0x2 }, // 888
  { "log", OpenCL_std, Extended, 0x1, 0x1 }, // 889
  { "Log", GLSL_std_450, Extended, 0x1, 0x3 }, // 890
  { "log10", OpenCL_std, Extended, 0x1, 0x1 }, // 891
  { "log1p", OpenCL_std, Extended, 0x1, 0x1 }, // 892
  { "log2", OpenCL_std, Extended, 0x1, 0x1 }, // 893
  { "Log2", GLSL_std_450, Extended, 0x1, 0x3 }, // 894
  { "logb", OpenCL_std, Extended, 0x1, 0x1 }, // 895
  { "mad", OpenCL_std, Extended, 0x3, 0x3 }, // 896
  { "MatrixInverse", GLSL_std_450, Extended, 0x1, 0x3 }, // 897
  { "maxmag", OpenCL_std, Extended, 0x2, 0x2 }, // 898
  { "minmag", OpenCL_std, Extended, 0x2, 0x2 }, // 899
  { "mix", OpenCL_std, Extended, 0x3, 0x3 }, // 900
  { "modf", OpenCL_std, Extended, 0x2, 0x2 }, // 901
  { "Modf", GLSL_std_450, Extended, 0x1, 0x3 }, // 902
  { "ModfStruct", GLSL_std_450, Extended, 0x1, 0x3 }, // 903
  { "nan", OpenCL_std, Extended, 0x1, 0x1 }, // 904
  { "native_cos", OpenCL_std, Extended, 0x1, 0x1 }, // 905
  { "native_divide", OpenCL_std, Extended, 0x2, 0x2 }, // 906
  { "native_exp", OpenCL_std, Extended, 0x1, 0x1 }, // 907
  { "native_exp10", OpenCL_std, Extended, 0x1, 0x1 }, // 908
  { "native_exp2", OpenCL_std, Extended, 0x1, 0x1 }, // 909
  { "native_log", OpenCL_std, Extended, 0x1, 0x1 }, // 910
  { "native_log10", OpenCL_std, Extended, 0x1, 0x1 }, // 911
  { "native_log2", OpenCL_std, Extended, 0x1, 0x1 }, // 912
  { "native_powr", OpenCL_std, Extended, 0x2, 0x2 }, // 913
  { "native_recip", OpenCL_std, Extended, 0x1, 0x1 }, // 914
  { "native_rsqrt", OpenCL_std, Extended, 0x1, 0x1 }, // 915
  { "native_sin", OpenCL_std, Extended, 0x1, 0x1 }, // 916
  { "native_sqrt", OpenCL_std, Extended, 0x1, 0x1 }, // 917
  { "native_tan", OpenCL_std, Extended, 0x1, 0x1 }, // 918
  { "NClamp", GLSL_std_450, Extended, 0x1, 0x3 }, // 919
  { "ndrange_1D", OpenCL_std, Enqueue, 0x1, 0x4 }, // 920
  { "ndrange_2D", OpenCL_std, Enqueue, 0x1, 0x4 }, // 921
  { "ndrange_3D", OpenCL_std, Enqueue, 0x1, 0x4 }, // 922
  { "nextafter", OpenCL_std, Extended, 0x2, 0x2 }, // 923
  { "NMax", GLSL_std_450, Extended, 0x1, 0x3 }, // 924
  { "NMin", GLSL_std_450, Extended, 0x1, 0x3 }, // 925
  { "normalize", OpenCL_std, Extended, 0x1, 0x1 }, // 926
  { "Normalize", GLSL_std_450, Extended, 0x1, 0x3 }, // 927
  { "PackDouble2x32", GLSL_std_450, Extended, 0x1, 0x3 }, // 928
  { "PackHalf2x16", GLSL_std_450, Extended, 0x1, 0x3 }, // 929
  { "PackSnorm2x16", GLSL_std_450, Extended, 0x1, 0x3 }, // 930
  { "PackSnorm4x8", GLSL_std_450, Extended, 0x1, 0x3 }, // 931
  { "PackUnorm2x16", GLSL_std_450, Extended, 0x1, 0x3 }, // 932
  { "PackUnorm4x8", GLSL_std_450, Extended, 0x1, 0x3 }, // 933
  { "popcount", OpenCL_std, Extended, 0x1, 0x1 }, // 934
  { "pow", OpenCL_std, Extended, 0x2, 0x2 }, // 935
  { "Pow", GLSL_std_450, Extended, 0x1, 0x3 }, // 936
  { "pown", OpenCL_std, Extended, 0x2, 0x2 }, // 937
  { "powr", OpenCL_std, Extended, 0x2, 0x2 }, // 938
  { "prefetch", OpenCL_std, Extended, 0x2, 0x2 }, // 939
  { "printf", OpenCL_std, Extended, 0x1, 0x0 }, // 940
  { "radians", OpenCL_std, Extended, 0x1, 0x1 }, // 941
  { "Radians", GLSL_std_450, Extended, 0x1, 0x3 }, // 942
  { "read_imagef", OpenCL_std, ReadImage, 0x2, 0x4 }, // 943
  { "read_imagei", OpenCL_std, ReadImage, 0x2, 0x4 }, // 944
  { "read_imageui", OpenCL_std, ReadImage, 0x2, 0x4 }, // 945
  { "Reflect", GLSL_std_450, Extended, 0x1, 0x3 }, // 946
  { "Refract", GLSL_std_450, Extended, 0x1, 0x3 }, // 947
  { "release_event", OpenCL_std, Enqueue, 0x1, 0x1 }, // 948
  { "remainder", OpenCL_std, Extended, 0x2, 0x2 }, // 949
  { "remquo", OpenCL_std, Extended, 0x3, 0x3 }, // 950
  { "retain_event", OpenCL_std, Enqueue, 0x1, 0x1 }, // 951
  { "rint", OpenCL_std, Extended, 0x1, 0x1 }, // 952
  { "rootn", OpenCL_std, Extended, 0x2, 0x2 }, // 953
  { "rotate", OpenCL_std, Extended, 0x2, 0x2 }, // 954
  { "round", OpenCL_std, Extended, 0x1, 0x1 }, // 955
  { "Round", GLSL_std_450, Extended, 0x1, 0x3 }, // 956
  { "RoundEven", GLSL_std_450, Extended, 0x1, 0x3 }, // 957
  { "rsqrt", OpenCL_std, Extended, 0x1, 0x1 }, // 958
  { "SAbs", GLSL_std_450, Extended, 0x1, 0x3 }, // 959
  { "SClamp", GLSL_std_450, Extended, 0x1, 0x3 }, // 960
  { "select", OpenCL_std, Extended, 0x3, 0x3 }, // 961
  { "set_user_event_status", OpenCL_std, Enqueue, 0x2, 0x2 }, // 962
  { "shuffle", OpenCL_std, Extended, 0x2, 0x2 }, // 963
  { "shuffle2", OpenCL_std, Extended, 0x3, 0x3 }, // 964
  { "sign", OpenCL_std, Extended, 0x1, 0x1 }, // 965
  { "signbit", OpenCL_std, Relational, 0x1, 0x1 }, // 966
  { "sin", OpenCL_std, Extended, 0x1, 0x1 }, // 967
  { "Sin", GLSL_std_450, Extended, 0x1, 0x3 }, // 968
  { "sincos", OpenCL_std, Extended, 0x2, 0x2 }, // 969
  { "sinh", OpenCL_std, Extended, 0x1, 0x1 }, // 970
  { "Sinh", GLSL_std_450, Extended, 0x1, 0x3 }, // 971
  { "sinpi", OpenCL_std, Extended, 0x1, 0x1 }, // 972
  { "SMax", GLSL_std_450, Extended, 0x1, 0x3 }, // 973
  { "SMin", GLSL_std_450, Extended, 0x1, 0x3 }, // 974
  { "smoothstep", OpenCL_std, Extended, 0x3, 0x3 }, // 975
  { "SmoothStep", GLSL_std_450, Extended, 0x1, 0x3 }, // 976
  { "sqrt", OpenCL_std, Extended, 0x1, 0x1 }, // 977
  { "Sqrt", GLSL_std_450, Extended, 0x1, 0x3 }, // 978
  { "SSign", GLSL_std_450, Extended, 0x1, 0x3 }, // 979
  { "step", OpenCL_std, Extended, 0x2, 0x2 }, // 980
  { "Step", GLSL_std_450, Extended, 0x1, 0x3 }, // 981
  { "sub_group_all", OpenCL_std, Group, 0x0, 0x4 }, // 982
  { "sub_group_any", OpenCL_std, Group, 0x0, 0x4 }, // 983
  { "sub_group_ballot", OpenCL_std, Group, 0x0, 0x4 }, // 984
  { "sub_group_ballot_bit_count", OpenCL_std, Group, 0x0, 0x4 }, // 985
  { "sub_group_ballot_bit_extract", OpenCL_std, Group, 0x0, 0x4 }, // 986
  { "sub_group_ballot_exclusive_scan", OpenCL_std, Group, 0x0, 0x4 }, // 987
  { "sub_group_ballot_find_lsb", OpenCL_std, Group, 0x0, 0x4 }, // 988
  { "sub_group_ballot_find_msb", OpenCL_std, Group, 0x0, 0x4 }, // 989
  { "sub_group_ballot_inclusive_scan", OpenCL_std, Group, 0x0, 0x4 }, // 990
  { "sub_group_broadcast", OpenCL_std, Group, 0x0, 0x4 }, // 991
  { "sub_group_broadcast_first", OpenCL_std, Group, 0x0, 0x4 }, // 992
  { "sub_group_clustered_reduce_addd", OpenCL_std, Group, 0x0, 0x4 }, // 993
  { "sub_group_clustered_reduce_addf", OpenCL_std, Group, 0x0, 0x4 }, // 994
  { "sub_group_clustered_reduce_addh", OpenCL_std, Group, 0x0, 0x4 }, // 995
  { "sub_group_clustered_reduce_adds", OpenCL_std, Group, 0x0, 0x4 }, // 996
  { "sub_group_clustered_reduce_addu", OpenCL_std, Group, 0x0, 0x4 }, // 997
  { "sub_group_clustered_reduce_ands", OpenCL_std, Group, 0x0, 0x4 }, // 998
  { "sub_group_clustered_reduce_andu", OpenCL_std, Group, 0x0, 0x4 }, // 999
  { "sub_group_clustered_reduce_logical_and", OpenCL_std, Group, 0x0, 0x4 }, // 1000
  { "sub_group_clustered_reduce_logical_or", OpenCL_std, Group, 0x0, 0x4 }, // 1001
  { "sub_group_clustered_reduce_logical_xor", OpenCL_std, Group, 0x0, 0x4 }, // 1002
  { "sub_group_clustered_reduce_maxd", OpenCL_std, Group, 0x0, 0x4 }, // 1003
  { "sub_group_clustered_reduce_maxf", OpenCL_std, Group, 0x0, 0x4 }, // 1004
  { "sub_group_clustered_reduce_maxh", OpenCL_std, Group, 0x0, 0x4 }, // 1005
  { "sub_group_clustered_reduce_maxs", OpenCL_std, Group, 0x0, 0x4 }, // 1006
  { "sub_group_clustered_reduce_maxu", OpenCL_std, Group, 0x0, 0x4 }, // 1007
  { "sub_group_clustered_reduce_mind", OpenCL_std, Group, 0x0, 0x4 }, // 1008
  { "sub_group_clustered_reduce_minf", OpenCL_std, Group, 0x0, 0x4 }, // 1009
  { "sub_group_clustered_reduce_minh", OpenCL_std, Group, 0x0, 0x4 }, // 1010
  { "sub_group_clustered_reduce_mins", OpenCL_std, Group, 0x0, 0x4 }, // 1011
  { "sub_group_clustered_reduce_minu", OpenCL_std, Group, 0x0, 0x4 }, // 1012
  { "sub_group_clustered_reduce_muld", OpenCL_std, Group, 0x0, 0x4 }, // 1013
  { "sub_group_clustered_reduce_mulf", OpenCL_std, Group, 0x0, 0x4 }, // 1014
  { "sub_group_clustered_reduce_mulh", OpenCL_std, Group, 0x0, 0x4 }, // 1015
  { "sub_group_clustered_reduce_muls", OpenCL_std, Group, 0x0, 0x4 }, // 1016
  { "sub_group_clustered_reduce_mulu", OpenCL_std, Group, 0x0, 0x4 }, // 1017
  { "sub_group_clustered_reduce_ors", OpenCL_std, Group, 0x0, 0x4 }, // 1018
  { "sub_group_clustered_reduce_oru", OpenCL_std, Group, 0x0, 0x4 }, // 1019
  { "sub_group_clustered_reduce_xors", OpenCL_std, Group, 0x0, 0x4 }, // 1020
  { "sub_group_clustered_reduce_xoru", OpenCL_std, Group, 0x0, 0x4 }, // 1021
  { "sub_group_clustered_rotate", OpenCL_std, Group, 0x0, 0x4 }, // 1022
  { "sub_group_elect", OpenCL_std, Group, 0x0, 0x4 }, // 1023
  { "sub_group_fadd", OpenCL_std, Group, 0x0, 0x4 }, // 1024
  { "sub_group_fmax", OpenCL_std, Group, 0x0, 0x4 }, // 1025
  { "sub_group_fmin", OpenCL_std, Group, 0x0, 0x4 }, // 1026
  { "sub_group_iadd", OpenCL_std, Group, 0x0, 0x4 }, // 1027
  { "sub_group_inverse_ballot", OpenCL_std, Group, 0x0, 0x4 }, // 1028
  { "sub_group_non_uniform_all", OpenCL_std, Group, 0x0, 0x4 }, // 1029
  { "sub_group_non_uniform_all_equal", OpenCL_std, Group, 0x0, 0x4 }, // 1030
  { "sub_group_non_uniform_any", OpenCL_std, Group, 0x0, 0x4 }, // 1031
  { "sub_group_non_uniform_broadcast", OpenCL_std, Group, 0x0, 0x4 }, // 1032
  { "sub_group_non_uniform_fadd", OpenCL_std, Group, 0x0, 0x4 }, // 1033
  { "sub_group_non_uniform_fmax", OpenCL_std, Group, 0x0, 0x4 }, // 1034
  { "sub_group_non_uniform_fmin", OpenCL_std, Group, 0x0, 0x4 }, // 1035
  { "sub_group_non_uniform_fmul", OpenCL_std, Group, 0x0, 0x4 }, // 1036
  { "sub_group_non_uniform_iadd", OpenCL_std, Group, 0x0, 0x4 }, // 1037
  { "sub_group_non_uniform_iand", OpenCL_std, Group, 0x0, 0x4 }, // 1038
  { "sub_group_non_uniform_imul", OpenCL_std, Group, 0x0, 0x4 }, // 1039
  { "sub_group_non_uniform_ior", OpenCL_std, Group, 0x0, 0x4 }, // 1040
  { "sub_group_non_uniform_ixor", OpenCL_std, Group, 0x0, 0x4 }, // 1041
  { "sub_group_non_uniform_logical_iand", OpenCL_std, Group, 0x0, 0x4 }, // 1042
  { "sub_group_non_uniform_logical_ior", OpenCL_std, Group, 0x0, 0x4 }, // 1043
  { "sub_group_non_uniform_logical_ixor", OpenCL_std, Group, 0x0, 0x4 }, // 1044
  { "sub_group_non_uniform_reduce_addd", OpenCL_std, Group, 0x0, 0x4 }, // 1045
  { "sub_group_non_uniform_reduce_addf", OpenCL_std, Group, 0x0, 0x4 }, // 1046
  { "sub_group_non_uniform_reduce_addh", OpenCL_std, Group, 0x0, 0x4 }, // 1047
  { "sub_group_non_uniform_reduce_adds", OpenCL_std, Group, 0x0, 0x4 }, // 1048
  { "sub_group_non_uniform_reduce_addu", OpenCL_std, Group, 0x0, 0x4 }, // 1049
  { "sub_group_non_uniform_reduce_ands", OpenCL_std, Group, 0x0, 0x4 }, // 1050
  { "sub_group_non_uniform_reduce_andu", OpenCL_std, Group, 0x0, 0x4 }, // 1051
  { "sub_group_non_uniform_reduce_logical_ands", OpenCL_std, Group, 0x0, 0x4 }, // 1052
  { "sub_group_non_uniform_reduce_logical_ors", OpenCL_std, Group, 0x0, 0x4 }, // 1053
  { "sub_group_non_uniform_reduce_logical_xors", OpenCL_std, Group, 0x0, 0x4 }, // 1054
  { "sub_group_non_uniform_reduce_maxd", OpenCL_std, Group, 0x0, 0x4 }, // 1055
  { "sub_group_non_uniform_reduce_maxf", OpenCL_std, Group, 0x0, 0x4 }, // 1056
  { "sub_group_non_uniform_reduce_maxh", OpenCL_std, Group, 0x0, 0x4 }, // 1057
  { "sub_group_non_uniform_reduce_maxs", OpenCL_std, Group, 0x0, 0x4 }, // 1058
  { "sub_group_non_uniform_reduce_maxu", OpenCL_std, Group, 0x0, 0x4 }, // 1059
  { "sub_group_non_uniform_reduce_mind", OpenCL_std, Group, 0x0, 0x4 }, // 1060
  { "sub_group_non_uniform_reduce_minf", OpenCL_std, Group, 0x0, 0x4 }, // 1061
  { "sub_group_non_uniform_reduce_minh", OpenCL_std, Group, 0x0, 0x4 }, // 1062
  { "sub_group_non_uniform_reduce_mins", OpenCL_std, Group, 0x0, 0x4 }, // 1063
  { "sub_group_non_uniform_reduce_minu", OpenCL_std, Group, 0x0, 0x4 }, // 1064
  { "sub_group_non_uniform_reduce_muld", OpenCL_std, Group, 0x0, 0x4 }, // 1065
  { "sub_group_non_uniform_reduce_mulf", OpenCL_std, Group, 0x0, 0x4 }, // 1066
  { "sub_group_non_uniform_reduce_mulh", OpenCL_std, Group, 0x0, 0x4 }, // 1067
  { "sub_group_non_uniform_reduce_muls", OpenCL_std, Group, 0x0, 0x4 }, // 1068
  { "sub_group_non_uniform_reduce_mulu", OpenCL_std, Group, 0x0, 0x4 }, // 1069
  { "sub_group_non_uniform_reduce_ors", OpenCL_std, Group, 0x0, 0x4 }, // 1070
  { "sub_group_non_uniform_reduce_oru", OpenCL_std, Group, 0x0, 0x4 }, // 1071
  { "sub_group_non_uniform_reduce_xors", OpenCL_std, Group, 0x0, 0x4 }, // 1072
  { "sub_group_non_uniform_reduce_xoru", OpenCL_std, Group, 0x0, 0x4 }, // 1073
  { "sub_group_non_uniform_scan_exclusive_addd", OpenCL_std, Group, 0x0, 0x4 }, // 1074
  { "sub_group_non_uniform_scan_exclusive_addf", OpenCL_std, Group, 0x0, 0x4 }, // 1075
  { "sub_group_non_uniform_scan_exclusive_addh", OpenCL_std, Group, 0x0, 0x4 }, // 1076
  { "sub_group_non_uniform_scan_exclusive_adds", OpenCL_std, Group, 0x0, 0x4 }, // 1077
  { "sub_group_non_uniform_scan_exclusive_addu", OpenCL_std, Group, 0x0, 0x4 }, // 1078
  { "sub_group_non_uniform_scan_exclusive_ands", OpenCL_std, Group, 0x0, 0x4 }, // 1079
  { "sub_group_non_uniform_scan_exclusive_andu", OpenCL_std, Group, 0x0, 0x4 }, // 1080
  { "sub_group_non_uniform_scan_exclusive_logical_ands", OpenCL_std, Group, 0x0, 0x4 }, // 1081
  { "sub_group_non_uniform_scan_exclusive_logical_ors", OpenCL_std, Group, 0x0, 0x4 }, // 1082
  { "sub_group_non_uniform_scan_exclusive_logical_xors", OpenCL_std, Group, 0x0, 0x4 }, // 1083
  { "sub_group_non_uniform_scan_exclusive_maxd", OpenCL_std, Group, 0x0, 0x4 }, // 1084
  { "sub_group_non_uniform_scan_exclusive_maxf", OpenCL_std, Group, 0x0, 0x4 }, // 1085
  { "sub_group_non_uniform_scan_exclusive_maxh", OpenCL_std, Group, 0x0, 0x4 }, // 1086
  { "sub_group_non_uniform_scan_exclusive_maxs", OpenCL_std, Group, 0x0, 0x4 }, // 1087
  { "sub_group_non_uniform_scan_exclusive_maxu", OpenCL_std, Group, 0x0, 0x4 }, // 1088
  { "sub_group_non_uniform_scan_exclusive_mind", OpenCL_std, Group, 0x0, 0x4 }, // 1089
  { "sub_group_non_uniform_scan_exclusive_minf", OpenCL_std, Group, 0x0, 0x4 }, // 1090
  { "sub_group_non_uniform_scan_exclusive_minh", OpenCL_std, Group, 0x0, 0x4 }, // 1091
  { "sub_group_non_uniform_scan_exclusive_mins", OpenCL_std, Group, 0x0, 0x4 }, // 1092
  { "sub_group_non_uniform_scan_exclusive_minu", OpenCL_std, Group, 0x0, 0x4 }, // 1093
  { "sub_group_non_uniform_scan_exclusive_muld", OpenCL_std, Group, 0x0, 0x4 }, // 1094
  { "sub_group_non_uniform_scan_exclusive_mulf", OpenCL_std, Group, 0x0, 0x4 }, // 1095
  { "sub_group_non_uniform_scan_exclusive_mulh", OpenCL_std, Group, 0x0, 0x4 }, // 1096
  { "sub_group_non_uniform_scan_exclusive_muls", OpenCL_std, Group, 0x0, 0x4 }, // 1097
  { "sub_group_non_uniform_scan_exclusive_mulu", OpenCL_std, Group, 0x0, 0x4 }, // 1098
  { "sub_group_non_uniform_scan_exclusive_ors", OpenCL_std, Group, 0x0, 0x4 }, // 1099
  { "sub_group_non_uniform_scan_exclusive_oru", OpenCL_std, Group, 0x0, 0x4 }, // 1100
  { "sub_group_non_uniform_scan_exclusive_xors", OpenCL_std, Group, 0x0, 0x4 }, // 1101
  { "sub_group_non_uniform_scan_exclusive_xoru", OpenCL_std, Group, 0x0, 0x4 }, // 1102
  { "sub_group_non_uniform_scan_inclusive_addd", OpenCL_std, Group, 0x0, 0x4 }, // 1103
  { "sub_group_non_uniform_scan_inclusive_addf", OpenCL_std, Group, 0x0, 0x4 }, // 1104
  { "sub_group_non_uniform_scan_inclusive_addh", OpenCL_std, Group, 0x0, 0x4 }, // 1105
  { "sub_group_non_uniform_scan_inclusive_adds", OpenCL_std, Group, 0x0, 0x4 }, // 1106
  { "sub_group_non_uniform_scan_inclusive_addu", OpenCL_std, Group, 0x0, 0x4 }, // 1107
  { "sub_group_non_uniform_scan_inclusive_ands", OpenCL_std, Group, 0x0, 0x4 }, // 1108
  { "sub_group_non_uniform_scan_inclusive_andu", OpenCL_std, Group, 0x0, 0x4 }, // 1109
  { "sub_group_non_uniform_scan_inclusive_logical_ands", OpenCL_std, Group, 0x0, 0x4 }, // 1110
  { "sub_group_non_uniform_scan_inclusive_logical_ors", OpenCL_std, Group, 0x0, 0x4 }, // 1111
  { "sub_group_non_uniform_scan_inclusive_logical_xors", OpenCL_std, Group, 0x0, 0x4 }, // 1112
  { "sub_group_non_uniform_scan_inclusive_maxd", OpenCL_std, Group, 0x0, 0x4 }, // 1113
  { "sub_group_non_uniform_scan_inclusive_maxf", OpenCL_std, Group, 0x0, 0x4 }, // 1114
  { "sub_group_non_uniform_scan_inclusive_maxh", OpenCL_std, Group, 0x0, 0x4 }, // 1115
  { "sub_group_non_uniform_scan_inclusive_maxs", OpenCL_std, Group, 0x0, 0x4 }, // 1116
  { "sub_group_non_uniform_scan_inclusive_maxu", OpenCL_std, Group, 0x0, 0x4 }, // 1117
  { "sub_group_non_uniform_scan_inclusive_mind", OpenCL_std, Group, 0x0, 0x4 }, // 1118
  { "sub_group_non_uniform_scan_inclusive_minf", OpenCL_std, Group, 0x0, 0x4 }, // 1119
  { "sub_group_non_uniform_scan_inclusive_minh", OpenCL_std, Group, 0x0, 0x4 }, // 1120
  { "sub_group_non_uniform_scan_inclusive_mins", OpenCL_std, Group, 0x0, 0x4 }, // 1121
  { "sub_group_non_uniform_scan_inclusive_minu", OpenCL_std, Group, 0x0, 0x4 }, // 1122
  { "sub_group_non_uniform_scan_inclusive_muld", OpenCL_std, Group, 0x0, 0x4 }, // 1123
  { "sub_group_non_uniform_scan_inclusive_mulf", OpenCL_std, Group, 0x0, 0x4 }, // 1124
  { "sub_group_non_uniform_scan_inclusive_mulh", OpenCL_std, Group, 0x0, 0x4 }, // 1125
  { "sub_group_non_uniform_scan_inclusive_muls", OpenCL_std, Group, 0x0, 0x4 }, // 1126
  { "sub_group_non_uniform_scan_inclusive_mulu", OpenCL_std, Group, 0x0, 0x4 }, // 1127
  { "sub_group_non_uniform_scan_inclusive_ors", OpenCL_std, Group, 0x0, 0x4 }, // 1128
  { "sub_group_non_uniform_scan_inclusive_oru", OpenCL_std, Group, 0x0, 0x4 }, // 1129
  { "sub_group_non_uniform_scan_inclusive_xors", OpenCL_std, Group, 0x0, 0x4 }, // 1130
  { "sub_group_non_uniform_scan_inclusive_xoru", OpenCL_std, Group, 0x0, 0x4 }, // 1131
  { "sub_group_non_uniform_smax", OpenCL_std, Group, 0x0, 0x4 }, // 1132
  { "sub_group_non_uniform_smin", OpenCL_std, Group, 0x0, 0x4 }, // 1133
  { "sub_group_non_uniform_umax", OpenCL_std, Group, 0x0, 0x4 }, // 1134
  { "sub_group_non_uniform_umin", OpenCL_std, Group, 0x0, 0x4 }, // 1135
  { "sub_group_reduce_addf", OpenCL_std, Group, 0x0, 0x4 }, // 1136
  { "sub_group_reduce_adds", OpenCL_std, Group, 0x0, 0x4 }, // 1137
  { "sub_group_reduce_addu", OpenCL_std, Group, 0x0, 0x4 }, // 1138
  { "sub_group_reduce_maxf", OpenCL_std, Group, 0x0, 0x4 }, // 1139
  { "sub_group_reduce_maxs", OpenCL_std, Group, 0x0, 0x4 }, // 1140
  { "sub_group_reduce_maxu", OpenCL_std, Group, 0x0, 0x4 }, // 1141
  { "sub_group_reduce_minf", OpenCL_std, Group, 0x0, 0x4 }, // 1142
  { "sub_group_reduce_mins", OpenCL_std, Group, 0x0, 0x4 }, // 1143
  { "sub_group_reduce_minu", OpenCL_std, Group, 0x0, 0x4 }, // 1144
  { "sub_group_rotate", OpenCL_std, Group, 0x0, 0x4 }, // 1145
  { "sub_group_scan_exclusive_addf", OpenCL_std, Group, 0x0, 0x4 }, // 1146
  { "sub_group_scan_exclusive_adds", OpenCL_std, Group, 0x0, 0x4 }, // 1147
  { "sub_group_scan_exclusive_addu", OpenCL_std, Group, 0x0, 0x4 }, // 1148
  { "sub_group_scan_exclusive_maxf", OpenCL_std, Group, 0x0, 0x4 }, // 1149
  { "sub_group_scan_exclusive_maxs", OpenCL_std, Group, 0x0, 0x4 }, // 1150
  { "sub_group_scan_exclusive_maxu", OpenCL_std, Group, 0x0, 0x4 }, // 1151
  { "sub_group_scan_exclusive_minf", OpenCL_std, Group, 0x0, 0x4 }, // 1152
  { "sub_group_scan_exclusive_mins", OpenCL_std, Group, 0x0, 0x4 }, // 1153
  { "sub_group_scan_exclusive_minu", OpenCL_std, Group, 0x0, 0x4 }, // 1154
  { "sub_group_scan_inclusive_addf", OpenCL_std, Group, 0x0, 0x4 }, // 1155
  { "sub_group_scan_inclusive_adds", OpenCL_std, Group, 0x0, 0x4 }, // 1156
  { "sub_group_scan_inclusive_addu", OpenCL_std, Group, 0x0, 0x4 }, // 1157
  { "sub_group_scan_inclusive_maxf", OpenCL_std, Group, 0x0, 0x4 }, // 1158
  { "sub_group_scan_inclusive_maxs", OpenCL_std, Group, 0x0, 0x4 }, // 1159
  { "sub_group_scan_inclusive_maxu", OpenCL_std, Group, 0x0, 0x4 }, // 1160
  { "sub_group_scan_inclusive_minf", OpenCL_std, Group, 0x0, 0x4 }, // 1161
  { "sub_group_scan_inclusive_mins", OpenCL_std, Group, 0x0, 0x4 }, // 1162
  { "sub_group_scan_inclusive_minu", OpenCL_std, Group, 0x0, 0x4 }, // 1163
  { "sub_group_shuffle", OpenCL_std, Group, 0x0, 0x4 }, // 1164
  { "sub_group_shuffle_down", OpenCL_std, Group, 0x0, 0x4 }, // 1165
  { "sub_group_shuffle_up", OpenCL_std, Group, 0x0, 0x4 }, // 1166
  { "sub_group_shuffle_xor", OpenCL_std, Group, 0x0, 0x4 }, // 1167
  { "sub_group_smax", OpenCL_std, Group, 0x0, 0x4 }, // 1168
  { "sub_group_smin", OpenCL_std, Group, 0x0, 0x4 }, // 1169
  { "sub_group_umax", OpenCL_std, Group, 0x0, 0x4 }, // 1170
  { "sub_group_umin", OpenCL_std, Group, 0x0, 0x4 }, // 1171
  { "s_abs", OpenCL_std, Extended, 0x1, 0x1 }, // 1172
  { "s_abs_diff", OpenCL_std, Extended, 0x2, 0x2 }, // 1173
  { "s_add_sat", OpenCL_std, Extended, 0x2, 0x2 }, // 1174
  { "s_clamp", OpenCL_std, Extended, 0x3, 0x3 }, // 1175
  { "s_hadd", OpenCL_std, Extended, 0x2, 0x2 }, // 1176
  { "s_mad24", OpenCL_std, Extended, 0x3, 0x3 }, // 1177
  { "s_mad_hi", OpenCL_std, Extended, 0x3, 0x3 }, // 1178
  { "s_mad_sat", OpenCL_std, Extended, 0x3, 0x3 }, // 1179
  { "s_max", OpenCL_std, Extended, 0x2, 0x2 }, // 1180
  { "s_min", OpenCL_std, Extended, 0x2, 0x2 }, // 1181
  { "s_mul24", OpenCL_std, Extended, 0x2, 0x2 }, // 1182
  { "s_mul_hi", OpenCL_std, Extended, 0x2, 0x2 }, // 1183
  { "s_rhadd", OpenCL_std, Extended, 0x2, 0x2 }, // 1184
  { "s_sub_sat", OpenCL_std, Extended, 0x2, 0x2 }, // 1185
  { "s_upsample", OpenCL_std, Extended, 0x2, 0x2 }, // 1186
  { "tan", OpenCL_std, Extended, 0x1, 0x1 }, // 1187
  { "Tan", GLSL_std_450, Extended, 0x1, 0x3 }, // 1188
  { "tanh", OpenCL_std, Extended, 0x1, 0x1 }, // 1189
  { "Tanh", GLSL_std_450, Extended, 0x1, 0x3 }, // 1190
  { "tanpi", OpenCL_std, Extended, 0x1, 0x1 }, // 1191
  { "tgamma", OpenCL_std, Extended, 0x1, 0x1 }, // 1192
  { "to_global", OpenCL_std, CastToPtr, 0x1, 0x1 }, // 1193
  { "to_local", OpenCL_std, CastToPtr, 0x1, 0x1 }, // 1194
  { "to_private", OpenCL_std, CastToPtr, 0x1, 0x1 }, // 1195
  { "trunc", OpenCL_std, Extended, 0x1, 0x1 }, // 1196
  { "Trunc", GLSL_std_450, Extended, 0x1, 0x3 }, // 1197
  { "UClamp", GLSL_std_450, Extended, 0x1, 0x3 }, // 1198
  { "UMax", GLSL_std_450, Extended, 0x1, 0x3 }, // 1199
  { "UMin", GLSL_std_450, Extended, 0x1, 0x3 }, // 1200
  { "UnpackDouble2x32", GLSL_std_450, Extended, 0x1, 0x3 }, // 1201
  { "UnpackHalf2x16", GLSL_std_450, Extended, 0x1, 0x3 }, // 1202
  { "UnpackSnorm2x16", GLSL_std_450, Extended, 0x1, 0x3 }, // 1203
  { "UnpackSnorm4x8", GLSL_std_450, Extended, 0x1, 0x3 }, // 1204
  { "UnpackUnorm2x16", GLSL_std_450, Extended, 0x1, 0x3 }, // 1205
  { "UnpackUnorm4x8", GLSL_std_450, Extended, 0x1, 0x3 }, // 1206
  { "u_abs", OpenCL_std, Extended, 0x1, 0x1 }, // 1207
  { "u_abs_diff", OpenCL_std, Extended, 0x2, 0x2 }, // 1208
  { "u_add_sat", OpenCL_std, Extended, 0x2, 0x2 }, // 1209
  { "u_clamp", OpenCL_std, Extended, 0x3, 0x3 }, // 1210
  { "u_hadd", OpenCL_std, Extended, 0x2, 0x2 }, // 1211
  { "u_mad24", OpenCL_std, Extended, 0x3, 0x3 }, // 1212
  { "u_mad_hi", OpenCL_std, Extended, 0x3, 0x3 }, // 1213
  { "u_mad_sat", OpenCL_std, Extended, 0x3, 0x3 }, // 1214
  { "u_max", OpenCL_std, Extended, 0x2, 0x2 }, // 1215
  { "u_min", OpenCL_std, Extended, 0x2, 0x2 }, // 1216
  { "u_mul24", OpenCL_std, Extended, 0x2, 0x2 }, // 1217
  { "u_mul_hi", OpenCL_std, Extended, 0x2, 0x2 }, // 1218
  { "u_rhadd", OpenCL_std, Extended, 0x2, 0x2 }, // 1219
  { "u_sub_sat", OpenCL_std, Extended, 0x2, 0x2 }, // 1220
  { "u_upsample", OpenCL_std, Extended, 0x2, 0x2 }, // 1221
  { "vload", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1222
  { "vload16", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1223
  { "vload2", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1224
  { "vload3", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1225
  { "vload4", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1226
  { "vload8", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1227
  { "vloada_half", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1228
  { "vloada_half16", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1229
  { "vloada_half2", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1230
  { "vloada_half3", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1231
  { "vloada_half4", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1232
  { "vloada_half8", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1233
  { "vloada_halfn", OpenCL_std, Extended, 0x2, 0x2 }, // 1234
  { "vloadn", OpenCL_std, Extended, 0x2, 0x2 }, // 1235
  { "vload_half", OpenCL_std, Extended, 0x2, 0x2 }, // 1236
  { "vload_half", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1237
  { "vload_half16", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1238
  { "vload_half2", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1239
  { "vload_half3", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1240
  { "vload_half4", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1241
  { "vload_half8", OpenCL_std, VectorLoadStore, 0x2, 0x2 }, // 1242
  { "vload_halfn", OpenCL_std, Extended, 0x2, 0x2 }, // 1243
  { "vstore", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1244
  { "vstore16", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1245
  { "vstore2", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1246
  { "vstore3", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1247
  { "vstore4", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1248
  { "vstore8", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1249
  { "vstorea_half", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1250
  { "vstorea_half16", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1251
  { "vstorea_half16_rte", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1252
  { "vstorea_half16_rtn", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1253
  { "vstorea_half16_rtp", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1254
  { "vstorea_half16_rtz", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1255
  { "vstorea_half2", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1256
  { "vstorea_half2_rte", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1257
  { "vstorea_half2_rtn", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1258
  { "vstorea_half2_rtp", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1259
  { "vstorea_half2_rtz", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1260
  { "vstorea_half3", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1261
  { "vstorea_half3_rte", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1262
  { "vstorea_half3_rtn", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1263
  { "vstorea_half3_rtp", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1264
  { "vstorea_half3_rtz", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1265
  { "vstorea_half4", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1266
  { "vstorea_half4_rte", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1267
  { "vstorea_half4_rtn", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1268
  { "vstorea_half4_rtp", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1269
  { "vstorea_half4_rtz", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1270
  { "vstorea_half8", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1271
  { "vstorea_half8_rte", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1272
  { "vstorea_half8_rtn", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1273
  { "vstorea_half8_rtp", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1274
  { "vstorea_half8_rtz", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1275
  { "vstorea_halfn", OpenCL_std, Extended, 0x3, 0x3 }, // 1276
  { "vstorea_halfn_r", OpenCL_std, Extended, 0x3, 0x3 }, // 1277
  { "vstorea_half_rte", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1278
  { "vstorea_half_rtn", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1279
  { "vstorea_half_rtp", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1280
  { "vstorea_half_rtz", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1281
  { "vstoren", OpenCL_std, Extended, 0x3, 0x3 }, // 1282
  { "vstore_half", OpenCL_std, Extended, 0x3, 0x3 }, // 1283
  { "vstore_half", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1284
  { "vstore_half16", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1285
  { "vstore_half16_rte", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1286
  { "vstore_half16_rtn", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1287
  { "vstore_half16_rtp", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1288
  { "vstore_half16_rtz", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1289
  { "vstore_half2", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1290
  { "vstore_half2_rte", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1291
  { "vstore_half2_rtn", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1292
  { "vstore_half2_rtp", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1293
  { "vstore_half2_rtz", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1294
  { "vstore_half3", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1295
  { "vstore_half3_rte", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1296
  { "vstore_half3_rtn", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1297
  { "vstore_half3_rtp", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1298
  { "vstore_half3_rtz", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1299
  { "vstore_half4", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1300
  { "vstore_half4_rte", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1301
  { "vstore_half4_rtn", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1302
  { "vstore_half4_rtp", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1303
  { "vstore_half4_rtz", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1304
  { "vstore_half8", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1305
  { "vstore_half8_rte", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1306
  { "vstore_half8_rtn", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1307
  { "vstore_half8_rtp", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1308
  { "vstore_half8_rtz", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1309
  { "vstore_halfn", OpenCL_std, Extended, 0x3, 0x3 }, // 1310
  { "vstore_halfn_r", OpenCL_std, Extended, 0x3, 0x3 }, // 1311
  { "vstore_half_r", OpenCL_std, Extended, 0x3, 0x3 }, // 1312
  { "vstore_half_rte", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1313
  { "vstore_half_rtn", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1314
  { "vstore_half_rtp", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1315
  { "vstore_half_rtz", OpenCL_std, VectorLoadStore, 0x3, 0x3 }, // 1316
  { "wait_group_events", OpenCL_std, AsyncCopy, 0x2, 0x2 }, // 1317
  { "work_group_all", OpenCL_std, Group, 0x0, 0x4 }, // 1318
  { "work_group_any", OpenCL_std, Group, 0x0, 0x4 }, // 1319
  { "work_group_barrier", OpenCL_std, Barrier, 0x1, 0x3 }, // 1320
  { "work_group_broadcast", OpenCL_std, Group, 0x0, 0x4 }, // 1321
  { "work_group_clustered_reduce_addd", OpenCL_std, Group, 0x0, 0x4 }, // 1322
  { "work_group_clustered_reduce_addf", OpenCL_std, Group, 0x0, 0x4 }, // 1323
  { "work_group_clustered_reduce_addh", OpenCL_std, Group, 0x0, 0x4 }, // 1324
  { "work_group_clustered_reduce_adds", OpenCL_std, Group, 0x0, 0x4 }, // 1325
  { "work_group_clustered_reduce_addu", OpenCL_std, Group, 0x0, 0x4 }, // 1326
  { "work_group_clustered_reduce_ands", OpenCL_std, Group, 0x0, 0x4 }, // 1327
  { "work_group_clustered_reduce_andu", OpenCL_std, Group, 0x0, 0x4 }, // 1328
  { "work_group_clustered_reduce_logical_and", OpenCL_std, Group, 0x0, 0x4 }, // 1329
  { "work_group_clustered_reduce_logical_or", OpenCL_std, Group, 0x0, 0x4 }, // 1330
  { "work_group_clustered_reduce_logical_xor", OpenCL_std, Group, 0x0, 0x4 }, // 1331
  { "work_group_clustered_reduce_maxd", OpenCL_std, Group, 0x0, 0x4 }, // 1332
  { "work_group_clustered_reduce_maxf", OpenCL_std, Group, 0x0, 0x4 }, // 1333
  { "work_group_clustered_reduce_maxh", OpenCL_std, Group, 0x0, 0x4 }, // 1334
  { "work_group_clustered_reduce_maxs", OpenCL_std, Group, 0x0, 0x4 }, // 1335
  { "work_group_clustered_reduce_maxu", OpenCL_std, Group, 0x0, 0x4 }, // 1336
  { "work_group_clustered_reduce_mind", OpenCL_std, Group, 0x0, 0x4 }, // 1337
  { "work_group_clustered_reduce_minf", OpenCL_std, Group, 0x0, 0x4 }, // 1338
  { "work_group_clustered_reduce_minh", OpenCL_std, Group, 0x0, 0x4 }, // 1339
  { "work_group_clustered_reduce_mins", OpenCL_std, Group, 0x0, 0x4 }, // 1340
  { "work_group_clustered_reduce_minu", OpenCL_std, Group, 0x0, 0x4 }, // 1341
  { "work_group_clustered_reduce_muld", OpenCL_std, Group, 0x0, 0x4 }, // 1342
  { "work_group_clustered_reduce_mulf", OpenCL_std, Group, 0x0, 0x4 }, // 1343
  { "work_group_clustered_reduce_mulh", OpenCL_std, Group, 0x0, 0x4 }, // 1344
  { "work_group_clustered_reduce_muls", OpenCL_std, Group, 0x0, 0x4 }, // 1345
  { "work_group_clustered_reduce_mulu", OpenCL_std, Group, 0x0, 0x4 }, // 1346
  { "work_group_clustered_reduce_ors", OpenCL_std, Group, 0x0, 0x4 }, // 1347
  { "work_group_clustered_reduce_oru", OpenCL_std, Group, 0x0, 0x4 }, // 1348
  { "work_group_clustered_reduce_xors", OpenCL_std, Group, 0x0, 0x4 }, // 1349
  { "work_group_clustered_reduce_xoru", OpenCL_std, Group, 0x0, 0x4 }, // 1350
  { "work_group_fadd", OpenCL_std, Group, 0x0, 0x4 }, // 1351
  { "work_group_fmax", OpenCL_std, Group, 0x0, 0x4 }, // 1352
  { "work_group_fmin", OpenCL_std, Group, 0x0, 0x4 }, // 1353
  { "work_group_iadd", OpenCL_std, Group, 0x0, 0x4 }, // 1354
  { "work_group_non_uniform_fadd", OpenCL_std, Group, 0x0, 0x4 }, // 1355
  { "work_group_non_uniform_fmax", OpenCL_std, Group, 0x0, 0x4 }, // 1356
  { "work_group_non_uniform_fmin", OpenCL_std, Group, 0x0, 0x4 }, // 1357
  { "work_group_non_uniform_fmul", OpenCL_std, Group, 0x0, 0x4 }, // 1358
  { "work_group_non_uniform_iadd", OpenCL_std, Group, 0x0, 0x4 }, // 1359
  { "work_group_non_uniform_iand", OpenCL_std, Group, 0x0, 0x4 }, // 1360
  { "work_group_non_uniform_imul", OpenCL_std, Group, 0x0, 0x4 }, // 1361
  { "work_group_non_uniform_ior", OpenCL_std, Group, 0x0, 0x4 }, // 1362
  { "work_group_non_uniform_ixor", OpenCL_std, Group, 0x0, 0x4 }, // 1363
  { "work_group_non_uniform_logical_iand", OpenCL_std, Group, 0x0, 0x4 }, // 1364
  { "work_group_non_uniform_logical_ior", OpenCL_std, Group, 0x0, 0x4 }, // 1365
  { "work_group_non_uniform_logical_ixor", OpenCL_std, Group, 0x0, 0x4 }, // 1366
  { "work_group_non_uniform_reduce_addd", OpenCL_std, Group, 0x0, 0x4 }, // 1367
  { "work_group_non_uniform_reduce_addf", OpenCL_std, Group, 0x0, 0x4 }, // 1368
  { "work_group_non_uniform_reduce_addh", OpenCL_std, Group, 0x0, 0x4 }, // 1369
  { "work_group_non_uniform_reduce_adds", OpenCL_std, Group, 0x0, 0x4 }, // 1370
  { "work_group_non_uniform_reduce_addu", OpenCL_std, Group, 0x0, 0x4 }, // 1371
  { "work_group_non_uniform_reduce_ands", OpenCL_std, Group, 0x0, 0x4 }, // 1372
  { "work_group_non_uniform_reduce_andu", OpenCL_std, Group, 0x0, 0x4 }, // 1373
  { "work_group_non_uniform_reduce_logical_ands", OpenCL_std, Group, 0x0, 0x4 }, // 1374
  { "work_group_non_uniform_reduce_logical_ors", OpenCL_std, Group, 0x0, 0x4 }, // 1375
  { "work_group_non_uniform_reduce_logical_xors", OpenCL_std, Group, 0x0, 0x4 }, // 1376
  { "work_group_non_uniform_reduce_maxd", OpenCL_std, Group, 0x0, 0x4 }, // 1377
  { "work_group_non_uniform_reduce_maxf", OpenCL_std, Group, 0x0, 0x4 }, // 1378
  { "work_group_non_uniform_reduce_maxh", OpenCL_std, Group, 0x0, 0x4 }, // 1379
  { "work_group_non_uniform_reduce_maxs", OpenCL_std, Group, 0x0, 0x4 }, // 1380
  { "work_group_non_uniform_reduce_maxu", OpenCL_std, Group, 0x0, 0x4 }, // 1381
  { "work_group_non_uniform_reduce_mind", OpenCL_std, Group, 0x0, 0x4 }, // 1382
  { "work_group_non_uniform_reduce_minf", OpenCL_std, Group, 0x0, 0x4 }, // 1383
  { "work_group_non_uniform_reduce_minh", OpenCL_std, Group, 0x0, 0x4 }, // 1384
  { "work_group_non_uniform_reduce_mins", OpenCL_std, Group, 0x0, 0x4 }, // 1385
  { "work_group_non_uniform_reduce_minu", OpenCL_std, Group, 0x0, 0x4 }, // 1386
  { "work_group_non_uniform_reduce_muld", OpenCL_std, Group, 0x0, 0x4 }, // 1387
  { "work_group_non_uniform_reduce_mulf", OpenCL_std, Group, 0x0, 0x4 }, // 1388
  { "work_group_non_uniform_reduce_mulh", OpenCL_std, Group, 0x0, 0x4 }, // 1389
  { "work_group_non_uniform_reduce_muls", OpenCL_std, Group, 0x0, 0x4 }, // 1390
  { "work_group_non_uniform_reduce_mulu", OpenCL_std, Group, 0x0, 0x4 }, // 1391
  { "work_group_non_uniform_reduce_ors", OpenCL_std, Group, 0x0, 0x4 }, // 1392
  { "work_group_non_uniform_reduce_oru", OpenCL_std, Group, 0x0, 0x4 }, // 1393
  { "work_group_non_uniform_reduce_xors", OpenCL_std, Group, 0x0, 0x4 }, // 1394
  { "work_group_non_uniform_reduce_xoru", OpenCL_std, Group, 0x0, 0x4 }, // 1395
  { "work_group_non_uniform_scan_exclusive_addd", OpenCL_std, Group, 0x0, 0x4 }, // 1396
  { "work_group_non_uniform_scan_exclusive_addf", OpenCL_std, Group, 0x0, 0x4 }, // 1397
  { "work_group_non_uniform_scan_exclusive_addh", OpenCL_std, Group, 0x0, 0x4 }, // 1398
  { "work_group_non_uniform_scan_exclusive_adds", OpenCL_std, Group, 0x0, 0x4 }, // 1399
  { "work_group_non_uniform_scan_exclusive_addu", OpenCL_std, Group, 0x0, 0x4 }, // 1400
  { "work_group_non_uniform_scan_exclusive_ands", OpenCL_std, Group, 0x0, 0x4 }, // 1401
  { "work_group_non_uniform_scan_exclusive_andu", OpenCL_std, Group, 0x0, 0x4 }, // 1402
  { "work_group_non_uniform_scan_exclusive_logical_ands", OpenCL_std, Group, 0x0, 0x4 }, // 1403
  { "work_group_non_uniform_scan_exclusive_logical_ors", OpenCL_std, Group, 0x0, 0x4 }, // 1404
  { "work_group_non_uniform_scan_exclusive_logical_xors", OpenCL_std, Group, 0x0, 0x4 }, // 1405
  { "work_group_non_uniform_scan_exclusive_maxd", OpenCL_std, Group, 0x0, 0x4 }, // 1406
  { "work_group_non_uniform_scan_exclusive_maxf", OpenCL_std, Group, 0x0, 0x4 }, // 1407
  { "work_group_non_uniform_scan_exclusive_maxh", OpenCL_std, Group, 0x0, 0x4 }, // 1408
  { "work_group_non_uniform_scan_exclusive_maxs", OpenCL_std, Group, 0x0, 0x4 }, // 1409
  { "work_group_non_uniform_scan_exclusive_maxu", OpenCL_std, Group, 0x0, 0x4 }, // 1410
  { "work_group_non_uniform_scan_exclusive_mind", OpenCL_std, Group, 0x0, 0x4 }, // 1411
  { "work_group_non_uniform_scan_exclusive_minf", OpenCL_std, Group, 0x0, 0x4 }, // 1412
  { "work_group_non_uniform_scan_exclusive_minh", OpenCL_std, Group, 0x0, 0x4 }, // 1413
  { "work_group_non_uniform_scan_exclusive_mins", OpenCL_std, Group, 0x0, 0x4 }, // 1414
  { "work_group_non_uniform_scan_exclusive_minu", OpenCL_std, Group, 0x0, 0x4 }, // 1415
  { "work_group_non_uniform_scan_exclusive_muld", OpenCL_std, Group, 0x0, 0x4 }, // 1416
  { "work_group_non_uniform_scan_exclusive_mulf", OpenCL_std, Group, 0x0, 0x4 }, // 1417
  { "work_group_non_uniform_scan_exclusive_mulh", OpenCL_std, Group, 0x0, 0x4 }, // 1418
  { "work_group_non_uniform_scan_exclusive_muls", OpenCL_std, Group, 0x0, 0x4 }, // 1419
  { "work_group_non_uniform_scan_exclusive_mulu", OpenCL_std, Group, 0x0, 0x4 }, // 1420
  { "work_group_non_uniform_scan_exclusive_ors", OpenCL_std, Group, 0x0, 0x4 }, // 1421
  { "work_group_non_uniform_scan_exclusive_oru", OpenCL_std, Group, 0x0, 0x4 }, // 1422
  { "work_group_non_uniform_scan_exclusive_xors", OpenCL_std, Group, 0x0, 0x4 }, // 1423
  { "work_group_non_uniform_scan_exclusive_xoru", OpenCL_std, Group, 0x0, 0x4 }, // 1424
  { "work_group_non_uniform_scan_inclusive_addd", OpenCL_std, Group, 0x0, 0x4 }, // 1425
  { "work_group_non_uniform_scan_inclusive_addf", OpenCL_std, Group, 0x0, 0x4 }, // 1426
  { "work_group_non_uniform_scan_inclusive_addh", OpenCL_std, Group, 0x0, 0x4 }, // 1427
  { "work_group_non_uniform_scan_inclusive_adds", OpenCL_std, Group, 0x0, 0x4 }, // 1428
  { "work_group_non_uniform_scan_inclusive_addu", OpenCL_std, Group, 0x0, 0x4 }, // 1429
  { "work_group_non_uniform_scan_inclusive_ands", OpenCL_std, Group, 0x0, 0x4 }, // 1430
  { "work_group_non_uniform_scan_inclusive_andu", OpenCL_std, Group, 0x0, 0x4 }, // 1431
  { "work_group_non_uniform_scan_inclusive_logical_ands", OpenCL_std, Group, 0x0, 0x4 }, // 1432
  { "work_group_non_uniform_scan_inclusive_logical_ors", OpenCL_std, Group, 0x0, 0x4 }, // 1433
  { "work_group_non_uniform_scan_inclusive_logical_xors", OpenCL_std, Group, 0x0, 0x4 }, // 1434
  { "work_group_non_uniform_scan_inclusive_maxd", OpenCL_std, Group, 0x0, 0x4 }, // 1435
  { "work_group_non_uniform_scan_inclusive_maxf", OpenCL_std, Group, 0x0, 0x4 }, // 1436
  { "work_group_non_uniform_scan_inclusive_maxh", OpenCL_std, Group, 0x0, 0x4 }, // 1437
  { "work_group_non_uniform_scan_inclusive_maxs", OpenCL_std, Group, 0x0, 0x4 }, // 1438
  { "work_group_non_uniform_scan_inclusive_maxu", OpenCL_std, Group, 0x0, 0x4 }, // 1439
  { "work_group_non_uniform_scan_inclusive_mind", OpenCL_std, Group, 0x0, 0x4 }, // 1440
  { "work_group_non_uniform_scan_inclusive_minf", OpenCL_std, Group, 0x0, 0x4 }, // 1441
  { "work_group_non_uniform_scan_inclusive_minh", OpenCL_std, Group, 0x0, 0x4 }, // 1442
  { "work_group_non_uniform_scan_inclusive_mins", OpenCL_std, Group, 0x0, 0x4 }, // 1443
  { "work_group_non_uniform_scan_inclusive_minu", OpenCL_std, Group, 0x0, 0x4 }, // 1444
  { "work_group_non_uniform_scan_inclusive_muld", OpenCL_std, Group, 0x0, 0x4 }, // 1445
  { "work_group_non_uniform_scan_inclusive_mulf", OpenCL_std, Group, 0x0, 0x4 }, // 1446
  { "work_group_non_uniform_scan_inclusive_mulh", OpenCL_std, Group, 0x0, 0x4 }, // 1447
  { "work_group_non_uniform_scan_inclusive_muls", OpenCL_std, Group, 0x0, 0x4 }, // 1448
  { "work_group_non_uniform_scan_inclusive_mulu", OpenCL_std, Group, 0x0, 0x4 }, // 1449
  { "work_group_non_uniform_scan_inclusive_ors", OpenCL_std, Group, 0x0, 0x4 }, // 1450
  { "work_group_non_uniform_scan_inclusive_oru", OpenCL_std, Group, 0x0, 0x4 }, // 1451
  { "work_group_non_uniform_scan_inclusive_xors", OpenCL_std, Group, 0x0, 0x4 }, // 1452
  { "work_group_non_uniform_scan_inclusive_xoru", OpenCL_std, Group, 0x0, 0x4 }, // 1453
  { "work_group_non_uniform_smax", OpenCL_std, Group, 0x0, 0x4 }, // 1454
  { "work_group_non_uniform_smin", OpenCL_std, Group, 0x0, 0x4 }, // 1455
  { "work_group_non_uniform_umax", OpenCL_std, Group, 0x0, 0x4 }, // 1456
  { "work_group_non_uniform_umin", OpenCL_std, Group, 0x0, 0x4 }, // 1457
  { "work_group_reduce_addf", OpenCL_std, Group, 0x0, 0x4 }, // 1458
  { "work_group_reduce_adds", OpenCL_std, Group, 0x0, 0x4 }, // 1459
  { "work_group_reduce_addu", OpenCL_std, Group, 0x0, 0x4 }, // 1460
  { "work_group_reduce_and", OpenCL_std, Group, 0x0, 0x4 }, // 1461
  { "work_group_reduce_imul", OpenCL_std, Group, 0x0, 0x4 }, // 1462
  { "work_group_reduce_logical_and", OpenCL_std, Group, 0x0, 0x4 }, // 1463
  { "work_group_reduce_logical_or", OpenCL_std, Group, 0x0, 0x4 }, // 1464
  { "work_group_reduce_logical_xor", OpenCL_std, Group, 0x0, 0x4 }, // 1465
  { "work_group_reduce_maxf", OpenCL_std, Group, 0x0, 0x4 }, // 1466
  { "work_group_reduce_maxs", OpenCL_std, Group, 0x0, 0x4 }, // 1467
  { "work_group_reduce_maxu", OpenCL_std, Group, 0x0, 0x4 }, // 1468
  { "work_group_reduce_minf", OpenCL_std, Group, 0x0, 0x4 }, // 1469
  { "work_group_reduce_mins", OpenCL_std, Group, 0x0, 0x4 }, // 1470
  { "work_group_reduce_minu", OpenCL_std, Group, 0x0, 0x4 }, // 1471
  { "work_group_reduce_muld", OpenCL_std, Group, 0x0, 0x4 }, // 1472
  { "work_group_reduce_mulf", OpenCL_std, Group, 0x0, 0x4 }, // 1473
  { "work_group_reduce_mulh", OpenCL_std, Group, 0x0, 0x4 }, // 1474
  { "work_group_reduce_muls", OpenCL_std, Group, 0x0, 0x4 }, // 1475
  { "work_group_reduce_mulu", OpenCL_std, Group, 0x0, 0x4 }, // 1476
  { "work_group_reduce_or", OpenCL_std, Group, 0x0, 0x4 }, // 1477
  { "work_group_reduce_xor", OpenCL_std, Group, 0x0, 0x4 }, // 1478
  { "work_group_scan_exclusive_addf", OpenCL_std, Group, 0x0, 0x4 }, // 1479
  { "work_group_scan_exclusive_adds", OpenCL_std, Group, 0x0, 0x4 }, // 1480
  { "work_group_scan_exclusive_addu", OpenCL_std, Group, 0x0, 0x4 }, // 1481
  { "work_group_scan_exclusive_and", OpenCL_std, Group, 0x0, 0x4 }, // 1482
  { "work_group_scan_exclusive_imul", OpenCL_std, Group, 0x0, 0x4 }, // 1483
  { "work_group_scan_exclusive_logical_and", OpenCL_std, Group, 0x0, 0x4 }, // 1484
  { "work_group_scan_exclusive_logical_or", OpenCL_std, Group, 0x0, 0x4 }, // 1485
  { "work_group_scan_exclusive_logical_xor", OpenCL_std, Group, 0x0, 0x4 }, // 1486
  { "work_group_scan_exclusive_maxf", OpenCL_std, Group, 0x0, 0x4 }, // 1487
  { "work_group_scan_exclusive_maxs", OpenCL_std, Group, 0x0, 0x4 }, // 1488
  { "work_group_scan_exclusive_maxu", OpenCL_std, Group, 0x0, 0x4 }, // 1489
  { "work_group_scan_exclusive_minf", OpenCL_std, Group, 0x0, 0x4 }, // 1490
  { "work_group_scan_exclusive_mins", OpenCL_std, Group, 0x0, 0x4 }, // 1491
  { "work_group_scan_exclusive_minu", OpenCL_std, Group, 0x0, 0x4 }, // 1492
  { "work_group_scan_exclusive_muld", OpenCL_std, Group, 0x0, 0x4 }, // 1493
  { "work_group_scan_exclusive_mulf", OpenCL_std, Group, 0x0, 0x4 }, // 1494
  { "work_group_scan_exclusive_mulh", OpenCL_std, Group, 0x0, 0x4 }, // 1495
  { "work_group_scan_exclusive_muls", OpenCL_std, Group, 0x0, 0x4 }, // 1496
  { "work_group_scan_exclusive_mulu", OpenCL_std, Group, 0x0, 0x4 }, // 1497
  { "work_group_scan_exclusive_or", OpenCL_std, Group, 0x0, 0x4 }, // 1498
  { "work_group_scan_exclusive_xor", OpenCL_std, Group, 0x0, 0x4 }, // 1499
  { "work_group_scan_inclusive_addf", OpenCL_std, Group, 0x0, 0x4 }, // 1500
  { "work_group_scan_inclusive_adds", OpenCL_std, Group, 0x0, 0x4 }, // 1501
  { "work_group_scan_inclusive_addu", OpenCL_std, Group, 0x0, 0x4 }, // 1502
  { "work_group_scan_inclusive_and", OpenCL_std, Group, 0x0, 0x4 }, // 1503
  { "work_group_scan_inclusive_imul", OpenCL_std, Group, 0x0, 0x4 }, // 1504
  { "work_group_scan_inclusive_logical_and", OpenCL_std, Group, 0x0, 0x4 }, // 1505
  { "work_group_scan_inclusive_logical_or", OpenCL_std, Group, 0x0, 0x4 }, // 1506
  { "work_group_scan_inclusive_logical_xor", OpenCL_std, Group, 0x0, 0x4 }, // 1507
  { "work_group_scan_inclusive_maxf", OpenCL_std, Group, 0x0, 0x4 }, // 1508
  { "work_group_scan_inclusive_maxs", OpenCL_std, Group, 0x0, 0x4 }, // 1509
  { "work_group_scan_inclusive_maxu", OpenCL_std, Group, 0x0, 0x4 }, // 1510
  { "work_group_scan_inclusive_minf", OpenCL_std, Group, 0x0, 0x4 }, // 1511
  { "work_group_scan_inclusive_mins", OpenCL_std, Group, 0x0, 0x4 }, // 1512
  { "work_group_scan_inclusive_minu", OpenCL_std, Group, 0x0, 0x4 }, // 1513
  { "work_group_scan_inclusive_muld", OpenCL_std, Group, 0x0, 0x4 }, // 1514
  { "work_group_scan_inclusive_mulf", OpenCL_std, Group, 0x0, 0x4 }, // 1515
  { "work_group_scan_inclusive_mulh", OpenCL_std, Group, 0x0, 0x4 }, // 1516
  { "work_group_scan_inclusive_muls", OpenCL_std, Group, 0x0, 0x4 }, // 1517
  { "work_group_scan_inclusive_mulu", OpenCL_std, Group, 0x0, 0x4 }, // 1518
  { "work_group_scan_inclusive_or", OpenCL_std, Group, 0x0, 0x4 }, // 1519
  { "work_group_scan_inclusive_xor", OpenCL_std, Group, 0x0, 0x4 }, // 1520
  { "work_group_smax", OpenCL_std, Group, 0x0, 0x4 }, // 1521
  { "work_group_smin", OpenCL_std, Group, 0x0, 0x4 }, // 1522
  { "work_group_umax", OpenCL_std, Group, 0x0, 0x4 }, // 1523
  { "work_group_umin", OpenCL_std, Group, 0x0, 0x4 }, // 1524
  { "write_imagef", OpenCL_std, WriteImage, 0x3, 0x4 }, // 1525
  { "write_imageh", OpenCL_std, WriteImage, 0x3, 0x4 }, // 1526
  { "write_imagei", OpenCL_std, WriteImage, 0x3, 0x4 }, // 1527
  { "write_imageui", OpenCL_std, WriteImage, 0x3, 0x4 }, // 1528
  { "__commit_read_pipe", OpenCL_std, Pipe, 0x4, 0x4 }, // 1529
  { "__commit_write_pipe", OpenCL_std, Pipe, 0x4, 0x4 }, // 1530
  { "__enqueue_kernel_basic", OpenCL_std, Enqueue, 0x5, 0x5 }, // 1531
  { "__enqueue_kernel_basic_events", OpenCL_std, Enqueue, 0x8, 0x8 }, // 1532
  { "__enqueue_kernel_events_varargs", OpenCL_std, Enqueue, 0xA, 0xA }, // 1533
  { "__enqueue_kernel_varargs", OpenCL_std, Enqueue, 0x7, 0x7 }, // 1534
  { "__get_pipe_max_packets_ro", OpenCL_std, Pipe, 0x3, 0x3 }, // 1535
  { "__get_pipe_max_packets_wo", OpenCL_std, Pipe, 0x3, 0x3 }, // 1536
  { "__get_pipe_num_packets_ro", OpenCL_std, Pipe, 0x3, 0x3 }, // 1537
  { "__get_pipe_num_packets_wo", OpenCL_std, Pipe, 0x3, 0x3 }, // 1538
  { "__hlsl_wave_get_lane_index", GLSL_std_450, Wave, 0x0, 0x1 }, // 1539
  { "__read_pipe_2", OpenCL_std, Pipe, 0x4, 0x4 }, // 1540
  { "__read_pipe_4", OpenCL_std, Pipe, 0x6, 0x6 }, // 1541
  { "__reserve_read_pipe", OpenCL_std, Pipe, 0x4, 0x4 }, // 1542
  { "__reserve_write_pipe", OpenCL_std, Pipe, 0x4, 0x4 }, // 1543
  { "__spirv_All", OpenCL_std, Relational, 0x1, 0x1 }, // 1544
  { "__spirv_Any", OpenCL_std, Relational, 0x1, 0x1 }, // 1545
  { "__spirv_ArbitraryFloatACosALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1546
  { "__spirv_ArbitraryFloatACosPiALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1547
  { "__spirv_ArbitraryFloatAddALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x8, 0x8 }, // 1548
  { "__spirv_ArbitraryFloatASinALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1549
  { "__spirv_ArbitraryFloatASinPiALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1550
  { "__spirv_ArbitraryFloatATan2ALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x8, 0x8 }, // 1551
  { "__spirv_ArbitraryFloatATanALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1552
  { "__spirv_ArbitraryFloatATanPiALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1553
  { "__spirv_ArbitraryFloatCastALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1554
  { "__spirv_ArbitraryFloatCastFromIntALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1555
  { "__spirv_ArbitraryFloatCastToIntALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1556
  { "__spirv_ArbitraryFloatCbrtALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1557
  { "__spirv_ArbitraryFloatCosALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1558
  { "__spirv_ArbitraryFloatCosPiALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1559
  { "__spirv_ArbitraryFloatDivALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x8, 0x8 }, // 1560
  { "__spirv_ArbitraryFloatEQALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x4, 0x4 }, // 1561
  { "__spirv_ArbitraryFloatExp10ALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1562
  { "__spirv_ArbitraryFloatExp2ALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1563
  { "__spirv_ArbitraryFloatExpALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1564
  { "__spirv_ArbitraryFloatExpm1ALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1565
  { "__spirv_ArbitraryFloatGEALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x4, 0x4 }, // 1566
  { "__spirv_ArbitraryFloatGTALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x4, 0x4 }, // 1567
  { "__spirv_ArbitraryFloatHypotALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x8, 0x8 }, // 1568
  { "__spirv_ArbitraryFloatLEALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x4, 0x4 }, // 1569
  { "__spirv_ArbitraryFloatLog10ALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1570
  { "__spirv_ArbitraryFloatLog1pALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1571
  { "__spirv_ArbitraryFloatLog2ALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1572
  { "__spirv_ArbitraryFloatLogALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1573
  { "__spirv_ArbitraryFloatLTALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x4, 0x4 }, // 1574
  { "__spirv_ArbitraryFloatMulALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x8, 0x8 }, // 1575
  { "__spirv_ArbitraryFloatPowALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x8, 0x8 }, // 1576
  { "__spirv_ArbitraryFloatPowNALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x8, 0x8 }, // 1577
  { "__spirv_ArbitraryFloatPowRALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x8, 0x8 }, // 1578
  { "__spirv_ArbitraryFloatRecipALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1579
  { "__spirv_ArbitraryFloatRSqrtALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1580
  { "__spirv_ArbitraryFloatSinALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1581
  { "__spirv_ArbitraryFloatSinCosALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1582
  { "__spirv_ArbitraryFloatSinCosPiALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1583
  { "__spirv_ArbitraryFloatSinPiALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1584
  { "__spirv_ArbitraryFloatSqrtALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x6, 0x6 }, // 1585
  { "__spirv_ArbitraryFloatSubALTERA", OpenCL_std, ArbitraryFloatingPoint, 0x8, 0x8 }, // 1586
  { "__spirv_AtomicAnd", OpenCL_std, Atomic, 0x4, 0x4 }, // 1587
  { "__spirv_AtomicCompareExchange", OpenCL_std, Atomic, 0x6, 0x6 }, // 1588
  { "__spirv_AtomicCompareExchangeWeak", OpenCL_std, Atomic, 0x6, 0x6 }, // 1589
  { "__spirv_AtomicExchange", OpenCL_std, Atomic, 0x4, 0x4 }, // 1590
  { "__spirv_AtomicFAddEXT", OpenCL_std, AtomicFloating, 0x4, 0x4 }, // 1591
  { "__spirv_AtomicFlagClear", OpenCL_std, Atomic, 0x3, 0x3 }, // 1592
  { "__spirv_AtomicFlagTestAndSet", OpenCL_std, Atomic, 0x3, 0x3 }, // 1593
  { "__spirv_AtomicFMaxEXT", OpenCL_std, AtomicFloating, 0x4, 0x4 }, // 1594
  { "__spirv_AtomicFMinEXT", OpenCL_std, AtomicFloating, 0x4, 0x4 }, // 1595
  { "__spirv_AtomicIAdd", OpenCL_std, Atomic, 0x4, 0x4 }, // 1596
  { "__spirv_AtomicISub", OpenCL_std, Atomic, 0x4, 0x4 }, // 1597
  { "__spirv_AtomicLoad", OpenCL_std, Atomic, 0x3, 0x3 }, // 1598
  { "__spirv_AtomicOr", OpenCL_std, Atomic, 0x4, 0x4 }, // 1599
  { "__spirv_AtomicSMax", OpenCL_std, Atomic, 0x4, 0x4 }, // 1600
  { "__spirv_AtomicSMin", OpenCL_std, Atomic, 0x4, 0x4 }, // 1601
  { "__spirv_AtomicStore", OpenCL_std, Atomic, 0x4, 0x4 }, // 1602
  { "__spirv_AtomicUMax", OpenCL_std, Atomic, 0x4, 0x4 }, // 1603
  { "__spirv_AtomicUMin", OpenCL_std, Atomic, 0x4, 0x4 }, // 1604
  { "__spirv_AtomicXor", OpenCL_std, Atomic, 0x4, 0x4 }, // 1605
  { "__spirv_BitFieldInsert", OpenCL_std, ExtendedBitOps, 0x4, 0x4 }, // 1606
  { "__spirv_BitFieldSExtract", OpenCL_std, ExtendedBitOps, 0x3, 0x3 }, // 1607
  { "__spirv_BitFieldUExtract", OpenCL_std, ExtendedBitOps, 0x3, 0x3 }, // 1608
  { "__spirv_BitReverse", OpenCL_std, ExtendedBitOps, 0x1, 0x1 }, // 1609
  { "__spirv_BitwiseFunctionINTEL", OpenCL_std, TernaryBitwiseINTEL, 0x4, 0x4 }, // 1610
  { "__spirv_BuiltInEnqueuedWorkgroupSize", OpenCL_std, GetQuery, 0x0, 0x1 }, // 1611
  { "__spirv_BuiltInGlobalInvocationId", OpenCL_std, GetQuery, 0x0, 0x1 }, // 1612
  { "__spirv_BuiltInGlobalLinearId", OpenCL_std, Variable, 0x0, 0x1 }, // 1613
  { "__spirv_BuiltInGlobalOffset", OpenCL_std, GetQuery, 0x0, 0x1 }, // 1614
  { "__spirv_BuiltInGlobalSize", OpenCL_std, GetQuery, 0x0, 0x1 }, // 1615
  { "__spirv_BuiltInLocalInvocationId", OpenCL_std, GetQuery, 0x0, 0x1 }, // 1616
  { "__spirv_BuiltInLocalInvocationIndex", OpenCL_std, Variable, 0x0, 0x1 }, // 1617
  { "__spirv_BuiltInNumEnqueuedSubgroups", OpenCL_std, Variable, 0x0, 0x1 }, // 1618
  { "__spirv_BuiltInNumSubgroups", OpenCL_std, Variable, 0x0, 0x1 }, // 1619
  { "__spirv_BuiltInNumWorkgroups", OpenCL_std, GetQuery, 0x0, 0x1 }, // 1620
  { "__spirv_BuiltInSubgroupEqMask", OpenCL_std, Variable, 0x0, 0x1 }, // 1621
  { "__spirv_BuiltInSubgroupEqMaskKHR", OpenCL_std, Variable, 0x0, 0x1 }, // 1622
  { "__spirv_BuiltInSubgroupGeMask", OpenCL_std, Variable, 0x0, 0x1 }, // 1623
  { "__spirv_BuiltInSubgroupGeMaskKHR", OpenCL_std, Variable, 0x0, 0x1 }, // 1624
  { "__spirv_BuiltInSubgroupGtMask", OpenCL_std, Variable, 0x0, 0x1 }, // 1625
  { "__spirv_BuiltInSubgroupGtMaskKHR", OpenCL_std, Variable, 0x0, 0x1 }, // 1626
  { "__spirv_BuiltInSubgroupId", OpenCL_std, Variable, 0x0, 0x1 }, // 1627
  { "__spirv_BuiltInSubgroupLeMask", OpenCL_std, Variable, 0x0, 0x1 }, // 1628
  { "__spirv_BuiltInSubgroupLeMaskKHR", OpenCL_std, Variable, 0x0, 0x1 }, // 1629
  { "__spirv_BuiltInSubgroupLocalInvocationId", OpenCL_std, Variable, 0x0, 0x1 }, // 1630
  { "__spirv_BuiltInSubgroupLtMask", OpenCL_std, Variable, 0x0, 0x1 }, // 1631
  { "__spirv_BuiltInSubgroupLtMaskKHR", OpenCL_std, Variable, 0x0, 0x1 }, // 1632
  { "__spirv_BuiltInSubgroupMaxSize", OpenCL_std, Variable, 0x0, 0x1 }, // 1633
  { "__spirv_BuiltInSubgroupSize", OpenCL_std, Variable, 0x0, 0x1 }, // 1634
  { "__spirv_BuiltInWorkDim", OpenCL_std, Variable, 0x0, 0x1 }, // 1635
  { "__spirv_BuiltInWorkgroupId", OpenCL_std, GetQuery, 0x0, 0x1 }, // 1636
  { "__spirv_BuiltInWorkgroupSize", OpenCL_std, GetQuery, 0x0, 0x1 }, // 1637
  { "__spirv_CaptureEventProfilingInfo", OpenCL_std, Enqueue, 0x3, 0x3 }, // 1638
  { "__spirv_CompositeConstruct", OpenCL_std, Construct, 0x1, 0x0 }, // 1639
  { "__spirv_ControlBarrier", OpenCL_std, Barrier, 0x3, 0x3 }, // 1640
  { "__spirv_ControlBarrierArriveINTEL", OpenCL_std, Barrier, 0x3, 0x3 }, // 1641
  { "__spirv_ControlBarrierWaitINTEL", OpenCL_std, Barrier, 0x3, 0x3 }, // 1642
  { "__spirv_ConvertBF16ToFINTEL", OpenCL_std, Convert, 0x1, 0x1 }, // 1643
  { "__spirv_ConvertFToBF16INTEL", OpenCL_std, Convert, 0x1, 0x1 }, // 1644
  { "__spirv_ConvertFToS", OpenCL_std, Convert, 0x1, 0x1 }, // 1645
  { "__spirv_ConvertFToU", OpenCL_std, Convert, 0x1, 0x1 }, // 1646
  { "__spirv_ConvertHandleToImageINTEL", OpenCL_std, BindlessINTEL, 0x1, 0x1 }, // 1647
  { "__spirv_ConvertHandleToSampledImageINTEL", OpenCL_std, BindlessINTEL, 0x1, 0x1 }, // 1648
  { "__spirv_ConvertHandleToSamplerINTEL", OpenCL_std, BindlessINTEL, 0x1, 0x1 }, // 1649
  { "__spirv_ConvertPtrToU", OpenCL_std, Convert, 0x1, 0x1 }, // 1650
  { "__spirv_ConvertSToF", OpenCL_std, Convert, 0x1, 0x1 }, // 1651
  { "__spirv_ConvertUToF", OpenCL_std, Convert, 0x1, 0x1 }, // 1652
  { "__spirv_ConvertUToPtr", OpenCL_std, Convert, 0x1, 0x1 }, // 1653
  { "__spirv_CooperativeMatrixConstructCheckedINTEL", OpenCL_std, CoopMatr, 0x5, 0x5 }, // 1654
  { "__spirv_CooperativeMatrixGetElementCoordINTEL", OpenCL_std, CoopMatr, 0x2, 0x2 }, // 1655
  { "__spirv_CooperativeMatrixLengthKHR", OpenCL_std, CoopMatr, 0x1, 0x1 }, // 1656
  { "__spirv_CooperativeMatrixLoadCheckedINTEL", OpenCL_std, CoopMatr, 0x6, 0x8 }, // 1657
  { "__spirv_CooperativeMatrixLoadKHR", OpenCL_std, CoopMatr, 0x2, 0x4 }, // 1658
  { "__spirv_CooperativeMatrixMulAddKHR", OpenCL_std, CoopMatr, 0x3, 0x4 }, // 1659
  { "__spirv_CooperativeMatrixPrefetchINTEL", OpenCL_std, CoopMatr, 0x5, 0x7 }, // 1660
  { "__spirv_CooperativeMatrixStoreCheckedINTEL", OpenCL_std, CoopMatr, 0x7, 0x9 }, // 1661
  { "__spirv_CooperativeMatrixStoreKHR", OpenCL_std, CoopMatr, 0x3, 0x5 }, // 1662
  { "__spirv_CreateUserEvent", OpenCL_std, Enqueue, 0x0, 0x0 }, // 1663
  { "__spirv_Dot", OpenCL_std, Dot, 0x2, 0x2 }, // 1664
  { "__spirv_DotAccSat", OpenCL_std, IntegerDot, 0x3, 0x3 }, // 1665
  { "__spirv_EnqueueKernel", OpenCL_std, Enqueue, 0xA, 0x0 }, // 1666
  { "__spirv_FConvert", OpenCL_std, Convert, 0x1, 0x1 }, // 1667
  { "__spirv_FixedCosINTEL", OpenCL_std, ArbitraryPrecisionFixedPoint, 0x6, 0x8 }, // 1668
  { "__spirv_FixedCosPiINTEL", OpenCL_std, ArbitraryPrecisionFixedPoint, 0x6, 0x8 }, // 1669
  { "__spirv_FixedExpINTEL", OpenCL_std, ArbitraryPrecisionFixedPoint, 0x6, 0x8 }, // 1670
  { "__spirv_FixedLogINTEL", OpenCL_std, ArbitraryPrecisionFixedPoint, 0x6, 0x8 }, // 1671
  { "__spirv_FixedRecipINTEL", OpenCL_std, ArbitraryPrecisionFixedPoint, 0x6, 0x8 }, // 1672
  { "__spirv_FixedRsqrtINTEL", OpenCL_std, ArbitraryPrecisionFixedPoint, 0x6, 0x8 }, // 1673
  { "__spirv_FixedSinCosINTEL", OpenCL_std, ArbitraryPrecisionFixedPoint, 0x6, 0x8 }, // 1674
  { "__spirv_FixedSinCosPiINTEL", OpenCL_std, ArbitraryPrecisionFixedPoint, 0x6, 0x8 }, // 1675
  { "__spirv_FixedSinINTEL", OpenCL_std, ArbitraryPrecisionFixedPoint, 0x6, 0x8 }, // 1676
  { "__spirv_FixedSinPiINTEL", OpenCL_std, ArbitraryPrecisionFixedPoint, 0x6, 0x8 }, // 1677
  { "__spirv_FixedSqrtINTEL", OpenCL_std, ArbitraryPrecisionFixedPoint, 0x6, 0x8 }, // 1678
  { "__spirv_FOrdEqual", OpenCL_std, Relational, 0x2, 0x2 }, // 1679
  { "__spirv_FOrdGreaterThan", OpenCL_std, Relational, 0x2, 0x2 }, // 1680
  { "__spirv_FOrdGreaterThanEqual", OpenCL_std, Relational, 0x2, 0x2 }, // 1681
  { "__spirv_FOrdLessThan", OpenCL_std, Relational, 0x2, 0x2 }, // 1682
  { "__spirv_FOrdLessThanEqual", OpenCL_std, Relational, 0x2, 0x2 }, // 1683
  { "__spirv_FOrdNotEqual", OpenCL_std, Relational, 0x2, 0x2 }, // 1684
  { "__spirv_FUnordNotEqual", OpenCL_std, Relational, 0x2, 0x2 }, // 1685
  { "__spirv_GenericCastToPtrExplicit_ToGlobal", OpenCL_std, CastToPtr, 0x2, 0x2 }, // 1686
  { "__spirv_GenericCastToPtrExplicit_ToLocal", OpenCL_std, CastToPtr, 0x2, 0x2 }, // 1687
  { "__spirv_GenericCastToPtrExplicit_ToPrivate", OpenCL_std, CastToPtr, 0x2, 0x2 }, // 1688
  { "__spirv_GenericCastToPtr_ToGlobal", OpenCL_std, CastToPtr, 0x2, 0x2 }, // 1689
  { "__spirv_GenericCastToPtr_ToLocal", OpenCL_std, CastToPtr, 0x2, 0x2 }, // 1690
  { "__spirv_GenericCastToPtr_ToPrivate", OpenCL_std, CastToPtr, 0x2, 0x2 }, // 1691
  { "__spirv_GetDefaultQueue", OpenCL_std, Enqueue, 0x0, 0x0 }, // 1692
  { "__spirv_GroupAll", OpenCL_std, Group, 0x2, 0x2 }, // 1693
  { "__spirv_GroupAny", OpenCL_std, Group, 0x2, 0x2 }, // 1694
  { "__spirv_GroupAsyncCopy", OpenCL_std, AsyncCopy, 0x6, 0x6 }, // 1695
  { "__spirv_GroupBitwiseAndKHR", OpenCL_std, GroupUniform, 0x3, 0x3 }, // 1696
  { "__spirv_GroupBitwiseOrKHR", OpenCL_std, GroupUniform, 0x3, 0x3 }, // 1697
  { "__spirv_GroupBitwiseXorKHR", OpenCL_std, GroupUniform, 0x3, 0x3 }, // 1698
  { "__spirv_GroupBroadcast", OpenCL_std, Group, 0x3, 0x3 }, // 1699
  { "__spirv_GroupFAdd", OpenCL_std, Group, 0x3, 0x3 }, // 1700
  { "__spirv_GroupFMax", OpenCL_std, Group, 0x3, 0x3 }, // 1701
  { "__spirv_GroupFMin", OpenCL_std, Group, 0x3, 0x3 }, // 1702
  { "__spirv_GroupFMulKHR", OpenCL_std, GroupUniform, 0x3, 0x3 }, // 1703
  { "__spirv_GroupIAdd", OpenCL_std, Group, 0x3, 0x3 }, // 1704
  { "__spirv_GroupIMulKHR", OpenCL_std, GroupUniform, 0x3, 0x3 }, // 1705
  { "__spirv_GroupLogicalAndKHR", OpenCL_std, GroupUniform, 0x3, 0x3 }, // 1706
  { "__spirv_GroupLogicalOrKHR", OpenCL_std, GroupUniform, 0x3, 0x3 }, // 1707
  { "__spirv_GroupLogicalXorKHR", OpenCL_std, GroupUniform, 0x3, 0x3 }, // 1708
  { "__spirv_GroupNonUniformAll", OpenCL_std, Group, 0x2, 0x2 }, // 1709
  { "__spirv_GroupNonUniformAllEqual", OpenCL_std, Group, 0x2, 0x2 }, // 1710
  { "__spirv_GroupNonUniformAny", OpenCL_std, Group, 0x2, 0x2 }, // 1711
  { "__spirv_GroupNonUniformBallot", OpenCL_std, Group, 0x2, 0x2 }, // 1712
  { "__spirv_GroupNonUniformBallotBitCount", OpenCL_std, Group, 0x3, 0x3 }, // 1713
  { "__spirv_GroupNonUniformBallotBitExtract", OpenCL_std, Group, 0x3, 0x3 }, // 1714
  { "__spirv_GroupNonUniformBallotFindLSB", OpenCL_std, Group, 0x2, 0x2 }, // 1715
  { "__spirv_GroupNonUniformBallotFindMSB", OpenCL_std, Group, 0x2, 0x2 }, // 1716
  { "__spirv_GroupNonUniformBitwiseAnd", OpenCL_std, Group, 0x3, 0x4 }, // 1717
  { "__spirv_GroupNonUniformBitwiseOr", OpenCL_std, Group, 0x3, 0x4 }, // 1718
  { "__spirv_GroupNonUniformBitwiseXor", OpenCL_std, Group, 0x3, 0x4 }, // 1719
  { "__spirv_GroupNonUniformBroadcast", OpenCL_std, Group, 0x3, 0x3 }, // 1720
  { "__spirv_GroupNonUniformBroadcastFirst", OpenCL_std, Group, 0x2, 0x2 }, // 1721
  { "__spirv_GroupNonUniformElect", OpenCL_std, Group, 0x1, 0x1 }, // 1722
  { "__spirv_GroupNonUniformFAdd", OpenCL_std, Group, 0x3, 0x4 }, // 1723
  { "__spirv_GroupNonUniformFMax", OpenCL_std, Group, 0x3, 0x4 }, // 1724
  { "__spirv_GroupNonUniformFMin", OpenCL_std, Group, 0x3, 0x4 }, // 1725
  { "__spirv_GroupNonUniformFMul", OpenCL_std, Group, 0x3, 0x4 }, // 1726
  { "__spirv_GroupNonUniformIAdd", OpenCL_std, Group, 0x3, 0x4 }, // 1727
  { "__spirv_GroupNonUniformIMul", OpenCL_std, Group, 0x3, 0x4 }, // 1728
  { "__spirv_GroupNonUniformInverseBallot", OpenCL_std, Group, 0x2, 0x2 }, // 1729
  { "__spirv_GroupNonUniformLogicalAnd", OpenCL_std, Group, 0x3, 0x4 }, // 1730
  { "__spirv_GroupNonUniformLogicalOr", OpenCL_std, Group, 0x3, 0x4 }, // 1731
  { "__spirv_GroupNonUniformLogicalXor", OpenCL_std, Group, 0x3, 0x4 }, // 1732
  { "__spirv_GroupNonUniformShuffle", OpenCL_std, Group, 0x3, 0x3 }, // 1733
  { "__spirv_GroupNonUniformShuffleDown", OpenCL_std, Group, 0x3, 0x3 }, // 1734
  { "__spirv_GroupNonUniformShuffleUp", OpenCL_std, Group, 0x3, 0x3 }, // 1735
  { "__spirv_GroupNonUniformShuffleXor", OpenCL_std, Group, 0x3, 0x3 }, // 1736
  { "__spirv_GroupNonUniformSMax", OpenCL_std, Group, 0x3, 0x4 }, // 1737
  { "__spirv_GroupNonUniformSMin", OpenCL_std, Group, 0x3, 0x4 }, // 1738
  { "__spirv_GroupNonUniformUMax", OpenCL_std, Group, 0x3, 0x4 }, // 1739
  { "__spirv_GroupNonUniformUMin", OpenCL_std, Group, 0x3, 0x4 }, // 1740
  { "__spirv_GroupSMax", OpenCL_std, Group, 0x3, 0x3 }, // 1741
  { "__spirv_GroupSMin", OpenCL_std, Group, 0x3, 0x3 }, // 1742
  { "__spirv_GroupUMax", OpenCL_std, Group, 0x3, 0x3 }, // 1743
  { "__spirv_GroupUMin", OpenCL_std, Group, 0x3, 0x3 }, // 1744
  { "__spirv_GroupWaitEvents", OpenCL_std, AsyncCopy, 0x3, 0x3 }, // 1745
  { "__spirv_IAddCarry", OpenCL_std, ICarryBorrow, 0x3, 0x3 }, // 1746
  { "__spirv_ImageRead", OpenCL_std, ReadImage, 0x2, 0x0 }, // 1747
  { "__spirv_ImageSampleExplicitLod", OpenCL_std, SampleImage, 0x3, 0x4 }, // 1748
  { "__spirv_ImageWrite", OpenCL_std, WriteImage, 0x3, 0x0 }, // 1749
  { "__spirv_IsFinite", OpenCL_std, Relational, 0x1, 0x1 }, // 1750
  { "__spirv_IsInf", OpenCL_std, Relational, 0x1, 0x1 }, // 1751
  { "__spirv_IsNan", OpenCL_std, Relational, 0x1, 0x1 }, // 1752
  { "__spirv_IsNormal", OpenCL_std, Relational, 0x1, 0x1 }, // 1753
  { "__spirv_ISubBorrow", OpenCL_std, ICarryBorrow, 0x3, 0x3 }, // 1754
  { "__spirv_IsValidEvent", OpenCL_std, Enqueue, 0x1, 0x1 }, // 1755
  { "__spirv_Load", OpenCL_std, LoadStore, 0x1, 0x3 }, // 1756
  { "__spirv_MemoryBarrier", OpenCL_std, Atomic, 0x2, 0x2 }, // 1757
  { "__spirv_Ordered", OpenCL_std, Relational, 0x2, 0x2 }, // 1758
  { "__spirv_PredicatedLoadINTEL", OpenCL_std, PredicatedLoadStore, 0x3, 0x4 }, // 1759
  { "__spirv_PredicatedStoreINTEL", OpenCL_std, PredicatedLoadStore, 0x3, 0x4 }, // 1760
  { "__spirv_QuantizeToF16", OpenCL_std, Convert, 0x1, 0x1 }, // 1761
  { "__spirv_ReadClockKHR", OpenCL_std, KernelClock, 0x1, 0x1 }, // 1762
  { "__spirv_ReadPipeBlockingINTEL", OpenCL_std, BlockingPipes, 0x0, 0x0 }, // 1763
  { "__spirv_ReleaseEvent", OpenCL_std, Enqueue, 0x1, 0x1 }, // 1764
  { "__spirv_RetainEvent", OpenCL_std, Enqueue, 0x1, 0x1 }, // 1765
  { "__spirv_RoundFToTF32INTEL", OpenCL_std, Convert, 0x1, 0x1 }, // 1766
  { "__spirv_SampledImage", OpenCL_std, SampleImage, 0x2, 0x2 }, // 1767
  { "__spirv_SatConvertSToU", OpenCL_std, Convert, 0x1, 0x1 }, // 1768
  { "__spirv_SatConvertUToS", OpenCL_std, Convert, 0x1, 0x1 }, // 1769
  { "__spirv_SConvert", OpenCL_std, Convert, 0x1, 0x1 }, // 1770
  { "__spirv_Select", OpenCL_std, Select, 0x3, 0x3 }, // 1771
  { "__spirv_SetUserEventStatus", OpenCL_std, Enqueue, 0x2, 0x2 }, // 1772
  { "__spirv_SignBitSet", OpenCL_std, Relational, 0x1, 0x1 }, // 1773
  { "__spirv_SpecConstant", OpenCL_std, SpecConstant, 0x2, 0x2 }, // 1774
  { "__spirv_SpecConstant", GLSL_std_450, SpecConstant, 0x2, 0x2 }, // 1775
  { "__spirv_SpecConstantComposite", OpenCL_std, SpecConstant, 0x1, 0x0 }, // 1776
  { "__spirv_Store", OpenCL_std, LoadStore, 0x2, 0x4 }, // 1777
  { "__spirv_Subgroup2DBlockLoadINTEL", OpenCL_std, Block2DLoadStore, 0xA, 0xA }, // 1778
  { "__spirv_Subgroup2DBlockLoadTransformINTEL", OpenCL_std, Block2DLoadStore, 0xA, 0xA }, // 1779
  { "__spirv_Subgroup2DBlockLoadTransposeINTEL", OpenCL_std, Block2DLoadStore, 0xA, 0xA }, // 1780
  { "__spirv_Subgroup2DBlockPrefetchINTEL", OpenCL_std, Block2DLoadStore, 0x9, 0x9 }, // 1781
  { "__spirv_Subgroup2DBlockStoreINTEL", OpenCL_std, Block2DLoadStore, 0xA, 0xA }, // 1782
  { "__spirv_SubgroupBlockReadINTEL", OpenCL_std, IntelSubgroups, 0x1, 0x1 }, // 1783
  { "__spirv_SubgroupBlockWriteINTEL", OpenCL_std, IntelSubgroups, 0x2, 0x2 }, // 1784
  { "__spirv_SubgroupImageBlockReadINTEL", OpenCL_std, IntelSubgroups, 0x2, 0x2 }, // 1785
  { "__spirv_SubgroupImageBlockWriteINTEL", OpenCL_std, IntelSubgroups, 0x3, 0x3 }, // 1786
  { "__spirv_SubgroupImageMediaBlockReadINTEL", OpenCL_std, IntelSubgroups, 0x4, 0x4 }, // 1787
  { "__spirv_SubgroupImageMediaBlockWriteINTEL", OpenCL_std, IntelSubgroups, 0x5, 0x5 }, // 1788
  { "__spirv_SubgroupMatrixMultiplyAccumulateINTEL", OpenCL_std, Group, 0x4, 0x5 }, // 1789
  { "__spirv_SubgroupShuffleDownINTEL", OpenCL_std, IntelSubgroups, 0x3, 0x3 }, // 1790
  { "__spirv_SubgroupShuffleINTEL", OpenCL_std, IntelSubgroups, 0x2, 0x2 }, // 1791
  { "__spirv_SubgroupShuffleUpINTEL", OpenCL_std, IntelSubgroups, 0x3, 0x3 }, // 1792
  { "__spirv_SubgroupShuffleXorINTEL", OpenCL_std, IntelSubgroups, 0x2, 0x2 }, // 1793
  { "__spirv_UConvert", OpenCL_std, Convert, 0x1, 0x1 }, // 1794
  { "__spirv_Unordered", OpenCL_std, Relational, 0x2, 0x2 }, // 1795
  { "__spirv_WritePipeBlockingINTEL", OpenCL_std, BlockingPipes, 0x0, 0x0 }, // 1796
  { "__sub_group_commit_read_pipe", OpenCL_std, Pipe, 0x4, 0x4 }, // 1797
  { "__sub_group_commit_write_pipe", OpenCL_std, Pipe, 0x4, 0x4 }, // 1798
  { "__sub_group_reserve_read_pipe", OpenCL_std, Pipe, 0x4, 0x4 }, // 1799
  { "__sub_group_reserve_write_pipe", OpenCL_std, Pipe, 0x4, 0x4 }, // 1800
  { "__translate_sampler_initializer", OpenCL_std, SampleImage, 0x1, 0x1 }, // 1801
  { "__work_group_commit_read_pipe", OpenCL_std, Pipe, 0x4, 0x4 }, // 1802
  { "__work_group_commit_write_pipe", OpenCL_std, Pipe, 0x4, 0x4 }, // 1803
  { "__work_group_reserve_read_pipe", OpenCL_std, Pipe, 0x4, 0x4 }, // 1804
  { "__work_group_reserve_write_pipe", OpenCL_std, Pipe, 0x4, 0x4 }, // 1805
  { "__write_pipe_2", OpenCL_std, Pipe, 0x4, 0x4 }, // 1806
  { "__write_pipe_4", OpenCL_std, Pipe, 0x6, 0x6 }, // 1807
 };

const DemangledBuiltin *lookupBuiltin(StringRef Name, unsigned Set) {
  struct IndexType {
    const char * Name;
    unsigned Set;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { "ACOS", OpenCL_std, 0 },
    { "ACOS", GLSL_std_450, 1 },
    { "ACOSH", OpenCL_std, 2 },
    { "ACOSH", GLSL_std_450, 3 },
    { "ACOSPI", OpenCL_std, 4 },
    { "ALL", OpenCL_std, 5 },
    { "ANY", OpenCL_std, 6 },
    { "ASIN", OpenCL_std, 7 },
    { "ASIN", GLSL_std_450, 8 },
    { "ASINH", OpenCL_std, 9 },
    { "ASINH", GLSL_std_450, 10 },
    { "ASINPI", OpenCL_std, 11 },
    { "ASYNC_WORK_GROUP_COPY", OpenCL_std, 12 },
    { "ASYNC_WORK_GROUP_STRIDED_COPY", OpenCL_std, 13 },
    { "ATAN", OpenCL_std, 14 },
    { "ATAN", GLSL_std_450, 15 },
    { "ATAN2", OpenCL_std, 16 },
    { "ATAN2", GLSL_std_450, 17 },
    { "ATAN2PI", OpenCL_std, 18 },
    { "ATANH", OpenCL_std, 19 },
    { "ATANH", GLSL_std_450, 20 },
    { "ATANPI", OpenCL_std, 21 },
    { "ATOMICEX__SPIRV_CHANGE", OpenCL_std, 22 },
    { "ATOMIC_ADD", OpenCL_std, 23 },
    { "ATOMIC_AND", OpenCL_std, 24 },
    { "ATOMIC_CMPXCHG", OpenCL_std, 25 },
    { "ATOMIC_COMPARE_EXCHANGE_STRONG", OpenCL_std, 26 },
    { "ATOMIC_COMPARE_EXCHANGE_STRONG_EXPLICIT", OpenCL_std, 27 },
    { "ATOMIC_COMPARE_EXCHANGE_WEAK", OpenCL_std, 28 },
    { "ATOMIC_COMPARE_EXCHANGE_WEAK_EXPLICIT", OpenCL_std, 29 },
    { "ATOMIC_EXCHANGE", OpenCL_std, 30 },
    { "ATOMIC_EXCHANGE_EXPLICIT", OpenCL_std, 31 },
    { "ATOMIC_FETCH_ADD", OpenCL_std, 32 },
    { "ATOMIC_FETCH_ADD_EXPLICIT", OpenCL_std, 33 },
    { "ATOMIC_FETCH_AND", OpenCL_std, 34 },
    { "ATOMIC_FETCH_AND_EXPLICIT", OpenCL_std, 35 },
    { "ATOMIC_FETCH_OR", OpenCL_std, 36 },
    { "ATOMIC_FETCH_OR_EXPLICIT", OpenCL_std, 37 },
    { "ATOMIC_FETCH_SUB", OpenCL_std, 38 },
    { "ATOMIC_FETCH_SUB_EXPLICIT", OpenCL_std, 39 },
    { "ATOMIC_FETCH_XOR", OpenCL_std, 40 },
    { "ATOMIC_FETCH_XOR_EXPLICIT", OpenCL_std, 41 },
    { "ATOMIC_FLAG_CLEAR", OpenCL_std, 42 },
    { "ATOMIC_FLAG_CLEAR_EXPLICIT", OpenCL_std, 43 },
    { "ATOMIC_FLAG_TEST_AND_SET", OpenCL_std, 44 },
    { "ATOMIC_FLAG_TEST_AND_SET_EXPLICIT", OpenCL_std, 45 },
    { "ATOMIC_INIT", OpenCL_std, 46 },
    { "ATOMIC_LOAD", OpenCL_std, 47 },
    { "ATOMIC_LOAD_EXPLICIT", OpenCL_std, 48 },
    { "ATOMIC_OR", OpenCL_std, 49 },
    { "ATOMIC_STORE", OpenCL_std, 50 },
    { "ATOMIC_STORE_EXPLICIT", OpenCL_std, 51 },
    { "ATOMIC_SUB", OpenCL_std, 52 },
    { "ATOMIC_WORK_ITEM_FENCE", OpenCL_std, 53 },
    { "ATOMIC_XOR", OpenCL_std, 54 },
    { "ATOM_ADD", OpenCL_std, 55 },
    { "ATOM_AND", OpenCL_std, 56 },
    { "ATOM_CMPXCHG", OpenCL_std, 57 },
    { "ATOM_OR", OpenCL_std, 58 },
    { "ATOM_SUB", OpenCL_std, 59 },
    { "ATOM_XOR", OpenCL_std, 60 },
    { "BARRIER", OpenCL_std, 61 },
    { "BITFIELD_EXTRACT_SIGNED", OpenCL_std, 62 },
    { "BITFIELD_EXTRACT_UNSIGNED", OpenCL_std, 63 },
    { "BITFIELD_INSERT", OpenCL_std, 64 },
    { "BITSELECT", OpenCL_std, 65 },
    { "BIT_REVERSE", OpenCL_std, 66 },
    { "CAPTURE_EVENT_PROFILING_INFO", OpenCL_std, 67 },
    { "CBRT", OpenCL_std, 68 },
    { "CEIL", OpenCL_std, 69 },
    { "CEIL", GLSL_std_450, 70 },
    { "CLOCK_READ_DEVICE", OpenCL_std, 71 },
    { "CLOCK_READ_HILO_DEVICE", OpenCL_std, 72 },
    { "CLOCK_READ_HILO_SUB_GROUP", OpenCL_std, 73 },
    { "CLOCK_READ_HILO_WORK_GROUP", OpenCL_std, 74 },
    { "CLOCK_READ_SUB_GROUP", OpenCL_std, 75 },
    { "CLOCK_READ_WORK_GROUP", OpenCL_std, 76 },
    { "CLZ", OpenCL_std, 77 },
    { "CONVERT_CHAR", OpenCL_std, 78 },
    { "CONVERT_CHAR16", OpenCL_std, 79 },
    { "CONVERT_CHAR16_RTE", OpenCL_std, 80 },
    { "CONVERT_CHAR16_RTN", OpenCL_std, 81 },
    { "CONVERT_CHAR16_RTP", OpenCL_std, 82 },
    { "CONVERT_CHAR16_RTZ", OpenCL_std, 83 },
    { "CONVERT_CHAR16_SAT", OpenCL_std, 84 },
    { "CONVERT_CHAR16_SAT_RTE", OpenCL_std, 85 },
    { "CONVERT_CHAR16_SAT_RTN", OpenCL_std, 86 },
    { "CONVERT_CHAR16_SAT_RTP", OpenCL_std, 87 },
    { "CONVERT_CHAR16_SAT_RTZ", OpenCL_std, 88 },
    { "CONVERT_CHAR2", OpenCL_std, 89 },
    { "CONVERT_CHAR2_RTE", OpenCL_std, 90 },
    { "CONVERT_CHAR2_RTN", OpenCL_std, 91 },
    { "CONVERT_CHAR2_RTP", OpenCL_std, 92 },
    { "CONVERT_CHAR2_RTZ", OpenCL_std, 93 },
    { "CONVERT_CHAR2_SAT", OpenCL_std, 94 },
    { "CONVERT_CHAR2_SAT_RTE", OpenCL_std, 95 },
    { "CONVERT_CHAR2_SAT_RTN", OpenCL_std, 96 },
    { "CONVERT_CHAR2_SAT_RTP", OpenCL_std, 97 },
    { "CONVERT_CHAR2_SAT_RTZ", OpenCL_std, 98 },
    { "CONVERT_CHAR3", OpenCL_std, 99 },
    { "CONVERT_CHAR3_RTE", OpenCL_std, 100 },
    { "CONVERT_CHAR3_RTN", OpenCL_std, 101 },
    { "CONVERT_CHAR3_RTP", OpenCL_std, 102 },
    { "CONVERT_CHAR3_RTZ", OpenCL_std, 103 },
    { "CONVERT_CHAR3_SAT", OpenCL_std, 104 },
    { "CONVERT_CHAR3_SAT_RTE", OpenCL_std, 105 },
    { "CONVERT_CHAR3_SAT_RTN", OpenCL_std, 106 },
    { "CONVERT_CHAR3_SAT_RTP", OpenCL_std, 107 },
    { "CONVERT_CHAR3_SAT_RTZ", OpenCL_std, 108 },
    { "CONVERT_CHAR4", OpenCL_std, 109 },
    { "CONVERT_CHAR4_RTE", OpenCL_std, 110 },
    { "CONVERT_CHAR4_RTN", OpenCL_std, 111 },
    { "CONVERT_CHAR4_RTP", OpenCL_std, 112 },
    { "CONVERT_CHAR4_RTZ", OpenCL_std, 113 },
    { "CONVERT_CHAR4_SAT", OpenCL_std, 114 },
    { "CONVERT_CHAR4_SAT_RTE", OpenCL_std, 115 },
    { "CONVERT_CHAR4_SAT_RTN", OpenCL_std, 116 },
    { "CONVERT_CHAR4_SAT_RTP", OpenCL_std, 117 },
    { "CONVERT_CHAR4_SAT_RTZ", OpenCL_std, 118 },
    { "CONVERT_CHAR8", OpenCL_std, 119 },
    { "CONVERT_CHAR8_RTE", OpenCL_std, 120 },
    { "CONVERT_CHAR8_RTN", OpenCL_std, 121 },
    { "CONVERT_CHAR8_RTP", OpenCL_std, 122 },
    { "CONVERT_CHAR8_RTZ", OpenCL_std, 123 },
    { "CONVERT_CHAR8_SAT", OpenCL_std, 124 },
    { "CONVERT_CHAR8_SAT_RTE", OpenCL_std, 125 },
    { "CONVERT_CHAR8_SAT_RTN", OpenCL_std, 126 },
    { "CONVERT_CHAR8_SAT_RTP", OpenCL_std, 127 },
    { "CONVERT_CHAR8_SAT_RTZ", OpenCL_std, 128 },
    { "CONVERT_CHAR_RTE", OpenCL_std, 129 },
    { "CONVERT_CHAR_RTN", OpenCL_std, 130 },
    { "CONVERT_CHAR_RTP", OpenCL_std, 131 },
    { "CONVERT_CHAR_RTZ", OpenCL_std, 132 },
    { "CONVERT_CHAR_SAT", OpenCL_std, 133 },
    { "CONVERT_CHAR_SAT_RTE", OpenCL_std, 134 },
    { "CONVERT_CHAR_SAT_RTN", OpenCL_std, 135 },
    { "CONVERT_CHAR_SAT_RTP", OpenCL_std, 136 },
    { "CONVERT_CHAR_SAT_RTZ", OpenCL_std, 137 },
    { "CONVERT_FLOAT", OpenCL_std, 138 },
    { "CONVERT_FLOAT16", OpenCL_std, 139 },
    { "CONVERT_FLOAT16_RTE", OpenCL_std, 140 },
    { "CONVERT_FLOAT16_RTN", OpenCL_std, 141 },
    { "CONVERT_FLOAT16_RTP", OpenCL_std, 142 },
    { "CONVERT_FLOAT16_RTZ", OpenCL_std, 143 },
    { "CONVERT_FLOAT2", OpenCL_std, 144 },
    { "CONVERT_FLOAT2_RTE", OpenCL_std, 145 },
    { "CONVERT_FLOAT2_RTN", OpenCL_std, 146 },
    { "CONVERT_FLOAT2_RTP", OpenCL_std, 147 },
    { "CONVERT_FLOAT2_RTZ", OpenCL_std, 148 },
    { "CONVERT_FLOAT3", OpenCL_std, 149 },
    { "CONVERT_FLOAT3_RTE", OpenCL_std, 150 },
    { "CONVERT_FLOAT3_RTN", OpenCL_std, 151 },
    { "CONVERT_FLOAT3_RTP", OpenCL_std, 152 },
    { "CONVERT_FLOAT3_RTZ", OpenCL_std, 153 },
    { "CONVERT_FLOAT4", OpenCL_std, 154 },
    { "CONVERT_FLOAT4_RTE", OpenCL_std, 155 },
    { "CONVERT_FLOAT4_RTN", OpenCL_std, 156 },
    { "CONVERT_FLOAT4_RTP", OpenCL_std, 157 },
    { "CONVERT_FLOAT4_RTZ", OpenCL_std, 158 },
    { "CONVERT_FLOAT8", OpenCL_std, 159 },
    { "CONVERT_FLOAT8_RTE", OpenCL_std, 160 },
    { "CONVERT_FLOAT8_RTN", OpenCL_std, 161 },
    { "CONVERT_FLOAT8_RTP", OpenCL_std, 162 },
    { "CONVERT_FLOAT8_RTZ", OpenCL_std, 163 },
    { "CONVERT_FLOAT_RTE", OpenCL_std, 164 },
    { "CONVERT_FLOAT_RTN", OpenCL_std, 165 },
    { "CONVERT_FLOAT_RTP", OpenCL_std, 166 },
    { "CONVERT_FLOAT_RTZ", OpenCL_std, 167 },
    { "CONVERT_INT", OpenCL_std, 168 },
    { "CONVERT_INT16", OpenCL_std, 169 },
    { "CONVERT_INT16_RTE", OpenCL_std, 170 },
    { "CONVERT_INT16_RTN", OpenCL_std, 171 },
    { "CONVERT_INT16_RTP", OpenCL_std, 172 },
    { "CONVERT_INT16_RTZ", OpenCL_std, 173 },
    { "CONVERT_INT16_SAT", OpenCL_std, 174 },
    { "CONVERT_INT16_SAT_RTE", OpenCL_std, 175 },
    { "CONVERT_INT16_SAT_RTN", OpenCL_std, 176 },
    { "CONVERT_INT16_SAT_RTP", OpenCL_std, 177 },
    { "CONVERT_INT16_SAT_RTZ", OpenCL_std, 178 },
    { "CONVERT_INT2", OpenCL_std, 179 },
    { "CONVERT_INT2_RTE", OpenCL_std, 180 },
    { "CONVERT_INT2_RTN", OpenCL_std, 181 },
    { "CONVERT_INT2_RTP", OpenCL_std, 182 },
    { "CONVERT_INT2_RTZ", OpenCL_std, 183 },
    { "CONVERT_INT2_SAT", OpenCL_std, 184 },
    { "CONVERT_INT2_SAT_RTE", OpenCL_std, 185 },
    { "CONVERT_INT2_SAT_RTN", OpenCL_std, 186 },
    { "CONVERT_INT2_SAT_RTP", OpenCL_std, 187 },
    { "CONVERT_INT2_SAT_RTZ", OpenCL_std, 188 },
    { "CONVERT_INT3", OpenCL_std, 189 },
    { "CONVERT_INT3_RTE", OpenCL_std, 190 },
    { "CONVERT_INT3_RTN", OpenCL_std, 191 },
    { "CONVERT_INT3_RTP", OpenCL_std, 192 },
    { "CONVERT_INT3_RTZ", OpenCL_std, 193 },
    { "CONVERT_INT3_SAT", OpenCL_std, 194 },
    { "CONVERT_INT3_SAT_RTE", OpenCL_std, 195 },
    { "CONVERT_INT3_SAT_RTN", OpenCL_std, 196 },
    { "CONVERT_INT3_SAT_RTP", OpenCL_std, 197 },
    { "CONVERT_INT3_SAT_RTZ", OpenCL_std, 198 },
    { "CONVERT_INT4", OpenCL_std, 199 },
    { "CONVERT_INT4_RTE", OpenCL_std, 200 },
    { "CONVERT_INT4_RTN", OpenCL_std, 201 },
    { "CONVERT_INT4_RTP", OpenCL_std, 202 },
    { "CONVERT_INT4_RTZ", OpenCL_std, 203 },
    { "CONVERT_INT4_SAT", OpenCL_std, 204 },
    { "CONVERT_INT4_SAT_RTE", OpenCL_std, 205 },
    { "CONVERT_INT4_SAT_RTN", OpenCL_std, 206 },
    { "CONVERT_INT4_SAT_RTP", OpenCL_std, 207 },
    { "CONVERT_INT4_SAT_RTZ", OpenCL_std, 208 },
    { "CONVERT_INT8", OpenCL_std, 209 },
    { "CONVERT_INT8_RTE", OpenCL_std, 210 },
    { "CONVERT_INT8_RTN", OpenCL_std, 211 },
    { "CONVERT_INT8_RTP", OpenCL_std, 212 },
    { "CONVERT_INT8_RTZ", OpenCL_std, 213 },
    { "CONVERT_INT8_SAT", OpenCL_std, 214 },
    { "CONVERT_INT8_SAT_RTE", OpenCL_std, 215 },
    { "CONVERT_INT8_SAT_RTN", OpenCL_std, 216 },
    { "CONVERT_INT8_SAT_RTP", OpenCL_std, 217 },
    { "CONVERT_INT8_SAT_RTZ", OpenCL_std, 218 },
    { "CONVERT_INT_RTE", OpenCL_std, 219 },
    { "CONVERT_INT_RTN", OpenCL_std, 220 },
    { "CONVERT_INT_RTP", OpenCL_std, 221 },
    { "CONVERT_INT_RTZ", OpenCL_std, 222 },
    { "CONVERT_INT_SAT", OpenCL_std, 223 },
    { "CONVERT_INT_SAT_RTE", OpenCL_std, 224 },
    { "CONVERT_INT_SAT_RTN", OpenCL_std, 225 },
    { "CONVERT_INT_SAT_RTP", OpenCL_std, 226 },
    { "CONVERT_INT_SAT_RTZ", OpenCL_std, 227 },
    { "CONVERT_LONG", OpenCL_std, 228 },
    { "CONVERT_LONG16", OpenCL_std, 229 },
    { "CONVERT_LONG16_RTE", OpenCL_std, 230 },
    { "CONVERT_LONG16_RTN", OpenCL_std, 231 },
    { "CONVERT_LONG16_RTP", OpenCL_std, 232 },
    { "CONVERT_LONG16_RTZ", OpenCL_std, 233 },
    { "CONVERT_LONG16_SAT", OpenCL_std, 234 },
    { "CONVERT_LONG16_SAT_RTE", OpenCL_std, 235 },
    { "CONVERT_LONG16_SAT_RTN", OpenCL_std, 236 },
    { "CONVERT_LONG16_SAT_RTP", OpenCL_std, 237 },
    { "CONVERT_LONG16_SAT_RTZ", OpenCL_std, 238 },
    { "CONVERT_LONG2", OpenCL_std, 239 },
    { "CONVERT_LONG2_RTE", OpenCL_std, 240 },
    { "CONVERT_LONG2_RTN", OpenCL_std, 241 },
    { "CONVERT_LONG2_RTP", OpenCL_std, 242 },
    { "CONVERT_LONG2_RTZ", OpenCL_std, 243 },
    { "CONVERT_LONG2_SAT", OpenCL_std, 244 },
    { "CONVERT_LONG2_SAT_RTE", OpenCL_std, 245 },
    { "CONVERT_LONG2_SAT_RTN", OpenCL_std, 246 },
    { "CONVERT_LONG2_SAT_RTP", OpenCL_std, 247 },
    { "CONVERT_LONG2_SAT_RTZ", OpenCL_std, 248 },
    { "CONVERT_LONG3", OpenCL_std, 249 },
    { "CONVERT_LONG3_RTE", OpenCL_std, 250 },
    { "CONVERT_LONG3_RTN", OpenCL_std, 251 },
    { "CONVERT_LONG3_RTP", OpenCL_std, 252 },
    { "CONVERT_LONG3_RTZ", OpenCL_std, 253 },
    { "CONVERT_LONG3_SAT", OpenCL_std, 254 },
    { "CONVERT_LONG3_SAT_RTE", OpenCL_std, 255 },
    { "CONVERT_LONG3_SAT_RTN", OpenCL_std, 256 },
    { "CONVERT_LONG3_SAT_RTP", OpenCL_std, 257 },
    { "CONVERT_LONG3_SAT_RTZ", OpenCL_std, 258 },
    { "CONVERT_LONG4", OpenCL_std, 259 },
    { "CONVERT_LONG4_RTE", OpenCL_std, 260 },
    { "CONVERT_LONG4_RTN", OpenCL_std, 261 },
    { "CONVERT_LONG4_RTP", OpenCL_std, 262 },
    { "CONVERT_LONG4_RTZ", OpenCL_std, 263 },
    { "CONVERT_LONG4_SAT", OpenCL_std, 264 },
    { "CONVERT_LONG4_SAT_RTE", OpenCL_std, 265 },
    { "CONVERT_LONG4_SAT_RTN", OpenCL_std, 266 },
    { "CONVERT_LONG4_SAT_RTP", OpenCL_std, 267 },
    { "CONVERT_LONG4_SAT_RTZ", OpenCL_std, 268 },
    { "CONVERT_LONG8", OpenCL_std, 269 },
    { "CONVERT_LONG8_RTE", OpenCL_std, 270 },
    { "CONVERT_LONG8_RTN", OpenCL_std, 271 },
    { "CONVERT_LONG8_RTP", OpenCL_std, 272 },
    { "CONVERT_LONG8_RTZ", OpenCL_std, 273 },
    { "CONVERT_LONG8_SAT", OpenCL_std, 274 },
    { "CONVERT_LONG8_SAT_RTE", OpenCL_std, 275 },
    { "CONVERT_LONG8_SAT_RTN", OpenCL_std, 276 },
    { "CONVERT_LONG8_SAT_RTP", OpenCL_std, 277 },
    { "CONVERT_LONG8_SAT_RTZ", OpenCL_std, 278 },
    { "CONVERT_LONG_RTE", OpenCL_std, 279 },
    { "CONVERT_LONG_RTN", OpenCL_std, 280 },
    { "CONVERT_LONG_RTP", OpenCL_std, 281 },
    { "CONVERT_LONG_RTZ", OpenCL_std, 282 },
    { "CONVERT_LONG_SAT", OpenCL_std, 283 },
    { "CONVERT_LONG_SAT_RTE", OpenCL_std, 284 },
    { "CONVERT_LONG_SAT_RTN", OpenCL_std, 285 },
    { "CONVERT_LONG_SAT_RTP", OpenCL_std, 286 },
    { "CONVERT_LONG_SAT_RTZ", OpenCL_std, 287 },
    { "CONVERT_SHORT", OpenCL_std, 288 },
    { "CONVERT_SHORT16", OpenCL_std, 289 },
    { "CONVERT_SHORT16_RTE", OpenCL_std, 290 },
    { "CONVERT_SHORT16_RTN", OpenCL_std, 291 },
    { "CONVERT_SHORT16_RTP", OpenCL_std, 292 },
    { "CONVERT_SHORT16_RTZ", OpenCL_std, 293 },
    { "CONVERT_SHORT16_SAT", OpenCL_std, 294 },
    { "CONVERT_SHORT16_SAT_RTE", OpenCL_std, 295 },
    { "CONVERT_SHORT16_SAT_RTN", OpenCL_std, 296 },
    { "CONVERT_SHORT16_SAT_RTP", OpenCL_std, 297 },
    { "CONVERT_SHORT16_SAT_RTZ", OpenCL_std, 298 },
    { "CONVERT_SHORT2", OpenCL_std, 299 },
    { "CONVERT_SHORT2_RTE", OpenCL_std, 300 },
    { "CONVERT_SHORT2_RTN", OpenCL_std, 301 },
    { "CONVERT_SHORT2_RTP", OpenCL_std, 302 },
    { "CONVERT_SHORT2_RTZ", OpenCL_std, 303 },
    { "CONVERT_SHORT2_SAT", OpenCL_std, 304 },
    { "CONVERT_SHORT2_SAT_RTE", OpenCL_std, 305 },
    { "CONVERT_SHORT2_SAT_RTN", OpenCL_std, 306 },
    { "CONVERT_SHORT2_SAT_RTP", OpenCL_std, 307 },
    { "CONVERT_SHORT2_SAT_RTZ", OpenCL_std, 308 },
    { "CONVERT_SHORT3", OpenCL_std, 309 },
    { "CONVERT_SHORT3_RTE", OpenCL_std, 310 },
    { "CONVERT_SHORT3_RTN", OpenCL_std, 311 },
    { "CONVERT_SHORT3_RTP", OpenCL_std, 312 },
    { "CONVERT_SHORT3_RTZ", OpenCL_std, 313 },
    { "CONVERT_SHORT3_SAT", OpenCL_std, 314 },
    { "CONVERT_SHORT3_SAT_RTE", OpenCL_std, 315 },
    { "CONVERT_SHORT3_SAT_RTN", OpenCL_std, 316 },
    { "CONVERT_SHORT3_SAT_RTP", OpenCL_std, 317 },
    { "CONVERT_SHORT3_SAT_RTZ", OpenCL_std, 318 },
    { "CONVERT_SHORT4", OpenCL_std, 319 },
    { "CONVERT_SHORT4_RTE", OpenCL_std, 320 },
    { "CONVERT_SHORT4_RTN", OpenCL_std, 321 },
    { "CONVERT_SHORT4_RTP", OpenCL_std, 322 },
    { "CONVERT_SHORT4_RTZ", OpenCL_std, 323 },
    { "CONVERT_SHORT4_SAT", OpenCL_std, 324 },
    { "CONVERT_SHORT4_SAT_RTE", OpenCL_std, 325 },
    { "CONVERT_SHORT4_SAT_RTN", OpenCL_std, 326 },
    { "CONVERT_SHORT4_SAT_RTP", OpenCL_std, 327 },
    { "CONVERT_SHORT4_SAT_RTZ", OpenCL_std, 328 },
    { "CONVERT_SHORT8", OpenCL_std, 329 },
    { "CONVERT_SHORT8_RTE", OpenCL_std, 330 },
    { "CONVERT_SHORT8_RTN", OpenCL_std, 331 },
    { "CONVERT_SHORT8_RTP", OpenCL_std, 332 },
    { "CONVERT_SHORT8_RTZ", OpenCL_std, 333 },
    { "CONVERT_SHORT8_SAT", OpenCL_std, 334 },
    { "CONVERT_SHORT8_SAT_RTE", OpenCL_std, 335 },
    { "CONVERT_SHORT8_SAT_RTN", OpenCL_std, 336 },
    { "CONVERT_SHORT8_SAT_RTP", OpenCL_std, 337 },
    { "CONVERT_SHORT8_SAT_RTZ", OpenCL_std, 338 },
    { "CONVERT_SHORT_RTE", OpenCL_std, 339 },
    { "CONVERT_SHORT_RTN", OpenCL_std, 340 },
    { "CONVERT_SHORT_RTP", OpenCL_std, 341 },
    { "CONVERT_SHORT_RTZ", OpenCL_std, 342 },
    { "CONVERT_SHORT_SAT", OpenCL_std, 343 },
    { "CONVERT_SHORT_SAT_RTE", OpenCL_std, 344 },
    { "CONVERT_SHORT_SAT_RTN", OpenCL_std, 345 },
    { "CONVERT_SHORT_SAT_RTP", OpenCL_std, 346 },
    { "CONVERT_SHORT_SAT_RTZ", OpenCL_std, 347 },
    { "CONVERT_UCHAR", OpenCL_std, 348 },
    { "CONVERT_UCHAR16", OpenCL_std, 349 },
    { "CONVERT_UCHAR16_RTE", OpenCL_std, 350 },
    { "CONVERT_UCHAR16_RTN", OpenCL_std, 351 },
    { "CONVERT_UCHAR16_RTP", OpenCL_std, 352 },
    { "CONVERT_UCHAR16_RTZ", OpenCL_std, 353 },
    { "CONVERT_UCHAR16_SAT", OpenCL_std, 354 },
    { "CONVERT_UCHAR16_SAT_RTE", OpenCL_std, 355 },
    { "CONVERT_UCHAR16_SAT_RTN", OpenCL_std, 356 },
    { "CONVERT_UCHAR16_SAT_RTP", OpenCL_std, 357 },
    { "CONVERT_UCHAR16_SAT_RTZ", OpenCL_std, 358 },
    { "CONVERT_UCHAR2", OpenCL_std, 359 },
    { "CONVERT_UCHAR2_RTE", OpenCL_std, 360 },
    { "CONVERT_UCHAR2_RTN", OpenCL_std, 361 },
    { "CONVERT_UCHAR2_RTP", OpenCL_std, 362 },
    { "CONVERT_UCHAR2_RTZ", OpenCL_std, 363 },
    { "CONVERT_UCHAR2_SAT", OpenCL_std, 364 },
    { "CONVERT_UCHAR2_SAT_RTE", OpenCL_std, 365 },
    { "CONVERT_UCHAR2_SAT_RTN", OpenCL_std, 366 },
    { "CONVERT_UCHAR2_SAT_RTP", OpenCL_std, 367 },
    { "CONVERT_UCHAR2_SAT_RTZ", OpenCL_std, 368 },
    { "CONVERT_UCHAR3", OpenCL_std, 369 },
    { "CONVERT_UCHAR3_RTE", OpenCL_std, 370 },
    { "CONVERT_UCHAR3_RTN", OpenCL_std, 371 },
    { "CONVERT_UCHAR3_RTP", OpenCL_std, 372 },
    { "CONVERT_UCHAR3_RTZ", OpenCL_std, 373 },
    { "CONVERT_UCHAR3_SAT", OpenCL_std, 374 },
    { "CONVERT_UCHAR3_SAT_RTE", OpenCL_std, 375 },
    { "CONVERT_UCHAR3_SAT_RTN", OpenCL_std, 376 },
    { "CONVERT_UCHAR3_SAT_RTP", OpenCL_std, 377 },
    { "CONVERT_UCHAR3_SAT_RTZ", OpenCL_std, 378 },
    { "CONVERT_UCHAR4", OpenCL_std, 379 },
    { "CONVERT_UCHAR4_RTE", OpenCL_std, 380 },
    { "CONVERT_UCHAR4_RTN", OpenCL_std, 381 },
    { "CONVERT_UCHAR4_RTP", OpenCL_std, 382 },
    { "CONVERT_UCHAR4_RTZ", OpenCL_std, 383 },
    { "CONVERT_UCHAR4_SAT", OpenCL_std, 384 },
    { "CONVERT_UCHAR4_SAT_RTE", OpenCL_std, 385 },
    { "CONVERT_UCHAR4_SAT_RTN", OpenCL_std, 386 },
    { "CONVERT_UCHAR4_SAT_RTP", OpenCL_std, 387 },
    { "CONVERT_UCHAR4_SAT_RTZ", OpenCL_std, 388 },
    { "CONVERT_UCHAR8", OpenCL_std, 389 },
    { "CONVERT_UCHAR8_RTE", OpenCL_std, 390 },
    { "CONVERT_UCHAR8_RTN", OpenCL_std, 391 },
    { "CONVERT_UCHAR8_RTP", OpenCL_std, 392 },
    { "CONVERT_UCHAR8_RTZ", OpenCL_std, 393 },
    { "CONVERT_UCHAR8_SAT", OpenCL_std, 394 },
    { "CONVERT_UCHAR8_SAT_RTE", OpenCL_std, 395 },
    { "CONVERT_UCHAR8_SAT_RTN", OpenCL_std, 396 },
    { "CONVERT_UCHAR8_SAT_RTP", OpenCL_std, 397 },
    { "CONVERT_UCHAR8_SAT_RTZ", OpenCL_std, 398 },
    { "CONVERT_UCHAR_RTE", OpenCL_std, 399 },
    { "CONVERT_UCHAR_RTN", OpenCL_std, 400 },
    { "CONVERT_UCHAR_RTP", OpenCL_std, 401 },
    { "CONVERT_UCHAR_RTZ", OpenCL_std, 402 },
    { "CONVERT_UCHAR_SAT", OpenCL_std, 403 },
    { "CONVERT_UCHAR_SAT_RTE", OpenCL_std, 404 },
    { "CONVERT_UCHAR_SAT_RTN", OpenCL_std, 405 },
    { "CONVERT_UCHAR_SAT_RTP", OpenCL_std, 406 },
    { "CONVERT_UCHAR_SAT_RTZ", OpenCL_std, 407 },
    { "CONVERT_UINT", OpenCL_std, 408 },
    { "CONVERT_UINT16", OpenCL_std, 409 },
    { "CONVERT_UINT16_RTE", OpenCL_std, 410 },
    { "CONVERT_UINT16_RTN", OpenCL_std, 411 },
    { "CONVERT_UINT16_RTP", OpenCL_std, 412 },
    { "CONVERT_UINT16_RTZ", OpenCL_std, 413 },
    { "CONVERT_UINT16_SAT", OpenCL_std, 414 },
    { "CONVERT_UINT16_SAT_RTE", OpenCL_std, 415 },
    { "CONVERT_UINT16_SAT_RTN", OpenCL_std, 416 },
    { "CONVERT_UINT16_SAT_RTP", OpenCL_std, 417 },
    { "CONVERT_UINT16_SAT_RTZ", OpenCL_std, 418 },
    { "CONVERT_UINT2", OpenCL_std, 419 },
    { "CONVERT_UINT2_RTE", OpenCL_std, 420 },
    { "CONVERT_UINT2_RTN", OpenCL_std, 421 },
    { "CONVERT_UINT2_RTP", OpenCL_std, 422 },
    { "CONVERT_UINT2_RTZ", OpenCL_std, 423 },
    { "CONVERT_UINT2_SAT", OpenCL_std, 424 },
    { "CONVERT_UINT2_SAT_RTE", OpenCL_std, 425 },
    { "CONVERT_UINT2_SAT_RTN", OpenCL_std, 426 },
    { "CONVERT_UINT2_SAT_RTP", OpenCL_std, 427 },
    { "CONVERT_UINT2_SAT_RTZ", OpenCL_std, 428 },
    { "CONVERT_UINT3", OpenCL_std, 429 },
    { "CONVERT_UINT3_RTE", OpenCL_std, 430 },
    { "CONVERT_UINT3_RTN", OpenCL_std, 431 },
    { "CONVERT_UINT3_RTP", OpenCL_std, 432 },
    { "CONVERT_UINT3_RTZ", OpenCL_std, 433 },
    { "CONVERT_UINT3_SAT", OpenCL_std, 434 },
    { "CONVERT_UINT3_SAT_RTE", OpenCL_std, 435 },
    { "CONVERT_UINT3_SAT_RTN", OpenCL_std, 436 },
    { "CONVERT_UINT3_SAT_RTP", OpenCL_std, 437 },
    { "CONVERT_UINT3_SAT_RTZ", OpenCL_std, 438 },
    { "CONVERT_UINT4", OpenCL_std, 439 },
    { "CONVERT_UINT4_RTE", OpenCL_std, 440 },
    { "CONVERT_UINT4_RTN", OpenCL_std, 441 },
    { "CONVERT_UINT4_RTP", OpenCL_std, 442 },
    { "CONVERT_UINT4_RTZ", OpenCL_std, 443 },
    { "CONVERT_UINT4_SAT", OpenCL_std, 444 },
    { "CONVERT_UINT4_SAT_RTE", OpenCL_std, 445 },
    { "CONVERT_UINT4_SAT_RTN", OpenCL_std, 446 },
    { "CONVERT_UINT4_SAT_RTP", OpenCL_std, 447 },
    { "CONVERT_UINT4_SAT_RTZ", OpenCL_std, 448 },
    { "CONVERT_UINT8", OpenCL_std, 449 },
    { "CONVERT_UINT8_RTE", OpenCL_std, 450 },
    { "CONVERT_UINT8_RTN", OpenCL_std, 451 },
    { "CONVERT_UINT8_RTP", OpenCL_std, 452 },
    { "CONVERT_UINT8_RTZ", OpenCL_std, 453 },
    { "CONVERT_UINT8_SAT", OpenCL_std, 454 },
    { "CONVERT_UINT8_SAT_RTE", OpenCL_std, 455 },
    { "CONVERT_UINT8_SAT_RTN", OpenCL_std, 456 },
    { "CONVERT_UINT8_SAT_RTP", OpenCL_std, 457 },
    { "CONVERT_UINT8_SAT_RTZ", OpenCL_std, 458 },
    { "CONVERT_UINT_RTE", OpenCL_std, 459 },
    { "CONVERT_UINT_RTN", OpenCL_std, 460 },
    { "CONVERT_UINT_RTP", OpenCL_std, 461 },
    { "CONVERT_UINT_RTZ", OpenCL_std, 462 },
    { "CONVERT_UINT_SAT", OpenCL_std, 463 },
    { "CONVERT_UINT_SAT_RTE", OpenCL_std, 464 },
    { "CONVERT_UINT_SAT_RTN", OpenCL_std, 465 },
    { "CONVERT_UINT_SAT_RTP", OpenCL_std, 466 },
    { "CONVERT_UINT_SAT_RTZ", OpenCL_std, 467 },
    { "CONVERT_ULONG", OpenCL_std, 468 },
    { "CONVERT_ULONG16", OpenCL_std, 469 },
    { "CONVERT_ULONG16_RTE", OpenCL_std, 470 },
    { "CONVERT_ULONG16_RTN", OpenCL_std, 471 },
    { "CONVERT_ULONG16_RTP", OpenCL_std, 472 },
    { "CONVERT_ULONG16_RTZ", OpenCL_std, 473 },
    { "CONVERT_ULONG16_SAT", OpenCL_std, 474 },
    { "CONVERT_ULONG16_SAT_RTE", OpenCL_std, 475 },
    { "CONVERT_ULONG16_SAT_RTN", OpenCL_std, 476 },
    { "CONVERT_ULONG16_SAT_RTP", OpenCL_std, 477 },
    { "CONVERT_ULONG16_SAT_RTZ", OpenCL_std, 478 },
    { "CONVERT_ULONG2", OpenCL_std, 479 },
    { "CONVERT_ULONG2_RTE", OpenCL_std, 480 },
    { "CONVERT_ULONG2_RTN", OpenCL_std, 481 },
    { "CONVERT_ULONG2_RTP", OpenCL_std, 482 },
    { "CONVERT_ULONG2_RTZ", OpenCL_std, 483 },
    { "CONVERT_ULONG2_SAT", OpenCL_std, 484 },
    { "CONVERT_ULONG2_SAT_RTE", OpenCL_std, 485 },
    { "CONVERT_ULONG2_SAT_RTN", OpenCL_std, 486 },
    { "CONVERT_ULONG2_SAT_RTP", OpenCL_std, 487 },
    { "CONVERT_ULONG2_SAT_RTZ", OpenCL_std, 488 },
    { "CONVERT_ULONG3", OpenCL_std, 489 },
    { "CONVERT_ULONG3_RTE", OpenCL_std, 490 },
    { "CONVERT_ULONG3_RTN", OpenCL_std, 491 },
    { "CONVERT_ULONG3_RTP", OpenCL_std, 492 },
    { "CONVERT_ULONG3_RTZ", OpenCL_std, 493 },
    { "CONVERT_ULONG3_SAT", OpenCL_std, 494 },
    { "CONVERT_ULONG3_SAT_RTE", OpenCL_std, 495 },
    { "CONVERT_ULONG3_SAT_RTN", OpenCL_std, 496 },
    { "CONVERT_ULONG3_SAT_RTP", OpenCL_std, 497 },
    { "CONVERT_ULONG3_SAT_RTZ", OpenCL_std, 498 },
    { "CONVERT_ULONG4", OpenCL_std, 499 },
    { "CONVERT_ULONG4_RTE", OpenCL_std, 500 },
    { "CONVERT_ULONG4_RTN", OpenCL_std, 501 },
    { "CONVERT_ULONG4_RTP", OpenCL_std, 502 },
    { "CONVERT_ULONG4_RTZ", OpenCL_std, 503 },
    { "CONVERT_ULONG4_SAT", OpenCL_std, 504 },
    { "CONVERT_ULONG4_SAT_RTE", OpenCL_std, 505 },
    { "CONVERT_ULONG4_SAT_RTN", OpenCL_std, 506 },
    { "CONVERT_ULONG4_SAT_RTP", OpenCL_std, 507 },
    { "CONVERT_ULONG4_SAT_RTZ", OpenCL_std, 508 },
    { "CONVERT_ULONG8", OpenCL_std, 509 },
    { "CONVERT_ULONG8_RTE", OpenCL_std, 510 },
    { "CONVERT_ULONG8_RTN", OpenCL_std, 511 },
    { "CONVERT_ULONG8_RTP", OpenCL_std, 512 },
    { "CONVERT_ULONG8_RTZ", OpenCL_std, 513 },
    { "CONVERT_ULONG8_SAT", OpenCL_std, 514 },
    { "CONVERT_ULONG8_SAT_RTE", OpenCL_std, 515 },
    { "CONVERT_ULONG8_SAT_RTN", OpenCL_std, 516 },
    { "CONVERT_ULONG8_SAT_RTP", OpenCL_std, 517 },
    { "CONVERT_ULONG8_SAT_RTZ", OpenCL_std, 518 },
    { "CONVERT_ULONG_RTE", OpenCL_std, 519 },
    { "CONVERT_ULONG_RTN", OpenCL_std, 520 },
    { "CONVERT_ULONG_RTP", OpenCL_std, 521 },
    { "CONVERT_ULONG_RTZ", OpenCL_std, 522 },
    { "CONVERT_ULONG_SAT", OpenCL_std, 523 },
    { "CONVERT_ULONG_SAT_RTE", OpenCL_std, 524 },
    { "CONVERT_ULONG_SAT_RTN", OpenCL_std, 525 },
    { "CONVERT_ULONG_SAT_RTP", OpenCL_std, 526 },
    { "CONVERT_ULONG_SAT_RTZ", OpenCL_std, 527 },
    { "CONVERT_USHORT", OpenCL_std, 528 },
    { "CONVERT_USHORT16", OpenCL_std, 529 },
    { "CONVERT_USHORT16_RTE", OpenCL_std, 530 },
    { "CONVERT_USHORT16_RTN", OpenCL_std, 531 },
    { "CONVERT_USHORT16_RTP", OpenCL_std, 532 },
    { "CONVERT_USHORT16_RTZ", OpenCL_std, 533 },
    { "CONVERT_USHORT16_SAT", OpenCL_std, 534 },
    { "CONVERT_USHORT16_SAT_RTE", OpenCL_std, 535 },
    { "CONVERT_USHORT16_SAT_RTN", OpenCL_std, 536 },
    { "CONVERT_USHORT16_SAT_RTP", OpenCL_std, 537 },
    { "CONVERT_USHORT16_SAT_RTZ", OpenCL_std, 538 },
    { "CONVERT_USHORT2", OpenCL_std, 539 },
    { "CONVERT_USHORT2_RTE", OpenCL_std, 540 },
    { "CONVERT_USHORT2_RTN", OpenCL_std, 541 },
    { "CONVERT_USHORT2_RTP", OpenCL_std, 542 },
    { "CONVERT_USHORT2_RTZ", OpenCL_std, 543 },
    { "CONVERT_USHORT2_SAT", OpenCL_std, 544 },
    { "CONVERT_USHORT2_SAT_RTE", OpenCL_std, 545 },
    { "CONVERT_USHORT2_SAT_RTN", OpenCL_std, 546 },
    { "CONVERT_USHORT2_SAT_RTP", OpenCL_std, 547 },
    { "CONVERT_USHORT2_SAT_RTZ", OpenCL_std, 548 },
    { "CONVERT_USHORT3", OpenCL_std, 549 },
    { "CONVERT_USHORT3_RTE", OpenCL_std, 550 },
    { "CONVERT_USHORT3_RTN", OpenCL_std, 551 },
    { "CONVERT_USHORT3_RTP", OpenCL_std, 552 },
    { "CONVERT_USHORT3_RTZ", OpenCL_std, 553 },
    { "CONVERT_USHORT3_SAT", OpenCL_std, 554 },
    { "CONVERT_USHORT3_SAT_RTE", OpenCL_std, 555 },
    { "CONVERT_USHORT3_SAT_RTN", OpenCL_std, 556 },
    { "CONVERT_USHORT3_SAT_RTP", OpenCL_std, 557 },
    { "CONVERT_USHORT3_SAT_RTZ", OpenCL_std, 558 },
    { "CONVERT_USHORT4", OpenCL_std, 559 },
    { "CONVERT_USHORT4_RTE", OpenCL_std, 560 },
    { "CONVERT_USHORT4_RTN", OpenCL_std, 561 },
    { "CONVERT_USHORT4_RTP", OpenCL_std, 562 },
    { "CONVERT_USHORT4_RTZ", OpenCL_std, 563 },
    { "CONVERT_USHORT4_SAT", OpenCL_std, 564 },
    { "CONVERT_USHORT4_SAT_RTE", OpenCL_std, 565 },
    { "CONVERT_USHORT4_SAT_RTN", OpenCL_std, 566 },
    { "CONVERT_USHORT4_SAT_RTP", OpenCL_std, 567 },
    { "CONVERT_USHORT4_SAT_RTZ", OpenCL_std, 568 },
    { "CONVERT_USHORT8", OpenCL_std, 569 },
    { "CONVERT_USHORT8_RTE", OpenCL_std, 570 },
    { "CONVERT_USHORT8_RTN", OpenCL_std, 571 },
    { "CONVERT_USHORT8_RTP", OpenCL_std, 572 },
    { "CONVERT_USHORT8_RTZ", OpenCL_std, 573 },
    { "CONVERT_USHORT8_SAT", OpenCL_std, 574 },
    { "CONVERT_USHORT8_SAT_RTE", OpenCL_std, 575 },
    { "CONVERT_USHORT8_SAT_RTN", OpenCL_std, 576 },
    { "CONVERT_USHORT8_SAT_RTP", OpenCL_std, 577 },
    { "CONVERT_USHORT8_SAT_RTZ", OpenCL_std, 578 },
    { "CONVERT_USHORT_RTE", OpenCL_std, 579 },
    { "CONVERT_USHORT_RTN", OpenCL_std, 580 },
    { "CONVERT_USHORT_RTP", OpenCL_std, 581 },
    { "CONVERT_USHORT_RTZ", OpenCL_std, 582 },
    { "CONVERT_USHORT_SAT", OpenCL_std, 583 },
    { "CONVERT_USHORT_SAT_RTE", OpenCL_std, 584 },
    { "CONVERT_USHORT_SAT_RTN", OpenCL_std, 585 },
    { "CONVERT_USHORT_SAT_RTP", OpenCL_std, 586 },
    { "CONVERT_USHORT_SAT_RTZ", OpenCL_std, 587 },
    { "COPYSIGN", OpenCL_std, 588 },
    { "COS", OpenCL_std, 589 },
    { "COS", GLSL_std_450, 590 },
    { "COSH", OpenCL_std, 591 },
    { "COSH", GLSL_std_450, 592 },
    { "COSPI", OpenCL_std, 593 },
    { "CREATE_USER_EVENT", OpenCL_std, 594 },
    { "CROSS", OpenCL_std, 595 },
    { "CROSS", GLSL_std_450, 596 },
    { "CTZ", OpenCL_std, 597 },
    { "DEBUGBUILDIDENTIFIER", NonSemantic_Shader_DebugInfo_100, 598 },
    { "DEBUGCOMPILATIONUNIT", NonSemantic_Shader_DebugInfo_100, 599 },
    { "DEBUGDECLARE", NonSemantic_Shader_DebugInfo_100, 600 },
    { "DEBUGENTRYPOINT", NonSemantic_Shader_DebugInfo_100, 601 },
    { "DEBUGEXPRESSION", NonSemantic_Shader_DebugInfo_100, 602 },
    { "DEBUGFUNCTION", NonSemantic_Shader_DebugInfo_100, 603 },
    { "DEBUGFUNCTIONDECLARATION", NonSemantic_Shader_DebugInfo_100, 604 },
    { "DEBUGFUNCTIONDEFINITION", NonSemantic_Shader_DebugInfo_100, 605 },
    { "DEBUGGLOBALVARIABLE", NonSemantic_Shader_DebugInfo_100, 606 },
    { "DEBUGIMPORTEDENTITY", NonSemantic_Shader_DebugInfo_100, 607 },
    { "DEBUGINFONONE", NonSemantic_Shader_DebugInfo_100, 608 },
    { "DEBUGINLINEDAT", NonSemantic_Shader_DebugInfo_100, 609 },
    { "DEBUGINLINEDVARIABLE", NonSemantic_Shader_DebugInfo_100, 610 },
    { "DEBUGLEXICALBLOCK", NonSemantic_Shader_DebugInfo_100, 611 },
    { "DEBUGLEXICALBLOCKDISCRIMINATOR", NonSemantic_Shader_DebugInfo_100, 612 },
    { "DEBUGLINE", NonSemantic_Shader_DebugInfo_100, 613 },
    { "DEBUGLOCALVARIABLE", NonSemantic_Shader_DebugInfo_100, 614 },
    { "DEBUGMACRODEF", NonSemantic_Shader_DebugInfo_100, 615 },
    { "DEBUGMACROUNDEF", NonSemantic_Shader_DebugInfo_100, 616 },
    { "DEBUGNOLINE", NonSemantic_Shader_DebugInfo_100, 617 },
    { "DEBUGNOSCOPE", NonSemantic_Shader_DebugInfo_100, 618 },
    { "DEBUGOPERATION", NonSemantic_Shader_DebugInfo_100, 619 },
    { "DEBUGSCOPE", NonSemantic_Shader_DebugInfo_100, 620 },
    { "DEBUGSOURCE", NonSemantic_Shader_DebugInfo_100, 621 },
    { "DEBUGSOURCECONTINUED", NonSemantic_Shader_DebugInfo_100, 622 },
    { "DEBUGSTORAGEPATH", NonSemantic_Shader_DebugInfo_100, 623 },
    { "DEBUGTYPEARRAY", NonSemantic_Shader_DebugInfo_100, 624 },
    { "DEBUGTYPEBASIC", NonSemantic_Shader_DebugInfo_100, 625 },
    { "DEBUGTYPECOMPOSITE", NonSemantic_Shader_DebugInfo_100, 626 },
    { "DEBUGTYPEDEF", NonSemantic_Shader_DebugInfo_100, 627 },
    { "DEBUGTYPEENUM", NonSemantic_Shader_DebugInfo_100, 628 },
    { "DEBUGTYPEFUNCTION", NonSemantic_Shader_DebugInfo_100, 629 },
    { "DEBUGTYPEINHERITANCE", NonSemantic_Shader_DebugInfo_100, 630 },
    { "DEBUGTYPEMATRIX", NonSemantic_Shader_DebugInfo_100, 631 },
    { "DEBUGTYPEMEMBER", NonSemantic_Shader_DebugInfo_100, 632 },
    { "DEBUGTYPEPOINTER", NonSemantic_Shader_DebugInfo_100, 633 },
    { "DEBUGTYPEPTRTOMEMBER", NonSemantic_Shader_DebugInfo_100, 634 },
    { "DEBUGTYPEQUALIFIER", NonSemantic_Shader_DebugInfo_100, 635 },
    { "DEBUGTYPETEMPLATE", NonSemantic_Shader_DebugInfo_100, 636 },
    { "DEBUGTYPETEMPLATEPARAMETER", NonSemantic_Shader_DebugInfo_100, 637 },
    { "DEBUGTYPETEMPLATEPARAMETERPACK", NonSemantic_Shader_DebugInfo_100, 638 },
    { "DEBUGTYPETEMPLATETEMPLATEPARAMETER", NonSemantic_Shader_DebugInfo_100, 639 },
    { "DEBUGTYPEVECTOR", NonSemantic_Shader_DebugInfo_100, 640 },
    { "DEBUGVALUE", NonSemantic_Shader_DebugInfo_100, 641 },
    { "DEGREES", OpenCL_std, 642 },
    { "DEGREES", GLSL_std_450, 643 },
    { "DETERMINANT", GLSL_std_450, 644 },
    { "DISTANCE", OpenCL_std, 645 },
    { "DISTANCE", GLSL_std_450, 646 },
    { "DOT", OpenCL_std, 647 },
    { "DOT_4X8PACKED_SS_INT", OpenCL_std, 648 },
    { "DOT_4X8PACKED_SU_INT", OpenCL_std, 649 },
    { "DOT_4X8PACKED_US_INT", OpenCL_std, 650 },
    { "DOT_4X8PACKED_UU_UINT", OpenCL_std, 651 },
    { "DOT_ACC_SAT", OpenCL_std, 652 },
    { "DOT_ACC_SAT_4X8PACKED_SS_INT", OpenCL_std, 653 },
    { "DOT_ACC_SAT_4X8PACKED_SU_INT", OpenCL_std, 654 },
    { "DOT_ACC_SAT_4X8PACKED_US_INT", OpenCL_std, 655 },
    { "DOT_ACC_SAT_4X8PACKED_UU_UINT", OpenCL_std, 656 },
    { "ERF", OpenCL_std, 657 },
    { "ERFC", OpenCL_std, 658 },
    { "EXP", OpenCL_std, 659 },
    { "EXP", GLSL_std_450, 660 },
    { "EXP10", OpenCL_std, 661 },
    { "EXP2", OpenCL_std, 662 },
    { "EXP2", GLSL_std_450, 663 },
    { "EXPM1", OpenCL_std, 664 },
    { "FABS", OpenCL_std, 665 },
    { "FABS", GLSL_std_450, 666 },
    { "FACEFORWARD", GLSL_std_450, 667 },
    { "FAST_DISTANCE", OpenCL_std, 668 },
    { "FAST_LENGTH", OpenCL_std, 669 },
    { "FAST_NORMALIZE", OpenCL_std, 670 },
    { "FCLAMP", OpenCL_std, 671 },
    { "FCLAMP", GLSL_std_450, 672 },
    { "FDIM", OpenCL_std, 673 },
    { "FINDILSB", GLSL_std_450, 674 },
    { "FINDSMSB", GLSL_std_450, 675 },
    { "FINDUMSB", GLSL_std_450, 676 },
    { "FLOOR", OpenCL_std, 677 },
    { "FLOOR", GLSL_std_450, 678 },
    { "FMA", OpenCL_std, 679 },
    { "FMA", GLSL_std_450, 680 },
    { "FMAX", OpenCL_std, 681 },
    { "FMAX", GLSL_std_450, 682 },
    { "FMAX_COMMON", OpenCL_std, 683 },
    { "FMIN", OpenCL_std, 684 },
    { "FMIN", GLSL_std_450, 685 },
    { "FMIN_COMMON", OpenCL_std, 686 },
    { "FMIX", GLSL_std_450, 687 },
    { "FMOD", OpenCL_std, 688 },
    { "FRACT", OpenCL_std, 689 },
    { "FRACT", GLSL_std_450, 690 },
    { "FREXP", OpenCL_std, 691 },
    { "FREXP", GLSL_std_450, 692 },
    { "FREXPSTRUCT", GLSL_std_450, 693 },
    { "FSIGN", GLSL_std_450, 694 },
    { "GET_DEFAULT_QUEUE", OpenCL_std, 695 },
    { "GET_ENQUEUED_LOCAL_SIZE", OpenCL_std, 696 },
    { "GET_ENQUEUED_NUM_SUB_GROUPS", OpenCL_std, 697 },
    { "GET_GLOBAL_ID", OpenCL_std, 698 },
    { "GET_GLOBAL_LINEAR_ID", OpenCL_std, 699 },
    { "GET_GLOBAL_OFFSET", OpenCL_std, 700 },
    { "GET_GLOBAL_SIZE", OpenCL_std, 701 },
    { "GET_GROUP_ID", OpenCL_std, 702 },
    { "GET_IMAGE_ARRAY_SIZE", OpenCL_std, 703 },
    { "GET_IMAGE_CHANNEL_DATA_TYPE", OpenCL_std, 704 },
    { "GET_IMAGE_DEPTH", OpenCL_std, 705 },
    { "GET_IMAGE_DIM", OpenCL_std, 706 },
    { "GET_IMAGE_HEIGHT", OpenCL_std, 707 },
    { "GET_IMAGE_NUM_MIP_LEVELS", OpenCL_std, 708 },
    { "GET_IMAGE_NUM_SAMPLES", OpenCL_std, 709 },
    { "GET_IMAGE_WIDTH", OpenCL_std, 710 },
    { "GET_LOCAL_ID", OpenCL_std, 711 },
    { "GET_LOCAL_LINEAR_ID", OpenCL_std, 712 },
    { "GET_LOCAL_SIZE", OpenCL_std, 713 },
    { "GET_MAX_SUB_GROUP_SIZE", OpenCL_std, 714 },
    { "GET_NUM_GROUPS", OpenCL_std, 715 },
    { "GET_NUM_SUB_GROUPS", OpenCL_std, 716 },
    { "GET_SUB_GROUP_EQ_MASK", OpenCL_std, 717 },
    { "GET_SUB_GROUP_GE_MASK", OpenCL_std, 718 },
    { "GET_SUB_GROUP_GT_MASK", OpenCL_std, 719 },
    { "GET_SUB_GROUP_ID", OpenCL_std, 720 },
    { "GET_SUB_GROUP_LE_MASK", OpenCL_std, 721 },
    { "GET_SUB_GROUP_LOCAL_ID", OpenCL_std, 722 },
    { "GET_SUB_GROUP_LT_MASK", OpenCL_std, 723 },
    { "GET_SUB_GROUP_SIZE", OpenCL_std, 724 },
    { "GET_WORK_DIM", OpenCL_std, 725 },
    { "HALF_COS", OpenCL_std, 726 },
    { "HALF_DIVIDE", OpenCL_std, 727 },
    { "HALF_EXP", OpenCL_std, 728 },
    { "HALF_EXP10", OpenCL_std, 729 },
    { "HALF_EXP2", OpenCL_std, 730 },
    { "HALF_LOG", OpenCL_std, 731 },
    { "HALF_LOG10", OpenCL_std, 732 },
    { "HALF_LOG2", OpenCL_std, 733 },
    { "HALF_POWR", OpenCL_std, 734 },
    { "HALF_RECIP", OpenCL_std, 735 },
    { "HALF_RSQRT", OpenCL_std, 736 },
    { "HALF_SIN", OpenCL_std, 737 },
    { "HALF_SQRT", OpenCL_std, 738 },
    { "HALF_TAN", OpenCL_std, 739 },
    { "HYPOT", OpenCL_std, 740 },
    { "ILOGB", OpenCL_std, 741 },
    { "INTEL_CONVERT_AS_BFLOAT1616_FLOAT16", OpenCL_std, 742 },
    { "INTEL_CONVERT_AS_BFLOAT162_FLOAT2", OpenCL_std, 743 },
    { "INTEL_CONVERT_AS_BFLOAT163_FLOAT3", OpenCL_std, 744 },
    { "INTEL_CONVERT_AS_BFLOAT164_FLOAT4", OpenCL_std, 745 },
    { "INTEL_CONVERT_AS_BFLOAT168_FLOAT8", OpenCL_std, 746 },
    { "INTEL_CONVERT_AS_BFLOAT16_FLOAT", OpenCL_std, 747 },
    { "INTEL_CONVERT_BFLOAT1616_AS_USHORT16", OpenCL_std, 748 },
    { "INTEL_CONVERT_BFLOAT162_AS_USHORT2", OpenCL_std, 749 },
    { "INTEL_CONVERT_BFLOAT163_AS_USHORT3", OpenCL_std, 750 },
    { "INTEL_CONVERT_BFLOAT164_AS_USHORT4", OpenCL_std, 751 },
    { "INTEL_CONVERT_BFLOAT168_AS_USHORT8", OpenCL_std, 752 },
    { "INTEL_CONVERT_BFLOAT16_AS_USHORT", OpenCL_std, 753 },
    { "INTEL_ROUND_AS_TENSOR_FLOAT3216_FLOAT16", OpenCL_std, 754 },
    { "INTEL_ROUND_AS_TENSOR_FLOAT322_FLOAT2", OpenCL_std, 755 },
    { "INTEL_ROUND_AS_TENSOR_FLOAT323_FLOAT3", OpenCL_std, 756 },
    { "INTEL_ROUND_AS_TENSOR_FLOAT324_FLOAT4", OpenCL_std, 757 },
    { "INTEL_ROUND_AS_TENSOR_FLOAT328_FLOAT8", OpenCL_std, 758 },
    { "INTEL_ROUND_AS_TENSOR_FLOAT32_FLOAT", OpenCL_std, 759 },
    { "INTEL_ROUND_TENSOR_FLOAT3216_AS_FLOAT16", OpenCL_std, 760 },
    { "INTEL_ROUND_TENSOR_FLOAT322_AS_FLOAT2", OpenCL_std, 761 },
    { "INTEL_ROUND_TENSOR_FLOAT323_AS_FLOAT3", OpenCL_std, 762 },
    { "INTEL_ROUND_TENSOR_FLOAT324_AS_FLOAT4", OpenCL_std, 763 },
    { "INTEL_ROUND_TENSOR_FLOAT328_AS_FLOAT8", OpenCL_std, 764 },
    { "INTEL_ROUND_TENSOR_FLOAT32_AS_FLOAT", OpenCL_std, 765 },
    { "INTEL_SUB_GROUP_BLOCK_READ", OpenCL_std, 766 },
    { "INTEL_SUB_GROUP_BLOCK_READ2", OpenCL_std, 767 },
    { "INTEL_SUB_GROUP_BLOCK_READ4", OpenCL_std, 768 },
    { "INTEL_SUB_GROUP_BLOCK_READ8", OpenCL_std, 769 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UC", OpenCL_std, 770 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UC16", OpenCL_std, 771 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UC2", OpenCL_std, 772 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UC4", OpenCL_std, 773 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UC8", OpenCL_std, 774 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UI", OpenCL_std, 775 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UI2", OpenCL_std, 776 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UI4", OpenCL_std, 777 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UI8", OpenCL_std, 778 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UL", OpenCL_std, 779 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UL16", OpenCL_std, 780 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UL2", OpenCL_std, 781 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UL4", OpenCL_std, 782 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UL8", OpenCL_std, 783 },
    { "INTEL_SUB_GROUP_BLOCK_READ_US", OpenCL_std, 784 },
    { "INTEL_SUB_GROUP_BLOCK_READ_US16", OpenCL_std, 785 },
    { "INTEL_SUB_GROUP_BLOCK_READ_US2", OpenCL_std, 786 },
    { "INTEL_SUB_GROUP_BLOCK_READ_US4", OpenCL_std, 787 },
    { "INTEL_SUB_GROUP_BLOCK_READ_US8", OpenCL_std, 788 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE", OpenCL_std, 789 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE2", OpenCL_std, 790 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE4", OpenCL_std, 791 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE8", OpenCL_std, 792 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UC", OpenCL_std, 793 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UC16", OpenCL_std, 794 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UC2", OpenCL_std, 795 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UC4", OpenCL_std, 796 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UC8", OpenCL_std, 797 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UI", OpenCL_std, 798 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UI2", OpenCL_std, 799 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UI4", OpenCL_std, 800 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UI8", OpenCL_std, 801 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UL", OpenCL_std, 802 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UL16", OpenCL_std, 803 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UL2", OpenCL_std, 804 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UL4", OpenCL_std, 805 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UL8", OpenCL_std, 806 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_US", OpenCL_std, 807 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_US16", OpenCL_std, 808 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_US2", OpenCL_std, 809 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_US4", OpenCL_std, 810 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_US8", OpenCL_std, 811 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ", OpenCL_std, 812 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ2", OpenCL_std, 813 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ4", OpenCL_std, 814 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ8", OpenCL_std, 815 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UC", OpenCL_std, 816 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UC16", OpenCL_std, 817 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UC2", OpenCL_std, 818 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UC4", OpenCL_std, 819 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UC8", OpenCL_std, 820 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UI", OpenCL_std, 821 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UI2", OpenCL_std, 822 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UI4", OpenCL_std, 823 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UI8", OpenCL_std, 824 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UL", OpenCL_std, 825 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UL16", OpenCL_std, 826 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UL2", OpenCL_std, 827 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UL4", OpenCL_std, 828 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UL8", OpenCL_std, 829 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_US", OpenCL_std, 830 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_US16", OpenCL_std, 831 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_US2", OpenCL_std, 832 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_US4", OpenCL_std, 833 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_US8", OpenCL_std, 834 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE", OpenCL_std, 835 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE2", OpenCL_std, 836 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE4", OpenCL_std, 837 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE8", OpenCL_std, 838 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UC", OpenCL_std, 839 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UC16", OpenCL_std, 840 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UC2", OpenCL_std, 841 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UC4", OpenCL_std, 842 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UC8", OpenCL_std, 843 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UI", OpenCL_std, 844 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UI2", OpenCL_std, 845 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UI4", OpenCL_std, 846 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UI8", OpenCL_std, 847 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UL", OpenCL_std, 848 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UL16", OpenCL_std, 849 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UL2", OpenCL_std, 850 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UL4", OpenCL_std, 851 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UL8", OpenCL_std, 852 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_US", OpenCL_std, 853 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_US16", OpenCL_std, 854 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_US2", OpenCL_std, 855 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_US4", OpenCL_std, 856 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_US8", OpenCL_std, 857 },
    { "INTEL_SUB_GROUP_SHUFFLE", OpenCL_std, 858 },
    { "INTEL_SUB_GROUP_SHUFFLE_DOWN", OpenCL_std, 859 },
    { "INTEL_SUB_GROUP_SHUFFLE_UP", OpenCL_std, 860 },
    { "INTEL_SUB_GROUP_SHUFFLE_XOR", OpenCL_std, 861 },
    { "INTEL_WORK_GROUP_BARRIER_ARRIVE", OpenCL_std, 862 },
    { "INTEL_WORK_GROUP_BARRIER_WAIT", OpenCL_std, 863 },
    { "INTERPOLATEATCENTROID", GLSL_std_450, 864 },
    { "INTERPOLATEATOFFSET", GLSL_std_450, 865 },
    { "INTERPOLATEATSAMPLE", GLSL_std_450, 866 },
    { "INVERSESQRT", GLSL_std_450, 867 },
    { "ISEQUAL", OpenCL_std, 868 },
    { "ISFINITE", OpenCL_std, 869 },
    { "ISGREATER", OpenCL_std, 870 },
    { "ISGREATEREQUAL", OpenCL_std, 871 },
    { "ISINF", OpenCL_std, 872 },
    { "ISLESS", OpenCL_std, 873 },
    { "ISLESSEQUAL", OpenCL_std, 874 },
    { "ISLESSGREATER", OpenCL_std, 875 },
    { "ISNAN", OpenCL_std, 876 },
    { "ISNORMAL", OpenCL_std, 877 },
    { "ISNOTEQUAL", OpenCL_std, 878 },
    { "ISORDERED", OpenCL_std, 879 },
    { "ISUNORDERED", OpenCL_std, 880 },
    { "IS_VALID_EVENT", OpenCL_std, 881 },
    { "IS_VALID_RESERVE_ID", OpenCL_std, 882 },
    { "LDEXP", OpenCL_std, 883 },
    { "LDEXP", GLSL_std_450, 884 },
    { "LENGTH", OpenCL_std, 885 },
    { "LENGTH", GLSL_std_450, 886 },
    { "LGAMMA", OpenCL_std, 887 },
    { "LGAMMA_R", OpenCL_std, 888 },
    { "LOG", OpenCL_std, 889 },
    { "LOG", GLSL_std_450, 890 },
    { "LOG10", OpenCL_std, 891 },
    { "LOG1P", OpenCL_std, 892 },
    { "LOG2", OpenCL_std, 893 },
    { "LOG2", GLSL_std_450, 894 },
    { "LOGB", OpenCL_std, 895 },
    { "MAD", OpenCL_std, 896 },
    { "MATRIXINVERSE", GLSL_std_450, 897 },
    { "MAXMAG", OpenCL_std, 898 },
    { "MINMAG", OpenCL_std, 899 },
    { "MIX", OpenCL_std, 900 },
    { "MODF", OpenCL_std, 901 },
    { "MODF", GLSL_std_450, 902 },
    { "MODFSTRUCT", GLSL_std_450, 903 },
    { "NAN", OpenCL_std, 904 },
    { "NATIVE_COS", OpenCL_std, 905 },
    { "NATIVE_DIVIDE", OpenCL_std, 906 },
    { "NATIVE_EXP", OpenCL_std, 907 },
    { "NATIVE_EXP10", OpenCL_std, 908 },
    { "NATIVE_EXP2", OpenCL_std, 909 },
    { "NATIVE_LOG", OpenCL_std, 910 },
    { "NATIVE_LOG10", OpenCL_std, 911 },
    { "NATIVE_LOG2", OpenCL_std, 912 },
    { "NATIVE_POWR", OpenCL_std, 913 },
    { "NATIVE_RECIP", OpenCL_std, 914 },
    { "NATIVE_RSQRT", OpenCL_std, 915 },
    { "NATIVE_SIN", OpenCL_std, 916 },
    { "NATIVE_SQRT", OpenCL_std, 917 },
    { "NATIVE_TAN", OpenCL_std, 918 },
    { "NCLAMP", GLSL_std_450, 919 },
    { "NDRANGE_1D", OpenCL_std, 920 },
    { "NDRANGE_2D", OpenCL_std, 921 },
    { "NDRANGE_3D", OpenCL_std, 922 },
    { "NEXTAFTER", OpenCL_std, 923 },
    { "NMAX", GLSL_std_450, 924 },
    { "NMIN", GLSL_std_450, 925 },
    { "NORMALIZE", OpenCL_std, 926 },
    { "NORMALIZE", GLSL_std_450, 927 },
    { "PACKDOUBLE2X32", GLSL_std_450, 928 },
    { "PACKHALF2X16", GLSL_std_450, 929 },
    { "PACKSNORM2X16", GLSL_std_450, 930 },
    { "PACKSNORM4X8", GLSL_std_450, 931 },
    { "PACKUNORM2X16", GLSL_std_450, 932 },
    { "PACKUNORM4X8", GLSL_std_450, 933 },
    { "POPCOUNT", OpenCL_std, 934 },
    { "POW", OpenCL_std, 935 },
    { "POW", GLSL_std_450, 936 },
    { "POWN", OpenCL_std, 937 },
    { "POWR", OpenCL_std, 938 },
    { "PREFETCH", OpenCL_std, 939 },
    { "PRINTF", OpenCL_std, 940 },
    { "RADIANS", OpenCL_std, 941 },
    { "RADIANS", GLSL_std_450, 942 },
    { "READ_IMAGEF", OpenCL_std, 943 },
    { "READ_IMAGEI", OpenCL_std, 944 },
    { "READ_IMAGEUI", OpenCL_std, 945 },
    { "REFLECT", GLSL_std_450, 946 },
    { "REFRACT", GLSL_std_450, 947 },
    { "RELEASE_EVENT", OpenCL_std, 948 },
    { "REMAINDER", OpenCL_std, 949 },
    { "REMQUO", OpenCL_std, 950 },
    { "RETAIN_EVENT", OpenCL_std, 951 },
    { "RINT", OpenCL_std, 952 },
    { "ROOTN", OpenCL_std, 953 },
    { "ROTATE", OpenCL_std, 954 },
    { "ROUND", OpenCL_std, 955 },
    { "ROUND", GLSL_std_450, 956 },
    { "ROUNDEVEN", GLSL_std_450, 957 },
    { "RSQRT", OpenCL_std, 958 },
    { "SABS", GLSL_std_450, 959 },
    { "SCLAMP", GLSL_std_450, 960 },
    { "SELECT", OpenCL_std, 961 },
    { "SET_USER_EVENT_STATUS", OpenCL_std, 962 },
    { "SHUFFLE", OpenCL_std, 963 },
    { "SHUFFLE2", OpenCL_std, 964 },
    { "SIGN", OpenCL_std, 965 },
    { "SIGNBIT", OpenCL_std, 966 },
    { "SIN", OpenCL_std, 967 },
    { "SIN", GLSL_std_450, 968 },
    { "SINCOS", OpenCL_std, 969 },
    { "SINH", OpenCL_std, 970 },
    { "SINH", GLSL_std_450, 971 },
    { "SINPI", OpenCL_std, 972 },
    { "SMAX", GLSL_std_450, 973 },
    { "SMIN", GLSL_std_450, 974 },
    { "SMOOTHSTEP", OpenCL_std, 975 },
    { "SMOOTHSTEP", GLSL_std_450, 976 },
    { "SQRT", OpenCL_std, 977 },
    { "SQRT", GLSL_std_450, 978 },
    { "SSIGN", GLSL_std_450, 979 },
    { "STEP", OpenCL_std, 980 },
    { "STEP", GLSL_std_450, 981 },
    { "SUB_GROUP_ALL", OpenCL_std, 982 },
    { "SUB_GROUP_ANY", OpenCL_std, 983 },
    { "SUB_GROUP_BALLOT", OpenCL_std, 984 },
    { "SUB_GROUP_BALLOT_BIT_COUNT", OpenCL_std, 985 },
    { "SUB_GROUP_BALLOT_BIT_EXTRACT", OpenCL_std, 986 },
    { "SUB_GROUP_BALLOT_EXCLUSIVE_SCAN", OpenCL_std, 987 },
    { "SUB_GROUP_BALLOT_FIND_LSB", OpenCL_std, 988 },
    { "SUB_GROUP_BALLOT_FIND_MSB", OpenCL_std, 989 },
    { "SUB_GROUP_BALLOT_INCLUSIVE_SCAN", OpenCL_std, 990 },
    { "SUB_GROUP_BROADCAST", OpenCL_std, 991 },
    { "SUB_GROUP_BROADCAST_FIRST", OpenCL_std, 992 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ADDD", OpenCL_std, 993 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ADDF", OpenCL_std, 994 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ADDH", OpenCL_std, 995 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ADDS", OpenCL_std, 996 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ADDU", OpenCL_std, 997 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ANDS", OpenCL_std, 998 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ANDU", OpenCL_std, 999 },
    { "SUB_GROUP_CLUSTERED_REDUCE_LOGICAL_AND", OpenCL_std, 1000 },
    { "SUB_GROUP_CLUSTERED_REDUCE_LOGICAL_OR", OpenCL_std, 1001 },
    { "SUB_GROUP_CLUSTERED_REDUCE_LOGICAL_XOR", OpenCL_std, 1002 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MAXD", OpenCL_std, 1003 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MAXF", OpenCL_std, 1004 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MAXH", OpenCL_std, 1005 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MAXS", OpenCL_std, 1006 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MAXU", OpenCL_std, 1007 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MIND", OpenCL_std, 1008 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MINF", OpenCL_std, 1009 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MINH", OpenCL_std, 1010 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MINS", OpenCL_std, 1011 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MINU", OpenCL_std, 1012 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MULD", OpenCL_std, 1013 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MULF", OpenCL_std, 1014 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MULH", OpenCL_std, 1015 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MULS", OpenCL_std, 1016 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MULU", OpenCL_std, 1017 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ORS", OpenCL_std, 1018 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ORU", OpenCL_std, 1019 },
    { "SUB_GROUP_CLUSTERED_REDUCE_XORS", OpenCL_std, 1020 },
    { "SUB_GROUP_CLUSTERED_REDUCE_XORU", OpenCL_std, 1021 },
    { "SUB_GROUP_CLUSTERED_ROTATE", OpenCL_std, 1022 },
    { "SUB_GROUP_ELECT", OpenCL_std, 1023 },
    { "SUB_GROUP_FADD", OpenCL_std, 1024 },
    { "SUB_GROUP_FMAX", OpenCL_std, 1025 },
    { "SUB_GROUP_FMIN", OpenCL_std, 1026 },
    { "SUB_GROUP_IADD", OpenCL_std, 1027 },
    { "SUB_GROUP_INVERSE_BALLOT", OpenCL_std, 1028 },
    { "SUB_GROUP_NON_UNIFORM_ALL", OpenCL_std, 1029 },
    { "SUB_GROUP_NON_UNIFORM_ALL_EQUAL", OpenCL_std, 1030 },
    { "SUB_GROUP_NON_UNIFORM_ANY", OpenCL_std, 1031 },
    { "SUB_GROUP_NON_UNIFORM_BROADCAST", OpenCL_std, 1032 },
    { "SUB_GROUP_NON_UNIFORM_FADD", OpenCL_std, 1033 },
    { "SUB_GROUP_NON_UNIFORM_FMAX", OpenCL_std, 1034 },
    { "SUB_GROUP_NON_UNIFORM_FMIN", OpenCL_std, 1035 },
    { "SUB_GROUP_NON_UNIFORM_FMUL", OpenCL_std, 1036 },
    { "SUB_GROUP_NON_UNIFORM_IADD", OpenCL_std, 1037 },
    { "SUB_GROUP_NON_UNIFORM_IAND", OpenCL_std, 1038 },
    { "SUB_GROUP_NON_UNIFORM_IMUL", OpenCL_std, 1039 },
    { "SUB_GROUP_NON_UNIFORM_IOR", OpenCL_std, 1040 },
    { "SUB_GROUP_NON_UNIFORM_IXOR", OpenCL_std, 1041 },
    { "SUB_GROUP_NON_UNIFORM_LOGICAL_IAND", OpenCL_std, 1042 },
    { "SUB_GROUP_NON_UNIFORM_LOGICAL_IOR", OpenCL_std, 1043 },
    { "SUB_GROUP_NON_UNIFORM_LOGICAL_IXOR", OpenCL_std, 1044 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ADDD", OpenCL_std, 1045 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ADDF", OpenCL_std, 1046 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ADDH", OpenCL_std, 1047 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ADDS", OpenCL_std, 1048 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ADDU", OpenCL_std, 1049 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ANDS", OpenCL_std, 1050 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ANDU", OpenCL_std, 1051 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_LOGICAL_ANDS", OpenCL_std, 1052 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_LOGICAL_ORS", OpenCL_std, 1053 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_LOGICAL_XORS", OpenCL_std, 1054 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MAXD", OpenCL_std, 1055 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MAXF", OpenCL_std, 1056 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MAXH", OpenCL_std, 1057 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MAXS", OpenCL_std, 1058 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MAXU", OpenCL_std, 1059 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MIND", OpenCL_std, 1060 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MINF", OpenCL_std, 1061 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MINH", OpenCL_std, 1062 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MINS", OpenCL_std, 1063 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MINU", OpenCL_std, 1064 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MULD", OpenCL_std, 1065 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MULF", OpenCL_std, 1066 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MULH", OpenCL_std, 1067 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MULS", OpenCL_std, 1068 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MULU", OpenCL_std, 1069 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ORS", OpenCL_std, 1070 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ORU", OpenCL_std, 1071 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_XORS", OpenCL_std, 1072 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_XORU", OpenCL_std, 1073 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDD", OpenCL_std, 1074 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDF", OpenCL_std, 1075 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDH", OpenCL_std, 1076 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDS", OpenCL_std, 1077 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDU", OpenCL_std, 1078 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ANDS", OpenCL_std, 1079 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ANDU", OpenCL_std, 1080 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_LOGICAL_ANDS", OpenCL_std, 1081 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_LOGICAL_ORS", OpenCL_std, 1082 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_LOGICAL_XORS", OpenCL_std, 1083 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXD", OpenCL_std, 1084 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXF", OpenCL_std, 1085 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXH", OpenCL_std, 1086 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXS", OpenCL_std, 1087 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXU", OpenCL_std, 1088 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MIND", OpenCL_std, 1089 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINF", OpenCL_std, 1090 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINH", OpenCL_std, 1091 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINS", OpenCL_std, 1092 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINU", OpenCL_std, 1093 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULD", OpenCL_std, 1094 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULF", OpenCL_std, 1095 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULH", OpenCL_std, 1096 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULS", OpenCL_std, 1097 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULU", OpenCL_std, 1098 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ORS", OpenCL_std, 1099 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ORU", OpenCL_std, 1100 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_XORS", OpenCL_std, 1101 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_XORU", OpenCL_std, 1102 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDD", OpenCL_std, 1103 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDF", OpenCL_std, 1104 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDH", OpenCL_std, 1105 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDS", OpenCL_std, 1106 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDU", OpenCL_std, 1107 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ANDS", OpenCL_std, 1108 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ANDU", OpenCL_std, 1109 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_LOGICAL_ANDS", OpenCL_std, 1110 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_LOGICAL_ORS", OpenCL_std, 1111 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_LOGICAL_XORS", OpenCL_std, 1112 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXD", OpenCL_std, 1113 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXF", OpenCL_std, 1114 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXH", OpenCL_std, 1115 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXS", OpenCL_std, 1116 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXU", OpenCL_std, 1117 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MIND", OpenCL_std, 1118 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINF", OpenCL_std, 1119 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINH", OpenCL_std, 1120 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINS", OpenCL_std, 1121 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINU", OpenCL_std, 1122 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULD", OpenCL_std, 1123 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULF", OpenCL_std, 1124 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULH", OpenCL_std, 1125 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULS", OpenCL_std, 1126 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULU", OpenCL_std, 1127 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ORS", OpenCL_std, 1128 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ORU", OpenCL_std, 1129 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_XORS", OpenCL_std, 1130 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_XORU", OpenCL_std, 1131 },
    { "SUB_GROUP_NON_UNIFORM_SMAX", OpenCL_std, 1132 },
    { "SUB_GROUP_NON_UNIFORM_SMIN", OpenCL_std, 1133 },
    { "SUB_GROUP_NON_UNIFORM_UMAX", OpenCL_std, 1134 },
    { "SUB_GROUP_NON_UNIFORM_UMIN", OpenCL_std, 1135 },
    { "SUB_GROUP_REDUCE_ADDF", OpenCL_std, 1136 },
    { "SUB_GROUP_REDUCE_ADDS", OpenCL_std, 1137 },
    { "SUB_GROUP_REDUCE_ADDU", OpenCL_std, 1138 },
    { "SUB_GROUP_REDUCE_MAXF", OpenCL_std, 1139 },
    { "SUB_GROUP_REDUCE_MAXS", OpenCL_std, 1140 },
    { "SUB_GROUP_REDUCE_MAXU", OpenCL_std, 1141 },
    { "SUB_GROUP_REDUCE_MINF", OpenCL_std, 1142 },
    { "SUB_GROUP_REDUCE_MINS", OpenCL_std, 1143 },
    { "SUB_GROUP_REDUCE_MINU", OpenCL_std, 1144 },
    { "SUB_GROUP_ROTATE", OpenCL_std, 1145 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_ADDF", OpenCL_std, 1146 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_ADDS", OpenCL_std, 1147 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_ADDU", OpenCL_std, 1148 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_MAXF", OpenCL_std, 1149 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_MAXS", OpenCL_std, 1150 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_MAXU", OpenCL_std, 1151 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_MINF", OpenCL_std, 1152 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_MINS", OpenCL_std, 1153 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_MINU", OpenCL_std, 1154 },
    { "SUB_GROUP_SCAN_INCLUSIVE_ADDF", OpenCL_std, 1155 },
    { "SUB_GROUP_SCAN_INCLUSIVE_ADDS", OpenCL_std, 1156 },
    { "SUB_GROUP_SCAN_INCLUSIVE_ADDU", OpenCL_std, 1157 },
    { "SUB_GROUP_SCAN_INCLUSIVE_MAXF", OpenCL_std, 1158 },
    { "SUB_GROUP_SCAN_INCLUSIVE_MAXS", OpenCL_std, 1159 },
    { "SUB_GROUP_SCAN_INCLUSIVE_MAXU", OpenCL_std, 1160 },
    { "SUB_GROUP_SCAN_INCLUSIVE_MINF", OpenCL_std, 1161 },
    { "SUB_GROUP_SCAN_INCLUSIVE_MINS", OpenCL_std, 1162 },
    { "SUB_GROUP_SCAN_INCLUSIVE_MINU", OpenCL_std, 1163 },
    { "SUB_GROUP_SHUFFLE", OpenCL_std, 1164 },
    { "SUB_GROUP_SHUFFLE_DOWN", OpenCL_std, 1165 },
    { "SUB_GROUP_SHUFFLE_UP", OpenCL_std, 1166 },
    { "SUB_GROUP_SHUFFLE_XOR", OpenCL_std, 1167 },
    { "SUB_GROUP_SMAX", OpenCL_std, 1168 },
    { "SUB_GROUP_SMIN", OpenCL_std, 1169 },
    { "SUB_GROUP_UMAX", OpenCL_std, 1170 },
    { "SUB_GROUP_UMIN", OpenCL_std, 1171 },
    { "S_ABS", OpenCL_std, 1172 },
    { "S_ABS_DIFF", OpenCL_std, 1173 },
    { "S_ADD_SAT", OpenCL_std, 1174 },
    { "S_CLAMP", OpenCL_std, 1175 },
    { "S_HADD", OpenCL_std, 1176 },
    { "S_MAD24", OpenCL_std, 1177 },
    { "S_MAD_HI", OpenCL_std, 1178 },
    { "S_MAD_SAT", OpenCL_std, 1179 },
    { "S_MAX", OpenCL_std, 1180 },
    { "S_MIN", OpenCL_std, 1181 },
    { "S_MUL24", OpenCL_std, 1182 },
    { "S_MUL_HI", OpenCL_std, 1183 },
    { "S_RHADD", OpenCL_std, 1184 },
    { "S_SUB_SAT", OpenCL_std, 1185 },
    { "S_UPSAMPLE", OpenCL_std, 1186 },
    { "TAN", OpenCL_std, 1187 },
    { "TAN", GLSL_std_450, 1188 },
    { "TANH", OpenCL_std, 1189 },
    { "TANH", GLSL_std_450, 1190 },
    { "TANPI", OpenCL_std, 1191 },
    { "TGAMMA", OpenCL_std, 1192 },
    { "TO_GLOBAL", OpenCL_std, 1193 },
    { "TO_LOCAL", OpenCL_std, 1194 },
    { "TO_PRIVATE", OpenCL_std, 1195 },
    { "TRUNC", OpenCL_std, 1196 },
    { "TRUNC", GLSL_std_450, 1197 },
    { "UCLAMP", GLSL_std_450, 1198 },
    { "UMAX", GLSL_std_450, 1199 },
    { "UMIN", GLSL_std_450, 1200 },
    { "UNPACKDOUBLE2X32", GLSL_std_450, 1201 },
    { "UNPACKHALF2X16", GLSL_std_450, 1202 },
    { "UNPACKSNORM2X16", GLSL_std_450, 1203 },
    { "UNPACKSNORM4X8", GLSL_std_450, 1204 },
    { "UNPACKUNORM2X16", GLSL_std_450, 1205 },
    { "UNPACKUNORM4X8", GLSL_std_450, 1206 },
    { "U_ABS", OpenCL_std, 1207 },
    { "U_ABS_DIFF", OpenCL_std, 1208 },
    { "U_ADD_SAT", OpenCL_std, 1209 },
    { "U_CLAMP", OpenCL_std, 1210 },
    { "U_HADD", OpenCL_std, 1211 },
    { "U_MAD24", OpenCL_std, 1212 },
    { "U_MAD_HI", OpenCL_std, 1213 },
    { "U_MAD_SAT", OpenCL_std, 1214 },
    { "U_MAX", OpenCL_std, 1215 },
    { "U_MIN", OpenCL_std, 1216 },
    { "U_MUL24", OpenCL_std, 1217 },
    { "U_MUL_HI", OpenCL_std, 1218 },
    { "U_RHADD", OpenCL_std, 1219 },
    { "U_SUB_SAT", OpenCL_std, 1220 },
    { "U_UPSAMPLE", OpenCL_std, 1221 },
    { "VLOAD", OpenCL_std, 1222 },
    { "VLOAD16", OpenCL_std, 1223 },
    { "VLOAD2", OpenCL_std, 1224 },
    { "VLOAD3", OpenCL_std, 1225 },
    { "VLOAD4", OpenCL_std, 1226 },
    { "VLOAD8", OpenCL_std, 1227 },
    { "VLOADA_HALF", OpenCL_std, 1228 },
    { "VLOADA_HALF16", OpenCL_std, 1229 },
    { "VLOADA_HALF2", OpenCL_std, 1230 },
    { "VLOADA_HALF3", OpenCL_std, 1231 },
    { "VLOADA_HALF4", OpenCL_std, 1232 },
    { "VLOADA_HALF8", OpenCL_std, 1233 },
    { "VLOADA_HALFN", OpenCL_std, 1234 },
    { "VLOADN", OpenCL_std, 1235 },
    { "VLOAD_HALF", OpenCL_std, 1236 },
    { "VLOAD_HALF", OpenCL_std, 1237 },
    { "VLOAD_HALF16", OpenCL_std, 1238 },
    { "VLOAD_HALF2", OpenCL_std, 1239 },
    { "VLOAD_HALF3", OpenCL_std, 1240 },
    { "VLOAD_HALF4", OpenCL_std, 1241 },
    { "VLOAD_HALF8", OpenCL_std, 1242 },
    { "VLOAD_HALFN", OpenCL_std, 1243 },
    { "VSTORE", OpenCL_std, 1244 },
    { "VSTORE16", OpenCL_std, 1245 },
    { "VSTORE2", OpenCL_std, 1246 },
    { "VSTORE3", OpenCL_std, 1247 },
    { "VSTORE4", OpenCL_std, 1248 },
    { "VSTORE8", OpenCL_std, 1249 },
    { "VSTOREA_HALF", OpenCL_std, 1250 },
    { "VSTOREA_HALF16", OpenCL_std, 1251 },
    { "VSTOREA_HALF16_RTE", OpenCL_std, 1252 },
    { "VSTOREA_HALF16_RTN", OpenCL_std, 1253 },
    { "VSTOREA_HALF16_RTP", OpenCL_std, 1254 },
    { "VSTOREA_HALF16_RTZ", OpenCL_std, 1255 },
    { "VSTOREA_HALF2", OpenCL_std, 1256 },
    { "VSTOREA_HALF2_RTE", OpenCL_std, 1257 },
    { "VSTOREA_HALF2_RTN", OpenCL_std, 1258 },
    { "VSTOREA_HALF2_RTP", OpenCL_std, 1259 },
    { "VSTOREA_HALF2_RTZ", OpenCL_std, 1260 },
    { "VSTOREA_HALF3", OpenCL_std, 1261 },
    { "VSTOREA_HALF3_RTE", OpenCL_std, 1262 },
    { "VSTOREA_HALF3_RTN", OpenCL_std, 1263 },
    { "VSTOREA_HALF3_RTP", OpenCL_std, 1264 },
    { "VSTOREA_HALF3_RTZ", OpenCL_std, 1265 },
    { "VSTOREA_HALF4", OpenCL_std, 1266 },
    { "VSTOREA_HALF4_RTE", OpenCL_std, 1267 },
    { "VSTOREA_HALF4_RTN", OpenCL_std, 1268 },
    { "VSTOREA_HALF4_RTP", OpenCL_std, 1269 },
    { "VSTOREA_HALF4_RTZ", OpenCL_std, 1270 },
    { "VSTOREA_HALF8", OpenCL_std, 1271 },
    { "VSTOREA_HALF8_RTE", OpenCL_std, 1272 },
    { "VSTOREA_HALF8_RTN", OpenCL_std, 1273 },
    { "VSTOREA_HALF8_RTP", OpenCL_std, 1274 },
    { "VSTOREA_HALF8_RTZ", OpenCL_std, 1275 },
    { "VSTOREA_HALFN", OpenCL_std, 1276 },
    { "VSTOREA_HALFN_R", OpenCL_std, 1277 },
    { "VSTOREA_HALF_RTE", OpenCL_std, 1278 },
    { "VSTOREA_HALF_RTN", OpenCL_std, 1279 },
    { "VSTOREA_HALF_RTP", OpenCL_std, 1280 },
    { "VSTOREA_HALF_RTZ", OpenCL_std, 1281 },
    { "VSTOREN", OpenCL_std, 1282 },
    { "VSTORE_HALF", OpenCL_std, 1283 },
    { "VSTORE_HALF", OpenCL_std, 1284 },
    { "VSTORE_HALF16", OpenCL_std, 1285 },
    { "VSTORE_HALF16_RTE", OpenCL_std, 1286 },
    { "VSTORE_HALF16_RTN", OpenCL_std, 1287 },
    { "VSTORE_HALF16_RTP", OpenCL_std, 1288 },
    { "VSTORE_HALF16_RTZ", OpenCL_std, 1289 },
    { "VSTORE_HALF2", OpenCL_std, 1290 },
    { "VSTORE_HALF2_RTE", OpenCL_std, 1291 },
    { "VSTORE_HALF2_RTN", OpenCL_std, 1292 },
    { "VSTORE_HALF2_RTP", OpenCL_std, 1293 },
    { "VSTORE_HALF2_RTZ", OpenCL_std, 1294 },
    { "VSTORE_HALF3", OpenCL_std, 1295 },
    { "VSTORE_HALF3_RTE", OpenCL_std, 1296 },
    { "VSTORE_HALF3_RTN", OpenCL_std, 1297 },
    { "VSTORE_HALF3_RTP", OpenCL_std, 1298 },
    { "VSTORE_HALF3_RTZ", OpenCL_std, 1299 },
    { "VSTORE_HALF4", OpenCL_std, 1300 },
    { "VSTORE_HALF4_RTE", OpenCL_std, 1301 },
    { "VSTORE_HALF4_RTN", OpenCL_std, 1302 },
    { "VSTORE_HALF4_RTP", OpenCL_std, 1303 },
    { "VSTORE_HALF4_RTZ", OpenCL_std, 1304 },
    { "VSTORE_HALF8", OpenCL_std, 1305 },
    { "VSTORE_HALF8_RTE", OpenCL_std, 1306 },
    { "VSTORE_HALF8_RTN", OpenCL_std, 1307 },
    { "VSTORE_HALF8_RTP", OpenCL_std, 1308 },
    { "VSTORE_HALF8_RTZ", OpenCL_std, 1309 },
    { "VSTORE_HALFN", OpenCL_std, 1310 },
    { "VSTORE_HALFN_R", OpenCL_std, 1311 },
    { "VSTORE_HALF_R", OpenCL_std, 1312 },
    { "VSTORE_HALF_RTE", OpenCL_std, 1313 },
    { "VSTORE_HALF_RTN", OpenCL_std, 1314 },
    { "VSTORE_HALF_RTP", OpenCL_std, 1315 },
    { "VSTORE_HALF_RTZ", OpenCL_std, 1316 },
    { "WAIT_GROUP_EVENTS", OpenCL_std, 1317 },
    { "WORK_GROUP_ALL", OpenCL_std, 1318 },
    { "WORK_GROUP_ANY", OpenCL_std, 1319 },
    { "WORK_GROUP_BARRIER", OpenCL_std, 1320 },
    { "WORK_GROUP_BROADCAST", OpenCL_std, 1321 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ADDD", OpenCL_std, 1322 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ADDF", OpenCL_std, 1323 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ADDH", OpenCL_std, 1324 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ADDS", OpenCL_std, 1325 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ADDU", OpenCL_std, 1326 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ANDS", OpenCL_std, 1327 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ANDU", OpenCL_std, 1328 },
    { "WORK_GROUP_CLUSTERED_REDUCE_LOGICAL_AND", OpenCL_std, 1329 },
    { "WORK_GROUP_CLUSTERED_REDUCE_LOGICAL_OR", OpenCL_std, 1330 },
    { "WORK_GROUP_CLUSTERED_REDUCE_LOGICAL_XOR", OpenCL_std, 1331 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MAXD", OpenCL_std, 1332 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MAXF", OpenCL_std, 1333 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MAXH", OpenCL_std, 1334 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MAXS", OpenCL_std, 1335 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MAXU", OpenCL_std, 1336 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MIND", OpenCL_std, 1337 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MINF", OpenCL_std, 1338 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MINH", OpenCL_std, 1339 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MINS", OpenCL_std, 1340 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MINU", OpenCL_std, 1341 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MULD", OpenCL_std, 1342 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MULF", OpenCL_std, 1343 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MULH", OpenCL_std, 1344 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MULS", OpenCL_std, 1345 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MULU", OpenCL_std, 1346 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ORS", OpenCL_std, 1347 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ORU", OpenCL_std, 1348 },
    { "WORK_GROUP_CLUSTERED_REDUCE_XORS", OpenCL_std, 1349 },
    { "WORK_GROUP_CLUSTERED_REDUCE_XORU", OpenCL_std, 1350 },
    { "WORK_GROUP_FADD", OpenCL_std, 1351 },
    { "WORK_GROUP_FMAX", OpenCL_std, 1352 },
    { "WORK_GROUP_FMIN", OpenCL_std, 1353 },
    { "WORK_GROUP_IADD", OpenCL_std, 1354 },
    { "WORK_GROUP_NON_UNIFORM_FADD", OpenCL_std, 1355 },
    { "WORK_GROUP_NON_UNIFORM_FMAX", OpenCL_std, 1356 },
    { "WORK_GROUP_NON_UNIFORM_FMIN", OpenCL_std, 1357 },
    { "WORK_GROUP_NON_UNIFORM_FMUL", OpenCL_std, 1358 },
    { "WORK_GROUP_NON_UNIFORM_IADD", OpenCL_std, 1359 },
    { "WORK_GROUP_NON_UNIFORM_IAND", OpenCL_std, 1360 },
    { "WORK_GROUP_NON_UNIFORM_IMUL", OpenCL_std, 1361 },
    { "WORK_GROUP_NON_UNIFORM_IOR", OpenCL_std, 1362 },
    { "WORK_GROUP_NON_UNIFORM_IXOR", OpenCL_std, 1363 },
    { "WORK_GROUP_NON_UNIFORM_LOGICAL_IAND", OpenCL_std, 1364 },
    { "WORK_GROUP_NON_UNIFORM_LOGICAL_IOR", OpenCL_std, 1365 },
    { "WORK_GROUP_NON_UNIFORM_LOGICAL_IXOR", OpenCL_std, 1366 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ADDD", OpenCL_std, 1367 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ADDF", OpenCL_std, 1368 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ADDH", OpenCL_std, 1369 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ADDS", OpenCL_std, 1370 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ADDU", OpenCL_std, 1371 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ANDS", OpenCL_std, 1372 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ANDU", OpenCL_std, 1373 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_LOGICAL_ANDS", OpenCL_std, 1374 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_LOGICAL_ORS", OpenCL_std, 1375 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_LOGICAL_XORS", OpenCL_std, 1376 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MAXD", OpenCL_std, 1377 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MAXF", OpenCL_std, 1378 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MAXH", OpenCL_std, 1379 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MAXS", OpenCL_std, 1380 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MAXU", OpenCL_std, 1381 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MIND", OpenCL_std, 1382 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MINF", OpenCL_std, 1383 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MINH", OpenCL_std, 1384 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MINS", OpenCL_std, 1385 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MINU", OpenCL_std, 1386 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MULD", OpenCL_std, 1387 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MULF", OpenCL_std, 1388 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MULH", OpenCL_std, 1389 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MULS", OpenCL_std, 1390 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MULU", OpenCL_std, 1391 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ORS", OpenCL_std, 1392 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ORU", OpenCL_std, 1393 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_XORS", OpenCL_std, 1394 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_XORU", OpenCL_std, 1395 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDD", OpenCL_std, 1396 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDF", OpenCL_std, 1397 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDH", OpenCL_std, 1398 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDS", OpenCL_std, 1399 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDU", OpenCL_std, 1400 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ANDS", OpenCL_std, 1401 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ANDU", OpenCL_std, 1402 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_LOGICAL_ANDS", OpenCL_std, 1403 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_LOGICAL_ORS", OpenCL_std, 1404 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_LOGICAL_XORS", OpenCL_std, 1405 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXD", OpenCL_std, 1406 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXF", OpenCL_std, 1407 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXH", OpenCL_std, 1408 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXS", OpenCL_std, 1409 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXU", OpenCL_std, 1410 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MIND", OpenCL_std, 1411 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINF", OpenCL_std, 1412 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINH", OpenCL_std, 1413 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINS", OpenCL_std, 1414 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINU", OpenCL_std, 1415 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULD", OpenCL_std, 1416 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULF", OpenCL_std, 1417 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULH", OpenCL_std, 1418 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULS", OpenCL_std, 1419 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULU", OpenCL_std, 1420 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ORS", OpenCL_std, 1421 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ORU", OpenCL_std, 1422 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_XORS", OpenCL_std, 1423 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_XORU", OpenCL_std, 1424 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDD", OpenCL_std, 1425 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDF", OpenCL_std, 1426 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDH", OpenCL_std, 1427 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDS", OpenCL_std, 1428 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDU", OpenCL_std, 1429 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ANDS", OpenCL_std, 1430 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ANDU", OpenCL_std, 1431 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_LOGICAL_ANDS", OpenCL_std, 1432 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_LOGICAL_ORS", OpenCL_std, 1433 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_LOGICAL_XORS", OpenCL_std, 1434 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXD", OpenCL_std, 1435 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXF", OpenCL_std, 1436 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXH", OpenCL_std, 1437 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXS", OpenCL_std, 1438 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXU", OpenCL_std, 1439 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MIND", OpenCL_std, 1440 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINF", OpenCL_std, 1441 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINH", OpenCL_std, 1442 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINS", OpenCL_std, 1443 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINU", OpenCL_std, 1444 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULD", OpenCL_std, 1445 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULF", OpenCL_std, 1446 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULH", OpenCL_std, 1447 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULS", OpenCL_std, 1448 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULU", OpenCL_std, 1449 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ORS", OpenCL_std, 1450 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ORU", OpenCL_std, 1451 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_XORS", OpenCL_std, 1452 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_XORU", OpenCL_std, 1453 },
    { "WORK_GROUP_NON_UNIFORM_SMAX", OpenCL_std, 1454 },
    { "WORK_GROUP_NON_UNIFORM_SMIN", OpenCL_std, 1455 },
    { "WORK_GROUP_NON_UNIFORM_UMAX", OpenCL_std, 1456 },
    { "WORK_GROUP_NON_UNIFORM_UMIN", OpenCL_std, 1457 },
    { "WORK_GROUP_REDUCE_ADDF", OpenCL_std, 1458 },
    { "WORK_GROUP_REDUCE_ADDS", OpenCL_std, 1459 },
    { "WORK_GROUP_REDUCE_ADDU", OpenCL_std, 1460 },
    { "WORK_GROUP_REDUCE_AND", OpenCL_std, 1461 },
    { "WORK_GROUP_REDUCE_IMUL", OpenCL_std, 1462 },
    { "WORK_GROUP_REDUCE_LOGICAL_AND", OpenCL_std, 1463 },
    { "WORK_GROUP_REDUCE_LOGICAL_OR", OpenCL_std, 1464 },
    { "WORK_GROUP_REDUCE_LOGICAL_XOR", OpenCL_std, 1465 },
    { "WORK_GROUP_REDUCE_MAXF", OpenCL_std, 1466 },
    { "WORK_GROUP_REDUCE_MAXS", OpenCL_std, 1467 },
    { "WORK_GROUP_REDUCE_MAXU", OpenCL_std, 1468 },
    { "WORK_GROUP_REDUCE_MINF", OpenCL_std, 1469 },
    { "WORK_GROUP_REDUCE_MINS", OpenCL_std, 1470 },
    { "WORK_GROUP_REDUCE_MINU", OpenCL_std, 1471 },
    { "WORK_GROUP_REDUCE_MULD", OpenCL_std, 1472 },
    { "WORK_GROUP_REDUCE_MULF", OpenCL_std, 1473 },
    { "WORK_GROUP_REDUCE_MULH", OpenCL_std, 1474 },
    { "WORK_GROUP_REDUCE_MULS", OpenCL_std, 1475 },
    { "WORK_GROUP_REDUCE_MULU", OpenCL_std, 1476 },
    { "WORK_GROUP_REDUCE_OR", OpenCL_std, 1477 },
    { "WORK_GROUP_REDUCE_XOR", OpenCL_std, 1478 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_ADDF", OpenCL_std, 1479 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_ADDS", OpenCL_std, 1480 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_ADDU", OpenCL_std, 1481 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_AND", OpenCL_std, 1482 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_IMUL", OpenCL_std, 1483 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_LOGICAL_AND", OpenCL_std, 1484 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_LOGICAL_OR", OpenCL_std, 1485 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_LOGICAL_XOR", OpenCL_std, 1486 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MAXF", OpenCL_std, 1487 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MAXS", OpenCL_std, 1488 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MAXU", OpenCL_std, 1489 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MINF", OpenCL_std, 1490 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MINS", OpenCL_std, 1491 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MINU", OpenCL_std, 1492 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MULD", OpenCL_std, 1493 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MULF", OpenCL_std, 1494 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MULH", OpenCL_std, 1495 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MULS", OpenCL_std, 1496 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MULU", OpenCL_std, 1497 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_OR", OpenCL_std, 1498 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_XOR", OpenCL_std, 1499 },
    { "WORK_GROUP_SCAN_INCLUSIVE_ADDF", OpenCL_std, 1500 },
    { "WORK_GROUP_SCAN_INCLUSIVE_ADDS", OpenCL_std, 1501 },
    { "WORK_GROUP_SCAN_INCLUSIVE_ADDU", OpenCL_std, 1502 },
    { "WORK_GROUP_SCAN_INCLUSIVE_AND", OpenCL_std, 1503 },
    { "WORK_GROUP_SCAN_INCLUSIVE_IMUL", OpenCL_std, 1504 },
    { "WORK_GROUP_SCAN_INCLUSIVE_LOGICAL_AND", OpenCL_std, 1505 },
    { "WORK_GROUP_SCAN_INCLUSIVE_LOGICAL_OR", OpenCL_std, 1506 },
    { "WORK_GROUP_SCAN_INCLUSIVE_LOGICAL_XOR", OpenCL_std, 1507 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MAXF", OpenCL_std, 1508 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MAXS", OpenCL_std, 1509 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MAXU", OpenCL_std, 1510 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MINF", OpenCL_std, 1511 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MINS", OpenCL_std, 1512 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MINU", OpenCL_std, 1513 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MULD", OpenCL_std, 1514 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MULF", OpenCL_std, 1515 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MULH", OpenCL_std, 1516 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MULS", OpenCL_std, 1517 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MULU", OpenCL_std, 1518 },
    { "WORK_GROUP_SCAN_INCLUSIVE_OR", OpenCL_std, 1519 },
    { "WORK_GROUP_SCAN_INCLUSIVE_XOR", OpenCL_std, 1520 },
    { "WORK_GROUP_SMAX", OpenCL_std, 1521 },
    { "WORK_GROUP_SMIN", OpenCL_std, 1522 },
    { "WORK_GROUP_UMAX", OpenCL_std, 1523 },
    { "WORK_GROUP_UMIN", OpenCL_std, 1524 },
    { "WRITE_IMAGEF", OpenCL_std, 1525 },
    { "WRITE_IMAGEH", OpenCL_std, 1526 },
    { "WRITE_IMAGEI", OpenCL_std, 1527 },
    { "WRITE_IMAGEUI", OpenCL_std, 1528 },
    { "__COMMIT_READ_PIPE", OpenCL_std, 1529 },
    { "__COMMIT_WRITE_PIPE", OpenCL_std, 1530 },
    { "__ENQUEUE_KERNEL_BASIC", OpenCL_std, 1531 },
    { "__ENQUEUE_KERNEL_BASIC_EVENTS", OpenCL_std, 1532 },
    { "__ENQUEUE_KERNEL_EVENTS_VARARGS", OpenCL_std, 1533 },
    { "__ENQUEUE_KERNEL_VARARGS", OpenCL_std, 1534 },
    { "__GET_PIPE_MAX_PACKETS_RO", OpenCL_std, 1535 },
    { "__GET_PIPE_MAX_PACKETS_WO", OpenCL_std, 1536 },
    { "__GET_PIPE_NUM_PACKETS_RO", OpenCL_std, 1537 },
    { "__GET_PIPE_NUM_PACKETS_WO", OpenCL_std, 1538 },
    { "__HLSL_WAVE_GET_LANE_INDEX", GLSL_std_450, 1539 },
    { "__READ_PIPE_2", OpenCL_std, 1540 },
    { "__READ_PIPE_4", OpenCL_std, 1541 },
    { "__RESERVE_READ_PIPE", OpenCL_std, 1542 },
    { "__RESERVE_WRITE_PIPE", OpenCL_std, 1543 },
    { "__SPIRV_ALL", OpenCL_std, 1544 },
    { "__SPIRV_ANY", OpenCL_std, 1545 },
    { "__SPIRV_ARBITRARYFLOATACOSALTERA", OpenCL_std, 1546 },
    { "__SPIRV_ARBITRARYFLOATACOSPIALTERA", OpenCL_std, 1547 },
    { "__SPIRV_ARBITRARYFLOATADDALTERA", OpenCL_std, 1548 },
    { "__SPIRV_ARBITRARYFLOATASINALTERA", OpenCL_std, 1549 },
    { "__SPIRV_ARBITRARYFLOATASINPIALTERA", OpenCL_std, 1550 },
    { "__SPIRV_ARBITRARYFLOATATAN2ALTERA", OpenCL_std, 1551 },
    { "__SPIRV_ARBITRARYFLOATATANALTERA", OpenCL_std, 1552 },
    { "__SPIRV_ARBITRARYFLOATATANPIALTERA", OpenCL_std, 1553 },
    { "__SPIRV_ARBITRARYFLOATCASTALTERA", OpenCL_std, 1554 },
    { "__SPIRV_ARBITRARYFLOATCASTFROMINTALTERA", OpenCL_std, 1555 },
    { "__SPIRV_ARBITRARYFLOATCASTTOINTALTERA", OpenCL_std, 1556 },
    { "__SPIRV_ARBITRARYFLOATCBRTALTERA", OpenCL_std, 1557 },
    { "__SPIRV_ARBITRARYFLOATCOSALTERA", OpenCL_std, 1558 },
    { "__SPIRV_ARBITRARYFLOATCOSPIALTERA", OpenCL_std, 1559 },
    { "__SPIRV_ARBITRARYFLOATDIVALTERA", OpenCL_std, 1560 },
    { "__SPIRV_ARBITRARYFLOATEQALTERA", OpenCL_std, 1561 },
    { "__SPIRV_ARBITRARYFLOATEXP10ALTERA", OpenCL_std, 1562 },
    { "__SPIRV_ARBITRARYFLOATEXP2ALTERA", OpenCL_std, 1563 },
    { "__SPIRV_ARBITRARYFLOATEXPALTERA", OpenCL_std, 1564 },
    { "__SPIRV_ARBITRARYFLOATEXPM1ALTERA", OpenCL_std, 1565 },
    { "__SPIRV_ARBITRARYFLOATGEALTERA", OpenCL_std, 1566 },
    { "__SPIRV_ARBITRARYFLOATGTALTERA", OpenCL_std, 1567 },
    { "__SPIRV_ARBITRARYFLOATHYPOTALTERA", OpenCL_std, 1568 },
    { "__SPIRV_ARBITRARYFLOATLEALTERA", OpenCL_std, 1569 },
    { "__SPIRV_ARBITRARYFLOATLOG10ALTERA", OpenCL_std, 1570 },
    { "__SPIRV_ARBITRARYFLOATLOG1PALTERA", OpenCL_std, 1571 },
    { "__SPIRV_ARBITRARYFLOATLOG2ALTERA", OpenCL_std, 1572 },
    { "__SPIRV_ARBITRARYFLOATLOGALTERA", OpenCL_std, 1573 },
    { "__SPIRV_ARBITRARYFLOATLTALTERA", OpenCL_std, 1574 },
    { "__SPIRV_ARBITRARYFLOATMULALTERA", OpenCL_std, 1575 },
    { "__SPIRV_ARBITRARYFLOATPOWALTERA", OpenCL_std, 1576 },
    { "__SPIRV_ARBITRARYFLOATPOWNALTERA", OpenCL_std, 1577 },
    { "__SPIRV_ARBITRARYFLOATPOWRALTERA", OpenCL_std, 1578 },
    { "__SPIRV_ARBITRARYFLOATRECIPALTERA", OpenCL_std, 1579 },
    { "__SPIRV_ARBITRARYFLOATRSQRTALTERA", OpenCL_std, 1580 },
    { "__SPIRV_ARBITRARYFLOATSINALTERA", OpenCL_std, 1581 },
    { "__SPIRV_ARBITRARYFLOATSINCOSALTERA", OpenCL_std, 1582 },
    { "__SPIRV_ARBITRARYFLOATSINCOSPIALTERA", OpenCL_std, 1583 },
    { "__SPIRV_ARBITRARYFLOATSINPIALTERA", OpenCL_std, 1584 },
    { "__SPIRV_ARBITRARYFLOATSQRTALTERA", OpenCL_std, 1585 },
    { "__SPIRV_ARBITRARYFLOATSUBALTERA", OpenCL_std, 1586 },
    { "__SPIRV_ATOMICAND", OpenCL_std, 1587 },
    { "__SPIRV_ATOMICCOMPAREEXCHANGE", OpenCL_std, 1588 },
    { "__SPIRV_ATOMICCOMPAREEXCHANGEWEAK", OpenCL_std, 1589 },
    { "__SPIRV_ATOMICEXCHANGE", OpenCL_std, 1590 },
    { "__SPIRV_ATOMICFADDEXT", OpenCL_std, 1591 },
    { "__SPIRV_ATOMICFLAGCLEAR", OpenCL_std, 1592 },
    { "__SPIRV_ATOMICFLAGTESTANDSET", OpenCL_std, 1593 },
    { "__SPIRV_ATOMICFMAXEXT", OpenCL_std, 1594 },
    { "__SPIRV_ATOMICFMINEXT", OpenCL_std, 1595 },
    { "__SPIRV_ATOMICIADD", OpenCL_std, 1596 },
    { "__SPIRV_ATOMICISUB", OpenCL_std, 1597 },
    { "__SPIRV_ATOMICLOAD", OpenCL_std, 1598 },
    { "__SPIRV_ATOMICOR", OpenCL_std, 1599 },
    { "__SPIRV_ATOMICSMAX", OpenCL_std, 1600 },
    { "__SPIRV_ATOMICSMIN", OpenCL_std, 1601 },
    { "__SPIRV_ATOMICSTORE", OpenCL_std, 1602 },
    { "__SPIRV_ATOMICUMAX", OpenCL_std, 1603 },
    { "__SPIRV_ATOMICUMIN", OpenCL_std, 1604 },
    { "__SPIRV_ATOMICXOR", OpenCL_std, 1605 },
    { "__SPIRV_BITFIELDINSERT", OpenCL_std, 1606 },
    { "__SPIRV_BITFIELDSEXTRACT", OpenCL_std, 1607 },
    { "__SPIRV_BITFIELDUEXTRACT", OpenCL_std, 1608 },
    { "__SPIRV_BITREVERSE", OpenCL_std, 1609 },
    { "__SPIRV_BITWISEFUNCTIONINTEL", OpenCL_std, 1610 },
    { "__SPIRV_BUILTINENQUEUEDWORKGROUPSIZE", OpenCL_std, 1611 },
    { "__SPIRV_BUILTINGLOBALINVOCATIONID", OpenCL_std, 1612 },
    { "__SPIRV_BUILTINGLOBALLINEARID", OpenCL_std, 1613 },
    { "__SPIRV_BUILTINGLOBALOFFSET", OpenCL_std, 1614 },
    { "__SPIRV_BUILTINGLOBALSIZE", OpenCL_std, 1615 },
    { "__SPIRV_BUILTINLOCALINVOCATIONID", OpenCL_std, 1616 },
    { "__SPIRV_BUILTINLOCALINVOCATIONINDEX", OpenCL_std, 1617 },
    { "__SPIRV_BUILTINNUMENQUEUEDSUBGROUPS", OpenCL_std, 1618 },
    { "__SPIRV_BUILTINNUMSUBGROUPS", OpenCL_std, 1619 },
    { "__SPIRV_BUILTINNUMWORKGROUPS", OpenCL_std, 1620 },
    { "__SPIRV_BUILTINSUBGROUPEQMASK", OpenCL_std, 1621 },
    { "__SPIRV_BUILTINSUBGROUPEQMASKKHR", OpenCL_std, 1622 },
    { "__SPIRV_BUILTINSUBGROUPGEMASK", OpenCL_std, 1623 },
    { "__SPIRV_BUILTINSUBGROUPGEMASKKHR", OpenCL_std, 1624 },
    { "__SPIRV_BUILTINSUBGROUPGTMASK", OpenCL_std, 1625 },
    { "__SPIRV_BUILTINSUBGROUPGTMASKKHR", OpenCL_std, 1626 },
    { "__SPIRV_BUILTINSUBGROUPID", OpenCL_std, 1627 },
    { "__SPIRV_BUILTINSUBGROUPLEMASK", OpenCL_std, 1628 },
    { "__SPIRV_BUILTINSUBGROUPLEMASKKHR", OpenCL_std, 1629 },
    { "__SPIRV_BUILTINSUBGROUPLOCALINVOCATIONID", OpenCL_std, 1630 },
    { "__SPIRV_BUILTINSUBGROUPLTMASK", OpenCL_std, 1631 },
    { "__SPIRV_BUILTINSUBGROUPLTMASKKHR", OpenCL_std, 1632 },
    { "__SPIRV_BUILTINSUBGROUPMAXSIZE", OpenCL_std, 1633 },
    { "__SPIRV_BUILTINSUBGROUPSIZE", OpenCL_std, 1634 },
    { "__SPIRV_BUILTINWORKDIM", OpenCL_std, 1635 },
    { "__SPIRV_BUILTINWORKGROUPID", OpenCL_std, 1636 },
    { "__SPIRV_BUILTINWORKGROUPSIZE", OpenCL_std, 1637 },
    { "__SPIRV_CAPTUREEVENTPROFILINGINFO", OpenCL_std, 1638 },
    { "__SPIRV_COMPOSITECONSTRUCT", OpenCL_std, 1639 },
    { "__SPIRV_CONTROLBARRIER", OpenCL_std, 1640 },
    { "__SPIRV_CONTROLBARRIERARRIVEINTEL", OpenCL_std, 1641 },
    { "__SPIRV_CONTROLBARRIERWAITINTEL", OpenCL_std, 1642 },
    { "__SPIRV_CONVERTBF16TOFINTEL", OpenCL_std, 1643 },
    { "__SPIRV_CONVERTFTOBF16INTEL", OpenCL_std, 1644 },
    { "__SPIRV_CONVERTFTOS", OpenCL_std, 1645 },
    { "__SPIRV_CONVERTFTOU", OpenCL_std, 1646 },
    { "__SPIRV_CONVERTHANDLETOIMAGEINTEL", OpenCL_std, 1647 },
    { "__SPIRV_CONVERTHANDLETOSAMPLEDIMAGEINTEL", OpenCL_std, 1648 },
    { "__SPIRV_CONVERTHANDLETOSAMPLERINTEL", OpenCL_std, 1649 },
    { "__SPIRV_CONVERTPTRTOU", OpenCL_std, 1650 },
    { "__SPIRV_CONVERTSTOF", OpenCL_std, 1651 },
    { "__SPIRV_CONVERTUTOF", OpenCL_std, 1652 },
    { "__SPIRV_CONVERTUTOPTR", OpenCL_std, 1653 },
    { "__SPIRV_COOPERATIVEMATRIXCONSTRUCTCHECKEDINTEL", OpenCL_std, 1654 },
    { "__SPIRV_COOPERATIVEMATRIXGETELEMENTCOORDINTEL", OpenCL_std, 1655 },
    { "__SPIRV_COOPERATIVEMATRIXLENGTHKHR", OpenCL_std, 1656 },
    { "__SPIRV_COOPERATIVEMATRIXLOADCHECKEDINTEL", OpenCL_std, 1657 },
    { "__SPIRV_COOPERATIVEMATRIXLOADKHR", OpenCL_std, 1658 },
    { "__SPIRV_COOPERATIVEMATRIXMULADDKHR", OpenCL_std, 1659 },
    { "__SPIRV_COOPERATIVEMATRIXPREFETCHINTEL", OpenCL_std, 1660 },
    { "__SPIRV_COOPERATIVEMATRIXSTORECHECKEDINTEL", OpenCL_std, 1661 },
    { "__SPIRV_COOPERATIVEMATRIXSTOREKHR", OpenCL_std, 1662 },
    { "__SPIRV_CREATEUSEREVENT", OpenCL_std, 1663 },
    { "__SPIRV_DOT", OpenCL_std, 1664 },
    { "__SPIRV_DOTACCSAT", OpenCL_std, 1665 },
    { "__SPIRV_ENQUEUEKERNEL", OpenCL_std, 1666 },
    { "__SPIRV_FCONVERT", OpenCL_std, 1667 },
    { "__SPIRV_FIXEDCOSINTEL", OpenCL_std, 1668 },
    { "__SPIRV_FIXEDCOSPIINTEL", OpenCL_std, 1669 },
    { "__SPIRV_FIXEDEXPINTEL", OpenCL_std, 1670 },
    { "__SPIRV_FIXEDLOGINTEL", OpenCL_std, 1671 },
    { "__SPIRV_FIXEDRECIPINTEL", OpenCL_std, 1672 },
    { "__SPIRV_FIXEDRSQRTINTEL", OpenCL_std, 1673 },
    { "__SPIRV_FIXEDSINCOSINTEL", OpenCL_std, 1674 },
    { "__SPIRV_FIXEDSINCOSPIINTEL", OpenCL_std, 1675 },
    { "__SPIRV_FIXEDSININTEL", OpenCL_std, 1676 },
    { "__SPIRV_FIXEDSINPIINTEL", OpenCL_std, 1677 },
    { "__SPIRV_FIXEDSQRTINTEL", OpenCL_std, 1678 },
    { "__SPIRV_FORDEQUAL", OpenCL_std, 1679 },
    { "__SPIRV_FORDGREATERTHAN", OpenCL_std, 1680 },
    { "__SPIRV_FORDGREATERTHANEQUAL", OpenCL_std, 1681 },
    { "__SPIRV_FORDLESSTHAN", OpenCL_std, 1682 },
    { "__SPIRV_FORDLESSTHANEQUAL", OpenCL_std, 1683 },
    { "__SPIRV_FORDNOTEQUAL", OpenCL_std, 1684 },
    { "__SPIRV_FUNORDNOTEQUAL", OpenCL_std, 1685 },
    { "__SPIRV_GENERICCASTTOPTREXPLICIT_TOGLOBAL", OpenCL_std, 1686 },
    { "__SPIRV_GENERICCASTTOPTREXPLICIT_TOLOCAL", OpenCL_std, 1687 },
    { "__SPIRV_GENERICCASTTOPTREXPLICIT_TOPRIVATE", OpenCL_std, 1688 },
    { "__SPIRV_GENERICCASTTOPTR_TOGLOBAL", OpenCL_std, 1689 },
    { "__SPIRV_GENERICCASTTOPTR_TOLOCAL", OpenCL_std, 1690 },
    { "__SPIRV_GENERICCASTTOPTR_TOPRIVATE", OpenCL_std, 1691 },
    { "__SPIRV_GETDEFAULTQUEUE", OpenCL_std, 1692 },
    { "__SPIRV_GROUPALL", OpenCL_std, 1693 },
    { "__SPIRV_GROUPANY", OpenCL_std, 1694 },
    { "__SPIRV_GROUPASYNCCOPY", OpenCL_std, 1695 },
    { "__SPIRV_GROUPBITWISEANDKHR", OpenCL_std, 1696 },
    { "__SPIRV_GROUPBITWISEORKHR", OpenCL_std, 1697 },
    { "__SPIRV_GROUPBITWISEXORKHR", OpenCL_std, 1698 },
    { "__SPIRV_GROUPBROADCAST", OpenCL_std, 1699 },
    { "__SPIRV_GROUPFADD", OpenCL_std, 1700 },
    { "__SPIRV_GROUPFMAX", OpenCL_std, 1701 },
    { "__SPIRV_GROUPFMIN", OpenCL_std, 1702 },
    { "__SPIRV_GROUPFMULKHR", OpenCL_std, 1703 },
    { "__SPIRV_GROUPIADD", OpenCL_std, 1704 },
    { "__SPIRV_GROUPIMULKHR", OpenCL_std, 1705 },
    { "__SPIRV_GROUPLOGICALANDKHR", OpenCL_std, 1706 },
    { "__SPIRV_GROUPLOGICALORKHR", OpenCL_std, 1707 },
    { "__SPIRV_GROUPLOGICALXORKHR", OpenCL_std, 1708 },
    { "__SPIRV_GROUPNONUNIFORMALL", OpenCL_std, 1709 },
    { "__SPIRV_GROUPNONUNIFORMALLEQUAL", OpenCL_std, 1710 },
    { "__SPIRV_GROUPNONUNIFORMANY", OpenCL_std, 1711 },
    { "__SPIRV_GROUPNONUNIFORMBALLOT", OpenCL_std, 1712 },
    { "__SPIRV_GROUPNONUNIFORMBALLOTBITCOUNT", OpenCL_std, 1713 },
    { "__SPIRV_GROUPNONUNIFORMBALLOTBITEXTRACT", OpenCL_std, 1714 },
    { "__SPIRV_GROUPNONUNIFORMBALLOTFINDLSB", OpenCL_std, 1715 },
    { "__SPIRV_GROUPNONUNIFORMBALLOTFINDMSB", OpenCL_std, 1716 },
    { "__SPIRV_GROUPNONUNIFORMBITWISEAND", OpenCL_std, 1717 },
    { "__SPIRV_GROUPNONUNIFORMBITWISEOR", OpenCL_std, 1718 },
    { "__SPIRV_GROUPNONUNIFORMBITWISEXOR", OpenCL_std, 1719 },
    { "__SPIRV_GROUPNONUNIFORMBROADCAST", OpenCL_std, 1720 },
    { "__SPIRV_GROUPNONUNIFORMBROADCASTFIRST", OpenCL_std, 1721 },
    { "__SPIRV_GROUPNONUNIFORMELECT", OpenCL_std, 1722 },
    { "__SPIRV_GROUPNONUNIFORMFADD", OpenCL_std, 1723 },
    { "__SPIRV_GROUPNONUNIFORMFMAX", OpenCL_std, 1724 },
    { "__SPIRV_GROUPNONUNIFORMFMIN", OpenCL_std, 1725 },
    { "__SPIRV_GROUPNONUNIFORMFMUL", OpenCL_std, 1726 },
    { "__SPIRV_GROUPNONUNIFORMIADD", OpenCL_std, 1727 },
    { "__SPIRV_GROUPNONUNIFORMIMUL", OpenCL_std, 1728 },
    { "__SPIRV_GROUPNONUNIFORMINVERSEBALLOT", OpenCL_std, 1729 },
    { "__SPIRV_GROUPNONUNIFORMLOGICALAND", OpenCL_std, 1730 },
    { "__SPIRV_GROUPNONUNIFORMLOGICALOR", OpenCL_std, 1731 },
    { "__SPIRV_GROUPNONUNIFORMLOGICALXOR", OpenCL_std, 1732 },
    { "__SPIRV_GROUPNONUNIFORMSHUFFLE", OpenCL_std, 1733 },
    { "__SPIRV_GROUPNONUNIFORMSHUFFLEDOWN", OpenCL_std, 1734 },
    { "__SPIRV_GROUPNONUNIFORMSHUFFLEUP", OpenCL_std, 1735 },
    { "__SPIRV_GROUPNONUNIFORMSHUFFLEXOR", OpenCL_std, 1736 },
    { "__SPIRV_GROUPNONUNIFORMSMAX", OpenCL_std, 1737 },
    { "__SPIRV_GROUPNONUNIFORMSMIN", OpenCL_std, 1738 },
    { "__SPIRV_GROUPNONUNIFORMUMAX", OpenCL_std, 1739 },
    { "__SPIRV_GROUPNONUNIFORMUMIN", OpenCL_std, 1740 },
    { "__SPIRV_GROUPSMAX", OpenCL_std, 1741 },
    { "__SPIRV_GROUPSMIN", OpenCL_std, 1742 },
    { "__SPIRV_GROUPUMAX", OpenCL_std, 1743 },
    { "__SPIRV_GROUPUMIN", OpenCL_std, 1744 },
    { "__SPIRV_GROUPWAITEVENTS", OpenCL_std, 1745 },
    { "__SPIRV_IADDCARRY", OpenCL_std, 1746 },
    { "__SPIRV_IMAGEREAD", OpenCL_std, 1747 },
    { "__SPIRV_IMAGESAMPLEEXPLICITLOD", OpenCL_std, 1748 },
    { "__SPIRV_IMAGEWRITE", OpenCL_std, 1749 },
    { "__SPIRV_ISFINITE", OpenCL_std, 1750 },
    { "__SPIRV_ISINF", OpenCL_std, 1751 },
    { "__SPIRV_ISNAN", OpenCL_std, 1752 },
    { "__SPIRV_ISNORMAL", OpenCL_std, 1753 },
    { "__SPIRV_ISUBBORROW", OpenCL_std, 1754 },
    { "__SPIRV_ISVALIDEVENT", OpenCL_std, 1755 },
    { "__SPIRV_LOAD", OpenCL_std, 1756 },
    { "__SPIRV_MEMORYBARRIER", OpenCL_std, 1757 },
    { "__SPIRV_ORDERED", OpenCL_std, 1758 },
    { "__SPIRV_PREDICATEDLOADINTEL", OpenCL_std, 1759 },
    { "__SPIRV_PREDICATEDSTOREINTEL", OpenCL_std, 1760 },
    { "__SPIRV_QUANTIZETOF16", OpenCL_std, 1761 },
    { "__SPIRV_READCLOCKKHR", OpenCL_std, 1762 },
    { "__SPIRV_READPIPEBLOCKINGINTEL", OpenCL_std, 1763 },
    { "__SPIRV_RELEASEEVENT", OpenCL_std, 1764 },
    { "__SPIRV_RETAINEVENT", OpenCL_std, 1765 },
    { "__SPIRV_ROUNDFTOTF32INTEL", OpenCL_std, 1766 },
    { "__SPIRV_SAMPLEDIMAGE", OpenCL_std, 1767 },
    { "__SPIRV_SATCONVERTSTOU", OpenCL_std, 1768 },
    { "__SPIRV_SATCONVERTUTOS", OpenCL_std, 1769 },
    { "__SPIRV_SCONVERT", OpenCL_std, 1770 },
    { "__SPIRV_SELECT", OpenCL_std, 1771 },
    { "__SPIRV_SETUSEREVENTSTATUS", OpenCL_std, 1772 },
    { "__SPIRV_SIGNBITSET", OpenCL_std, 1773 },
    { "__SPIRV_SPECCONSTANT", OpenCL_std, 1774 },
    { "__SPIRV_SPECCONSTANT", GLSL_std_450, 1775 },
    { "__SPIRV_SPECCONSTANTCOMPOSITE", OpenCL_std, 1776 },
    { "__SPIRV_STORE", OpenCL_std, 1777 },
    { "__SPIRV_SUBGROUP2DBLOCKLOADINTEL", OpenCL_std, 1778 },
    { "__SPIRV_SUBGROUP2DBLOCKLOADTRANSFORMINTEL", OpenCL_std, 1779 },
    { "__SPIRV_SUBGROUP2DBLOCKLOADTRANSPOSEINTEL", OpenCL_std, 1780 },
    { "__SPIRV_SUBGROUP2DBLOCKPREFETCHINTEL", OpenCL_std, 1781 },
    { "__SPIRV_SUBGROUP2DBLOCKSTOREINTEL", OpenCL_std, 1782 },
    { "__SPIRV_SUBGROUPBLOCKREADINTEL", OpenCL_std, 1783 },
    { "__SPIRV_SUBGROUPBLOCKWRITEINTEL", OpenCL_std, 1784 },
    { "__SPIRV_SUBGROUPIMAGEBLOCKREADINTEL", OpenCL_std, 1785 },
    { "__SPIRV_SUBGROUPIMAGEBLOCKWRITEINTEL", OpenCL_std, 1786 },
    { "__SPIRV_SUBGROUPIMAGEMEDIABLOCKREADINTEL", OpenCL_std, 1787 },
    { "__SPIRV_SUBGROUPIMAGEMEDIABLOCKWRITEINTEL", OpenCL_std, 1788 },
    { "__SPIRV_SUBGROUPMATRIXMULTIPLYACCUMULATEINTEL", OpenCL_std, 1789 },
    { "__SPIRV_SUBGROUPSHUFFLEDOWNINTEL", OpenCL_std, 1790 },
    { "__SPIRV_SUBGROUPSHUFFLEINTEL", OpenCL_std, 1791 },
    { "__SPIRV_SUBGROUPSHUFFLEUPINTEL", OpenCL_std, 1792 },
    { "__SPIRV_SUBGROUPSHUFFLEXORINTEL", OpenCL_std, 1793 },
    { "__SPIRV_UCONVERT", OpenCL_std, 1794 },
    { "__SPIRV_UNORDERED", OpenCL_std, 1795 },
    { "__SPIRV_WRITEPIPEBLOCKINGINTEL", OpenCL_std, 1796 },
    { "__SUB_GROUP_COMMIT_READ_PIPE", OpenCL_std, 1797 },
    { "__SUB_GROUP_COMMIT_WRITE_PIPE", OpenCL_std, 1798 },
    { "__SUB_GROUP_RESERVE_READ_PIPE", OpenCL_std, 1799 },
    { "__SUB_GROUP_RESERVE_WRITE_PIPE", OpenCL_std, 1800 },
    { "__TRANSLATE_SAMPLER_INITIALIZER", OpenCL_std, 1801 },
    { "__WORK_GROUP_COMMIT_READ_PIPE", OpenCL_std, 1802 },
    { "__WORK_GROUP_COMMIT_WRITE_PIPE", OpenCL_std, 1803 },
    { "__WORK_GROUP_RESERVE_READ_PIPE", OpenCL_std, 1804 },
    { "__WORK_GROUP_RESERVE_WRITE_PIPE", OpenCL_std, 1805 },
    { "__WRITE_PIPE_2", OpenCL_std, 1806 },
    { "__WRITE_PIPE_4", OpenCL_std, 1807 },
  };

  struct KeyType {
    std::string Name;
    unsigned Set;
  };
  KeyType Key = {Name.upper(), Set};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      int CmpName = StringRef(LHS.Name).compare(RHS.Name);
      if (CmpName < 0) return true;
      if (CmpName > 0) return false;
      if ((unsigned)LHS.Set < (unsigned)RHS.Set)
        return true;
      if ((unsigned)LHS.Set > (unsigned)RHS.Set)
        return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Name != Idx->Name ||
      Key.Set != Idx->Set)
    return nullptr;

  return &DemangledBuiltins[Idx->_index];
}
#endif

#ifdef GET_EnvironmentEntries_DECL
const EnvironmentEntry *lookupEnvironmentByCategoryAndValue(unsigned Category, uint32_t Value);
#endif

#ifdef GET_EnvironmentEntries_IMPL
constexpr EnvironmentEntry EnvironmentEntries[] = {
  { ExtensionOperand, 0x1, EnvVulkan }, // 0
  { ExtensionOperand, 0x2, EnvVulkan }, // 1
  { ExtensionOperand, 0x3, EnvVulkan }, // 2
  { ExtensionOperand, 0x4, EnvVulkan }, // 3
  { ExtensionOperand, 0x5, EnvVulkan }, // 4
  { ExtensionOperand, 0x6, EnvVulkan }, // 5
  { ExtensionOperand, 0x7, EnvVulkan }, // 6
  { ExtensionOperand, 0x8, EnvVulkan }, // 7
  { ExtensionOperand, 0x9, EnvVulkan }, // 8
  { ExtensionOperand, 0xA, EnvVulkan }, // 9
  { ExtensionOperand, 0xB, EnvVulkan }, // 10
  { ExtensionOperand, 0xC, EnvVulkan }, // 11
  { ExtensionOperand, 0xD, EnvVulkan }, // 12
  { ExtensionOperand, 0xE, EnvVulkan }, // 13
  { ExtensionOperand, 0xF, EnvVulkan }, // 14
  { ExtensionOperand, 0x10, EnvVulkan }, // 15
  { ExtensionOperand, 0x11, EnvVulkan }, // 16
  { ExtensionOperand, 0x12, EnvVulkan }, // 17
  { ExtensionOperand, 0x13, EnvVulkan }, // 18
  { ExtensionOperand, 0x14, EnvVulkan }, // 19
  { ExtensionOperand, 0x15, EnvVulkan }, // 20
  { ExtensionOperand, 0x17, EnvVulkan }, // 21
  { ExtensionOperand, 0x18, EnvVulkan }, // 22
  { ExtensionOperand, 0x19, EnvVulkan }, // 23
  { ExtensionOperand, 0x1A, EnvVulkan }, // 24
  { ExtensionOperand, 0x1B, EnvVulkan }, // 25
  { ExtensionOperand, 0x1C, EnvVulkan }, // 26
  { ExtensionOperand, 0x1D, EnvVulkan }, // 27
  { ExtensionOperand, 0x1E, EnvVulkan }, // 28
  { ExtensionOperand, 0x1F, EnvVulkan }, // 29
  { ExtensionOperand, 0x20, EnvVulkan }, // 30
  { ExtensionOperand, 0x21, EnvVulkan }, // 31
  { ExtensionOperand, 0x22, EnvVulkan }, // 32
  { ExtensionOperand, 0x23, EnvVulkan }, // 33
  { ExtensionOperand, 0x24, EnvVulkan }, // 34
  { ExtensionOperand, 0x25, EnvVulkan }, // 35
  { ExtensionOperand, 0x26, EnvVulkan }, // 36
  { ExtensionOperand, 0x27, EnvVulkan }, // 37
  { ExtensionOperand, 0x28, EnvVulkan }, // 38
  { ExtensionOperand, 0x29, EnvOpenCL }, // 39
  { ExtensionOperand, 0x2A, EnvOpenCL }, // 40
  { ExtensionOperand, 0x2C, EnvVulkan }, // 41
  { ExtensionOperand, 0x2D, EnvOpenCL }, // 42
  { ExtensionOperand, 0x2E, EnvOpenCL }, // 43
  { ExtensionOperand, 0x2E, EnvVulkan }, // 44
  { ExtensionOperand, 0x2F, EnvVulkan }, // 45
  { ExtensionOperand, 0x30, EnvOpenCL }, // 46
  { ExtensionOperand, 0x31, EnvVulkan }, // 47
  { ExtensionOperand, 0x32, EnvOpenCL }, // 48
  { ExtensionOperand, 0x32, EnvVulkan }, // 49
  { ExtensionOperand, 0x33, EnvOpenCL }, // 50
  { ExtensionOperand, 0x34, EnvVulkan }, // 51
  { ExtensionOperand, 0x35, EnvVulkan }, // 52
  { ExtensionOperand, 0x36, EnvOpenCL }, // 53
  { ExtensionOperand, 0x36, EnvVulkan }, // 54
  { ExtensionOperand, 0x37, EnvOpenCL }, // 55
  { ExtensionOperand, 0x38, EnvVulkan }, // 56
  { ExtensionOperand, 0x39, EnvOpenCL }, // 57
  { ExtensionOperand, 0x3A, EnvOpenCL }, // 58
  { ExtensionOperand, 0x3B, EnvVulkan }, // 59
  { ExtensionOperand, 0x3C, EnvVulkan }, // 60
  { ExtensionOperand, 0x3D, EnvOpenCL }, // 61
  { ExtensionOperand, 0x3E, EnvOpenCL }, // 62
  { ExtensionOperand, 0x3E, EnvVulkan }, // 63
  { ExtensionOperand, 0x3F, EnvOpenCL }, // 64
  { ExtensionOperand, 0x40, EnvVulkan }, // 65
  { ExtensionOperand, 0x41, EnvVulkan }, // 66
  { ExtensionOperand, 0x42, EnvOpenCL }, // 67
  { ExtensionOperand, 0x43, EnvOpenCL }, // 68
  { ExtensionOperand, 0x44, EnvOpenCL }, // 69
  { ExtensionOperand, 0x44, EnvVulkan }, // 70
  { ExtensionOperand, 0x45, EnvVulkan }, // 71
  { ExtensionOperand, 0x46, EnvVulkan }, // 72
  { ExtensionOperand, 0x47, EnvVulkan }, // 73
  { ExtensionOperand, 0x48, EnvOpenCL }, // 74
  { ExtensionOperand, 0x49, EnvOpenCL }, // 75
  { ExtensionOperand, 0x4A, EnvOpenCL }, // 76
  { ExtensionOperand, 0x4B, EnvOpenCL }, // 77
  { ExtensionOperand, 0x4B, EnvVulkan }, // 78
  { ExtensionOperand, 0x4C, EnvVulkan }, // 79
  { ExtensionOperand, 0x4D, EnvOpenCL }, // 80
  { ExtensionOperand, 0x4E, EnvOpenCL }, // 81
  { ExtensionOperand, 0x4E, EnvVulkan }, // 82
  { ExtensionOperand, 0x4F, EnvOpenCL }, // 83
  { ExtensionOperand, 0x50, EnvVulkan }, // 84
  { ExtensionOperand, 0x51, EnvOpenCL }, // 85
  { ExtensionOperand, 0x52, EnvVulkan }, // 86
  { ExtensionOperand, 0x53, EnvVulkan }, // 87
  { ExtensionOperand, 0x54, EnvOpenCL }, // 88
  { ExtensionOperand, 0x54, EnvVulkan }, // 89
  { ExtensionOperand, 0x55, EnvOpenCL }, // 90
  { ExtensionOperand, 0x55, EnvVulkan }, // 91
  { ExtensionOperand, 0x56, EnvOpenCL }, // 92
  { ExtensionOperand, 0x57, EnvOpenCL }, // 93
  { ExtensionOperand, 0x58, EnvVulkan }, // 94
  { ExtensionOperand, 0x59, EnvOpenCL }, // 95
  { ExtensionOperand, 0x5A, EnvOpenCL }, // 96
  { ExtensionOperand, 0x5A, EnvVulkan }, // 97
  { ExtensionOperand, 0x5B, EnvOpenCL }, // 98
  { ExtensionOperand, 0x5C, EnvVulkan }, // 99
  { ExtensionOperand, 0x5D, EnvVulkan }, // 100
  { ExtensionOperand, 0x5E, EnvOpenCL }, // 101
  { ExtensionOperand, 0x60, EnvVulkan }, // 102
  { ExtensionOperand, 0x61, EnvVulkan }, // 103
  { ExtensionOperand, 0x62, EnvVulkan }, // 104
  { ExtensionOperand, 0x63, EnvVulkan }, // 105
  { ExtensionOperand, 0x64, EnvOpenCL }, // 106
  { ExtensionOperand, 0x65, EnvOpenCL }, // 107
  { ExtensionOperand, 0x66, EnvOpenCL }, // 108
  { ExtensionOperand, 0x67, EnvOpenCL }, // 109
  { ExtensionOperand, 0x68, EnvOpenCL }, // 110
  { ExtensionOperand, 0x69, EnvOpenCL }, // 111
  { ExtensionOperand, 0x6A, EnvOpenCL }, // 112
  { ExtensionOperand, 0x6B, EnvOpenCL }, // 113
  { ExtensionOperand, 0x6C, EnvOpenCL }, // 114
  { ExtensionOperand, 0x6D, EnvOpenCL }, // 115
  { ExtensionOperand, 0x6E, EnvOpenCL }, // 116
  { ExtensionOperand, 0x6F, EnvOpenCL }, // 117
  { ExtensionOperand, 0x6F, EnvVulkan }, // 118
  { ExtensionOperand, 0x70, EnvOpenCL }, // 119
  { ExtensionOperand, 0x71, EnvOpenCL }, // 120
  { ExtensionOperand, 0x72, EnvOpenCL }, // 121
  { ExtensionOperand, 0x73, EnvOpenCL }, // 122
  { ExtensionOperand, 0x74, EnvOpenCL }, // 123
  { ExtensionOperand, 0x75, EnvOpenCL }, // 124
  { ExtensionOperand, 0x76, EnvOpenCL }, // 125
  { ExtensionOperand, 0x77, EnvOpenCL }, // 126
  { ExtensionOperand, 0x78, EnvOpenCL }, // 127
  { ExtensionOperand, 0x79, EnvOpenCL }, // 128
  { ExtensionOperand, 0x7A, EnvOpenCL }, // 129
  { ExtensionOperand, 0x7B, EnvOpenCL }, // 130
  { ExtensionOperand, 0x7C, EnvOpenCL }, // 131
  { ExtensionOperand, 0x7C, EnvVulkan }, // 132
  { ExtensionOperand, 0x7D, EnvOpenCL }, // 133
  { ExtensionOperand, 0x7E, EnvOpenCL }, // 134
  { ExtensionOperand, 0x7E, EnvVulkan }, // 135
  { ExtensionOperand, 0x7F, EnvOpenCL }, // 136
  { ExtensionOperand, 0x80, EnvVulkan }, // 137
  { ExtensionOperand, 0x81, EnvOpenCL }, // 138
  { ExtensionOperand, 0x81, EnvVulkan }, // 139
  { ExtensionOperand, 0x82, EnvOpenCL }, // 140
  { ExtensionOperand, 0x82, EnvVulkan }, // 141
  { ExtensionOperand, 0x83, EnvOpenCL }, // 142
  { ExtensionOperand, 0x83, EnvVulkan }, // 143
  { ExtensionOperand, 0x84, EnvOpenCL }, // 144
  { ExtensionOperand, 0x84, EnvVulkan }, // 145
  { ExtensionOperand, 0x85, EnvOpenCL }, // 146
  { ExtensionOperand, 0x85, EnvVulkan }, // 147
  { ExtensionOperand, 0x86, EnvOpenCL }, // 148
  { ExtensionOperand, 0x87, EnvOpenCL }, // 149
  { ExtensionOperand, 0x87, EnvVulkan }, // 150
  { ExtensionOperand, 0x88, EnvOpenCL }, // 151
 };

const EnvironmentEntry *lookupEnvironmentByCategoryAndValue(unsigned Category, uint32_t Value) {
  struct KeyType {
    unsigned Category;
    uint32_t Value;
  };
  KeyType Key = {Category, Value};
  struct Comp {
    bool operator()(const EnvironmentEntry &LHS, const KeyType &RHS) const {
      if ((unsigned)LHS.Category < (unsigned)RHS.Category)
        return true;
      if ((unsigned)LHS.Category > (unsigned)RHS.Category)
        return false;
      if (LHS.Value < RHS.Value)
        return true;
      if (LHS.Value > RHS.Value)
        return false;
      return false;
    }
  };
  auto Table = ArrayRef(EnvironmentEntries);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Category != Idx->Category ||
      Key.Value != Idx->Value)
    return nullptr;

  return &*Idx;
}
#endif

#ifdef GET_ExtendedBuiltins_DECL
const ExtendedBuiltin *lookupExtendedBuiltin(StringRef Name, unsigned Set);
const ExtendedBuiltin *lookupExtendedBuiltinBySetAndNumber(unsigned Set, uint32_t Number);
#endif

#ifdef GET_ExtendedBuiltins_IMPL
constexpr ExtendedBuiltin ExtendedBuiltins[] = {
  { "acos", OpenCL_std, 0x0 }, // 0
  { "Acos", GLSL_std_450, 0x11 }, // 1
  { "acosh", OpenCL_std, 0x1 }, // 2
  { "Acosh", GLSL_std_450, 0x17 }, // 3
  { "acospi", OpenCL_std, 0x2 }, // 4
  { "asin", OpenCL_std, 0x3 }, // 5
  { "Asin", GLSL_std_450, 0x10 }, // 6
  { "asinh", OpenCL_std, 0x4 }, // 7
  { "Asinh", GLSL_std_450, 0x16 }, // 8
  { "asinpi", OpenCL_std, 0x5 }, // 9
  { "atan", OpenCL_std, 0x6 }, // 10
  { "Atan", GLSL_std_450, 0x12 }, // 11
  { "atan2", OpenCL_std, 0x7 }, // 12
  { "Atan2", GLSL_std_450, 0x19 }, // 13
  { "atan2pi", OpenCL_std, 0xA }, // 14
  { "atanh", OpenCL_std, 0x8 }, // 15
  { "Atanh", GLSL_std_450, 0x18 }, // 16
  { "atanpi", OpenCL_std, 0x9 }, // 17
  { "bitselect", OpenCL_std, 0xBA }, // 18
  { "cbrt", OpenCL_std, 0xB }, // 19
  { "ceil", OpenCL_std, 0xC }, // 20
  { "Ceil", GLSL_std_450, 0x9 }, // 21
  { "clz", OpenCL_std, 0x97 }, // 22
  { "copysign", OpenCL_std, 0xD }, // 23
  { "cos", OpenCL_std, 0xE }, // 24
  { "Cos", GLSL_std_450, 0xE }, // 25
  { "cosh", OpenCL_std, 0xF }, // 26
  { "Cosh", GLSL_std_450, 0x14 }, // 27
  { "cospi", OpenCL_std, 0x10 }, // 28
  { "cross", OpenCL_std, 0x68 }, // 29
  { "Cross", GLSL_std_450, 0x44 }, // 30
  { "ctz", OpenCL_std, 0x98 }, // 31
  { "DebugBuildIdentifier", NonSemantic_Shader_DebugInfo_100, 0x69 }, // 32
  { "DebugCompilationUnit", NonSemantic_Shader_DebugInfo_100, 0x1 }, // 33
  { "DebugDeclare", NonSemantic_Shader_DebugInfo_100, 0x1C }, // 34
  { "DebugEntryPoint", NonSemantic_Shader_DebugInfo_100, 0x6B }, // 35
  { "DebugExpression", NonSemantic_Shader_DebugInfo_100, 0x1F }, // 36
  { "DebugFunction", NonSemantic_Shader_DebugInfo_100, 0x14 }, // 37
  { "DebugFunctionDeclaration", NonSemantic_Shader_DebugInfo_100, 0x13 }, // 38
  { "DebugFunctionDefinition", NonSemantic_Shader_DebugInfo_100, 0x65 }, // 39
  { "DebugGlobalVariable", NonSemantic_Shader_DebugInfo_100, 0x12 }, // 40
  { "DebugImportedEntity", NonSemantic_Shader_DebugInfo_100, 0x22 }, // 41
  { "DebugInfoNone", NonSemantic_Shader_DebugInfo_100, 0x0 }, // 42
  { "DebugInlinedAt", NonSemantic_Shader_DebugInfo_100, 0x19 }, // 43
  { "DebugInlinedVariable", NonSemantic_Shader_DebugInfo_100, 0x1B }, // 44
  { "DebugLexicalBlock", NonSemantic_Shader_DebugInfo_100, 0x15 }, // 45
  { "DebugLexicalBlockDiscriminator", NonSemantic_Shader_DebugInfo_100, 0x16 }, // 46
  { "DebugLine", NonSemantic_Shader_DebugInfo_100, 0x67 }, // 47
  { "DebugLocalVariable", NonSemantic_Shader_DebugInfo_100, 0x1A }, // 48
  { "DebugMacroDef", NonSemantic_Shader_DebugInfo_100, 0x20 }, // 49
  { "DebugMacroUndef", NonSemantic_Shader_DebugInfo_100, 0x21 }, // 50
  { "DebugNoLine", NonSemantic_Shader_DebugInfo_100, 0x68 }, // 51
  { "DebugNoScope", NonSemantic_Shader_DebugInfo_100, 0x18 }, // 52
  { "DebugOperation", NonSemantic_Shader_DebugInfo_100, 0x1E }, // 53
  { "DebugScope", NonSemantic_Shader_DebugInfo_100, 0x17 }, // 54
  { "DebugSource", NonSemantic_Shader_DebugInfo_100, 0x23 }, // 55
  { "DebugSourceContinued", NonSemantic_Shader_DebugInfo_100, 0x66 }, // 56
  { "DebugStoragePath", NonSemantic_Shader_DebugInfo_100, 0x6A }, // 57
  { "DebugTypeArray", NonSemantic_Shader_DebugInfo_100, 0x5 }, // 58
  { "DebugTypeBasic", NonSemantic_Shader_DebugInfo_100, 0x2 }, // 59
  { "DebugTypeComposite", NonSemantic_Shader_DebugInfo_100, 0xA }, // 60
  { "DebugTypedef", NonSemantic_Shader_DebugInfo_100, 0x7 }, // 61
  { "DebugTypeEnum", NonSemantic_Shader_DebugInfo_100, 0x9 }, // 62
  { "DebugTypeFunction", NonSemantic_Shader_DebugInfo_100, 0x8 }, // 63
  { "DebugTypeInheritance", NonSemantic_Shader_DebugInfo_100, 0xC }, // 64
  { "DebugTypeMatrix", NonSemantic_Shader_DebugInfo_100, 0x6C }, // 65
  { "DebugTypeMember", NonSemantic_Shader_DebugInfo_100, 0xB }, // 66
  { "DebugTypePointer", NonSemantic_Shader_DebugInfo_100, 0x3 }, // 67
  { "DebugTypePtrToMember", NonSemantic_Shader_DebugInfo_100, 0xD }, // 68
  { "DebugTypeQualifier", NonSemantic_Shader_DebugInfo_100, 0x4 }, // 69
  { "DebugTypeTemplate", NonSemantic_Shader_DebugInfo_100, 0xE }, // 70
  { "DebugTypeTemplateParameter", NonSemantic_Shader_DebugInfo_100, 0xF }, // 71
  { "DebugTypeTemplateParameterPack", NonSemantic_Shader_DebugInfo_100, 0x11 }, // 72
  { "DebugTypeTemplateTemplateParameter", NonSemantic_Shader_DebugInfo_100, 0x10 }, // 73
  { "DebugTypeVector", NonSemantic_Shader_DebugInfo_100, 0x6 }, // 74
  { "DebugValue", NonSemantic_Shader_DebugInfo_100, 0x1D }, // 75
  { "degrees", OpenCL_std, 0x60 }, // 76
  { "Degrees", GLSL_std_450, 0xC }, // 77
  { "Determinant", GLSL_std_450, 0x21 }, // 78
  { "distance", OpenCL_std, 0x69 }, // 79
  { "Distance", GLSL_std_450, 0x43 }, // 80
  { "erf", OpenCL_std, 0x12 }, // 81
  { "erfc", OpenCL_std, 0x11 }, // 82
  { "exp", OpenCL_std, 0x13 }, // 83
  { "Exp", GLSL_std_450, 0x1B }, // 84
  { "exp10", OpenCL_std, 0x15 }, // 85
  { "exp2", OpenCL_std, 0x14 }, // 86
  { "Exp2", GLSL_std_450, 0x1D }, // 87
  { "expm1", OpenCL_std, 0x16 }, // 88
  { "fabs", OpenCL_std, 0x17 }, // 89
  { "FAbs", GLSL_std_450, 0x4 }, // 90
  { "FaceForward", GLSL_std_450, 0x46 }, // 91
  { "fast_distance", OpenCL_std, 0x6C }, // 92
  { "fast_length", OpenCL_std, 0x6D }, // 93
  { "fast_normalize", OpenCL_std, 0x6E }, // 94
  { "fclamp", OpenCL_std, 0x5F }, // 95
  { "FClamp", GLSL_std_450, 0x2B }, // 96
  { "fdim", OpenCL_std, 0x18 }, // 97
  { "FindILsb", GLSL_std_450, 0x49 }, // 98
  { "FindSMsb", GLSL_std_450, 0x4A }, // 99
  { "FindUMsb", GLSL_std_450, 0x4B }, // 100
  { "floor", OpenCL_std, 0x19 }, // 101
  { "Floor", GLSL_std_450, 0x8 }, // 102
  { "fma", OpenCL_std, 0x1A }, // 103
  { "Fma", GLSL_std_450, 0x32 }, // 104
  { "fmax", OpenCL_std, 0x1B }, // 105
  { "FMax", GLSL_std_450, 0x28 }, // 106
  { "fmax_common", OpenCL_std, 0x61 }, // 107
  { "fmin", OpenCL_std, 0x1C }, // 108
  { "FMin", GLSL_std_450, 0x25 }, // 109
  { "fmin_common", OpenCL_std, 0x62 }, // 110
  { "FMix", GLSL_std_450, 0x2E }, // 111
  { "fmod", OpenCL_std, 0x1D }, // 112
  { "fract", OpenCL_std, 0x1E }, // 113
  { "Fract", GLSL_std_450, 0xA }, // 114
  { "frexp", OpenCL_std, 0x1F }, // 115
  { "Frexp", GLSL_std_450, 0x33 }, // 116
  { "FrexpStruct", GLSL_std_450, 0x34 }, // 117
  { "FSign", GLSL_std_450, 0x6 }, // 118
  { "half_cos", OpenCL_std, 0x43 }, // 119
  { "half_divide", OpenCL_std, 0x44 }, // 120
  { "half_exp", OpenCL_std, 0x45 }, // 121
  { "half_exp10", OpenCL_std, 0x47 }, // 122
  { "half_exp2", OpenCL_std, 0x46 }, // 123
  { "half_log", OpenCL_std, 0x48 }, // 124
  { "half_log10", OpenCL_std, 0x4A }, // 125
  { "half_log2", OpenCL_std, 0x49 }, // 126
  { "half_powr", OpenCL_std, 0x4B }, // 127
  { "half_recip", OpenCL_std, 0x4C }, // 128
  { "half_rsqrt", OpenCL_std, 0x4D }, // 129
  { "half_sin", OpenCL_std, 0x4E }, // 130
  { "half_sqrt", OpenCL_std, 0x4F }, // 131
  { "half_tan", OpenCL_std, 0x50 }, // 132
  { "hypot", OpenCL_std, 0x20 }, // 133
  { "ilogb", OpenCL_std, 0x21 }, // 134
  { "InterpolateAtCentroid", GLSL_std_450, 0x4C }, // 135
  { "InterpolateAtOffset", GLSL_std_450, 0x4E }, // 136
  { "InterpolateAtSample", GLSL_std_450, 0x4D }, // 137
  { "InverseSqrt", GLSL_std_450, 0x20 }, // 138
  { "ldexp", OpenCL_std, 0x22 }, // 139
  { "Ldexp", GLSL_std_450, 0x35 }, // 140
  { "length", OpenCL_std, 0x6A }, // 141
  { "Length", GLSL_std_450, 0x42 }, // 142
  { "lgamma", OpenCL_std, 0x23 }, // 143
  { "lgamma_r", OpenCL_std, 0x24 }, // 144
  { "log", OpenCL_std, 0x25 }, // 145
  { "Log", GLSL_std_450, 0x1C }, // 146
  { "log10", OpenCL_std, 0x27 }, // 147
  { "log1p", OpenCL_std, 0x28 }, // 148
  { "log2", OpenCL_std, 0x26 }, // 149
  { "Log2", GLSL_std_450, 0x1E }, // 150
  { "logb", OpenCL_std, 0x29 }, // 151
  { "mad", OpenCL_std, 0x2A }, // 152
  { "MatrixInverse", GLSL_std_450, 0x22 }, // 153
  { "maxmag", OpenCL_std, 0x2B }, // 154
  { "minmag", OpenCL_std, 0x2C }, // 155
  { "mix", OpenCL_std, 0x63 }, // 156
  { "modf", OpenCL_std, 0x2D }, // 157
  { "Modf", GLSL_std_450, 0x23 }, // 158
  { "ModfStruct", GLSL_std_450, 0x24 }, // 159
  { "nan", OpenCL_std, 0x2E }, // 160
  { "native_cos", OpenCL_std, 0x51 }, // 161
  { "native_divide", OpenCL_std, 0x52 }, // 162
  { "native_exp", OpenCL_std, 0x53 }, // 163
  { "native_exp10", OpenCL_std, 0x55 }, // 164
  { "native_exp2", OpenCL_std, 0x54 }, // 165
  { "native_log", OpenCL_std, 0x56 }, // 166
  { "native_log10", OpenCL_std, 0x58 }, // 167
  { "native_log2", OpenCL_std, 0x57 }, // 168
  { "native_powr", OpenCL_std, 0x59 }, // 169
  { "native_recip", OpenCL_std, 0x5A }, // 170
  { "native_rsqrt", OpenCL_std, 0x5B }, // 171
  { "native_sin", OpenCL_std, 0x5C }, // 172
  { "native_sqrt", OpenCL_std, 0x5D }, // 173
  { "native_tan", OpenCL_std, 0x5E }, // 174
  { "NClamp", GLSL_std_450, 0x51 }, // 175
  { "nextafter", OpenCL_std, 0x2F }, // 176
  { "NMax", GLSL_std_450, 0x50 }, // 177
  { "NMin", GLSL_std_450, 0x4F }, // 178
  { "normalize", OpenCL_std, 0x6B }, // 179
  { "Normalize", GLSL_std_450, 0x45 }, // 180
  { "PackDouble2x32", GLSL_std_450, 0x3B }, // 181
  { "PackHalf2x16", GLSL_std_450, 0x3A }, // 182
  { "PackSnorm2x16", GLSL_std_450, 0x38 }, // 183
  { "PackSnorm4x8", GLSL_std_450, 0x36 }, // 184
  { "PackUnorm2x16", GLSL_std_450, 0x39 }, // 185
  { "PackUnorm4x8", GLSL_std_450, 0x37 }, // 186
  { "popcount", OpenCL_std, 0xA6 }, // 187
  { "pow", OpenCL_std, 0x30 }, // 188
  { "Pow", GLSL_std_450, 0x1A }, // 189
  { "pown", OpenCL_std, 0x31 }, // 190
  { "powr", OpenCL_std, 0x32 }, // 191
  { "prefetch", OpenCL_std, 0xB9 }, // 192
  { "printf", OpenCL_std, 0xB8 }, // 193
  { "radians", OpenCL_std, 0x64 }, // 194
  { "Radians", GLSL_std_450, 0xB }, // 195
  { "Reflect", GLSL_std_450, 0x47 }, // 196
  { "Refract", GLSL_std_450, 0x48 }, // 197
  { "remainder", OpenCL_std, 0x33 }, // 198
  { "remquo", OpenCL_std, 0x34 }, // 199
  { "rint", OpenCL_std, 0x35 }, // 200
  { "rootn", OpenCL_std, 0x36 }, // 201
  { "rotate", OpenCL_std, 0xA1 }, // 202
  { "round", OpenCL_std, 0x37 }, // 203
  { "Round", GLSL_std_450, 0x1 }, // 204
  { "RoundEven", GLSL_std_450, 0x2 }, // 205
  { "rsqrt", OpenCL_std, 0x38 }, // 206
  { "SAbs", GLSL_std_450, 0x5 }, // 207
  { "SClamp", GLSL_std_450, 0x2D }, // 208
  { "select", OpenCL_std, 0xBB }, // 209
  { "shuffle", OpenCL_std, 0xB6 }, // 210
  { "shuffle2", OpenCL_std, 0xB7 }, // 211
  { "sign", OpenCL_std, 0x67 }, // 212
  { "sin", OpenCL_std, 0x39 }, // 213
  { "Sin", GLSL_std_450, 0xD }, // 214
  { "sincos", OpenCL_std, 0x3A }, // 215
  { "sinh", OpenCL_std, 0x3B }, // 216
  { "Sinh", GLSL_std_450, 0x13 }, // 217
  { "sinpi", OpenCL_std, 0x3C }, // 218
  { "SMax", GLSL_std_450, 0x2A }, // 219
  { "SMin", GLSL_std_450, 0x27 }, // 220
  { "smoothstep", OpenCL_std, 0x66 }, // 221
  { "SmoothStep", GLSL_std_450, 0x31 }, // 222
  { "sqrt", OpenCL_std, 0x3D }, // 223
  { "Sqrt", GLSL_std_450, 0x1F }, // 224
  { "SSign", GLSL_std_450, 0x7 }, // 225
  { "step", OpenCL_std, 0x65 }, // 226
  { "Step", GLSL_std_450, 0x30 }, // 227
  { "s_abs", OpenCL_std, 0x8D }, // 228
  { "s_abs_diff", OpenCL_std, 0x8E }, // 229
  { "s_add_sat", OpenCL_std, 0x8F }, // 230
  { "s_clamp", OpenCL_std, 0x95 }, // 231
  { "s_hadd", OpenCL_std, 0x91 }, // 232
  { "s_mad24", OpenCL_std, 0xA7 }, // 233
  { "s_mad_hi", OpenCL_std, 0x99 }, // 234
  { "s_mad_sat", OpenCL_std, 0x9B }, // 235
  { "s_max", OpenCL_std, 0x9C }, // 236
  { "s_min", OpenCL_std, 0x9E }, // 237
  { "s_mul24", OpenCL_std, 0xA9 }, // 238
  { "s_mul_hi", OpenCL_std, 0xA0 }, // 239
  { "s_rhadd", OpenCL_std, 0x93 }, // 240
  { "s_sub_sat", OpenCL_std, 0xA2 }, // 241
  { "s_upsample", OpenCL_std, 0xA5 }, // 242
  { "tan", OpenCL_std, 0x3E }, // 243
  { "Tan", GLSL_std_450, 0xF }, // 244
  { "tanh", OpenCL_std, 0x3F }, // 245
  { "Tanh", GLSL_std_450, 0x15 }, // 246
  { "tanpi", OpenCL_std, 0x40 }, // 247
  { "tgamma", OpenCL_std, 0x41 }, // 248
  { "trunc", OpenCL_std, 0x42 }, // 249
  { "Trunc", GLSL_std_450, 0x3 }, // 250
  { "UClamp", GLSL_std_450, 0x2C }, // 251
  { "UMax", GLSL_std_450, 0x29 }, // 252
  { "UMin", GLSL_std_450, 0x26 }, // 253
  { "UnpackDouble2x32", GLSL_std_450, 0x41 }, // 254
  { "UnpackHalf2x16", GLSL_std_450, 0x3E }, // 255
  { "UnpackSnorm2x16", GLSL_std_450, 0x3C }, // 256
  { "UnpackSnorm4x8", GLSL_std_450, 0x3F }, // 257
  { "UnpackUnorm2x16", GLSL_std_450, 0x3D }, // 258
  { "UnpackUnorm4x8", GLSL_std_450, 0x40 }, // 259
  { "u_abs", OpenCL_std, 0xC9 }, // 260
  { "u_abs_diff", OpenCL_std, 0xCA }, // 261
  { "u_add_sat", OpenCL_std, 0x90 }, // 262
  { "u_clamp", OpenCL_std, 0x96 }, // 263
  { "u_hadd", OpenCL_std, 0x92 }, // 264
  { "u_mad24", OpenCL_std, 0xA8 }, // 265
  { "u_mad_hi", OpenCL_std, 0xCC }, // 266
  { "u_mad_sat", OpenCL_std, 0x9A }, // 267
  { "u_max", OpenCL_std, 0x9D }, // 268
  { "u_min", OpenCL_std, 0x9F }, // 269
  { "u_mul24", OpenCL_std, 0xAA }, // 270
  { "u_mul_hi", OpenCL_std, 0xCB }, // 271
  { "u_rhadd", OpenCL_std, 0x94 }, // 272
  { "u_sub_sat", OpenCL_std, 0xA3 }, // 273
  { "u_upsample", OpenCL_std, 0xA4 }, // 274
  { "vloada_halfn", OpenCL_std, 0xB3 }, // 275
  { "vloadn", OpenCL_std, 0xAB }, // 276
  { "vload_half", OpenCL_std, 0xAD }, // 277
  { "vload_halfn", OpenCL_std, 0xAE }, // 278
  { "vstorea_halfn", OpenCL_std, 0xB4 }, // 279
  { "vstorea_halfn_r", OpenCL_std, 0xB5 }, // 280
  { "vstoren", OpenCL_std, 0xAC }, // 281
  { "vstore_half", OpenCL_std, 0xAF }, // 282
  { "vstore_halfn", OpenCL_std, 0xB1 }, // 283
  { "vstore_halfn_r", OpenCL_std, 0xB2 }, // 284
  { "vstore_half_r", OpenCL_std, 0xB0 }, // 285
 };

const ExtendedBuiltin *lookupExtendedBuiltin(StringRef Name, unsigned Set) {
  struct IndexType {
    const char * Name;
    unsigned Set;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { "ACOS", OpenCL_std, 0 },
    { "ACOS", GLSL_std_450, 1 },
    { "ACOSH", OpenCL_std, 2 },
    { "ACOSH", GLSL_std_450, 3 },
    { "ACOSPI", OpenCL_std, 4 },
    { "ASIN", OpenCL_std, 5 },
    { "ASIN", GLSL_std_450, 6 },
    { "ASINH", OpenCL_std, 7 },
    { "ASINH", GLSL_std_450, 8 },
    { "ASINPI", OpenCL_std, 9 },
    { "ATAN", OpenCL_std, 10 },
    { "ATAN", GLSL_std_450, 11 },
    { "ATAN2", OpenCL_std, 12 },
    { "ATAN2", GLSL_std_450, 13 },
    { "ATAN2PI", OpenCL_std, 14 },
    { "ATANH", OpenCL_std, 15 },
    { "ATANH", GLSL_std_450, 16 },
    { "ATANPI", OpenCL_std, 17 },
    { "BITSELECT", OpenCL_std, 18 },
    { "CBRT", OpenCL_std, 19 },
    { "CEIL", OpenCL_std, 20 },
    { "CEIL", GLSL_std_450, 21 },
    { "CLZ", OpenCL_std, 22 },
    { "COPYSIGN", OpenCL_std, 23 },
    { "COS", OpenCL_std, 24 },
    { "COS", GLSL_std_450, 25 },
    { "COSH", OpenCL_std, 26 },
    { "COSH", GLSL_std_450, 27 },
    { "COSPI", OpenCL_std, 28 },
    { "CROSS", OpenCL_std, 29 },
    { "CROSS", GLSL_std_450, 30 },
    { "CTZ", OpenCL_std, 31 },
    { "DEBUGBUILDIDENTIFIER", NonSemantic_Shader_DebugInfo_100, 32 },
    { "DEBUGCOMPILATIONUNIT", NonSemantic_Shader_DebugInfo_100, 33 },
    { "DEBUGDECLARE", NonSemantic_Shader_DebugInfo_100, 34 },
    { "DEBUGENTRYPOINT", NonSemantic_Shader_DebugInfo_100, 35 },
    { "DEBUGEXPRESSION", NonSemantic_Shader_DebugInfo_100, 36 },
    { "DEBUGFUNCTION", NonSemantic_Shader_DebugInfo_100, 37 },
    { "DEBUGFUNCTIONDECLARATION", NonSemantic_Shader_DebugInfo_100, 38 },
    { "DEBUGFUNCTIONDEFINITION", NonSemantic_Shader_DebugInfo_100, 39 },
    { "DEBUGGLOBALVARIABLE", NonSemantic_Shader_DebugInfo_100, 40 },
    { "DEBUGIMPORTEDENTITY", NonSemantic_Shader_DebugInfo_100, 41 },
    { "DEBUGINFONONE", NonSemantic_Shader_DebugInfo_100, 42 },
    { "DEBUGINLINEDAT", NonSemantic_Shader_DebugInfo_100, 43 },
    { "DEBUGINLINEDVARIABLE", NonSemantic_Shader_DebugInfo_100, 44 },
    { "DEBUGLEXICALBLOCK", NonSemantic_Shader_DebugInfo_100, 45 },
    { "DEBUGLEXICALBLOCKDISCRIMINATOR", NonSemantic_Shader_DebugInfo_100, 46 },
    { "DEBUGLINE", NonSemantic_Shader_DebugInfo_100, 47 },
    { "DEBUGLOCALVARIABLE", NonSemantic_Shader_DebugInfo_100, 48 },
    { "DEBUGMACRODEF", NonSemantic_Shader_DebugInfo_100, 49 },
    { "DEBUGMACROUNDEF", NonSemantic_Shader_DebugInfo_100, 50 },
    { "DEBUGNOLINE", NonSemantic_Shader_DebugInfo_100, 51 },
    { "DEBUGNOSCOPE", NonSemantic_Shader_DebugInfo_100, 52 },
    { "DEBUGOPERATION", NonSemantic_Shader_DebugInfo_100, 53 },
    { "DEBUGSCOPE", NonSemantic_Shader_DebugInfo_100, 54 },
    { "DEBUGSOURCE", NonSemantic_Shader_DebugInfo_100, 55 },
    { "DEBUGSOURCECONTINUED", NonSemantic_Shader_DebugInfo_100, 56 },
    { "DEBUGSTORAGEPATH", NonSemantic_Shader_DebugInfo_100, 57 },
    { "DEBUGTYPEARRAY", NonSemantic_Shader_DebugInfo_100, 58 },
    { "DEBUGTYPEBASIC", NonSemantic_Shader_DebugInfo_100, 59 },
    { "DEBUGTYPECOMPOSITE", NonSemantic_Shader_DebugInfo_100, 60 },
    { "DEBUGTYPEDEF", NonSemantic_Shader_DebugInfo_100, 61 },
    { "DEBUGTYPEENUM", NonSemantic_Shader_DebugInfo_100, 62 },
    { "DEBUGTYPEFUNCTION", NonSemantic_Shader_DebugInfo_100, 63 },
    { "DEBUGTYPEINHERITANCE", NonSemantic_Shader_DebugInfo_100, 64 },
    { "DEBUGTYPEMATRIX", NonSemantic_Shader_DebugInfo_100, 65 },
    { "DEBUGTYPEMEMBER", NonSemantic_Shader_DebugInfo_100, 66 },
    { "DEBUGTYPEPOINTER", NonSemantic_Shader_DebugInfo_100, 67 },
    { "DEBUGTYPEPTRTOMEMBER", NonSemantic_Shader_DebugInfo_100, 68 },
    { "DEBUGTYPEQUALIFIER", NonSemantic_Shader_DebugInfo_100, 69 },
    { "DEBUGTYPETEMPLATE", NonSemantic_Shader_DebugInfo_100, 70 },
    { "DEBUGTYPETEMPLATEPARAMETER", NonSemantic_Shader_DebugInfo_100, 71 },
    { "DEBUGTYPETEMPLATEPARAMETERPACK", NonSemantic_Shader_DebugInfo_100, 72 },
    { "DEBUGTYPETEMPLATETEMPLATEPARAMETER", NonSemantic_Shader_DebugInfo_100, 73 },
    { "DEBUGTYPEVECTOR", NonSemantic_Shader_DebugInfo_100, 74 },
    { "DEBUGVALUE", NonSemantic_Shader_DebugInfo_100, 75 },
    { "DEGREES", OpenCL_std, 76 },
    { "DEGREES", GLSL_std_450, 77 },
    { "DETERMINANT", GLSL_std_450, 78 },
    { "DISTANCE", OpenCL_std, 79 },
    { "DISTANCE", GLSL_std_450, 80 },
    { "ERF", OpenCL_std, 81 },
    { "ERFC", OpenCL_std, 82 },
    { "EXP", OpenCL_std, 83 },
    { "EXP", GLSL_std_450, 84 },
    { "EXP10", OpenCL_std, 85 },
    { "EXP2", OpenCL_std, 86 },
    { "EXP2", GLSL_std_450, 87 },
    { "EXPM1", OpenCL_std, 88 },
    { "FABS", OpenCL_std, 89 },
    { "FABS", GLSL_std_450, 90 },
    { "FACEFORWARD", GLSL_std_450, 91 },
    { "FAST_DISTANCE", OpenCL_std, 92 },
    { "FAST_LENGTH", OpenCL_std, 93 },
    { "FAST_NORMALIZE", OpenCL_std, 94 },
    { "FCLAMP", OpenCL_std, 95 },
    { "FCLAMP", GLSL_std_450, 96 },
    { "FDIM", OpenCL_std, 97 },
    { "FINDILSB", GLSL_std_450, 98 },
    { "FINDSMSB", GLSL_std_450, 99 },
    { "FINDUMSB", GLSL_std_450, 100 },
    { "FLOOR", OpenCL_std, 101 },
    { "FLOOR", GLSL_std_450, 102 },
    { "FMA", OpenCL_std, 103 },
    { "FMA", GLSL_std_450, 104 },
    { "FMAX", OpenCL_std, 105 },
    { "FMAX", GLSL_std_450, 106 },
    { "FMAX_COMMON", OpenCL_std, 107 },
    { "FMIN", OpenCL_std, 108 },
    { "FMIN", GLSL_std_450, 109 },
    { "FMIN_COMMON", OpenCL_std, 110 },
    { "FMIX", GLSL_std_450, 111 },
    { "FMOD", OpenCL_std, 112 },
    { "FRACT", OpenCL_std, 113 },
    { "FRACT", GLSL_std_450, 114 },
    { "FREXP", OpenCL_std, 115 },
    { "FREXP", GLSL_std_450, 116 },
    { "FREXPSTRUCT", GLSL_std_450, 117 },
    { "FSIGN", GLSL_std_450, 118 },
    { "HALF_COS", OpenCL_std, 119 },
    { "HALF_DIVIDE", OpenCL_std, 120 },
    { "HALF_EXP", OpenCL_std, 121 },
    { "HALF_EXP10", OpenCL_std, 122 },
    { "HALF_EXP2", OpenCL_std, 123 },
    { "HALF_LOG", OpenCL_std, 124 },
    { "HALF_LOG10", OpenCL_std, 125 },
    { "HALF_LOG2", OpenCL_std, 126 },
    { "HALF_POWR", OpenCL_std, 127 },
    { "HALF_RECIP", OpenCL_std, 128 },
    { "HALF_RSQRT", OpenCL_std, 129 },
    { "HALF_SIN", OpenCL_std, 130 },
    { "HALF_SQRT", OpenCL_std, 131 },
    { "HALF_TAN", OpenCL_std, 132 },
    { "HYPOT", OpenCL_std, 133 },
    { "ILOGB", OpenCL_std, 134 },
    { "INTERPOLATEATCENTROID", GLSL_std_450, 135 },
    { "INTERPOLATEATOFFSET", GLSL_std_450, 136 },
    { "INTERPOLATEATSAMPLE", GLSL_std_450, 137 },
    { "INVERSESQRT", GLSL_std_450, 138 },
    { "LDEXP", OpenCL_std, 139 },
    { "LDEXP", GLSL_std_450, 140 },
    { "LENGTH", OpenCL_std, 141 },
    { "LENGTH", GLSL_std_450, 142 },
    { "LGAMMA", OpenCL_std, 143 },
    { "LGAMMA_R", OpenCL_std, 144 },
    { "LOG", OpenCL_std, 145 },
    { "LOG", GLSL_std_450, 146 },
    { "LOG10", OpenCL_std, 147 },
    { "LOG1P", OpenCL_std, 148 },
    { "LOG2", OpenCL_std, 149 },
    { "LOG2", GLSL_std_450, 150 },
    { "LOGB", OpenCL_std, 151 },
    { "MAD", OpenCL_std, 152 },
    { "MATRIXINVERSE", GLSL_std_450, 153 },
    { "MAXMAG", OpenCL_std, 154 },
    { "MINMAG", OpenCL_std, 155 },
    { "MIX", OpenCL_std, 156 },
    { "MODF", OpenCL_std, 157 },
    { "MODF", GLSL_std_450, 158 },
    { "MODFSTRUCT", GLSL_std_450, 159 },
    { "NAN", OpenCL_std, 160 },
    { "NATIVE_COS", OpenCL_std, 161 },
    { "NATIVE_DIVIDE", OpenCL_std, 162 },
    { "NATIVE_EXP", OpenCL_std, 163 },
    { "NATIVE_EXP10", OpenCL_std, 164 },
    { "NATIVE_EXP2", OpenCL_std, 165 },
    { "NATIVE_LOG", OpenCL_std, 166 },
    { "NATIVE_LOG10", OpenCL_std, 167 },
    { "NATIVE_LOG2", OpenCL_std, 168 },
    { "NATIVE_POWR", OpenCL_std, 169 },
    { "NATIVE_RECIP", OpenCL_std, 170 },
    { "NATIVE_RSQRT", OpenCL_std, 171 },
    { "NATIVE_SIN", OpenCL_std, 172 },
    { "NATIVE_SQRT", OpenCL_std, 173 },
    { "NATIVE_TAN", OpenCL_std, 174 },
    { "NCLAMP", GLSL_std_450, 175 },
    { "NEXTAFTER", OpenCL_std, 176 },
    { "NMAX", GLSL_std_450, 177 },
    { "NMIN", GLSL_std_450, 178 },
    { "NORMALIZE", OpenCL_std, 179 },
    { "NORMALIZE", GLSL_std_450, 180 },
    { "PACKDOUBLE2X32", GLSL_std_450, 181 },
    { "PACKHALF2X16", GLSL_std_450, 182 },
    { "PACKSNORM2X16", GLSL_std_450, 183 },
    { "PACKSNORM4X8", GLSL_std_450, 184 },
    { "PACKUNORM2X16", GLSL_std_450, 185 },
    { "PACKUNORM4X8", GLSL_std_450, 186 },
    { "POPCOUNT", OpenCL_std, 187 },
    { "POW", OpenCL_std, 188 },
    { "POW", GLSL_std_450, 189 },
    { "POWN", OpenCL_std, 190 },
    { "POWR", OpenCL_std, 191 },
    { "PREFETCH", OpenCL_std, 192 },
    { "PRINTF", OpenCL_std, 193 },
    { "RADIANS", OpenCL_std, 194 },
    { "RADIANS", GLSL_std_450, 195 },
    { "REFLECT", GLSL_std_450, 196 },
    { "REFRACT", GLSL_std_450, 197 },
    { "REMAINDER", OpenCL_std, 198 },
    { "REMQUO", OpenCL_std, 199 },
    { "RINT", OpenCL_std, 200 },
    { "ROOTN", OpenCL_std, 201 },
    { "ROTATE", OpenCL_std, 202 },
    { "ROUND", OpenCL_std, 203 },
    { "ROUND", GLSL_std_450, 204 },
    { "ROUNDEVEN", GLSL_std_450, 205 },
    { "RSQRT", OpenCL_std, 206 },
    { "SABS", GLSL_std_450, 207 },
    { "SCLAMP", GLSL_std_450, 208 },
    { "SELECT", OpenCL_std, 209 },
    { "SHUFFLE", OpenCL_std, 210 },
    { "SHUFFLE2", OpenCL_std, 211 },
    { "SIGN", OpenCL_std, 212 },
    { "SIN", OpenCL_std, 213 },
    { "SIN", GLSL_std_450, 214 },
    { "SINCOS", OpenCL_std, 215 },
    { "SINH", OpenCL_std, 216 },
    { "SINH", GLSL_std_450, 217 },
    { "SINPI", OpenCL_std, 218 },
    { "SMAX", GLSL_std_450, 219 },
    { "SMIN", GLSL_std_450, 220 },
    { "SMOOTHSTEP", OpenCL_std, 221 },
    { "SMOOTHSTEP", GLSL_std_450, 222 },
    { "SQRT", OpenCL_std, 223 },
    { "SQRT", GLSL_std_450, 224 },
    { "SSIGN", GLSL_std_450, 225 },
    { "STEP", OpenCL_std, 226 },
    { "STEP", GLSL_std_450, 227 },
    { "S_ABS", OpenCL_std, 228 },
    { "S_ABS_DIFF", OpenCL_std, 229 },
    { "S_ADD_SAT", OpenCL_std, 230 },
    { "S_CLAMP", OpenCL_std, 231 },
    { "S_HADD", OpenCL_std, 232 },
    { "S_MAD24", OpenCL_std, 233 },
    { "S_MAD_HI", OpenCL_std, 234 },
    { "S_MAD_SAT", OpenCL_std, 235 },
    { "S_MAX", OpenCL_std, 236 },
    { "S_MIN", OpenCL_std, 237 },
    { "S_MUL24", OpenCL_std, 238 },
    { "S_MUL_HI", OpenCL_std, 239 },
    { "S_RHADD", OpenCL_std, 240 },
    { "S_SUB_SAT", OpenCL_std, 241 },
    { "S_UPSAMPLE", OpenCL_std, 242 },
    { "TAN", OpenCL_std, 243 },
    { "TAN", GLSL_std_450, 244 },
    { "TANH", OpenCL_std, 245 },
    { "TANH", GLSL_std_450, 246 },
    { "TANPI", OpenCL_std, 247 },
    { "TGAMMA", OpenCL_std, 248 },
    { "TRUNC", OpenCL_std, 249 },
    { "TRUNC", GLSL_std_450, 250 },
    { "UCLAMP", GLSL_std_450, 251 },
    { "UMAX", GLSL_std_450, 252 },
    { "UMIN", GLSL_std_450, 253 },
    { "UNPACKDOUBLE2X32", GLSL_std_450, 254 },
    { "UNPACKHALF2X16", GLSL_std_450, 255 },
    { "UNPACKSNORM2X16", GLSL_std_450, 256 },
    { "UNPACKSNORM4X8", GLSL_std_450, 257 },
    { "UNPACKUNORM2X16", GLSL_std_450, 258 },
    { "UNPACKUNORM4X8", GLSL_std_450, 259 },
    { "U_ABS", OpenCL_std, 260 },
    { "U_ABS_DIFF", OpenCL_std, 261 },
    { "U_ADD_SAT", OpenCL_std, 262 },
    { "U_CLAMP", OpenCL_std, 263 },
    { "U_HADD", OpenCL_std, 264 },
    { "U_MAD24", OpenCL_std, 265 },
    { "U_MAD_HI", OpenCL_std, 266 },
    { "U_MAD_SAT", OpenCL_std, 267 },
    { "U_MAX", OpenCL_std, 268 },
    { "U_MIN", OpenCL_std, 269 },
    { "U_MUL24", OpenCL_std, 270 },
    { "U_MUL_HI", OpenCL_std, 271 },
    { "U_RHADD", OpenCL_std, 272 },
    { "U_SUB_SAT", OpenCL_std, 273 },
    { "U_UPSAMPLE", OpenCL_std, 274 },
    { "VLOADA_HALFN", OpenCL_std, 275 },
    { "VLOADN", OpenCL_std, 276 },
    { "VLOAD_HALF", OpenCL_std, 277 },
    { "VLOAD_HALFN", OpenCL_std, 278 },
    { "VSTOREA_HALFN", OpenCL_std, 279 },
    { "VSTOREA_HALFN_R", OpenCL_std, 280 },
    { "VSTOREN", OpenCL_std, 281 },
    { "VSTORE_HALF", OpenCL_std, 282 },
    { "VSTORE_HALFN", OpenCL_std, 283 },
    { "VSTORE_HALFN_R", OpenCL_std, 284 },
    { "VSTORE_HALF_R", OpenCL_std, 285 },
  };

  struct KeyType {
    std::string Name;
    unsigned Set;
  };
  KeyType Key = {Name.upper(), Set};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      int CmpName = StringRef(LHS.Name).compare(RHS.Name);
      if (CmpName < 0) return true;
      if (CmpName > 0) return false;
      if ((unsigned)LHS.Set < (unsigned)RHS.Set)
        return true;
      if ((unsigned)LHS.Set > (unsigned)RHS.Set)
        return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Name != Idx->Name ||
      Key.Set != Idx->Set)
    return nullptr;

  return &ExtendedBuiltins[Idx->_index];
}

const ExtendedBuiltin *lookupExtendedBuiltinBySetAndNumber(unsigned Set, uint32_t Number) {
  struct IndexType {
    unsigned Set;
    uint32_t Number;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { OpenCL_std, 0x0, 0 },
    { OpenCL_std, 0x1, 2 },
    { OpenCL_std, 0x2, 4 },
    { OpenCL_std, 0x3, 5 },
    { OpenCL_std, 0x4, 7 },
    { OpenCL_std, 0x5, 9 },
    { OpenCL_std, 0x6, 10 },
    { OpenCL_std, 0x7, 12 },
    { OpenCL_std, 0x8, 15 },
    { OpenCL_std, 0x9, 17 },
    { OpenCL_std, 0xA, 14 },
    { OpenCL_std, 0xB, 19 },
    { OpenCL_std, 0xC, 20 },
    { OpenCL_std, 0xD, 23 },
    { OpenCL_std, 0xE, 24 },
    { OpenCL_std, 0xF, 26 },
    { OpenCL_std, 0x10, 28 },
    { OpenCL_std, 0x11, 82 },
    { OpenCL_std, 0x12, 81 },
    { OpenCL_std, 0x13, 83 },
    { OpenCL_std, 0x14, 86 },
    { OpenCL_std, 0x15, 85 },
    { OpenCL_std, 0x16, 88 },
    { OpenCL_std, 0x17, 89 },
    { OpenCL_std, 0x18, 97 },
    { OpenCL_std, 0x19, 101 },
    { OpenCL_std, 0x1A, 103 },
    { OpenCL_std, 0x1B, 105 },
    { OpenCL_std, 0x1C, 108 },
    { OpenCL_std, 0x1D, 112 },
    { OpenCL_std, 0x1E, 113 },
    { OpenCL_std, 0x1F, 115 },
    { OpenCL_std, 0x20, 133 },
    { OpenCL_std, 0x21, 134 },
    { OpenCL_std, 0x22, 139 },
    { OpenCL_std, 0x23, 143 },
    { OpenCL_std, 0x24, 144 },
    { OpenCL_std, 0x25, 145 },
    { OpenCL_std, 0x26, 149 },
    { OpenCL_std, 0x27, 147 },
    { OpenCL_std, 0x28, 148 },
    { OpenCL_std, 0x29, 151 },
    { OpenCL_std, 0x2A, 152 },
    { OpenCL_std, 0x2B, 154 },
    { OpenCL_std, 0x2C, 155 },
    { OpenCL_std, 0x2D, 157 },
    { OpenCL_std, 0x2E, 160 },
    { OpenCL_std, 0x2F, 176 },
    { OpenCL_std, 0x30, 188 },
    { OpenCL_std, 0x31, 190 },
    { OpenCL_std, 0x32, 191 },
    { OpenCL_std, 0x33, 198 },
    { OpenCL_std, 0x34, 199 },
    { OpenCL_std, 0x35, 200 },
    { OpenCL_std, 0x36, 201 },
    { OpenCL_std, 0x37, 203 },
    { OpenCL_std, 0x38, 206 },
    { OpenCL_std, 0x39, 213 },
    { OpenCL_std, 0x3A, 215 },
    { OpenCL_std, 0x3B, 216 },
    { OpenCL_std, 0x3C, 218 },
    { OpenCL_std, 0x3D, 223 },
    { OpenCL_std, 0x3E, 243 },
    { OpenCL_std, 0x3F, 245 },
    { OpenCL_std, 0x40, 247 },
    { OpenCL_std, 0x41, 248 },
    { OpenCL_std, 0x42, 249 },
    { OpenCL_std, 0x43, 119 },
    { OpenCL_std, 0x44, 120 },
    { OpenCL_std, 0x45, 121 },
    { OpenCL_std, 0x46, 123 },
    { OpenCL_std, 0x47, 122 },
    { OpenCL_std, 0x48, 124 },
    { OpenCL_std, 0x49, 126 },
    { OpenCL_std, 0x4A, 125 },
    { OpenCL_std, 0x4B, 127 },
    { OpenCL_std, 0x4C, 128 },
    { OpenCL_std, 0x4D, 129 },
    { OpenCL_std, 0x4E, 130 },
    { OpenCL_std, 0x4F, 131 },
    { OpenCL_std, 0x50, 132 },
    { OpenCL_std, 0x51, 161 },
    { OpenCL_std, 0x52, 162 },
    { OpenCL_std, 0x53, 163 },
    { OpenCL_std, 0x54, 165 },
    { OpenCL_std, 0x55, 164 },
    { OpenCL_std, 0x56, 166 },
    { OpenCL_std, 0x57, 168 },
    { OpenCL_std, 0x58, 167 },
    { OpenCL_std, 0x59, 169 },
    { OpenCL_std, 0x5A, 170 },
    { OpenCL_std, 0x5B, 171 },
    { OpenCL_std, 0x5C, 172 },
    { OpenCL_std, 0x5D, 173 },
    { OpenCL_std, 0x5E, 174 },
    { OpenCL_std, 0x5F, 95 },
    { OpenCL_std, 0x60, 76 },
    { OpenCL_std, 0x61, 107 },
    { OpenCL_std, 0x62, 110 },
    { OpenCL_std, 0x63, 156 },
    { OpenCL_std, 0x64, 194 },
    { OpenCL_std, 0x65, 226 },
    { OpenCL_std, 0x66, 221 },
    { OpenCL_std, 0x67, 212 },
    { OpenCL_std, 0x68, 29 },
    { OpenCL_std, 0x69, 79 },
    { OpenCL_std, 0x6A, 141 },
    { OpenCL_std, 0x6B, 179 },
    { OpenCL_std, 0x6C, 92 },
    { OpenCL_std, 0x6D, 93 },
    { OpenCL_std, 0x6E, 94 },
    { OpenCL_std, 0x8D, 228 },
    { OpenCL_std, 0x8E, 229 },
    { OpenCL_std, 0x8F, 230 },
    { OpenCL_std, 0x90, 262 },
    { OpenCL_std, 0x91, 232 },
    { OpenCL_std, 0x92, 264 },
    { OpenCL_std, 0x93, 240 },
    { OpenCL_std, 0x94, 272 },
    { OpenCL_std, 0x95, 231 },
    { OpenCL_std, 0x96, 263 },
    { OpenCL_std, 0x97, 22 },
    { OpenCL_std, 0x98, 31 },
    { OpenCL_std, 0x99, 234 },
    { OpenCL_std, 0x9A, 267 },
    { OpenCL_std, 0x9B, 235 },
    { OpenCL_std, 0x9C, 236 },
    { OpenCL_std, 0x9D, 268 },
    { OpenCL_std, 0x9E, 237 },
    { OpenCL_std, 0x9F, 269 },
    { OpenCL_std, 0xA0, 239 },
    { OpenCL_std, 0xA1, 202 },
    { OpenCL_std, 0xA2, 241 },
    { OpenCL_std, 0xA3, 273 },
    { OpenCL_std, 0xA4, 274 },
    { OpenCL_std, 0xA5, 242 },
    { OpenCL_std, 0xA6, 187 },
    { OpenCL_std, 0xA7, 233 },
    { OpenCL_std, 0xA8, 265 },
    { OpenCL_std, 0xA9, 238 },
    { OpenCL_std, 0xAA, 270 },
    { OpenCL_std, 0xAB, 276 },
    { OpenCL_std, 0xAC, 281 },
    { OpenCL_std, 0xAD, 277 },
    { OpenCL_std, 0xAE, 278 },
    { OpenCL_std, 0xAF, 282 },
    { OpenCL_std, 0xB0, 285 },
    { OpenCL_std, 0xB1, 283 },
    { OpenCL_std, 0xB2, 284 },
    { OpenCL_std, 0xB3, 275 },
    { OpenCL_std, 0xB4, 279 },
    { OpenCL_std, 0xB5, 280 },
    { OpenCL_std, 0xB6, 210 },
    { OpenCL_std, 0xB7, 211 },
    { OpenCL_std, 0xB8, 193 },
    { OpenCL_std, 0xB9, 192 },
    { OpenCL_std, 0xBA, 18 },
    { OpenCL_std, 0xBB, 209 },
    { OpenCL_std, 0xC9, 260 },
    { OpenCL_std, 0xCA, 261 },
    { OpenCL_std, 0xCB, 271 },
    { OpenCL_std, 0xCC, 266 },
    { GLSL_std_450, 0x1, 204 },
    { GLSL_std_450, 0x2, 205 },
    { GLSL_std_450, 0x3, 250 },
    { GLSL_std_450, 0x4, 90 },
    { GLSL_std_450, 0x5, 207 },
    { GLSL_std_450, 0x6, 118 },
    { GLSL_std_450, 0x7, 225 },
    { GLSL_std_450, 0x8, 102 },
    { GLSL_std_450, 0x9, 21 },
    { GLSL_std_450, 0xA, 114 },
    { GLSL_std_450, 0xB, 195 },
    { GLSL_std_450, 0xC, 77 },
    { GLSL_std_450, 0xD, 214 },
    { GLSL_std_450, 0xE, 25 },
    { GLSL_std_450, 0xF, 244 },
    { GLSL_std_450, 0x10, 6 },
    { GLSL_std_450, 0x11, 1 },
    { GLSL_std_450, 0x12, 11 },
    { GLSL_std_450, 0x13, 217 },
    { GLSL_std_450, 0x14, 27 },
    { GLSL_std_450, 0x15, 246 },
    { GLSL_std_450, 0x16, 8 },
    { GLSL_std_450, 0x17, 3 },
    { GLSL_std_450, 0x18, 16 },
    { GLSL_std_450, 0x19, 13 },
    { GLSL_std_450, 0x1A, 189 },
    { GLSL_std_450, 0x1B, 84 },
    { GLSL_std_450, 0x1C, 146 },
    { GLSL_std_450, 0x1D, 87 },
    { GLSL_std_450, 0x1E, 150 },
    { GLSL_std_450, 0x1F, 224 },
    { GLSL_std_450, 0x20, 138 },
    { GLSL_std_450, 0x21, 78 },
    { GLSL_std_450, 0x22, 153 },
    { GLSL_std_450, 0x23, 158 },
    { GLSL_std_450, 0x24, 159 },
    { GLSL_std_450, 0x25, 109 },
    { GLSL_std_450, 0x26, 253 },
    { GLSL_std_450, 0x27, 220 },
    { GLSL_std_450, 0x28, 106 },
    { GLSL_std_450, 0x29, 252 },
    { GLSL_std_450, 0x2A, 219 },
    { GLSL_std_450, 0x2B, 96 },
    { GLSL_std_450, 0x2C, 251 },
    { GLSL_std_450, 0x2D, 208 },
    { GLSL_std_450, 0x2E, 111 },
    { GLSL_std_450, 0x30, 227 },
    { GLSL_std_450, 0x31, 222 },
    { GLSL_std_450, 0x32, 104 },
    { GLSL_std_450, 0x33, 116 },
    { GLSL_std_450, 0x34, 117 },
    { GLSL_std_450, 0x35, 140 },
    { GLSL_std_450, 0x36, 184 },
    { GLSL_std_450, 0x37, 186 },
    { GLSL_std_450, 0x38, 183 },
    { GLSL_std_450, 0x39, 185 },
    { GLSL_std_450, 0x3A, 182 },
    { GLSL_std_450, 0x3B, 181 },
    { GLSL_std_450, 0x3C, 256 },
    { GLSL_std_450, 0x3D, 258 },
    { GLSL_std_450, 0x3E, 255 },
    { GLSL_std_450, 0x3F, 257 },
    { GLSL_std_450, 0x40, 259 },
    { GLSL_std_450, 0x41, 254 },
    { GLSL_std_450, 0x42, 142 },
    { GLSL_std_450, 0x43, 80 },
    { GLSL_std_450, 0x44, 30 },
    { GLSL_std_450, 0x45, 180 },
    { GLSL_std_450, 0x46, 91 },
    { GLSL_std_450, 0x47, 196 },
    { GLSL_std_450, 0x48, 197 },
    { GLSL_std_450, 0x49, 98 },
    { GLSL_std_450, 0x4A, 99 },
    { GLSL_std_450, 0x4B, 100 },
    { GLSL_std_450, 0x4C, 135 },
    { GLSL_std_450, 0x4D, 137 },
    { GLSL_std_450, 0x4E, 136 },
    { GLSL_std_450, 0x4F, 178 },
    { GLSL_std_450, 0x50, 177 },
    { GLSL_std_450, 0x51, 175 },
    { NonSemantic_Shader_DebugInfo_100, 0x0, 42 },
    { NonSemantic_Shader_DebugInfo_100, 0x1, 33 },
    { NonSemantic_Shader_DebugInfo_100, 0x2, 59 },
    { NonSemantic_Shader_DebugInfo_100, 0x3, 67 },
    { NonSemantic_Shader_DebugInfo_100, 0x4, 69 },
    { NonSemantic_Shader_DebugInfo_100, 0x5, 58 },
    { NonSemantic_Shader_DebugInfo_100, 0x6, 74 },
    { NonSemantic_Shader_DebugInfo_100, 0x7, 61 },
    { NonSemantic_Shader_DebugInfo_100, 0x8, 63 },
    { NonSemantic_Shader_DebugInfo_100, 0x9, 62 },
    { NonSemantic_Shader_DebugInfo_100, 0xA, 60 },
    { NonSemantic_Shader_DebugInfo_100, 0xB, 66 },
    { NonSemantic_Shader_DebugInfo_100, 0xC, 64 },
    { NonSemantic_Shader_DebugInfo_100, 0xD, 68 },
    { NonSemantic_Shader_DebugInfo_100, 0xE, 70 },
    { NonSemantic_Shader_DebugInfo_100, 0xF, 71 },
    { NonSemantic_Shader_DebugInfo_100, 0x10, 73 },
    { NonSemantic_Shader_DebugInfo_100, 0x11, 72 },
    { NonSemantic_Shader_DebugInfo_100, 0x12, 40 },
    { NonSemantic_Shader_DebugInfo_100, 0x13, 38 },
    { NonSemantic_Shader_DebugInfo_100, 0x14, 37 },
    { NonSemantic_Shader_DebugInfo_100, 0x15, 45 },
    { NonSemantic_Shader_DebugInfo_100, 0x16, 46 },
    { NonSemantic_Shader_DebugInfo_100, 0x17, 54 },
    { NonSemantic_Shader_DebugInfo_100, 0x18, 52 },
    { NonSemantic_Shader_DebugInfo_100, 0x19, 43 },
    { NonSemantic_Shader_DebugInfo_100, 0x1A, 48 },
    { NonSemantic_Shader_DebugInfo_100, 0x1B, 44 },
    { NonSemantic_Shader_DebugInfo_100, 0x1C, 34 },
    { NonSemantic_Shader_DebugInfo_100, 0x1D, 75 },
    { NonSemantic_Shader_DebugInfo_100, 0x1E, 53 },
    { NonSemantic_Shader_DebugInfo_100, 0x1F, 36 },
    { NonSemantic_Shader_DebugInfo_100, 0x20, 49 },
    { NonSemantic_Shader_DebugInfo_100, 0x21, 50 },
    { NonSemantic_Shader_DebugInfo_100, 0x22, 41 },
    { NonSemantic_Shader_DebugInfo_100, 0x23, 55 },
    { NonSemantic_Shader_DebugInfo_100, 0x65, 39 },
    { NonSemantic_Shader_DebugInfo_100, 0x66, 56 },
    { NonSemantic_Shader_DebugInfo_100, 0x67, 47 },
    { NonSemantic_Shader_DebugInfo_100, 0x68, 51 },
    { NonSemantic_Shader_DebugInfo_100, 0x69, 32 },
    { NonSemantic_Shader_DebugInfo_100, 0x6A, 57 },
    { NonSemantic_Shader_DebugInfo_100, 0x6B, 35 },
    { NonSemantic_Shader_DebugInfo_100, 0x6C, 65 },
  };

  struct KeyType {
    unsigned Set;
    uint32_t Number;
  };
  KeyType Key = {Set, Number};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      if ((unsigned)LHS.Set < (unsigned)RHS.Set)
        return true;
      if ((unsigned)LHS.Set > (unsigned)RHS.Set)
        return false;
      if (LHS.Number < RHS.Number)
        return true;
      if (LHS.Number > RHS.Number)
        return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Set != Idx->Set ||
      Key.Number != Idx->Number)
    return nullptr;

  return &ExtendedBuiltins[Idx->_index];
}
#endif

#ifdef GET_ExtensionEntries_DECL
const ExtensionEntry *lookupExtensionByCategoryAndValue(unsigned Category, uint32_t Value);
const ExtensionEntry *lookupSymbolicOperandsEnabledByExtension(unsigned ReqExtension, unsigned Category);
#endif

#ifdef GET_ExtensionEntries_IMPL
constexpr ExtensionEntry ExtensionEntries[] = {
  { CapabilityOperand, 0x1147, SPV_KHR_shader_ballot }, // 0
  { CapabilityOperand, 0x114B, SPV_KHR_shader_draw_parameters }, // 1
  { CapabilityOperand, 0x114F, SPV_KHR_subgroup_vote }, // 2
  { CapabilityOperand, 0x1151, SPV_KHR_16bit_storage }, // 3
  { CapabilityOperand, 0x1152, SPV_KHR_16bit_storage }, // 4
  { CapabilityOperand, 0x1153, SPV_KHR_16bit_storage }, // 5
  { CapabilityOperand, 0x1154, SPV_KHR_16bit_storage }, // 6
  { CapabilityOperand, 0x1155, SPV_KHR_device_group }, // 7
  { CapabilityOperand, 0x1157, SPV_KHR_multiview }, // 8
  { CapabilityOperand, 0x1159, SPV_KHR_variable_pointers }, // 9
  { CapabilityOperand, 0x115A, SPV_KHR_variable_pointers }, // 10
  { CapabilityOperand, 0x115D, SPV_KHR_shader_atomic_counter_ops }, // 11
  { CapabilityOperand, 0x115F, SPV_KHR_post_depth_coverage }, // 12
  { CapabilityOperand, 0x1160, SPV_KHR_8bit_storage }, // 13
  { CapabilityOperand, 0x1161, SPV_KHR_8bit_storage }, // 14
  { CapabilityOperand, 0x1162, SPV_KHR_8bit_storage }, // 15
  { CapabilityOperand, 0x1170, SPV_KHR_float_controls }, // 16
  { CapabilityOperand, 0x1171, SPV_KHR_float_controls }, // 17
  { CapabilityOperand, 0x1172, SPV_KHR_float_controls }, // 18
  { CapabilityOperand, 0x1173, SPV_KHR_float_controls }, // 19
  { CapabilityOperand, 0x1174, SPV_KHR_float_controls }, // 20
  { CapabilityOperand, 0x13BF, SPV_KHR_shader_clock }, // 21
  { CapabilityOperand, 0x13F8, SPV_INTEL_int4 }, // 22
  { CapabilityOperand, 0x13FA, SPV_INTEL_int4 }, // 23
  { CapabilityOperand, 0x13FC, SPV_KHR_bfloat16 }, // 24
  { CapabilityOperand, 0x13FD, SPV_KHR_bfloat16 }, // 25
  { CapabilityOperand, 0x13FE, SPV_KHR_bfloat16 }, // 26
  { CapabilityOperand, 0x1503, SPV_EXT_demote_to_helper_invocation }, // 27
  { CapabilityOperand, 0x151C, SPV_NV_shader_atomic_fp16_vector }, // 28
  { CapabilityOperand, 0x15C0, SPV_INTEL_subgroups }, // 29
  { CapabilityOperand, 0x15C1, SPV_INTEL_subgroups }, // 30
  { CapabilityOperand, 0x15C2, SPV_INTEL_subgroups }, // 31
  { CapabilityOperand, 0x15CB, SPV_INTEL_media_block_io }, // 32
  { CapabilityOperand, 0x15CE, SPV_INTEL_float_controls2 }, // 33
  { CapabilityOperand, 0x15CF, SPV_INTEL_float_controls2 }, // 34
  { CapabilityOperand, 0x15E3, SPV_INTEL_function_pointers }, // 35
  { CapabilityOperand, 0x15E4, SPV_INTEL_function_pointers }, // 36
  { CapabilityOperand, 0x15E6, SPV_INTEL_inline_assembly }, // 37
  { CapabilityOperand, 0x15EC, SPV_EXT_shader_atomic_float_min_max }, // 38
  { CapabilityOperand, 0x15ED, SPV_EXT_shader_atomic_float_min_max }, // 39
  { CapabilityOperand, 0x15F0, SPV_EXT_shader_atomic_float_min_max }, // 40
  { CapabilityOperand, 0x15FD, SPV_KHR_expect_assume }, // 41
  { CapabilityOperand, 0x16B9, SPV_INTEL_variable_length_array }, // 42
  { CapabilityOperand, 0x16BD, SPV_INTEL_float_controls2 }, // 43
  { CapabilityOperand, 0x16D4, SPV_ALTERA_arbitrary_precision_integers }, // 44
  { CapabilityOperand, 0x16D5, SPV_ALTERA_arbitrary_precision_floating_point }, // 45
  { CapabilityOperand, 0x16FE, SPV_INTEL_unstructured_loop_controls }, // 46
  { CapabilityOperand, 0x1704, SPV_INTEL_kernel_attributes }, // 47
  { CapabilityOperand, 0x1716, SPV_INTEL_memory_access_aliasing }, // 48
  { CapabilityOperand, 0x1722, SPV_ALTERA_arbitrary_precision_fixed_point }, // 49
  { CapabilityOperand, 0x172F, SPV_INTEL_usm_storage_classes }, // 50
  { CapabilityOperand, 0x1739, SPV_ALTERA_blocking_pipes }, // 51
  { CapabilityOperand, 0x1780, SPV_KHR_integer_dot_product }, // 52
  { CapabilityOperand, 0x1781, SPV_KHR_integer_dot_product }, // 53
  { CapabilityOperand, 0x1782, SPV_KHR_integer_dot_product }, // 54
  { CapabilityOperand, 0x1783, SPV_KHR_integer_dot_product }, // 55
  { CapabilityOperand, 0x1786, SPV_KHR_cooperative_matrix }, // 56
  { CapabilityOperand, 0x1789, SPV_KHR_bit_instructions }, // 57
  { CapabilityOperand, 0x178A, SPV_KHR_subgroup_rotate }, // 58
  { CapabilityOperand, 0x178D, SPV_KHR_float_controls2 }, // 59
  { CapabilityOperand, 0x178E, SPV_KHR_fma }, // 60
  { CapabilityOperand, 0x1791, SPV_EXT_shader_atomic_float_add }, // 61
  { CapabilityOperand, 0x1792, SPV_EXT_shader_atomic_float_add }, // 62
  { CapabilityOperand, 0x17C9, SPV_INTEL_long_composites }, // 63
  { CapabilityOperand, 0x17CE, SPV_INTEL_optnone }, // 64
  { CapabilityOperand, 0x17CE, SPV_EXT_optnone }, // 65
  { CapabilityOperand, 0x17CF, SPV_EXT_shader_atomic_float16_add }, // 66
  { CapabilityOperand, 0x17E3, SPV_INTEL_bfloat16_conversion }, // 67
  { CapabilityOperand, 0x17FD, SPV_INTEL_split_barrier }, // 68
  { CapabilityOperand, 0x1800, SPV_EXT_arithmetic_fence }, // 69
  { CapabilityOperand, 0x1819, SPV_INTEL_fp_max_error }, // 70
  { CapabilityOperand, 0x182B, SPV_INTEL_global_variable_host_access }, // 71
  { CapabilityOperand, 0x182C, SPV_INTEL_global_variable_host_access }, // 72
  { CapabilityOperand, 0x182D, SPV_INTEL_global_variable_fpga_decorations }, // 73
  { CapabilityOperand, 0x1830, SPV_INTEL_joint_matrix }, // 74
  { CapabilityOperand, 0x1852, SPV_INTEL_bfloat16_arithmetic }, // 75
  { CapabilityOperand, 0x1854, SPV_INTEL_2d_block_io }, // 76
  { CapabilityOperand, 0x1855, SPV_INTEL_2d_block_io }, // 77
  { CapabilityOperand, 0x1856, SPV_INTEL_2d_block_io }, // 78
  { CapabilityOperand, 0x185C, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 79
  { CapabilityOperand, 0x1861, SPV_INTEL_ternary_bitwise_function }, // 80
  { CapabilityOperand, 0x186F, SPV_INTEL_16bit_atomics }, // 81
  { CapabilityOperand, 0x1870, SPV_INTEL_16bit_atomics }, // 82
  { CapabilityOperand, 0x1871, SPV_INTEL_predicated_io }, // 83
  { CapabilityOperand, 0x1874, SPV_INTEL_16bit_atomics }, // 84
  { CapabilityOperand, 0x1875, SPV_INTEL_16bit_atomics }, // 85
  { CapabilityOperand, 0x1876, SPV_INTEL_16bit_atomics }, // 86
  { CapabilityOperand, 0x1900, SPV_KHR_uniform_group_instructions }, // 87
  { CapabilityOperand, 0x190B, SPV_INTEL_joint_matrix }, // 88
  { CapabilityOperand, 0x1919, SPV_INTEL_tensor_float32_conversion }, // 89
  { CapabilityOperand, 0x191B, SPV_INTEL_masked_gather_scatter }, // 90
  { CapabilityOperand, 0x1922, SPV_INTEL_joint_matrix }, // 91
  { CapabilityOperand, 0x1923, SPV_INTEL_joint_matrix }, // 92
  { CapabilityOperand, 0x1924, SPV_INTEL_joint_matrix }, // 93
  { CapabilityOperand, 0x1925, SPV_INTEL_joint_matrix }, // 94
  { CapabilityOperand, 0x1929, SPV_INTEL_cache_controls }, // 95
  { CapabilityOperand, 0x1980, SPV_INTEL_bindless_images }, // 96
  { CooperativeMatrixLayoutOperand, 0x0, SPV_KHR_cooperative_matrix }, // 97
  { CooperativeMatrixLayoutOperand, 0x1, SPV_KHR_cooperative_matrix }, // 98
  { CooperativeMatrixLayoutOperand, 0x2, SPV_INTEL_joint_matrix }, // 99
  { CooperativeMatrixOperandsOperand, 0x0, SPV_KHR_cooperative_matrix }, // 100
  { CooperativeMatrixOperandsOperand, 0x1, SPV_KHR_cooperative_matrix }, // 101
  { CooperativeMatrixOperandsOperand, 0x2, SPV_KHR_cooperative_matrix }, // 102
  { CooperativeMatrixOperandsOperand, 0x4, SPV_KHR_cooperative_matrix }, // 103
  { CooperativeMatrixOperandsOperand, 0x8, SPV_KHR_cooperative_matrix }, // 104
  { CooperativeMatrixOperandsOperand, 0x10, SPV_KHR_cooperative_matrix }, // 105
  { CooperativeMatrixOperandsOperand, 0x20, SPV_INTEL_joint_matrix }, // 106
  { CooperativeMatrixOperandsOperand, 0x40, SPV_INTEL_joint_matrix }, // 107
  { CooperativeMatrixOperandsOperand, 0x80, SPV_INTEL_joint_matrix }, // 108
  { CooperativeMatrixOperandsOperand, 0x100, SPV_INTEL_joint_matrix }, // 109
  { DecorationOperand, 0x1175, SPV_KHR_no_integer_wrap_decoration }, // 110
  { DecorationOperand, 0x1176, SPV_KHR_no_integer_wrap_decoration }, // 111
  { DecorationOperand, 0x15E7, SPV_INTEL_inline_assembly }, // 112
  { DecorationOperand, 0x15E8, SPV_INTEL_inline_assembly }, // 113
  { FPEncodingOperand, 0x0, SPV_KHR_bfloat16 }, // 114
  { MatrixMultiplyAccumulateOperandsOperand, 0x0, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 115
  { MatrixMultiplyAccumulateOperandsOperand, 0x1, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 116
  { MatrixMultiplyAccumulateOperandsOperand, 0x2, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 117
  { MatrixMultiplyAccumulateOperandsOperand, 0x4, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 118
  { MatrixMultiplyAccumulateOperandsOperand, 0x8, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 119
  { MatrixMultiplyAccumulateOperandsOperand, 0x10, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 120
  { MatrixMultiplyAccumulateOperandsOperand, 0x20, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 121
  { MatrixMultiplyAccumulateOperandsOperand, 0x40, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 122
  { MatrixMultiplyAccumulateOperandsOperand, 0x80, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 123
  { MatrixMultiplyAccumulateOperandsOperand, 0x100, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 124
  { MatrixMultiplyAccumulateOperandsOperand, 0x200, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 125
  { MatrixMultiplyAccumulateOperandsOperand, 0x400, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 126
  { MatrixMultiplyAccumulateOperandsOperand, 0x800, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 127
  { MatrixMultiplyAccumulateOperandsOperand, 0x1000, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 128
  { MatrixMultiplyAccumulateOperandsOperand, 0x2000, SPV_INTEL_subgroup_matrix_multiply_accumulate }, // 129
  { PackedVectorFormatsOperand, 0x0, SPV_KHR_integer_dot_product }, // 130
  { StorageClassOperand, 0x15E5, SPV_INTEL_function_pointers }, // 131
  { StorageClassOperand, 0x1730, SPV_INTEL_usm_storage_classes }, // 132
  { StorageClassOperand, 0x1731, SPV_INTEL_usm_storage_classes }, // 133
 };

const ExtensionEntry *lookupExtensionByCategoryAndValue(unsigned Category, uint32_t Value) {
  struct KeyType {
    unsigned Category;
    uint32_t Value;
  };
  KeyType Key = {Category, Value};
  struct Comp {
    bool operator()(const ExtensionEntry &LHS, const KeyType &RHS) const {
      if ((unsigned)LHS.Category < (unsigned)RHS.Category)
        return true;
      if ((unsigned)LHS.Category > (unsigned)RHS.Category)
        return false;
      if (LHS.Value < RHS.Value)
        return true;
      if (LHS.Value > RHS.Value)
        return false;
      return false;
    }
  };
  auto Table = ArrayRef(ExtensionEntries);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Category != Idx->Category ||
      Key.Value != Idx->Value)
    return nullptr;

  return &*Idx;
}

const ExtensionEntry *lookupSymbolicOperandsEnabledByExtension(unsigned ReqExtension, unsigned Category) {
  struct IndexType {
    unsigned ReqExtension;
    unsigned Category;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { SPV_KHR_shader_ballot, CapabilityOperand, 0 },
    { SPV_KHR_shader_draw_parameters, CapabilityOperand, 1 },
    { SPV_KHR_subgroup_vote, CapabilityOperand, 2 },
    { SPV_KHR_16bit_storage, CapabilityOperand, 3 },
    { SPV_KHR_16bit_storage, CapabilityOperand, 4 },
    { SPV_KHR_16bit_storage, CapabilityOperand, 5 },
    { SPV_KHR_16bit_storage, CapabilityOperand, 6 },
    { SPV_KHR_device_group, CapabilityOperand, 7 },
    { SPV_KHR_multiview, CapabilityOperand, 8 },
    { SPV_KHR_variable_pointers, CapabilityOperand, 9 },
    { SPV_KHR_variable_pointers, CapabilityOperand, 10 },
    { SPV_KHR_post_depth_coverage, CapabilityOperand, 12 },
    { SPV_KHR_shader_atomic_counter_ops, CapabilityOperand, 11 },
    { SPV_KHR_8bit_storage, CapabilityOperand, 13 },
    { SPV_KHR_8bit_storage, CapabilityOperand, 14 },
    { SPV_KHR_8bit_storage, CapabilityOperand, 15 },
    { SPV_INTEL_subgroups, CapabilityOperand, 29 },
    { SPV_INTEL_subgroups, CapabilityOperand, 30 },
    { SPV_INTEL_subgroups, CapabilityOperand, 31 },
    { SPV_INTEL_media_block_io, CapabilityOperand, 32 },
    { SPV_KHR_no_integer_wrap_decoration, DecorationOperand, 110 },
    { SPV_KHR_no_integer_wrap_decoration, DecorationOperand, 111 },
    { SPV_KHR_float_controls, CapabilityOperand, 16 },
    { SPV_KHR_float_controls, CapabilityOperand, 17 },
    { SPV_KHR_float_controls, CapabilityOperand, 18 },
    { SPV_KHR_float_controls, CapabilityOperand, 19 },
    { SPV_KHR_float_controls, CapabilityOperand, 20 },
    { SPV_KHR_shader_clock, CapabilityOperand, 21 },
    { SPV_INTEL_unstructured_loop_controls, CapabilityOperand, 46 },
    { SPV_EXT_demote_to_helper_invocation, CapabilityOperand, 27 },
    { SPV_ALTERA_blocking_pipes, CapabilityOperand, 51 },
    { SPV_INTEL_kernel_attributes, CapabilityOperand, 47 },
    { SPV_ALTERA_arbitrary_precision_integers, CapabilityOperand, 44 },
    { SPV_EXT_shader_atomic_float_add, CapabilityOperand, 61 },
    { SPV_EXT_shader_atomic_float_add, CapabilityOperand, 62 },
    { SPV_EXT_shader_atomic_float_min_max, CapabilityOperand, 38 },
    { SPV_EXT_shader_atomic_float_min_max, CapabilityOperand, 39 },
    { SPV_EXT_shader_atomic_float_min_max, CapabilityOperand, 40 },
    { SPV_KHR_expect_assume, CapabilityOperand, 41 },
    { SPV_KHR_integer_dot_product, CapabilityOperand, 52 },
    { SPV_KHR_integer_dot_product, CapabilityOperand, 53 },
    { SPV_KHR_integer_dot_product, CapabilityOperand, 54 },
    { SPV_KHR_integer_dot_product, CapabilityOperand, 55 },
    { SPV_KHR_integer_dot_product, PackedVectorFormatsOperand, 130 },
    { SPV_EXT_shader_atomic_float16_add, CapabilityOperand, 66 },
    { SPV_KHR_bit_instructions, CapabilityOperand, 57 },
    { SPV_KHR_uniform_group_instructions, CapabilityOperand, 87 },
    { SPV_KHR_subgroup_rotate, CapabilityOperand, 58 },
    { SPV_INTEL_split_barrier, CapabilityOperand, 68 },
    { SPV_INTEL_usm_storage_classes, CapabilityOperand, 50 },
    { SPV_INTEL_usm_storage_classes, StorageClassOperand, 132 },
    { SPV_INTEL_usm_storage_classes, StorageClassOperand, 133 },
    { SPV_INTEL_optnone, CapabilityOperand, 64 },
    { SPV_INTEL_function_pointers, CapabilityOperand, 35 },
    { SPV_INTEL_function_pointers, CapabilityOperand, 36 },
    { SPV_INTEL_function_pointers, StorageClassOperand, 131 },
    { SPV_INTEL_variable_length_array, CapabilityOperand, 42 },
    { SPV_INTEL_bfloat16_conversion, CapabilityOperand, 67 },
    { SPV_INTEL_inline_assembly, CapabilityOperand, 37 },
    { SPV_INTEL_inline_assembly, DecorationOperand, 112 },
    { SPV_INTEL_inline_assembly, DecorationOperand, 113 },
    { SPV_INTEL_cache_controls, CapabilityOperand, 95 },
    { SPV_INTEL_global_variable_host_access, CapabilityOperand, 71 },
    { SPV_INTEL_global_variable_host_access, CapabilityOperand, 72 },
    { SPV_INTEL_global_variable_fpga_decorations, CapabilityOperand, 73 },
    { SPV_KHR_cooperative_matrix, CapabilityOperand, 56 },
    { SPV_KHR_cooperative_matrix, CooperativeMatrixLayoutOperand, 97 },
    { SPV_KHR_cooperative_matrix, CooperativeMatrixLayoutOperand, 98 },
    { SPV_KHR_cooperative_matrix, CooperativeMatrixOperandsOperand, 100 },
    { SPV_KHR_cooperative_matrix, CooperativeMatrixOperandsOperand, 101 },
    { SPV_KHR_cooperative_matrix, CooperativeMatrixOperandsOperand, 102 },
    { SPV_KHR_cooperative_matrix, CooperativeMatrixOperandsOperand, 103 },
    { SPV_KHR_cooperative_matrix, CooperativeMatrixOperandsOperand, 104 },
    { SPV_KHR_cooperative_matrix, CooperativeMatrixOperandsOperand, 105 },
    { SPV_EXT_arithmetic_fence, CapabilityOperand, 69 },
    { SPV_EXT_optnone, CapabilityOperand, 65 },
    { SPV_INTEL_joint_matrix, CapabilityOperand, 74 },
    { SPV_INTEL_joint_matrix, CapabilityOperand, 88 },
    { SPV_INTEL_joint_matrix, CapabilityOperand, 91 },
    { SPV_INTEL_joint_matrix, CapabilityOperand, 92 },
    { SPV_INTEL_joint_matrix, CapabilityOperand, 93 },
    { SPV_INTEL_joint_matrix, CapabilityOperand, 94 },
    { SPV_INTEL_joint_matrix, CooperativeMatrixLayoutOperand, 99 },
    { SPV_INTEL_joint_matrix, CooperativeMatrixOperandsOperand, 106 },
    { SPV_INTEL_joint_matrix, CooperativeMatrixOperandsOperand, 107 },
    { SPV_INTEL_joint_matrix, CooperativeMatrixOperandsOperand, 108 },
    { SPV_INTEL_joint_matrix, CooperativeMatrixOperandsOperand, 109 },
    { SPV_INTEL_float_controls2, CapabilityOperand, 33 },
    { SPV_INTEL_float_controls2, CapabilityOperand, 34 },
    { SPV_INTEL_float_controls2, CapabilityOperand, 43 },
    { SPV_INTEL_bindless_images, CapabilityOperand, 96 },
    { SPV_INTEL_long_composites, CapabilityOperand, 63 },
    { SPV_INTEL_memory_access_aliasing, CapabilityOperand, 48 },
    { SPV_INTEL_fp_max_error, CapabilityOperand, 70 },
    { SPV_INTEL_ternary_bitwise_function, CapabilityOperand, 80 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, CapabilityOperand, 79 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, MatrixMultiplyAccumulateOperandsOperand, 115 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, MatrixMultiplyAccumulateOperandsOperand, 116 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, MatrixMultiplyAccumulateOperandsOperand, 117 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, MatrixMultiplyAccumulateOperandsOperand, 118 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, MatrixMultiplyAccumulateOperandsOperand, 119 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, MatrixMultiplyAccumulateOperandsOperand, 120 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, MatrixMultiplyAccumulateOperandsOperand, 121 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, MatrixMultiplyAccumulateOperandsOperand, 122 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, MatrixMultiplyAccumulateOperandsOperand, 123 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, MatrixMultiplyAccumulateOperandsOperand, 124 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, MatrixMultiplyAccumulateOperandsOperand, 125 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, MatrixMultiplyAccumulateOperandsOperand, 126 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, MatrixMultiplyAccumulateOperandsOperand, 127 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, MatrixMultiplyAccumulateOperandsOperand, 128 },
    { SPV_INTEL_subgroup_matrix_multiply_accumulate, MatrixMultiplyAccumulateOperandsOperand, 129 },
    { SPV_INTEL_2d_block_io, CapabilityOperand, 76 },
    { SPV_INTEL_2d_block_io, CapabilityOperand, 77 },
    { SPV_INTEL_2d_block_io, CapabilityOperand, 78 },
    { SPV_INTEL_int4, CapabilityOperand, 22 },
    { SPV_INTEL_int4, CapabilityOperand, 23 },
    { SPV_KHR_float_controls2, CapabilityOperand, 59 },
    { SPV_INTEL_tensor_float32_conversion, CapabilityOperand, 89 },
    { SPV_KHR_bfloat16, CapabilityOperand, 24 },
    { SPV_KHR_bfloat16, CapabilityOperand, 25 },
    { SPV_KHR_bfloat16, CapabilityOperand, 26 },
    { SPV_KHR_bfloat16, FPEncodingOperand, 114 },
    { SPV_INTEL_predicated_io, CapabilityOperand, 83 },
    { SPV_INTEL_bfloat16_arithmetic, CapabilityOperand, 75 },
    { SPV_INTEL_16bit_atomics, CapabilityOperand, 81 },
    { SPV_INTEL_16bit_atomics, CapabilityOperand, 82 },
    { SPV_INTEL_16bit_atomics, CapabilityOperand, 84 },
    { SPV_INTEL_16bit_atomics, CapabilityOperand, 85 },
    { SPV_INTEL_16bit_atomics, CapabilityOperand, 86 },
    { SPV_ALTERA_arbitrary_precision_fixed_point, CapabilityOperand, 49 },
    { SPV_NV_shader_atomic_fp16_vector, CapabilityOperand, 28 },
    { SPV_ALTERA_arbitrary_precision_floating_point, CapabilityOperand, 45 },
    { SPV_KHR_fma, CapabilityOperand, 60 },
    { SPV_INTEL_masked_gather_scatter, CapabilityOperand, 90 },
  };

  struct KeyType {
    unsigned ReqExtension;
    unsigned Category;
  };
  KeyType Key = {ReqExtension, Category};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      if ((unsigned)LHS.ReqExtension < (unsigned)RHS.ReqExtension)
        return true;
      if ((unsigned)LHS.ReqExtension > (unsigned)RHS.ReqExtension)
        return false;
      if ((unsigned)LHS.Category < (unsigned)RHS.Category)
        return true;
      if ((unsigned)LHS.Category > (unsigned)RHS.Category)
        return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.ReqExtension != Idx->ReqExtension ||
      Key.Category != Idx->Category)
    return nullptr;

  return &ExtensionEntries[Idx->_index];
}
#endif

#ifdef GET_GetBuiltins_DECL
const GetBuiltin *lookupGetBuiltin(StringRef Name, unsigned Set);
#endif

#ifdef GET_GetBuiltins_IMPL
constexpr GetBuiltin GetBuiltins[] = {
  { "get_enqueued_local_size", OpenCL_std, EnqueuedWorkgroupSize }, // 0
  { "get_enqueued_num_sub_groups", OpenCL_std, NumEnqueuedSubgroups }, // 1
  { "get_global_id", OpenCL_std, GlobalInvocationId }, // 2
  { "get_global_linear_id", OpenCL_std, GlobalLinearId }, // 3
  { "get_global_offset", OpenCL_std, GlobalOffset }, // 4
  { "get_global_size", OpenCL_std, GlobalSize }, // 5
  { "get_group_id", OpenCL_std, WorkgroupId }, // 6
  { "get_local_id", OpenCL_std, LocalInvocationId }, // 7
  { "get_local_linear_id", OpenCL_std, LocalInvocationIndex }, // 8
  { "get_local_size", OpenCL_std, WorkgroupSize }, // 9
  { "get_max_sub_group_size", OpenCL_std, SubgroupMaxSize }, // 10
  { "get_num_groups", OpenCL_std, NumWorkgroups }, // 11
  { "get_num_sub_groups", OpenCL_std, NumSubgroups }, // 12
  { "get_sub_group_eq_mask", OpenCL_std, SubgroupEqMask }, // 13
  { "get_sub_group_ge_mask", OpenCL_std, SubgroupGeMask }, // 14
  { "get_sub_group_gt_mask", OpenCL_std, SubgroupGtMask }, // 15
  { "get_sub_group_id", OpenCL_std, SubgroupId }, // 16
  { "get_sub_group_le_mask", OpenCL_std, SubgroupLeMask }, // 17
  { "get_sub_group_local_id", OpenCL_std, SubgroupLocalInvocationId }, // 18
  { "get_sub_group_lt_mask", OpenCL_std, SubgroupLtMask }, // 19
  { "get_sub_group_size", OpenCL_std, SubgroupSize }, // 20
  { "get_work_dim", OpenCL_std, WorkDim }, // 21
  { "__hlsl_wave_get_lane_index", GLSL_std_450, SubgroupLocalInvocationId }, // 22
  { "__spirv_BuiltInEnqueuedWorkgroupSize", OpenCL_std, EnqueuedWorkgroupSize }, // 23
  { "__spirv_BuiltInGlobalInvocationId", OpenCL_std, GlobalInvocationId }, // 24
  { "__spirv_BuiltInGlobalLinearId", OpenCL_std, GlobalLinearId }, // 25
  { "__spirv_BuiltInGlobalOffset", OpenCL_std, GlobalOffset }, // 26
  { "__spirv_BuiltInGlobalSize", OpenCL_std, GlobalSize }, // 27
  { "__spirv_BuiltInLocalInvocationId", OpenCL_std, LocalInvocationId }, // 28
  { "__spirv_BuiltInLocalInvocationIndex", OpenCL_std, LocalInvocationIndex }, // 29
  { "__spirv_BuiltInNumEnqueuedSubgroups", OpenCL_std, NumEnqueuedSubgroups }, // 30
  { "__spirv_BuiltInNumSubgroups", OpenCL_std, NumSubgroups }, // 31
  { "__spirv_BuiltInNumWorkgroups", OpenCL_std, NumWorkgroups }, // 32
  { "__spirv_BuiltInSubgroupEqMask", OpenCL_std, SubgroupEqMask }, // 33
  { "__spirv_BuiltInSubgroupEqMaskKHR", OpenCL_std, SubgroupEqMask }, // 34
  { "__spirv_BuiltInSubgroupGeMask", OpenCL_std, SubgroupGeMask }, // 35
  { "__spirv_BuiltInSubgroupGeMaskKHR", OpenCL_std, SubgroupGeMask }, // 36
  { "__spirv_BuiltInSubgroupGtMask", OpenCL_std, SubgroupGtMask }, // 37
  { "__spirv_BuiltInSubgroupGtMaskKHR", OpenCL_std, SubgroupGtMask }, // 38
  { "__spirv_BuiltInSubgroupId", OpenCL_std, SubgroupId }, // 39
  { "__spirv_BuiltInSubgroupLeMask", OpenCL_std, SubgroupLeMask }, // 40
  { "__spirv_BuiltInSubgroupLeMaskKHR", OpenCL_std, SubgroupLeMask }, // 41
  { "__spirv_BuiltInSubgroupLocalInvocationId", OpenCL_std, SubgroupLocalInvocationId }, // 42
  { "__spirv_BuiltInSubgroupLtMask", OpenCL_std, SubgroupLtMask }, // 43
  { "__spirv_BuiltInSubgroupLtMaskKHR", OpenCL_std, SubgroupLtMask }, // 44
  { "__spirv_BuiltInSubgroupMaxSize", OpenCL_std, SubgroupMaxSize }, // 45
  { "__spirv_BuiltInSubgroupSize", OpenCL_std, SubgroupSize }, // 46
  { "__spirv_BuiltInWorkDim", OpenCL_std, WorkDim }, // 47
  { "__spirv_BuiltInWorkgroupId", OpenCL_std, WorkgroupId }, // 48
  { "__spirv_BuiltInWorkgroupSize", OpenCL_std, WorkgroupSize }, // 49
 };

const GetBuiltin *lookupGetBuiltin(StringRef Name, unsigned Set) {
  struct IndexType {
    const char * Name;
    unsigned Set;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { "GET_ENQUEUED_LOCAL_SIZE", OpenCL_std, 0 },
    { "GET_ENQUEUED_NUM_SUB_GROUPS", OpenCL_std, 1 },
    { "GET_GLOBAL_ID", OpenCL_std, 2 },
    { "GET_GLOBAL_LINEAR_ID", OpenCL_std, 3 },
    { "GET_GLOBAL_OFFSET", OpenCL_std, 4 },
    { "GET_GLOBAL_SIZE", OpenCL_std, 5 },
    { "GET_GROUP_ID", OpenCL_std, 6 },
    { "GET_LOCAL_ID", OpenCL_std, 7 },
    { "GET_LOCAL_LINEAR_ID", OpenCL_std, 8 },
    { "GET_LOCAL_SIZE", OpenCL_std, 9 },
    { "GET_MAX_SUB_GROUP_SIZE", OpenCL_std, 10 },
    { "GET_NUM_GROUPS", OpenCL_std, 11 },
    { "GET_NUM_SUB_GROUPS", OpenCL_std, 12 },
    { "GET_SUB_GROUP_EQ_MASK", OpenCL_std, 13 },
    { "GET_SUB_GROUP_GE_MASK", OpenCL_std, 14 },
    { "GET_SUB_GROUP_GT_MASK", OpenCL_std, 15 },
    { "GET_SUB_GROUP_ID", OpenCL_std, 16 },
    { "GET_SUB_GROUP_LE_MASK", OpenCL_std, 17 },
    { "GET_SUB_GROUP_LOCAL_ID", OpenCL_std, 18 },
    { "GET_SUB_GROUP_LT_MASK", OpenCL_std, 19 },
    { "GET_SUB_GROUP_SIZE", OpenCL_std, 20 },
    { "GET_WORK_DIM", OpenCL_std, 21 },
    { "__HLSL_WAVE_GET_LANE_INDEX", GLSL_std_450, 22 },
    { "__SPIRV_BUILTINENQUEUEDWORKGROUPSIZE", OpenCL_std, 23 },
    { "__SPIRV_BUILTINGLOBALINVOCATIONID", OpenCL_std, 24 },
    { "__SPIRV_BUILTINGLOBALLINEARID", OpenCL_std, 25 },
    { "__SPIRV_BUILTINGLOBALOFFSET", OpenCL_std, 26 },
    { "__SPIRV_BUILTINGLOBALSIZE", OpenCL_std, 27 },
    { "__SPIRV_BUILTINLOCALINVOCATIONID", OpenCL_std, 28 },
    { "__SPIRV_BUILTINLOCALINVOCATIONINDEX", OpenCL_std, 29 },
    { "__SPIRV_BUILTINNUMENQUEUEDSUBGROUPS", OpenCL_std, 30 },
    { "__SPIRV_BUILTINNUMSUBGROUPS", OpenCL_std, 31 },
    { "__SPIRV_BUILTINNUMWORKGROUPS", OpenCL_std, 32 },
    { "__SPIRV_BUILTINSUBGROUPEQMASK", OpenCL_std, 33 },
    { "__SPIRV_BUILTINSUBGROUPEQMASKKHR", OpenCL_std, 34 },
    { "__SPIRV_BUILTINSUBGROUPGEMASK", OpenCL_std, 35 },
    { "__SPIRV_BUILTINSUBGROUPGEMASKKHR", OpenCL_std, 36 },
    { "__SPIRV_BUILTINSUBGROUPGTMASK", OpenCL_std, 37 },
    { "__SPIRV_BUILTINSUBGROUPGTMASKKHR", OpenCL_std, 38 },
    { "__SPIRV_BUILTINSUBGROUPID", OpenCL_std, 39 },
    { "__SPIRV_BUILTINSUBGROUPLEMASK", OpenCL_std, 40 },
    { "__SPIRV_BUILTINSUBGROUPLEMASKKHR", OpenCL_std, 41 },
    { "__SPIRV_BUILTINSUBGROUPLOCALINVOCATIONID", OpenCL_std, 42 },
    { "__SPIRV_BUILTINSUBGROUPLTMASK", OpenCL_std, 43 },
    { "__SPIRV_BUILTINSUBGROUPLTMASKKHR", OpenCL_std, 44 },
    { "__SPIRV_BUILTINSUBGROUPMAXSIZE", OpenCL_std, 45 },
    { "__SPIRV_BUILTINSUBGROUPSIZE", OpenCL_std, 46 },
    { "__SPIRV_BUILTINWORKDIM", OpenCL_std, 47 },
    { "__SPIRV_BUILTINWORKGROUPID", OpenCL_std, 48 },
    { "__SPIRV_BUILTINWORKGROUPSIZE", OpenCL_std, 49 },
  };

  struct KeyType {
    std::string Name;
    unsigned Set;
  };
  KeyType Key = {Name.upper(), Set};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      int CmpName = StringRef(LHS.Name).compare(RHS.Name);
      if (CmpName < 0) return true;
      if (CmpName > 0) return false;
      if ((unsigned)LHS.Set < (unsigned)RHS.Set)
        return true;
      if ((unsigned)LHS.Set > (unsigned)RHS.Set)
        return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Name != Idx->Name ||
      Key.Set != Idx->Set)
    return nullptr;

  return &GetBuiltins[Idx->_index];
}
#endif

#ifdef GET_GroupBuiltins_DECL
const GroupBuiltin *lookupGroupBuiltin(StringRef Name);
#endif

#ifdef GET_GroupBuiltins_IMPL
constexpr GroupBuiltin GroupBuiltins[] = {
  { "sub_group_all", OpGroupAll, 0x0, false, true, false, false, false, false, false, false, true, true }, // 0
  { "sub_group_any", OpGroupAny, 0x0, false, true, false, false, false, false, false, false, true, true }, // 1
  { "sub_group_ballot", OpGroupNonUniformBallot, 0x0, false, false, false, true, false, false, false, false, true, true }, // 2
  { "sub_group_ballot_bit_count", OpGroupNonUniformBallotBitCount, 0x0, false, false, false, false, false, false, false, false, false, false }, // 3
  { "sub_group_ballot_bit_extract", OpGroupNonUniformBallotBitExtract, 0x0, false, false, false, false, false, true, false, false, true, false }, // 4
  { "sub_group_ballot_exclusive_scan", OpGroupNonUniformBallotBitCount, 0x2, false, false, false, false, false, false, false, false, false, false }, // 5
  { "sub_group_ballot_find_lsb", OpGroupNonUniformBallotFindLSB, 0x0, false, false, false, false, false, false, true, false, true, false }, // 6
  { "sub_group_ballot_find_msb", OpGroupNonUniformBallotFindMSB, 0x0, false, false, false, false, false, false, true, false, true, false }, // 7
  { "sub_group_ballot_inclusive_scan", OpGroupNonUniformBallotBitCount, 0x1, false, false, false, false, false, false, false, false, false, false }, // 8
  { "sub_group_broadcast", OpGroupBroadcast, 0x0, false, false, false, false, false, false, false, false, true, false }, // 9
  { "sub_group_broadcast_first", OpGroupNonUniformBroadcastFirst, 0x0, false, false, false, false, false, false, false, false, true, false }, // 10
  { "sub_group_clustered_reduce_addd", OpGroupNonUniformFAdd, 0x3, false, false, false, false, false, false, false, false, false, false }, // 11
  { "sub_group_clustered_reduce_addf", OpGroupNonUniformFAdd, 0x3, false, false, false, false, false, false, false, false, false, false }, // 12
  { "sub_group_clustered_reduce_addh", OpGroupNonUniformFAdd, 0x3, false, false, false, false, false, false, false, false, false, false }, // 13
  { "sub_group_clustered_reduce_adds", OpGroupNonUniformIAdd, 0x3, false, false, false, false, false, false, false, false, false, false }, // 14
  { "sub_group_clustered_reduce_addu", OpGroupNonUniformIAdd, 0x3, false, false, false, false, false, false, false, false, false, false }, // 15
  { "sub_group_clustered_reduce_ands", OpGroupNonUniformBitwiseAnd, 0x3, false, false, false, false, false, false, false, false, false, false }, // 16
  { "sub_group_clustered_reduce_andu", OpGroupNonUniformBitwiseAnd, 0x3, false, false, false, false, false, false, false, false, false, false }, // 17
  { "sub_group_clustered_reduce_logical_and", OpGroupNonUniformLogicalAnd, 0x3, false, false, false, false, false, false, false, true, false, true }, // 18
  { "sub_group_clustered_reduce_logical_or", OpGroupNonUniformLogicalOr, 0x3, false, false, false, false, false, false, false, true, false, true }, // 19
  { "sub_group_clustered_reduce_logical_xor", OpGroupNonUniformLogicalXor, 0x3, false, false, false, false, false, false, false, true, false, true }, // 20
  { "sub_group_clustered_reduce_maxd", OpGroupNonUniformFMax, 0x3, false, false, false, false, false, false, false, false, false, false }, // 21
  { "sub_group_clustered_reduce_maxf", OpGroupNonUniformFMax, 0x3, false, false, false, false, false, false, false, false, false, false }, // 22
  { "sub_group_clustered_reduce_maxh", OpGroupNonUniformFMax, 0x3, false, false, false, false, false, false, false, false, false, false }, // 23
  { "sub_group_clustered_reduce_maxs", OpGroupNonUniformSMax, 0x3, false, false, false, false, false, false, false, false, false, false }, // 24
  { "sub_group_clustered_reduce_maxu", OpGroupNonUniformUMax, 0x3, false, false, false, false, false, false, false, false, false, false }, // 25
  { "sub_group_clustered_reduce_mind", OpGroupNonUniformFMin, 0x3, false, false, false, false, false, false, false, false, false, false }, // 26
  { "sub_group_clustered_reduce_minf", OpGroupNonUniformFMin, 0x3, false, false, false, false, false, false, false, false, false, false }, // 27
  { "sub_group_clustered_reduce_minh", OpGroupNonUniformFMin, 0x3, false, false, false, false, false, false, false, false, false, false }, // 28
  { "sub_group_clustered_reduce_mins", OpGroupNonUniformSMin, 0x3, false, false, false, false, false, false, false, false, false, false }, // 29
  { "sub_group_clustered_reduce_minu", OpGroupNonUniformUMin, 0x3, false, false, false, false, false, false, false, false, false, false }, // 30
  { "sub_group_clustered_reduce_muld", OpGroupNonUniformFMul, 0x3, false, false, false, false, false, false, false, false, false, false }, // 31
  { "sub_group_clustered_reduce_mulf", OpGroupNonUniformFMul, 0x3, false, false, false, false, false, false, false, false, false, false }, // 32
  { "sub_group_clustered_reduce_mulh", OpGroupNonUniformFMul, 0x3, false, false, false, false, false, false, false, false, false, false }, // 33
  { "sub_group_clustered_reduce_muls", OpGroupNonUniformIMul, 0x3, false, false, false, false, false, false, false, false, false, false }, // 34
  { "sub_group_clustered_reduce_mulu", OpGroupNonUniformIMul, 0x3, false, false, false, false, false, false, false, false, false, false }, // 35
  { "sub_group_clustered_reduce_ors", OpGroupNonUniformBitwiseOr, 0x3, false, false, false, false, false, false, false, false, false, false }, // 36
  { "sub_group_clustered_reduce_oru", OpGroupNonUniformBitwiseOr, 0x3, false, false, false, false, false, false, false, false, false, false }, // 37
  { "sub_group_clustered_reduce_xors", OpGroupNonUniformBitwiseXor, 0x3, false, false, false, false, false, false, false, false, false, false }, // 38
  { "sub_group_clustered_reduce_xoru", OpGroupNonUniformBitwiseXor, 0x3, false, false, false, false, false, false, false, false, false, false }, // 39
  { "sub_group_clustered_rotate", OpGroupNonUniformRotateKHR, 0x0, false, false, false, false, false, false, false, false, true, false }, // 40
  { "sub_group_elect", OpGroupNonUniformElect, 0x0, true, false, false, false, false, false, false, false, true, false }, // 41
  { "sub_group_fadd", OpGroupFAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 42
  { "sub_group_fmax", OpGroupFMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 43
  { "sub_group_fmin", OpGroupFMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 44
  { "sub_group_iadd", OpGroupIAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 45
  { "sub_group_inverse_ballot", OpGroupNonUniformInverseBallot, 0x0, false, false, false, false, true, false, false, false, true, false }, // 46
  { "sub_group_non_uniform_all", OpGroupNonUniformAll, 0x0, false, true, false, false, false, false, false, false, true, true }, // 47
  { "sub_group_non_uniform_all_equal", OpGroupNonUniformAllEqual, 0x0, false, false, true, false, false, false, false, false, true, false }, // 48
  { "sub_group_non_uniform_any", OpGroupNonUniformAny, 0x0, false, true, false, false, false, false, false, false, true, true }, // 49
  { "sub_group_non_uniform_broadcast", OpGroupNonUniformBroadcast, 0x0, false, false, false, false, false, false, false, false, true, false }, // 50
  { "sub_group_non_uniform_fadd", OpGroupNonUniformFAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 51
  { "sub_group_non_uniform_fmax", OpGroupNonUniformFMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 52
  { "sub_group_non_uniform_fmin", OpGroupNonUniformFMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 53
  { "sub_group_non_uniform_fmul", OpGroupNonUniformFMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 54
  { "sub_group_non_uniform_iadd", OpGroupNonUniformIAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 55
  { "sub_group_non_uniform_iand", OpGroupNonUniformBitwiseAnd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 56
  { "sub_group_non_uniform_imul", OpGroupNonUniformIMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 57
  { "sub_group_non_uniform_ior", OpGroupNonUniformBitwiseOr, 0x0, false, false, false, false, false, false, false, false, false, false }, // 58
  { "sub_group_non_uniform_ixor", OpGroupNonUniformBitwiseXor, 0x0, false, false, false, false, false, false, false, false, false, false }, // 59
  { "sub_group_non_uniform_logical_iand", OpGroupNonUniformLogicalAnd, 0x0, false, false, false, false, false, false, false, true, false, true }, // 60
  { "sub_group_non_uniform_logical_ior", OpGroupNonUniformLogicalOr, 0x0, false, false, false, false, false, false, false, true, false, true }, // 61
  { "sub_group_non_uniform_logical_ixor", OpGroupNonUniformLogicalXor, 0x0, false, false, false, false, false, false, false, true, false, true }, // 62
  { "sub_group_non_uniform_reduce_addd", OpGroupNonUniformFAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 63
  { "sub_group_non_uniform_reduce_addf", OpGroupNonUniformFAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 64
  { "sub_group_non_uniform_reduce_addh", OpGroupNonUniformFAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 65
  { "sub_group_non_uniform_reduce_adds", OpGroupNonUniformIAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 66
  { "sub_group_non_uniform_reduce_addu", OpGroupNonUniformIAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 67
  { "sub_group_non_uniform_reduce_ands", OpGroupNonUniformBitwiseAnd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 68
  { "sub_group_non_uniform_reduce_andu", OpGroupNonUniformBitwiseAnd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 69
  { "sub_group_non_uniform_reduce_logical_ands", OpGroupNonUniformLogicalAnd, 0x0, false, false, false, false, false, false, false, true, false, true }, // 70
  { "sub_group_non_uniform_reduce_logical_ors", OpGroupNonUniformLogicalOr, 0x0, false, false, false, false, false, false, false, true, false, true }, // 71
  { "sub_group_non_uniform_reduce_logical_xors", OpGroupNonUniformLogicalXor, 0x0, false, false, false, false, false, false, false, true, false, true }, // 72
  { "sub_group_non_uniform_reduce_maxd", OpGroupNonUniformFMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 73
  { "sub_group_non_uniform_reduce_maxf", OpGroupNonUniformFMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 74
  { "sub_group_non_uniform_reduce_maxh", OpGroupNonUniformFMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 75
  { "sub_group_non_uniform_reduce_maxs", OpGroupNonUniformSMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 76
  { "sub_group_non_uniform_reduce_maxu", OpGroupNonUniformUMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 77
  { "sub_group_non_uniform_reduce_mind", OpGroupNonUniformFMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 78
  { "sub_group_non_uniform_reduce_minf", OpGroupNonUniformFMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 79
  { "sub_group_non_uniform_reduce_minh", OpGroupNonUniformFMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 80
  { "sub_group_non_uniform_reduce_mins", OpGroupNonUniformSMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 81
  { "sub_group_non_uniform_reduce_minu", OpGroupNonUniformUMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 82
  { "sub_group_non_uniform_reduce_muld", OpGroupNonUniformFMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 83
  { "sub_group_non_uniform_reduce_mulf", OpGroupNonUniformFMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 84
  { "sub_group_non_uniform_reduce_mulh", OpGroupNonUniformFMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 85
  { "sub_group_non_uniform_reduce_muls", OpGroupNonUniformIMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 86
  { "sub_group_non_uniform_reduce_mulu", OpGroupNonUniformIMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 87
  { "sub_group_non_uniform_reduce_ors", OpGroupNonUniformBitwiseOr, 0x0, false, false, false, false, false, false, false, false, false, false }, // 88
  { "sub_group_non_uniform_reduce_oru", OpGroupNonUniformBitwiseOr, 0x0, false, false, false, false, false, false, false, false, false, false }, // 89
  { "sub_group_non_uniform_reduce_xors", OpGroupNonUniformBitwiseXor, 0x0, false, false, false, false, false, false, false, false, false, false }, // 90
  { "sub_group_non_uniform_reduce_xoru", OpGroupNonUniformBitwiseXor, 0x0, false, false, false, false, false, false, false, false, false, false }, // 91
  { "sub_group_non_uniform_scan_exclusive_addd", OpGroupNonUniformFAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 92
  { "sub_group_non_uniform_scan_exclusive_addf", OpGroupNonUniformFAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 93
  { "sub_group_non_uniform_scan_exclusive_addh", OpGroupNonUniformFAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 94
  { "sub_group_non_uniform_scan_exclusive_adds", OpGroupNonUniformIAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 95
  { "sub_group_non_uniform_scan_exclusive_addu", OpGroupNonUniformIAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 96
  { "sub_group_non_uniform_scan_exclusive_ands", OpGroupNonUniformBitwiseAnd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 97
  { "sub_group_non_uniform_scan_exclusive_andu", OpGroupNonUniformBitwiseAnd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 98
  { "sub_group_non_uniform_scan_exclusive_logical_ands", OpGroupNonUniformLogicalAnd, 0x2, false, false, false, false, false, false, false, true, false, true }, // 99
  { "sub_group_non_uniform_scan_exclusive_logical_ors", OpGroupNonUniformLogicalOr, 0x2, false, false, false, false, false, false, false, true, false, true }, // 100
  { "sub_group_non_uniform_scan_exclusive_logical_xors", OpGroupNonUniformLogicalXor, 0x2, false, false, false, false, false, false, false, true, false, true }, // 101
  { "sub_group_non_uniform_scan_exclusive_maxd", OpGroupNonUniformFMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 102
  { "sub_group_non_uniform_scan_exclusive_maxf", OpGroupNonUniformFMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 103
  { "sub_group_non_uniform_scan_exclusive_maxh", OpGroupNonUniformFMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 104
  { "sub_group_non_uniform_scan_exclusive_maxs", OpGroupNonUniformSMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 105
  { "sub_group_non_uniform_scan_exclusive_maxu", OpGroupNonUniformUMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 106
  { "sub_group_non_uniform_scan_exclusive_mind", OpGroupNonUniformFMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 107
  { "sub_group_non_uniform_scan_exclusive_minf", OpGroupNonUniformFMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 108
  { "sub_group_non_uniform_scan_exclusive_minh", OpGroupNonUniformFMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 109
  { "sub_group_non_uniform_scan_exclusive_mins", OpGroupNonUniformSMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 110
  { "sub_group_non_uniform_scan_exclusive_minu", OpGroupNonUniformUMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 111
  { "sub_group_non_uniform_scan_exclusive_muld", OpGroupNonUniformFMul, 0x2, false, false, false, false, false, false, false, false, false, false }, // 112
  { "sub_group_non_uniform_scan_exclusive_mulf", OpGroupNonUniformFMul, 0x2, false, false, false, false, false, false, false, false, false, false }, // 113
  { "sub_group_non_uniform_scan_exclusive_mulh", OpGroupNonUniformFMul, 0x2, false, false, false, false, false, false, false, false, false, false }, // 114
  { "sub_group_non_uniform_scan_exclusive_muls", OpGroupNonUniformIMul, 0x2, false, false, false, false, false, false, false, false, false, false }, // 115
  { "sub_group_non_uniform_scan_exclusive_mulu", OpGroupNonUniformIMul, 0x2, false, false, false, false, false, false, false, false, false, false }, // 116
  { "sub_group_non_uniform_scan_exclusive_ors", OpGroupNonUniformBitwiseOr, 0x2, false, false, false, false, false, false, false, false, false, false }, // 117
  { "sub_group_non_uniform_scan_exclusive_oru", OpGroupNonUniformBitwiseOr, 0x2, false, false, false, false, false, false, false, false, false, false }, // 118
  { "sub_group_non_uniform_scan_exclusive_xors", OpGroupNonUniformBitwiseXor, 0x2, false, false, false, false, false, false, false, false, false, false }, // 119
  { "sub_group_non_uniform_scan_exclusive_xoru", OpGroupNonUniformBitwiseXor, 0x2, false, false, false, false, false, false, false, false, false, false }, // 120
  { "sub_group_non_uniform_scan_inclusive_addd", OpGroupNonUniformFAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 121
  { "sub_group_non_uniform_scan_inclusive_addf", OpGroupNonUniformFAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 122
  { "sub_group_non_uniform_scan_inclusive_addh", OpGroupNonUniformFAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 123
  { "sub_group_non_uniform_scan_inclusive_adds", OpGroupNonUniformIAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 124
  { "sub_group_non_uniform_scan_inclusive_addu", OpGroupNonUniformIAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 125
  { "sub_group_non_uniform_scan_inclusive_ands", OpGroupNonUniformBitwiseAnd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 126
  { "sub_group_non_uniform_scan_inclusive_andu", OpGroupNonUniformBitwiseAnd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 127
  { "sub_group_non_uniform_scan_inclusive_logical_ands", OpGroupNonUniformLogicalAnd, 0x1, false, false, false, false, false, false, false, true, false, true }, // 128
  { "sub_group_non_uniform_scan_inclusive_logical_ors", OpGroupNonUniformLogicalOr, 0x1, false, false, false, false, false, false, false, true, false, true }, // 129
  { "sub_group_non_uniform_scan_inclusive_logical_xors", OpGroupNonUniformLogicalXor, 0x1, false, false, false, false, false, false, false, true, false, true }, // 130
  { "sub_group_non_uniform_scan_inclusive_maxd", OpGroupNonUniformFMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 131
  { "sub_group_non_uniform_scan_inclusive_maxf", OpGroupNonUniformFMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 132
  { "sub_group_non_uniform_scan_inclusive_maxh", OpGroupNonUniformFMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 133
  { "sub_group_non_uniform_scan_inclusive_maxs", OpGroupNonUniformSMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 134
  { "sub_group_non_uniform_scan_inclusive_maxu", OpGroupNonUniformUMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 135
  { "sub_group_non_uniform_scan_inclusive_mind", OpGroupNonUniformFMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 136
  { "sub_group_non_uniform_scan_inclusive_minf", OpGroupNonUniformFMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 137
  { "sub_group_non_uniform_scan_inclusive_minh", OpGroupNonUniformFMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 138
  { "sub_group_non_uniform_scan_inclusive_mins", OpGroupNonUniformSMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 139
  { "sub_group_non_uniform_scan_inclusive_minu", OpGroupNonUniformUMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 140
  { "sub_group_non_uniform_scan_inclusive_muld", OpGroupNonUniformFMul, 0x1, false, false, false, false, false, false, false, false, false, false }, // 141
  { "sub_group_non_uniform_scan_inclusive_mulf", OpGroupNonUniformFMul, 0x1, false, false, false, false, false, false, false, false, false, false }, // 142
  { "sub_group_non_uniform_scan_inclusive_mulh", OpGroupNonUniformFMul, 0x1, false, false, false, false, false, false, false, false, false, false }, // 143
  { "sub_group_non_uniform_scan_inclusive_muls", OpGroupNonUniformIMul, 0x1, false, false, false, false, false, false, false, false, false, false }, // 144
  { "sub_group_non_uniform_scan_inclusive_mulu", OpGroupNonUniformIMul, 0x1, false, false, false, false, false, false, false, false, false, false }, // 145
  { "sub_group_non_uniform_scan_inclusive_ors", OpGroupNonUniformBitwiseOr, 0x1, false, false, false, false, false, false, false, false, false, false }, // 146
  { "sub_group_non_uniform_scan_inclusive_oru", OpGroupNonUniformBitwiseOr, 0x1, false, false, false, false, false, false, false, false, false, false }, // 147
  { "sub_group_non_uniform_scan_inclusive_xors", OpGroupNonUniformBitwiseXor, 0x1, false, false, false, false, false, false, false, false, false, false }, // 148
  { "sub_group_non_uniform_scan_inclusive_xoru", OpGroupNonUniformBitwiseXor, 0x1, false, false, false, false, false, false, false, false, false, false }, // 149
  { "sub_group_non_uniform_smax", OpGroupNonUniformSMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 150
  { "sub_group_non_uniform_smin", OpGroupNonUniformSMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 151
  { "sub_group_non_uniform_umax", OpGroupNonUniformUMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 152
  { "sub_group_non_uniform_umin", OpGroupNonUniformUMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 153
  { "sub_group_reduce_addf", OpGroupFAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 154
  { "sub_group_reduce_adds", OpGroupIAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 155
  { "sub_group_reduce_addu", OpGroupIAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 156
  { "sub_group_reduce_maxf", OpGroupFMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 157
  { "sub_group_reduce_maxs", OpGroupSMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 158
  { "sub_group_reduce_maxu", OpGroupUMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 159
  { "sub_group_reduce_minf", OpGroupFMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 160
  { "sub_group_reduce_mins", OpGroupSMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 161
  { "sub_group_reduce_minu", OpGroupUMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 162
  { "sub_group_rotate", OpGroupNonUniformRotateKHR, 0x0, false, false, false, false, false, false, false, false, true, false }, // 163
  { "sub_group_scan_exclusive_addf", OpGroupFAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 164
  { "sub_group_scan_exclusive_adds", OpGroupIAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 165
  { "sub_group_scan_exclusive_addu", OpGroupIAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 166
  { "sub_group_scan_exclusive_maxf", OpGroupFMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 167
  { "sub_group_scan_exclusive_maxs", OpGroupSMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 168
  { "sub_group_scan_exclusive_maxu", OpGroupUMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 169
  { "sub_group_scan_exclusive_minf", OpGroupFMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 170
  { "sub_group_scan_exclusive_mins", OpGroupSMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 171
  { "sub_group_scan_exclusive_minu", OpGroupUMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 172
  { "sub_group_scan_inclusive_addf", OpGroupFAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 173
  { "sub_group_scan_inclusive_adds", OpGroupIAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 174
  { "sub_group_scan_inclusive_addu", OpGroupIAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 175
  { "sub_group_scan_inclusive_maxf", OpGroupFMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 176
  { "sub_group_scan_inclusive_maxs", OpGroupSMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 177
  { "sub_group_scan_inclusive_maxu", OpGroupUMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 178
  { "sub_group_scan_inclusive_minf", OpGroupFMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 179
  { "sub_group_scan_inclusive_mins", OpGroupSMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 180
  { "sub_group_scan_inclusive_minu", OpGroupUMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 181
  { "sub_group_shuffle", OpGroupNonUniformShuffle, 0x0, false, false, false, false, false, false, false, false, true, false }, // 182
  { "sub_group_shuffle_down", OpGroupNonUniformShuffleDown, 0x0, false, false, false, false, false, false, false, false, true, false }, // 183
  { "sub_group_shuffle_up", OpGroupNonUniformShuffleUp, 0x0, false, false, false, false, false, false, false, false, true, false }, // 184
  { "sub_group_shuffle_xor", OpGroupNonUniformShuffleXor, 0x0, false, false, false, false, false, false, false, false, true, false }, // 185
  { "sub_group_smax", OpGroupSMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 186
  { "sub_group_smin", OpGroupSMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 187
  { "sub_group_umax", OpGroupUMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 188
  { "sub_group_umin", OpGroupUMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 189
  { "work_group_all", OpGroupAll, 0x0, false, true, false, false, false, false, false, false, true, true }, // 190
  { "work_group_any", OpGroupAny, 0x0, false, true, false, false, false, false, false, false, true, true }, // 191
  { "work_group_broadcast", OpGroupBroadcast, 0x0, false, false, false, false, false, false, false, false, true, false }, // 192
  { "work_group_clustered_reduce_addd", OpGroupNonUniformFAdd, 0x3, false, false, false, false, false, false, false, false, false, false }, // 193
  { "work_group_clustered_reduce_addf", OpGroupNonUniformFAdd, 0x3, false, false, false, false, false, false, false, false, false, false }, // 194
  { "work_group_clustered_reduce_addh", OpGroupNonUniformFAdd, 0x3, false, false, false, false, false, false, false, false, false, false }, // 195
  { "work_group_clustered_reduce_adds", OpGroupNonUniformIAdd, 0x3, false, false, false, false, false, false, false, false, false, false }, // 196
  { "work_group_clustered_reduce_addu", OpGroupNonUniformIAdd, 0x3, false, false, false, false, false, false, false, false, false, false }, // 197
  { "work_group_clustered_reduce_ands", OpGroupNonUniformBitwiseAnd, 0x3, false, false, false, false, false, false, false, false, false, false }, // 198
  { "work_group_clustered_reduce_andu", OpGroupNonUniformBitwiseAnd, 0x3, false, false, false, false, false, false, false, false, false, false }, // 199
  { "work_group_clustered_reduce_logical_and", OpGroupNonUniformLogicalAnd, 0x3, false, false, false, false, false, false, false, true, false, true }, // 200
  { "work_group_clustered_reduce_logical_or", OpGroupNonUniformLogicalOr, 0x3, false, false, false, false, false, false, false, true, false, true }, // 201
  { "work_group_clustered_reduce_logical_xor", OpGroupNonUniformLogicalXor, 0x3, false, false, false, false, false, false, false, true, false, true }, // 202
  { "work_group_clustered_reduce_maxd", OpGroupNonUniformFMax, 0x3, false, false, false, false, false, false, false, false, false, false }, // 203
  { "work_group_clustered_reduce_maxf", OpGroupNonUniformFMax, 0x3, false, false, false, false, false, false, false, false, false, false }, // 204
  { "work_group_clustered_reduce_maxh", OpGroupNonUniformFMax, 0x3, false, false, false, false, false, false, false, false, false, false }, // 205
  { "work_group_clustered_reduce_maxs", OpGroupNonUniformSMax, 0x3, false, false, false, false, false, false, false, false, false, false }, // 206
  { "work_group_clustered_reduce_maxu", OpGroupNonUniformUMax, 0x3, false, false, false, false, false, false, false, false, false, false }, // 207
  { "work_group_clustered_reduce_mind", OpGroupNonUniformFMin, 0x3, false, false, false, false, false, false, false, false, false, false }, // 208
  { "work_group_clustered_reduce_minf", OpGroupNonUniformFMin, 0x3, false, false, false, false, false, false, false, false, false, false }, // 209
  { "work_group_clustered_reduce_minh", OpGroupNonUniformFMin, 0x3, false, false, false, false, false, false, false, false, false, false }, // 210
  { "work_group_clustered_reduce_mins", OpGroupNonUniformSMin, 0x3, false, false, false, false, false, false, false, false, false, false }, // 211
  { "work_group_clustered_reduce_minu", OpGroupNonUniformUMin, 0x3, false, false, false, false, false, false, false, false, false, false }, // 212
  { "work_group_clustered_reduce_muld", OpGroupNonUniformFMul, 0x3, false, false, false, false, false, false, false, false, false, false }, // 213
  { "work_group_clustered_reduce_mulf", OpGroupNonUniformFMul, 0x3, false, false, false, false, false, false, false, false, false, false }, // 214
  { "work_group_clustered_reduce_mulh", OpGroupNonUniformFMul, 0x3, false, false, false, false, false, false, false, false, false, false }, // 215
  { "work_group_clustered_reduce_muls", OpGroupNonUniformIMul, 0x3, false, false, false, false, false, false, false, false, false, false }, // 216
  { "work_group_clustered_reduce_mulu", OpGroupNonUniformIMul, 0x3, false, false, false, false, false, false, false, false, false, false }, // 217
  { "work_group_clustered_reduce_ors", OpGroupNonUniformBitwiseOr, 0x3, false, false, false, false, false, false, false, false, false, false }, // 218
  { "work_group_clustered_reduce_oru", OpGroupNonUniformBitwiseOr, 0x3, false, false, false, false, false, false, false, false, false, false }, // 219
  { "work_group_clustered_reduce_xors", OpGroupNonUniformBitwiseXor, 0x3, false, false, false, false, false, false, false, false, false, false }, // 220
  { "work_group_clustered_reduce_xoru", OpGroupNonUniformBitwiseXor, 0x3, false, false, false, false, false, false, false, false, false, false }, // 221
  { "work_group_fadd", OpGroupFAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 222
  { "work_group_fmax", OpGroupFMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 223
  { "work_group_fmin", OpGroupFMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 224
  { "work_group_iadd", OpGroupIAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 225
  { "work_group_non_uniform_fadd", OpGroupNonUniformFAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 226
  { "work_group_non_uniform_fmax", OpGroupNonUniformFMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 227
  { "work_group_non_uniform_fmin", OpGroupNonUniformFMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 228
  { "work_group_non_uniform_fmul", OpGroupNonUniformFMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 229
  { "work_group_non_uniform_iadd", OpGroupNonUniformIAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 230
  { "work_group_non_uniform_iand", OpGroupNonUniformBitwiseAnd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 231
  { "work_group_non_uniform_imul", OpGroupNonUniformIMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 232
  { "work_group_non_uniform_ior", OpGroupNonUniformBitwiseOr, 0x0, false, false, false, false, false, false, false, false, false, false }, // 233
  { "work_group_non_uniform_ixor", OpGroupNonUniformBitwiseXor, 0x0, false, false, false, false, false, false, false, false, false, false }, // 234
  { "work_group_non_uniform_logical_iand", OpGroupNonUniformLogicalAnd, 0x0, false, false, false, false, false, false, false, true, false, true }, // 235
  { "work_group_non_uniform_logical_ior", OpGroupNonUniformLogicalOr, 0x0, false, false, false, false, false, false, false, true, false, true }, // 236
  { "work_group_non_uniform_logical_ixor", OpGroupNonUniformLogicalXor, 0x0, false, false, false, false, false, false, false, true, false, true }, // 237
  { "work_group_non_uniform_reduce_addd", OpGroupNonUniformFAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 238
  { "work_group_non_uniform_reduce_addf", OpGroupNonUniformFAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 239
  { "work_group_non_uniform_reduce_addh", OpGroupNonUniformFAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 240
  { "work_group_non_uniform_reduce_adds", OpGroupNonUniformIAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 241
  { "work_group_non_uniform_reduce_addu", OpGroupNonUniformIAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 242
  { "work_group_non_uniform_reduce_ands", OpGroupNonUniformBitwiseAnd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 243
  { "work_group_non_uniform_reduce_andu", OpGroupNonUniformBitwiseAnd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 244
  { "work_group_non_uniform_reduce_logical_ands", OpGroupNonUniformLogicalAnd, 0x0, false, false, false, false, false, false, false, true, false, true }, // 245
  { "work_group_non_uniform_reduce_logical_ors", OpGroupNonUniformLogicalOr, 0x0, false, false, false, false, false, false, false, true, false, true }, // 246
  { "work_group_non_uniform_reduce_logical_xors", OpGroupNonUniformLogicalXor, 0x0, false, false, false, false, false, false, false, true, false, true }, // 247
  { "work_group_non_uniform_reduce_maxd", OpGroupNonUniformFMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 248
  { "work_group_non_uniform_reduce_maxf", OpGroupNonUniformFMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 249
  { "work_group_non_uniform_reduce_maxh", OpGroupNonUniformFMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 250
  { "work_group_non_uniform_reduce_maxs", OpGroupNonUniformSMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 251
  { "work_group_non_uniform_reduce_maxu", OpGroupNonUniformUMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 252
  { "work_group_non_uniform_reduce_mind", OpGroupNonUniformFMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 253
  { "work_group_non_uniform_reduce_minf", OpGroupNonUniformFMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 254
  { "work_group_non_uniform_reduce_minh", OpGroupNonUniformFMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 255
  { "work_group_non_uniform_reduce_mins", OpGroupNonUniformSMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 256
  { "work_group_non_uniform_reduce_minu", OpGroupNonUniformUMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 257
  { "work_group_non_uniform_reduce_muld", OpGroupNonUniformFMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 258
  { "work_group_non_uniform_reduce_mulf", OpGroupNonUniformFMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 259
  { "work_group_non_uniform_reduce_mulh", OpGroupNonUniformFMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 260
  { "work_group_non_uniform_reduce_muls", OpGroupNonUniformIMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 261
  { "work_group_non_uniform_reduce_mulu", OpGroupNonUniformIMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 262
  { "work_group_non_uniform_reduce_ors", OpGroupNonUniformBitwiseOr, 0x0, false, false, false, false, false, false, false, false, false, false }, // 263
  { "work_group_non_uniform_reduce_oru", OpGroupNonUniformBitwiseOr, 0x0, false, false, false, false, false, false, false, false, false, false }, // 264
  { "work_group_non_uniform_reduce_xors", OpGroupNonUniformBitwiseXor, 0x0, false, false, false, false, false, false, false, false, false, false }, // 265
  { "work_group_non_uniform_reduce_xoru", OpGroupNonUniformBitwiseXor, 0x0, false, false, false, false, false, false, false, false, false, false }, // 266
  { "work_group_non_uniform_scan_exclusive_addd", OpGroupNonUniformFAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 267
  { "work_group_non_uniform_scan_exclusive_addf", OpGroupNonUniformFAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 268
  { "work_group_non_uniform_scan_exclusive_addh", OpGroupNonUniformFAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 269
  { "work_group_non_uniform_scan_exclusive_adds", OpGroupNonUniformIAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 270
  { "work_group_non_uniform_scan_exclusive_addu", OpGroupNonUniformIAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 271
  { "work_group_non_uniform_scan_exclusive_ands", OpGroupNonUniformBitwiseAnd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 272
  { "work_group_non_uniform_scan_exclusive_andu", OpGroupNonUniformBitwiseAnd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 273
  { "work_group_non_uniform_scan_exclusive_logical_ands", OpGroupNonUniformLogicalAnd, 0x2, false, false, false, false, false, false, false, true, false, true }, // 274
  { "work_group_non_uniform_scan_exclusive_logical_ors", OpGroupNonUniformLogicalOr, 0x2, false, false, false, false, false, false, false, true, false, true }, // 275
  { "work_group_non_uniform_scan_exclusive_logical_xors", OpGroupNonUniformLogicalXor, 0x2, false, false, false, false, false, false, false, true, false, true }, // 276
  { "work_group_non_uniform_scan_exclusive_maxd", OpGroupNonUniformFMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 277
  { "work_group_non_uniform_scan_exclusive_maxf", OpGroupNonUniformFMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 278
  { "work_group_non_uniform_scan_exclusive_maxh", OpGroupNonUniformFMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 279
  { "work_group_non_uniform_scan_exclusive_maxs", OpGroupNonUniformSMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 280
  { "work_group_non_uniform_scan_exclusive_maxu", OpGroupNonUniformUMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 281
  { "work_group_non_uniform_scan_exclusive_mind", OpGroupNonUniformFMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 282
  { "work_group_non_uniform_scan_exclusive_minf", OpGroupNonUniformFMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 283
  { "work_group_non_uniform_scan_exclusive_minh", OpGroupNonUniformFMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 284
  { "work_group_non_uniform_scan_exclusive_mins", OpGroupNonUniformSMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 285
  { "work_group_non_uniform_scan_exclusive_minu", OpGroupNonUniformUMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 286
  { "work_group_non_uniform_scan_exclusive_muld", OpGroupNonUniformFMul, 0x2, false, false, false, false, false, false, false, false, false, false }, // 287
  { "work_group_non_uniform_scan_exclusive_mulf", OpGroupNonUniformFMul, 0x2, false, false, false, false, false, false, false, false, false, false }, // 288
  { "work_group_non_uniform_scan_exclusive_mulh", OpGroupNonUniformFMul, 0x2, false, false, false, false, false, false, false, false, false, false }, // 289
  { "work_group_non_uniform_scan_exclusive_muls", OpGroupNonUniformIMul, 0x2, false, false, false, false, false, false, false, false, false, false }, // 290
  { "work_group_non_uniform_scan_exclusive_mulu", OpGroupNonUniformIMul, 0x2, false, false, false, false, false, false, false, false, false, false }, // 291
  { "work_group_non_uniform_scan_exclusive_ors", OpGroupNonUniformBitwiseOr, 0x2, false, false, false, false, false, false, false, false, false, false }, // 292
  { "work_group_non_uniform_scan_exclusive_oru", OpGroupNonUniformBitwiseOr, 0x2, false, false, false, false, false, false, false, false, false, false }, // 293
  { "work_group_non_uniform_scan_exclusive_xors", OpGroupNonUniformBitwiseXor, 0x2, false, false, false, false, false, false, false, false, false, false }, // 294
  { "work_group_non_uniform_scan_exclusive_xoru", OpGroupNonUniformBitwiseXor, 0x2, false, false, false, false, false, false, false, false, false, false }, // 295
  { "work_group_non_uniform_scan_inclusive_addd", OpGroupNonUniformFAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 296
  { "work_group_non_uniform_scan_inclusive_addf", OpGroupNonUniformFAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 297
  { "work_group_non_uniform_scan_inclusive_addh", OpGroupNonUniformFAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 298
  { "work_group_non_uniform_scan_inclusive_adds", OpGroupNonUniformIAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 299
  { "work_group_non_uniform_scan_inclusive_addu", OpGroupNonUniformIAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 300
  { "work_group_non_uniform_scan_inclusive_ands", OpGroupNonUniformBitwiseAnd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 301
  { "work_group_non_uniform_scan_inclusive_andu", OpGroupNonUniformBitwiseAnd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 302
  { "work_group_non_uniform_scan_inclusive_logical_ands", OpGroupNonUniformLogicalAnd, 0x1, false, false, false, false, false, false, false, true, false, true }, // 303
  { "work_group_non_uniform_scan_inclusive_logical_ors", OpGroupNonUniformLogicalOr, 0x1, false, false, false, false, false, false, false, true, false, true }, // 304
  { "work_group_non_uniform_scan_inclusive_logical_xors", OpGroupNonUniformLogicalXor, 0x1, false, false, false, false, false, false, false, true, false, true }, // 305
  { "work_group_non_uniform_scan_inclusive_maxd", OpGroupNonUniformFMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 306
  { "work_group_non_uniform_scan_inclusive_maxf", OpGroupNonUniformFMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 307
  { "work_group_non_uniform_scan_inclusive_maxh", OpGroupNonUniformFMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 308
  { "work_group_non_uniform_scan_inclusive_maxs", OpGroupNonUniformSMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 309
  { "work_group_non_uniform_scan_inclusive_maxu", OpGroupNonUniformUMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 310
  { "work_group_non_uniform_scan_inclusive_mind", OpGroupNonUniformFMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 311
  { "work_group_non_uniform_scan_inclusive_minf", OpGroupNonUniformFMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 312
  { "work_group_non_uniform_scan_inclusive_minh", OpGroupNonUniformFMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 313
  { "work_group_non_uniform_scan_inclusive_mins", OpGroupNonUniformSMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 314
  { "work_group_non_uniform_scan_inclusive_minu", OpGroupNonUniformUMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 315
  { "work_group_non_uniform_scan_inclusive_muld", OpGroupNonUniformFMul, 0x1, false, false, false, false, false, false, false, false, false, false }, // 316
  { "work_group_non_uniform_scan_inclusive_mulf", OpGroupNonUniformFMul, 0x1, false, false, false, false, false, false, false, false, false, false }, // 317
  { "work_group_non_uniform_scan_inclusive_mulh", OpGroupNonUniformFMul, 0x1, false, false, false, false, false, false, false, false, false, false }, // 318
  { "work_group_non_uniform_scan_inclusive_muls", OpGroupNonUniformIMul, 0x1, false, false, false, false, false, false, false, false, false, false }, // 319
  { "work_group_non_uniform_scan_inclusive_mulu", OpGroupNonUniformIMul, 0x1, false, false, false, false, false, false, false, false, false, false }, // 320
  { "work_group_non_uniform_scan_inclusive_ors", OpGroupNonUniformBitwiseOr, 0x1, false, false, false, false, false, false, false, false, false, false }, // 321
  { "work_group_non_uniform_scan_inclusive_oru", OpGroupNonUniformBitwiseOr, 0x1, false, false, false, false, false, false, false, false, false, false }, // 322
  { "work_group_non_uniform_scan_inclusive_xors", OpGroupNonUniformBitwiseXor, 0x1, false, false, false, false, false, false, false, false, false, false }, // 323
  { "work_group_non_uniform_scan_inclusive_xoru", OpGroupNonUniformBitwiseXor, 0x1, false, false, false, false, false, false, false, false, false, false }, // 324
  { "work_group_non_uniform_smax", OpGroupNonUniformSMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 325
  { "work_group_non_uniform_smin", OpGroupNonUniformSMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 326
  { "work_group_non_uniform_umax", OpGroupNonUniformUMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 327
  { "work_group_non_uniform_umin", OpGroupNonUniformUMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 328
  { "work_group_reduce_addf", OpGroupFAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 329
  { "work_group_reduce_adds", OpGroupIAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 330
  { "work_group_reduce_addu", OpGroupIAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 331
  { "work_group_reduce_and", OpGroupBitwiseAndKHR, 0x0, false, false, false, false, false, false, false, false, false, false }, // 332
  { "work_group_reduce_imul", OpGroupIMulKHR, 0x0, false, false, false, false, false, false, false, false, false, false }, // 333
  { "work_group_reduce_logical_and", OpGroupLogicalAndKHR, 0x0, false, false, false, false, false, false, false, true, false, true }, // 334
  { "work_group_reduce_logical_or", OpGroupLogicalOrKHR, 0x0, false, false, false, false, false, false, false, true, false, true }, // 335
  { "work_group_reduce_logical_xor", OpGroupLogicalXorKHR, 0x0, false, false, false, false, false, false, false, true, false, true }, // 336
  { "work_group_reduce_maxf", OpGroupFMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 337
  { "work_group_reduce_maxs", OpGroupSMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 338
  { "work_group_reduce_maxu", OpGroupUMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 339
  { "work_group_reduce_minf", OpGroupFMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 340
  { "work_group_reduce_mins", OpGroupSMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 341
  { "work_group_reduce_minu", OpGroupUMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 342
  { "work_group_reduce_muld", OpGroupFMulKHR, 0x0, false, false, false, false, false, false, false, false, false, false }, // 343
  { "work_group_reduce_mulf", OpGroupFMulKHR, 0x0, false, false, false, false, false, false, false, false, false, false }, // 344
  { "work_group_reduce_mulh", OpGroupFMulKHR, 0x0, false, false, false, false, false, false, false, false, false, false }, // 345
  { "work_group_reduce_muls", OpGroupIMulKHR, 0x0, false, false, false, false, false, false, false, false, false, false }, // 346
  { "work_group_reduce_mulu", OpGroupIMulKHR, 0x0, false, false, false, false, false, false, false, false, false, false }, // 347
  { "work_group_reduce_or", OpGroupBitwiseOrKHR, 0x0, false, false, false, false, false, false, false, false, false, false }, // 348
  { "work_group_reduce_xor", OpGroupBitwiseXorKHR, 0x0, false, false, false, false, false, false, false, false, false, false }, // 349
  { "work_group_scan_exclusive_addf", OpGroupFAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 350
  { "work_group_scan_exclusive_adds", OpGroupIAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 351
  { "work_group_scan_exclusive_addu", OpGroupIAdd, 0x2, false, false, false, false, false, false, false, false, false, false }, // 352
  { "work_group_scan_exclusive_and", OpGroupBitwiseAndKHR, 0x2, false, false, false, false, false, false, false, false, false, false }, // 353
  { "work_group_scan_exclusive_imul", OpGroupIMulKHR, 0x2, false, false, false, false, false, false, false, false, false, false }, // 354
  { "work_group_scan_exclusive_logical_and", OpGroupLogicalAndKHR, 0x2, false, false, false, false, false, false, false, true, false, true }, // 355
  { "work_group_scan_exclusive_logical_or", OpGroupLogicalOrKHR, 0x2, false, false, false, false, false, false, false, true, false, true }, // 356
  { "work_group_scan_exclusive_logical_xor", OpGroupLogicalXorKHR, 0x2, false, false, false, false, false, false, false, true, false, true }, // 357
  { "work_group_scan_exclusive_maxf", OpGroupFMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 358
  { "work_group_scan_exclusive_maxs", OpGroupSMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 359
  { "work_group_scan_exclusive_maxu", OpGroupUMax, 0x2, false, false, false, false, false, false, false, false, false, false }, // 360
  { "work_group_scan_exclusive_minf", OpGroupFMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 361
  { "work_group_scan_exclusive_mins", OpGroupSMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 362
  { "work_group_scan_exclusive_minu", OpGroupUMin, 0x2, false, false, false, false, false, false, false, false, false, false }, // 363
  { "work_group_scan_exclusive_muld", OpGroupFMulKHR, 0x2, false, false, false, false, false, false, false, false, false, false }, // 364
  { "work_group_scan_exclusive_mulf", OpGroupFMulKHR, 0x2, false, false, false, false, false, false, false, false, false, false }, // 365
  { "work_group_scan_exclusive_mulh", OpGroupFMulKHR, 0x2, false, false, false, false, false, false, false, false, false, false }, // 366
  { "work_group_scan_exclusive_muls", OpGroupIMulKHR, 0x2, false, false, false, false, false, false, false, false, false, false }, // 367
  { "work_group_scan_exclusive_mulu", OpGroupIMulKHR, 0x2, false, false, false, false, false, false, false, false, false, false }, // 368
  { "work_group_scan_exclusive_or", OpGroupBitwiseOrKHR, 0x2, false, false, false, false, false, false, false, false, false, false }, // 369
  { "work_group_scan_exclusive_xor", OpGroupBitwiseXorKHR, 0x2, false, false, false, false, false, false, false, false, false, false }, // 370
  { "work_group_scan_inclusive_addf", OpGroupFAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 371
  { "work_group_scan_inclusive_adds", OpGroupIAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 372
  { "work_group_scan_inclusive_addu", OpGroupIAdd, 0x1, false, false, false, false, false, false, false, false, false, false }, // 373
  { "work_group_scan_inclusive_and", OpGroupBitwiseAndKHR, 0x1, false, false, false, false, false, false, false, false, false, false }, // 374
  { "work_group_scan_inclusive_imul", OpGroupIMulKHR, 0x1, false, false, false, false, false, false, false, false, false, false }, // 375
  { "work_group_scan_inclusive_logical_and", OpGroupLogicalAndKHR, 0x1, false, false, false, false, false, false, false, true, false, true }, // 376
  { "work_group_scan_inclusive_logical_or", OpGroupLogicalOrKHR, 0x1, false, false, false, false, false, false, false, true, false, true }, // 377
  { "work_group_scan_inclusive_logical_xor", OpGroupLogicalXorKHR, 0x1, false, false, false, false, false, false, false, true, false, true }, // 378
  { "work_group_scan_inclusive_maxf", OpGroupFMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 379
  { "work_group_scan_inclusive_maxs", OpGroupSMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 380
  { "work_group_scan_inclusive_maxu", OpGroupUMax, 0x1, false, false, false, false, false, false, false, false, false, false }, // 381
  { "work_group_scan_inclusive_minf", OpGroupFMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 382
  { "work_group_scan_inclusive_mins", OpGroupSMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 383
  { "work_group_scan_inclusive_minu", OpGroupUMin, 0x1, false, false, false, false, false, false, false, false, false, false }, // 384
  { "work_group_scan_inclusive_muld", OpGroupFMulKHR, 0x1, false, false, false, false, false, false, false, false, false, false }, // 385
  { "work_group_scan_inclusive_mulf", OpGroupFMulKHR, 0x1, false, false, false, false, false, false, false, false, false, false }, // 386
  { "work_group_scan_inclusive_mulh", OpGroupFMulKHR, 0x1, false, false, false, false, false, false, false, false, false, false }, // 387
  { "work_group_scan_inclusive_muls", OpGroupIMulKHR, 0x1, false, false, false, false, false, false, false, false, false, false }, // 388
  { "work_group_scan_inclusive_mulu", OpGroupIMulKHR, 0x1, false, false, false, false, false, false, false, false, false, false }, // 389
  { "work_group_scan_inclusive_or", OpGroupBitwiseOrKHR, 0x1, false, false, false, false, false, false, false, false, false, false }, // 390
  { "work_group_scan_inclusive_xor", OpGroupBitwiseXorKHR, 0x1, false, false, false, false, false, false, false, false, false, false }, // 391
  { "work_group_smax", OpGroupSMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 392
  { "work_group_smin", OpGroupSMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 393
  { "work_group_umax", OpGroupUMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 394
  { "work_group_umin", OpGroupUMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 395
  { "__spirv_GroupAll", OpGroupAll, 0x0, false, true, false, false, false, false, false, false, true, true }, // 396
  { "__spirv_GroupAny", OpGroupAny, 0x0, false, true, false, false, false, false, false, false, true, true }, // 397
  { "__spirv_GroupBroadcast", OpGroupBroadcast, 0x0, false, false, false, false, false, false, false, false, true, false }, // 398
  { "__spirv_GroupFAdd", OpGroupFAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 399
  { "__spirv_GroupFMax", OpGroupFMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 400
  { "__spirv_GroupFMin", OpGroupFMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 401
  { "__spirv_GroupIAdd", OpGroupIAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 402
  { "__spirv_GroupNonUniformAll", OpGroupNonUniformAll, 0x0, false, true, false, false, false, false, false, false, true, true }, // 403
  { "__spirv_GroupNonUniformAllEqual", OpGroupNonUniformAllEqual, 0x0, false, false, true, false, false, false, false, false, true, false }, // 404
  { "__spirv_GroupNonUniformAny", OpGroupNonUniformAny, 0x0, false, true, false, false, false, false, false, false, true, true }, // 405
  { "__spirv_GroupNonUniformBallot", OpGroupNonUniformBallot, 0x0, false, false, false, true, false, false, false, false, true, true }, // 406
  { "__spirv_GroupNonUniformBallotBitCount", OpGroupNonUniformBallotBitCount, 0x0, false, false, false, false, false, false, false, false, false, false }, // 407
  { "__spirv_GroupNonUniformBallotBitExtract", OpGroupNonUniformBallotBitExtract, 0x0, false, false, false, false, false, true, false, false, true, false }, // 408
  { "__spirv_GroupNonUniformBallotFindLSB", OpGroupNonUniformBallotFindLSB, 0x0, false, false, false, false, false, false, true, false, true, false }, // 409
  { "__spirv_GroupNonUniformBallotFindMSB", OpGroupNonUniformBallotFindMSB, 0x0, false, false, false, false, false, false, true, false, true, false }, // 410
  { "__spirv_GroupNonUniformBitwiseAnd", OpGroupNonUniformBitwiseAnd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 411
  { "__spirv_GroupNonUniformBitwiseOr", OpGroupNonUniformBitwiseOr, 0x0, false, false, false, false, false, false, false, false, false, false }, // 412
  { "__spirv_GroupNonUniformBitwiseXor", OpGroupNonUniformBitwiseXor, 0x0, false, false, false, false, false, false, false, false, false, false }, // 413
  { "__spirv_GroupNonUniformBroadcast", OpGroupNonUniformBroadcast, 0x0, false, false, false, false, false, false, false, false, true, false }, // 414
  { "__spirv_GroupNonUniformBroadcastFirst", OpGroupNonUniformBroadcastFirst, 0x0, false, false, false, false, false, false, false, false, true, false }, // 415
  { "__spirv_GroupNonUniformElect", OpGroupNonUniformElect, 0x0, true, false, false, false, false, false, false, false, true, false }, // 416
  { "__spirv_GroupNonUniformFAdd", OpGroupNonUniformFAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 417
  { "__spirv_GroupNonUniformFMax", OpGroupNonUniformFMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 418
  { "__spirv_GroupNonUniformFMin", OpGroupNonUniformFMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 419
  { "__spirv_GroupNonUniformFMul", OpGroupNonUniformFMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 420
  { "__spirv_GroupNonUniformIAdd", OpGroupNonUniformIAdd, 0x0, false, false, false, false, false, false, false, false, false, false }, // 421
  { "__spirv_GroupNonUniformIMul", OpGroupNonUniformIMul, 0x0, false, false, false, false, false, false, false, false, false, false }, // 422
  { "__spirv_GroupNonUniformInverseBallot", OpGroupNonUniformInverseBallot, 0x0, false, false, false, false, true, false, false, false, true, false }, // 423
  { "__spirv_GroupNonUniformLogicalAnd", OpGroupNonUniformLogicalAnd, 0x0, false, false, false, false, false, false, false, true, false, true }, // 424
  { "__spirv_GroupNonUniformLogicalOr", OpGroupNonUniformLogicalOr, 0x0, false, false, false, false, false, false, false, true, false, true }, // 425
  { "__spirv_GroupNonUniformLogicalXor", OpGroupNonUniformLogicalXor, 0x0, false, false, false, false, false, false, false, true, false, true }, // 426
  { "__spirv_GroupNonUniformShuffle", OpGroupNonUniformShuffle, 0x0, false, false, false, false, false, false, false, false, true, false }, // 427
  { "__spirv_GroupNonUniformShuffleDown", OpGroupNonUniformShuffleDown, 0x0, false, false, false, false, false, false, false, false, true, false }, // 428
  { "__spirv_GroupNonUniformShuffleUp", OpGroupNonUniformShuffleUp, 0x0, false, false, false, false, false, false, false, false, true, false }, // 429
  { "__spirv_GroupNonUniformShuffleXor", OpGroupNonUniformShuffleXor, 0x0, false, false, false, false, false, false, false, false, true, false }, // 430
  { "__spirv_GroupNonUniformSMax", OpGroupNonUniformSMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 431
  { "__spirv_GroupNonUniformSMin", OpGroupNonUniformSMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 432
  { "__spirv_GroupNonUniformUMax", OpGroupNonUniformUMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 433
  { "__spirv_GroupNonUniformUMin", OpGroupNonUniformUMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 434
  { "__spirv_GroupSMax", OpGroupSMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 435
  { "__spirv_GroupSMin", OpGroupSMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 436
  { "__spirv_GroupUMax", OpGroupUMax, 0x0, false, false, false, false, false, false, false, false, false, false }, // 437
  { "__spirv_GroupUMin", OpGroupUMin, 0x0, false, false, false, false, false, false, false, false, false, false }, // 438
  { "__spirv_SubgroupMatrixMultiplyAccumulateINTEL", OpSubgroupMatrixMultiplyAccumulateINTEL, 0x0, false, false, false, false, false, false, false, false, true, false }, // 439
 };

const GroupBuiltin *lookupGroupBuiltin(StringRef Name) {
  struct IndexType {
    const char * Name;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { "SUB_GROUP_ALL", 0 },
    { "SUB_GROUP_ANY", 1 },
    { "SUB_GROUP_BALLOT", 2 },
    { "SUB_GROUP_BALLOT_BIT_COUNT", 3 },
    { "SUB_GROUP_BALLOT_BIT_EXTRACT", 4 },
    { "SUB_GROUP_BALLOT_EXCLUSIVE_SCAN", 5 },
    { "SUB_GROUP_BALLOT_FIND_LSB", 6 },
    { "SUB_GROUP_BALLOT_FIND_MSB", 7 },
    { "SUB_GROUP_BALLOT_INCLUSIVE_SCAN", 8 },
    { "SUB_GROUP_BROADCAST", 9 },
    { "SUB_GROUP_BROADCAST_FIRST", 10 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ADDD", 11 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ADDF", 12 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ADDH", 13 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ADDS", 14 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ADDU", 15 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ANDS", 16 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ANDU", 17 },
    { "SUB_GROUP_CLUSTERED_REDUCE_LOGICAL_AND", 18 },
    { "SUB_GROUP_CLUSTERED_REDUCE_LOGICAL_OR", 19 },
    { "SUB_GROUP_CLUSTERED_REDUCE_LOGICAL_XOR", 20 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MAXD", 21 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MAXF", 22 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MAXH", 23 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MAXS", 24 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MAXU", 25 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MIND", 26 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MINF", 27 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MINH", 28 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MINS", 29 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MINU", 30 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MULD", 31 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MULF", 32 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MULH", 33 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MULS", 34 },
    { "SUB_GROUP_CLUSTERED_REDUCE_MULU", 35 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ORS", 36 },
    { "SUB_GROUP_CLUSTERED_REDUCE_ORU", 37 },
    { "SUB_GROUP_CLUSTERED_REDUCE_XORS", 38 },
    { "SUB_GROUP_CLUSTERED_REDUCE_XORU", 39 },
    { "SUB_GROUP_CLUSTERED_ROTATE", 40 },
    { "SUB_GROUP_ELECT", 41 },
    { "SUB_GROUP_FADD", 42 },
    { "SUB_GROUP_FMAX", 43 },
    { "SUB_GROUP_FMIN", 44 },
    { "SUB_GROUP_IADD", 45 },
    { "SUB_GROUP_INVERSE_BALLOT", 46 },
    { "SUB_GROUP_NON_UNIFORM_ALL", 47 },
    { "SUB_GROUP_NON_UNIFORM_ALL_EQUAL", 48 },
    { "SUB_GROUP_NON_UNIFORM_ANY", 49 },
    { "SUB_GROUP_NON_UNIFORM_BROADCAST", 50 },
    { "SUB_GROUP_NON_UNIFORM_FADD", 51 },
    { "SUB_GROUP_NON_UNIFORM_FMAX", 52 },
    { "SUB_GROUP_NON_UNIFORM_FMIN", 53 },
    { "SUB_GROUP_NON_UNIFORM_FMUL", 54 },
    { "SUB_GROUP_NON_UNIFORM_IADD", 55 },
    { "SUB_GROUP_NON_UNIFORM_IAND", 56 },
    { "SUB_GROUP_NON_UNIFORM_IMUL", 57 },
    { "SUB_GROUP_NON_UNIFORM_IOR", 58 },
    { "SUB_GROUP_NON_UNIFORM_IXOR", 59 },
    { "SUB_GROUP_NON_UNIFORM_LOGICAL_IAND", 60 },
    { "SUB_GROUP_NON_UNIFORM_LOGICAL_IOR", 61 },
    { "SUB_GROUP_NON_UNIFORM_LOGICAL_IXOR", 62 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ADDD", 63 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ADDF", 64 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ADDH", 65 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ADDS", 66 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ADDU", 67 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ANDS", 68 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ANDU", 69 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_LOGICAL_ANDS", 70 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_LOGICAL_ORS", 71 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_LOGICAL_XORS", 72 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MAXD", 73 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MAXF", 74 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MAXH", 75 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MAXS", 76 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MAXU", 77 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MIND", 78 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MINF", 79 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MINH", 80 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MINS", 81 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MINU", 82 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MULD", 83 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MULF", 84 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MULH", 85 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MULS", 86 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_MULU", 87 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ORS", 88 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_ORU", 89 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_XORS", 90 },
    { "SUB_GROUP_NON_UNIFORM_REDUCE_XORU", 91 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDD", 92 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDF", 93 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDH", 94 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDS", 95 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDU", 96 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ANDS", 97 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ANDU", 98 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_LOGICAL_ANDS", 99 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_LOGICAL_ORS", 100 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_LOGICAL_XORS", 101 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXD", 102 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXF", 103 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXH", 104 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXS", 105 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXU", 106 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MIND", 107 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINF", 108 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINH", 109 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINS", 110 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINU", 111 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULD", 112 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULF", 113 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULH", 114 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULS", 115 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULU", 116 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ORS", 117 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ORU", 118 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_XORS", 119 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_XORU", 120 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDD", 121 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDF", 122 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDH", 123 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDS", 124 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDU", 125 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ANDS", 126 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ANDU", 127 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_LOGICAL_ANDS", 128 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_LOGICAL_ORS", 129 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_LOGICAL_XORS", 130 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXD", 131 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXF", 132 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXH", 133 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXS", 134 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXU", 135 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MIND", 136 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINF", 137 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINH", 138 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINS", 139 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINU", 140 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULD", 141 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULF", 142 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULH", 143 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULS", 144 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULU", 145 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ORS", 146 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ORU", 147 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_XORS", 148 },
    { "SUB_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_XORU", 149 },
    { "SUB_GROUP_NON_UNIFORM_SMAX", 150 },
    { "SUB_GROUP_NON_UNIFORM_SMIN", 151 },
    { "SUB_GROUP_NON_UNIFORM_UMAX", 152 },
    { "SUB_GROUP_NON_UNIFORM_UMIN", 153 },
    { "SUB_GROUP_REDUCE_ADDF", 154 },
    { "SUB_GROUP_REDUCE_ADDS", 155 },
    { "SUB_GROUP_REDUCE_ADDU", 156 },
    { "SUB_GROUP_REDUCE_MAXF", 157 },
    { "SUB_GROUP_REDUCE_MAXS", 158 },
    { "SUB_GROUP_REDUCE_MAXU", 159 },
    { "SUB_GROUP_REDUCE_MINF", 160 },
    { "SUB_GROUP_REDUCE_MINS", 161 },
    { "SUB_GROUP_REDUCE_MINU", 162 },
    { "SUB_GROUP_ROTATE", 163 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_ADDF", 164 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_ADDS", 165 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_ADDU", 166 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_MAXF", 167 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_MAXS", 168 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_MAXU", 169 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_MINF", 170 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_MINS", 171 },
    { "SUB_GROUP_SCAN_EXCLUSIVE_MINU", 172 },
    { "SUB_GROUP_SCAN_INCLUSIVE_ADDF", 173 },
    { "SUB_GROUP_SCAN_INCLUSIVE_ADDS", 174 },
    { "SUB_GROUP_SCAN_INCLUSIVE_ADDU", 175 },
    { "SUB_GROUP_SCAN_INCLUSIVE_MAXF", 176 },
    { "SUB_GROUP_SCAN_INCLUSIVE_MAXS", 177 },
    { "SUB_GROUP_SCAN_INCLUSIVE_MAXU", 178 },
    { "SUB_GROUP_SCAN_INCLUSIVE_MINF", 179 },
    { "SUB_GROUP_SCAN_INCLUSIVE_MINS", 180 },
    { "SUB_GROUP_SCAN_INCLUSIVE_MINU", 181 },
    { "SUB_GROUP_SHUFFLE", 182 },
    { "SUB_GROUP_SHUFFLE_DOWN", 183 },
    { "SUB_GROUP_SHUFFLE_UP", 184 },
    { "SUB_GROUP_SHUFFLE_XOR", 185 },
    { "SUB_GROUP_SMAX", 186 },
    { "SUB_GROUP_SMIN", 187 },
    { "SUB_GROUP_UMAX", 188 },
    { "SUB_GROUP_UMIN", 189 },
    { "WORK_GROUP_ALL", 190 },
    { "WORK_GROUP_ANY", 191 },
    { "WORK_GROUP_BROADCAST", 192 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ADDD", 193 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ADDF", 194 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ADDH", 195 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ADDS", 196 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ADDU", 197 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ANDS", 198 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ANDU", 199 },
    { "WORK_GROUP_CLUSTERED_REDUCE_LOGICAL_AND", 200 },
    { "WORK_GROUP_CLUSTERED_REDUCE_LOGICAL_OR", 201 },
    { "WORK_GROUP_CLUSTERED_REDUCE_LOGICAL_XOR", 202 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MAXD", 203 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MAXF", 204 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MAXH", 205 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MAXS", 206 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MAXU", 207 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MIND", 208 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MINF", 209 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MINH", 210 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MINS", 211 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MINU", 212 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MULD", 213 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MULF", 214 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MULH", 215 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MULS", 216 },
    { "WORK_GROUP_CLUSTERED_REDUCE_MULU", 217 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ORS", 218 },
    { "WORK_GROUP_CLUSTERED_REDUCE_ORU", 219 },
    { "WORK_GROUP_CLUSTERED_REDUCE_XORS", 220 },
    { "WORK_GROUP_CLUSTERED_REDUCE_XORU", 221 },
    { "WORK_GROUP_FADD", 222 },
    { "WORK_GROUP_FMAX", 223 },
    { "WORK_GROUP_FMIN", 224 },
    { "WORK_GROUP_IADD", 225 },
    { "WORK_GROUP_NON_UNIFORM_FADD", 226 },
    { "WORK_GROUP_NON_UNIFORM_FMAX", 227 },
    { "WORK_GROUP_NON_UNIFORM_FMIN", 228 },
    { "WORK_GROUP_NON_UNIFORM_FMUL", 229 },
    { "WORK_GROUP_NON_UNIFORM_IADD", 230 },
    { "WORK_GROUP_NON_UNIFORM_IAND", 231 },
    { "WORK_GROUP_NON_UNIFORM_IMUL", 232 },
    { "WORK_GROUP_NON_UNIFORM_IOR", 233 },
    { "WORK_GROUP_NON_UNIFORM_IXOR", 234 },
    { "WORK_GROUP_NON_UNIFORM_LOGICAL_IAND", 235 },
    { "WORK_GROUP_NON_UNIFORM_LOGICAL_IOR", 236 },
    { "WORK_GROUP_NON_UNIFORM_LOGICAL_IXOR", 237 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ADDD", 238 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ADDF", 239 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ADDH", 240 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ADDS", 241 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ADDU", 242 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ANDS", 243 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ANDU", 244 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_LOGICAL_ANDS", 245 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_LOGICAL_ORS", 246 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_LOGICAL_XORS", 247 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MAXD", 248 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MAXF", 249 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MAXH", 250 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MAXS", 251 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MAXU", 252 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MIND", 253 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MINF", 254 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MINH", 255 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MINS", 256 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MINU", 257 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MULD", 258 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MULF", 259 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MULH", 260 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MULS", 261 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_MULU", 262 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ORS", 263 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_ORU", 264 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_XORS", 265 },
    { "WORK_GROUP_NON_UNIFORM_REDUCE_XORU", 266 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDD", 267 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDF", 268 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDH", 269 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDS", 270 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ADDU", 271 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ANDS", 272 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ANDU", 273 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_LOGICAL_ANDS", 274 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_LOGICAL_ORS", 275 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_LOGICAL_XORS", 276 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXD", 277 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXF", 278 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXH", 279 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXS", 280 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MAXU", 281 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MIND", 282 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINF", 283 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINH", 284 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINS", 285 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MINU", 286 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULD", 287 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULF", 288 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULH", 289 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULS", 290 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_MULU", 291 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ORS", 292 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_ORU", 293 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_XORS", 294 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_EXCLUSIVE_XORU", 295 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDD", 296 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDF", 297 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDH", 298 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDS", 299 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ADDU", 300 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ANDS", 301 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ANDU", 302 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_LOGICAL_ANDS", 303 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_LOGICAL_ORS", 304 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_LOGICAL_XORS", 305 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXD", 306 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXF", 307 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXH", 308 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXS", 309 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MAXU", 310 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MIND", 311 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINF", 312 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINH", 313 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINS", 314 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MINU", 315 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULD", 316 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULF", 317 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULH", 318 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULS", 319 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_MULU", 320 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ORS", 321 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_ORU", 322 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_XORS", 323 },
    { "WORK_GROUP_NON_UNIFORM_SCAN_INCLUSIVE_XORU", 324 },
    { "WORK_GROUP_NON_UNIFORM_SMAX", 325 },
    { "WORK_GROUP_NON_UNIFORM_SMIN", 326 },
    { "WORK_GROUP_NON_UNIFORM_UMAX", 327 },
    { "WORK_GROUP_NON_UNIFORM_UMIN", 328 },
    { "WORK_GROUP_REDUCE_ADDF", 329 },
    { "WORK_GROUP_REDUCE_ADDS", 330 },
    { "WORK_GROUP_REDUCE_ADDU", 331 },
    { "WORK_GROUP_REDUCE_AND", 332 },
    { "WORK_GROUP_REDUCE_IMUL", 333 },
    { "WORK_GROUP_REDUCE_LOGICAL_AND", 334 },
    { "WORK_GROUP_REDUCE_LOGICAL_OR", 335 },
    { "WORK_GROUP_REDUCE_LOGICAL_XOR", 336 },
    { "WORK_GROUP_REDUCE_MAXF", 337 },
    { "WORK_GROUP_REDUCE_MAXS", 338 },
    { "WORK_GROUP_REDUCE_MAXU", 339 },
    { "WORK_GROUP_REDUCE_MINF", 340 },
    { "WORK_GROUP_REDUCE_MINS", 341 },
    { "WORK_GROUP_REDUCE_MINU", 342 },
    { "WORK_GROUP_REDUCE_MULD", 343 },
    { "WORK_GROUP_REDUCE_MULF", 344 },
    { "WORK_GROUP_REDUCE_MULH", 345 },
    { "WORK_GROUP_REDUCE_MULS", 346 },
    { "WORK_GROUP_REDUCE_MULU", 347 },
    { "WORK_GROUP_REDUCE_OR", 348 },
    { "WORK_GROUP_REDUCE_XOR", 349 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_ADDF", 350 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_ADDS", 351 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_ADDU", 352 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_AND", 353 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_IMUL", 354 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_LOGICAL_AND", 355 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_LOGICAL_OR", 356 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_LOGICAL_XOR", 357 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MAXF", 358 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MAXS", 359 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MAXU", 360 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MINF", 361 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MINS", 362 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MINU", 363 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MULD", 364 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MULF", 365 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MULH", 366 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MULS", 367 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_MULU", 368 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_OR", 369 },
    { "WORK_GROUP_SCAN_EXCLUSIVE_XOR", 370 },
    { "WORK_GROUP_SCAN_INCLUSIVE_ADDF", 371 },
    { "WORK_GROUP_SCAN_INCLUSIVE_ADDS", 372 },
    { "WORK_GROUP_SCAN_INCLUSIVE_ADDU", 373 },
    { "WORK_GROUP_SCAN_INCLUSIVE_AND", 374 },
    { "WORK_GROUP_SCAN_INCLUSIVE_IMUL", 375 },
    { "WORK_GROUP_SCAN_INCLUSIVE_LOGICAL_AND", 376 },
    { "WORK_GROUP_SCAN_INCLUSIVE_LOGICAL_OR", 377 },
    { "WORK_GROUP_SCAN_INCLUSIVE_LOGICAL_XOR", 378 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MAXF", 379 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MAXS", 380 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MAXU", 381 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MINF", 382 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MINS", 383 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MINU", 384 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MULD", 385 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MULF", 386 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MULH", 387 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MULS", 388 },
    { "WORK_GROUP_SCAN_INCLUSIVE_MULU", 389 },
    { "WORK_GROUP_SCAN_INCLUSIVE_OR", 390 },
    { "WORK_GROUP_SCAN_INCLUSIVE_XOR", 391 },
    { "WORK_GROUP_SMAX", 392 },
    { "WORK_GROUP_SMIN", 393 },
    { "WORK_GROUP_UMAX", 394 },
    { "WORK_GROUP_UMIN", 395 },
    { "__SPIRV_GROUPALL", 396 },
    { "__SPIRV_GROUPANY", 397 },
    { "__SPIRV_GROUPBROADCAST", 398 },
    { "__SPIRV_GROUPFADD", 399 },
    { "__SPIRV_GROUPFMAX", 400 },
    { "__SPIRV_GROUPFMIN", 401 },
    { "__SPIRV_GROUPIADD", 402 },
    { "__SPIRV_GROUPNONUNIFORMALL", 403 },
    { "__SPIRV_GROUPNONUNIFORMALLEQUAL", 404 },
    { "__SPIRV_GROUPNONUNIFORMANY", 405 },
    { "__SPIRV_GROUPNONUNIFORMBALLOT", 406 },
    { "__SPIRV_GROUPNONUNIFORMBALLOTBITCOUNT", 407 },
    { "__SPIRV_GROUPNONUNIFORMBALLOTBITEXTRACT", 408 },
    { "__SPIRV_GROUPNONUNIFORMBALLOTFINDLSB", 409 },
    { "__SPIRV_GROUPNONUNIFORMBALLOTFINDMSB", 410 },
    { "__SPIRV_GROUPNONUNIFORMBITWISEAND", 411 },
    { "__SPIRV_GROUPNONUNIFORMBITWISEOR", 412 },
    { "__SPIRV_GROUPNONUNIFORMBITWISEXOR", 413 },
    { "__SPIRV_GROUPNONUNIFORMBROADCAST", 414 },
    { "__SPIRV_GROUPNONUNIFORMBROADCASTFIRST", 415 },
    { "__SPIRV_GROUPNONUNIFORMELECT", 416 },
    { "__SPIRV_GROUPNONUNIFORMFADD", 417 },
    { "__SPIRV_GROUPNONUNIFORMFMAX", 418 },
    { "__SPIRV_GROUPNONUNIFORMFMIN", 419 },
    { "__SPIRV_GROUPNONUNIFORMFMUL", 420 },
    { "__SPIRV_GROUPNONUNIFORMIADD", 421 },
    { "__SPIRV_GROUPNONUNIFORMIMUL", 422 },
    { "__SPIRV_GROUPNONUNIFORMINVERSEBALLOT", 423 },
    { "__SPIRV_GROUPNONUNIFORMLOGICALAND", 424 },
    { "__SPIRV_GROUPNONUNIFORMLOGICALOR", 425 },
    { "__SPIRV_GROUPNONUNIFORMLOGICALXOR", 426 },
    { "__SPIRV_GROUPNONUNIFORMSHUFFLE", 427 },
    { "__SPIRV_GROUPNONUNIFORMSHUFFLEDOWN", 428 },
    { "__SPIRV_GROUPNONUNIFORMSHUFFLEUP", 429 },
    { "__SPIRV_GROUPNONUNIFORMSHUFFLEXOR", 430 },
    { "__SPIRV_GROUPNONUNIFORMSMAX", 431 },
    { "__SPIRV_GROUPNONUNIFORMSMIN", 432 },
    { "__SPIRV_GROUPNONUNIFORMUMAX", 433 },
    { "__SPIRV_GROUPNONUNIFORMUMIN", 434 },
    { "__SPIRV_GROUPSMAX", 435 },
    { "__SPIRV_GROUPSMIN", 436 },
    { "__SPIRV_GROUPUMAX", 437 },
    { "__SPIRV_GROUPUMIN", 438 },
    { "__SPIRV_SUBGROUPMATRIXMULTIPLYACCUMULATEINTEL", 439 },
  };

  struct KeyType {
    std::string Name;
  };
  KeyType Key = {Name.upper()};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      int CmpName = StringRef(LHS.Name).compare(RHS.Name);
      if (CmpName < 0) return true;
      if (CmpName > 0) return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Name != Idx->Name)
    return nullptr;

  return &GroupBuiltins[Idx->_index];
}
#endif

#ifdef GET_GroupUniformBuiltins_DECL
const GroupUniformBuiltin *lookupGroupUniformBuiltin(StringRef Name);
#endif

#ifdef GET_GroupUniformBuiltins_IMPL
constexpr GroupUniformBuiltin GroupUniformBuiltins[] = {
  { "__spirv_GroupBitwiseAndKHR", OpGroupBitwiseAndKHR, false }, // 0
  { "__spirv_GroupBitwiseOrKHR", OpGroupBitwiseOrKHR, false }, // 1
  { "__spirv_GroupBitwiseXorKHR", OpGroupBitwiseXorKHR, false }, // 2
  { "__spirv_GroupFMulKHR", OpGroupFMulKHR, false }, // 3
  { "__spirv_GroupIMulKHR", OpGroupIMulKHR, false }, // 4
  { "__spirv_GroupLogicalAndKHR", OpGroupLogicalAndKHR, true }, // 5
  { "__spirv_GroupLogicalOrKHR", OpGroupLogicalOrKHR, true }, // 6
  { "__spirv_GroupLogicalXorKHR", OpGroupLogicalXorKHR, true }, // 7
 };

const GroupUniformBuiltin *lookupGroupUniformBuiltin(StringRef Name) {
  struct IndexType {
    const char * Name;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { "__SPIRV_GROUPBITWISEANDKHR", 0 },
    { "__SPIRV_GROUPBITWISEORKHR", 1 },
    { "__SPIRV_GROUPBITWISEXORKHR", 2 },
    { "__SPIRV_GROUPFMULKHR", 3 },
    { "__SPIRV_GROUPIMULKHR", 4 },
    { "__SPIRV_GROUPLOGICALANDKHR", 5 },
    { "__SPIRV_GROUPLOGICALORKHR", 6 },
    { "__SPIRV_GROUPLOGICALXORKHR", 7 },
  };

  struct KeyType {
    std::string Name;
  };
  KeyType Key = {Name.upper()};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      int CmpName = StringRef(LHS.Name).compare(RHS.Name);
      if (CmpName < 0) return true;
      if (CmpName > 0) return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Name != Idx->Name)
    return nullptr;

  return &GroupUniformBuiltins[Idx->_index];
}
#endif

#ifdef GET_ImageQueryBuiltins_DECL
const ImageQueryBuiltin *lookupImageQueryBuiltin(StringRef Name, unsigned Set);
#endif

#ifdef GET_ImageQueryBuiltins_IMPL
constexpr ImageQueryBuiltin ImageQueryBuiltins[] = {
  { "get_image_array_size", OpenCL_std, 0x3 }, // 0
  { "get_image_depth", OpenCL_std, 0x2 }, // 1
  { "get_image_dim", OpenCL_std, 0x0 }, // 2
  { "get_image_height", OpenCL_std, 0x1 }, // 3
  { "get_image_width", OpenCL_std, 0x0 }, // 4
 };

const ImageQueryBuiltin *lookupImageQueryBuiltin(StringRef Name, unsigned Set) {
  struct IndexType {
    const char * Name;
    unsigned Set;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { "GET_IMAGE_ARRAY_SIZE", OpenCL_std, 0 },
    { "GET_IMAGE_DEPTH", OpenCL_std, 1 },
    { "GET_IMAGE_DIM", OpenCL_std, 2 },
    { "GET_IMAGE_HEIGHT", OpenCL_std, 3 },
    { "GET_IMAGE_WIDTH", OpenCL_std, 4 },
  };

  struct KeyType {
    std::string Name;
    unsigned Set;
  };
  KeyType Key = {Name.upper(), Set};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      int CmpName = StringRef(LHS.Name).compare(RHS.Name);
      if (CmpName < 0) return true;
      if (CmpName > 0) return false;
      if ((unsigned)LHS.Set < (unsigned)RHS.Set)
        return true;
      if ((unsigned)LHS.Set > (unsigned)RHS.Set)
        return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Name != Idx->Name ||
      Key.Set != Idx->Set)
    return nullptr;

  return &ImageQueryBuiltins[Idx->_index];
}
#endif

#ifdef GET_IntegerDotProductBuiltins_DECL
const IntegerDotProductBuiltin *lookupIntegerDotProductBuiltin(StringRef Name);
#endif

#ifdef GET_IntegerDotProductBuiltins_IMPL
constexpr IntegerDotProductBuiltin IntegerDotProductBuiltins[] = {
  { "dot_4x8packed_ss_int", OpSDot, false }, // 0
  { "dot_4x8packed_su_int", OpSUDot, false }, // 1
  { "dot_4x8packed_us_int", OpSUDot, true }, // 2
  { "dot_4x8packed_uu_uint", OpUDot, false }, // 3
  { "dot_acc_sat_4x8packed_ss_int", OpSDotAccSat, false }, // 4
  { "dot_acc_sat_4x8packed_su_int", OpSUDotAccSat, false }, // 5
  { "dot_acc_sat_4x8packed_us_int", OpSUDotAccSat, true }, // 6
  { "dot_acc_sat_4x8packed_uu_uint", OpUDotAccSat, false }, // 7
 };

const IntegerDotProductBuiltin *lookupIntegerDotProductBuiltin(StringRef Name) {
  struct IndexType {
    const char * Name;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { "DOT_4X8PACKED_SS_INT", 0 },
    { "DOT_4X8PACKED_SU_INT", 1 },
    { "DOT_4X8PACKED_US_INT", 2 },
    { "DOT_4X8PACKED_UU_UINT", 3 },
    { "DOT_ACC_SAT_4X8PACKED_SS_INT", 4 },
    { "DOT_ACC_SAT_4X8PACKED_SU_INT", 5 },
    { "DOT_ACC_SAT_4X8PACKED_US_INT", 6 },
    { "DOT_ACC_SAT_4X8PACKED_UU_UINT", 7 },
  };

  struct KeyType {
    std::string Name;
  };
  KeyType Key = {Name.upper()};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      int CmpName = StringRef(LHS.Name).compare(RHS.Name);
      if (CmpName < 0) return true;
      if (CmpName > 0) return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Name != Idx->Name)
    return nullptr;

  return &IntegerDotProductBuiltins[Idx->_index];
}
#endif

#ifdef GET_IntelSubgroupsBuiltins_DECL
const IntelSubgroupsBuiltin *lookupIntelSubgroupsBuiltin(StringRef Name);
#endif

#ifdef GET_IntelSubgroupsBuiltins_IMPL
constexpr IntelSubgroupsBuiltin IntelSubgroupsBuiltins[] = {
  { "intel_sub_group_block_read", OpSubgroupBlockReadINTEL, true, false, false }, // 0
  { "intel_sub_group_block_read2", OpSubgroupBlockReadINTEL, true, false, false }, // 1
  { "intel_sub_group_block_read4", OpSubgroupBlockReadINTEL, true, false, false }, // 2
  { "intel_sub_group_block_read8", OpSubgroupBlockReadINTEL, true, false, false }, // 3
  { "intel_sub_group_block_read_uc", OpSubgroupBlockReadINTEL, true, false, false }, // 4
  { "intel_sub_group_block_read_uc16", OpSubgroupBlockReadINTEL, true, false, false }, // 5
  { "intel_sub_group_block_read_uc2", OpSubgroupBlockReadINTEL, true, false, false }, // 6
  { "intel_sub_group_block_read_uc4", OpSubgroupBlockReadINTEL, true, false, false }, // 7
  { "intel_sub_group_block_read_uc8", OpSubgroupBlockReadINTEL, true, false, false }, // 8
  { "intel_sub_group_block_read_ui", OpSubgroupBlockReadINTEL, true, false, false }, // 9
  { "intel_sub_group_block_read_ui2", OpSubgroupBlockReadINTEL, true, false, false }, // 10
  { "intel_sub_group_block_read_ui4", OpSubgroupBlockReadINTEL, true, false, false }, // 11
  { "intel_sub_group_block_read_ui8", OpSubgroupBlockReadINTEL, true, false, false }, // 12
  { "intel_sub_group_block_read_ul", OpSubgroupBlockReadINTEL, true, false, false }, // 13
  { "intel_sub_group_block_read_ul16", OpSubgroupBlockReadINTEL, true, false, false }, // 14
  { "intel_sub_group_block_read_ul2", OpSubgroupBlockReadINTEL, true, false, false }, // 15
  { "intel_sub_group_block_read_ul4", OpSubgroupBlockReadINTEL, true, false, false }, // 16
  { "intel_sub_group_block_read_ul8", OpSubgroupBlockReadINTEL, true, false, false }, // 17
  { "intel_sub_group_block_read_us", OpSubgroupBlockReadINTEL, true, false, false }, // 18
  { "intel_sub_group_block_read_us16", OpSubgroupBlockReadINTEL, true, false, false }, // 19
  { "intel_sub_group_block_read_us2", OpSubgroupBlockReadINTEL, true, false, false }, // 20
  { "intel_sub_group_block_read_us4", OpSubgroupBlockReadINTEL, true, false, false }, // 21
  { "intel_sub_group_block_read_us8", OpSubgroupBlockReadINTEL, true, false, false }, // 22
  { "intel_sub_group_block_write", OpSubgroupBlockWriteINTEL, true, true, false }, // 23
  { "intel_sub_group_block_write2", OpSubgroupBlockWriteINTEL, true, true, false }, // 24
  { "intel_sub_group_block_write4", OpSubgroupBlockWriteINTEL, true, true, false }, // 25
  { "intel_sub_group_block_write8", OpSubgroupBlockWriteINTEL, true, true, false }, // 26
  { "intel_sub_group_block_write_uc", OpSubgroupBlockWriteINTEL, true, true, false }, // 27
  { "intel_sub_group_block_write_uc16", OpSubgroupBlockWriteINTEL, true, true, false }, // 28
  { "intel_sub_group_block_write_uc2", OpSubgroupBlockWriteINTEL, true, true, false }, // 29
  { "intel_sub_group_block_write_uc4", OpSubgroupBlockWriteINTEL, true, true, false }, // 30
  { "intel_sub_group_block_write_uc8", OpSubgroupBlockWriteINTEL, true, true, false }, // 31
  { "intel_sub_group_block_write_ui", OpSubgroupBlockWriteINTEL, true, true, false }, // 32
  { "intel_sub_group_block_write_ui2", OpSubgroupBlockWriteINTEL, true, true, false }, // 33
  { "intel_sub_group_block_write_ui4", OpSubgroupBlockWriteINTEL, true, true, false }, // 34
  { "intel_sub_group_block_write_ui8", OpSubgroupBlockWriteINTEL, true, true, false }, // 35
  { "intel_sub_group_block_write_ul", OpSubgroupBlockWriteINTEL, true, true, false }, // 36
  { "intel_sub_group_block_write_ul16", OpSubgroupBlockWriteINTEL, true, true, false }, // 37
  { "intel_sub_group_block_write_ul2", OpSubgroupBlockWriteINTEL, true, true, false }, // 38
  { "intel_sub_group_block_write_ul4", OpSubgroupBlockWriteINTEL, true, true, false }, // 39
  { "intel_sub_group_block_write_ul8", OpSubgroupBlockWriteINTEL, true, true, false }, // 40
  { "intel_sub_group_block_write_us", OpSubgroupBlockWriteINTEL, true, true, false }, // 41
  { "intel_sub_group_block_write_us16", OpSubgroupBlockWriteINTEL, true, true, false }, // 42
  { "intel_sub_group_block_write_us2", OpSubgroupBlockWriteINTEL, true, true, false }, // 43
  { "intel_sub_group_block_write_us4", OpSubgroupBlockWriteINTEL, true, true, false }, // 44
  { "intel_sub_group_block_write_us8", OpSubgroupBlockWriteINTEL, true, true, false }, // 45
  { "intel_sub_group_media_block_read", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 46
  { "intel_sub_group_media_block_read2", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 47
  { "intel_sub_group_media_block_read4", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 48
  { "intel_sub_group_media_block_read8", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 49
  { "intel_sub_group_media_block_read_uc", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 50
  { "intel_sub_group_media_block_read_uc16", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 51
  { "intel_sub_group_media_block_read_uc2", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 52
  { "intel_sub_group_media_block_read_uc4", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 53
  { "intel_sub_group_media_block_read_uc8", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 54
  { "intel_sub_group_media_block_read_ui", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 55
  { "intel_sub_group_media_block_read_ui2", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 56
  { "intel_sub_group_media_block_read_ui4", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 57
  { "intel_sub_group_media_block_read_ui8", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 58
  { "intel_sub_group_media_block_read_ul", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 59
  { "intel_sub_group_media_block_read_ul16", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 60
  { "intel_sub_group_media_block_read_ul2", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 61
  { "intel_sub_group_media_block_read_ul4", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 62
  { "intel_sub_group_media_block_read_ul8", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 63
  { "intel_sub_group_media_block_read_us", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 64
  { "intel_sub_group_media_block_read_us16", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 65
  { "intel_sub_group_media_block_read_us2", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 66
  { "intel_sub_group_media_block_read_us4", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 67
  { "intel_sub_group_media_block_read_us8", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 68
  { "intel_sub_group_media_block_write", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 69
  { "intel_sub_group_media_block_write2", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 70
  { "intel_sub_group_media_block_write4", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 71
  { "intel_sub_group_media_block_write8", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 72
  { "intel_sub_group_media_block_write_uc", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 73
  { "intel_sub_group_media_block_write_uc16", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 74
  { "intel_sub_group_media_block_write_uc2", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 75
  { "intel_sub_group_media_block_write_uc4", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 76
  { "intel_sub_group_media_block_write_uc8", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 77
  { "intel_sub_group_media_block_write_ui", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 78
  { "intel_sub_group_media_block_write_ui2", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 79
  { "intel_sub_group_media_block_write_ui4", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 80
  { "intel_sub_group_media_block_write_ui8", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 81
  { "intel_sub_group_media_block_write_ul", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 82
  { "intel_sub_group_media_block_write_ul16", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 83
  { "intel_sub_group_media_block_write_ul2", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 84
  { "intel_sub_group_media_block_write_ul4", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 85
  { "intel_sub_group_media_block_write_ul8", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 86
  { "intel_sub_group_media_block_write_us", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 87
  { "intel_sub_group_media_block_write_us16", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 88
  { "intel_sub_group_media_block_write_us2", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 89
  { "intel_sub_group_media_block_write_us4", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 90
  { "intel_sub_group_media_block_write_us8", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 91
  { "intel_sub_group_shuffle", OpSubgroupShuffleINTEL, false, false, false }, // 92
  { "intel_sub_group_shuffle_down", OpSubgroupShuffleDownINTEL, false, false, false }, // 93
  { "intel_sub_group_shuffle_up", OpSubgroupShuffleUpINTEL, false, false, false }, // 94
  { "intel_sub_group_shuffle_xor", OpSubgroupShuffleXorINTEL, false, false, false }, // 95
  { "__spirv_SubgroupBlockReadINTEL", OpSubgroupBlockReadINTEL, true, false, false }, // 96
  { "__spirv_SubgroupBlockWriteINTEL", OpSubgroupBlockWriteINTEL, true, true, false }, // 97
  { "__spirv_SubgroupImageBlockReadINTEL", OpSubgroupImageBlockReadINTEL, false, false, false }, // 98
  { "__spirv_SubgroupImageBlockWriteINTEL", OpSubgroupImageBlockWriteINTEL, false, false, false }, // 99
  { "__spirv_SubgroupImageMediaBlockReadINTEL", OpSubgroupImageMediaBlockReadINTEL, true, false, true }, // 100
  { "__spirv_SubgroupImageMediaBlockWriteINTEL", OpSubgroupImageMediaBlockWriteINTEL, true, true, true }, // 101
  { "__spirv_SubgroupShuffleDownINTEL", OpSubgroupShuffleDownINTEL, false, false, false }, // 102
  { "__spirv_SubgroupShuffleINTEL", OpSubgroupShuffleINTEL, false, false, false }, // 103
  { "__spirv_SubgroupShuffleUpINTEL", OpSubgroupShuffleUpINTEL, false, false, false }, // 104
  { "__spirv_SubgroupShuffleXorINTEL", OpSubgroupShuffleXorINTEL, false, false, false }, // 105
 };

const IntelSubgroupsBuiltin *lookupIntelSubgroupsBuiltin(StringRef Name) {
  struct IndexType {
    const char * Name;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { "INTEL_SUB_GROUP_BLOCK_READ", 0 },
    { "INTEL_SUB_GROUP_BLOCK_READ2", 1 },
    { "INTEL_SUB_GROUP_BLOCK_READ4", 2 },
    { "INTEL_SUB_GROUP_BLOCK_READ8", 3 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UC", 4 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UC16", 5 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UC2", 6 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UC4", 7 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UC8", 8 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UI", 9 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UI2", 10 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UI4", 11 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UI8", 12 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UL", 13 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UL16", 14 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UL2", 15 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UL4", 16 },
    { "INTEL_SUB_GROUP_BLOCK_READ_UL8", 17 },
    { "INTEL_SUB_GROUP_BLOCK_READ_US", 18 },
    { "INTEL_SUB_GROUP_BLOCK_READ_US16", 19 },
    { "INTEL_SUB_GROUP_BLOCK_READ_US2", 20 },
    { "INTEL_SUB_GROUP_BLOCK_READ_US4", 21 },
    { "INTEL_SUB_GROUP_BLOCK_READ_US8", 22 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE", 23 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE2", 24 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE4", 25 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE8", 26 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UC", 27 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UC16", 28 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UC2", 29 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UC4", 30 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UC8", 31 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UI", 32 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UI2", 33 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UI4", 34 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UI8", 35 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UL", 36 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UL16", 37 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UL2", 38 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UL4", 39 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_UL8", 40 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_US", 41 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_US16", 42 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_US2", 43 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_US4", 44 },
    { "INTEL_SUB_GROUP_BLOCK_WRITE_US8", 45 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ", 46 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ2", 47 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ4", 48 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ8", 49 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UC", 50 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UC16", 51 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UC2", 52 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UC4", 53 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UC8", 54 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UI", 55 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UI2", 56 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UI4", 57 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UI8", 58 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UL", 59 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UL16", 60 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UL2", 61 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UL4", 62 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_UL8", 63 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_US", 64 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_US16", 65 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_US2", 66 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_US4", 67 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_READ_US8", 68 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE", 69 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE2", 70 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE4", 71 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE8", 72 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UC", 73 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UC16", 74 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UC2", 75 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UC4", 76 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UC8", 77 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UI", 78 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UI2", 79 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UI4", 80 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UI8", 81 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UL", 82 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UL16", 83 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UL2", 84 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UL4", 85 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_UL8", 86 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_US", 87 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_US16", 88 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_US2", 89 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_US4", 90 },
    { "INTEL_SUB_GROUP_MEDIA_BLOCK_WRITE_US8", 91 },
    { "INTEL_SUB_GROUP_SHUFFLE", 92 },
    { "INTEL_SUB_GROUP_SHUFFLE_DOWN", 93 },
    { "INTEL_SUB_GROUP_SHUFFLE_UP", 94 },
    { "INTEL_SUB_GROUP_SHUFFLE_XOR", 95 },
    { "__SPIRV_SUBGROUPBLOCKREADINTEL", 96 },
    { "__SPIRV_SUBGROUPBLOCKWRITEINTEL", 97 },
    { "__SPIRV_SUBGROUPIMAGEBLOCKREADINTEL", 98 },
    { "__SPIRV_SUBGROUPIMAGEBLOCKWRITEINTEL", 99 },
    { "__SPIRV_SUBGROUPIMAGEMEDIABLOCKREADINTEL", 100 },
    { "__SPIRV_SUBGROUPIMAGEMEDIABLOCKWRITEINTEL", 101 },
    { "__SPIRV_SUBGROUPSHUFFLEDOWNINTEL", 102 },
    { "__SPIRV_SUBGROUPSHUFFLEINTEL", 103 },
    { "__SPIRV_SUBGROUPSHUFFLEUPINTEL", 104 },
    { "__SPIRV_SUBGROUPSHUFFLEXORINTEL", 105 },
  };

  struct KeyType {
    std::string Name;
  };
  KeyType Key = {Name.upper()};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      int CmpName = StringRef(LHS.Name).compare(RHS.Name);
      if (CmpName < 0) return true;
      if (CmpName > 0) return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Name != Idx->Name)
    return nullptr;

  return &IntelSubgroupsBuiltins[Idx->_index];
}
#endif

#ifdef GET_NativeBuiltins_DECL
const NativeBuiltin *lookupNativeBuiltin(StringRef Name, unsigned Set);
#endif

#ifdef GET_NativeBuiltins_IMPL
constexpr NativeBuiltin NativeBuiltins[] = {
  { "all", OpenCL_std, OpAll }, // 0
  { "any", OpenCL_std, OpAny }, // 1
  { "async_work_group_copy", OpenCL_std, OpGroupAsyncCopy }, // 2
  { "async_work_group_strided_copy", OpenCL_std, OpGroupAsyncCopy }, // 3
  { "AtomicEx__spirv_change", OpenCL_std, OpAtomicExchange }, // 4
  { "atomic_add", OpenCL_std, OpAtomicIAdd }, // 5
  { "atomic_and", OpenCL_std, OpAtomicAnd }, // 6
  { "atomic_cmpxchg", OpenCL_std, OpAtomicCompareExchange }, // 7
  { "atomic_compare_exchange_strong", OpenCL_std, OpAtomicCompareExchange }, // 8
  { "atomic_compare_exchange_strong_explicit", OpenCL_std, OpAtomicCompareExchange }, // 9
  { "atomic_compare_exchange_weak", OpenCL_std, OpAtomicCompareExchangeWeak }, // 10
  { "atomic_compare_exchange_weak_explicit", OpenCL_std, OpAtomicCompareExchangeWeak }, // 11
  { "atomic_exchange", OpenCL_std, OpAtomicExchange }, // 12
  { "atomic_exchange_explicit", OpenCL_std, OpAtomicExchange }, // 13
  { "atomic_fetch_add", OpenCL_std, OpAtomicIAdd }, // 14
  { "atomic_fetch_add_explicit", OpenCL_std, OpAtomicIAdd }, // 15
  { "atomic_fetch_and", OpenCL_std, OpAtomicAnd }, // 16
  { "atomic_fetch_and_explicit", OpenCL_std, OpAtomicAnd }, // 17
  { "atomic_fetch_or", OpenCL_std, OpAtomicOr }, // 18
  { "atomic_fetch_or_explicit", OpenCL_std, OpAtomicOr }, // 19
  { "atomic_fetch_sub", OpenCL_std, OpAtomicISub }, // 20
  { "atomic_fetch_sub_explicit", OpenCL_std, OpAtomicISub }, // 21
  { "atomic_fetch_xor", OpenCL_std, OpAtomicXor }, // 22
  { "atomic_fetch_xor_explicit", OpenCL_std, OpAtomicXor }, // 23
  { "atomic_flag_clear", OpenCL_std, OpAtomicFlagClear }, // 24
  { "atomic_flag_clear_explicit", OpenCL_std, OpAtomicFlagClear }, // 25
  { "atomic_flag_test_and_set", OpenCL_std, OpAtomicFlagTestAndSet }, // 26
  { "atomic_flag_test_and_set_explicit", OpenCL_std, OpAtomicFlagTestAndSet }, // 27
  { "atomic_init", OpenCL_std, OpStore }, // 28
  { "atomic_load", OpenCL_std, OpAtomicLoad }, // 29
  { "atomic_load_explicit", OpenCL_std, OpAtomicLoad }, // 30
  { "atomic_or", OpenCL_std, OpAtomicOr }, // 31
  { "atomic_store", OpenCL_std, OpAtomicStore }, // 32
  { "atomic_store_explicit", OpenCL_std, OpAtomicStore }, // 33
  { "atomic_sub", OpenCL_std, OpAtomicISub }, // 34
  { "atomic_work_item_fence", OpenCL_std, OpMemoryBarrier }, // 35
  { "atomic_xor", OpenCL_std, OpAtomicXor }, // 36
  { "atom_add", OpenCL_std, OpAtomicIAdd }, // 37
  { "atom_and", OpenCL_std, OpAtomicAnd }, // 38
  { "atom_cmpxchg", OpenCL_std, OpAtomicCompareExchange }, // 39
  { "atom_or", OpenCL_std, OpAtomicOr }, // 40
  { "atom_sub", OpenCL_std, OpAtomicISub }, // 41
  { "atom_xor", OpenCL_std, OpAtomicXor }, // 42
  { "barrier", OpenCL_std, OpControlBarrier }, // 43
  { "bitfield_extract_signed", OpenCL_std, OpBitFieldSExtract }, // 44
  { "bitfield_extract_unsigned", OpenCL_std, OpBitFieldUExtract }, // 45
  { "bitfield_insert", OpenCL_std, OpBitFieldInsert }, // 46
  { "bit_reverse", OpenCL_std, OpBitReverse }, // 47
  { "capture_event_profiling_info", OpenCL_std, OpCaptureEventProfilingInfo }, // 48
  { "clock_read_device", OpenCL_std, OpReadClockKHR }, // 49
  { "clock_read_hilo_device", OpenCL_std, OpReadClockKHR }, // 50
  { "clock_read_hilo_sub_group", OpenCL_std, OpReadClockKHR }, // 51
  { "clock_read_hilo_work_group", OpenCL_std, OpReadClockKHR }, // 52
  { "clock_read_sub_group", OpenCL_std, OpReadClockKHR }, // 53
  { "clock_read_work_group", OpenCL_std, OpReadClockKHR }, // 54
  { "create_user_event", OpenCL_std, OpCreateUserEvent }, // 55
  { "get_default_queue", OpenCL_std, OpGetDefaultQueue }, // 56
  { "get_image_channel_data_type", OpenCL_std, OpImageQueryFormat }, // 57
  { "get_image_num_mip_levels", OpenCL_std, OpImageQueryLevels }, // 58
  { "get_image_num_samples", OpenCL_std, OpImageQuerySamples }, // 59
  { "intel_work_group_barrier_arrive", OpenCL_std, OpControlBarrierArriveINTEL }, // 60
  { "intel_work_group_barrier_wait", OpenCL_std, OpControlBarrierWaitINTEL }, // 61
  { "isequal", OpenCL_std, OpFOrdEqual }, // 62
  { "isfinite", OpenCL_std, OpIsFinite }, // 63
  { "isgreater", OpenCL_std, OpFOrdGreaterThan }, // 64
  { "isgreaterequal", OpenCL_std, OpFOrdGreaterThanEqual }, // 65
  { "isinf", OpenCL_std, OpIsInf }, // 66
  { "isless", OpenCL_std, OpFOrdLessThan }, // 67
  { "islessequal", OpenCL_std, OpFOrdLessThanEqual }, // 68
  { "islessgreater", OpenCL_std, OpFOrdNotEqual }, // 69
  { "isnan", OpenCL_std, OpIsNan }, // 70
  { "isnormal", OpenCL_std, OpIsNormal }, // 71
  { "isnotequal", OpenCL_std, OpFUnordNotEqual }, // 72
  { "isordered", OpenCL_std, OpOrdered }, // 73
  { "isunordered", OpenCL_std, OpUnordered }, // 74
  { "is_valid_event", OpenCL_std, OpIsValidEvent }, // 75
  { "is_valid_reserve_id", OpenCL_std, OpIsValidReserveId }, // 76
  { "ndrange_1D", OpenCL_std, OpBuildNDRange }, // 77
  { "ndrange_2D", OpenCL_std, OpBuildNDRange }, // 78
  { "ndrange_3D", OpenCL_std, OpBuildNDRange }, // 79
  { "release_event", OpenCL_std, OpReleaseEvent }, // 80
  { "retain_event", OpenCL_std, OpRetainEvent }, // 81
  { "set_user_event_status", OpenCL_std, OpSetUserEventStatus }, // 82
  { "signbit", OpenCL_std, OpSignBitSet }, // 83
  { "to_global", OpenCL_std, OpGenericCastToPtrExplicit }, // 84
  { "to_local", OpenCL_std, OpGenericCastToPtrExplicit }, // 85
  { "to_private", OpenCL_std, OpGenericCastToPtrExplicit }, // 86
  { "wait_group_events", OpenCL_std, OpGroupWaitEvents }, // 87
  { "work_group_barrier", OpenCL_std, OpControlBarrier }, // 88
  { "__commit_read_pipe", OpenCL_std, OpCommitReadPipe }, // 89
  { "__commit_write_pipe", OpenCL_std, OpCommitWritePipe }, // 90
  { "__enqueue_kernel_basic", OpenCL_std, OpEnqueueKernel }, // 91
  { "__enqueue_kernel_basic_events", OpenCL_std, OpEnqueueKernel }, // 92
  { "__enqueue_kernel_events_varargs", OpenCL_std, OpEnqueueKernel }, // 93
  { "__enqueue_kernel_varargs", OpenCL_std, OpEnqueueKernel }, // 94
  { "__get_pipe_max_packets_ro", OpenCL_std, OpGetMaxPipePackets }, // 95
  { "__get_pipe_max_packets_wo", OpenCL_std, OpGetMaxPipePackets }, // 96
  { "__get_pipe_num_packets_ro", OpenCL_std, OpGetNumPipePackets }, // 97
  { "__get_pipe_num_packets_wo", OpenCL_std, OpGetNumPipePackets }, // 98
  { "__read_pipe_2", OpenCL_std, OpReadPipe }, // 99
  { "__read_pipe_4", OpenCL_std, OpReservedReadPipe }, // 100
  { "__reserve_read_pipe", OpenCL_std, OpReserveReadPipePackets }, // 101
  { "__reserve_write_pipe", OpenCL_std, OpReserveWritePipePackets }, // 102
  { "__spirv_All", OpenCL_std, OpAll }, // 103
  { "__spirv_Any", OpenCL_std, OpAny }, // 104
  { "__spirv_ArbitraryFloatACosALTERA", OpenCL_std, OpArbitraryFloatACosALTERA }, // 105
  { "__spirv_ArbitraryFloatACosPiALTERA", OpenCL_std, OpArbitraryFloatACosPiALTERA }, // 106
  { "__spirv_ArbitraryFloatAddALTERA", OpenCL_std, OpArbitraryFloatAddALTERA }, // 107
  { "__spirv_ArbitraryFloatASinALTERA", OpenCL_std, OpArbitraryFloatASinALTERA }, // 108
  { "__spirv_ArbitraryFloatASinPiALTERA", OpenCL_std, OpArbitraryFloatASinPiALTERA }, // 109
  { "__spirv_ArbitraryFloatATan2ALTERA", OpenCL_std, OpArbitraryFloatATan2ALTERA }, // 110
  { "__spirv_ArbitraryFloatATanALTERA", OpenCL_std, OpArbitraryFloatATanALTERA }, // 111
  { "__spirv_ArbitraryFloatATanPiALTERA", OpenCL_std, OpArbitraryFloatATanPiALTERA }, // 112
  { "__spirv_ArbitraryFloatCastALTERA", OpenCL_std, OpArbitraryFloatCastALTERA }, // 113
  { "__spirv_ArbitraryFloatCastFromIntALTERA", OpenCL_std, OpArbitraryFloatCastFromIntALTERA }, // 114
  { "__spirv_ArbitraryFloatCastToIntALTERA", OpenCL_std, OpArbitraryFloatCastToIntALTERA }, // 115
  { "__spirv_ArbitraryFloatCbrtALTERA", OpenCL_std, OpArbitraryFloatCbrtALTERA }, // 116
  { "__spirv_ArbitraryFloatCosALTERA", OpenCL_std, OpArbitraryFloatCosALTERA }, // 117
  { "__spirv_ArbitraryFloatCosPiALTERA", OpenCL_std, OpArbitraryFloatCosPiALTERA }, // 118
  { "__spirv_ArbitraryFloatDivALTERA", OpenCL_std, OpArbitraryFloatDivALTERA }, // 119
  { "__spirv_ArbitraryFloatEQALTERA", OpenCL_std, OpArbitraryFloatEQALTERA }, // 120
  { "__spirv_ArbitraryFloatExp10ALTERA", OpenCL_std, OpArbitraryFloatExp10ALTERA }, // 121
  { "__spirv_ArbitraryFloatExp2ALTERA", OpenCL_std, OpArbitraryFloatExp2ALTERA }, // 122
  { "__spirv_ArbitraryFloatExpALTERA", OpenCL_std, OpArbitraryFloatExpALTERA }, // 123
  { "__spirv_ArbitraryFloatExpm1ALTERA", OpenCL_std, OpArbitraryFloatExpm1ALTERA }, // 124
  { "__spirv_ArbitraryFloatGEALTERA", OpenCL_std, OpArbitraryFloatGEALTERA }, // 125
  { "__spirv_ArbitraryFloatGTALTERA", OpenCL_std, OpArbitraryFloatGTALTERA }, // 126
  { "__spirv_ArbitraryFloatHypotALTERA", OpenCL_std, OpArbitraryFloatHypotALTERA }, // 127
  { "__spirv_ArbitraryFloatLEALTERA", OpenCL_std, OpArbitraryFloatLEALTERA }, // 128
  { "__spirv_ArbitraryFloatLog10ALTERA", OpenCL_std, OpArbitraryFloatLog10ALTERA }, // 129
  { "__spirv_ArbitraryFloatLog1pALTERA", OpenCL_std, OpArbitraryFloatLog1pALTERA }, // 130
  { "__spirv_ArbitraryFloatLog2ALTERA", OpenCL_std, OpArbitraryFloatLog2ALTERA }, // 131
  { "__spirv_ArbitraryFloatLogALTERA", OpenCL_std, OpArbitraryFloatLogALTERA }, // 132
  { "__spirv_ArbitraryFloatLTALTERA", OpenCL_std, OpArbitraryFloatLTALTERA }, // 133
  { "__spirv_ArbitraryFloatMulALTERA", OpenCL_std, OpArbitraryFloatMulALTERA }, // 134
  { "__spirv_ArbitraryFloatPowALTERA", OpenCL_std, OpArbitraryFloatPowALTERA }, // 135
  { "__spirv_ArbitraryFloatPowNALTERA", OpenCL_std, OpArbitraryFloatPowNALTERA }, // 136
  { "__spirv_ArbitraryFloatPowRALTERA", OpenCL_std, OpArbitraryFloatPowRALTERA }, // 137
  { "__spirv_ArbitraryFloatRecipALTERA", OpenCL_std, OpArbitraryFloatRecipALTERA }, // 138
  { "__spirv_ArbitraryFloatRSqrtALTERA", OpenCL_std, OpArbitraryFloatRSqrtALTERA }, // 139
  { "__spirv_ArbitraryFloatSinALTERA", OpenCL_std, OpArbitraryFloatSinALTERA }, // 140
  { "__spirv_ArbitraryFloatSinCosALTERA", OpenCL_std, OpArbitraryFloatSinCosALTERA }, // 141
  { "__spirv_ArbitraryFloatSinCosPiALTERA", OpenCL_std, OpArbitraryFloatSinCosPiALTERA }, // 142
  { "__spirv_ArbitraryFloatSinPiALTERA", OpenCL_std, OpArbitraryFloatSinPiALTERA }, // 143
  { "__spirv_ArbitraryFloatSqrtALTERA", OpenCL_std, OpArbitraryFloatSqrtALTERA }, // 144
  { "__spirv_ArbitraryFloatSubALTERA", OpenCL_std, OpArbitraryFloatSubALTERA }, // 145
  { "__spirv_AtomicAnd", OpenCL_std, OpAtomicAnd }, // 146
  { "__spirv_AtomicCompareExchange", OpenCL_std, OpAtomicCompareExchange }, // 147
  { "__spirv_AtomicCompareExchangeWeak", OpenCL_std, OpAtomicCompareExchangeWeak }, // 148
  { "__spirv_AtomicExchange", OpenCL_std, OpAtomicExchange }, // 149
  { "__spirv_AtomicFlagClear", OpenCL_std, OpAtomicFlagClear }, // 150
  { "__spirv_AtomicFlagTestAndSet", OpenCL_std, OpAtomicFlagTestAndSet }, // 151
  { "__spirv_AtomicIAdd", OpenCL_std, OpAtomicIAdd }, // 152
  { "__spirv_AtomicISub", OpenCL_std, OpAtomicISub }, // 153
  { "__spirv_AtomicLoad", OpenCL_std, OpAtomicLoad }, // 154
  { "__spirv_AtomicOr", OpenCL_std, OpAtomicOr }, // 155
  { "__spirv_AtomicSMax", OpenCL_std, OpAtomicSMax }, // 156
  { "__spirv_AtomicSMin", OpenCL_std, OpAtomicSMin }, // 157
  { "__spirv_AtomicStore", OpenCL_std, OpAtomicStore }, // 158
  { "__spirv_AtomicUMax", OpenCL_std, OpAtomicUMax }, // 159
  { "__spirv_AtomicUMin", OpenCL_std, OpAtomicUMin }, // 160
  { "__spirv_AtomicXor", OpenCL_std, OpAtomicXor }, // 161
  { "__spirv_BitFieldInsert", OpenCL_std, OpBitFieldInsert }, // 162
  { "__spirv_BitFieldSExtract", OpenCL_std, OpBitFieldSExtract }, // 163
  { "__spirv_BitFieldUExtract", OpenCL_std, OpBitFieldUExtract }, // 164
  { "__spirv_BitReverse", OpenCL_std, OpBitReverse }, // 165
  { "__spirv_BitwiseFunctionINTEL", OpenCL_std, OpBitwiseFunctionINTEL }, // 166
  { "__spirv_CaptureEventProfilingInfo", OpenCL_std, OpCaptureEventProfilingInfo }, // 167
  { "__spirv_ControlBarrier", OpenCL_std, OpControlBarrier }, // 168
  { "__spirv_ControlBarrierArriveINTEL", OpenCL_std, OpControlBarrierArriveINTEL }, // 169
  { "__spirv_ControlBarrierWaitINTEL", OpenCL_std, OpControlBarrierWaitINTEL }, // 170
  { "__spirv_ConvertFToS", OpenCL_std, OpConvertFToS }, // 171
  { "__spirv_ConvertFToU", OpenCL_std, OpConvertFToU }, // 172
  { "__spirv_ConvertHandleToImageINTEL", OpenCL_std, OpConvertHandleToImageINTEL }, // 173
  { "__spirv_ConvertHandleToSampledImageINTEL", OpenCL_std, OpConvertHandleToSampledImageINTEL }, // 174
  { "__spirv_ConvertHandleToSamplerINTEL", OpenCL_std, OpConvertHandleToSamplerINTEL }, // 175
  { "__spirv_ConvertPtrToU", OpenCL_std, OpConvertPtrToU }, // 176
  { "__spirv_ConvertSToF", OpenCL_std, OpConvertSToF }, // 177
  { "__spirv_ConvertUToF", OpenCL_std, OpConvertUToF }, // 178
  { "__spirv_ConvertUToPtr", OpenCL_std, OpConvertUToPtr }, // 179
  { "__spirv_CooperativeMatrixConstructCheckedINTEL", OpenCL_std, OpCooperativeMatrixConstructCheckedINTEL }, // 180
  { "__spirv_CooperativeMatrixGetElementCoordINTEL", OpenCL_std, OpCooperativeMatrixGetElementCoordINTEL }, // 181
  { "__spirv_CooperativeMatrixLengthKHR", OpenCL_std, OpCooperativeMatrixLengthKHR }, // 182
  { "__spirv_CooperativeMatrixLoadCheckedINTEL", OpenCL_std, OpCooperativeMatrixLoadCheckedINTEL }, // 183
  { "__spirv_CooperativeMatrixLoadKHR", OpenCL_std, OpCooperativeMatrixLoadKHR }, // 184
  { "__spirv_CooperativeMatrixMulAddKHR", OpenCL_std, OpCooperativeMatrixMulAddKHR }, // 185
  { "__spirv_CooperativeMatrixPrefetchINTEL", OpenCL_std, OpCooperativeMatrixPrefetchINTEL }, // 186
  { "__spirv_CooperativeMatrixStoreCheckedINTEL", OpenCL_std, OpCooperativeMatrixStoreCheckedINTEL }, // 187
  { "__spirv_CooperativeMatrixStoreKHR", OpenCL_std, OpCooperativeMatrixStoreKHR }, // 188
  { "__spirv_CreateUserEvent", OpenCL_std, OpCreateUserEvent }, // 189
  { "__spirv_EnqueueKernel", OpenCL_std, OpEnqueueKernel }, // 190
  { "__spirv_FConvert", OpenCL_std, OpFConvert }, // 191
  { "__spirv_FixedCosINTEL", OpenCL_std, OpFixedCosALTERA }, // 192
  { "__spirv_FixedCosPiINTEL", OpenCL_std, OpFixedCosPiALTERA }, // 193
  { "__spirv_FixedExpINTEL", OpenCL_std, OpFixedExpALTERA }, // 194
  { "__spirv_FixedLogINTEL", OpenCL_std, OpFixedLogALTERA }, // 195
  { "__spirv_FixedRecipINTEL", OpenCL_std, OpFixedRecipALTERA }, // 196
  { "__spirv_FixedRsqrtINTEL", OpenCL_std, OpFixedRsqrtALTERA }, // 197
  { "__spirv_FixedSinCosINTEL", OpenCL_std, OpFixedSinCosALTERA }, // 198
  { "__spirv_FixedSinCosPiINTEL", OpenCL_std, OpFixedSinCosPiALTERA }, // 199
  { "__spirv_FixedSinINTEL", OpenCL_std, OpFixedSinALTERA }, // 200
  { "__spirv_FixedSinPiINTEL", OpenCL_std, OpFixedSinPiALTERA }, // 201
  { "__spirv_FixedSqrtINTEL", OpenCL_std, OpFixedSqrtALTERA }, // 202
  { "__spirv_FOrdEqual", OpenCL_std, OpFOrdEqual }, // 203
  { "__spirv_FOrdGreaterThan", OpenCL_std, OpFOrdGreaterThan }, // 204
  { "__spirv_FOrdGreaterThanEqual", OpenCL_std, OpFOrdGreaterThanEqual }, // 205
  { "__spirv_FOrdLessThan", OpenCL_std, OpFOrdLessThan }, // 206
  { "__spirv_FOrdLessThanEqual", OpenCL_std, OpFOrdLessThanEqual }, // 207
  { "__spirv_FOrdNotEqual", OpenCL_std, OpFOrdNotEqual }, // 208
  { "__spirv_FUnordNotEqual", OpenCL_std, OpFUnordNotEqual }, // 209
  { "__spirv_GenericCastToPtrExplicit_ToGlobal", OpenCL_std, OpGenericCastToPtrExplicit }, // 210
  { "__spirv_GenericCastToPtrExplicit_ToLocal", OpenCL_std, OpGenericCastToPtrExplicit }, // 211
  { "__spirv_GenericCastToPtrExplicit_ToPrivate", OpenCL_std, OpGenericCastToPtrExplicit }, // 212
  { "__spirv_GenericCastToPtr_ToGlobal", OpenCL_std, OpGenericCastToPtr }, // 213
  { "__spirv_GenericCastToPtr_ToLocal", OpenCL_std, OpGenericCastToPtr }, // 214
  { "__spirv_GenericCastToPtr_ToPrivate", OpenCL_std, OpGenericCastToPtr }, // 215
  { "__spirv_GetDefaultQueue", OpenCL_std, OpGetDefaultQueue }, // 216
  { "__spirv_GroupAsyncCopy", OpenCL_std, OpGroupAsyncCopy }, // 217
  { "__spirv_GroupWaitEvents", OpenCL_std, OpGroupWaitEvents }, // 218
  { "__spirv_IAddCarry", OpenCL_std, OpIAddCarryS }, // 219
  { "__spirv_IsFinite", OpenCL_std, OpIsFinite }, // 220
  { "__spirv_IsInf", OpenCL_std, OpIsInf }, // 221
  { "__spirv_IsNan", OpenCL_std, OpIsNan }, // 222
  { "__spirv_IsNormal", OpenCL_std, OpIsNormal }, // 223
  { "__spirv_ISubBorrow", OpenCL_std, OpISubBorrowS }, // 224
  { "__spirv_IsValidEvent", OpenCL_std, OpIsValidEvent }, // 225
  { "__spirv_Load", OpenCL_std, OpLoad }, // 226
  { "__spirv_MemoryBarrier", OpenCL_std, OpMemoryBarrier }, // 227
  { "__spirv_Ordered", OpenCL_std, OpOrdered }, // 228
  { "__spirv_PredicatedLoadINTEL", OpenCL_std, OpPredicatedLoadINTEL }, // 229
  { "__spirv_PredicatedStoreINTEL", OpenCL_std, OpPredicatedStoreINTEL }, // 230
  { "__spirv_QuantizeToF16", OpenCL_std, OpQuantizeToF16 }, // 231
  { "__spirv_ReadClockKHR", OpenCL_std, OpReadClockKHR }, // 232
  { "__spirv_ReadPipeBlockingINTEL", OpenCL_std, OpReadPipeBlockingALTERA }, // 233
  { "__spirv_ReleaseEvent", OpenCL_std, OpReleaseEvent }, // 234
  { "__spirv_RetainEvent", OpenCL_std, OpRetainEvent }, // 235
  { "__spirv_SatConvertSToU", OpenCL_std, OpSatConvertSToU }, // 236
  { "__spirv_SatConvertUToS", OpenCL_std, OpSatConvertUToS }, // 237
  { "__spirv_SConvert", OpenCL_std, OpSConvert }, // 238
  { "__spirv_SetUserEventStatus", OpenCL_std, OpSetUserEventStatus }, // 239
  { "__spirv_SignBitSet", OpenCL_std, OpSignBitSet }, // 240
  { "__spirv_SpecConstant", OpenCL_std, OpSpecConstant }, // 241
  { "__spirv_SpecConstant", GLSL_std_450, OpSpecConstant }, // 242
  { "__spirv_SpecConstantComposite", OpenCL_std, OpSpecConstantComposite }, // 243
  { "__spirv_Store", OpenCL_std, OpStore }, // 244
  { "__spirv_Subgroup2DBlockLoadINTEL", OpenCL_std, OpSubgroup2DBlockLoadINTEL }, // 245
  { "__spirv_Subgroup2DBlockLoadTransformINTEL", OpenCL_std, OpSubgroup2DBlockLoadTransformINTEL }, // 246
  { "__spirv_Subgroup2DBlockLoadTransposeINTEL", OpenCL_std, OpSubgroup2DBlockLoadTransposeINTEL }, // 247
  { "__spirv_Subgroup2DBlockPrefetchINTEL", OpenCL_std, OpSubgroup2DBlockPrefetchINTEL }, // 248
  { "__spirv_Subgroup2DBlockStoreINTEL", OpenCL_std, OpSubgroup2DBlockStoreINTEL }, // 249
  { "__spirv_UConvert", OpenCL_std, OpUConvert }, // 250
  { "__spirv_Unordered", OpenCL_std, OpUnordered }, // 251
  { "__spirv_WritePipeBlockingINTEL", OpenCL_std, OpWritePipeBlockingALTERA }, // 252
  { "__sub_group_commit_read_pipe", OpenCL_std, OpGroupCommitReadPipe }, // 253
  { "__sub_group_commit_write_pipe", OpenCL_std, OpGroupCommitWritePipe }, // 254
  { "__sub_group_reserve_read_pipe", OpenCL_std, OpGroupReserveReadPipePackets }, // 255
  { "__sub_group_reserve_write_pipe", OpenCL_std, OpGroupReserveWritePipePackets }, // 256
  { "__work_group_commit_read_pipe", OpenCL_std, OpGroupCommitReadPipe }, // 257
  { "__work_group_commit_write_pipe", OpenCL_std, OpGroupCommitWritePipe }, // 258
  { "__work_group_reserve_read_pipe", OpenCL_std, OpGroupReserveReadPipePackets }, // 259
  { "__work_group_reserve_write_pipe", OpenCL_std, OpGroupReserveWritePipePackets }, // 260
  { "__write_pipe_2", OpenCL_std, OpWritePipe }, // 261
  { "__write_pipe_4", OpenCL_std, OpReservedWritePipe }, // 262
 };

const NativeBuiltin *lookupNativeBuiltin(StringRef Name, unsigned Set) {
  struct IndexType {
    const char * Name;
    unsigned Set;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { "ALL", OpenCL_std, 0 },
    { "ANY", OpenCL_std, 1 },
    { "ASYNC_WORK_GROUP_COPY", OpenCL_std, 2 },
    { "ASYNC_WORK_GROUP_STRIDED_COPY", OpenCL_std, 3 },
    { "ATOMICEX__SPIRV_CHANGE", OpenCL_std, 4 },
    { "ATOMIC_ADD", OpenCL_std, 5 },
    { "ATOMIC_AND", OpenCL_std, 6 },
    { "ATOMIC_CMPXCHG", OpenCL_std, 7 },
    { "ATOMIC_COMPARE_EXCHANGE_STRONG", OpenCL_std, 8 },
    { "ATOMIC_COMPARE_EXCHANGE_STRONG_EXPLICIT", OpenCL_std, 9 },
    { "ATOMIC_COMPARE_EXCHANGE_WEAK", OpenCL_std, 10 },
    { "ATOMIC_COMPARE_EXCHANGE_WEAK_EXPLICIT", OpenCL_std, 11 },
    { "ATOMIC_EXCHANGE", OpenCL_std, 12 },
    { "ATOMIC_EXCHANGE_EXPLICIT", OpenCL_std, 13 },
    { "ATOMIC_FETCH_ADD", OpenCL_std, 14 },
    { "ATOMIC_FETCH_ADD_EXPLICIT", OpenCL_std, 15 },
    { "ATOMIC_FETCH_AND", OpenCL_std, 16 },
    { "ATOMIC_FETCH_AND_EXPLICIT", OpenCL_std, 17 },
    { "ATOMIC_FETCH_OR", OpenCL_std, 18 },
    { "ATOMIC_FETCH_OR_EXPLICIT", OpenCL_std, 19 },
    { "ATOMIC_FETCH_SUB", OpenCL_std, 20 },
    { "ATOMIC_FETCH_SUB_EXPLICIT", OpenCL_std, 21 },
    { "ATOMIC_FETCH_XOR", OpenCL_std, 22 },
    { "ATOMIC_FETCH_XOR_EXPLICIT", OpenCL_std, 23 },
    { "ATOMIC_FLAG_CLEAR", OpenCL_std, 24 },
    { "ATOMIC_FLAG_CLEAR_EXPLICIT", OpenCL_std, 25 },
    { "ATOMIC_FLAG_TEST_AND_SET", OpenCL_std, 26 },
    { "ATOMIC_FLAG_TEST_AND_SET_EXPLICIT", OpenCL_std, 27 },
    { "ATOMIC_INIT", OpenCL_std, 28 },
    { "ATOMIC_LOAD", OpenCL_std, 29 },
    { "ATOMIC_LOAD_EXPLICIT", OpenCL_std, 30 },
    { "ATOMIC_OR", OpenCL_std, 31 },
    { "ATOMIC_STORE", OpenCL_std, 32 },
    { "ATOMIC_STORE_EXPLICIT", OpenCL_std, 33 },
    { "ATOMIC_SUB", OpenCL_std, 34 },
    { "ATOMIC_WORK_ITEM_FENCE", OpenCL_std, 35 },
    { "ATOMIC_XOR", OpenCL_std, 36 },
    { "ATOM_ADD", OpenCL_std, 37 },
    { "ATOM_AND", OpenCL_std, 38 },
    { "ATOM_CMPXCHG", OpenCL_std, 39 },
    { "ATOM_OR", OpenCL_std, 40 },
    { "ATOM_SUB", OpenCL_std, 41 },
    { "ATOM_XOR", OpenCL_std, 42 },
    { "BARRIER", OpenCL_std, 43 },
    { "BITFIELD_EXTRACT_SIGNED", OpenCL_std, 44 },
    { "BITFIELD_EXTRACT_UNSIGNED", OpenCL_std, 45 },
    { "BITFIELD_INSERT", OpenCL_std, 46 },
    { "BIT_REVERSE", OpenCL_std, 47 },
    { "CAPTURE_EVENT_PROFILING_INFO", OpenCL_std, 48 },
    { "CLOCK_READ_DEVICE", OpenCL_std, 49 },
    { "CLOCK_READ_HILO_DEVICE", OpenCL_std, 50 },
    { "CLOCK_READ_HILO_SUB_GROUP", OpenCL_std, 51 },
    { "CLOCK_READ_HILO_WORK_GROUP", OpenCL_std, 52 },
    { "CLOCK_READ_SUB_GROUP", OpenCL_std, 53 },
    { "CLOCK_READ_WORK_GROUP", OpenCL_std, 54 },
    { "CREATE_USER_EVENT", OpenCL_std, 55 },
    { "GET_DEFAULT_QUEUE", OpenCL_std, 56 },
    { "GET_IMAGE_CHANNEL_DATA_TYPE", OpenCL_std, 57 },
    { "GET_IMAGE_NUM_MIP_LEVELS", OpenCL_std, 58 },
    { "GET_IMAGE_NUM_SAMPLES", OpenCL_std, 59 },
    { "INTEL_WORK_GROUP_BARRIER_ARRIVE", OpenCL_std, 60 },
    { "INTEL_WORK_GROUP_BARRIER_WAIT", OpenCL_std, 61 },
    { "ISEQUAL", OpenCL_std, 62 },
    { "ISFINITE", OpenCL_std, 63 },
    { "ISGREATER", OpenCL_std, 64 },
    { "ISGREATEREQUAL", OpenCL_std, 65 },
    { "ISINF", OpenCL_std, 66 },
    { "ISLESS", OpenCL_std, 67 },
    { "ISLESSEQUAL", OpenCL_std, 68 },
    { "ISLESSGREATER", OpenCL_std, 69 },
    { "ISNAN", OpenCL_std, 70 },
    { "ISNORMAL", OpenCL_std, 71 },
    { "ISNOTEQUAL", OpenCL_std, 72 },
    { "ISORDERED", OpenCL_std, 73 },
    { "ISUNORDERED", OpenCL_std, 74 },
    { "IS_VALID_EVENT", OpenCL_std, 75 },
    { "IS_VALID_RESERVE_ID", OpenCL_std, 76 },
    { "NDRANGE_1D", OpenCL_std, 77 },
    { "NDRANGE_2D", OpenCL_std, 78 },
    { "NDRANGE_3D", OpenCL_std, 79 },
    { "RELEASE_EVENT", OpenCL_std, 80 },
    { "RETAIN_EVENT", OpenCL_std, 81 },
    { "SET_USER_EVENT_STATUS", OpenCL_std, 82 },
    { "SIGNBIT", OpenCL_std, 83 },
    { "TO_GLOBAL", OpenCL_std, 84 },
    { "TO_LOCAL", OpenCL_std, 85 },
    { "TO_PRIVATE", OpenCL_std, 86 },
    { "WAIT_GROUP_EVENTS", OpenCL_std, 87 },
    { "WORK_GROUP_BARRIER", OpenCL_std, 88 },
    { "__COMMIT_READ_PIPE", OpenCL_std, 89 },
    { "__COMMIT_WRITE_PIPE", OpenCL_std, 90 },
    { "__ENQUEUE_KERNEL_BASIC", OpenCL_std, 91 },
    { "__ENQUEUE_KERNEL_BASIC_EVENTS", OpenCL_std, 92 },
    { "__ENQUEUE_KERNEL_EVENTS_VARARGS", OpenCL_std, 93 },
    { "__ENQUEUE_KERNEL_VARARGS", OpenCL_std, 94 },
    { "__GET_PIPE_MAX_PACKETS_RO", OpenCL_std, 95 },
    { "__GET_PIPE_MAX_PACKETS_WO", OpenCL_std, 96 },
    { "__GET_PIPE_NUM_PACKETS_RO", OpenCL_std, 97 },
    { "__GET_PIPE_NUM_PACKETS_WO", OpenCL_std, 98 },
    { "__READ_PIPE_2", OpenCL_std, 99 },
    { "__READ_PIPE_4", OpenCL_std, 100 },
    { "__RESERVE_READ_PIPE", OpenCL_std, 101 },
    { "__RESERVE_WRITE_PIPE", OpenCL_std, 102 },
    { "__SPIRV_ALL", OpenCL_std, 103 },
    { "__SPIRV_ANY", OpenCL_std, 104 },
    { "__SPIRV_ARBITRARYFLOATACOSALTERA", OpenCL_std, 105 },
    { "__SPIRV_ARBITRARYFLOATACOSPIALTERA", OpenCL_std, 106 },
    { "__SPIRV_ARBITRARYFLOATADDALTERA", OpenCL_std, 107 },
    { "__SPIRV_ARBITRARYFLOATASINALTERA", OpenCL_std, 108 },
    { "__SPIRV_ARBITRARYFLOATASINPIALTERA", OpenCL_std, 109 },
    { "__SPIRV_ARBITRARYFLOATATAN2ALTERA", OpenCL_std, 110 },
    { "__SPIRV_ARBITRARYFLOATATANALTERA", OpenCL_std, 111 },
    { "__SPIRV_ARBITRARYFLOATATANPIALTERA", OpenCL_std, 112 },
    { "__SPIRV_ARBITRARYFLOATCASTALTERA", OpenCL_std, 113 },
    { "__SPIRV_ARBITRARYFLOATCASTFROMINTALTERA", OpenCL_std, 114 },
    { "__SPIRV_ARBITRARYFLOATCASTTOINTALTERA", OpenCL_std, 115 },
    { "__SPIRV_ARBITRARYFLOATCBRTALTERA", OpenCL_std, 116 },
    { "__SPIRV_ARBITRARYFLOATCOSALTERA", OpenCL_std, 117 },
    { "__SPIRV_ARBITRARYFLOATCOSPIALTERA", OpenCL_std, 118 },
    { "__SPIRV_ARBITRARYFLOATDIVALTERA", OpenCL_std, 119 },
    { "__SPIRV_ARBITRARYFLOATEQALTERA", OpenCL_std, 120 },
    { "__SPIRV_ARBITRARYFLOATEXP10ALTERA", OpenCL_std, 121 },
    { "__SPIRV_ARBITRARYFLOATEXP2ALTERA", OpenCL_std, 122 },
    { "__SPIRV_ARBITRARYFLOATEXPALTERA", OpenCL_std, 123 },
    { "__SPIRV_ARBITRARYFLOATEXPM1ALTERA", OpenCL_std, 124 },
    { "__SPIRV_ARBITRARYFLOATGEALTERA", OpenCL_std, 125 },
    { "__SPIRV_ARBITRARYFLOATGTALTERA", OpenCL_std, 126 },
    { "__SPIRV_ARBITRARYFLOATHYPOTALTERA", OpenCL_std, 127 },
    { "__SPIRV_ARBITRARYFLOATLEALTERA", OpenCL_std, 128 },
    { "__SPIRV_ARBITRARYFLOATLOG10ALTERA", OpenCL_std, 129 },
    { "__SPIRV_ARBITRARYFLOATLOG1PALTERA", OpenCL_std, 130 },
    { "__SPIRV_ARBITRARYFLOATLOG2ALTERA", OpenCL_std, 131 },
    { "__SPIRV_ARBITRARYFLOATLOGALTERA", OpenCL_std, 132 },
    { "__SPIRV_ARBITRARYFLOATLTALTERA", OpenCL_std, 133 },
    { "__SPIRV_ARBITRARYFLOATMULALTERA", OpenCL_std, 134 },
    { "__SPIRV_ARBITRARYFLOATPOWALTERA", OpenCL_std, 135 },
    { "__SPIRV_ARBITRARYFLOATPOWNALTERA", OpenCL_std, 136 },
    { "__SPIRV_ARBITRARYFLOATPOWRALTERA", OpenCL_std, 137 },
    { "__SPIRV_ARBITRARYFLOATRECIPALTERA", OpenCL_std, 138 },
    { "__SPIRV_ARBITRARYFLOATRSQRTALTERA", OpenCL_std, 139 },
    { "__SPIRV_ARBITRARYFLOATSINALTERA", OpenCL_std, 140 },
    { "__SPIRV_ARBITRARYFLOATSINCOSALTERA", OpenCL_std, 141 },
    { "__SPIRV_ARBITRARYFLOATSINCOSPIALTERA", OpenCL_std, 142 },
    { "__SPIRV_ARBITRARYFLOATSINPIALTERA", OpenCL_std, 143 },
    { "__SPIRV_ARBITRARYFLOATSQRTALTERA", OpenCL_std, 144 },
    { "__SPIRV_ARBITRARYFLOATSUBALTERA", OpenCL_std, 145 },
    { "__SPIRV_ATOMICAND", OpenCL_std, 146 },
    { "__SPIRV_ATOMICCOMPAREEXCHANGE", OpenCL_std, 147 },
    { "__SPIRV_ATOMICCOMPAREEXCHANGEWEAK", OpenCL_std, 148 },
    { "__SPIRV_ATOMICEXCHANGE", OpenCL_std, 149 },
    { "__SPIRV_ATOMICFLAGCLEAR", OpenCL_std, 150 },
    { "__SPIRV_ATOMICFLAGTESTANDSET", OpenCL_std, 151 },
    { "__SPIRV_ATOMICIADD", OpenCL_std, 152 },
    { "__SPIRV_ATOMICISUB", OpenCL_std, 153 },
    { "__SPIRV_ATOMICLOAD", OpenCL_std, 154 },
    { "__SPIRV_ATOMICOR", OpenCL_std, 155 },
    { "__SPIRV_ATOMICSMAX", OpenCL_std, 156 },
    { "__SPIRV_ATOMICSMIN", OpenCL_std, 157 },
    { "__SPIRV_ATOMICSTORE", OpenCL_std, 158 },
    { "__SPIRV_ATOMICUMAX", OpenCL_std, 159 },
    { "__SPIRV_ATOMICUMIN", OpenCL_std, 160 },
    { "__SPIRV_ATOMICXOR", OpenCL_std, 161 },
    { "__SPIRV_BITFIELDINSERT", OpenCL_std, 162 },
    { "__SPIRV_BITFIELDSEXTRACT", OpenCL_std, 163 },
    { "__SPIRV_BITFIELDUEXTRACT", OpenCL_std, 164 },
    { "__SPIRV_BITREVERSE", OpenCL_std, 165 },
    { "__SPIRV_BITWISEFUNCTIONINTEL", OpenCL_std, 166 },
    { "__SPIRV_CAPTUREEVENTPROFILINGINFO", OpenCL_std, 167 },
    { "__SPIRV_CONTROLBARRIER", OpenCL_std, 168 },
    { "__SPIRV_CONTROLBARRIERARRIVEINTEL", OpenCL_std, 169 },
    { "__SPIRV_CONTROLBARRIERWAITINTEL", OpenCL_std, 170 },
    { "__SPIRV_CONVERTFTOS", OpenCL_std, 171 },
    { "__SPIRV_CONVERTFTOU", OpenCL_std, 172 },
    { "__SPIRV_CONVERTHANDLETOIMAGEINTEL", OpenCL_std, 173 },
    { "__SPIRV_CONVERTHANDLETOSAMPLEDIMAGEINTEL", OpenCL_std, 174 },
    { "__SPIRV_CONVERTHANDLETOSAMPLERINTEL", OpenCL_std, 175 },
    { "__SPIRV_CONVERTPTRTOU", OpenCL_std, 176 },
    { "__SPIRV_CONVERTSTOF", OpenCL_std, 177 },
    { "__SPIRV_CONVERTUTOF", OpenCL_std, 178 },
    { "__SPIRV_CONVERTUTOPTR", OpenCL_std, 179 },
    { "__SPIRV_COOPERATIVEMATRIXCONSTRUCTCHECKEDINTEL", OpenCL_std, 180 },
    { "__SPIRV_COOPERATIVEMATRIXGETELEMENTCOORDINTEL", OpenCL_std, 181 },
    { "__SPIRV_COOPERATIVEMATRIXLENGTHKHR", OpenCL_std, 182 },
    { "__SPIRV_COOPERATIVEMATRIXLOADCHECKEDINTEL", OpenCL_std, 183 },
    { "__SPIRV_COOPERATIVEMATRIXLOADKHR", OpenCL_std, 184 },
    { "__SPIRV_COOPERATIVEMATRIXMULADDKHR", OpenCL_std, 185 },
    { "__SPIRV_COOPERATIVEMATRIXPREFETCHINTEL", OpenCL_std, 186 },
    { "__SPIRV_COOPERATIVEMATRIXSTORECHECKEDINTEL", OpenCL_std, 187 },
    { "__SPIRV_COOPERATIVEMATRIXSTOREKHR", OpenCL_std, 188 },
    { "__SPIRV_CREATEUSEREVENT", OpenCL_std, 189 },
    { "__SPIRV_ENQUEUEKERNEL", OpenCL_std, 190 },
    { "__SPIRV_FCONVERT", OpenCL_std, 191 },
    { "__SPIRV_FIXEDCOSINTEL", OpenCL_std, 192 },
    { "__SPIRV_FIXEDCOSPIINTEL", OpenCL_std, 193 },
    { "__SPIRV_FIXEDEXPINTEL", OpenCL_std, 194 },
    { "__SPIRV_FIXEDLOGINTEL", OpenCL_std, 195 },
    { "__SPIRV_FIXEDRECIPINTEL", OpenCL_std, 196 },
    { "__SPIRV_FIXEDRSQRTINTEL", OpenCL_std, 197 },
    { "__SPIRV_FIXEDSINCOSINTEL", OpenCL_std, 198 },
    { "__SPIRV_FIXEDSINCOSPIINTEL", OpenCL_std, 199 },
    { "__SPIRV_FIXEDSININTEL", OpenCL_std, 200 },
    { "__SPIRV_FIXEDSINPIINTEL", OpenCL_std, 201 },
    { "__SPIRV_FIXEDSQRTINTEL", OpenCL_std, 202 },
    { "__SPIRV_FORDEQUAL", OpenCL_std, 203 },
    { "__SPIRV_FORDGREATERTHAN", OpenCL_std, 204 },
    { "__SPIRV_FORDGREATERTHANEQUAL", OpenCL_std, 205 },
    { "__SPIRV_FORDLESSTHAN", OpenCL_std, 206 },
    { "__SPIRV_FORDLESSTHANEQUAL", OpenCL_std, 207 },
    { "__SPIRV_FORDNOTEQUAL", OpenCL_std, 208 },
    { "__SPIRV_FUNORDNOTEQUAL", OpenCL_std, 209 },
    { "__SPIRV_GENERICCASTTOPTREXPLICIT_TOGLOBAL", OpenCL_std, 210 },
    { "__SPIRV_GENERICCASTTOPTREXPLICIT_TOLOCAL", OpenCL_std, 211 },
    { "__SPIRV_GENERICCASTTOPTREXPLICIT_TOPRIVATE", OpenCL_std, 212 },
    { "__SPIRV_GENERICCASTTOPTR_TOGLOBAL", OpenCL_std, 213 },
    { "__SPIRV_GENERICCASTTOPTR_TOLOCAL", OpenCL_std, 214 },
    { "__SPIRV_GENERICCASTTOPTR_TOPRIVATE", OpenCL_std, 215 },
    { "__SPIRV_GETDEFAULTQUEUE", OpenCL_std, 216 },
    { "__SPIRV_GROUPASYNCCOPY", OpenCL_std, 217 },
    { "__SPIRV_GROUPWAITEVENTS", OpenCL_std, 218 },
    { "__SPIRV_IADDCARRY", OpenCL_std, 219 },
    { "__SPIRV_ISFINITE", OpenCL_std, 220 },
    { "__SPIRV_ISINF", OpenCL_std, 221 },
    { "__SPIRV_ISNAN", OpenCL_std, 222 },
    { "__SPIRV_ISNORMAL", OpenCL_std, 223 },
    { "__SPIRV_ISUBBORROW", OpenCL_std, 224 },
    { "__SPIRV_ISVALIDEVENT", OpenCL_std, 225 },
    { "__SPIRV_LOAD", OpenCL_std, 226 },
    { "__SPIRV_MEMORYBARRIER", OpenCL_std, 227 },
    { "__SPIRV_ORDERED", OpenCL_std, 228 },
    { "__SPIRV_PREDICATEDLOADINTEL", OpenCL_std, 229 },
    { "__SPIRV_PREDICATEDSTOREINTEL", OpenCL_std, 230 },
    { "__SPIRV_QUANTIZETOF16", OpenCL_std, 231 },
    { "__SPIRV_READCLOCKKHR", OpenCL_std, 232 },
    { "__SPIRV_READPIPEBLOCKINGINTEL", OpenCL_std, 233 },
    { "__SPIRV_RELEASEEVENT", OpenCL_std, 234 },
    { "__SPIRV_RETAINEVENT", OpenCL_std, 235 },
    { "__SPIRV_SATCONVERTSTOU", OpenCL_std, 236 },
    { "__SPIRV_SATCONVERTUTOS", OpenCL_std, 237 },
    { "__SPIRV_SCONVERT", OpenCL_std, 238 },
    { "__SPIRV_SETUSEREVENTSTATUS", OpenCL_std, 239 },
    { "__SPIRV_SIGNBITSET", OpenCL_std, 240 },
    { "__SPIRV_SPECCONSTANT", OpenCL_std, 241 },
    { "__SPIRV_SPECCONSTANT", GLSL_std_450, 242 },
    { "__SPIRV_SPECCONSTANTCOMPOSITE", OpenCL_std, 243 },
    { "__SPIRV_STORE", OpenCL_std, 244 },
    { "__SPIRV_SUBGROUP2DBLOCKLOADINTEL", OpenCL_std, 245 },
    { "__SPIRV_SUBGROUP2DBLOCKLOADTRANSFORMINTEL", OpenCL_std, 246 },
    { "__SPIRV_SUBGROUP2DBLOCKLOADTRANSPOSEINTEL", OpenCL_std, 247 },
    { "__SPIRV_SUBGROUP2DBLOCKPREFETCHINTEL", OpenCL_std, 248 },
    { "__SPIRV_SUBGROUP2DBLOCKSTOREINTEL", OpenCL_std, 249 },
    { "__SPIRV_UCONVERT", OpenCL_std, 250 },
    { "__SPIRV_UNORDERED", OpenCL_std, 251 },
    { "__SPIRV_WRITEPIPEBLOCKINGINTEL", OpenCL_std, 252 },
    { "__SUB_GROUP_COMMIT_READ_PIPE", OpenCL_std, 253 },
    { "__SUB_GROUP_COMMIT_WRITE_PIPE", OpenCL_std, 254 },
    { "__SUB_GROUP_RESERVE_READ_PIPE", OpenCL_std, 255 },
    { "__SUB_GROUP_RESERVE_WRITE_PIPE", OpenCL_std, 256 },
    { "__WORK_GROUP_COMMIT_READ_PIPE", OpenCL_std, 257 },
    { "__WORK_GROUP_COMMIT_WRITE_PIPE", OpenCL_std, 258 },
    { "__WORK_GROUP_RESERVE_READ_PIPE", OpenCL_std, 259 },
    { "__WORK_GROUP_RESERVE_WRITE_PIPE", OpenCL_std, 260 },
    { "__WRITE_PIPE_2", OpenCL_std, 261 },
    { "__WRITE_PIPE_4", OpenCL_std, 262 },
  };

  struct KeyType {
    std::string Name;
    unsigned Set;
  };
  KeyType Key = {Name.upper(), Set};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      int CmpName = StringRef(LHS.Name).compare(RHS.Name);
      if (CmpName < 0) return true;
      if (CmpName > 0) return false;
      if ((unsigned)LHS.Set < (unsigned)RHS.Set)
        return true;
      if ((unsigned)LHS.Set > (unsigned)RHS.Set)
        return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Name != Idx->Name ||
      Key.Set != Idx->Set)
    return nullptr;

  return &NativeBuiltins[Idx->_index];
}
#endif

#ifdef GET_OpenCLTypes_DECL
const OpenCLType *lookupOpenCLType(StringRef Name);
#endif

#ifdef GET_OpenCLTypes_IMPL
constexpr OpenCLType OpenCLTypes[] = {
  { "opencl.clk_event_t", "spirv.DeviceEvent" }, // 0
  { "opencl.event_t", "spirv.Event" }, // 1
  { "opencl.image1d_array_ro_t", "spirv.Image._void_0_0_1_0_0_0_0" }, // 2
  { "opencl.image1d_array_rw_t", "spirv.Image._void_0_0_1_0_0_0_2" }, // 3
  { "opencl.image1d_array_t", "spirv.Image._void_0_0_1_0_0_0_0" }, // 4
  { "opencl.image1d_array_wo_t", "spirv.Image._void_0_0_1_0_0_0_1" }, // 5
  { "opencl.image1d_buffer_ro_t", "spirv.Image._void_5_0_0_0_0_0_0" }, // 6
  { "opencl.image1d_buffer_rw_t", "spirv.Image._void_5_0_0_0_0_0_2" }, // 7
  { "opencl.image1d_buffer_t", "spirv.Image._void_5_0_0_0_0_0_0" }, // 8
  { "opencl.image1d_buffer_wo_t", "spirv.Image._void_5_0_0_0_0_0_1" }, // 9
  { "opencl.image1d_ro_t", "spirv.Image._void_0_0_0_0_0_0_0" }, // 10
  { "opencl.image1d_rw_t", "spirv.Image._void_0_0_0_0_0_0_2" }, // 11
  { "opencl.image1d_t", "spirv.Image._void_0_0_0_0_0_0_0" }, // 12
  { "opencl.image1d_wo_t", "spirv.Image._void_0_0_0_0_0_0_1" }, // 13
  { "opencl.image2d_array_depth_ro_t", "spirv.Image._void_1_1_1_0_0_0_0" }, // 14
  { "opencl.image2d_array_depth_rw_t", "spirv.Image._void_1_1_1_0_0_0_2" }, // 15
  { "opencl.image2d_array_depth_t", "spirv.Image._void_1_1_1_0_0_0_0" }, // 16
  { "opencl.image2d_array_depth_wo_t", "spirv.Image._void_1_1_1_0_0_0_1" }, // 17
  { "opencl.image2d_array_msaa_depth_ro_t", "spirv.Image._void_1_1_1_1_0_0_0" }, // 18
  { "opencl.image2d_array_msaa_depth_rw_t", "spirv.Image._void_1_1_1_1_0_0_2" }, // 19
  { "opencl.image2d_array_msaa_depth_t", "spirv.Image._void_1_1_1_1_0_0_0" }, // 20
  { "opencl.image2d_array_msaa_depth_wo_t", "spirv.Image._void_1_1_1_1_0_0_1" }, // 21
  { "opencl.image2d_array_msaa_ro_t", "spirv.Image._void_1_0_1_1_0_0_0" }, // 22
  { "opencl.image2d_array_msaa_rw_t", "spirv.Image._void_1_0_1_1_0_0_2" }, // 23
  { "opencl.image2d_array_msaa_t", "spirv.Image._void_1_0_1_1_0_0_0" }, // 24
  { "opencl.image2d_array_msaa_wo_t", "spirv.Image._void_1_0_1_1_0_0_1" }, // 25
  { "opencl.image2d_array_ro_t", "spirv.Image._void_1_0_1_0_0_0_0" }, // 26
  { "opencl.image2d_array_rw_t", "spirv.Image._void_1_0_1_0_0_0_2" }, // 27
  { "opencl.image2d_array_t", "spirv.Image._void_1_0_1_0_0_0_0" }, // 28
  { "opencl.image2d_array_wo_t", "spirv.Image._void_1_0_1_0_0_0_1" }, // 29
  { "opencl.image2d_depth_ro_t", "spirv.Image._void_1_1_0_0_0_0_0" }, // 30
  { "opencl.image2d_depth_rw_t", "spirv.Image._void_1_1_0_0_0_0_2" }, // 31
  { "opencl.image2d_depth_t", "spirv.Image._void_1_1_0_0_0_0_0" }, // 32
  { "opencl.image2d_depth_wo_t", "spirv.Image._void_1_1_0_0_0_0_1" }, // 33
  { "opencl.image2d_msaa_depth_ro_t", "spirv.Image._void_1_1_0_1_0_0_0" }, // 34
  { "opencl.image2d_msaa_depth_rw_t", "spirv.Image._void_1_1_0_1_0_0_2" }, // 35
  { "opencl.image2d_msaa_depth_t", "spirv.Image._void_1_1_0_1_0_0_0" }, // 36
  { "opencl.image2d_msaa_depth_wo_t", "spirv.Image._void_1_1_0_1_0_0_1" }, // 37
  { "opencl.image2d_msaa_ro_t", "spirv.Image._void_1_0_0_1_0_0_0" }, // 38
  { "opencl.image2d_msaa_rw_t", "spirv.Image._void_1_0_0_1_0_0_2" }, // 39
  { "opencl.image2d_msaa_t", "spirv.Image._void_1_0_0_1_0_0_0" }, // 40
  { "opencl.image2d_msaa_wo_t", "spirv.Image._void_1_0_0_1_0_0_1" }, // 41
  { "opencl.image2d_ro_t", "spirv.Image._void_1_0_0_0_0_0_0" }, // 42
  { "opencl.image2d_rw_t", "spirv.Image._void_1_0_0_0_0_0_2" }, // 43
  { "opencl.image2d_t", "spirv.Image._void_1_0_0_0_0_0_0" }, // 44
  { "opencl.image2d_wo_t", "spirv.Image._void_1_0_0_0_0_0_1" }, // 45
  { "opencl.image3d_ro_t", "spirv.Image._void_2_0_0_0_0_0_0" }, // 46
  { "opencl.image3d_rw_t", "spirv.Image._void_2_0_0_0_0_0_2" }, // 47
  { "opencl.image3d_t", "spirv.Image._void_2_0_0_0_0_0_0" }, // 48
  { "opencl.image3d_wo_t", "spirv.Image._void_2_0_0_0_0_0_1" }, // 49
  { "opencl.pipe_ro_t", "spirv.Pipe._0" }, // 50
  { "opencl.pipe_rw_t", "spirv.Pipe._2" }, // 51
  { "opencl.pipe_t", "spirv.Pipe._0" }, // 52
  { "opencl.pipe_wo_t", "spirv.Pipe._1" }, // 53
  { "opencl.queue_t", "spirv.Queue" }, // 54
  { "opencl.reserve_id_t", "spirv.ReserveId" }, // 55
  { "opencl.sampler_t", "spirv.Sampler" }, // 56
 };

const OpenCLType *lookupOpenCLType(StringRef Name) {
  struct IndexType {
    const char * Name;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { "OPENCL.CLK_EVENT_T", 0 },
    { "OPENCL.EVENT_T", 1 },
    { "OPENCL.IMAGE1D_ARRAY_RO_T", 2 },
    { "OPENCL.IMAGE1D_ARRAY_RW_T", 3 },
    { "OPENCL.IMAGE1D_ARRAY_T", 4 },
    { "OPENCL.IMAGE1D_ARRAY_WO_T", 5 },
    { "OPENCL.IMAGE1D_BUFFER_RO_T", 6 },
    { "OPENCL.IMAGE1D_BUFFER_RW_T", 7 },
    { "OPENCL.IMAGE1D_BUFFER_T", 8 },
    { "OPENCL.IMAGE1D_BUFFER_WO_T", 9 },
    { "OPENCL.IMAGE1D_RO_T", 10 },
    { "OPENCL.IMAGE1D_RW_T", 11 },
    { "OPENCL.IMAGE1D_T", 12 },
    { "OPENCL.IMAGE1D_WO_T", 13 },
    { "OPENCL.IMAGE2D_ARRAY_DEPTH_RO_T", 14 },
    { "OPENCL.IMAGE2D_ARRAY_DEPTH_RW_T", 15 },
    { "OPENCL.IMAGE2D_ARRAY_DEPTH_T", 16 },
    { "OPENCL.IMAGE2D_ARRAY_DEPTH_WO_T", 17 },
    { "OPENCL.IMAGE2D_ARRAY_MSAA_DEPTH_RO_T", 18 },
    { "OPENCL.IMAGE2D_ARRAY_MSAA_DEPTH_RW_T", 19 },
    { "OPENCL.IMAGE2D_ARRAY_MSAA_DEPTH_T", 20 },
    { "OPENCL.IMAGE2D_ARRAY_MSAA_DEPTH_WO_T", 21 },
    { "OPENCL.IMAGE2D_ARRAY_MSAA_RO_T", 22 },
    { "OPENCL.IMAGE2D_ARRAY_MSAA_RW_T", 23 },
    { "OPENCL.IMAGE2D_ARRAY_MSAA_T", 24 },
    { "OPENCL.IMAGE2D_ARRAY_MSAA_WO_T", 25 },
    { "OPENCL.IMAGE2D_ARRAY_RO_T", 26 },
    { "OPENCL.IMAGE2D_ARRAY_RW_T", 27 },
    { "OPENCL.IMAGE2D_ARRAY_T", 28 },
    { "OPENCL.IMAGE2D_ARRAY_WO_T", 29 },
    { "OPENCL.IMAGE2D_DEPTH_RO_T", 30 },
    { "OPENCL.IMAGE2D_DEPTH_RW_T", 31 },
    { "OPENCL.IMAGE2D_DEPTH_T", 32 },
    { "OPENCL.IMAGE2D_DEPTH_WO_T", 33 },
    { "OPENCL.IMAGE2D_MSAA_DEPTH_RO_T", 34 },
    { "OPENCL.IMAGE2D_MSAA_DEPTH_RW_T", 35 },
    { "OPENCL.IMAGE2D_MSAA_DEPTH_T", 36 },
    { "OPENCL.IMAGE2D_MSAA_DEPTH_WO_T", 37 },
    { "OPENCL.IMAGE2D_MSAA_RO_T", 38 },
    { "OPENCL.IMAGE2D_MSAA_RW_T", 39 },
    { "OPENCL.IMAGE2D_MSAA_T", 40 },
    { "OPENCL.IMAGE2D_MSAA_WO_T", 41 },
    { "OPENCL.IMAGE2D_RO_T", 42 },
    { "OPENCL.IMAGE2D_RW_T", 43 },
    { "OPENCL.IMAGE2D_T", 44 },
    { "OPENCL.IMAGE2D_WO_T", 45 },
    { "OPENCL.IMAGE3D_RO_T", 46 },
    { "OPENCL.IMAGE3D_RW_T", 47 },
    { "OPENCL.IMAGE3D_T", 48 },
    { "OPENCL.IMAGE3D_WO_T", 49 },
    { "OPENCL.PIPE_RO_T", 50 },
    { "OPENCL.PIPE_RW_T", 51 },
    { "OPENCL.PIPE_T", 52 },
    { "OPENCL.PIPE_WO_T", 53 },
    { "OPENCL.QUEUE_T", 54 },
    { "OPENCL.RESERVE_ID_T", 55 },
    { "OPENCL.SAMPLER_T", 56 },
  };

  struct KeyType {
    std::string Name;
  };
  KeyType Key = {Name.upper()};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      int CmpName = StringRef(LHS.Name).compare(RHS.Name);
      if (CmpName < 0) return true;
      if (CmpName > 0) return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Name != Idx->Name)
    return nullptr;

  return &OpenCLTypes[Idx->_index];
}
#endif

#ifdef GET_SymbolicOperands_DECL
const SymbolicOperand *lookupSymbolicOperandByCategoryAndValue(unsigned Category, uint32_t Value);
const SymbolicOperand *lookupSymbolicOperandByCategory(unsigned Category);
const SymbolicOperand *lookupSymbolicOperandByCategoryAndMnemonic(unsigned Category, StringRef Mnemonic);
#endif

#ifdef GET_SymbolicOperands_IMPL
constexpr SymbolicOperand SymbolicOperands[] = {
  { AccessQualifierOperand, 0x0, "ReadOnly", 0x0, 0x0 }, // 0
  { AccessQualifierOperand, 0x1, "WriteOnly", 0x0, 0x0 }, // 1
  { AccessQualifierOperand, 0x2, "ReadWrite", 0x0, 0x0 }, // 2
  { AccessQualifierOperand, 0x3, "None", 0x0, 0x0 }, // 3
  { AddressingModelOperand, 0x0, "Logical", 0x0, 0x0 }, // 4
  { AddressingModelOperand, 0x1, "Physical32", 0x0, 0x0 }, // 5
  { AddressingModelOperand, 0x2, "Physical64", 0x0, 0x0 }, // 6
  { AddressingModelOperand, 0x14E4, "PhysicalStorageBuffer64EXT", 0x0, 0x0 }, // 7
  { BuiltInOperand, 0x0, "Position", 0x0, 0x0 }, // 8
  { BuiltInOperand, 0x1, "PointSize", 0x0, 0x0 }, // 9
  { BuiltInOperand, 0x3, "ClipDistanceVariable", 0x0, 0x0 }, // 10
  { BuiltInOperand, 0x4, "CullDistanceVariable", 0x0, 0x0 }, // 11
  { BuiltInOperand, 0x5, "VertexId", 0x0, 0x0 }, // 12
  { BuiltInOperand, 0x6, "InstanceId", 0x0, 0x0 }, // 13
  { BuiltInOperand, 0x7, "PrimitiveId", 0x0, 0x0 }, // 14
  { BuiltInOperand, 0x8, "InvocationId", 0x0, 0x0 }, // 15
  { BuiltInOperand, 0x9, "Layer", 0x0, 0x0 }, // 16
  { BuiltInOperand, 0xA, "ViewportIndex", 0x0, 0x0 }, // 17
  { BuiltInOperand, 0xB, "TessLevelOuter", 0x0, 0x0 }, // 18
  { BuiltInOperand, 0xC, "TessLevelInner", 0x0, 0x0 }, // 19
  { BuiltInOperand, 0xD, "TessCoord", 0x0, 0x0 }, // 20
  { BuiltInOperand, 0xE, "PatchVertices", 0x0, 0x0 }, // 21
  { BuiltInOperand, 0xF, "FragCoord", 0x0, 0x0 }, // 22
  { BuiltInOperand, 0x10, "PointCoord", 0x0, 0x0 }, // 23
  { BuiltInOperand, 0x11, "FrontFacing", 0x0, 0x0 }, // 24
  { BuiltInOperand, 0x12, "SampleId", 0x0, 0x0 }, // 25
  { BuiltInOperand, 0x13, "SamplePosition", 0x0, 0x0 }, // 26
  { BuiltInOperand, 0x14, "SampleMask", 0x0, 0x0 }, // 27
  { BuiltInOperand, 0x16, "FragDepth", 0x0, 0x0 }, // 28
  { BuiltInOperand, 0x17, "HelperInvocation", 0x0, 0x0 }, // 29
  { BuiltInOperand, 0x18, "NumWorkgroups", 0x0, 0x0 }, // 30
  { BuiltInOperand, 0x19, "WorkgroupSize", 0x0, 0x0 }, // 31
  { BuiltInOperand, 0x1A, "WorkgroupId", 0x0, 0x0 }, // 32
  { BuiltInOperand, 0x1B, "LocalInvocationId", 0x0, 0x0 }, // 33
  { BuiltInOperand, 0x1C, "GlobalInvocationId", 0x0, 0x0 }, // 34
  { BuiltInOperand, 0x1D, "LocalInvocationIndex", 0x0, 0x0 }, // 35
  { BuiltInOperand, 0x1E, "WorkDim", 0x0, 0x0 }, // 36
  { BuiltInOperand, 0x1F, "GlobalSize", 0x0, 0x0 }, // 37
  { BuiltInOperand, 0x20, "EnqueuedWorkgroupSize", 0x0, 0x0 }, // 38
  { BuiltInOperand, 0x21, "GlobalOffset", 0x0, 0x0 }, // 39
  { BuiltInOperand, 0x22, "GlobalLinearId", 0x0, 0x0 }, // 40
  { BuiltInOperand, 0x24, "SubgroupSize", 0x0, 0x0 }, // 41
  { BuiltInOperand, 0x25, "SubgroupMaxSize", 0x0, 0x0 }, // 42
  { BuiltInOperand, 0x26, "NumSubgroups", 0x0, 0x0 }, // 43
  { BuiltInOperand, 0x27, "NumEnqueuedSubgroups", 0x0, 0x0 }, // 44
  { BuiltInOperand, 0x28, "SubgroupId", 0x0, 0x0 }, // 45
  { BuiltInOperand, 0x29, "SubgroupLocalInvocationId", 0x0, 0x0 }, // 46
  { BuiltInOperand, 0x2A, "VertexIndex", 0x0, 0x0 }, // 47
  { BuiltInOperand, 0x2B, "InstanceIndex", 0x0, 0x0 }, // 48
  { BuiltInOperand, 0x1140, "SubgroupEqMask", 0x0, 0x0 }, // 49
  { BuiltInOperand, 0x1141, "SubgroupGeMask", 0x0, 0x0 }, // 50
  { BuiltInOperand, 0x1142, "SubgroupGtMask", 0x0, 0x0 }, // 51
  { BuiltInOperand, 0x1143, "SubgroupLeMask", 0x0, 0x0 }, // 52
  { BuiltInOperand, 0x1144, "SubgroupLtMask", 0x0, 0x0 }, // 53
  { BuiltInOperand, 0x1148, "BaseVertex", 0x0, 0x0 }, // 54
  { BuiltInOperand, 0x1149, "BaseInstance", 0x0, 0x0 }, // 55
  { BuiltInOperand, 0x114A, "DrawIndex", 0x0, 0x0 }, // 56
  { BuiltInOperand, 0x1156, "DeviceIndex", 0x0, 0x0 }, // 57
  { BuiltInOperand, 0x1158, "ViewIndex", 0x0, 0x0 }, // 58
  { BuiltInOperand, 0x118C, "BaryCoordNoPerspAMD", 0x0, 0x0 }, // 59
  { BuiltInOperand, 0x118D, "BaryCoordNoPerspCentroidAMD", 0x0, 0x0 }, // 60
  { BuiltInOperand, 0x118E, "BaryCoordNoPerspSampleAMD", 0x0, 0x0 }, // 61
  { BuiltInOperand, 0x118F, "BaryCoordSmoothAMD", 0x0, 0x0 }, // 62
  { BuiltInOperand, 0x1190, "BaryCoordSmoothCentroid", 0x0, 0x0 }, // 63
  { BuiltInOperand, 0x1191, "BaryCoordSmoothSample", 0x0, 0x0 }, // 64
  { BuiltInOperand, 0x1192, "BaryCoordPullModel", 0x0, 0x0 }, // 65
  { BuiltInOperand, 0x1396, "FragStencilRefEXT", 0x0, 0x0 }, // 66
  { BuiltInOperand, 0x1485, "ViewportMaskNV", 0x0, 0x0 }, // 67
  { BuiltInOperand, 0x1489, "SecondaryPositionNV", 0x0, 0x0 }, // 68
  { BuiltInOperand, 0x148A, "SecondaryViewportMaskNV", 0x0, 0x0 }, // 69
  { BuiltInOperand, 0x148D, "PositionPerViewNV", 0x0, 0x0 }, // 70
  { BuiltInOperand, 0x148E, "ViewportMaskPerViewNV", 0x0, 0x0 }, // 71
  { BuiltInOperand, 0x1490, "FullyCoveredEXT", 0x0, 0x0 }, // 72
  { BuiltInOperand, 0x149A, "TaskCountNV", 0x0, 0x0 }, // 73
  { BuiltInOperand, 0x149B, "PrimitiveCountNV", 0x0, 0x0 }, // 74
  { BuiltInOperand, 0x149C, "PrimitiveIndicesNV", 0x0, 0x0 }, // 75
  { BuiltInOperand, 0x149D, "ClipDistancePerViewNV", 0x0, 0x0 }, // 76
  { BuiltInOperand, 0x149E, "CullDistancePerViewNV", 0x0, 0x0 }, // 77
  { BuiltInOperand, 0x149F, "LayerPerViewNV", 0x0, 0x0 }, // 78
  { BuiltInOperand, 0x14A0, "MeshViewCountNV", 0x0, 0x0 }, // 79
  { BuiltInOperand, 0x14A1, "MeshViewIndices", 0x0, 0x0 }, // 80
  { BuiltInOperand, 0x14A6, "BaryCoordNV", 0x0, 0x0 }, // 81
  { BuiltInOperand, 0x14A7, "BaryCoordNoPerspNV", 0x0, 0x0 }, // 82
  { BuiltInOperand, 0x14AC, "FragSizeEXT", 0x0, 0x0 }, // 83
  { BuiltInOperand, 0x14AD, "FragInvocationCountEXT", 0x0, 0x0 }, // 84
  { BuiltInOperand, 0x14C7, "LaunchIdNV", 0x0, 0x0 }, // 85
  { BuiltInOperand, 0x14C8, "LaunchSizeNV", 0x0, 0x0 }, // 86
  { BuiltInOperand, 0x14C9, "WorldRayOriginNV", 0x0, 0x0 }, // 87
  { BuiltInOperand, 0x14CA, "WorldRayDirectionNV", 0x0, 0x0 }, // 88
  { BuiltInOperand, 0x14CB, "ObjectRayOriginNV", 0x0, 0x0 }, // 89
  { BuiltInOperand, 0x14CC, "ObjectRayDirectionNV", 0x0, 0x0 }, // 90
  { BuiltInOperand, 0x14CD, "RayTminNV", 0x0, 0x0 }, // 91
  { BuiltInOperand, 0x14CE, "RayTmaxNV", 0x0, 0x0 }, // 92
  { BuiltInOperand, 0x14CF, "InstanceCustomIndexNV", 0x0, 0x0 }, // 93
  { BuiltInOperand, 0x14D2, "ObjectToWorldNV", 0x0, 0x0 }, // 94
  { BuiltInOperand, 0x14D3, "WorldToObjectNV", 0x0, 0x0 }, // 95
  { BuiltInOperand, 0x14D4, "HitTNV", 0x0, 0x0 }, // 96
  { BuiltInOperand, 0x14D5, "HitKindNV", 0x0, 0x0 }, // 97
  { BuiltInOperand, 0x14E7, "IncomingRayFlagsNV", 0x0, 0x0 }, // 98
  { CapabilityOperand, 0x0, "Matrix", 0x0, 0x0 }, // 99
  { CapabilityOperand, 0x1, "Shader", 0x0, 0x0 }, // 100
  { CapabilityOperand, 0x2, "Geometry", 0x0, 0x0 }, // 101
  { CapabilityOperand, 0x3, "Tessellation", 0x0, 0x0 }, // 102
  { CapabilityOperand, 0x4, "Addresses", 0x0, 0x0 }, // 103
  { CapabilityOperand, 0x5, "Linkage", 0x0, 0x0 }, // 104
  { CapabilityOperand, 0x6, "Kernel", 0x0, 0x0 }, // 105
  { CapabilityOperand, 0x7, "Vector16", 0x0, 0x0 }, // 106
  { CapabilityOperand, 0x8, "Float16Buffer", 0x0, 0x0 }, // 107
  { CapabilityOperand, 0x9, "Float16", 0x0, 0x0 }, // 108
  { CapabilityOperand, 0xA, "Float64", 0x0, 0x0 }, // 109
  { CapabilityOperand, 0xB, "Int64", 0x0, 0x0 }, // 110
  { CapabilityOperand, 0xC, "Int64Atomics", 0x0, 0x0 }, // 111
  { CapabilityOperand, 0xD, "ImageBasic", 0x0, 0x0 }, // 112
  { CapabilityOperand, 0xE, "ImageReadWrite", 0x0, 0x0 }, // 113
  { CapabilityOperand, 0xF, "ImageMipmap", 0x0, 0x0 }, // 114
  { CapabilityOperand, 0x11, "Pipes", 0x0, 0x0 }, // 115
  { CapabilityOperand, 0x12, "Groups", 0x0, 0x0 }, // 116
  { CapabilityOperand, 0x13, "DeviceEnqueue", 0x0, 0x0 }, // 117
  { CapabilityOperand, 0x14, "LiteralSampler", 0x0, 0x0 }, // 118
  { CapabilityOperand, 0x15, "AtomicStorage", 0x0, 0x0 }, // 119
  { CapabilityOperand, 0x16, "Int16", 0x0, 0x0 }, // 120
  { CapabilityOperand, 0x17, "TessellationPointSize", 0x0, 0x0 }, // 121
  { CapabilityOperand, 0x18, "GeometryPointSize", 0x0, 0x0 }, // 122
  { CapabilityOperand, 0x19, "ImageGatherExtended", 0x0, 0x0 }, // 123
  { CapabilityOperand, 0x1B, "StorageImageMultisample", 0x0, 0x0 }, // 124
  { CapabilityOperand, 0x1C, "UniformBufferArrayDynamicIndexing", 0x0, 0x0 }, // 125
  { CapabilityOperand, 0x1D, "SampledImageArrayDynamicIndexing", 0x0, 0x0 }, // 126
  { CapabilityOperand, 0x1E, "StorageBufferArrayDynamicIndexing", 0x0, 0x0 }, // 127
  { CapabilityOperand, 0x1F, "StorageImageArrayDynamicIndexing", 0x0, 0x0 }, // 128
  { CapabilityOperand, 0x20, "ClipDistance", 0x0, 0x0 }, // 129
  { CapabilityOperand, 0x21, "CullDistance", 0x0, 0x0 }, // 130
  { CapabilityOperand, 0x22, "ImageCubeArray", 0x0, 0x0 }, // 131
  { CapabilityOperand, 0x23, "SampleRateShading", 0x0, 0x0 }, // 132
  { CapabilityOperand, 0x24, "ImageRect", 0x0, 0x0 }, // 133
  { CapabilityOperand, 0x25, "SampledRect", 0x0, 0x0 }, // 134
  { CapabilityOperand, 0x26, "GenericPointer", 0x0, 0x0 }, // 135
  { CapabilityOperand, 0x27, "Int8", 0x0, 0x0 }, // 136
  { CapabilityOperand, 0x28, "InputAttachment", 0x0, 0x0 }, // 137
  { CapabilityOperand, 0x29, "SparseResidency", 0x0, 0x0 }, // 138
  { CapabilityOperand, 0x2A, "MinLod", 0x0, 0x0 }, // 139
  { CapabilityOperand, 0x2B, "Sampled1D", 0x0, 0x0 }, // 140
  { CapabilityOperand, 0x2C, "Image1D", 0x0, 0x0 }, // 141
  { CapabilityOperand, 0x2D, "SampledCubeArray", 0x0, 0x0 }, // 142
  { CapabilityOperand, 0x2E, "SampledBuffer", 0x0, 0x0 }, // 143
  { CapabilityOperand, 0x2F, "ImageBuffer", 0x0, 0x0 }, // 144
  { CapabilityOperand, 0x30, "ImageMSArray", 0x0, 0x0 }, // 145
  { CapabilityOperand, 0x31, "StorageImageExtendedFormats", 0x0, 0x0 }, // 146
  { CapabilityOperand, 0x32, "ImageQuery", 0x0, 0x0 }, // 147
  { CapabilityOperand, 0x33, "DerivativeControl", 0x0, 0x0 }, // 148
  { CapabilityOperand, 0x34, "InterpolationFunction", 0x0, 0x0 }, // 149
  { CapabilityOperand, 0x35, "TransformFeedback", 0x0, 0x0 }, // 150
  { CapabilityOperand, 0x36, "GeometryStreams", 0x0, 0x0 }, // 151
  { CapabilityOperand, 0x37, "StorageImageReadWithoutFormat", 0x0, 0x0 }, // 152
  { CapabilityOperand, 0x38, "StorageImageWriteWithoutFormat", 0x0, 0x0 }, // 153
  { CapabilityOperand, 0x39, "MultiViewport", 0x0, 0x0 }, // 154
  { CapabilityOperand, 0x3A, "SubgroupDispatch", 0x10100, 0x0 }, // 155
  { CapabilityOperand, 0x3B, "NamedBarrier", 0x10100, 0x0 }, // 156
  { CapabilityOperand, 0x3C, "PipeStorage", 0x10100, 0x0 }, // 157
  { CapabilityOperand, 0x3D, "GroupNonUniform", 0x10300, 0x0 }, // 158
  { CapabilityOperand, 0x3E, "GroupNonUniformVote", 0x10300, 0x0 }, // 159
  { CapabilityOperand, 0x3F, "GroupNonUniformArithmetic", 0x10300, 0x0 }, // 160
  { CapabilityOperand, 0x40, "GroupNonUniformBallot", 0x10300, 0x0 }, // 161
  { CapabilityOperand, 0x41, "GroupNonUniformShuffle", 0x10300, 0x0 }, // 162
  { CapabilityOperand, 0x42, "GroupNonUniformShuffleRelative", 0x10300, 0x0 }, // 163
  { CapabilityOperand, 0x43, "GroupNonUniformClustered", 0x10300, 0x0 }, // 164
  { CapabilityOperand, 0x44, "GroupNonUniformQuad", 0x10300, 0x0 }, // 165
  { CapabilityOperand, 0x1147, "SubgroupBallotKHR", 0x0, 0x0 }, // 166
  { CapabilityOperand, 0x114B, "DrawParameters", 0x10300, 0x0 }, // 167
  { CapabilityOperand, 0x114F, "SubgroupVoteKHR", 0x0, 0x0 }, // 168
  { CapabilityOperand, 0x1151, "StorageBuffer16BitAccess", 0x10300, 0x0 }, // 169
  { CapabilityOperand, 0x1152, "StorageUniform16", 0x10300, 0x0 }, // 170
  { CapabilityOperand, 0x1153, "StoragePushConstant16", 0x10300, 0x0 }, // 171
  { CapabilityOperand, 0x1154, "StorageInputOutput16", 0x10300, 0x0 }, // 172
  { CapabilityOperand, 0x1155, "DeviceGroup", 0x10300, 0x0 }, // 173
  { CapabilityOperand, 0x1157, "MultiView", 0x10300, 0x0 }, // 174
  { CapabilityOperand, 0x1159, "VariablePointersStorageBuffer", 0x10300, 0x0 }, // 175
  { CapabilityOperand, 0x115A, "VariablePointers", 0x10300, 0x0 }, // 176
  { CapabilityOperand, 0x115D, "AtomicStorageOps", 0x0, 0x0 }, // 177
  { CapabilityOperand, 0x115F, "SampleMaskPostDepthCoverage", 0x0, 0x0 }, // 178
  { CapabilityOperand, 0x1160, "StorageBuffer8BitAccess", 0x0, 0x0 }, // 179
  { CapabilityOperand, 0x1161, "UniformAndStorageBuffer8BitAccess", 0x0, 0x0 }, // 180
  { CapabilityOperand, 0x1162, "StoragePushConstant8", 0x0, 0x0 }, // 181
  { CapabilityOperand, 0x1170, "DenormPreserve", 0x10400, 0x0 }, // 182
  { CapabilityOperand, 0x1171, "DenormFlushToZero", 0x10400, 0x0 }, // 183
  { CapabilityOperand, 0x1172, "SignedZeroInfNanPreserve", 0x10400, 0x0 }, // 184
  { CapabilityOperand, 0x1173, "RoundingModeRTE", 0x10400, 0x0 }, // 185
  { CapabilityOperand, 0x1174, "RoundingModeRTZ", 0x10400, 0x0 }, // 186
  { CapabilityOperand, 0x1390, "Float16ImageAMD", 0x0, 0x0 }, // 187
  { CapabilityOperand, 0x1391, "ImageGatherBiasLodAMD", 0x0, 0x0 }, // 188
  { CapabilityOperand, 0x1392, "FragmentMaskAMD", 0x0, 0x0 }, // 189
  { CapabilityOperand, 0x1395, "StencilExportEXT", 0x0, 0x0 }, // 190
  { CapabilityOperand, 0x1397, "ImageReadWriteLodAMD", 0x0, 0x0 }, // 191
  { CapabilityOperand, 0x13BF, "ShaderClockKHR", 0x0, 0x0 }, // 192
  { CapabilityOperand, 0x13F8, "Int4TypeINTEL", 0x0, 0x0 }, // 193
  { CapabilityOperand, 0x13FA, "Int4CooperativeMatrixINTEL", 0x0, 0x0 }, // 194
  { CapabilityOperand, 0x13FC, "BFloat16TypeKHR", 0x0, 0x0 }, // 195
  { CapabilityOperand, 0x13FD, "BFloat16DotProductKHR", 0x0, 0x0 }, // 196
  { CapabilityOperand, 0x13FE, "BFloat16CooperativeMatrixKHR", 0x0, 0x0 }, // 197
  { CapabilityOperand, 0x1481, "SampleMaskOverrideCoverageNV", 0x0, 0x0 }, // 198
  { CapabilityOperand, 0x1483, "GeometryShaderPassthroughNV", 0x0, 0x0 }, // 199
  { CapabilityOperand, 0x1486, "ShaderViewportIndexLayerEXT", 0x0, 0x0 }, // 200
  { CapabilityOperand, 0x1487, "ShaderViewportMaskNV", 0x0, 0x0 }, // 201
  { CapabilityOperand, 0x148B, "ShaderStereoViewNV", 0x0, 0x0 }, // 202
  { CapabilityOperand, 0x148C, "PerViewAttributesNV", 0x0, 0x0 }, // 203
  { CapabilityOperand, 0x1491, "FragmentFullyCoveredEXT", 0x0, 0x0 }, // 204
  { CapabilityOperand, 0x1492, "MeshShadingNV", 0x0, 0x0 }, // 205
  { CapabilityOperand, 0x14A2, "ImageFootprintNV", 0x0, 0x0 }, // 206
  { CapabilityOperand, 0x14A4, "FragmentBarycentricNV", 0x0, 0x0 }, // 207
  { CapabilityOperand, 0x14A8, "ComputeDerivativeGroupQuadsNV", 0x0, 0x0 }, // 208
  { CapabilityOperand, 0x14AB, "FragmentDensityEXT", 0x0, 0x0 }, // 209
  { CapabilityOperand, 0x14B1, "GroupNonUniformPartitionedNV", 0x0, 0x0 }, // 210
  { CapabilityOperand, 0x14B5, "ShaderNonUniformEXT", 0x0, 0x0 }, // 211
  { CapabilityOperand, 0x14B6, "RuntimeDescriptorArrayEXT", 0x0, 0x0 }, // 212
  { CapabilityOperand, 0x14B7, "InputAttachmentArrayDynamicIndexingEXT", 0x0, 0x0 }, // 213
  { CapabilityOperand, 0x14B8, "UniformTexelBufferArrayDynamicIndexingEXT", 0x0, 0x0 }, // 214
  { CapabilityOperand, 0x14B9, "StorageTexelBufferArrayDynamicIndexingEXT", 0x0, 0x0 }, // 215
  { CapabilityOperand, 0x14BA, "UniformBufferArrayNonUniformIndexingEXT", 0x0, 0x0 }, // 216
  { CapabilityOperand, 0x14BB, "SampledImageArrayNonUniformIndexingEXT", 0x0, 0x0 }, // 217
  { CapabilityOperand, 0x14BC, "StorageBufferArrayNonUniformIndexingEXT", 0x0, 0x0 }, // 218
  { CapabilityOperand, 0x14BD, "StorageImageArrayNonUniformIndexingEXT", 0x0, 0x0 }, // 219
  { CapabilityOperand, 0x14BE, "InputAttachmentArrayNonUniformIndexingEXT", 0x0, 0x0 }, // 220
  { CapabilityOperand, 0x14BF, "UniformTexelBufferArrayNonUniformIndexingEXT", 0x0, 0x0 }, // 221
  { CapabilityOperand, 0x14C0, "StorageTexelBufferArrayNonUniformIndexingEXT", 0x0, 0x0 }, // 222
  { CapabilityOperand, 0x14DC, "RayTracingNV", 0x0, 0x0 }, // 223
  { CapabilityOperand, 0x14E1, "VulkanMemoryModelKHR", 0x0, 0x0 }, // 224
  { CapabilityOperand, 0x14E2, "VulkanMemoryModelDeviceScopeKHR", 0x0, 0x0 }, // 225
  { CapabilityOperand, 0x14E3, "PhysicalStorageBufferAddressesEXT", 0x0, 0x0 }, // 226
  { CapabilityOperand, 0x14E6, "ComputeDerivativeGroupLinearNV", 0x0, 0x0 }, // 227
  { CapabilityOperand, 0x14ED, "CooperativeMatrixNV", 0x0, 0x0 }, // 228
  { CapabilityOperand, 0x1503, "DemoteToHelperInvocation", 0x10600, 0x0 }, // 229
  { CapabilityOperand, 0x151C, "AtomicFloat16VectorNV", 0x0, 0x0 }, // 230
  { CapabilityOperand, 0x15C0, "SubgroupShuffleINTEL", 0x0, 0x0 }, // 231
  { CapabilityOperand, 0x15C1, "SubgroupBufferBlockIOINTEL", 0x0, 0x0 }, // 232
  { CapabilityOperand, 0x15C2, "SubgroupImageBlockIOINTEL", 0x0, 0x0 }, // 233
  { CapabilityOperand, 0x15CB, "SubgroupImageMediaBlockIOINTEL", 0x0, 0x0 }, // 234
  { CapabilityOperand, 0x15CE, "RoundToInfinityINTEL", 0x0, 0x0 }, // 235
  { CapabilityOperand, 0x15CF, "FloatingPointModeINTEL", 0x0, 0x0 }, // 236
  { CapabilityOperand, 0x15E3, "FunctionPointersINTEL", 0x0, 0x0 }, // 237
  { CapabilityOperand, 0x15E4, "IndirectReferencesINTEL", 0x0, 0x0 }, // 238
  { CapabilityOperand, 0x15E6, "AsmINTEL", 0x0, 0x0 }, // 239
  { CapabilityOperand, 0x15EC, "AtomicFloat32MinMaxEXT", 0x0, 0x0 }, // 240
  { CapabilityOperand, 0x15ED, "AtomicFloat64MinMaxEXT", 0x0, 0x0 }, // 241
  { CapabilityOperand, 0x15F0, "AtomicFloat16MinMaxEXT", 0x0, 0x0 }, // 242
  { CapabilityOperand, 0x15FD, "ExpectAssumeKHR", 0x0, 0x0 }, // 243
  { CapabilityOperand, 0x1640, "SubgroupAvcMotionEstimationINTEL", 0x0, 0x0 }, // 244
  { CapabilityOperand, 0x1641, "SubgroupAvcMotionEstimationIntraINTEL", 0x0, 0x0 }, // 245
  { CapabilityOperand, 0x1642, "SubgroupAvcMotionEstimationChromaINTEL", 0x0, 0x0 }, // 246
  { CapabilityOperand, 0x16B9, "VariableLengthArrayINTEL", 0x0, 0x0 }, // 247
  { CapabilityOperand, 0x16BD, "FunctionFloatControlINTEL", 0x0, 0x0 }, // 248
  { CapabilityOperand, 0x16D4, "ArbitraryPrecisionIntegersALTERA", 0x0, 0x0 }, // 249
  { CapabilityOperand, 0x16D5, "ArbitraryPrecisionFloatingPointALTERA", 0x0, 0x0 }, // 250
  { CapabilityOperand, 0x16FE, "UnstructuredLoopControlsINTEL", 0x0, 0x0 }, // 251
  { CapabilityOperand, 0x1704, "KernelAttributesINTEL", 0x0, 0x0 }, // 252
  { CapabilityOperand, 0x1716, "MemoryAccessAliasingINTEL", 0x0, 0x0 }, // 253
  { CapabilityOperand, 0x1722, "ArbitraryPrecisionFixedPointALTERA", 0x0, 0x0 }, // 254
  { CapabilityOperand, 0x172F, "USMStorageClassesINTEL", 0x0, 0x0 }, // 255
  { CapabilityOperand, 0x1739, "BlockingPipesALTERA", 0x0, 0x0 }, // 256
  { CapabilityOperand, 0x1780, "DotProductInputAll", 0x10600, 0x0 }, // 257
  { CapabilityOperand, 0x1781, "DotProductInput4x8Bit", 0x10600, 0x0 }, // 258
  { CapabilityOperand, 0x1782, "DotProductInput4x8BitPacked", 0x10600, 0x0 }, // 259
  { CapabilityOperand, 0x1783, "DotProduct", 0x10600, 0x0 }, // 260
  { CapabilityOperand, 0x1786, "CooperativeMatrixKHR", 0x0, 0x0 }, // 261
  { CapabilityOperand, 0x1789, "BitInstructions", 0x0, 0x0 }, // 262
  { CapabilityOperand, 0x178A, "GroupNonUniformRotateKHR", 0x0, 0x0 }, // 263
  { CapabilityOperand, 0x178D, "FloatControls2", 0x10200, 0x0 }, // 264
  { CapabilityOperand, 0x178E, "FmaKHR", 0x0, 0x0 }, // 265
  { CapabilityOperand, 0x1791, "AtomicFloat32AddEXT", 0x0, 0x0 }, // 266
  { CapabilityOperand, 0x1792, "AtomicFloat64AddEXT", 0x0, 0x0 }, // 267
  { CapabilityOperand, 0x17C9, "LongCompositesINTEL", 0x0, 0x0 }, // 268
  { CapabilityOperand, 0x17CE, "OptNoneEXT", 0x0, 0x0 }, // 269
  { CapabilityOperand, 0x17CE, "OptNoneINTEL", 0x0, 0x0 }, // 270
  { CapabilityOperand, 0x17CF, "AtomicFloat16AddEXT", 0x0, 0x0 }, // 271
  { CapabilityOperand, 0x17E3, "BFloat16ConversionINTEL", 0x0, 0x0 }, // 272
  { CapabilityOperand, 0x17FD, "SplitBarrierINTEL", 0x0, 0x0 }, // 273
  { CapabilityOperand, 0x1800, "ArithmeticFenceEXT", 0x0, 0x0 }, // 274
  { CapabilityOperand, 0x1819, "FPMaxErrorINTEL", 0x0, 0x0 }, // 275
  { CapabilityOperand, 0x182B, "GlobalVariableHostAccessINTEL", 0x0, 0x0 }, // 276
  { CapabilityOperand, 0x182C, "HostAccessINTEL", 0x0, 0x0 }, // 277
  { CapabilityOperand, 0x182D, "GlobalVariableFPGADecorationsINTEL", 0x0, 0x0 }, // 278
  { CapabilityOperand, 0x1830, "CooperativeMatrixCheckedInstructionsINTEL", 0x0, 0x0 }, // 279
  { CapabilityOperand, 0x1852, "BFloat16ArithmeticINTEL", 0x0, 0x0 }, // 280
  { CapabilityOperand, 0x1854, "Subgroup2DBlockIOINTEL", 0x0, 0x0 }, // 281
  { CapabilityOperand, 0x1855, "Subgroup2DBlockTransformINTEL", 0x0, 0x0 }, // 282
  { CapabilityOperand, 0x1856, "Subgroup2DBlockTransposeINTEL", 0x0, 0x0 }, // 283
  { CapabilityOperand, 0x185C, "SubgroupMatrixMultiplyAccumulateINTEL", 0x0, 0x0 }, // 284
  { CapabilityOperand, 0x1861, "TernaryBitwiseFunctionINTEL", 0x0, 0x0 }, // 285
  { CapabilityOperand, 0x186F, "AtomicBFloat16AddINTEL", 0x0, 0x0 }, // 286
  { CapabilityOperand, 0x1870, "AtomicBFloat16MinMaxINTEL", 0x0, 0x0 }, // 287
  { CapabilityOperand, 0x1871, "PredicatedIOINTEL", 0x0, 0x0 }, // 288
  { CapabilityOperand, 0x1874, "AtomicInt16CompareExchangeINTEL", 0x0, 0x0 }, // 289
  { CapabilityOperand, 0x1875, "Int16AtomicsINTEL", 0x0, 0x0 }, // 290
  { CapabilityOperand, 0x1876, "AtomicBFloat16LoadStoreINTEL", 0x0, 0x0 }, // 291
  { CapabilityOperand, 0x1900, "GroupUniformArithmeticKHR", 0x0, 0x0 }, // 292
  { CapabilityOperand, 0x190B, "CooperativeMatrixPrefetchINTEL", 0x0, 0x0 }, // 293
  { CapabilityOperand, 0x1919, "TensorFloat32RoundingINTEL", 0x0, 0x0 }, // 294
  { CapabilityOperand, 0x191B, "MaskedGatherScatterINTEL", 0x0, 0x0 }, // 295
  { CapabilityOperand, 0x1922, "PackedCooperativeMatrixINTEL", 0x0, 0x0 }, // 296
  { CapabilityOperand, 0x1923, "CooperativeMatrixInvocationInstructionsINTEL", 0x0, 0x0 }, // 297
  { CapabilityOperand, 0x1924, "CooperativeMatrixTF32ComponentTypeINTEL", 0x0, 0x0 }, // 298
  { CapabilityOperand, 0x1925, "CooperativeMatrixBFloat16ComponentTypeINTEL", 0x0, 0x0 }, // 299
  { CapabilityOperand, 0x1929, "CacheControlsINTEL", 0x0, 0x0 }, // 300
  { CapabilityOperand, 0x1980, "BindlessImagesINTEL", 0x0, 0x0 }, // 301
  { CooperativeMatrixLayoutOperand, 0x0, "RowMajorKHR", 0x0, 0x0 }, // 302
  { CooperativeMatrixLayoutOperand, 0x1, "ColumnMajorKHR", 0x0, 0x0 }, // 303
  { CooperativeMatrixLayoutOperand, 0x2, "PackedINTEL", 0x0, 0x0 }, // 304
  { CooperativeMatrixOperandsOperand, 0x0, "NoneKHR", 0x0, 0x0 }, // 305
  { CooperativeMatrixOperandsOperand, 0x1, "MatrixASignedComponentsKHR", 0x0, 0x0 }, // 306
  { CooperativeMatrixOperandsOperand, 0x2, "MatrixBSignedComponentsKHR", 0x0, 0x0 }, // 307
  { CooperativeMatrixOperandsOperand, 0x4, "MatrixCSignedComponentsKHR", 0x0, 0x0 }, // 308
  { CooperativeMatrixOperandsOperand, 0x8, "MatrixResultSignedComponentsKHR", 0x0, 0x0 }, // 309
  { CooperativeMatrixOperandsOperand, 0x10, "SaturatingAccumulationKHR", 0x0, 0x0 }, // 310
  { CooperativeMatrixOperandsOperand, 0x20, "MatrixAAndBTF32ComponentsINTEL", 0x0, 0x0 }, // 311
  { CooperativeMatrixOperandsOperand, 0x40, "MatrixAAndBBFloat16ComponentsINTEL", 0x0, 0x0 }, // 312
  { CooperativeMatrixOperandsOperand, 0x80, "MatrixCBFloat16ComponentsINTEL", 0x0, 0x0 }, // 313
  { CooperativeMatrixOperandsOperand, 0x100, "MatrixResultBFloat16ComponentsINTEL", 0x0, 0x0 }, // 314
  { DecorationOperand, 0x0, "RelaxedPrecision", 0x0, 0x0 }, // 315
  { DecorationOperand, 0x1, "SpecId", 0x0, 0x0 }, // 316
  { DecorationOperand, 0x2, "Block", 0x0, 0x0 }, // 317
  { DecorationOperand, 0x3, "BufferBlock", 0x0, 0x0 }, // 318
  { DecorationOperand, 0x4, "RowMajor", 0x0, 0x0 }, // 319
  { DecorationOperand, 0x5, "ColMajor", 0x0, 0x0 }, // 320
  { DecorationOperand, 0x6, "ArrayStride", 0x0, 0x0 }, // 321
  { DecorationOperand, 0x7, "MatrixStride", 0x0, 0x0 }, // 322
  { DecorationOperand, 0x8, "GLSLShared", 0x0, 0x0 }, // 323
  { DecorationOperand, 0x9, "GLSLPacked", 0x0, 0x0 }, // 324
  { DecorationOperand, 0xA, "CPacked", 0x0, 0x0 }, // 325
  { DecorationOperand, 0xB, "BuiltIn", 0x0, 0x0 }, // 326
  { DecorationOperand, 0xD, "NoPerspective", 0x0, 0x0 }, // 327
  { DecorationOperand, 0xE, "Flat", 0x0, 0x0 }, // 328
  { DecorationOperand, 0xF, "Patch", 0x0, 0x0 }, // 329
  { DecorationOperand, 0x10, "Centroid", 0x0, 0x0 }, // 330
  { DecorationOperand, 0x11, "Sample", 0x0, 0x0 }, // 331
  { DecorationOperand, 0x12, "Invariant", 0x0, 0x0 }, // 332
  { DecorationOperand, 0x13, "Restrict", 0x0, 0x0 }, // 333
  { DecorationOperand, 0x14, "Aliased", 0x0, 0x0 }, // 334
  { DecorationOperand, 0x15, "Volatile", 0x0, 0x0 }, // 335
  { DecorationOperand, 0x16, "Constant", 0x0, 0x0 }, // 336
  { DecorationOperand, 0x17, "Coherent", 0x0, 0x0 }, // 337
  { DecorationOperand, 0x18, "NonWritable", 0x0, 0x0 }, // 338
  { DecorationOperand, 0x19, "NonReadable", 0x0, 0x0 }, // 339
  { DecorationOperand, 0x1A, "Uniform", 0x0, 0x0 }, // 340
  { DecorationOperand, 0x1B, "UniformId", 0x0, 0x0 }, // 341
  { DecorationOperand, 0x1C, "SaturatedConversion", 0x0, 0x0 }, // 342
  { DecorationOperand, 0x1D, "Stream", 0x0, 0x0 }, // 343
  { DecorationOperand, 0x1E, "Location", 0x0, 0x0 }, // 344
  { DecorationOperand, 0x1F, "Component", 0x0, 0x0 }, // 345
  { DecorationOperand, 0x20, "Index", 0x0, 0x0 }, // 346
  { DecorationOperand, 0x21, "Binding", 0x0, 0x0 }, // 347
  { DecorationOperand, 0x22, "DescriptorSet", 0x0, 0x0 }, // 348
  { DecorationOperand, 0x23, "Offset", 0x0, 0x0 }, // 349
  { DecorationOperand, 0x24, "XfbBuffer", 0x0, 0x0 }, // 350
  { DecorationOperand, 0x25, "XfbStride", 0x0, 0x0 }, // 351
  { DecorationOperand, 0x26, "FuncParamAttr", 0x0, 0x0 }, // 352
  { DecorationOperand, 0x27, "FPRoundingMode", 0x0, 0x0 }, // 353
  { DecorationOperand, 0x28, "FPFastMathMode", 0x0, 0x0 }, // 354
  { DecorationOperand, 0x29, "LinkageAttributes", 0x0, 0x0 }, // 355
  { DecorationOperand, 0x2A, "NoContraction", 0x0, 0x0 }, // 356
  { DecorationOperand, 0x2B, "InputAttachmentIndex", 0x0, 0x0 }, // 357
  { DecorationOperand, 0x2C, "Alignment", 0x0, 0x0 }, // 358
  { DecorationOperand, 0x2D, "MaxByteOffset", 0x0, 0x0 }, // 359
  { DecorationOperand, 0x2E, "AlignmentId", 0x0, 0x0 }, // 360
  { DecorationOperand, 0x2F, "MaxByteOffsetId", 0x0, 0x0 }, // 361
  { DecorationOperand, 0x1175, "NoSignedWrap", 0x10400, 0x0 }, // 362
  { DecorationOperand, 0x1176, "NoUnsignedWrap", 0x10400, 0x0 }, // 363
  { DecorationOperand, 0x1387, "ExplicitInterpAMD", 0x0, 0x0 }, // 364
  { DecorationOperand, 0x1480, "OverrideCoverageNV", 0x0, 0x0 }, // 365
  { DecorationOperand, 0x1482, "PassthroughNV", 0x0, 0x0 }, // 366
  { DecorationOperand, 0x1484, "ViewportRelativeNV", 0x0, 0x0 }, // 367
  { DecorationOperand, 0x1488, "SecondaryViewportRelativeNV", 0x0, 0x0 }, // 368
  { DecorationOperand, 0x1497, "PerPrimitiveNV", 0x0, 0x0 }, // 369
  { DecorationOperand, 0x1498, "PerViewNV", 0x0, 0x0 }, // 370
  { DecorationOperand, 0x1499, "PerVertexNV", 0x0, 0x0 }, // 371
  { DecorationOperand, 0x14B4, "NonUniformEXT", 0x0, 0x0 }, // 372
  { DecorationOperand, 0x14EB, "RestrictPointerEXT", 0x0, 0x0 }, // 373
  { DecorationOperand, 0x14EC, "AliasedPointerEXT", 0x0, 0x0 }, // 374
  { DecorationOperand, 0x15E2, "ReferencedIndirectlyINTEL", 0x0, 0x0 }, // 375
  { DecorationOperand, 0x15E7, "ClobberINTEL", 0x0, 0x0 }, // 376
  { DecorationOperand, 0x15E8, "SideEffectsINTEL", 0x0, 0x0 }, // 377
  { DecorationOperand, 0x1602, "CountBuffer", 0x0, 0x0 }, // 378
  { DecorationOperand, 0x1603, "UserSemantic", 0x0, 0x0 }, // 379
  { DecorationOperand, 0x16BE, "FunctionRoundingModeINTEL", 0x0, 0x0 }, // 380
  { DecorationOperand, 0x16BF, "FunctionDenormModeINTEL", 0x0, 0x0 }, // 381
  { DecorationOperand, 0x171A, "AliasScopeINTEL", 0x0, 0x0 }, // 382
  { DecorationOperand, 0x171B, "NoAliasINTEL", 0x0, 0x0 }, // 383
  { DecorationOperand, 0x17C0, "FunctionFloatingPointModeINTEL", 0x0, 0x0 }, // 384
  { DecorationOperand, 0x181A, "FPMaxErrorDecorationINTEL", 0x0, 0x0 }, // 385
  { DecorationOperand, 0x182C, "HostAccessINTEL", 0x0, 0x0 }, // 386
  { DecorationOperand, 0x182E, "InitModeINTEL", 0x0, 0x0 }, // 387
  { DecorationOperand, 0x182F, "ImplementInRegisterMapINTEL", 0x0, 0x0 }, // 388
  { DecorationOperand, 0x1909, "ArgumentAttributeINTEL", 0x0, 0x0 }, // 389
  { DecorationOperand, 0x192A, "CacheControlLoadINTEL", 0x0, 0x0 }, // 390
  { DecorationOperand, 0x192B, "CacheControlStoreINTEL", 0x0, 0x0 }, // 391
  { DimOperand, 0x0, "1D", 0x0, 0x0 }, // 392
  { DimOperand, 0x1, "2D", 0x0, 0x0 }, // 393
  { DimOperand, 0x2, "3D", 0x0, 0x0 }, // 394
  { DimOperand, 0x3, "Cube", 0x0, 0x0 }, // 395
  { DimOperand, 0x4, "Rect", 0x0, 0x0 }, // 396
  { DimOperand, 0x5, "Buffer", 0x0, 0x0 }, // 397
  { DimOperand, 0x6, "SubpassData", 0x0, 0x0 }, // 398
  { ExecutionModeOperand, 0x0, "Invocations", 0x0, 0x0 }, // 399
  { ExecutionModeOperand, 0x1, "SpacingEqual", 0x0, 0x0 }, // 400
  { ExecutionModeOperand, 0x2, "SpacingFractionalEven", 0x0, 0x0 }, // 401
  { ExecutionModeOperand, 0x3, "SpacingFractionalOdd", 0x0, 0x0 }, // 402
  { ExecutionModeOperand, 0x4, "VertexOrderCw", 0x0, 0x0 }, // 403
  { ExecutionModeOperand, 0x5, "VertexOrderCcw", 0x0, 0x0 }, // 404
  { ExecutionModeOperand, 0x6, "PixelCenterInteger", 0x0, 0x0 }, // 405
  { ExecutionModeOperand, 0x7, "OriginUpperLeft", 0x0, 0x0 }, // 406
  { ExecutionModeOperand, 0x8, "OriginLowerLeft", 0x0, 0x0 }, // 407
  { ExecutionModeOperand, 0x9, "EarlyFragmentTests", 0x0, 0x0 }, // 408
  { ExecutionModeOperand, 0xA, "PointMode", 0x0, 0x0 }, // 409
  { ExecutionModeOperand, 0xB, "Xfb", 0x0, 0x0 }, // 410
  { ExecutionModeOperand, 0xC, "DepthReplacing", 0x0, 0x0 }, // 411
  { ExecutionModeOperand, 0xE, "DepthGreater", 0x0, 0x0 }, // 412
  { ExecutionModeOperand, 0xF, "DepthLess", 0x0, 0x0 }, // 413
  { ExecutionModeOperand, 0x10, "DepthUnchanged", 0x0, 0x0 }, // 414
  { ExecutionModeOperand, 0x11, "LocalSize", 0x0, 0x0 }, // 415
  { ExecutionModeOperand, 0x12, "LocalSizeHint", 0x0, 0x0 }, // 416
  { ExecutionModeOperand, 0x13, "InputPoints", 0x0, 0x0 }, // 417
  { ExecutionModeOperand, 0x14, "InputLines", 0x0, 0x0 }, // 418
  { ExecutionModeOperand, 0x15, "InputLinesAdjacency", 0x0, 0x0 }, // 419
  { ExecutionModeOperand, 0x16, "Triangles", 0x0, 0x0 }, // 420
  { ExecutionModeOperand, 0x17, "InputTrianglesAdjacency", 0x0, 0x0 }, // 421
  { ExecutionModeOperand, 0x18, "Quads", 0x0, 0x0 }, // 422
  { ExecutionModeOperand, 0x19, "Isolines", 0x0, 0x0 }, // 423
  { ExecutionModeOperand, 0x1A, "OutputVertices", 0x0, 0x0 }, // 424
  { ExecutionModeOperand, 0x1B, "OutputPoints", 0x0, 0x0 }, // 425
  { ExecutionModeOperand, 0x1C, "OutputLineStrip", 0x0, 0x0 }, // 426
  { ExecutionModeOperand, 0x1D, "OutputTriangleStrip", 0x0, 0x0 }, // 427
  { ExecutionModeOperand, 0x1E, "VecTypeHint", 0x0, 0x0 }, // 428
  { ExecutionModeOperand, 0x1F, "ContractionOff", 0x0, 0x0 }, // 429
  { ExecutionModeOperand, 0x21, "Initializer", 0x0, 0x0 }, // 430
  { ExecutionModeOperand, 0x22, "Finalizer", 0x0, 0x0 }, // 431
  { ExecutionModeOperand, 0x23, "SubgroupSize", 0x0, 0x0 }, // 432
  { ExecutionModeOperand, 0x24, "SubgroupsPerWorkgroup", 0x0, 0x0 }, // 433
  { ExecutionModeOperand, 0x25, "SubgroupsPerWorkgroupId", 0x0, 0x0 }, // 434
  { ExecutionModeOperand, 0x26, "LocalSizeId", 0x0, 0x0 }, // 435
  { ExecutionModeOperand, 0x27, "LocalSizeHintId", 0x0, 0x0 }, // 436
  { ExecutionModeOperand, 0x115E, "PostDepthCoverage", 0x0, 0x0 }, // 437
  { ExecutionModeOperand, 0x116B, "DenormPreserve", 0x0, 0x0 }, // 438
  { ExecutionModeOperand, 0x116C, "DenormFlushToZero", 0x0, 0x0 }, // 439
  { ExecutionModeOperand, 0x116D, "SignedZeroInfNanPreserve", 0x0, 0x0 }, // 440
  { ExecutionModeOperand, 0x116E, "RoundingModeRTE", 0x0, 0x0 }, // 441
  { ExecutionModeOperand, 0x116F, "RoundingModeRTZ", 0x0, 0x0 }, // 442
  { ExecutionModeOperand, 0x13A3, "StencilRefReplacingEXT", 0x0, 0x0 }, // 443
  { ExecutionModeOperand, 0x1495, "OutputLinesNV", 0x0, 0x0 }, // 444
  { ExecutionModeOperand, 0x14A9, "DerivativeGroupQuadsNV", 0x0, 0x0 }, // 445
  { ExecutionModeOperand, 0x14AA, "DerivativeGroupLinearNV", 0x0, 0x0 }, // 446
  { ExecutionModeOperand, 0x14B2, "OutputTrianglesNV", 0x0, 0x0 }, // 447
  { ExecutionModeOperand, 0x15F4, "RoundingModeRTPINTEL", 0x0, 0x0 }, // 448
  { ExecutionModeOperand, 0x15F5, "RoundingModeRTNINTEL", 0x0, 0x0 }, // 449
  { ExecutionModeOperand, 0x15F6, "FloatingPointModeALTINTEL", 0x0, 0x0 }, // 450
  { ExecutionModeOperand, 0x15F7, "FloatingPointModeIEEEINTEL", 0x0, 0x0 }, // 451
  { ExecutionModeOperand, 0x1705, "MaxWorkgroupSizeINTEL", 0x0, 0x0 }, // 452
  { ExecutionModeOperand, 0x1787, "MaximallyReconvergesKHR", 0x0, 0x0 }, // 453
  { ExecutionModeOperand, 0x178C, "FPFastMathDefault", 0x0, 0x0 }, // 454
  { ExecutionModelOperand, 0x0, "Vertex", 0x0, 0x0 }, // 455
  { ExecutionModelOperand, 0x1, "TessellationControl", 0x0, 0x0 }, // 456
  { ExecutionModelOperand, 0x2, "TessellationEvaluation", 0x0, 0x0 }, // 457
  { ExecutionModelOperand, 0x3, "Geometry", 0x0, 0x0 }, // 458
  { ExecutionModelOperand, 0x4, "Fragment", 0x0, 0x0 }, // 459
  { ExecutionModelOperand, 0x5, "GLCompute", 0x0, 0x0 }, // 460
  { ExecutionModelOperand, 0x6, "Kernel", 0x0, 0x0 }, // 461
  { ExecutionModelOperand, 0x1493, "TaskNV", 0x0, 0x0 }, // 462
  { ExecutionModelOperand, 0x1494, "MeshNV", 0x0, 0x0 }, // 463
  { ExecutionModelOperand, 0x14C1, "RayGenerationNV", 0x0, 0x0 }, // 464
  { ExecutionModelOperand, 0x14C2, "IntersectionNV", 0x0, 0x0 }, // 465
  { ExecutionModelOperand, 0x14C3, "AnyHitNV", 0x0, 0x0 }, // 466
  { ExecutionModelOperand, 0x14C4, "ClosestHitNV", 0x0, 0x0 }, // 467
  { ExecutionModelOperand, 0x14C5, "MissNV", 0x0, 0x0 }, // 468
  { ExecutionModelOperand, 0x14C6, "CallableNV", 0x0, 0x0 }, // 469
  { ExtensionOperand, 0x1, "SPV_AMD_shader_explicit_vertex_parameter", 0x0, 0x0 }, // 470
  { ExtensionOperand, 0x2, "SPV_AMD_shader_trinary_minmax_extension", 0x0, 0x0 }, // 471
  { ExtensionOperand, 0x3, "SPV_AMD_gcn_shader", 0x0, 0x0 }, // 472
  { ExtensionOperand, 0x4, "SPV_KHR_shader_ballot", 0x0, 0x0 }, // 473
  { ExtensionOperand, 0x5, "SPV_AMD_shader_ballot", 0x0, 0x0 }, // 474
  { ExtensionOperand, 0x6, "SPV_AMD_gpu_shader_half_float", 0x0, 0x0 }, // 475
  { ExtensionOperand, 0x7, "SPV_KHR_shader_draw_parameters", 0x0, 0x0 }, // 476
  { ExtensionOperand, 0x8, "SPV_KHR_subgroup_vote", 0x0, 0x0 }, // 477
  { ExtensionOperand, 0x9, "SPV_KHR_16bit_storage", 0x0, 0x0 }, // 478
  { ExtensionOperand, 0xA, "SPV_KHR_device_group", 0x0, 0x0 }, // 479
  { ExtensionOperand, 0xB, "SPV_KHR_multiview", 0x0, 0x0 }, // 480
  { ExtensionOperand, 0xC, "SPV_NVX_multiview_per_view_attributes", 0x0, 0x0 }, // 481
  { ExtensionOperand, 0xD, "SPV_NV_viewport_array2", 0x0, 0x0 }, // 482
  { ExtensionOperand, 0xE, "SPV_NV_stereo_view_rendering", 0x0, 0x0 }, // 483
  { ExtensionOperand, 0xF, "SPV_NV_sample_mask_override_coverage", 0x0, 0x0 }, // 484
  { ExtensionOperand, 0x10, "SPV_NV_geometry_shader_passthrough", 0x0, 0x0 }, // 485
  { ExtensionOperand, 0x11, "SPV_AMD_texture_gather_bias_lod", 0x0, 0x0 }, // 486
  { ExtensionOperand, 0x12, "SPV_KHR_storage_buffer_storage_class", 0x0, 0x0 }, // 487
  { ExtensionOperand, 0x13, "SPV_KHR_variable_pointers", 0x0, 0x0 }, // 488
  { ExtensionOperand, 0x14, "SPV_AMD_gpu_shader_int16", 0x0, 0x0 }, // 489
  { ExtensionOperand, 0x15, "SPV_KHR_post_depth_coverage", 0x0, 0x0 }, // 490
  { ExtensionOperand, 0x16, "SPV_KHR_shader_atomic_counter_ops", 0x0, 0x0 }, // 491
  { ExtensionOperand, 0x17, "SPV_EXT_shader_stencil_export", 0x0, 0x0 }, // 492
  { ExtensionOperand, 0x18, "SPV_EXT_shader_viewport_index_layer", 0x0, 0x0 }, // 493
  { ExtensionOperand, 0x19, "SPV_AMD_shader_image_load_store_lod", 0x0, 0x0 }, // 494
  { ExtensionOperand, 0x1A, "SPV_AMD_shader_fragment_mask", 0x0, 0x0 }, // 495
  { ExtensionOperand, 0x1B, "SPV_EXT_fragment_fully_covered", 0x0, 0x0 }, // 496
  { ExtensionOperand, 0x1C, "SPV_AMD_gpu_shader_half_float_fetch", 0x0, 0x0 }, // 497
  { ExtensionOperand, 0x1D, "SPV_GOOGLE_decorate_string", 0x0, 0x0 }, // 498
  { ExtensionOperand, 0x1E, "SPV_GOOGLE_hlsl_functionality1", 0x0, 0x0 }, // 499
  { ExtensionOperand, 0x1F, "SPV_NV_shader_subgroup_partitioned", 0x0, 0x0 }, // 500
  { ExtensionOperand, 0x20, "SPV_EXT_descriptor_indexing", 0x0, 0x0 }, // 501
  { ExtensionOperand, 0x21, "SPV_KHR_8bit_storage", 0x0, 0x0 }, // 502
  { ExtensionOperand, 0x22, "SPV_KHR_vulkan_memory_model", 0x0, 0x0 }, // 503
  { ExtensionOperand, 0x23, "SPV_NV_ray_tracing", 0x0, 0x0 }, // 504
  { ExtensionOperand, 0x24, "SPV_NV_compute_shader_derivatives", 0x0, 0x0 }, // 505
  { ExtensionOperand, 0x25, "SPV_NV_fragment_shader_barycentric", 0x0, 0x0 }, // 506
  { ExtensionOperand, 0x26, "SPV_NV_mesh_shader", 0x0, 0x0 }, // 507
  { ExtensionOperand, 0x27, "SPV_NV_shader_image_footprint", 0x0, 0x0 }, // 508
  { ExtensionOperand, 0x28, "SPV_NV_shading_rate", 0x0, 0x0 }, // 509
  { ExtensionOperand, 0x29, "SPV_INTEL_subgroups", 0x0, 0x0 }, // 510
  { ExtensionOperand, 0x2A, "SPV_INTEL_media_block_io", 0x0, 0x0 }, // 511
  { ExtensionOperand, 0x2C, "SPV_EXT_fragment_invocation_density", 0x0, 0x0 }, // 512
  { ExtensionOperand, 0x2D, "SPV_KHR_no_integer_wrap_decoration", 0x0, 0x0 }, // 513
  { ExtensionOperand, 0x2E, "SPV_KHR_float_controls", 0x0, 0x0 }, // 514
  { ExtensionOperand, 0x2F, "SPV_EXT_physical_storage_buffer", 0x0, 0x0 }, // 515
  { ExtensionOperand, 0x30, "SPV_INTEL_fpga_memory_attributes", 0x0, 0x0 }, // 516
  { ExtensionOperand, 0x31, "SPV_NV_cooperative_matrix", 0x0, 0x0 }, // 517
  { ExtensionOperand, 0x32, "SPV_INTEL_shader_integer_functions2", 0x0, 0x0 }, // 518
  { ExtensionOperand, 0x33, "SPV_INTEL_fpga_loop_controls", 0x0, 0x0 }, // 519
  { ExtensionOperand, 0x34, "SPV_EXT_fragment_shader_interlock", 0x0, 0x0 }, // 520
  { ExtensionOperand, 0x35, "SPV_NV_shader_sm_builtins", 0x0, 0x0 }, // 521
  { ExtensionOperand, 0x36, "SPV_KHR_shader_clock", 0x0, 0x0 }, // 522
  { ExtensionOperand, 0x37, "SPV_INTEL_unstructured_loop_controls", 0x0, 0x0 }, // 523
  { ExtensionOperand, 0x38, "SPV_EXT_demote_to_helper_invocation", 0x0, 0x0 }, // 524
  { ExtensionOperand, 0x39, "SPV_INTEL_fpga_reg", 0x0, 0x0 }, // 525
  { ExtensionOperand, 0x3A, "SPV_ALTERA_blocking_pipes", 0x0, 0x0 }, // 526
  { ExtensionOperand, 0x3B, "SPV_GOOGLE_user_type", 0x0, 0x0 }, // 527
  { ExtensionOperand, 0x3C, "SPV_KHR_physical_storage_buffer", 0x0, 0x0 }, // 528
  { ExtensionOperand, 0x3D, "SPV_INTEL_kernel_attributes", 0x0, 0x0 }, // 529
  { ExtensionOperand, 0x3E, "SPV_KHR_non_semantic_info", 0x0, 0x0 }, // 530
  { ExtensionOperand, 0x3F, "SPV_INTEL_io_pipes", 0x0, 0x0 }, // 531
  { ExtensionOperand, 0x40, "SPV_KHR_ray_tracing", 0x0, 0x0 }, // 532
  { ExtensionOperand, 0x41, "SPV_KHR_ray_query", 0x0, 0x0 }, // 533
  { ExtensionOperand, 0x42, "SPV_INTEL_fpga_memory_accesses", 0x0, 0x0 }, // 534
  { ExtensionOperand, 0x43, "SPV_ALTERA_arbitrary_precision_integers", 0x0, 0x0 }, // 535
  { ExtensionOperand, 0x44, "SPV_EXT_shader_atomic_float_add", 0x0, 0x0 }, // 536
  { ExtensionOperand, 0x45, "SPV_KHR_terminate_invocation", 0x0, 0x0 }, // 537
  { ExtensionOperand, 0x46, "SPV_KHR_fragment_shading_rate", 0x0, 0x0 }, // 538
  { ExtensionOperand, 0x47, "SPV_EXT_shader_image_int64", 0x0, 0x0 }, // 539
  { ExtensionOperand, 0x48, "SPV_INTEL_fp_fast_math_mode", 0x0, 0x0 }, // 540
  { ExtensionOperand, 0x49, "SPV_INTEL_fpga_cluster_attributes", 0x0, 0x0 }, // 541
  { ExtensionOperand, 0x4A, "SPV_INTEL_loop_fuse", 0x0, 0x0 }, // 542
  { ExtensionOperand, 0x4B, "SPV_EXT_shader_atomic_float_min_max", 0x0, 0x0 }, // 543
  { ExtensionOperand, 0x4C, "SPV_KHR_workgroup_memory_explicit_layout", 0x0, 0x0 }, // 544
  { ExtensionOperand, 0x4D, "SPV_KHR_linkonce_odr", 0x0, 0x0 }, // 545
  { ExtensionOperand, 0x4E, "SPV_KHR_expect_assume", 0x0, 0x0 }, // 546
  { ExtensionOperand, 0x4F, "SPV_INTEL_fpga_dsp_control", 0x0, 0x0 }, // 547
  { ExtensionOperand, 0x50, "SPV_NV_bindless_texture", 0x0, 0x0 }, // 548
  { ExtensionOperand, 0x51, "SPV_INTEL_fpga_invocation_pipelining_attributes", 0x0, 0x0 }, // 549
  { ExtensionOperand, 0x52, "SPV_KHR_subgroup_uniform_control_flow", 0x0, 0x0 }, // 550
  { ExtensionOperand, 0x53, "SPV_HUAWEI_subpass_shading", 0x0, 0x0 }, // 551
  { ExtensionOperand, 0x54, "SPV_KHR_integer_dot_product", 0x0, 0x0 }, // 552
  { ExtensionOperand, 0x55, "SPV_EXT_shader_atomic_float16_add", 0x0, 0x0 }, // 553
  { ExtensionOperand, 0x56, "SPV_INTEL_runtime_aligned", 0x0, 0x0 }, // 554
  { ExtensionOperand, 0x57, "SPV_KHR_bit_instructions", 0x0, 0x0 }, // 555
  { ExtensionOperand, 0x58, "SPV_NV_ray_tracing_motion_blur", 0x0, 0x0 }, // 556
  { ExtensionOperand, 0x59, "SPV_KHR_uniform_group_instructions", 0x0, 0x0 }, // 557
  { ExtensionOperand, 0x5A, "SPV_KHR_subgroup_rotate", 0x0, 0x0 }, // 558
  { ExtensionOperand, 0x5B, "SPV_INTEL_split_barrier", 0x0, 0x0 }, // 559
  { ExtensionOperand, 0x5C, "SPV_KHR_ray_cull_mask", 0x0, 0x0 }, // 560
  { ExtensionOperand, 0x5D, "SPV_KHR_fragment_shader_barycentric", 0x0, 0x0 }, // 561
  { ExtensionOperand, 0x5E, "SPV_EXT_relaxed_printf_string_address_space", 0x0, 0x0 }, // 562
  { ExtensionOperand, 0x60, "SPV_EXT_mesh_shader", 0x0, 0x0 }, // 563
  { ExtensionOperand, 0x61, "SPV_ARM_core_builtins", 0x0, 0x0 }, // 564
  { ExtensionOperand, 0x62, "SPV_EXT_opacity_micromap", 0x0, 0x0 }, // 565
  { ExtensionOperand, 0x63, "SPV_NV_shader_invocation_reorder", 0x0, 0x0 }, // 566
  { ExtensionOperand, 0x64, "SPV_INTEL_usm_storage_classes", 0x0, 0x0 }, // 567
  { ExtensionOperand, 0x65, "SPV_INTEL_fpga_latency_control", 0x0, 0x0 }, // 568
  { ExtensionOperand, 0x66, "SPV_INTEL_fpga_argument_interfaces", 0x0, 0x0 }, // 569
  { ExtensionOperand, 0x67, "SPV_INTEL_optnone", 0x0, 0x0 }, // 570
  { ExtensionOperand, 0x68, "SPV_INTEL_function_pointers", 0x0, 0x0 }, // 571
  { ExtensionOperand, 0x69, "SPV_INTEL_variable_length_array", 0x0, 0x0 }, // 572
  { ExtensionOperand, 0x6A, "SPV_INTEL_bfloat16_conversion", 0x0, 0x0 }, // 573
  { ExtensionOperand, 0x6B, "SPV_INTEL_inline_assembly", 0x0, 0x0 }, // 574
  { ExtensionOperand, 0x6C, "SPV_INTEL_cache_controls", 0x0, 0x0 }, // 575
  { ExtensionOperand, 0x6D, "SPV_INTEL_global_variable_host_access", 0x0, 0x0 }, // 576
  { ExtensionOperand, 0x6E, "SPV_INTEL_global_variable_fpga_decorations", 0x0, 0x0 }, // 577
  { ExtensionOperand, 0x6F, "SPV_KHR_cooperative_matrix", 0x0, 0x0 }, // 578
  { ExtensionOperand, 0x70, "SPV_EXT_arithmetic_fence", 0x0, 0x0 }, // 579
  { ExtensionOperand, 0x71, "SPV_EXT_optnone", 0x0, 0x0 }, // 580
  { ExtensionOperand, 0x72, "SPV_INTEL_joint_matrix", 0x0, 0x0 }, // 581
  { ExtensionOperand, 0x73, "SPV_INTEL_float_controls2", 0x0, 0x0 }, // 582
  { ExtensionOperand, 0x74, "SPV_INTEL_bindless_images", 0x0, 0x0 }, // 583
  { ExtensionOperand, 0x75, "SPV_INTEL_long_composites", 0x0, 0x0 }, // 584
  { ExtensionOperand, 0x76, "SPV_INTEL_memory_access_aliasing", 0x0, 0x0 }, // 585
  { ExtensionOperand, 0x77, "SPV_INTEL_fp_max_error", 0x0, 0x0 }, // 586
  { ExtensionOperand, 0x78, "SPV_INTEL_ternary_bitwise_function", 0x0, 0x0 }, // 587
  { ExtensionOperand, 0x79, "SPV_INTEL_subgroup_matrix_multiply_accumulate", 0x0, 0x0 }, // 588
  { ExtensionOperand, 0x7A, "SPV_INTEL_2d_block_io", 0x0, 0x0 }, // 589
  { ExtensionOperand, 0x7B, "SPV_INTEL_int4", 0x0, 0x0 }, // 590
  { ExtensionOperand, 0x7C, "SPV_KHR_float_controls2", 0x0, 0x0 }, // 591
  { ExtensionOperand, 0x7D, "SPV_INTEL_tensor_float32_conversion", 0x0, 0x0 }, // 592
  { ExtensionOperand, 0x7E, "SPV_KHR_bfloat16", 0x0, 0x0 }, // 593
  { ExtensionOperand, 0x7F, "SPV_INTEL_predicated_io", 0x0, 0x0 }, // 594
  { ExtensionOperand, 0x80, "SPV_KHR_maximal_reconvergence", 0x0, 0x0 }, // 595
  { ExtensionOperand, 0x81, "SPV_INTEL_bfloat16_arithmetic", 0x0, 0x0 }, // 596
  { ExtensionOperand, 0x82, "SPV_INTEL_16bit_atomics", 0x0, 0x0 }, // 597
  { ExtensionOperand, 0x83, "SPV_ALTERA_arbitrary_precision_fixed_point", 0x0, 0x0 }, // 598
  { ExtensionOperand, 0x84, "SPV_NV_shader_atomic_fp16_vector", 0x0, 0x0 }, // 599
  { ExtensionOperand, 0x85, "SPV_EXT_image_raw10_raw12", 0x0, 0x0 }, // 600
  { ExtensionOperand, 0x86, "SPV_ALTERA_arbitrary_precision_floating_point", 0x0, 0x0 }, // 601
  { ExtensionOperand, 0x87, "SPV_KHR_fma", 0x0, 0x0 }, // 602
  { ExtensionOperand, 0x88, "SPV_INTEL_masked_gather_scatter", 0x0, 0x0 }, // 603
  { FPEncodingOperand, 0x0, "BFloat16KHR", 0x0, 0x0 }, // 604
  { FPFastMathModeOperand, 0x0, "None", 0x0, 0x0 }, // 605
  { FPFastMathModeOperand, 0x1, "NotNaN", 0x0, 0x0 }, // 606
  { FPFastMathModeOperand, 0x2, "NotInf", 0x0, 0x0 }, // 607
  { FPFastMathModeOperand, 0x4, "NSZ", 0x0, 0x0 }, // 608
  { FPFastMathModeOperand, 0x8, "AllowRecip", 0x0, 0x0 }, // 609
  { FPFastMathModeOperand, 0x10, "Fast", 0x0, 0x0 }, // 610
  { FPFastMathModeOperand, 0x10000, "AllowContract", 0x0, 0x0 }, // 611
  { FPFastMathModeOperand, 0x20000, "AllowReassoc", 0x0, 0x0 }, // 612
  { FPFastMathModeOperand, 0x40000, "AllowTransform", 0x0, 0x0 }, // 613
  { FPRoundingModeOperand, 0x0, "RTE", 0x0, 0x0 }, // 614
  { FPRoundingModeOperand, 0x1, "RTZ", 0x0, 0x0 }, // 615
  { FPRoundingModeOperand, 0x2, "RTP", 0x0, 0x0 }, // 616
  { FPRoundingModeOperand, 0x3, "RTN", 0x0, 0x0 }, // 617
  { FunctionControlOperand, 0x0, "None", 0x0, 0x0 }, // 618
  { FunctionControlOperand, 0x1, "Inline", 0x0, 0x0 }, // 619
  { FunctionControlOperand, 0x2, "DontInline", 0x0, 0x0 }, // 620
  { FunctionControlOperand, 0x4, "Pure", 0x0, 0x0 }, // 621
  { FunctionControlOperand, 0x8, "Const", 0x0, 0x0 }, // 622
  { FunctionControlOperand, 0x10000, "OptNoneEXT", 0x0, 0x0 }, // 623
  { FunctionParameterAttributeOperand, 0x0, "Zext", 0x0, 0x0 }, // 624
  { FunctionParameterAttributeOperand, 0x1, "Sext", 0x0, 0x0 }, // 625
  { FunctionParameterAttributeOperand, 0x2, "ByVal", 0x0, 0x0 }, // 626
  { FunctionParameterAttributeOperand, 0x3, "Sret", 0x0, 0x0 }, // 627
  { FunctionParameterAttributeOperand, 0x4, "NoAlias", 0x0, 0x0 }, // 628
  { FunctionParameterAttributeOperand, 0x5, "NoCapture", 0x0, 0x0 }, // 629
  { FunctionParameterAttributeOperand, 0x6, "NoWrite", 0x0, 0x0 }, // 630
  { FunctionParameterAttributeOperand, 0x7, "NoReadWrite", 0x0, 0x0 }, // 631
  { GroupOperationOperand, 0x0, "Reduce", 0x0, 0x0 }, // 632
  { GroupOperationOperand, 0x1, "InclusiveScan", 0x0, 0x0 }, // 633
  { GroupOperationOperand, 0x2, "ExclusiveScan", 0x0, 0x0 }, // 634
  { GroupOperationOperand, 0x3, "ClusteredReduce", 0x0, 0x0 }, // 635
  { GroupOperationOperand, 0x6, "PartitionedReduceNV", 0x0, 0x0 }, // 636
  { GroupOperationOperand, 0x7, "PartitionedInclusiveScanNV", 0x0, 0x0 }, // 637
  { GroupOperationOperand, 0x8, "PartitionedExclusiveScanNV", 0x0, 0x0 }, // 638
  { ImageChannelDataTypeOperand, 0x0, "SnormInt8", 0x0, 0x0 }, // 639
  { ImageChannelDataTypeOperand, 0x1, "SnormInt16", 0x0, 0x0 }, // 640
  { ImageChannelDataTypeOperand, 0x2, "UnormInt8", 0x0, 0x0 }, // 641
  { ImageChannelDataTypeOperand, 0x3, "UnormInt16", 0x0, 0x0 }, // 642
  { ImageChannelDataTypeOperand, 0x4, "UnormShort565", 0x0, 0x0 }, // 643
  { ImageChannelDataTypeOperand, 0x5, "UnormShort555", 0x0, 0x0 }, // 644
  { ImageChannelDataTypeOperand, 0x6, "UnormInt101010", 0x0, 0x0 }, // 645
  { ImageChannelDataTypeOperand, 0x7, "SignedInt8", 0x0, 0x0 }, // 646
  { ImageChannelDataTypeOperand, 0x8, "SignedInt16", 0x0, 0x0 }, // 647
  { ImageChannelDataTypeOperand, 0x9, "SignedInt32", 0x0, 0x0 }, // 648
  { ImageChannelDataTypeOperand, 0xA, "UnsignedInt8", 0x0, 0x0 }, // 649
  { ImageChannelDataTypeOperand, 0xB, "UnsignedInt16", 0x0, 0x0 }, // 650
  { ImageChannelDataTypeOperand, 0xC, "UnsigendInt32", 0x0, 0x0 }, // 651
  { ImageChannelDataTypeOperand, 0xD, "HalfFloat", 0x0, 0x0 }, // 652
  { ImageChannelDataTypeOperand, 0xE, "Float", 0x0, 0x0 }, // 653
  { ImageChannelDataTypeOperand, 0xF, "UnormInt24", 0x0, 0x0 }, // 654
  { ImageChannelDataTypeOperand, 0x10, "UnormInt101010_2", 0x0, 0x0 }, // 655
  { ImageChannelDataTypeOperand, 0x11, "UnsignedIntRaw10EXT", 0x0, 0x0 }, // 656
  { ImageChannelDataTypeOperand, 0x12, "UnsignedIntRaw12EXT", 0x0, 0x0 }, // 657
  { ImageChannelOrderOperand, 0x0, "R", 0x0, 0x0 }, // 658
  { ImageChannelOrderOperand, 0x1, "A", 0x0, 0x0 }, // 659
  { ImageChannelOrderOperand, 0x2, "RG", 0x0, 0x0 }, // 660
  { ImageChannelOrderOperand, 0x3, "RA", 0x0, 0x0 }, // 661
  { ImageChannelOrderOperand, 0x4, "RGB", 0x0, 0x0 }, // 662
  { ImageChannelOrderOperand, 0x5, "RGBA", 0x0, 0x0 }, // 663
  { ImageChannelOrderOperand, 0x6, "BGRA", 0x0, 0x0 }, // 664
  { ImageChannelOrderOperand, 0x7, "ARGB", 0x0, 0x0 }, // 665
  { ImageChannelOrderOperand, 0x8, "Intensity", 0x0, 0x0 }, // 666
  { ImageChannelOrderOperand, 0x9, "Luminance", 0x0, 0x0 }, // 667
  { ImageChannelOrderOperand, 0xA, "Rx", 0x0, 0x0 }, // 668
  { ImageChannelOrderOperand, 0xB, "RGx", 0x0, 0x0 }, // 669
  { ImageChannelOrderOperand, 0xC, "RGBx", 0x0, 0x0 }, // 670
  { ImageChannelOrderOperand, 0xD, "Depth", 0x0, 0x0 }, // 671
  { ImageChannelOrderOperand, 0xE, "DepthStencil", 0x0, 0x0 }, // 672
  { ImageChannelOrderOperand, 0xF, "sRGB", 0x0, 0x0 }, // 673
  { ImageChannelOrderOperand, 0x10, "sRGBx", 0x0, 0x0 }, // 674
  { ImageChannelOrderOperand, 0x11, "sRGBA", 0x0, 0x0 }, // 675
  { ImageChannelOrderOperand, 0x12, "sBGRA", 0x0, 0x0 }, // 676
  { ImageChannelOrderOperand, 0x13, "ABGR", 0x0, 0x0 }, // 677
  { ImageFormatOperand, 0x0, "Unknown", 0x0, 0x0 }, // 678
  { ImageFormatOperand, 0x1, "Rgba32f", 0x0, 0x0 }, // 679
  { ImageFormatOperand, 0x2, "Rgba16f", 0x0, 0x0 }, // 680
  { ImageFormatOperand, 0x3, "R32f", 0x0, 0x0 }, // 681
  { ImageFormatOperand, 0x4, "Rgba8", 0x0, 0x0 }, // 682
  { ImageFormatOperand, 0x5, "Rgba8Snorm", 0x0, 0x0 }, // 683
  { ImageFormatOperand, 0x6, "Rg32f", 0x0, 0x0 }, // 684
  { ImageFormatOperand, 0x7, "Rg16f", 0x0, 0x0 }, // 685
  { ImageFormatOperand, 0x8, "R11fG11fB10f", 0x0, 0x0 }, // 686
  { ImageFormatOperand, 0x9, "R16f", 0x0, 0x0 }, // 687
  { ImageFormatOperand, 0xA, "Rgba16", 0x0, 0x0 }, // 688
  { ImageFormatOperand, 0xB, "Rgb10A2", 0x0, 0x0 }, // 689
  { ImageFormatOperand, 0xC, "Rg16", 0x0, 0x0 }, // 690
  { ImageFormatOperand, 0xD, "Rg8", 0x0, 0x0 }, // 691
  { ImageFormatOperand, 0xE, "R16", 0x0, 0x0 }, // 692
  { ImageFormatOperand, 0xF, "R8", 0x0, 0x0 }, // 693
  { ImageFormatOperand, 0x10, "Rgba16Snorm", 0x0, 0x0 }, // 694
  { ImageFormatOperand, 0x11, "Rg16Snorm", 0x0, 0x0 }, // 695
  { ImageFormatOperand, 0x12, "Rg8Snorm", 0x0, 0x0 }, // 696
  { ImageFormatOperand, 0x13, "R16Snorm", 0x0, 0x0 }, // 697
  { ImageFormatOperand, 0x14, "R8Snorm", 0x0, 0x0 }, // 698
  { ImageFormatOperand, 0x15, "Rgba32i", 0x0, 0x0 }, // 699
  { ImageFormatOperand, 0x16, "Rgba16i", 0x0, 0x0 }, // 700
  { ImageFormatOperand, 0x17, "Rgba8i", 0x0, 0x0 }, // 701
  { ImageFormatOperand, 0x18, "R32i", 0x0, 0x0 }, // 702
  { ImageFormatOperand, 0x19, "Rg32i", 0x0, 0x0 }, // 703
  { ImageFormatOperand, 0x1A, "Rg16i", 0x0, 0x0 }, // 704
  { ImageFormatOperand, 0x1B, "Rg8i", 0x0, 0x0 }, // 705
  { ImageFormatOperand, 0x1C, "R16i", 0x0, 0x0 }, // 706
  { ImageFormatOperand, 0x1D, "R8i", 0x0, 0x0 }, // 707
  { ImageFormatOperand, 0x1E, "Rgba32ui", 0x0, 0x0 }, // 708
  { ImageFormatOperand, 0x1F, "Rgba16ui", 0x0, 0x0 }, // 709
  { ImageFormatOperand, 0x20, "Rgba8ui", 0x0, 0x0 }, // 710
  { ImageFormatOperand, 0x21, "R32ui", 0x0, 0x0 }, // 711
  { ImageFormatOperand, 0x22, "Rgb10a2ui", 0x0, 0x0 }, // 712
  { ImageFormatOperand, 0x23, "Rg32ui", 0x0, 0x0 }, // 713
  { ImageFormatOperand, 0x24, "Rg16ui", 0x0, 0x0 }, // 714
  { ImageFormatOperand, 0x25, "Rg8ui", 0x0, 0x0 }, // 715
  { ImageFormatOperand, 0x26, "R16ui", 0x0, 0x0 }, // 716
  { ImageFormatOperand, 0x27, "R8ui", 0x0, 0x0 }, // 717
  { ImageOperandOperand, 0x0, "None", 0x0, 0x0 }, // 718
  { ImageOperandOperand, 0x1, "Bias", 0x0, 0x0 }, // 719
  { ImageOperandOperand, 0x2, "Lod", 0x0, 0x0 }, // 720
  { ImageOperandOperand, 0x4, "Grad", 0x0, 0x0 }, // 721
  { ImageOperandOperand, 0x8, "ConstOffset", 0x0, 0x0 }, // 722
  { ImageOperandOperand, 0x10, "Offset", 0x0, 0x0 }, // 723
  { ImageOperandOperand, 0x20, "ConstOffsets", 0x0, 0x0 }, // 724
  { ImageOperandOperand, 0x40, "Sample", 0x0, 0x0 }, // 725
  { ImageOperandOperand, 0x80, "MinLod", 0x0, 0x0 }, // 726
  { ImageOperandOperand, 0x100, "MakeTexelAvailableKHR", 0x0, 0x0 }, // 727
  { ImageOperandOperand, 0x200, "MakeTexelVisibleKHR", 0x0, 0x0 }, // 728
  { ImageOperandOperand, 0x400, "NonPrivateTexelKHR", 0x0, 0x0 }, // 729
  { ImageOperandOperand, 0x800, "VolatileTexelKHR", 0x0, 0x0 }, // 730
  { ImageOperandOperand, 0x1000, "SignExtend", 0x0, 0x0 }, // 731
  { ImageOperandOperand, 0x2000, "ZeroExtend", 0x0, 0x0 }, // 732
  { KernelEnqueueFlagsOperand, 0x0, "NoWait", 0x0, 0x0 }, // 733
  { KernelEnqueueFlagsOperand, 0x1, "WaitKernel", 0x0, 0x0 }, // 734
  { KernelEnqueueFlagsOperand, 0x2, "WaitWorkGroup", 0x0, 0x0 }, // 735
  { KernelProfilingInfoOperand, 0x0, "None", 0x0, 0x0 }, // 736
  { KernelProfilingInfoOperand, 0x1, "CmdExecTime", 0x0, 0x0 }, // 737
  { LinkageTypeOperand, 0x0, "Export", 0x0, 0x0 }, // 738
  { LinkageTypeOperand, 0x1, "Import", 0x0, 0x0 }, // 739
  { LinkageTypeOperand, 0x2, "LinkOnceODR", 0x0, 0x0 }, // 740
  { LoopControlOperand, 0x0, "None", 0x0, 0x0 }, // 741
  { LoopControlOperand, 0x1, "Unroll", 0x0, 0x0 }, // 742
  { LoopControlOperand, 0x2, "DontUnroll", 0x0, 0x0 }, // 743
  { LoopControlOperand, 0x4, "DependencyInfinite", 0x0, 0x0 }, // 744
  { LoopControlOperand, 0x8, "DependencyLength", 0x0, 0x0 }, // 745
  { LoopControlOperand, 0x10, "MinIterations", 0x0, 0x0 }, // 746
  { LoopControlOperand, 0x20, "MaxIterations", 0x0, 0x0 }, // 747
  { LoopControlOperand, 0x40, "IterationMultiple", 0x0, 0x0 }, // 748
  { LoopControlOperand, 0x80, "PeelCount", 0x0, 0x0 }, // 749
  { LoopControlOperand, 0x100, "PartialCount", 0x0, 0x0 }, // 750
  { MatrixMultiplyAccumulateOperandsOperand, 0x0, "None", 0x0, 0x0 }, // 751
  { MatrixMultiplyAccumulateOperandsOperand, 0x1, "MatrixASignedComponentsINTEL", 0x0, 0x0 }, // 752
  { MatrixMultiplyAccumulateOperandsOperand, 0x2, "MatrixBSignedComponentsINTEL", 0x0, 0x0 }, // 753
  { MatrixMultiplyAccumulateOperandsOperand, 0x4, "MatrixCBFloat16INTEL", 0x0, 0x0 }, // 754
  { MatrixMultiplyAccumulateOperandsOperand, 0x8, "MatrixResultBFloat16INTEL", 0x0, 0x0 }, // 755
  { MatrixMultiplyAccumulateOperandsOperand, 0x10, "MatrixAPackedInt8INTEL", 0x0, 0x0 }, // 756
  { MatrixMultiplyAccumulateOperandsOperand, 0x20, "MatrixBPackedInt8INTEL", 0x0, 0x0 }, // 757
  { MatrixMultiplyAccumulateOperandsOperand, 0x40, "MatrixAPackedInt4INTEL", 0x0, 0x0 }, // 758
  { MatrixMultiplyAccumulateOperandsOperand, 0x80, "MatrixBPackedInt4INTEL", 0x0, 0x0 }, // 759
  { MatrixMultiplyAccumulateOperandsOperand, 0x100, "MatrixATF32INTEL", 0x0, 0x0 }, // 760
  { MatrixMultiplyAccumulateOperandsOperand, 0x200, "MatrixBTF32INTEL", 0x0, 0x0 }, // 761
  { MatrixMultiplyAccumulateOperandsOperand, 0x400, "MatrixAPackedFloat16INTEL", 0x0, 0x0 }, // 762
  { MatrixMultiplyAccumulateOperandsOperand, 0x800, "MatrixBPackedFloat16INTEL", 0x0, 0x0 }, // 763
  { MatrixMultiplyAccumulateOperandsOperand, 0x1000, "MatrixAPackedBFloat16INTEL", 0x0, 0x0 }, // 764
  { MatrixMultiplyAccumulateOperandsOperand, 0x2000, "MatrixBPackedBFloat16INTEL", 0x0, 0x0 }, // 765
  { MemoryModelOperand, 0x0, "Simple", 0x0, 0x0 }, // 766
  { MemoryModelOperand, 0x1, "GLSL450", 0x0, 0x0 }, // 767
  { MemoryModelOperand, 0x2, "OpenCL", 0x0, 0x0 }, // 768
  { MemoryModelOperand, 0x3, "VulkanKHR", 0x0, 0x0 }, // 769
  { MemoryOperandOperand, 0x0, "None", 0x0, 0x0 }, // 770
  { MemoryOperandOperand, 0x1, "Volatile", 0x0, 0x0 }, // 771
  { MemoryOperandOperand, 0x2, "Aligned", 0x0, 0x0 }, // 772
  { MemoryOperandOperand, 0x4, "Nontemporal", 0x0, 0x0 }, // 773
  { MemoryOperandOperand, 0x8, "MakePointerAvailableKHR", 0x0, 0x0 }, // 774
  { MemoryOperandOperand, 0x10, "MakePointerVisibleKHR", 0x0, 0x0 }, // 775
  { MemoryOperandOperand, 0x20, "NonPrivatePointerKHR", 0x0, 0x0 }, // 776
  { MemoryOperandOperand, 0x10000, "AliasScopeINTELMask", 0x0, 0x0 }, // 777
  { MemoryOperandOperand, 0x20000, "NoAliasINTELMask", 0x0, 0x0 }, // 778
  { MemorySemanticsOperand, 0x0, "None", 0x0, 0x0 }, // 779
  { MemorySemanticsOperand, 0x2, "Acquire", 0x0, 0x0 }, // 780
  { MemorySemanticsOperand, 0x4, "Release", 0x0, 0x0 }, // 781
  { MemorySemanticsOperand, 0x8, "AcquireRelease", 0x0, 0x0 }, // 782
  { MemorySemanticsOperand, 0x10, "SequentiallyConsistent", 0x0, 0x0 }, // 783
  { MemorySemanticsOperand, 0x40, "UniformMemory", 0x0, 0x0 }, // 784
  { MemorySemanticsOperand, 0x80, "SubgroupMemory", 0x0, 0x0 }, // 785
  { MemorySemanticsOperand, 0x100, "WorkgroupMemory", 0x0, 0x0 }, // 786
  { MemorySemanticsOperand, 0x200, "CrossWorkgroupMemory", 0x0, 0x0 }, // 787
  { MemorySemanticsOperand, 0x400, "AtomicCounterMemory", 0x0, 0x0 }, // 788
  { MemorySemanticsOperand, 0x800, "ImageMemory", 0x0, 0x0 }, // 789
  { MemorySemanticsOperand, 0x1000, "OutputMemoryKHR", 0x0, 0x0 }, // 790
  { MemorySemanticsOperand, 0x2000, "MakeAvailableKHR", 0x0, 0x0 }, // 791
  { MemorySemanticsOperand, 0x4000, "MakeVisibleKHR", 0x0, 0x0 }, // 792
  { OpcodeOperand, 0x42, "InBoundsAccessChain", 0x0, 0x0 }, // 793
  { OpcodeOperand, 0x46, "InBoundsPtrAccessChain", 0x0, 0x0 }, // 794
  { OpcodeOperand, 0x75, "ConvertPtrToU", 0x0, 0x0 }, // 795
  { OpcodeOperand, 0x78, "ConvertUToPtr", 0x0, 0x0 }, // 796
  { OpcodeOperand, 0x79, "PtrCastToGeneric", 0x0, 0x0 }, // 797
  { OpcodeOperand, 0x7A, "GenericCastToPtr", 0x0, 0x0 }, // 798
  { OpcodeOperand, 0x7B, "GenericCastToPtrExplicit", 0x0, 0x0 }, // 799
  { OpcodeOperand, 0x7C, "Bitcast", 0x0, 0x0 }, // 800
  { PackedVectorFormatsOperand, 0x0, "PackedVectorFormat4x8Bit", 0x0, 0x0 }, // 801
  { SamplerAddressingModeOperand, 0x0, "None", 0x0, 0x0 }, // 802
  { SamplerAddressingModeOperand, 0x1, "ClampToEdge", 0x0, 0x0 }, // 803
  { SamplerAddressingModeOperand, 0x2, "Clamp", 0x0, 0x0 }, // 804
  { SamplerAddressingModeOperand, 0x3, "Repeat", 0x0, 0x0 }, // 805
  { SamplerAddressingModeOperand, 0x4, "RepeatMirrored", 0x0, 0x0 }, // 806
  { SamplerFilterModeOperand, 0x0, "Nearest", 0x0, 0x0 }, // 807
  { SamplerFilterModeOperand, 0x1, "Linear", 0x0, 0x0 }, // 808
  { ScopeOperand, 0x0, "CrossDevice", 0x0, 0x0 }, // 809
  { ScopeOperand, 0x1, "Device", 0x0, 0x0 }, // 810
  { ScopeOperand, 0x2, "Workgroup", 0x0, 0x0 }, // 811
  { ScopeOperand, 0x3, "Subgroup", 0x0, 0x0 }, // 812
  { ScopeOperand, 0x4, "Invocation", 0x0, 0x0 }, // 813
  { ScopeOperand, 0x5, "QueueFamilyKHR", 0x0, 0x0 }, // 814
  { SelectionControlOperand, 0x0, "None", 0x0, 0x0 }, // 815
  { SelectionControlOperand, 0x1, "Flatten", 0x0, 0x0 }, // 816
  { SelectionControlOperand, 0x2, "DontFlatten", 0x0, 0x0 }, // 817
  { SourceLanguageOperand, 0x0, "Unknown", 0x0, 0x0 }, // 818
  { SourceLanguageOperand, 0x1, "ESSL", 0x0, 0x0 }, // 819
  { SourceLanguageOperand, 0x2, "GLSL", 0x0, 0x0 }, // 820
  { SourceLanguageOperand, 0x3, "OpenCL_C", 0x0, 0x0 }, // 821
  { SourceLanguageOperand, 0x4, "OpenCL_CPP", 0x0, 0x0 }, // 822
  { SourceLanguageOperand, 0x5, "HLSL", 0x0, 0x0 }, // 823
  { SourceLanguageOperand, 0x6, "CPP_for_OpenCL", 0x0, 0x0 }, // 824
  { SpecConstantOpOperandsOperand, 0x41, "AccessChain", 0x0, 0x0 }, // 825
  { SpecConstantOpOperandsOperand, 0x42, "InBoundsAccessChain", 0x0, 0x0 }, // 826
  { SpecConstantOpOperandsOperand, 0x43, "PtrAccessChain", 0x0, 0x0 }, // 827
  { SpecConstantOpOperandsOperand, 0x46, "InBoundsPtrAccessChain", 0x0, 0x0 }, // 828
  { SpecConstantOpOperandsOperand, 0x4F, "VectorShuffle", 0x0, 0x0 }, // 829
  { SpecConstantOpOperandsOperand, 0x51, "CompositeExtract", 0x0, 0x0 }, // 830
  { SpecConstantOpOperandsOperand, 0x52, "CompositeInsert", 0x0, 0x0 }, // 831
  { SpecConstantOpOperandsOperand, 0x6D, "ConvertFToU", 0x0, 0x0 }, // 832
  { SpecConstantOpOperandsOperand, 0x6E, "ConvertFToS", 0x0, 0x0 }, // 833
  { SpecConstantOpOperandsOperand, 0x6F, "ConvertSToF", 0x0, 0x0 }, // 834
  { SpecConstantOpOperandsOperand, 0x70, "ConvertUToF", 0x0, 0x0 }, // 835
  { SpecConstantOpOperandsOperand, 0x71, "UConvert", 0x0, 0x0 }, // 836
  { SpecConstantOpOperandsOperand, 0x72, "SConvert", 0x0, 0x0 }, // 837
  { SpecConstantOpOperandsOperand, 0x73, "FConvert", 0x0, 0x0 }, // 838
  { SpecConstantOpOperandsOperand, 0x74, "QuantizeToF16", 0x0, 0x0 }, // 839
  { SpecConstantOpOperandsOperand, 0x75, "ConvertPtrToU", 0x0, 0x0 }, // 840
  { SpecConstantOpOperandsOperand, 0x78, "ConvertUToPtr", 0x0, 0x0 }, // 841
  { SpecConstantOpOperandsOperand, 0x79, "PtrCastToGeneric", 0x0, 0x0 }, // 842
  { SpecConstantOpOperandsOperand, 0x7A, "GenericCastToPtr", 0x0, 0x0 }, // 843
  { SpecConstantOpOperandsOperand, 0x7C, "Bitcast", 0x0, 0x0 }, // 844
  { SpecConstantOpOperandsOperand, 0x7E, "SNegate", 0x0, 0x0 }, // 845
  { SpecConstantOpOperandsOperand, 0x7F, "FNegate", 0x0, 0x0 }, // 846
  { SpecConstantOpOperandsOperand, 0x80, "IAdd", 0x0, 0x0 }, // 847
  { SpecConstantOpOperandsOperand, 0x81, "FAdd", 0x0, 0x0 }, // 848
  { SpecConstantOpOperandsOperand, 0x82, "ISub", 0x0, 0x0 }, // 849
  { SpecConstantOpOperandsOperand, 0x83, "FSub", 0x0, 0x0 }, // 850
  { SpecConstantOpOperandsOperand, 0x84, "IMul", 0x0, 0x0 }, // 851
  { SpecConstantOpOperandsOperand, 0x85, "FMul", 0x0, 0x0 }, // 852
  { SpecConstantOpOperandsOperand, 0x86, "UDiv", 0x0, 0x0 }, // 853
  { SpecConstantOpOperandsOperand, 0x87, "SDiv", 0x0, 0x0 }, // 854
  { SpecConstantOpOperandsOperand, 0x88, "FDiv", 0x0, 0x0 }, // 855
  { SpecConstantOpOperandsOperand, 0x89, "UMod", 0x0, 0x0 }, // 856
  { SpecConstantOpOperandsOperand, 0x8A, "SRem", 0x0, 0x0 }, // 857
  { SpecConstantOpOperandsOperand, 0x8B, "SMod", 0x0, 0x0 }, // 858
  { SpecConstantOpOperandsOperand, 0x8C, "FRem", 0x0, 0x0 }, // 859
  { SpecConstantOpOperandsOperand, 0x8D, "FMod", 0x0, 0x0 }, // 860
  { SpecConstantOpOperandsOperand, 0xA4, "LogicalEqual", 0x0, 0x0 }, // 861
  { SpecConstantOpOperandsOperand, 0xA5, "LogicalNotEqual", 0x0, 0x0 }, // 862
  { SpecConstantOpOperandsOperand, 0xA6, "LogicalOr", 0x0, 0x0 }, // 863
  { SpecConstantOpOperandsOperand, 0xA7, "LogicalAnd", 0x0, 0x0 }, // 864
  { SpecConstantOpOperandsOperand, 0xA8, "LogicalNot", 0x0, 0x0 }, // 865
  { SpecConstantOpOperandsOperand, 0xA9, "Select", 0x0, 0x0 }, // 866
  { SpecConstantOpOperandsOperand, 0xAA, "IEqual", 0x0, 0x0 }, // 867
  { SpecConstantOpOperandsOperand, 0xAB, "INotEqual", 0x0, 0x0 }, // 868
  { SpecConstantOpOperandsOperand, 0xAC, "UGreaterThan", 0x0, 0x0 }, // 869
  { SpecConstantOpOperandsOperand, 0xAD, "SGreaterThan", 0x0, 0x0 }, // 870
  { SpecConstantOpOperandsOperand, 0xAE, "UGreaterThanEqual", 0x0, 0x0 }, // 871
  { SpecConstantOpOperandsOperand, 0xAF, "SGreaterThanEqual", 0x0, 0x0 }, // 872
  { SpecConstantOpOperandsOperand, 0xB0, "ULessThan", 0x0, 0x0 }, // 873
  { SpecConstantOpOperandsOperand, 0xB1, "SLessThan", 0x0, 0x0 }, // 874
  { SpecConstantOpOperandsOperand, 0xB2, "ULessThanEqual", 0x0, 0x0 }, // 875
  { SpecConstantOpOperandsOperand, 0xB3, "SLessThanEqual", 0x0, 0x0 }, // 876
  { SpecConstantOpOperandsOperand, 0xC2, "ShiftRightLogical", 0x0, 0x0 }, // 877
  { SpecConstantOpOperandsOperand, 0xC3, "ShiftRightArithmetic", 0x0, 0x0 }, // 878
  { SpecConstantOpOperandsOperand, 0xC4, "ShiftLeftLogical", 0x0, 0x0 }, // 879
  { SpecConstantOpOperandsOperand, 0xC5, "BitwiseOr", 0x0, 0x0 }, // 880
  { SpecConstantOpOperandsOperand, 0xC6, "BitwiseXor", 0x0, 0x0 }, // 881
  { SpecConstantOpOperandsOperand, 0xC7, "BitwiseAnd", 0x0, 0x0 }, // 882
  { SpecConstantOpOperandsOperand, 0xC8, "Not", 0x0, 0x0 }, // 883
  { SpecConstantOpOperandsOperand, 0x116C, "CooperativeMatrixLengthKHR", 0x0, 0x0 }, // 884
  { StorageClassOperand, 0x0, "UniformConstant", 0x0, 0x0 }, // 885
  { StorageClassOperand, 0x1, "Input", 0x0, 0x0 }, // 886
  { StorageClassOperand, 0x2, "Uniform", 0x0, 0x0 }, // 887
  { StorageClassOperand, 0x3, "Output", 0x0, 0x0 }, // 888
  { StorageClassOperand, 0x4, "Workgroup", 0x0, 0x0 }, // 889
  { StorageClassOperand, 0x5, "CrossWorkgroup", 0x0, 0x0 }, // 890
  { StorageClassOperand, 0x6, "Private", 0x0, 0x0 }, // 891
  { StorageClassOperand, 0x7, "Function", 0x0, 0x0 }, // 892
  { StorageClassOperand, 0x8, "Generic", 0x0, 0x0 }, // 893
  { StorageClassOperand, 0x9, "PushConstant", 0x0, 0x0 }, // 894
  { StorageClassOperand, 0xA, "AtomicCounter", 0x0, 0x0 }, // 895
  { StorageClassOperand, 0xB, "Image", 0x0, 0x0 }, // 896
  { StorageClassOperand, 0xC, "StorageBuffer", 0x0, 0x0 }, // 897
  { StorageClassOperand, 0x14D0, "CallableDataNV", 0x0, 0x0 }, // 898
  { StorageClassOperand, 0x14D1, "IncomingCallableDataNV", 0x0, 0x0 }, // 899
  { StorageClassOperand, 0x14DA, "RayPayloadNV", 0x0, 0x0 }, // 900
  { StorageClassOperand, 0x14DB, "HitAttributeNV", 0x0, 0x0 }, // 901
  { StorageClassOperand, 0x14DE, "IncomingRayPayloadNV", 0x0, 0x0 }, // 902
  { StorageClassOperand, 0x14DF, "ShaderRecordBufferNV", 0x0, 0x0 }, // 903
  { StorageClassOperand, 0x14E5, "PhysicalStorageBufferEXT", 0x0, 0x0 }, // 904
  { StorageClassOperand, 0x15E5, "CodeSectionINTEL", 0x0, 0x0 }, // 905
  { StorageClassOperand, 0x1730, "DeviceOnlyINTEL", 0x0, 0x0 }, // 906
  { StorageClassOperand, 0x1731, "HostOnlyINTEL", 0x0, 0x0 }, // 907
 };

const SymbolicOperand *lookupSymbolicOperandByCategoryAndValue(unsigned Category, uint32_t Value) {
  struct KeyType {
    unsigned Category;
    uint32_t Value;
  };
  KeyType Key = {Category, Value};
  struct Comp {
    bool operator()(const SymbolicOperand &LHS, const KeyType &RHS) const {
      if ((unsigned)LHS.Category < (unsigned)RHS.Category)
        return true;
      if ((unsigned)LHS.Category > (unsigned)RHS.Category)
        return false;
      if (LHS.Value < RHS.Value)
        return true;
      if (LHS.Value > RHS.Value)
        return false;
      return false;
    }
  };
  auto Table = ArrayRef(SymbolicOperands);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Category != Idx->Category ||
      Key.Value != Idx->Value)
    return nullptr;

  return &*Idx;
}

const SymbolicOperand *lookupSymbolicOperandByCategory(unsigned Category) {
  struct IndexType {
    unsigned Category;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { AccessQualifierOperand, 0 },
    { AccessQualifierOperand, 1 },
    { AccessQualifierOperand, 2 },
    { AccessQualifierOperand, 3 },
    { AddressingModelOperand, 4 },
    { AddressingModelOperand, 5 },
    { AddressingModelOperand, 6 },
    { AddressingModelOperand, 7 },
    { BuiltInOperand, 8 },
    { BuiltInOperand, 9 },
    { BuiltInOperand, 10 },
    { BuiltInOperand, 11 },
    { BuiltInOperand, 12 },
    { BuiltInOperand, 13 },
    { BuiltInOperand, 14 },
    { BuiltInOperand, 15 },
    { BuiltInOperand, 16 },
    { BuiltInOperand, 17 },
    { BuiltInOperand, 18 },
    { BuiltInOperand, 19 },
    { BuiltInOperand, 20 },
    { BuiltInOperand, 21 },
    { BuiltInOperand, 22 },
    { BuiltInOperand, 23 },
    { BuiltInOperand, 24 },
    { BuiltInOperand, 25 },
    { BuiltInOperand, 26 },
    { BuiltInOperand, 27 },
    { BuiltInOperand, 28 },
    { BuiltInOperand, 29 },
    { BuiltInOperand, 30 },
    { BuiltInOperand, 31 },
    { BuiltInOperand, 32 },
    { BuiltInOperand, 33 },
    { BuiltInOperand, 34 },
    { BuiltInOperand, 35 },
    { BuiltInOperand, 36 },
    { BuiltInOperand, 37 },
    { BuiltInOperand, 38 },
    { BuiltInOperand, 39 },
    { BuiltInOperand, 40 },
    { BuiltInOperand, 41 },
    { BuiltInOperand, 42 },
    { BuiltInOperand, 43 },
    { BuiltInOperand, 44 },
    { BuiltInOperand, 45 },
    { BuiltInOperand, 46 },
    { BuiltInOperand, 47 },
    { BuiltInOperand, 48 },
    { BuiltInOperand, 49 },
    { BuiltInOperand, 50 },
    { BuiltInOperand, 51 },
    { BuiltInOperand, 52 },
    { BuiltInOperand, 53 },
    { BuiltInOperand, 54 },
    { BuiltInOperand, 55 },
    { BuiltInOperand, 56 },
    { BuiltInOperand, 57 },
    { BuiltInOperand, 58 },
    { BuiltInOperand, 59 },
    { BuiltInOperand, 60 },
    { BuiltInOperand, 61 },
    { BuiltInOperand, 62 },
    { BuiltInOperand, 63 },
    { BuiltInOperand, 64 },
    { BuiltInOperand, 65 },
    { BuiltInOperand, 66 },
    { BuiltInOperand, 67 },
    { BuiltInOperand, 68 },
    { BuiltInOperand, 69 },
    { BuiltInOperand, 70 },
    { BuiltInOperand, 71 },
    { BuiltInOperand, 72 },
    { BuiltInOperand, 73 },
    { BuiltInOperand, 74 },
    { BuiltInOperand, 75 },
    { BuiltInOperand, 76 },
    { BuiltInOperand, 77 },
    { BuiltInOperand, 78 },
    { BuiltInOperand, 79 },
    { BuiltInOperand, 80 },
    { BuiltInOperand, 81 },
    { BuiltInOperand, 82 },
    { BuiltInOperand, 83 },
    { BuiltInOperand, 84 },
    { BuiltInOperand, 85 },
    { BuiltInOperand, 86 },
    { BuiltInOperand, 87 },
    { BuiltInOperand, 88 },
    { BuiltInOperand, 89 },
    { BuiltInOperand, 90 },
    { BuiltInOperand, 91 },
    { BuiltInOperand, 92 },
    { BuiltInOperand, 93 },
    { BuiltInOperand, 94 },
    { BuiltInOperand, 95 },
    { BuiltInOperand, 96 },
    { BuiltInOperand, 97 },
    { BuiltInOperand, 98 },
    { CapabilityOperand, 99 },
    { CapabilityOperand, 100 },
    { CapabilityOperand, 101 },
    { CapabilityOperand, 102 },
    { CapabilityOperand, 103 },
    { CapabilityOperand, 104 },
    { CapabilityOperand, 105 },
    { CapabilityOperand, 106 },
    { CapabilityOperand, 107 },
    { CapabilityOperand, 108 },
    { CapabilityOperand, 109 },
    { CapabilityOperand, 110 },
    { CapabilityOperand, 111 },
    { CapabilityOperand, 112 },
    { CapabilityOperand, 113 },
    { CapabilityOperand, 114 },
    { CapabilityOperand, 115 },
    { CapabilityOperand, 116 },
    { CapabilityOperand, 117 },
    { CapabilityOperand, 118 },
    { CapabilityOperand, 119 },
    { CapabilityOperand, 120 },
    { CapabilityOperand, 121 },
    { CapabilityOperand, 122 },
    { CapabilityOperand, 123 },
    { CapabilityOperand, 124 },
    { CapabilityOperand, 125 },
    { CapabilityOperand, 126 },
    { CapabilityOperand, 127 },
    { CapabilityOperand, 128 },
    { CapabilityOperand, 129 },
    { CapabilityOperand, 130 },
    { CapabilityOperand, 131 },
    { CapabilityOperand, 132 },
    { CapabilityOperand, 133 },
    { CapabilityOperand, 134 },
    { CapabilityOperand, 135 },
    { CapabilityOperand, 136 },
    { CapabilityOperand, 137 },
    { CapabilityOperand, 138 },
    { CapabilityOperand, 139 },
    { CapabilityOperand, 140 },
    { CapabilityOperand, 141 },
    { CapabilityOperand, 142 },
    { CapabilityOperand, 143 },
    { CapabilityOperand, 144 },
    { CapabilityOperand, 145 },
    { CapabilityOperand, 146 },
    { CapabilityOperand, 147 },
    { CapabilityOperand, 148 },
    { CapabilityOperand, 149 },
    { CapabilityOperand, 150 },
    { CapabilityOperand, 151 },
    { CapabilityOperand, 152 },
    { CapabilityOperand, 153 },
    { CapabilityOperand, 154 },
    { CapabilityOperand, 155 },
    { CapabilityOperand, 156 },
    { CapabilityOperand, 157 },
    { CapabilityOperand, 158 },
    { CapabilityOperand, 159 },
    { CapabilityOperand, 160 },
    { CapabilityOperand, 161 },
    { CapabilityOperand, 162 },
    { CapabilityOperand, 163 },
    { CapabilityOperand, 164 },
    { CapabilityOperand, 165 },
    { CapabilityOperand, 166 },
    { CapabilityOperand, 167 },
    { CapabilityOperand, 168 },
    { CapabilityOperand, 169 },
    { CapabilityOperand, 170 },
    { CapabilityOperand, 171 },
    { CapabilityOperand, 172 },
    { CapabilityOperand, 173 },
    { CapabilityOperand, 174 },
    { CapabilityOperand, 175 },
    { CapabilityOperand, 176 },
    { CapabilityOperand, 177 },
    { CapabilityOperand, 178 },
    { CapabilityOperand, 179 },
    { CapabilityOperand, 180 },
    { CapabilityOperand, 181 },
    { CapabilityOperand, 182 },
    { CapabilityOperand, 183 },
    { CapabilityOperand, 184 },
    { CapabilityOperand, 185 },
    { CapabilityOperand, 186 },
    { CapabilityOperand, 187 },
    { CapabilityOperand, 188 },
    { CapabilityOperand, 189 },
    { CapabilityOperand, 190 },
    { CapabilityOperand, 191 },
    { CapabilityOperand, 192 },
    { CapabilityOperand, 193 },
    { CapabilityOperand, 194 },
    { CapabilityOperand, 195 },
    { CapabilityOperand, 196 },
    { CapabilityOperand, 197 },
    { CapabilityOperand, 198 },
    { CapabilityOperand, 199 },
    { CapabilityOperand, 200 },
    { CapabilityOperand, 201 },
    { CapabilityOperand, 202 },
    { CapabilityOperand, 203 },
    { CapabilityOperand, 204 },
    { CapabilityOperand, 205 },
    { CapabilityOperand, 206 },
    { CapabilityOperand, 207 },
    { CapabilityOperand, 208 },
    { CapabilityOperand, 209 },
    { CapabilityOperand, 210 },
    { CapabilityOperand, 211 },
    { CapabilityOperand, 212 },
    { CapabilityOperand, 213 },
    { CapabilityOperand, 214 },
    { CapabilityOperand, 215 },
    { CapabilityOperand, 216 },
    { CapabilityOperand, 217 },
    { CapabilityOperand, 218 },
    { CapabilityOperand, 219 },
    { CapabilityOperand, 220 },
    { CapabilityOperand, 221 },
    { CapabilityOperand, 222 },
    { CapabilityOperand, 223 },
    { CapabilityOperand, 224 },
    { CapabilityOperand, 225 },
    { CapabilityOperand, 226 },
    { CapabilityOperand, 227 },
    { CapabilityOperand, 228 },
    { CapabilityOperand, 229 },
    { CapabilityOperand, 230 },
    { CapabilityOperand, 231 },
    { CapabilityOperand, 232 },
    { CapabilityOperand, 233 },
    { CapabilityOperand, 234 },
    { CapabilityOperand, 235 },
    { CapabilityOperand, 236 },
    { CapabilityOperand, 237 },
    { CapabilityOperand, 238 },
    { CapabilityOperand, 239 },
    { CapabilityOperand, 240 },
    { CapabilityOperand, 241 },
    { CapabilityOperand, 242 },
    { CapabilityOperand, 243 },
    { CapabilityOperand, 244 },
    { CapabilityOperand, 245 },
    { CapabilityOperand, 246 },
    { CapabilityOperand, 247 },
    { CapabilityOperand, 248 },
    { CapabilityOperand, 249 },
    { CapabilityOperand, 250 },
    { CapabilityOperand, 251 },
    { CapabilityOperand, 252 },
    { CapabilityOperand, 253 },
    { CapabilityOperand, 254 },
    { CapabilityOperand, 255 },
    { CapabilityOperand, 256 },
    { CapabilityOperand, 257 },
    { CapabilityOperand, 258 },
    { CapabilityOperand, 259 },
    { CapabilityOperand, 260 },
    { CapabilityOperand, 261 },
    { CapabilityOperand, 262 },
    { CapabilityOperand, 263 },
    { CapabilityOperand, 264 },
    { CapabilityOperand, 265 },
    { CapabilityOperand, 266 },
    { CapabilityOperand, 267 },
    { CapabilityOperand, 268 },
    { CapabilityOperand, 269 },
    { CapabilityOperand, 270 },
    { CapabilityOperand, 271 },
    { CapabilityOperand, 272 },
    { CapabilityOperand, 273 },
    { CapabilityOperand, 274 },
    { CapabilityOperand, 275 },
    { CapabilityOperand, 276 },
    { CapabilityOperand, 277 },
    { CapabilityOperand, 278 },
    { CapabilityOperand, 279 },
    { CapabilityOperand, 280 },
    { CapabilityOperand, 281 },
    { CapabilityOperand, 282 },
    { CapabilityOperand, 283 },
    { CapabilityOperand, 284 },
    { CapabilityOperand, 285 },
    { CapabilityOperand, 286 },
    { CapabilityOperand, 287 },
    { CapabilityOperand, 288 },
    { CapabilityOperand, 289 },
    { CapabilityOperand, 290 },
    { CapabilityOperand, 291 },
    { CapabilityOperand, 292 },
    { CapabilityOperand, 293 },
    { CapabilityOperand, 294 },
    { CapabilityOperand, 295 },
    { CapabilityOperand, 296 },
    { CapabilityOperand, 297 },
    { CapabilityOperand, 298 },
    { CapabilityOperand, 299 },
    { CapabilityOperand, 300 },
    { CapabilityOperand, 301 },
    { CooperativeMatrixLayoutOperand, 302 },
    { CooperativeMatrixLayoutOperand, 303 },
    { CooperativeMatrixLayoutOperand, 304 },
    { CooperativeMatrixOperandsOperand, 305 },
    { CooperativeMatrixOperandsOperand, 306 },
    { CooperativeMatrixOperandsOperand, 307 },
    { CooperativeMatrixOperandsOperand, 308 },
    { CooperativeMatrixOperandsOperand, 309 },
    { CooperativeMatrixOperandsOperand, 310 },
    { CooperativeMatrixOperandsOperand, 311 },
    { CooperativeMatrixOperandsOperand, 312 },
    { CooperativeMatrixOperandsOperand, 313 },
    { CooperativeMatrixOperandsOperand, 314 },
    { DecorationOperand, 315 },
    { DecorationOperand, 316 },
    { DecorationOperand, 317 },
    { DecorationOperand, 318 },
    { DecorationOperand, 319 },
    { DecorationOperand, 320 },
    { DecorationOperand, 321 },
    { DecorationOperand, 322 },
    { DecorationOperand, 323 },
    { DecorationOperand, 324 },
    { DecorationOperand, 325 },
    { DecorationOperand, 326 },
    { DecorationOperand, 327 },
    { DecorationOperand, 328 },
    { DecorationOperand, 329 },
    { DecorationOperand, 330 },
    { DecorationOperand, 331 },
    { DecorationOperand, 332 },
    { DecorationOperand, 333 },
    { DecorationOperand, 334 },
    { DecorationOperand, 335 },
    { DecorationOperand, 336 },
    { DecorationOperand, 337 },
    { DecorationOperand, 338 },
    { DecorationOperand, 339 },
    { DecorationOperand, 340 },
    { DecorationOperand, 341 },
    { DecorationOperand, 342 },
    { DecorationOperand, 343 },
    { DecorationOperand, 344 },
    { DecorationOperand, 345 },
    { DecorationOperand, 346 },
    { DecorationOperand, 347 },
    { DecorationOperand, 348 },
    { DecorationOperand, 349 },
    { DecorationOperand, 350 },
    { DecorationOperand, 351 },
    { DecorationOperand, 352 },
    { DecorationOperand, 353 },
    { DecorationOperand, 354 },
    { DecorationOperand, 355 },
    { DecorationOperand, 356 },
    { DecorationOperand, 357 },
    { DecorationOperand, 358 },
    { DecorationOperand, 359 },
    { DecorationOperand, 360 },
    { DecorationOperand, 361 },
    { DecorationOperand, 362 },
    { DecorationOperand, 363 },
    { DecorationOperand, 364 },
    { DecorationOperand, 365 },
    { DecorationOperand, 366 },
    { DecorationOperand, 367 },
    { DecorationOperand, 368 },
    { DecorationOperand, 369 },
    { DecorationOperand, 370 },
    { DecorationOperand, 371 },
    { DecorationOperand, 372 },
    { DecorationOperand, 373 },
    { DecorationOperand, 374 },
    { DecorationOperand, 375 },
    { DecorationOperand, 376 },
    { DecorationOperand, 377 },
    { DecorationOperand, 378 },
    { DecorationOperand, 379 },
    { DecorationOperand, 380 },
    { DecorationOperand, 381 },
    { DecorationOperand, 382 },
    { DecorationOperand, 383 },
    { DecorationOperand, 384 },
    { DecorationOperand, 385 },
    { DecorationOperand, 386 },
    { DecorationOperand, 387 },
    { DecorationOperand, 388 },
    { DecorationOperand, 389 },
    { DecorationOperand, 390 },
    { DecorationOperand, 391 },
    { DimOperand, 392 },
    { DimOperand, 393 },
    { DimOperand, 394 },
    { DimOperand, 395 },
    { DimOperand, 396 },
    { DimOperand, 397 },
    { DimOperand, 398 },
    { ExecutionModeOperand, 399 },
    { ExecutionModeOperand, 400 },
    { ExecutionModeOperand, 401 },
    { ExecutionModeOperand, 402 },
    { ExecutionModeOperand, 403 },
    { ExecutionModeOperand, 404 },
    { ExecutionModeOperand, 405 },
    { ExecutionModeOperand, 406 },
    { ExecutionModeOperand, 407 },
    { ExecutionModeOperand, 408 },
    { ExecutionModeOperand, 409 },
    { ExecutionModeOperand, 410 },
    { ExecutionModeOperand, 411 },
    { ExecutionModeOperand, 412 },
    { ExecutionModeOperand, 413 },
    { ExecutionModeOperand, 414 },
    { ExecutionModeOperand, 415 },
    { ExecutionModeOperand, 416 },
    { ExecutionModeOperand, 417 },
    { ExecutionModeOperand, 418 },
    { ExecutionModeOperand, 419 },
    { ExecutionModeOperand, 420 },
    { ExecutionModeOperand, 421 },
    { ExecutionModeOperand, 422 },
    { ExecutionModeOperand, 423 },
    { ExecutionModeOperand, 424 },
    { ExecutionModeOperand, 425 },
    { ExecutionModeOperand, 426 },
    { ExecutionModeOperand, 427 },
    { ExecutionModeOperand, 428 },
    { ExecutionModeOperand, 429 },
    { ExecutionModeOperand, 430 },
    { ExecutionModeOperand, 431 },
    { ExecutionModeOperand, 432 },
    { ExecutionModeOperand, 433 },
    { ExecutionModeOperand, 434 },
    { ExecutionModeOperand, 435 },
    { ExecutionModeOperand, 436 },
    { ExecutionModeOperand, 437 },
    { ExecutionModeOperand, 438 },
    { ExecutionModeOperand, 439 },
    { ExecutionModeOperand, 440 },
    { ExecutionModeOperand, 441 },
    { ExecutionModeOperand, 442 },
    { ExecutionModeOperand, 443 },
    { ExecutionModeOperand, 444 },
    { ExecutionModeOperand, 445 },
    { ExecutionModeOperand, 446 },
    { ExecutionModeOperand, 447 },
    { ExecutionModeOperand, 448 },
    { ExecutionModeOperand, 449 },
    { ExecutionModeOperand, 450 },
    { ExecutionModeOperand, 451 },
    { ExecutionModeOperand, 452 },
    { ExecutionModeOperand, 453 },
    { ExecutionModeOperand, 454 },
    { ExecutionModelOperand, 455 },
    { ExecutionModelOperand, 456 },
    { ExecutionModelOperand, 457 },
    { ExecutionModelOperand, 458 },
    { ExecutionModelOperand, 459 },
    { ExecutionModelOperand, 460 },
    { ExecutionModelOperand, 461 },
    { ExecutionModelOperand, 462 },
    { ExecutionModelOperand, 463 },
    { ExecutionModelOperand, 464 },
    { ExecutionModelOperand, 465 },
    { ExecutionModelOperand, 466 },
    { ExecutionModelOperand, 467 },
    { ExecutionModelOperand, 468 },
    { ExecutionModelOperand, 469 },
    { ExtensionOperand, 470 },
    { ExtensionOperand, 471 },
    { ExtensionOperand, 472 },
    { ExtensionOperand, 473 },
    { ExtensionOperand, 474 },
    { ExtensionOperand, 475 },
    { ExtensionOperand, 476 },
    { ExtensionOperand, 477 },
    { ExtensionOperand, 478 },
    { ExtensionOperand, 479 },
    { ExtensionOperand, 480 },
    { ExtensionOperand, 481 },
    { ExtensionOperand, 482 },
    { ExtensionOperand, 483 },
    { ExtensionOperand, 484 },
    { ExtensionOperand, 485 },
    { ExtensionOperand, 486 },
    { ExtensionOperand, 487 },
    { ExtensionOperand, 488 },
    { ExtensionOperand, 489 },
    { ExtensionOperand, 490 },
    { ExtensionOperand, 491 },
    { ExtensionOperand, 492 },
    { ExtensionOperand, 493 },
    { ExtensionOperand, 494 },
    { ExtensionOperand, 495 },
    { ExtensionOperand, 496 },
    { ExtensionOperand, 497 },
    { ExtensionOperand, 498 },
    { ExtensionOperand, 499 },
    { ExtensionOperand, 500 },
    { ExtensionOperand, 501 },
    { ExtensionOperand, 502 },
    { ExtensionOperand, 503 },
    { ExtensionOperand, 504 },
    { ExtensionOperand, 505 },
    { ExtensionOperand, 506 },
    { ExtensionOperand, 507 },
    { ExtensionOperand, 508 },
    { ExtensionOperand, 509 },
    { ExtensionOperand, 510 },
    { ExtensionOperand, 511 },
    { ExtensionOperand, 512 },
    { ExtensionOperand, 513 },
    { ExtensionOperand, 514 },
    { ExtensionOperand, 515 },
    { ExtensionOperand, 516 },
    { ExtensionOperand, 517 },
    { ExtensionOperand, 518 },
    { ExtensionOperand, 519 },
    { ExtensionOperand, 520 },
    { ExtensionOperand, 521 },
    { ExtensionOperand, 522 },
    { ExtensionOperand, 523 },
    { ExtensionOperand, 524 },
    { ExtensionOperand, 525 },
    { ExtensionOperand, 526 },
    { ExtensionOperand, 527 },
    { ExtensionOperand, 528 },
    { ExtensionOperand, 529 },
    { ExtensionOperand, 530 },
    { ExtensionOperand, 531 },
    { ExtensionOperand, 532 },
    { ExtensionOperand, 533 },
    { ExtensionOperand, 534 },
    { ExtensionOperand, 535 },
    { ExtensionOperand, 536 },
    { ExtensionOperand, 537 },
    { ExtensionOperand, 538 },
    { ExtensionOperand, 539 },
    { ExtensionOperand, 540 },
    { ExtensionOperand, 541 },
    { ExtensionOperand, 542 },
    { ExtensionOperand, 543 },
    { ExtensionOperand, 544 },
    { ExtensionOperand, 545 },
    { ExtensionOperand, 546 },
    { ExtensionOperand, 547 },
    { ExtensionOperand, 548 },
    { ExtensionOperand, 549 },
    { ExtensionOperand, 550 },
    { ExtensionOperand, 551 },
    { ExtensionOperand, 552 },
    { ExtensionOperand, 553 },
    { ExtensionOperand, 554 },
    { ExtensionOperand, 555 },
    { ExtensionOperand, 556 },
    { ExtensionOperand, 557 },
    { ExtensionOperand, 558 },
    { ExtensionOperand, 559 },
    { ExtensionOperand, 560 },
    { ExtensionOperand, 561 },
    { ExtensionOperand, 562 },
    { ExtensionOperand, 563 },
    { ExtensionOperand, 564 },
    { ExtensionOperand, 565 },
    { ExtensionOperand, 566 },
    { ExtensionOperand, 567 },
    { ExtensionOperand, 568 },
    { ExtensionOperand, 569 },
    { ExtensionOperand, 570 },
    { ExtensionOperand, 571 },
    { ExtensionOperand, 572 },
    { ExtensionOperand, 573 },
    { ExtensionOperand, 574 },
    { ExtensionOperand, 575 },
    { ExtensionOperand, 576 },
    { ExtensionOperand, 577 },
    { ExtensionOperand, 578 },
    { ExtensionOperand, 579 },
    { ExtensionOperand, 580 },
    { ExtensionOperand, 581 },
    { ExtensionOperand, 582 },
    { ExtensionOperand, 583 },
    { ExtensionOperand, 584 },
    { ExtensionOperand, 585 },
    { ExtensionOperand, 586 },
    { ExtensionOperand, 587 },
    { ExtensionOperand, 588 },
    { ExtensionOperand, 589 },
    { ExtensionOperand, 590 },
    { ExtensionOperand, 591 },
    { ExtensionOperand, 592 },
    { ExtensionOperand, 593 },
    { ExtensionOperand, 594 },
    { ExtensionOperand, 595 },
    { ExtensionOperand, 596 },
    { ExtensionOperand, 597 },
    { ExtensionOperand, 598 },
    { ExtensionOperand, 599 },
    { ExtensionOperand, 600 },
    { ExtensionOperand, 601 },
    { ExtensionOperand, 602 },
    { ExtensionOperand, 603 },
    { FPEncodingOperand, 604 },
    { FPFastMathModeOperand, 605 },
    { FPFastMathModeOperand, 606 },
    { FPFastMathModeOperand, 607 },
    { FPFastMathModeOperand, 608 },
    { FPFastMathModeOperand, 609 },
    { FPFastMathModeOperand, 610 },
    { FPFastMathModeOperand, 611 },
    { FPFastMathModeOperand, 612 },
    { FPFastMathModeOperand, 613 },
    { FPRoundingModeOperand, 614 },
    { FPRoundingModeOperand, 615 },
    { FPRoundingModeOperand, 616 },
    { FPRoundingModeOperand, 617 },
    { FunctionControlOperand, 618 },
    { FunctionControlOperand, 619 },
    { FunctionControlOperand, 620 },
    { FunctionControlOperand, 621 },
    { FunctionControlOperand, 622 },
    { FunctionControlOperand, 623 },
    { FunctionParameterAttributeOperand, 624 },
    { FunctionParameterAttributeOperand, 625 },
    { FunctionParameterAttributeOperand, 626 },
    { FunctionParameterAttributeOperand, 627 },
    { FunctionParameterAttributeOperand, 628 },
    { FunctionParameterAttributeOperand, 629 },
    { FunctionParameterAttributeOperand, 630 },
    { FunctionParameterAttributeOperand, 631 },
    { GroupOperationOperand, 632 },
    { GroupOperationOperand, 633 },
    { GroupOperationOperand, 634 },
    { GroupOperationOperand, 635 },
    { GroupOperationOperand, 636 },
    { GroupOperationOperand, 637 },
    { GroupOperationOperand, 638 },
    { ImageChannelDataTypeOperand, 639 },
    { ImageChannelDataTypeOperand, 640 },
    { ImageChannelDataTypeOperand, 641 },
    { ImageChannelDataTypeOperand, 642 },
    { ImageChannelDataTypeOperand, 643 },
    { ImageChannelDataTypeOperand, 644 },
    { ImageChannelDataTypeOperand, 645 },
    { ImageChannelDataTypeOperand, 646 },
    { ImageChannelDataTypeOperand, 647 },
    { ImageChannelDataTypeOperand, 648 },
    { ImageChannelDataTypeOperand, 649 },
    { ImageChannelDataTypeOperand, 650 },
    { ImageChannelDataTypeOperand, 651 },
    { ImageChannelDataTypeOperand, 652 },
    { ImageChannelDataTypeOperand, 653 },
    { ImageChannelDataTypeOperand, 654 },
    { ImageChannelDataTypeOperand, 655 },
    { ImageChannelDataTypeOperand, 656 },
    { ImageChannelDataTypeOperand, 657 },
    { ImageChannelOrderOperand, 658 },
    { ImageChannelOrderOperand, 659 },
    { ImageChannelOrderOperand, 660 },
    { ImageChannelOrderOperand, 661 },
    { ImageChannelOrderOperand, 662 },
    { ImageChannelOrderOperand, 663 },
    { ImageChannelOrderOperand, 664 },
    { ImageChannelOrderOperand, 665 },
    { ImageChannelOrderOperand, 666 },
    { ImageChannelOrderOperand, 667 },
    { ImageChannelOrderOperand, 668 },
    { ImageChannelOrderOperand, 669 },
    { ImageChannelOrderOperand, 670 },
    { ImageChannelOrderOperand, 671 },
    { ImageChannelOrderOperand, 672 },
    { ImageChannelOrderOperand, 673 },
    { ImageChannelOrderOperand, 674 },
    { ImageChannelOrderOperand, 675 },
    { ImageChannelOrderOperand, 676 },
    { ImageChannelOrderOperand, 677 },
    { ImageFormatOperand, 678 },
    { ImageFormatOperand, 679 },
    { ImageFormatOperand, 680 },
    { ImageFormatOperand, 681 },
    { ImageFormatOperand, 682 },
    { ImageFormatOperand, 683 },
    { ImageFormatOperand, 684 },
    { ImageFormatOperand, 685 },
    { ImageFormatOperand, 686 },
    { ImageFormatOperand, 687 },
    { ImageFormatOperand, 688 },
    { ImageFormatOperand, 689 },
    { ImageFormatOperand, 690 },
    { ImageFormatOperand, 691 },
    { ImageFormatOperand, 692 },
    { ImageFormatOperand, 693 },
    { ImageFormatOperand, 694 },
    { ImageFormatOperand, 695 },
    { ImageFormatOperand, 696 },
    { ImageFormatOperand, 697 },
    { ImageFormatOperand, 698 },
    { ImageFormatOperand, 699 },
    { ImageFormatOperand, 700 },
    { ImageFormatOperand, 701 },
    { ImageFormatOperand, 702 },
    { ImageFormatOperand, 703 },
    { ImageFormatOperand, 704 },
    { ImageFormatOperand, 705 },
    { ImageFormatOperand, 706 },
    { ImageFormatOperand, 707 },
    { ImageFormatOperand, 708 },
    { ImageFormatOperand, 709 },
    { ImageFormatOperand, 710 },
    { ImageFormatOperand, 711 },
    { ImageFormatOperand, 712 },
    { ImageFormatOperand, 713 },
    { ImageFormatOperand, 714 },
    { ImageFormatOperand, 715 },
    { ImageFormatOperand, 716 },
    { ImageFormatOperand, 717 },
    { ImageOperandOperand, 718 },
    { ImageOperandOperand, 719 },
    { ImageOperandOperand, 720 },
    { ImageOperandOperand, 721 },
    { ImageOperandOperand, 722 },
    { ImageOperandOperand, 723 },
    { ImageOperandOperand, 724 },
    { ImageOperandOperand, 725 },
    { ImageOperandOperand, 726 },
    { ImageOperandOperand, 727 },
    { ImageOperandOperand, 728 },
    { ImageOperandOperand, 729 },
    { ImageOperandOperand, 730 },
    { ImageOperandOperand, 731 },
    { ImageOperandOperand, 732 },
    { KernelEnqueueFlagsOperand, 733 },
    { KernelEnqueueFlagsOperand, 734 },
    { KernelEnqueueFlagsOperand, 735 },
    { KernelProfilingInfoOperand, 736 },
    { KernelProfilingInfoOperand, 737 },
    { LinkageTypeOperand, 738 },
    { LinkageTypeOperand, 739 },
    { LinkageTypeOperand, 740 },
    { LoopControlOperand, 741 },
    { LoopControlOperand, 742 },
    { LoopControlOperand, 743 },
    { LoopControlOperand, 744 },
    { LoopControlOperand, 745 },
    { LoopControlOperand, 746 },
    { LoopControlOperand, 747 },
    { LoopControlOperand, 748 },
    { LoopControlOperand, 749 },
    { LoopControlOperand, 750 },
    { MatrixMultiplyAccumulateOperandsOperand, 751 },
    { MatrixMultiplyAccumulateOperandsOperand, 752 },
    { MatrixMultiplyAccumulateOperandsOperand, 753 },
    { MatrixMultiplyAccumulateOperandsOperand, 754 },
    { MatrixMultiplyAccumulateOperandsOperand, 755 },
    { MatrixMultiplyAccumulateOperandsOperand, 756 },
    { MatrixMultiplyAccumulateOperandsOperand, 757 },
    { MatrixMultiplyAccumulateOperandsOperand, 758 },
    { MatrixMultiplyAccumulateOperandsOperand, 759 },
    { MatrixMultiplyAccumulateOperandsOperand, 760 },
    { MatrixMultiplyAccumulateOperandsOperand, 761 },
    { MatrixMultiplyAccumulateOperandsOperand, 762 },
    { MatrixMultiplyAccumulateOperandsOperand, 763 },
    { MatrixMultiplyAccumulateOperandsOperand, 764 },
    { MatrixMultiplyAccumulateOperandsOperand, 765 },
    { MemoryModelOperand, 766 },
    { MemoryModelOperand, 767 },
    { MemoryModelOperand, 768 },
    { MemoryModelOperand, 769 },
    { MemoryOperandOperand, 770 },
    { MemoryOperandOperand, 771 },
    { MemoryOperandOperand, 772 },
    { MemoryOperandOperand, 773 },
    { MemoryOperandOperand, 774 },
    { MemoryOperandOperand, 775 },
    { MemoryOperandOperand, 776 },
    { MemoryOperandOperand, 777 },
    { MemoryOperandOperand, 778 },
    { MemorySemanticsOperand, 779 },
    { MemorySemanticsOperand, 780 },
    { MemorySemanticsOperand, 781 },
    { MemorySemanticsOperand, 782 },
    { MemorySemanticsOperand, 783 },
    { MemorySemanticsOperand, 784 },
    { MemorySemanticsOperand, 785 },
    { MemorySemanticsOperand, 786 },
    { MemorySemanticsOperand, 787 },
    { MemorySemanticsOperand, 788 },
    { MemorySemanticsOperand, 789 },
    { MemorySemanticsOperand, 790 },
    { MemorySemanticsOperand, 791 },
    { MemorySemanticsOperand, 792 },
    { OpcodeOperand, 793 },
    { OpcodeOperand, 794 },
    { OpcodeOperand, 795 },
    { OpcodeOperand, 796 },
    { OpcodeOperand, 797 },
    { OpcodeOperand, 798 },
    { OpcodeOperand, 799 },
    { OpcodeOperand, 800 },
    { PackedVectorFormatsOperand, 801 },
    { SamplerAddressingModeOperand, 802 },
    { SamplerAddressingModeOperand, 803 },
    { SamplerAddressingModeOperand, 804 },
    { SamplerAddressingModeOperand, 805 },
    { SamplerAddressingModeOperand, 806 },
    { SamplerFilterModeOperand, 807 },
    { SamplerFilterModeOperand, 808 },
    { ScopeOperand, 809 },
    { ScopeOperand, 810 },
    { ScopeOperand, 811 },
    { ScopeOperand, 812 },
    { ScopeOperand, 813 },
    { ScopeOperand, 814 },
    { SelectionControlOperand, 815 },
    { SelectionControlOperand, 816 },
    { SelectionControlOperand, 817 },
    { SourceLanguageOperand, 818 },
    { SourceLanguageOperand, 819 },
    { SourceLanguageOperand, 820 },
    { SourceLanguageOperand, 821 },
    { SourceLanguageOperand, 822 },
    { SourceLanguageOperand, 823 },
    { SourceLanguageOperand, 824 },
    { SpecConstantOpOperandsOperand, 825 },
    { SpecConstantOpOperandsOperand, 826 },
    { SpecConstantOpOperandsOperand, 827 },
    { SpecConstantOpOperandsOperand, 828 },
    { SpecConstantOpOperandsOperand, 829 },
    { SpecConstantOpOperandsOperand, 830 },
    { SpecConstantOpOperandsOperand, 831 },
    { SpecConstantOpOperandsOperand, 832 },
    { SpecConstantOpOperandsOperand, 833 },
    { SpecConstantOpOperandsOperand, 834 },
    { SpecConstantOpOperandsOperand, 835 },
    { SpecConstantOpOperandsOperand, 836 },
    { SpecConstantOpOperandsOperand, 837 },
    { SpecConstantOpOperandsOperand, 838 },
    { SpecConstantOpOperandsOperand, 839 },
    { SpecConstantOpOperandsOperand, 840 },
    { SpecConstantOpOperandsOperand, 841 },
    { SpecConstantOpOperandsOperand, 842 },
    { SpecConstantOpOperandsOperand, 843 },
    { SpecConstantOpOperandsOperand, 844 },
    { SpecConstantOpOperandsOperand, 845 },
    { SpecConstantOpOperandsOperand, 846 },
    { SpecConstantOpOperandsOperand, 847 },
    { SpecConstantOpOperandsOperand, 848 },
    { SpecConstantOpOperandsOperand, 849 },
    { SpecConstantOpOperandsOperand, 850 },
    { SpecConstantOpOperandsOperand, 851 },
    { SpecConstantOpOperandsOperand, 852 },
    { SpecConstantOpOperandsOperand, 853 },
    { SpecConstantOpOperandsOperand, 854 },
    { SpecConstantOpOperandsOperand, 855 },
    { SpecConstantOpOperandsOperand, 856 },
    { SpecConstantOpOperandsOperand, 857 },
    { SpecConstantOpOperandsOperand, 858 },
    { SpecConstantOpOperandsOperand, 859 },
    { SpecConstantOpOperandsOperand, 860 },
    { SpecConstantOpOperandsOperand, 861 },
    { SpecConstantOpOperandsOperand, 862 },
    { SpecConstantOpOperandsOperand, 863 },
    { SpecConstantOpOperandsOperand, 864 },
    { SpecConstantOpOperandsOperand, 865 },
    { SpecConstantOpOperandsOperand, 866 },
    { SpecConstantOpOperandsOperand, 867 },
    { SpecConstantOpOperandsOperand, 868 },
    { SpecConstantOpOperandsOperand, 869 },
    { SpecConstantOpOperandsOperand, 870 },
    { SpecConstantOpOperandsOperand, 871 },
    { SpecConstantOpOperandsOperand, 872 },
    { SpecConstantOpOperandsOperand, 873 },
    { SpecConstantOpOperandsOperand, 874 },
    { SpecConstantOpOperandsOperand, 875 },
    { SpecConstantOpOperandsOperand, 876 },
    { SpecConstantOpOperandsOperand, 877 },
    { SpecConstantOpOperandsOperand, 878 },
    { SpecConstantOpOperandsOperand, 879 },
    { SpecConstantOpOperandsOperand, 880 },
    { SpecConstantOpOperandsOperand, 881 },
    { SpecConstantOpOperandsOperand, 882 },
    { SpecConstantOpOperandsOperand, 883 },
    { SpecConstantOpOperandsOperand, 884 },
    { StorageClassOperand, 885 },
    { StorageClassOperand, 886 },
    { StorageClassOperand, 887 },
    { StorageClassOperand, 888 },
    { StorageClassOperand, 889 },
    { StorageClassOperand, 890 },
    { StorageClassOperand, 891 },
    { StorageClassOperand, 892 },
    { StorageClassOperand, 893 },
    { StorageClassOperand, 894 },
    { StorageClassOperand, 895 },
    { StorageClassOperand, 896 },
    { StorageClassOperand, 897 },
    { StorageClassOperand, 898 },
    { StorageClassOperand, 899 },
    { StorageClassOperand, 900 },
    { StorageClassOperand, 901 },
    { StorageClassOperand, 902 },
    { StorageClassOperand, 903 },
    { StorageClassOperand, 904 },
    { StorageClassOperand, 905 },
    { StorageClassOperand, 906 },
    { StorageClassOperand, 907 },
  };

  struct KeyType {
    unsigned Category;
  };
  KeyType Key = {Category};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      if ((unsigned)LHS.Category < (unsigned)RHS.Category)
        return true;
      if ((unsigned)LHS.Category > (unsigned)RHS.Category)
        return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Category != Idx->Category)
    return nullptr;

  return &SymbolicOperands[Idx->_index];
}

const SymbolicOperand *lookupSymbolicOperandByCategoryAndMnemonic(unsigned Category, StringRef Mnemonic) {
  struct IndexType {
    unsigned Category;
    const char * Mnemonic;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { AccessQualifierOperand, "NONE", 3 },
    { AccessQualifierOperand, "READONLY", 0 },
    { AccessQualifierOperand, "READWRITE", 2 },
    { AccessQualifierOperand, "WRITEONLY", 1 },
    { AddressingModelOperand, "LOGICAL", 4 },
    { AddressingModelOperand, "PHYSICAL32", 5 },
    { AddressingModelOperand, "PHYSICAL64", 6 },
    { AddressingModelOperand, "PHYSICALSTORAGEBUFFER64EXT", 7 },
    { BuiltInOperand, "BARYCOORDNOPERSPAMD", 59 },
    { BuiltInOperand, "BARYCOORDNOPERSPCENTROIDAMD", 60 },
    { BuiltInOperand, "BARYCOORDNOPERSPNV", 82 },
    { BuiltInOperand, "BARYCOORDNOPERSPSAMPLEAMD", 61 },
    { BuiltInOperand, "BARYCOORDNV", 81 },
    { BuiltInOperand, "BARYCOORDPULLMODEL", 65 },
    { BuiltInOperand, "BARYCOORDSMOOTHAMD", 62 },
    { BuiltInOperand, "BARYCOORDSMOOTHCENTROID", 63 },
    { BuiltInOperand, "BARYCOORDSMOOTHSAMPLE", 64 },
    { BuiltInOperand, "BASEINSTANCE", 55 },
    { BuiltInOperand, "BASEVERTEX", 54 },
    { BuiltInOperand, "CLIPDISTANCEPERVIEWNV", 76 },
    { BuiltInOperand, "CLIPDISTANCEVARIABLE", 10 },
    { BuiltInOperand, "CULLDISTANCEPERVIEWNV", 77 },
    { BuiltInOperand, "CULLDISTANCEVARIABLE", 11 },
    { BuiltInOperand, "DEVICEINDEX", 57 },
    { BuiltInOperand, "DRAWINDEX", 56 },
    { BuiltInOperand, "ENQUEUEDWORKGROUPSIZE", 38 },
    { BuiltInOperand, "FRAGCOORD", 22 },
    { BuiltInOperand, "FRAGDEPTH", 28 },
    { BuiltInOperand, "FRAGINVOCATIONCOUNTEXT", 84 },
    { BuiltInOperand, "FRAGSIZEEXT", 83 },
    { BuiltInOperand, "FRAGSTENCILREFEXT", 66 },
    { BuiltInOperand, "FRONTFACING", 24 },
    { BuiltInOperand, "FULLYCOVEREDEXT", 72 },
    { BuiltInOperand, "GLOBALINVOCATIONID", 34 },
    { BuiltInOperand, "GLOBALLINEARID", 40 },
    { BuiltInOperand, "GLOBALOFFSET", 39 },
    { BuiltInOperand, "GLOBALSIZE", 37 },
    { BuiltInOperand, "HELPERINVOCATION", 29 },
    { BuiltInOperand, "HITKINDNV", 97 },
    { BuiltInOperand, "HITTNV", 96 },
    { BuiltInOperand, "INCOMINGRAYFLAGSNV", 98 },
    { BuiltInOperand, "INSTANCECUSTOMINDEXNV", 93 },
    { BuiltInOperand, "INSTANCEID", 13 },
    { BuiltInOperand, "INSTANCEINDEX", 48 },
    { BuiltInOperand, "INVOCATIONID", 15 },
    { BuiltInOperand, "LAUNCHIDNV", 85 },
    { BuiltInOperand, "LAUNCHSIZENV", 86 },
    { BuiltInOperand, "LAYER", 16 },
    { BuiltInOperand, "LAYERPERVIEWNV", 78 },
    { BuiltInOperand, "LOCALINVOCATIONID", 33 },
    { BuiltInOperand, "LOCALINVOCATIONINDEX", 35 },
    { BuiltInOperand, "MESHVIEWCOUNTNV", 79 },
    { BuiltInOperand, "MESHVIEWINDICES", 80 },
    { BuiltInOperand, "NUMENQUEUEDSUBGROUPS", 44 },
    { BuiltInOperand, "NUMSUBGROUPS", 43 },
    { BuiltInOperand, "NUMWORKGROUPS", 30 },
    { BuiltInOperand, "OBJECTRAYDIRECTIONNV", 90 },
    { BuiltInOperand, "OBJECTRAYORIGINNV", 89 },
    { BuiltInOperand, "OBJECTTOWORLDNV", 94 },
    { BuiltInOperand, "PATCHVERTICES", 21 },
    { BuiltInOperand, "POINTCOORD", 23 },
    { BuiltInOperand, "POINTSIZE", 9 },
    { BuiltInOperand, "POSITION", 8 },
    { BuiltInOperand, "POSITIONPERVIEWNV", 70 },
    { BuiltInOperand, "PRIMITIVECOUNTNV", 74 },
    { BuiltInOperand, "PRIMITIVEID", 14 },
    { BuiltInOperand, "PRIMITIVEINDICESNV", 75 },
    { BuiltInOperand, "RAYTMAXNV", 92 },
    { BuiltInOperand, "RAYTMINNV", 91 },
    { BuiltInOperand, "SAMPLEID", 25 },
    { BuiltInOperand, "SAMPLEMASK", 27 },
    { BuiltInOperand, "SAMPLEPOSITION", 26 },
    { BuiltInOperand, "SECONDARYPOSITIONNV", 68 },
    { BuiltInOperand, "SECONDARYVIEWPORTMASKNV", 69 },
    { BuiltInOperand, "SUBGROUPEQMASK", 49 },
    { BuiltInOperand, "SUBGROUPGEMASK", 50 },
    { BuiltInOperand, "SUBGROUPGTMASK", 51 },
    { BuiltInOperand, "SUBGROUPID", 45 },
    { BuiltInOperand, "SUBGROUPLEMASK", 52 },
    { BuiltInOperand, "SUBGROUPLOCALINVOCATIONID", 46 },
    { BuiltInOperand, "SUBGROUPLTMASK", 53 },
    { BuiltInOperand, "SUBGROUPMAXSIZE", 42 },
    { BuiltInOperand, "SUBGROUPSIZE", 41 },
    { BuiltInOperand, "TASKCOUNTNV", 73 },
    { BuiltInOperand, "TESSCOORD", 20 },
    { BuiltInOperand, "TESSLEVELINNER", 19 },
    { BuiltInOperand, "TESSLEVELOUTER", 18 },
    { BuiltInOperand, "VERTEXID", 12 },
    { BuiltInOperand, "VERTEXINDEX", 47 },
    { BuiltInOperand, "VIEWINDEX", 58 },
    { BuiltInOperand, "VIEWPORTINDEX", 17 },
    { BuiltInOperand, "VIEWPORTMASKNV", 67 },
    { BuiltInOperand, "VIEWPORTMASKPERVIEWNV", 71 },
    { BuiltInOperand, "WORKDIM", 36 },
    { BuiltInOperand, "WORKGROUPID", 32 },
    { BuiltInOperand, "WORKGROUPSIZE", 31 },
    { BuiltInOperand, "WORLDRAYDIRECTIONNV", 88 },
    { BuiltInOperand, "WORLDRAYORIGINNV", 87 },
    { BuiltInOperand, "WORLDTOOBJECTNV", 95 },
    { CapabilityOperand, "ADDRESSES", 103 },
    { CapabilityOperand, "ARBITRARYPRECISIONFIXEDPOINTALTERA", 254 },
    { CapabilityOperand, "ARBITRARYPRECISIONFLOATINGPOINTALTERA", 250 },
    { CapabilityOperand, "ARBITRARYPRECISIONINTEGERSALTERA", 249 },
    { CapabilityOperand, "ARITHMETICFENCEEXT", 274 },
    { CapabilityOperand, "ASMINTEL", 239 },
    { CapabilityOperand, "ATOMICBFLOAT16ADDINTEL", 286 },
    { CapabilityOperand, "ATOMICBFLOAT16LOADSTOREINTEL", 291 },
    { CapabilityOperand, "ATOMICBFLOAT16MINMAXINTEL", 287 },
    { CapabilityOperand, "ATOMICFLOAT16ADDEXT", 271 },
    { CapabilityOperand, "ATOMICFLOAT16MINMAXEXT", 242 },
    { CapabilityOperand, "ATOMICFLOAT16VECTORNV", 230 },
    { CapabilityOperand, "ATOMICFLOAT32ADDEXT", 266 },
    { CapabilityOperand, "ATOMICFLOAT32MINMAXEXT", 240 },
    { CapabilityOperand, "ATOMICFLOAT64ADDEXT", 267 },
    { CapabilityOperand, "ATOMICFLOAT64MINMAXEXT", 241 },
    { CapabilityOperand, "ATOMICINT16COMPAREEXCHANGEINTEL", 289 },
    { CapabilityOperand, "ATOMICSTORAGE", 119 },
    { CapabilityOperand, "ATOMICSTORAGEOPS", 177 },
    { CapabilityOperand, "BFLOAT16ARITHMETICINTEL", 280 },
    { CapabilityOperand, "BFLOAT16CONVERSIONINTEL", 272 },
    { CapabilityOperand, "BFLOAT16COOPERATIVEMATRIXKHR", 197 },
    { CapabilityOperand, "BFLOAT16DOTPRODUCTKHR", 196 },
    { CapabilityOperand, "BFLOAT16TYPEKHR", 195 },
    { CapabilityOperand, "BINDLESSIMAGESINTEL", 301 },
    { CapabilityOperand, "BITINSTRUCTIONS", 262 },
    { CapabilityOperand, "BLOCKINGPIPESALTERA", 256 },
    { CapabilityOperand, "CACHECONTROLSINTEL", 300 },
    { CapabilityOperand, "CLIPDISTANCE", 129 },
    { CapabilityOperand, "COMPUTEDERIVATIVEGROUPLINEARNV", 227 },
    { CapabilityOperand, "COMPUTEDERIVATIVEGROUPQUADSNV", 208 },
    { CapabilityOperand, "COOPERATIVEMATRIXBFLOAT16COMPONENTTYPEINTEL", 299 },
    { CapabilityOperand, "COOPERATIVEMATRIXCHECKEDINSTRUCTIONSINTEL", 279 },
    { CapabilityOperand, "COOPERATIVEMATRIXINVOCATIONINSTRUCTIONSINTEL", 297 },
    { CapabilityOperand, "COOPERATIVEMATRIXKHR", 261 },
    { CapabilityOperand, "COOPERATIVEMATRIXNV", 228 },
    { CapabilityOperand, "COOPERATIVEMATRIXPREFETCHINTEL", 293 },
    { CapabilityOperand, "COOPERATIVEMATRIXTF32COMPONENTTYPEINTEL", 298 },
    { CapabilityOperand, "CULLDISTANCE", 130 },
    { CapabilityOperand, "DEMOTETOHELPERINVOCATION", 229 },
    { CapabilityOperand, "DENORMFLUSHTOZERO", 183 },
    { CapabilityOperand, "DENORMPRESERVE", 182 },
    { CapabilityOperand, "DERIVATIVECONTROL", 148 },
    { CapabilityOperand, "DEVICEENQUEUE", 117 },
    { CapabilityOperand, "DEVICEGROUP", 173 },
    { CapabilityOperand, "DOTPRODUCT", 260 },
    { CapabilityOperand, "DOTPRODUCTINPUT4X8BIT", 258 },
    { CapabilityOperand, "DOTPRODUCTINPUT4X8BITPACKED", 259 },
    { CapabilityOperand, "DOTPRODUCTINPUTALL", 257 },
    { CapabilityOperand, "DRAWPARAMETERS", 167 },
    { CapabilityOperand, "EXPECTASSUMEKHR", 243 },
    { CapabilityOperand, "FLOAT16", 108 },
    { CapabilityOperand, "FLOAT16BUFFER", 107 },
    { CapabilityOperand, "FLOAT16IMAGEAMD", 187 },
    { CapabilityOperand, "FLOAT64", 109 },
    { CapabilityOperand, "FLOATCONTROLS2", 264 },
    { CapabilityOperand, "FLOATINGPOINTMODEINTEL", 236 },
    { CapabilityOperand, "FMAKHR", 265 },
    { CapabilityOperand, "FPMAXERRORINTEL", 275 },
    { CapabilityOperand, "FRAGMENTBARYCENTRICNV", 207 },
    { CapabilityOperand, "FRAGMENTDENSITYEXT", 209 },
    { CapabilityOperand, "FRAGMENTFULLYCOVEREDEXT", 204 },
    { CapabilityOperand, "FRAGMENTMASKAMD", 189 },
    { CapabilityOperand, "FUNCTIONFLOATCONTROLINTEL", 248 },
    { CapabilityOperand, "FUNCTIONPOINTERSINTEL", 237 },
    { CapabilityOperand, "GENERICPOINTER", 135 },
    { CapabilityOperand, "GEOMETRY", 101 },
    { CapabilityOperand, "GEOMETRYPOINTSIZE", 122 },
    { CapabilityOperand, "GEOMETRYSHADERPASSTHROUGHNV", 199 },
    { CapabilityOperand, "GEOMETRYSTREAMS", 151 },
    { CapabilityOperand, "GLOBALVARIABLEFPGADECORATIONSINTEL", 278 },
    { CapabilityOperand, "GLOBALVARIABLEHOSTACCESSINTEL", 276 },
    { CapabilityOperand, "GROUPNONUNIFORM", 158 },
    { CapabilityOperand, "GROUPNONUNIFORMARITHMETIC", 160 },
    { CapabilityOperand, "GROUPNONUNIFORMBALLOT", 161 },
    { CapabilityOperand, "GROUPNONUNIFORMCLUSTERED", 164 },
    { CapabilityOperand, "GROUPNONUNIFORMPARTITIONEDNV", 210 },
    { CapabilityOperand, "GROUPNONUNIFORMQUAD", 165 },
    { CapabilityOperand, "GROUPNONUNIFORMROTATEKHR", 263 },
    { CapabilityOperand, "GROUPNONUNIFORMSHUFFLE", 162 },
    { CapabilityOperand, "GROUPNONUNIFORMSHUFFLERELATIVE", 163 },
    { CapabilityOperand, "GROUPNONUNIFORMVOTE", 159 },
    { CapabilityOperand, "GROUPS", 116 },
    { CapabilityOperand, "GROUPUNIFORMARITHMETICKHR", 292 },
    { CapabilityOperand, "HOSTACCESSINTEL", 277 },
    { CapabilityOperand, "IMAGE1D", 141 },
    { CapabilityOperand, "IMAGEBASIC", 112 },
    { CapabilityOperand, "IMAGEBUFFER", 144 },
    { CapabilityOperand, "IMAGECUBEARRAY", 131 },
    { CapabilityOperand, "IMAGEFOOTPRINTNV", 206 },
    { CapabilityOperand, "IMAGEGATHERBIASLODAMD", 188 },
    { CapabilityOperand, "IMAGEGATHEREXTENDED", 123 },
    { CapabilityOperand, "IMAGEMIPMAP", 114 },
    { CapabilityOperand, "IMAGEMSARRAY", 145 },
    { CapabilityOperand, "IMAGEQUERY", 147 },
    { CapabilityOperand, "IMAGEREADWRITE", 113 },
    { CapabilityOperand, "IMAGEREADWRITELODAMD", 191 },
    { CapabilityOperand, "IMAGERECT", 133 },
    { CapabilityOperand, "INDIRECTREFERENCESINTEL", 238 },
    { CapabilityOperand, "INPUTATTACHMENT", 137 },
    { CapabilityOperand, "INPUTATTACHMENTARRAYDYNAMICINDEXINGEXT", 213 },
    { CapabilityOperand, "INPUTATTACHMENTARRAYNONUNIFORMINDEXINGEXT", 220 },
    { CapabilityOperand, "INT16", 120 },
    { CapabilityOperand, "INT16ATOMICSINTEL", 290 },
    { CapabilityOperand, "INT4COOPERATIVEMATRIXINTEL", 194 },
    { CapabilityOperand, "INT4TYPEINTEL", 193 },
    { CapabilityOperand, "INT64", 110 },
    { CapabilityOperand, "INT64ATOMICS", 111 },
    { CapabilityOperand, "INT8", 136 },
    { CapabilityOperand, "INTERPOLATIONFUNCTION", 149 },
    { CapabilityOperand, "KERNEL", 105 },
    { CapabilityOperand, "KERNELATTRIBUTESINTEL", 252 },
    { CapabilityOperand, "LINKAGE", 104 },
    { CapabilityOperand, "LITERALSAMPLER", 118 },
    { CapabilityOperand, "LONGCOMPOSITESINTEL", 268 },
    { CapabilityOperand, "MASKEDGATHERSCATTERINTEL", 295 },
    { CapabilityOperand, "MATRIX", 99 },
    { CapabilityOperand, "MEMORYACCESSALIASINGINTEL", 253 },
    { CapabilityOperand, "MESHSHADINGNV", 205 },
    { CapabilityOperand, "MINLOD", 139 },
    { CapabilityOperand, "MULTIVIEW", 174 },
    { CapabilityOperand, "MULTIVIEWPORT", 154 },
    { CapabilityOperand, "NAMEDBARRIER", 156 },
    { CapabilityOperand, "OPTNONEEXT", 269 },
    { CapabilityOperand, "OPTNONEINTEL", 270 },
    { CapabilityOperand, "PACKEDCOOPERATIVEMATRIXINTEL", 296 },
    { CapabilityOperand, "PERVIEWATTRIBUTESNV", 203 },
    { CapabilityOperand, "PHYSICALSTORAGEBUFFERADDRESSESEXT", 226 },
    { CapabilityOperand, "PIPES", 115 },
    { CapabilityOperand, "PIPESTORAGE", 157 },
    { CapabilityOperand, "PREDICATEDIOINTEL", 288 },
    { CapabilityOperand, "RAYTRACINGNV", 223 },
    { CapabilityOperand, "ROUNDINGMODERTE", 185 },
    { CapabilityOperand, "ROUNDINGMODERTZ", 186 },
    { CapabilityOperand, "ROUNDTOINFINITYINTEL", 235 },
    { CapabilityOperand, "RUNTIMEDESCRIPTORARRAYEXT", 212 },
    { CapabilityOperand, "SAMPLED1D", 140 },
    { CapabilityOperand, "SAMPLEDBUFFER", 143 },
    { CapabilityOperand, "SAMPLEDCUBEARRAY", 142 },
    { CapabilityOperand, "SAMPLEDIMAGEARRAYDYNAMICINDEXING", 126 },
    { CapabilityOperand, "SAMPLEDIMAGEARRAYNONUNIFORMINDEXINGEXT", 217 },
    { CapabilityOperand, "SAMPLEDRECT", 134 },
    { CapabilityOperand, "SAMPLEMASKOVERRIDECOVERAGENV", 198 },
    { CapabilityOperand, "SAMPLEMASKPOSTDEPTHCOVERAGE", 178 },
    { CapabilityOperand, "SAMPLERATESHADING", 132 },
    { CapabilityOperand, "SHADER", 100 },
    { CapabilityOperand, "SHADERCLOCKKHR", 192 },
    { CapabilityOperand, "SHADERNONUNIFORMEXT", 211 },
    { CapabilityOperand, "SHADERSTEREOVIEWNV", 202 },
    { CapabilityOperand, "SHADERVIEWPORTINDEXLAYEREXT", 200 },
    { CapabilityOperand, "SHADERVIEWPORTMASKNV", 201 },
    { CapabilityOperand, "SIGNEDZEROINFNANPRESERVE", 184 },
    { CapabilityOperand, "SPARSERESIDENCY", 138 },
    { CapabilityOperand, "SPLITBARRIERINTEL", 273 },
    { CapabilityOperand, "STENCILEXPORTEXT", 190 },
    { CapabilityOperand, "STORAGEBUFFER16BITACCESS", 169 },
    { CapabilityOperand, "STORAGEBUFFER8BITACCESS", 179 },
    { CapabilityOperand, "STORAGEBUFFERARRAYDYNAMICINDEXING", 127 },
    { CapabilityOperand, "STORAGEBUFFERARRAYNONUNIFORMINDEXINGEXT", 218 },
    { CapabilityOperand, "STORAGEIMAGEARRAYDYNAMICINDEXING", 128 },
    { CapabilityOperand, "STORAGEIMAGEARRAYNONUNIFORMINDEXINGEXT", 219 },
    { CapabilityOperand, "STORAGEIMAGEEXTENDEDFORMATS", 146 },
    { CapabilityOperand, "STORAGEIMAGEMULTISAMPLE", 124 },
    { CapabilityOperand, "STORAGEIMAGEREADWITHOUTFORMAT", 152 },
    { CapabilityOperand, "STORAGEIMAGEWRITEWITHOUTFORMAT", 153 },
    { CapabilityOperand, "STORAGEINPUTOUTPUT16", 172 },
    { CapabilityOperand, "STORAGEPUSHCONSTANT16", 171 },
    { CapabilityOperand, "STORAGEPUSHCONSTANT8", 181 },
    { CapabilityOperand, "STORAGETEXELBUFFERARRAYDYNAMICINDEXINGEXT", 215 },
    { CapabilityOperand, "STORAGETEXELBUFFERARRAYNONUNIFORMINDEXINGEXT", 222 },
    { CapabilityOperand, "STORAGEUNIFORM16", 170 },
    { CapabilityOperand, "SUBGROUP2DBLOCKIOINTEL", 281 },
    { CapabilityOperand, "SUBGROUP2DBLOCKTRANSFORMINTEL", 282 },
    { CapabilityOperand, "SUBGROUP2DBLOCKTRANSPOSEINTEL", 283 },
    { CapabilityOperand, "SUBGROUPAVCMOTIONESTIMATIONCHROMAINTEL", 246 },
    { CapabilityOperand, "SUBGROUPAVCMOTIONESTIMATIONINTEL", 244 },
    { CapabilityOperand, "SUBGROUPAVCMOTIONESTIMATIONINTRAINTEL", 245 },
    { CapabilityOperand, "SUBGROUPBALLOTKHR", 166 },
    { CapabilityOperand, "SUBGROUPBUFFERBLOCKIOINTEL", 232 },
    { CapabilityOperand, "SUBGROUPDISPATCH", 155 },
    { CapabilityOperand, "SUBGROUPIMAGEBLOCKIOINTEL", 233 },
    { CapabilityOperand, "SUBGROUPIMAGEMEDIABLOCKIOINTEL", 234 },
    { CapabilityOperand, "SUBGROUPMATRIXMULTIPLYACCUMULATEINTEL", 284 },
    { CapabilityOperand, "SUBGROUPSHUFFLEINTEL", 231 },
    { CapabilityOperand, "SUBGROUPVOTEKHR", 168 },
    { CapabilityOperand, "TENSORFLOAT32ROUNDINGINTEL", 294 },
    { CapabilityOperand, "TERNARYBITWISEFUNCTIONINTEL", 285 },
    { CapabilityOperand, "TESSELLATION", 102 },
    { CapabilityOperand, "TESSELLATIONPOINTSIZE", 121 },
    { CapabilityOperand, "TRANSFORMFEEDBACK", 150 },
    { CapabilityOperand, "UNIFORMANDSTORAGEBUFFER8BITACCESS", 180 },
    { CapabilityOperand, "UNIFORMBUFFERARRAYDYNAMICINDEXING", 125 },
    { CapabilityOperand, "UNIFORMBUFFERARRAYNONUNIFORMINDEXINGEXT", 216 },
    { CapabilityOperand, "UNIFORMTEXELBUFFERARRAYDYNAMICINDEXINGEXT", 214 },
    { CapabilityOperand, "UNIFORMTEXELBUFFERARRAYNONUNIFORMINDEXINGEXT", 221 },
    { CapabilityOperand, "UNSTRUCTUREDLOOPCONTROLSINTEL", 251 },
    { CapabilityOperand, "USMSTORAGECLASSESINTEL", 255 },
    { CapabilityOperand, "VARIABLELENGTHARRAYINTEL", 247 },
    { CapabilityOperand, "VARIABLEPOINTERS", 176 },
    { CapabilityOperand, "VARIABLEPOINTERSSTORAGEBUFFER", 175 },
    { CapabilityOperand, "VECTOR16", 106 },
    { CapabilityOperand, "VULKANMEMORYMODELDEVICESCOPEKHR", 225 },
    { CapabilityOperand, "VULKANMEMORYMODELKHR", 224 },
    { CooperativeMatrixLayoutOperand, "COLUMNMAJORKHR", 303 },
    { CooperativeMatrixLayoutOperand, "PACKEDINTEL", 304 },
    { CooperativeMatrixLayoutOperand, "ROWMAJORKHR", 302 },
    { CooperativeMatrixOperandsOperand, "MATRIXAANDBBFLOAT16COMPONENTSINTEL", 312 },
    { CooperativeMatrixOperandsOperand, "MATRIXAANDBTF32COMPONENTSINTEL", 311 },
    { CooperativeMatrixOperandsOperand, "MATRIXASIGNEDCOMPONENTSKHR", 306 },
    { CooperativeMatrixOperandsOperand, "MATRIXBSIGNEDCOMPONENTSKHR", 307 },
    { CooperativeMatrixOperandsOperand, "MATRIXCBFLOAT16COMPONENTSINTEL", 313 },
    { CooperativeMatrixOperandsOperand, "MATRIXCSIGNEDCOMPONENTSKHR", 308 },
    { CooperativeMatrixOperandsOperand, "MATRIXRESULTBFLOAT16COMPONENTSINTEL", 314 },
    { CooperativeMatrixOperandsOperand, "MATRIXRESULTSIGNEDCOMPONENTSKHR", 309 },
    { CooperativeMatrixOperandsOperand, "NONEKHR", 305 },
    { CooperativeMatrixOperandsOperand, "SATURATINGACCUMULATIONKHR", 310 },
    { DecorationOperand, "ALIASED", 334 },
    { DecorationOperand, "ALIASEDPOINTEREXT", 374 },
    { DecorationOperand, "ALIASSCOPEINTEL", 382 },
    { DecorationOperand, "ALIGNMENT", 358 },
    { DecorationOperand, "ALIGNMENTID", 360 },
    { DecorationOperand, "ARGUMENTATTRIBUTEINTEL", 389 },
    { DecorationOperand, "ARRAYSTRIDE", 321 },
    { DecorationOperand, "BINDING", 347 },
    { DecorationOperand, "BLOCK", 317 },
    { DecorationOperand, "BUFFERBLOCK", 318 },
    { DecorationOperand, "BUILTIN", 326 },
    { DecorationOperand, "CACHECONTROLLOADINTEL", 390 },
    { DecorationOperand, "CACHECONTROLSTOREINTEL", 391 },
    { DecorationOperand, "CENTROID", 330 },
    { DecorationOperand, "CLOBBERINTEL", 376 },
    { DecorationOperand, "COHERENT", 337 },
    { DecorationOperand, "COLMAJOR", 320 },
    { DecorationOperand, "COMPONENT", 345 },
    { DecorationOperand, "CONSTANT", 336 },
    { DecorationOperand, "COUNTBUFFER", 378 },
    { DecorationOperand, "CPACKED", 325 },
    { DecorationOperand, "DESCRIPTORSET", 348 },
    { DecorationOperand, "EXPLICITINTERPAMD", 364 },
    { DecorationOperand, "FLAT", 328 },
    { DecorationOperand, "FPFASTMATHMODE", 354 },
    { DecorationOperand, "FPMAXERRORDECORATIONINTEL", 385 },
    { DecorationOperand, "FPROUNDINGMODE", 353 },
    { DecorationOperand, "FUNCPARAMATTR", 352 },
    { DecorationOperand, "FUNCTIONDENORMMODEINTEL", 381 },
    { DecorationOperand, "FUNCTIONFLOATINGPOINTMODEINTEL", 384 },
    { DecorationOperand, "FUNCTIONROUNDINGMODEINTEL", 380 },
    { DecorationOperand, "GLSLPACKED", 324 },
    { DecorationOperand, "GLSLSHARED", 323 },
    { DecorationOperand, "HOSTACCESSINTEL", 386 },
    { DecorationOperand, "IMPLEMENTINREGISTERMAPINTEL", 388 },
    { DecorationOperand, "INDEX", 346 },
    { DecorationOperand, "INITMODEINTEL", 387 },
    { DecorationOperand, "INPUTATTACHMENTINDEX", 357 },
    { DecorationOperand, "INVARIANT", 332 },
    { DecorationOperand, "LINKAGEATTRIBUTES", 355 },
    { DecorationOperand, "LOCATION", 344 },
    { DecorationOperand, "MATRIXSTRIDE", 322 },
    { DecorationOperand, "MAXBYTEOFFSET", 359 },
    { DecorationOperand, "MAXBYTEOFFSETID", 361 },
    { DecorationOperand, "NOALIASINTEL", 383 },
    { DecorationOperand, "NOCONTRACTION", 356 },
    { DecorationOperand, "NONREADABLE", 339 },
    { DecorationOperand, "NONUNIFORMEXT", 372 },
    { DecorationOperand, "NONWRITABLE", 338 },
    { DecorationOperand, "NOPERSPECTIVE", 327 },
    { DecorationOperand, "NOSIGNEDWRAP", 362 },
    { DecorationOperand, "NOUNSIGNEDWRAP", 363 },
    { DecorationOperand, "OFFSET", 349 },
    { DecorationOperand, "OVERRIDECOVERAGENV", 365 },
    { DecorationOperand, "PASSTHROUGHNV", 366 },
    { DecorationOperand, "PATCH", 329 },
    { DecorationOperand, "PERPRIMITIVENV", 369 },
    { DecorationOperand, "PERVERTEXNV", 371 },
    { DecorationOperand, "PERVIEWNV", 370 },
    { DecorationOperand, "REFERENCEDINDIRECTLYINTEL", 375 },
    { DecorationOperand, "RELAXEDPRECISION", 315 },
    { DecorationOperand, "RESTRICT", 333 },
    { DecorationOperand, "RESTRICTPOINTEREXT", 373 },
    { DecorationOperand, "ROWMAJOR", 319 },
    { DecorationOperand, "SAMPLE", 331 },
    { DecorationOperand, "SATURATEDCONVERSION", 342 },
    { DecorationOperand, "SECONDARYVIEWPORTRELATIVENV", 368 },
    { DecorationOperand, "SIDEEFFECTSINTEL", 377 },
    { DecorationOperand, "SPECID", 316 },
    { DecorationOperand, "STREAM", 343 },
    { DecorationOperand, "UNIFORM", 340 },
    { DecorationOperand, "UNIFORMID", 341 },
    { DecorationOperand, "USERSEMANTIC", 379 },
    { DecorationOperand, "VIEWPORTRELATIVENV", 367 },
    { DecorationOperand, "VOLATILE", 335 },
    { DecorationOperand, "XFBBUFFER", 350 },
    { DecorationOperand, "XFBSTRIDE", 351 },
    { DimOperand, "1D", 392 },
    { DimOperand, "2D", 393 },
    { DimOperand, "3D", 394 },
    { DimOperand, "BUFFER", 397 },
    { DimOperand, "CUBE", 395 },
    { DimOperand, "RECT", 396 },
    { DimOperand, "SUBPASSDATA", 398 },
    { ExecutionModeOperand, "CONTRACTIONOFF", 429 },
    { ExecutionModeOperand, "DENORMFLUSHTOZERO", 439 },
    { ExecutionModeOperand, "DENORMPRESERVE", 438 },
    { ExecutionModeOperand, "DEPTHGREATER", 412 },
    { ExecutionModeOperand, "DEPTHLESS", 413 },
    { ExecutionModeOperand, "DEPTHREPLACING", 411 },
    { ExecutionModeOperand, "DEPTHUNCHANGED", 414 },
    { ExecutionModeOperand, "DERIVATIVEGROUPLINEARNV", 446 },
    { ExecutionModeOperand, "DERIVATIVEGROUPQUADSNV", 445 },
    { ExecutionModeOperand, "EARLYFRAGMENTTESTS", 408 },
    { ExecutionModeOperand, "FINALIZER", 431 },
    { ExecutionModeOperand, "FLOATINGPOINTMODEALTINTEL", 450 },
    { ExecutionModeOperand, "FLOATINGPOINTMODEIEEEINTEL", 451 },
    { ExecutionModeOperand, "FPFASTMATHDEFAULT", 454 },
    { ExecutionModeOperand, "INITIALIZER", 430 },
    { ExecutionModeOperand, "INPUTLINES", 418 },
    { ExecutionModeOperand, "INPUTLINESADJACENCY", 419 },
    { ExecutionModeOperand, "INPUTPOINTS", 417 },
    { ExecutionModeOperand, "INPUTTRIANGLESADJACENCY", 421 },
    { ExecutionModeOperand, "INVOCATIONS", 399 },
    { ExecutionModeOperand, "ISOLINES", 423 },
    { ExecutionModeOperand, "LOCALSIZE", 415 },
    { ExecutionModeOperand, "LOCALSIZEHINT", 416 },
    { ExecutionModeOperand, "LOCALSIZEHINTID", 436 },
    { ExecutionModeOperand, "LOCALSIZEID", 435 },
    { ExecutionModeOperand, "MAXIMALLYRECONVERGESKHR", 453 },
    { ExecutionModeOperand, "MAXWORKGROUPSIZEINTEL", 452 },
    { ExecutionModeOperand, "ORIGINLOWERLEFT", 407 },
    { ExecutionModeOperand, "ORIGINUPPERLEFT", 406 },
    { ExecutionModeOperand, "OUTPUTLINESNV", 444 },
    { ExecutionModeOperand, "OUTPUTLINESTRIP", 426 },
    { ExecutionModeOperand, "OUTPUTPOINTS", 425 },
    { ExecutionModeOperand, "OUTPUTTRIANGLESNV", 447 },
    { ExecutionModeOperand, "OUTPUTTRIANGLESTRIP", 427 },
    { ExecutionModeOperand, "OUTPUTVERTICES", 424 },
    { ExecutionModeOperand, "PIXELCENTERINTEGER", 405 },
    { ExecutionModeOperand, "POINTMODE", 409 },
    { ExecutionModeOperand, "POSTDEPTHCOVERAGE", 437 },
    { ExecutionModeOperand, "QUADS", 422 },
    { ExecutionModeOperand, "ROUNDINGMODERTE", 441 },
    { ExecutionModeOperand, "ROUNDINGMODERTNINTEL", 449 },
    { ExecutionModeOperand, "ROUNDINGMODERTPINTEL", 448 },
    { ExecutionModeOperand, "ROUNDINGMODERTZ", 442 },
    { ExecutionModeOperand, "SIGNEDZEROINFNANPRESERVE", 440 },
    { ExecutionModeOperand, "SPACINGEQUAL", 400 },
    { ExecutionModeOperand, "SPACINGFRACTIONALEVEN", 401 },
    { ExecutionModeOperand, "SPACINGFRACTIONALODD", 402 },
    { ExecutionModeOperand, "STENCILREFREPLACINGEXT", 443 },
    { ExecutionModeOperand, "SUBGROUPSIZE", 432 },
    { ExecutionModeOperand, "SUBGROUPSPERWORKGROUP", 433 },
    { ExecutionModeOperand, "SUBGROUPSPERWORKGROUPID", 434 },
    { ExecutionModeOperand, "TRIANGLES", 420 },
    { ExecutionModeOperand, "VECTYPEHINT", 428 },
    { ExecutionModeOperand, "VERTEXORDERCCW", 404 },
    { ExecutionModeOperand, "VERTEXORDERCW", 403 },
    { ExecutionModeOperand, "XFB", 410 },
    { ExecutionModelOperand, "ANYHITNV", 466 },
    { ExecutionModelOperand, "CALLABLENV", 469 },
    { ExecutionModelOperand, "CLOSESTHITNV", 467 },
    { ExecutionModelOperand, "FRAGMENT", 459 },
    { ExecutionModelOperand, "GEOMETRY", 458 },
    { ExecutionModelOperand, "GLCOMPUTE", 460 },
    { ExecutionModelOperand, "INTERSECTIONNV", 465 },
    { ExecutionModelOperand, "KERNEL", 461 },
    { ExecutionModelOperand, "MESHNV", 463 },
    { ExecutionModelOperand, "MISSNV", 468 },
    { ExecutionModelOperand, "RAYGENERATIONNV", 464 },
    { ExecutionModelOperand, "TASKNV", 462 },
    { ExecutionModelOperand, "TESSELLATIONCONTROL", 456 },
    { ExecutionModelOperand, "TESSELLATIONEVALUATION", 457 },
    { ExecutionModelOperand, "VERTEX", 455 },
    { ExtensionOperand, "SPV_ALTERA_ARBITRARY_PRECISION_FIXED_POINT", 598 },
    { ExtensionOperand, "SPV_ALTERA_ARBITRARY_PRECISION_FLOATING_POINT", 601 },
    { ExtensionOperand, "SPV_ALTERA_ARBITRARY_PRECISION_INTEGERS", 535 },
    { ExtensionOperand, "SPV_ALTERA_BLOCKING_PIPES", 526 },
    { ExtensionOperand, "SPV_AMD_GCN_SHADER", 472 },
    { ExtensionOperand, "SPV_AMD_GPU_SHADER_HALF_FLOAT", 475 },
    { ExtensionOperand, "SPV_AMD_GPU_SHADER_HALF_FLOAT_FETCH", 497 },
    { ExtensionOperand, "SPV_AMD_GPU_SHADER_INT16", 489 },
    { ExtensionOperand, "SPV_AMD_SHADER_BALLOT", 474 },
    { ExtensionOperand, "SPV_AMD_SHADER_EXPLICIT_VERTEX_PARAMETER", 470 },
    { ExtensionOperand, "SPV_AMD_SHADER_FRAGMENT_MASK", 495 },
    { ExtensionOperand, "SPV_AMD_SHADER_IMAGE_LOAD_STORE_LOD", 494 },
    { ExtensionOperand, "SPV_AMD_SHADER_TRINARY_MINMAX_EXTENSION", 471 },
    { ExtensionOperand, "SPV_AMD_TEXTURE_GATHER_BIAS_LOD", 486 },
    { ExtensionOperand, "SPV_ARM_CORE_BUILTINS", 564 },
    { ExtensionOperand, "SPV_EXT_ARITHMETIC_FENCE", 579 },
    { ExtensionOperand, "SPV_EXT_DEMOTE_TO_HELPER_INVOCATION", 524 },
    { ExtensionOperand, "SPV_EXT_DESCRIPTOR_INDEXING", 501 },
    { ExtensionOperand, "SPV_EXT_FRAGMENT_FULLY_COVERED", 496 },
    { ExtensionOperand, "SPV_EXT_FRAGMENT_INVOCATION_DENSITY", 512 },
    { ExtensionOperand, "SPV_EXT_FRAGMENT_SHADER_INTERLOCK", 520 },
    { ExtensionOperand, "SPV_EXT_IMAGE_RAW10_RAW12", 600 },
    { ExtensionOperand, "SPV_EXT_MESH_SHADER", 563 },
    { ExtensionOperand, "SPV_EXT_OPACITY_MICROMAP", 565 },
    { ExtensionOperand, "SPV_EXT_OPTNONE", 580 },
    { ExtensionOperand, "SPV_EXT_PHYSICAL_STORAGE_BUFFER", 515 },
    { ExtensionOperand, "SPV_EXT_RELAXED_PRINTF_STRING_ADDRESS_SPACE", 562 },
    { ExtensionOperand, "SPV_EXT_SHADER_ATOMIC_FLOAT16_ADD", 553 },
    { ExtensionOperand, "SPV_EXT_SHADER_ATOMIC_FLOAT_ADD", 536 },
    { ExtensionOperand, "SPV_EXT_SHADER_ATOMIC_FLOAT_MIN_MAX", 543 },
    { ExtensionOperand, "SPV_EXT_SHADER_IMAGE_INT64", 539 },
    { ExtensionOperand, "SPV_EXT_SHADER_STENCIL_EXPORT", 492 },
    { ExtensionOperand, "SPV_EXT_SHADER_VIEWPORT_INDEX_LAYER", 493 },
    { ExtensionOperand, "SPV_GOOGLE_DECORATE_STRING", 498 },
    { ExtensionOperand, "SPV_GOOGLE_HLSL_FUNCTIONALITY1", 499 },
    { ExtensionOperand, "SPV_GOOGLE_USER_TYPE", 527 },
    { ExtensionOperand, "SPV_HUAWEI_SUBPASS_SHADING", 551 },
    { ExtensionOperand, "SPV_INTEL_16BIT_ATOMICS", 597 },
    { ExtensionOperand, "SPV_INTEL_2D_BLOCK_IO", 589 },
    { ExtensionOperand, "SPV_INTEL_BFLOAT16_ARITHMETIC", 596 },
    { ExtensionOperand, "SPV_INTEL_BFLOAT16_CONVERSION", 573 },
    { ExtensionOperand, "SPV_INTEL_BINDLESS_IMAGES", 583 },
    { ExtensionOperand, "SPV_INTEL_CACHE_CONTROLS", 575 },
    { ExtensionOperand, "SPV_INTEL_FLOAT_CONTROLS2", 582 },
    { ExtensionOperand, "SPV_INTEL_FPGA_ARGUMENT_INTERFACES", 569 },
    { ExtensionOperand, "SPV_INTEL_FPGA_CLUSTER_ATTRIBUTES", 541 },
    { ExtensionOperand, "SPV_INTEL_FPGA_DSP_CONTROL", 547 },
    { ExtensionOperand, "SPV_INTEL_FPGA_INVOCATION_PIPELINING_ATTRIBUTES", 549 },
    { ExtensionOperand, "SPV_INTEL_FPGA_LATENCY_CONTROL", 568 },
    { ExtensionOperand, "SPV_INTEL_FPGA_LOOP_CONTROLS", 519 },
    { ExtensionOperand, "SPV_INTEL_FPGA_MEMORY_ACCESSES", 534 },
    { ExtensionOperand, "SPV_INTEL_FPGA_MEMORY_ATTRIBUTES", 516 },
    { ExtensionOperand, "SPV_INTEL_FPGA_REG", 525 },
    { ExtensionOperand, "SPV_INTEL_FP_FAST_MATH_MODE", 540 },
    { ExtensionOperand, "SPV_INTEL_FP_MAX_ERROR", 586 },
    { ExtensionOperand, "SPV_INTEL_FUNCTION_POINTERS", 571 },
    { ExtensionOperand, "SPV_INTEL_GLOBAL_VARIABLE_FPGA_DECORATIONS", 577 },
    { ExtensionOperand, "SPV_INTEL_GLOBAL_VARIABLE_HOST_ACCESS", 576 },
    { ExtensionOperand, "SPV_INTEL_INLINE_ASSEMBLY", 574 },
    { ExtensionOperand, "SPV_INTEL_INT4", 590 },
    { ExtensionOperand, "SPV_INTEL_IO_PIPES", 531 },
    { ExtensionOperand, "SPV_INTEL_JOINT_MATRIX", 581 },
    { ExtensionOperand, "SPV_INTEL_KERNEL_ATTRIBUTES", 529 },
    { ExtensionOperand, "SPV_INTEL_LONG_COMPOSITES", 584 },
    { ExtensionOperand, "SPV_INTEL_LOOP_FUSE", 542 },
    { ExtensionOperand, "SPV_INTEL_MASKED_GATHER_SCATTER", 603 },
    { ExtensionOperand, "SPV_INTEL_MEDIA_BLOCK_IO", 511 },
    { ExtensionOperand, "SPV_INTEL_MEMORY_ACCESS_ALIASING", 585 },
    { ExtensionOperand, "SPV_INTEL_OPTNONE", 570 },
    { ExtensionOperand, "SPV_INTEL_PREDICATED_IO", 594 },
    { ExtensionOperand, "SPV_INTEL_RUNTIME_ALIGNED", 554 },
    { ExtensionOperand, "SPV_INTEL_SHADER_INTEGER_FUNCTIONS2", 518 },
    { ExtensionOperand, "SPV_INTEL_SPLIT_BARRIER", 559 },
    { ExtensionOperand, "SPV_INTEL_SUBGROUPS", 510 },
    { ExtensionOperand, "SPV_INTEL_SUBGROUP_MATRIX_MULTIPLY_ACCUMULATE", 588 },
    { ExtensionOperand, "SPV_INTEL_TENSOR_FLOAT32_CONVERSION", 592 },
    { ExtensionOperand, "SPV_INTEL_TERNARY_BITWISE_FUNCTION", 587 },
    { ExtensionOperand, "SPV_INTEL_UNSTRUCTURED_LOOP_CONTROLS", 523 },
    { ExtensionOperand, "SPV_INTEL_USM_STORAGE_CLASSES", 567 },
    { ExtensionOperand, "SPV_INTEL_VARIABLE_LENGTH_ARRAY", 572 },
    { ExtensionOperand, "SPV_KHR_16BIT_STORAGE", 478 },
    { ExtensionOperand, "SPV_KHR_8BIT_STORAGE", 502 },
    { ExtensionOperand, "SPV_KHR_BFLOAT16", 593 },
    { ExtensionOperand, "SPV_KHR_BIT_INSTRUCTIONS", 555 },
    { ExtensionOperand, "SPV_KHR_COOPERATIVE_MATRIX", 578 },
    { ExtensionOperand, "SPV_KHR_DEVICE_GROUP", 479 },
    { ExtensionOperand, "SPV_KHR_EXPECT_ASSUME", 546 },
    { ExtensionOperand, "SPV_KHR_FLOAT_CONTROLS", 514 },
    { ExtensionOperand, "SPV_KHR_FLOAT_CONTROLS2", 591 },
    { ExtensionOperand, "SPV_KHR_FMA", 602 },
    { ExtensionOperand, "SPV_KHR_FRAGMENT_SHADER_BARYCENTRIC", 561 },
    { ExtensionOperand, "SPV_KHR_FRAGMENT_SHADING_RATE", 538 },
    { ExtensionOperand, "SPV_KHR_INTEGER_DOT_PRODUCT", 552 },
    { ExtensionOperand, "SPV_KHR_LINKONCE_ODR", 545 },
    { ExtensionOperand, "SPV_KHR_MAXIMAL_RECONVERGENCE", 595 },
    { ExtensionOperand, "SPV_KHR_MULTIVIEW", 480 },
    { ExtensionOperand, "SPV_KHR_NON_SEMANTIC_INFO", 530 },
    { ExtensionOperand, "SPV_KHR_NO_INTEGER_WRAP_DECORATION", 513 },
    { ExtensionOperand, "SPV_KHR_PHYSICAL_STORAGE_BUFFER", 528 },
    { ExtensionOperand, "SPV_KHR_POST_DEPTH_COVERAGE", 490 },
    { ExtensionOperand, "SPV_KHR_RAY_CULL_MASK", 560 },
    { ExtensionOperand, "SPV_KHR_RAY_QUERY", 533 },
    { ExtensionOperand, "SPV_KHR_RAY_TRACING", 532 },
    { ExtensionOperand, "SPV_KHR_SHADER_ATOMIC_COUNTER_OPS", 491 },
    { ExtensionOperand, "SPV_KHR_SHADER_BALLOT", 473 },
    { ExtensionOperand, "SPV_KHR_SHADER_CLOCK", 522 },
    { ExtensionOperand, "SPV_KHR_SHADER_DRAW_PARAMETERS", 476 },
    { ExtensionOperand, "SPV_KHR_STORAGE_BUFFER_STORAGE_CLASS", 487 },
    { ExtensionOperand, "SPV_KHR_SUBGROUP_ROTATE", 558 },
    { ExtensionOperand, "SPV_KHR_SUBGROUP_UNIFORM_CONTROL_FLOW", 550 },
    { ExtensionOperand, "SPV_KHR_SUBGROUP_VOTE", 477 },
    { ExtensionOperand, "SPV_KHR_TERMINATE_INVOCATION", 537 },
    { ExtensionOperand, "SPV_KHR_UNIFORM_GROUP_INSTRUCTIONS", 557 },
    { ExtensionOperand, "SPV_KHR_VARIABLE_POINTERS", 488 },
    { ExtensionOperand, "SPV_KHR_VULKAN_MEMORY_MODEL", 503 },
    { ExtensionOperand, "SPV_KHR_WORKGROUP_MEMORY_EXPLICIT_LAYOUT", 544 },
    { ExtensionOperand, "SPV_NVX_MULTIVIEW_PER_VIEW_ATTRIBUTES", 481 },
    { ExtensionOperand, "SPV_NV_BINDLESS_TEXTURE", 548 },
    { ExtensionOperand, "SPV_NV_COMPUTE_SHADER_DERIVATIVES", 505 },
    { ExtensionOperand, "SPV_NV_COOPERATIVE_MATRIX", 517 },
    { ExtensionOperand, "SPV_NV_FRAGMENT_SHADER_BARYCENTRIC", 506 },
    { ExtensionOperand, "SPV_NV_GEOMETRY_SHADER_PASSTHROUGH", 485 },
    { ExtensionOperand, "SPV_NV_MESH_SHADER", 507 },
    { ExtensionOperand, "SPV_NV_RAY_TRACING", 504 },
    { ExtensionOperand, "SPV_NV_RAY_TRACING_MOTION_BLUR", 556 },
    { ExtensionOperand, "SPV_NV_SAMPLE_MASK_OVERRIDE_COVERAGE", 484 },
    { ExtensionOperand, "SPV_NV_SHADER_ATOMIC_FP16_VECTOR", 599 },
    { ExtensionOperand, "SPV_NV_SHADER_IMAGE_FOOTPRINT", 508 },
    { ExtensionOperand, "SPV_NV_SHADER_INVOCATION_REORDER", 566 },
    { ExtensionOperand, "SPV_NV_SHADER_SM_BUILTINS", 521 },
    { ExtensionOperand, "SPV_NV_SHADER_SUBGROUP_PARTITIONED", 500 },
    { ExtensionOperand, "SPV_NV_SHADING_RATE", 509 },
    { ExtensionOperand, "SPV_NV_STEREO_VIEW_RENDERING", 483 },
    { ExtensionOperand, "SPV_NV_VIEWPORT_ARRAY2", 482 },
    { FPEncodingOperand, "BFLOAT16KHR", 604 },
    { FPFastMathModeOperand, "ALLOWCONTRACT", 611 },
    { FPFastMathModeOperand, "ALLOWREASSOC", 612 },
    { FPFastMathModeOperand, "ALLOWRECIP", 609 },
    { FPFastMathModeOperand, "ALLOWTRANSFORM", 613 },
    { FPFastMathModeOperand, "FAST", 610 },
    { FPFastMathModeOperand, "NONE", 605 },
    { FPFastMathModeOperand, "NOTINF", 607 },
    { FPFastMathModeOperand, "NOTNAN", 606 },
    { FPFastMathModeOperand, "NSZ", 608 },
    { FPRoundingModeOperand, "RTE", 614 },
    { FPRoundingModeOperand, "RTN", 617 },
    { FPRoundingModeOperand, "RTP", 616 },
    { FPRoundingModeOperand, "RTZ", 615 },
    { FunctionControlOperand, "CONST", 622 },
    { FunctionControlOperand, "DONTINLINE", 620 },
    { FunctionControlOperand, "INLINE", 619 },
    { FunctionControlOperand, "NONE", 618 },
    { FunctionControlOperand, "OPTNONEEXT", 623 },
    { FunctionControlOperand, "PURE", 621 },
    { FunctionParameterAttributeOperand, "BYVAL", 626 },
    { FunctionParameterAttributeOperand, "NOALIAS", 628 },
    { FunctionParameterAttributeOperand, "NOCAPTURE", 629 },
    { FunctionParameterAttributeOperand, "NOREADWRITE", 631 },
    { FunctionParameterAttributeOperand, "NOWRITE", 630 },
    { FunctionParameterAttributeOperand, "SEXT", 625 },
    { FunctionParameterAttributeOperand, "SRET", 627 },
    { FunctionParameterAttributeOperand, "ZEXT", 624 },
    { GroupOperationOperand, "CLUSTEREDREDUCE", 635 },
    { GroupOperationOperand, "EXCLUSIVESCAN", 634 },
    { GroupOperationOperand, "INCLUSIVESCAN", 633 },
    { GroupOperationOperand, "PARTITIONEDEXCLUSIVESCANNV", 638 },
    { GroupOperationOperand, "PARTITIONEDINCLUSIVESCANNV", 637 },
    { GroupOperationOperand, "PARTITIONEDREDUCENV", 636 },
    { GroupOperationOperand, "REDUCE", 632 },
    { ImageChannelDataTypeOperand, "FLOAT", 653 },
    { ImageChannelDataTypeOperand, "HALFFLOAT", 652 },
    { ImageChannelDataTypeOperand, "SIGNEDINT16", 647 },
    { ImageChannelDataTypeOperand, "SIGNEDINT32", 648 },
    { ImageChannelDataTypeOperand, "SIGNEDINT8", 646 },
    { ImageChannelDataTypeOperand, "SNORMINT16", 640 },
    { ImageChannelDataTypeOperand, "SNORMINT8", 639 },
    { ImageChannelDataTypeOperand, "UNORMINT101010", 645 },
    { ImageChannelDataTypeOperand, "UNORMINT101010_2", 655 },
    { ImageChannelDataTypeOperand, "UNORMINT16", 642 },
    { ImageChannelDataTypeOperand, "UNORMINT24", 654 },
    { ImageChannelDataTypeOperand, "UNORMINT8", 641 },
    { ImageChannelDataTypeOperand, "UNORMSHORT555", 644 },
    { ImageChannelDataTypeOperand, "UNORMSHORT565", 643 },
    { ImageChannelDataTypeOperand, "UNSIGENDINT32", 651 },
    { ImageChannelDataTypeOperand, "UNSIGNEDINT16", 650 },
    { ImageChannelDataTypeOperand, "UNSIGNEDINT8", 649 },
    { ImageChannelDataTypeOperand, "UNSIGNEDINTRAW10EXT", 656 },
    { ImageChannelDataTypeOperand, "UNSIGNEDINTRAW12EXT", 657 },
    { ImageChannelOrderOperand, "A", 659 },
    { ImageChannelOrderOperand, "ABGR", 677 },
    { ImageChannelOrderOperand, "ARGB", 665 },
    { ImageChannelOrderOperand, "BGRA", 664 },
    { ImageChannelOrderOperand, "DEPTH", 671 },
    { ImageChannelOrderOperand, "DEPTHSTENCIL", 672 },
    { ImageChannelOrderOperand, "INTENSITY", 666 },
    { ImageChannelOrderOperand, "LUMINANCE", 667 },
    { ImageChannelOrderOperand, "R", 658 },
    { ImageChannelOrderOperand, "RA", 661 },
    { ImageChannelOrderOperand, "RG", 660 },
    { ImageChannelOrderOperand, "RGB", 662 },
    { ImageChannelOrderOperand, "RGBA", 663 },
    { ImageChannelOrderOperand, "RGBX", 670 },
    { ImageChannelOrderOperand, "RGX", 669 },
    { ImageChannelOrderOperand, "RX", 668 },
    { ImageChannelOrderOperand, "SBGRA", 676 },
    { ImageChannelOrderOperand, "SRGB", 673 },
    { ImageChannelOrderOperand, "SRGBA", 675 },
    { ImageChannelOrderOperand, "SRGBX", 674 },
    { ImageFormatOperand, "R11FG11FB10F", 686 },
    { ImageFormatOperand, "R16", 692 },
    { ImageFormatOperand, "R16F", 687 },
    { ImageFormatOperand, "R16I", 706 },
    { ImageFormatOperand, "R16SNORM", 697 },
    { ImageFormatOperand, "R16UI", 716 },
    { ImageFormatOperand, "R32F", 681 },
    { ImageFormatOperand, "R32I", 702 },
    { ImageFormatOperand, "R32UI", 711 },
    { ImageFormatOperand, "R8", 693 },
    { ImageFormatOperand, "R8I", 707 },
    { ImageFormatOperand, "R8SNORM", 698 },
    { ImageFormatOperand, "R8UI", 717 },
    { ImageFormatOperand, "RG16", 690 },
    { ImageFormatOperand, "RG16F", 685 },
    { ImageFormatOperand, "RG16I", 704 },
    { ImageFormatOperand, "RG16SNORM", 695 },
    { ImageFormatOperand, "RG16UI", 714 },
    { ImageFormatOperand, "RG32F", 684 },
    { ImageFormatOperand, "RG32I", 703 },
    { ImageFormatOperand, "RG32UI", 713 },
    { ImageFormatOperand, "RG8", 691 },
    { ImageFormatOperand, "RG8I", 705 },
    { ImageFormatOperand, "RG8SNORM", 696 },
    { ImageFormatOperand, "RG8UI", 715 },
    { ImageFormatOperand, "RGB10A2", 689 },
    { ImageFormatOperand, "RGB10A2UI", 712 },
    { ImageFormatOperand, "RGBA16", 688 },
    { ImageFormatOperand, "RGBA16F", 680 },
    { ImageFormatOperand, "RGBA16I", 700 },
    { ImageFormatOperand, "RGBA16SNORM", 694 },
    { ImageFormatOperand, "RGBA16UI", 709 },
    { ImageFormatOperand, "RGBA32F", 679 },
    { ImageFormatOperand, "RGBA32I", 699 },
    { ImageFormatOperand, "RGBA32UI", 708 },
    { ImageFormatOperand, "RGBA8", 682 },
    { ImageFormatOperand, "RGBA8I", 701 },
    { ImageFormatOperand, "RGBA8SNORM", 683 },
    { ImageFormatOperand, "RGBA8UI", 710 },
    { ImageFormatOperand, "UNKNOWN", 678 },
    { ImageOperandOperand, "BIAS", 719 },
    { ImageOperandOperand, "CONSTOFFSET", 722 },
    { ImageOperandOperand, "CONSTOFFSETS", 724 },
    { ImageOperandOperand, "GRAD", 721 },
    { ImageOperandOperand, "LOD", 720 },
    { ImageOperandOperand, "MAKETEXELAVAILABLEKHR", 727 },
    { ImageOperandOperand, "MAKETEXELVISIBLEKHR", 728 },
    { ImageOperandOperand, "MINLOD", 726 },
    { ImageOperandOperand, "NONE", 718 },
    { ImageOperandOperand, "NONPRIVATETEXELKHR", 729 },
    { ImageOperandOperand, "OFFSET", 723 },
    { ImageOperandOperand, "SAMPLE", 725 },
    { ImageOperandOperand, "SIGNEXTEND", 731 },
    { ImageOperandOperand, "VOLATILETEXELKHR", 730 },
    { ImageOperandOperand, "ZEROEXTEND", 732 },
    { KernelEnqueueFlagsOperand, "NOWAIT", 733 },
    { KernelEnqueueFlagsOperand, "WAITKERNEL", 734 },
    { KernelEnqueueFlagsOperand, "WAITWORKGROUP", 735 },
    { KernelProfilingInfoOperand, "CMDEXECTIME", 737 },
    { KernelProfilingInfoOperand, "NONE", 736 },
    { LinkageTypeOperand, "EXPORT", 738 },
    { LinkageTypeOperand, "IMPORT", 739 },
    { LinkageTypeOperand, "LINKONCEODR", 740 },
    { LoopControlOperand, "DEPENDENCYINFINITE", 744 },
    { LoopControlOperand, "DEPENDENCYLENGTH", 745 },
    { LoopControlOperand, "DONTUNROLL", 743 },
    { LoopControlOperand, "ITERATIONMULTIPLE", 748 },
    { LoopControlOperand, "MAXITERATIONS", 747 },
    { LoopControlOperand, "MINITERATIONS", 746 },
    { LoopControlOperand, "NONE", 741 },
    { LoopControlOperand, "PARTIALCOUNT", 750 },
    { LoopControlOperand, "PEELCOUNT", 749 },
    { LoopControlOperand, "UNROLL", 742 },
    { MatrixMultiplyAccumulateOperandsOperand, "MATRIXAPACKEDBFLOAT16INTEL", 764 },
    { MatrixMultiplyAccumulateOperandsOperand, "MATRIXAPACKEDFLOAT16INTEL", 762 },
    { MatrixMultiplyAccumulateOperandsOperand, "MATRIXAPACKEDINT4INTEL", 758 },
    { MatrixMultiplyAccumulateOperandsOperand, "MATRIXAPACKEDINT8INTEL", 756 },
    { MatrixMultiplyAccumulateOperandsOperand, "MATRIXASIGNEDCOMPONENTSINTEL", 752 },
    { MatrixMultiplyAccumulateOperandsOperand, "MATRIXATF32INTEL", 760 },
    { MatrixMultiplyAccumulateOperandsOperand, "MATRIXBPACKEDBFLOAT16INTEL", 765 },
    { MatrixMultiplyAccumulateOperandsOperand, "MATRIXBPACKEDFLOAT16INTEL", 763 },
    { MatrixMultiplyAccumulateOperandsOperand, "MATRIXBPACKEDINT4INTEL", 759 },
    { MatrixMultiplyAccumulateOperandsOperand, "MATRIXBPACKEDINT8INTEL", 757 },
    { MatrixMultiplyAccumulateOperandsOperand, "MATRIXBSIGNEDCOMPONENTSINTEL", 753 },
    { MatrixMultiplyAccumulateOperandsOperand, "MATRIXBTF32INTEL", 761 },
    { MatrixMultiplyAccumulateOperandsOperand, "MATRIXCBFLOAT16INTEL", 754 },
    { MatrixMultiplyAccumulateOperandsOperand, "MATRIXRESULTBFLOAT16INTEL", 755 },
    { MatrixMultiplyAccumulateOperandsOperand, "NONE", 751 },
    { MemoryModelOperand, "GLSL450", 767 },
    { MemoryModelOperand, "OPENCL", 768 },
    { MemoryModelOperand, "SIMPLE", 766 },
    { MemoryModelOperand, "VULKANKHR", 769 },
    { MemoryOperandOperand, "ALIASSCOPEINTELMASK", 777 },
    { MemoryOperandOperand, "ALIGNED", 772 },
    { MemoryOperandOperand, "MAKEPOINTERAVAILABLEKHR", 774 },
    { MemoryOperandOperand, "MAKEPOINTERVISIBLEKHR", 775 },
    { MemoryOperandOperand, "NOALIASINTELMASK", 778 },
    { MemoryOperandOperand, "NONE", 770 },
    { MemoryOperandOperand, "NONPRIVATEPOINTERKHR", 776 },
    { MemoryOperandOperand, "NONTEMPORAL", 773 },
    { MemoryOperandOperand, "VOLATILE", 771 },
    { MemorySemanticsOperand, "ACQUIRE", 780 },
    { MemorySemanticsOperand, "ACQUIRERELEASE", 782 },
    { MemorySemanticsOperand, "ATOMICCOUNTERMEMORY", 788 },
    { MemorySemanticsOperand, "CROSSWORKGROUPMEMORY", 787 },
    { MemorySemanticsOperand, "IMAGEMEMORY", 789 },
    { MemorySemanticsOperand, "MAKEAVAILABLEKHR", 791 },
    { MemorySemanticsOperand, "MAKEVISIBLEKHR", 792 },
    { MemorySemanticsOperand, "NONE", 779 },
    { MemorySemanticsOperand, "OUTPUTMEMORYKHR", 790 },
    { MemorySemanticsOperand, "RELEASE", 781 },
    { MemorySemanticsOperand, "SEQUENTIALLYCONSISTENT", 783 },
    { MemorySemanticsOperand, "SUBGROUPMEMORY", 785 },
    { MemorySemanticsOperand, "UNIFORMMEMORY", 784 },
    { MemorySemanticsOperand, "WORKGROUPMEMORY", 786 },
    { OpcodeOperand, "BITCAST", 800 },
    { OpcodeOperand, "CONVERTPTRTOU", 795 },
    { OpcodeOperand, "CONVERTUTOPTR", 796 },
    { OpcodeOperand, "GENERICCASTTOPTR", 798 },
    { OpcodeOperand, "GENERICCASTTOPTREXPLICIT", 799 },
    { OpcodeOperand, "INBOUNDSACCESSCHAIN", 793 },
    { OpcodeOperand, "INBOUNDSPTRACCESSCHAIN", 794 },
    { OpcodeOperand, "PTRCASTTOGENERIC", 797 },
    { PackedVectorFormatsOperand, "PACKEDVECTORFORMAT4X8BIT", 801 },
    { SamplerAddressingModeOperand, "CLAMP", 804 },
    { SamplerAddressingModeOperand, "CLAMPTOEDGE", 803 },
    { SamplerAddressingModeOperand, "NONE", 802 },
    { SamplerAddressingModeOperand, "REPEAT", 805 },
    { SamplerAddressingModeOperand, "REPEATMIRRORED", 806 },
    { SamplerFilterModeOperand, "LINEAR", 808 },
    { SamplerFilterModeOperand, "NEAREST", 807 },
    { ScopeOperand, "CROSSDEVICE", 809 },
    { ScopeOperand, "DEVICE", 810 },
    { ScopeOperand, "INVOCATION", 813 },
    { ScopeOperand, "QUEUEFAMILYKHR", 814 },
    { ScopeOperand, "SUBGROUP", 812 },
    { ScopeOperand, "WORKGROUP", 811 },
    { SelectionControlOperand, "DONTFLATTEN", 817 },
    { SelectionControlOperand, "FLATTEN", 816 },
    { SelectionControlOperand, "NONE", 815 },
    { SourceLanguageOperand, "CPP_FOR_OPENCL", 824 },
    { SourceLanguageOperand, "ESSL", 819 },
    { SourceLanguageOperand, "GLSL", 820 },
    { SourceLanguageOperand, "HLSL", 823 },
    { SourceLanguageOperand, "OPENCL_C", 821 },
    { SourceLanguageOperand, "OPENCL_CPP", 822 },
    { SourceLanguageOperand, "UNKNOWN", 818 },
    { SpecConstantOpOperandsOperand, "ACCESSCHAIN", 825 },
    { SpecConstantOpOperandsOperand, "BITCAST", 844 },
    { SpecConstantOpOperandsOperand, "BITWISEAND", 882 },
    { SpecConstantOpOperandsOperand, "BITWISEOR", 880 },
    { SpecConstantOpOperandsOperand, "BITWISEXOR", 881 },
    { SpecConstantOpOperandsOperand, "COMPOSITEEXTRACT", 830 },
    { SpecConstantOpOperandsOperand, "COMPOSITEINSERT", 831 },
    { SpecConstantOpOperandsOperand, "CONVERTFTOS", 833 },
    { SpecConstantOpOperandsOperand, "CONVERTFTOU", 832 },
    { SpecConstantOpOperandsOperand, "CONVERTPTRTOU", 840 },
    { SpecConstantOpOperandsOperand, "CONVERTSTOF", 834 },
    { SpecConstantOpOperandsOperand, "CONVERTUTOF", 835 },
    { SpecConstantOpOperandsOperand, "CONVERTUTOPTR", 841 },
    { SpecConstantOpOperandsOperand, "COOPERATIVEMATRIXLENGTHKHR", 884 },
    { SpecConstantOpOperandsOperand, "FADD", 848 },
    { SpecConstantOpOperandsOperand, "FCONVERT", 838 },
    { SpecConstantOpOperandsOperand, "FDIV", 855 },
    { SpecConstantOpOperandsOperand, "FMOD", 860 },
    { SpecConstantOpOperandsOperand, "FMUL", 852 },
    { SpecConstantOpOperandsOperand, "FNEGATE", 846 },
    { SpecConstantOpOperandsOperand, "FREM", 859 },
    { SpecConstantOpOperandsOperand, "FSUB", 850 },
    { SpecConstantOpOperandsOperand, "GENERICCASTTOPTR", 843 },
    { SpecConstantOpOperandsOperand, "IADD", 847 },
    { SpecConstantOpOperandsOperand, "IEQUAL", 867 },
    { SpecConstantOpOperandsOperand, "IMUL", 851 },
    { SpecConstantOpOperandsOperand, "INBOUNDSACCESSCHAIN", 826 },
    { SpecConstantOpOperandsOperand, "INBOUNDSPTRACCESSCHAIN", 828 },
    { SpecConstantOpOperandsOperand, "INOTEQUAL", 868 },
    { SpecConstantOpOperandsOperand, "ISUB", 849 },
    { SpecConstantOpOperandsOperand, "LOGICALAND", 864 },
    { SpecConstantOpOperandsOperand, "LOGICALEQUAL", 861 },
    { SpecConstantOpOperandsOperand, "LOGICALNOT", 865 },
    { SpecConstantOpOperandsOperand, "LOGICALNOTEQUAL", 862 },
    { SpecConstantOpOperandsOperand, "LOGICALOR", 863 },
    { SpecConstantOpOperandsOperand, "NOT", 883 },
    { SpecConstantOpOperandsOperand, "PTRACCESSCHAIN", 827 },
    { SpecConstantOpOperandsOperand, "PTRCASTTOGENERIC", 842 },
    { SpecConstantOpOperandsOperand, "QUANTIZETOF16", 839 },
    { SpecConstantOpOperandsOperand, "SCONVERT", 837 },
    { SpecConstantOpOperandsOperand, "SDIV", 854 },
    { SpecConstantOpOperandsOperand, "SELECT", 866 },
    { SpecConstantOpOperandsOperand, "SGREATERTHAN", 870 },
    { SpecConstantOpOperandsOperand, "SGREATERTHANEQUAL", 872 },
    { SpecConstantOpOperandsOperand, "SHIFTLEFTLOGICAL", 879 },
    { SpecConstantOpOperandsOperand, "SHIFTRIGHTARITHMETIC", 878 },
    { SpecConstantOpOperandsOperand, "SHIFTRIGHTLOGICAL", 877 },
    { SpecConstantOpOperandsOperand, "SLESSTHAN", 874 },
    { SpecConstantOpOperandsOperand, "SLESSTHANEQUAL", 876 },
    { SpecConstantOpOperandsOperand, "SMOD", 858 },
    { SpecConstantOpOperandsOperand, "SNEGATE", 845 },
    { SpecConstantOpOperandsOperand, "SREM", 857 },
    { SpecConstantOpOperandsOperand, "UCONVERT", 836 },
    { SpecConstantOpOperandsOperand, "UDIV", 853 },
    { SpecConstantOpOperandsOperand, "UGREATERTHAN", 869 },
    { SpecConstantOpOperandsOperand, "UGREATERTHANEQUAL", 871 },
    { SpecConstantOpOperandsOperand, "ULESSTHAN", 873 },
    { SpecConstantOpOperandsOperand, "ULESSTHANEQUAL", 875 },
    { SpecConstantOpOperandsOperand, "UMOD", 856 },
    { SpecConstantOpOperandsOperand, "VECTORSHUFFLE", 829 },
    { StorageClassOperand, "ATOMICCOUNTER", 895 },
    { StorageClassOperand, "CALLABLEDATANV", 898 },
    { StorageClassOperand, "CODESECTIONINTEL", 905 },
    { StorageClassOperand, "CROSSWORKGROUP", 890 },
    { StorageClassOperand, "DEVICEONLYINTEL", 906 },
    { StorageClassOperand, "FUNCTION", 892 },
    { StorageClassOperand, "GENERIC", 893 },
    { StorageClassOperand, "HITATTRIBUTENV", 901 },
    { StorageClassOperand, "HOSTONLYINTEL", 907 },
    { StorageClassOperand, "IMAGE", 896 },
    { StorageClassOperand, "INCOMINGCALLABLEDATANV", 899 },
    { StorageClassOperand, "INCOMINGRAYPAYLOADNV", 902 },
    { StorageClassOperand, "INPUT", 886 },
    { StorageClassOperand, "OUTPUT", 888 },
    { StorageClassOperand, "PHYSICALSTORAGEBUFFEREXT", 904 },
    { StorageClassOperand, "PRIVATE", 891 },
    { StorageClassOperand, "PUSHCONSTANT", 894 },
    { StorageClassOperand, "RAYPAYLOADNV", 900 },
    { StorageClassOperand, "SHADERRECORDBUFFERNV", 903 },
    { StorageClassOperand, "STORAGEBUFFER", 897 },
    { StorageClassOperand, "UNIFORM", 887 },
    { StorageClassOperand, "UNIFORMCONSTANT", 885 },
    { StorageClassOperand, "WORKGROUP", 889 },
  };

  struct KeyType {
    unsigned Category;
    std::string Mnemonic;
  };
  KeyType Key = {Category, Mnemonic.upper()};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      if ((unsigned)LHS.Category < (unsigned)RHS.Category)
        return true;
      if ((unsigned)LHS.Category > (unsigned)RHS.Category)
        return false;
      int CmpMnemonic = StringRef(LHS.Mnemonic).compare(RHS.Mnemonic);
      if (CmpMnemonic < 0) return true;
      if (CmpMnemonic > 0) return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Category != Idx->Category ||
      Key.Mnemonic != Idx->Mnemonic)
    return nullptr;

  return &SymbolicOperands[Idx->_index];
}
#endif

#ifdef GET_VectorLoadStoreBuiltins_DECL
const VectorLoadStoreBuiltin *lookupVectorLoadStoreBuiltin(StringRef Name, unsigned Set);
#endif

#ifdef GET_VectorLoadStoreBuiltins_IMPL
constexpr VectorLoadStoreBuiltin VectorLoadStoreBuiltins[] = {
  { "vload", OpenCL_std, 0xAB, 0x1, false, RTE }, // 0
  { "vload16", OpenCL_std, 0xAB, 0x10, false, RTE }, // 1
  { "vload2", OpenCL_std, 0xAB, 0x2, false, RTE }, // 2
  { "vload3", OpenCL_std, 0xAB, 0x3, false, RTE }, // 3
  { "vload4", OpenCL_std, 0xAB, 0x4, false, RTE }, // 4
  { "vload8", OpenCL_std, 0xAB, 0x8, false, RTE }, // 5
  { "vloada_half", OpenCL_std, 0xAE, 0x1, false, RTE }, // 6
  { "vloada_half16", OpenCL_std, 0xAE, 0x10, false, RTE }, // 7
  { "vloada_half2", OpenCL_std, 0xAE, 0x2, false, RTE }, // 8
  { "vloada_half3", OpenCL_std, 0xAE, 0x3, false, RTE }, // 9
  { "vloada_half4", OpenCL_std, 0xAE, 0x4, false, RTE }, // 10
  { "vloada_half8", OpenCL_std, 0xAE, 0x8, false, RTE }, // 11
  { "vload_half", OpenCL_std, 0xAD, 0x1, false, RTE }, // 12
  { "vload_half16", OpenCL_std, 0xAE, 0x10, false, RTE }, // 13
  { "vload_half2", OpenCL_std, 0xAE, 0x2, false, RTE }, // 14
  { "vload_half3", OpenCL_std, 0xAE, 0x3, false, RTE }, // 15
  { "vload_half4", OpenCL_std, 0xAE, 0x4, false, RTE }, // 16
  { "vload_half8", OpenCL_std, 0xAE, 0x8, false, RTE }, // 17
  { "vstore", OpenCL_std, 0xAC, 0x1, false, RTE }, // 18
  { "vstore16", OpenCL_std, 0xAC, 0x10, false, RTE }, // 19
  { "vstore2", OpenCL_std, 0xAC, 0x2, false, RTE }, // 20
  { "vstore3", OpenCL_std, 0xAC, 0x3, false, RTE }, // 21
  { "vstore4", OpenCL_std, 0xAC, 0x4, false, RTE }, // 22
  { "vstore8", OpenCL_std, 0xAC, 0x8, false, RTE }, // 23
  { "vstorea_half", OpenCL_std, 0xB4, 0x1, false, RTE }, // 24
  { "vstorea_half16", OpenCL_std, 0xB4, 0x10, false, RTE }, // 25
  { "vstorea_half16_rte", OpenCL_std, 0xB5, 0x10, true, RTE }, // 26
  { "vstorea_half16_rtn", OpenCL_std, 0xB5, 0x10, true, RTN }, // 27
  { "vstorea_half16_rtp", OpenCL_std, 0xB5, 0x10, true, RTP }, // 28
  { "vstorea_half16_rtz", OpenCL_std, 0xB5, 0x10, true, RTZ }, // 29
  { "vstorea_half2", OpenCL_std, 0xB4, 0x2, false, RTE }, // 30
  { "vstorea_half2_rte", OpenCL_std, 0xB5, 0x2, true, RTE }, // 31
  { "vstorea_half2_rtn", OpenCL_std, 0xB5, 0x2, true, RTN }, // 32
  { "vstorea_half2_rtp", OpenCL_std, 0xB5, 0x2, true, RTP }, // 33
  { "vstorea_half2_rtz", OpenCL_std, 0xB5, 0x2, true, RTZ }, // 34
  { "vstorea_half3", OpenCL_std, 0xB4, 0x3, false, RTE }, // 35
  { "vstorea_half3_rte", OpenCL_std, 0xB5, 0x3, true, RTE }, // 36
  { "vstorea_half3_rtn", OpenCL_std, 0xB5, 0x3, true, RTN }, // 37
  { "vstorea_half3_rtp", OpenCL_std, 0xB5, 0x3, true, RTP }, // 38
  { "vstorea_half3_rtz", OpenCL_std, 0xB5, 0x3, true, RTZ }, // 39
  { "vstorea_half4", OpenCL_std, 0xB4, 0x4, false, RTE }, // 40
  { "vstorea_half4_rte", OpenCL_std, 0xB5, 0x4, true, RTE }, // 41
  { "vstorea_half4_rtn", OpenCL_std, 0xB5, 0x4, true, RTN }, // 42
  { "vstorea_half4_rtp", OpenCL_std, 0xB5, 0x4, true, RTP }, // 43
  { "vstorea_half4_rtz", OpenCL_std, 0xB5, 0x4, true, RTZ }, // 44
  { "vstorea_half8", OpenCL_std, 0xB4, 0x8, false, RTE }, // 45
  { "vstorea_half8_rte", OpenCL_std, 0xB5, 0x8, true, RTE }, // 46
  { "vstorea_half8_rtn", OpenCL_std, 0xB5, 0x8, true, RTN }, // 47
  { "vstorea_half8_rtp", OpenCL_std, 0xB5, 0x8, true, RTP }, // 48
  { "vstorea_half8_rtz", OpenCL_std, 0xB5, 0x8, true, RTZ }, // 49
  { "vstorea_half_rte", OpenCL_std, 0xB5, 0x1, true, RTE }, // 50
  { "vstorea_half_rtn", OpenCL_std, 0xB5, 0x1, true, RTN }, // 51
  { "vstorea_half_rtp", OpenCL_std, 0xB5, 0x1, true, RTP }, // 52
  { "vstorea_half_rtz", OpenCL_std, 0xB5, 0x1, true, RTZ }, // 53
  { "vstore_half", OpenCL_std, 0xAF, 0x1, false, RTE }, // 54
  { "vstore_half16", OpenCL_std, 0xB1, 0x10, false, RTE }, // 55
  { "vstore_half16_rte", OpenCL_std, 0xB2, 0x10, true, RTE }, // 56
  { "vstore_half16_rtn", OpenCL_std, 0xB2, 0x10, true, RTN }, // 57
  { "vstore_half16_rtp", OpenCL_std, 0xB2, 0x10, true, RTP }, // 58
  { "vstore_half16_rtz", OpenCL_std, 0xB2, 0x10, true, RTZ }, // 59
  { "vstore_half2", OpenCL_std, 0xB1, 0x2, false, RTE }, // 60
  { "vstore_half2_rte", OpenCL_std, 0xB2, 0x2, true, RTE }, // 61
  { "vstore_half2_rtn", OpenCL_std, 0xB2, 0x2, true, RTN }, // 62
  { "vstore_half2_rtp", OpenCL_std, 0xB2, 0x2, true, RTP }, // 63
  { "vstore_half2_rtz", OpenCL_std, 0xB2, 0x2, true, RTZ }, // 64
  { "vstore_half3", OpenCL_std, 0xB1, 0x3, false, RTE }, // 65
  { "vstore_half3_rte", OpenCL_std, 0xB2, 0x3, true, RTE }, // 66
  { "vstore_half3_rtn", OpenCL_std, 0xB2, 0x3, true, RTN }, // 67
  { "vstore_half3_rtp", OpenCL_std, 0xB2, 0x3, true, RTP }, // 68
  { "vstore_half3_rtz", OpenCL_std, 0xB2, 0x3, true, RTZ }, // 69
  { "vstore_half4", OpenCL_std, 0xB1, 0x4, false, RTE }, // 70
  { "vstore_half4_rte", OpenCL_std, 0xB2, 0x4, true, RTE }, // 71
  { "vstore_half4_rtn", OpenCL_std, 0xB2, 0x4, true, RTN }, // 72
  { "vstore_half4_rtp", OpenCL_std, 0xB2, 0x4, true, RTP }, // 73
  { "vstore_half4_rtz", OpenCL_std, 0xB2, 0x4, true, RTZ }, // 74
  { "vstore_half8", OpenCL_std, 0xB1, 0x8, false, RTE }, // 75
  { "vstore_half8_rte", OpenCL_std, 0xB2, 0x8, true, RTE }, // 76
  { "vstore_half8_rtn", OpenCL_std, 0xB2, 0x8, true, RTN }, // 77
  { "vstore_half8_rtp", OpenCL_std, 0xB2, 0x8, true, RTP }, // 78
  { "vstore_half8_rtz", OpenCL_std, 0xB2, 0x8, true, RTZ }, // 79
  { "vstore_half_rte", OpenCL_std, 0xB0, 0x1, true, RTE }, // 80
  { "vstore_half_rtn", OpenCL_std, 0xB0, 0x1, true, RTN }, // 81
  { "vstore_half_rtp", OpenCL_std, 0xB0, 0x1, true, RTP }, // 82
  { "vstore_half_rtz", OpenCL_std, 0xB0, 0x1, true, RTZ }, // 83
 };

const VectorLoadStoreBuiltin *lookupVectorLoadStoreBuiltin(StringRef Name, unsigned Set) {
  struct IndexType {
    const char * Name;
    unsigned Set;
    unsigned _index;
  };
  static const struct IndexType Index[] = {
    { "VLOAD", OpenCL_std, 0 },
    { "VLOAD16", OpenCL_std, 1 },
    { "VLOAD2", OpenCL_std, 2 },
    { "VLOAD3", OpenCL_std, 3 },
    { "VLOAD4", OpenCL_std, 4 },
    { "VLOAD8", OpenCL_std, 5 },
    { "VLOADA_HALF", OpenCL_std, 6 },
    { "VLOADA_HALF16", OpenCL_std, 7 },
    { "VLOADA_HALF2", OpenCL_std, 8 },
    { "VLOADA_HALF3", OpenCL_std, 9 },
    { "VLOADA_HALF4", OpenCL_std, 10 },
    { "VLOADA_HALF8", OpenCL_std, 11 },
    { "VLOAD_HALF", OpenCL_std, 12 },
    { "VLOAD_HALF16", OpenCL_std, 13 },
    { "VLOAD_HALF2", OpenCL_std, 14 },
    { "VLOAD_HALF3", OpenCL_std, 15 },
    { "VLOAD_HALF4", OpenCL_std, 16 },
    { "VLOAD_HALF8", OpenCL_std, 17 },
    { "VSTORE", OpenCL_std, 18 },
    { "VSTORE16", OpenCL_std, 19 },
    { "VSTORE2", OpenCL_std, 20 },
    { "VSTORE3", OpenCL_std, 21 },
    { "VSTORE4", OpenCL_std, 22 },
    { "VSTORE8", OpenCL_std, 23 },
    { "VSTOREA_HALF", OpenCL_std, 24 },
    { "VSTOREA_HALF16", OpenCL_std, 25 },
    { "VSTOREA_HALF16_RTE", OpenCL_std, 26 },
    { "VSTOREA_HALF16_RTN", OpenCL_std, 27 },
    { "VSTOREA_HALF16_RTP", OpenCL_std, 28 },
    { "VSTOREA_HALF16_RTZ", OpenCL_std, 29 },
    { "VSTOREA_HALF2", OpenCL_std, 30 },
    { "VSTOREA_HALF2_RTE", OpenCL_std, 31 },
    { "VSTOREA_HALF2_RTN", OpenCL_std, 32 },
    { "VSTOREA_HALF2_RTP", OpenCL_std, 33 },
    { "VSTOREA_HALF2_RTZ", OpenCL_std, 34 },
    { "VSTOREA_HALF3", OpenCL_std, 35 },
    { "VSTOREA_HALF3_RTE", OpenCL_std, 36 },
    { "VSTOREA_HALF3_RTN", OpenCL_std, 37 },
    { "VSTOREA_HALF3_RTP", OpenCL_std, 38 },
    { "VSTOREA_HALF3_RTZ", OpenCL_std, 39 },
    { "VSTOREA_HALF4", OpenCL_std, 40 },
    { "VSTOREA_HALF4_RTE", OpenCL_std, 41 },
    { "VSTOREA_HALF4_RTN", OpenCL_std, 42 },
    { "VSTOREA_HALF4_RTP", OpenCL_std, 43 },
    { "VSTOREA_HALF4_RTZ", OpenCL_std, 44 },
    { "VSTOREA_HALF8", OpenCL_std, 45 },
    { "VSTOREA_HALF8_RTE", OpenCL_std, 46 },
    { "VSTOREA_HALF8_RTN", OpenCL_std, 47 },
    { "VSTOREA_HALF8_RTP", OpenCL_std, 48 },
    { "VSTOREA_HALF8_RTZ", OpenCL_std, 49 },
    { "VSTOREA_HALF_RTE", OpenCL_std, 50 },
    { "VSTOREA_HALF_RTN", OpenCL_std, 51 },
    { "VSTOREA_HALF_RTP", OpenCL_std, 52 },
    { "VSTOREA_HALF_RTZ", OpenCL_std, 53 },
    { "VSTORE_HALF", OpenCL_std, 54 },
    { "VSTORE_HALF16", OpenCL_std, 55 },
    { "VSTORE_HALF16_RTE", OpenCL_std, 56 },
    { "VSTORE_HALF16_RTN", OpenCL_std, 57 },
    { "VSTORE_HALF16_RTP", OpenCL_std, 58 },
    { "VSTORE_HALF16_RTZ", OpenCL_std, 59 },
    { "VSTORE_HALF2", OpenCL_std, 60 },
    { "VSTORE_HALF2_RTE", OpenCL_std, 61 },
    { "VSTORE_HALF2_RTN", OpenCL_std, 62 },
    { "VSTORE_HALF2_RTP", OpenCL_std, 63 },
    { "VSTORE_HALF2_RTZ", OpenCL_std, 64 },
    { "VSTORE_HALF3", OpenCL_std, 65 },
    { "VSTORE_HALF3_RTE", OpenCL_std, 66 },
    { "VSTORE_HALF3_RTN", OpenCL_std, 67 },
    { "VSTORE_HALF3_RTP", OpenCL_std, 68 },
    { "VSTORE_HALF3_RTZ", OpenCL_std, 69 },
    { "VSTORE_HALF4", OpenCL_std, 70 },
    { "VSTORE_HALF4_RTE", OpenCL_std, 71 },
    { "VSTORE_HALF4_RTN", OpenCL_std, 72 },
    { "VSTORE_HALF4_RTP", OpenCL_std, 73 },
    { "VSTORE_HALF4_RTZ", OpenCL_std, 74 },
    { "VSTORE_HALF8", OpenCL_std, 75 },
    { "VSTORE_HALF8_RTE", OpenCL_std, 76 },
    { "VSTORE_HALF8_RTN", OpenCL_std, 77 },
    { "VSTORE_HALF8_RTP", OpenCL_std, 78 },
    { "VSTORE_HALF8_RTZ", OpenCL_std, 79 },
    { "VSTORE_HALF_RTE", OpenCL_std, 80 },
    { "VSTORE_HALF_RTN", OpenCL_std, 81 },
    { "VSTORE_HALF_RTP", OpenCL_std, 82 },
    { "VSTORE_HALF_RTZ", OpenCL_std, 83 },
  };

  struct KeyType {
    std::string Name;
    unsigned Set;
  };
  KeyType Key = {Name.upper(), Set};
  struct Comp {
    bool operator()(const IndexType &LHS, const KeyType &RHS) const {
      int CmpName = StringRef(LHS.Name).compare(RHS.Name);
      if (CmpName < 0) return true;
      if (CmpName > 0) return false;
      if ((unsigned)LHS.Set < (unsigned)RHS.Set)
        return true;
      if ((unsigned)LHS.Set > (unsigned)RHS.Set)
        return false;
      return false;
    }
  };
  auto Table = ArrayRef(Index);
  auto Idx = std::lower_bound(Table.begin(), Table.end(), Key, Comp());
  if (Idx == Table.end() ||
      Key.Name != Idx->Name ||
      Key.Set != Idx->Set)
    return nullptr;

  return &VectorLoadStoreBuiltins[Idx->_index];
}
#endif

#undef GET_AccessQualifier_DECL
#undef GET_AddressingModel_DECL
#undef GET_AtomicFloatingBuiltins_DECL
#undef GET_AtomicFloatingBuiltins_IMPL
#undef GET_BuiltIn_DECL
#undef GET_BuiltinGroup_DECL
#undef GET_BuiltinTypes_DECL
#undef GET_BuiltinTypes_IMPL
#undef GET_CLMemoryFenceFlags_DECL
#undef GET_CLMemoryScope_DECL
#undef GET_CLSamplerAddressingMode_DECL
#undef GET_CapabilityEntries_DECL
#undef GET_CapabilityEntries_IMPL
#undef GET_Capability_DECL
#undef GET_ConvertBuiltins_DECL
#undef GET_ConvertBuiltins_IMPL
#undef GET_CooperativeMatrixLayout_DECL
#undef GET_CooperativeMatrixOperands_DECL
#undef GET_Decoration_DECL
#undef GET_DemangledBuiltins_DECL
#undef GET_DemangledBuiltins_IMPL
#undef GET_Dim_DECL
#undef GET_EnvironmentEntries_DECL
#undef GET_EnvironmentEntries_IMPL
#undef GET_Environment_DECL
#undef GET_ExecutionMode_DECL
#undef GET_ExecutionModel_DECL
#undef GET_ExtendedBuiltins_DECL
#undef GET_ExtendedBuiltins_IMPL
#undef GET_ExtensionEntries_DECL
#undef GET_ExtensionEntries_IMPL
#undef GET_Extension_DECL
#undef GET_FPEncoding_DECL
#undef GET_FPFastMathMode_DECL
#undef GET_FPRoundingMode_DECL
#undef GET_FunctionControl_DECL
#undef GET_FunctionParameterAttribute_DECL
#undef GET_GLSLExtInst_DECL
#undef GET_GetBuiltins_DECL
#undef GET_GetBuiltins_IMPL
#undef GET_GroupBuiltins_DECL
#undef GET_GroupBuiltins_IMPL
#undef GET_GroupOperation_DECL
#undef GET_GroupUniformBuiltins_DECL
#undef GET_GroupUniformBuiltins_IMPL
#undef GET_ImageChannelDataType_DECL
#undef GET_ImageChannelOrder_DECL
#undef GET_ImageFormat_DECL
#undef GET_ImageOperand_DECL
#undef GET_ImageQueryBuiltins_DECL
#undef GET_ImageQueryBuiltins_IMPL
#undef GET_InstructionSet_DECL
#undef GET_IntegerDotProductBuiltins_DECL
#undef GET_IntegerDotProductBuiltins_IMPL
#undef GET_IntelSubgroupsBuiltins_DECL
#undef GET_IntelSubgroupsBuiltins_IMPL
#undef GET_KernelEnqueueFlags_DECL
#undef GET_KernelProfilingInfo_DECL
#undef GET_LinkageType_DECL
#undef GET_LoopControl_DECL
#undef GET_MatrixMultiplyAccumulateOperands_DECL
#undef GET_MemoryModel_DECL
#undef GET_MemoryOperand_DECL
#undef GET_MemorySemantics_DECL
#undef GET_NativeBuiltins_DECL
#undef GET_NativeBuiltins_IMPL
#undef GET_NonSemanticExtInst_DECL
#undef GET_Opcode_DECL
#undef GET_OpenCLExtInst_DECL
#undef GET_OpenCLTypes_DECL
#undef GET_OpenCLTypes_IMPL
#undef GET_OperandCategory_DECL
#undef GET_PackedVectorFormats_DECL
#undef GET_SamplerAddressingMode_DECL
#undef GET_SamplerFilterMode_DECL
#undef GET_Scope_DECL
#undef GET_SelectionControl_DECL
#undef GET_SourceLanguage_DECL
#undef GET_SpecConstantOpOperands_DECL
#undef GET_StorageClass_DECL
#undef GET_SymbolicOperands_DECL
#undef GET_SymbolicOperands_IMPL
#undef GET_VectorLoadStoreBuiltins_DECL
#undef GET_VectorLoadStoreBuiltins_IMPL
