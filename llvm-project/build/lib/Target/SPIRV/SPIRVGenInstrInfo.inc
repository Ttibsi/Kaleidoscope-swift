/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Instruction Enum Values and Descriptors                             *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_INSTRINFO_ENUM
#undef GET_INSTRINFO_ENUM

namespace llvm::SPIRV {

  enum {
    PHI                                      = 0, // Target.td:1301
    INLINEASM                                = 1, // Target.td:1307
    INLINEASM_BR                             = 2, // Target.td:1313
    CFI_INSTRUCTION                          = 3, // Target.td:1322
    EH_LABEL                                 = 4, // Target.td:1331
    GC_LABEL                                 = 5, // Target.td:1340
    ANNOTATION_LABEL                         = 6, // Target.td:1349
    KILL                                     = 7, // Target.td:1357
    EXTRACT_SUBREG                           = 8, // Target.td:1364
    INSERT_SUBREG                            = 9, // Target.td:1370
    IMPLICIT_DEF                             = 10, // Target.td:1377
    INIT_UNDEF                               = 11, // Target.td:1386
    SUBREG_TO_REG                            = 12, // Target.td:1393
    COPY_TO_REGCLASS                         = 13, // Target.td:1399
    DBG_VALUE                                = 14, // Target.td:1406
    DBG_VALUE_LIST                           = 15, // Target.td:1413
    DBG_INSTR_REF                            = 16, // Target.td:1420
    DBG_PHI                                  = 17, // Target.td:1427
    DBG_LABEL                                = 18, // Target.td:1434
    REG_SEQUENCE                             = 19, // Target.td:1441
    COPY                                     = 20, // Target.td:1448
    COPY_LANEMASK                            = 21, // Target.td:1456
    BUNDLE                                   = 22, // Target.td:1463
    LIFETIME_START                           = 23, // Target.td:1469
    LIFETIME_END                             = 24, // Target.td:1476
    PSEUDO_PROBE                             = 25, // Target.td:1483
    ARITH_FENCE                              = 26, // Target.td:1490
    STACKMAP                                 = 27, // Target.td:1499
    FENTRY_CALL                              = 28, // Target.td:1634
    PATCHPOINT                               = 29, // Target.td:1507
    LOAD_STACK_GUARD                         = 30, // Target.td:1525
    PREALLOCATED_SETUP                       = 31, // Target.td:1533
    PREALLOCATED_ARG                         = 32, // Target.td:1539
    STATEPOINT                               = 33, // Target.td:1516
    LOCAL_ESCAPE                             = 34, // Target.td:1545
    FAULTING_OP                              = 35, // Target.td:1554
    PATCHABLE_OP                             = 36, // Target.td:1574
    PATCHABLE_FUNCTION_ENTER                 = 37, // Target.td:1582
    PATCHABLE_RET                            = 38, // Target.td:1589
    PATCHABLE_FUNCTION_EXIT                  = 39, // Target.td:1598
    PATCHABLE_TAIL_CALL                      = 40, // Target.td:1606
    PATCHABLE_EVENT_CALL                     = 41, // Target.td:1614
    PATCHABLE_TYPED_EVENT_CALL               = 42, // Target.td:1624
    ICALL_BRANCH_FUNNEL                      = 43, // Target.td:1644
    FAKE_USE                                 = 44, // Target.td:1564
    MEMBARRIER                               = 45, // Target.td:1650
    JUMP_TABLE_DEBUG_INFO                    = 46, // Target.td:1658
    RELOC_NONE                               = 47, // Target.td:1666
    CONVERGENCECTRL_ENTRY                    = 48, // Target.td:1677
    CONVERGENCECTRL_ANCHOR                   = 49, // Target.td:1673
    CONVERGENCECTRL_LOOP                     = 50, // Target.td:1681
    CONVERGENCECTRL_GLUE                     = 51, // Target.td:1685
    G_ASSERT_SEXT                            = 52, // GenericOpcodes.td:1867
    G_ASSERT_ZEXT                            = 53, // GenericOpcodes.td:1859
    G_ASSERT_ALIGN                           = 54, // GenericOpcodes.td:1874
    G_ADD                                    = 55, // GenericOpcodes.td:300
    G_SUB                                    = 56, // GenericOpcodes.td:308
    G_MUL                                    = 57, // GenericOpcodes.td:316
    G_SDIV                                   = 58, // GenericOpcodes.td:324
    G_UDIV                                   = 59, // GenericOpcodes.td:332
    G_SREM                                   = 60, // GenericOpcodes.td:340
    G_UREM                                   = 61, // GenericOpcodes.td:348
    G_SDIVREM                                = 62, // GenericOpcodes.td:356
    G_UDIVREM                                = 63, // GenericOpcodes.td:364
    G_AND                                    = 64, // GenericOpcodes.td:372
    G_OR                                     = 65, // GenericOpcodes.td:380
    G_XOR                                    = 66, // GenericOpcodes.td:388
    G_ABDS                                   = 67, // GenericOpcodes.td:417
    G_ABDU                                   = 68, // GenericOpcodes.td:425
    G_UAVGFLOOR                              = 69, // GenericOpcodes.td:433
    G_UAVGCEIL                               = 70, // GenericOpcodes.td:440
    G_SAVGFLOOR                              = 71, // GenericOpcodes.td:447
    G_SAVGCEIL                               = 72, // GenericOpcodes.td:454
    G_IMPLICIT_DEF                           = 73, // GenericOpcodes.td:110
    G_PHI                                    = 74, // GenericOpcodes.td:116
    G_FRAME_INDEX                            = 75, // GenericOpcodes.td:122
    G_GLOBAL_VALUE                           = 76, // GenericOpcodes.td:128
    G_PTRAUTH_GLOBAL_VALUE                   = 77, // GenericOpcodes.td:134
    G_CONSTANT_POOL                          = 78, // GenericOpcodes.td:140
    G_EXTRACT                                = 79, // GenericOpcodes.td:1474
    G_UNMERGE_VALUES                         = 80, // GenericOpcodes.td:1486
    G_INSERT                                 = 81, // GenericOpcodes.td:1494
    G_MERGE_VALUES                           = 82, // GenericOpcodes.td:1504
    G_BUILD_VECTOR                           = 83, // GenericOpcodes.td:1523
    G_BUILD_VECTOR_TRUNC                     = 84, // GenericOpcodes.td:1532
    G_CONCAT_VECTORS                         = 85, // GenericOpcodes.td:1539
    G_PTRTOINT                               = 86, // GenericOpcodes.td:152
    G_INTTOPTR                               = 87, // GenericOpcodes.td:146
    G_BITCAST                                = 88, // GenericOpcodes.td:158
    G_FREEZE                                 = 89, // GenericOpcodes.td:277
    G_CONSTANT_FOLD_BARRIER                  = 90, // GenericOpcodes.td:1881
    G_INTRINSIC_FPTRUNC_ROUND                = 91, // GenericOpcodes.td:1263
    G_INTRINSIC_TRUNC                        = 92, // GenericOpcodes.td:1269
    G_INTRINSIC_ROUND                        = 93, // GenericOpcodes.td:1275
    G_INTRINSIC_LRINT                        = 94, // GenericOpcodes.td:1281
    G_INTRINSIC_LLRINT                       = 95, // GenericOpcodes.td:1287
    G_INTRINSIC_ROUNDEVEN                    = 96, // GenericOpcodes.td:1293
    G_READCYCLECOUNTER                       = 97, // GenericOpcodes.td:1299
    G_READSTEADYCOUNTER                      = 98, // GenericOpcodes.td:1305
    G_LOAD                                   = 99, // GenericOpcodes.td:1332
    G_SEXTLOAD                               = 100, // GenericOpcodes.td:1340
    G_ZEXTLOAD                               = 101, // GenericOpcodes.td:1348
    G_INDEXED_LOAD                           = 102, // GenericOpcodes.td:1358
    G_INDEXED_SEXTLOAD                       = 103, // GenericOpcodes.td:1366
    G_INDEXED_ZEXTLOAD                       = 104, // GenericOpcodes.td:1374
    G_STORE                                  = 105, // GenericOpcodes.td:1382
    G_INDEXED_STORE                          = 106, // GenericOpcodes.td:1390
    G_ATOMIC_CMPXCHG_WITH_SUCCESS            = 107, // GenericOpcodes.td:1400
    G_ATOMIC_CMPXCHG                         = 108, // GenericOpcodes.td:1410
    G_ATOMICRMW_XCHG                         = 109, // GenericOpcodes.td:1428
    G_ATOMICRMW_ADD                          = 110, // GenericOpcodes.td:1429
    G_ATOMICRMW_SUB                          = 111, // GenericOpcodes.td:1430
    G_ATOMICRMW_AND                          = 112, // GenericOpcodes.td:1431
    G_ATOMICRMW_NAND                         = 113, // GenericOpcodes.td:1432
    G_ATOMICRMW_OR                           = 114, // GenericOpcodes.td:1433
    G_ATOMICRMW_XOR                          = 115, // GenericOpcodes.td:1434
    G_ATOMICRMW_MAX                          = 116, // GenericOpcodes.td:1435
    G_ATOMICRMW_MIN                          = 117, // GenericOpcodes.td:1436
    G_ATOMICRMW_UMAX                         = 118, // GenericOpcodes.td:1437
    G_ATOMICRMW_UMIN                         = 119, // GenericOpcodes.td:1438
    G_ATOMICRMW_FADD                         = 120, // GenericOpcodes.td:1439
    G_ATOMICRMW_FSUB                         = 121, // GenericOpcodes.td:1440
    G_ATOMICRMW_FMAX                         = 122, // GenericOpcodes.td:1441
    G_ATOMICRMW_FMIN                         = 123, // GenericOpcodes.td:1442
    G_ATOMICRMW_FMAXIMUM                     = 124, // GenericOpcodes.td:1443
    G_ATOMICRMW_FMINIMUM                     = 125, // GenericOpcodes.td:1444
    G_ATOMICRMW_FMAXIMUMNUM                  = 126, // GenericOpcodes.td:1445
    G_ATOMICRMW_FMINIMUMNUM                  = 127, // GenericOpcodes.td:1446
    G_ATOMICRMW_UINC_WRAP                    = 128, // GenericOpcodes.td:1447
    G_ATOMICRMW_UDEC_WRAP                    = 129, // GenericOpcodes.td:1448
    G_ATOMICRMW_USUB_COND                    = 130, // GenericOpcodes.td:1449
    G_ATOMICRMW_USUB_SAT                     = 131, // GenericOpcodes.td:1450
    G_FENCE                                  = 132, // GenericOpcodes.td:1452
    G_PREFETCH                               = 133, // GenericOpcodes.td:1459
    G_BRCOND                                 = 134, // GenericOpcodes.td:1594
    G_BRINDIRECT                             = 135, // GenericOpcodes.td:1603
    G_INVOKE_REGION_START                    = 136, // GenericOpcodes.td:1626
    G_INTRINSIC                              = 137, // GenericOpcodes.td:1546
    G_INTRINSIC_W_SIDE_EFFECTS               = 138, // GenericOpcodes.td:1553
    G_INTRINSIC_CONVERGENT                   = 139, // GenericOpcodes.td:1562
    G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS    = 140, // GenericOpcodes.td:1570
    G_ANYEXT                                 = 141, // GenericOpcodes.td:44
    G_TRUNC                                  = 142, // GenericOpcodes.td:83
    G_TRUNC_SSAT_S                           = 143, // GenericOpcodes.td:90
    G_TRUNC_SSAT_U                           = 144, // GenericOpcodes.td:97
    G_TRUNC_USAT_U                           = 145, // GenericOpcodes.td:104
    G_CONSTANT                               = 146, // GenericOpcodes.td:165
    G_FCONSTANT                              = 147, // GenericOpcodes.td:172
    G_VASTART                                = 148, // GenericOpcodes.td:178
    G_VAARG                                  = 149, // GenericOpcodes.td:185
    G_SEXT                                   = 150, // GenericOpcodes.td:52
    G_SEXT_INREG                             = 151, // GenericOpcodes.td:66
    G_ZEXT                                   = 152, // GenericOpcodes.td:74
    G_SHL                                    = 153, // GenericOpcodes.td:396
    G_LSHR                                   = 154, // GenericOpcodes.td:403
    G_ASHR                                   = 155, // GenericOpcodes.td:410
    G_FSHL                                   = 156, // GenericOpcodes.td:462
    G_FSHR                                   = 157, // GenericOpcodes.td:470
    G_ROTR                                   = 158, // GenericOpcodes.td:477
    G_ROTL                                   = 159, // GenericOpcodes.td:484
    G_ICMP                                   = 160, // GenericOpcodes.td:491
    G_FCMP                                   = 161, // GenericOpcodes.td:498
    G_SCMP                                   = 162, // GenericOpcodes.td:505
    G_UCMP                                   = 163, // GenericOpcodes.td:512
    G_SELECT                                 = 164, // GenericOpcodes.td:519
    G_UADDO                                  = 165, // GenericOpcodes.td:584
    G_UADDE                                  = 166, // GenericOpcodes.td:592
    G_USUBO                                  = 167, // GenericOpcodes.td:614
    G_USUBE                                  = 168, // GenericOpcodes.td:620
    G_SADDO                                  = 169, // GenericOpcodes.td:599
    G_SADDE                                  = 170, // GenericOpcodes.td:607
    G_SSUBO                                  = 171, // GenericOpcodes.td:627
    G_SSUBE                                  = 172, // GenericOpcodes.td:634
    G_UMULO                                  = 173, // GenericOpcodes.td:641
    G_SMULO                                  = 174, // GenericOpcodes.td:649
    G_UMULH                                  = 175, // GenericOpcodes.td:658
    G_SMULH                                  = 176, // GenericOpcodes.td:667
    G_UADDSAT                                = 177, // GenericOpcodes.td:679
    G_SADDSAT                                = 178, // GenericOpcodes.td:687
    G_USUBSAT                                = 179, // GenericOpcodes.td:695
    G_SSUBSAT                                = 180, // GenericOpcodes.td:703
    G_USHLSAT                                = 181, // GenericOpcodes.td:711
    G_SSHLSAT                                = 182, // GenericOpcodes.td:719
    G_SMULFIX                                = 183, // GenericOpcodes.td:731
    G_UMULFIX                                = 184, // GenericOpcodes.td:738
    G_SMULFIXSAT                             = 185, // GenericOpcodes.td:748
    G_UMULFIXSAT                             = 186, // GenericOpcodes.td:755
    G_SDIVFIX                                = 187, // GenericOpcodes.td:766
    G_UDIVFIX                                = 188, // GenericOpcodes.td:773
    G_SDIVFIXSAT                             = 189, // GenericOpcodes.td:783
    G_UDIVFIXSAT                             = 190, // GenericOpcodes.td:790
    G_FADD                                   = 191, // GenericOpcodes.td:963
    G_FSUB                                   = 192, // GenericOpcodes.td:971
    G_FMUL                                   = 193, // GenericOpcodes.td:979
    G_FMA                                    = 194, // GenericOpcodes.td:988
    G_FMAD                                   = 195, // GenericOpcodes.td:997
    G_FDIV                                   = 196, // GenericOpcodes.td:1005
    G_FREM                                   = 197, // GenericOpcodes.td:1012
    G_FMODF                                  = 198, // GenericOpcodes.td:1019
    G_FPOW                                   = 199, // GenericOpcodes.td:1026
    G_FPOWI                                  = 200, // GenericOpcodes.td:1033
    G_FEXP                                   = 201, // GenericOpcodes.td:1040
    G_FEXP2                                  = 202, // GenericOpcodes.td:1047
    G_FEXP10                                 = 203, // GenericOpcodes.td:1054
    G_FLOG                                   = 204, // GenericOpcodes.td:1061
    G_FLOG2                                  = 205, // GenericOpcodes.td:1068
    G_FLOG10                                 = 206, // GenericOpcodes.td:1075
    G_FLDEXP                                 = 207, // GenericOpcodes.td:1082
    G_FFREXP                                 = 208, // GenericOpcodes.td:1089
    G_FNEG                                   = 209, // GenericOpcodes.td:801
    G_FPEXT                                  = 210, // GenericOpcodes.td:807
    G_FPTRUNC                                = 211, // GenericOpcodes.td:813
    G_FPTOSI                                 = 212, // GenericOpcodes.td:819
    G_FPTOUI                                 = 213, // GenericOpcodes.td:825
    G_SITOFP                                 = 214, // GenericOpcodes.td:831
    G_UITOFP                                 = 215, // GenericOpcodes.td:837
    G_FPTOSI_SAT                             = 216, // GenericOpcodes.td:843
    G_FPTOUI_SAT                             = 217, // GenericOpcodes.td:849
    G_FABS                                   = 218, // GenericOpcodes.td:855
    G_FCOPYSIGN                              = 219, // GenericOpcodes.td:861
    G_IS_FPCLASS                             = 220, // GenericOpcodes.td:874
    G_FCANONICALIZE                          = 221, // GenericOpcodes.td:867
    G_FMINNUM                                = 222, // GenericOpcodes.td:887
    G_FMAXNUM                                = 223, // GenericOpcodes.td:894
    G_FMINNUM_IEEE                           = 224, // GenericOpcodes.td:912
    G_FMAXNUM_IEEE                           = 225, // GenericOpcodes.td:919
    G_FMINIMUM                               = 226, // GenericOpcodes.td:929
    G_FMAXIMUM                               = 227, // GenericOpcodes.td:936
    G_FMINIMUMNUM                            = 228, // GenericOpcodes.td:944
    G_FMAXIMUMNUM                            = 229, // GenericOpcodes.td:951
    G_GET_FPENV                              = 230, // GenericOpcodes.td:1219
    G_SET_FPENV                              = 231, // GenericOpcodes.td:1226
    G_RESET_FPENV                            = 232, // GenericOpcodes.td:1233
    G_GET_FPMODE                             = 233, // GenericOpcodes.td:1240
    G_SET_FPMODE                             = 234, // GenericOpcodes.td:1247
    G_RESET_FPMODE                           = 235, // GenericOpcodes.td:1254
    G_GET_ROUNDING                           = 236, // GenericOpcodes.td:1311
    G_SET_ROUNDING                           = 237, // GenericOpcodes.td:1317
    G_PTR_ADD                                = 238, // GenericOpcodes.td:526
    G_PTRMASK                                = 239, // GenericOpcodes.td:534
    G_SMIN                                   = 240, // GenericOpcodes.td:541
    G_SMAX                                   = 241, // GenericOpcodes.td:549
    G_UMIN                                   = 242, // GenericOpcodes.td:557
    G_UMAX                                   = 243, // GenericOpcodes.td:565
    G_ABS                                    = 244, // GenericOpcodes.td:573
    G_LROUND                                 = 245, // GenericOpcodes.td:283
    G_LLROUND                                = 246, // GenericOpcodes.td:289
    G_BR                                     = 247, // GenericOpcodes.td:1584
    G_BRJT                                   = 248, // GenericOpcodes.td:1614
    G_VSCALE                                 = 249, // GenericOpcodes.td:1514
    G_INSERT_SUBVECTOR                       = 250, // GenericOpcodes.td:1658
    G_EXTRACT_SUBVECTOR                      = 251, // GenericOpcodes.td:1665
    G_INSERT_VECTOR_ELT                      = 252, // GenericOpcodes.td:1672
    G_EXTRACT_VECTOR_ELT                     = 253, // GenericOpcodes.td:1679
    G_SHUFFLE_VECTOR                         = 254, // GenericOpcodes.td:1689
    G_SPLAT_VECTOR                           = 255, // GenericOpcodes.td:1696
    G_STEP_VECTOR                            = 256, // GenericOpcodes.td:1703
    G_VECTOR_COMPRESS                        = 257, // GenericOpcodes.td:1710
    G_CTTZ                                   = 258, // GenericOpcodes.td:205
    G_CTTZ_ZERO_UNDEF                        = 259, // GenericOpcodes.td:211
    G_CTLZ                                   = 260, // GenericOpcodes.td:193
    G_CTLZ_ZERO_UNDEF                        = 261, // GenericOpcodes.td:199
    G_CTLS                                   = 262, // GenericOpcodes.td:217
    G_CTPOP                                  = 263, // GenericOpcodes.td:223
    G_BSWAP                                  = 264, // GenericOpcodes.td:229
    G_BITREVERSE                             = 265, // GenericOpcodes.td:235
    G_FCEIL                                  = 266, // GenericOpcodes.td:1096
    G_FCOS                                   = 267, // GenericOpcodes.td:1103
    G_FSIN                                   = 268, // GenericOpcodes.td:1110
    G_FSINCOS                                = 269, // GenericOpcodes.td:1117
    G_FTAN                                   = 270, // GenericOpcodes.td:1124
    G_FACOS                                  = 271, // GenericOpcodes.td:1131
    G_FASIN                                  = 272, // GenericOpcodes.td:1138
    G_FATAN                                  = 273, // GenericOpcodes.td:1145
    G_FATAN2                                 = 274, // GenericOpcodes.td:1152
    G_FCOSH                                  = 275, // GenericOpcodes.td:1159
    G_FSINH                                  = 276, // GenericOpcodes.td:1166
    G_FTANH                                  = 277, // GenericOpcodes.td:1173
    G_FSQRT                                  = 278, // GenericOpcodes.td:1183
    G_FFLOOR                                 = 279, // GenericOpcodes.td:1190
    G_FRINT                                  = 280, // GenericOpcodes.td:1197
    G_FNEARBYINT                             = 281, // GenericOpcodes.td:1204
    G_ADDRSPACE_CAST                         = 282, // GenericOpcodes.td:241
    G_BLOCK_ADDR                             = 283, // GenericOpcodes.td:247
    G_JUMP_TABLE                             = 284, // GenericOpcodes.td:253
    G_DYN_STACKALLOC                         = 285, // GenericOpcodes.td:259
    G_STACKSAVE                              = 286, // GenericOpcodes.td:265
    G_STACKRESTORE                           = 287, // GenericOpcodes.td:271
    G_STRICT_FADD                            = 288, // GenericOpcodes.td:1760
    G_STRICT_FSUB                            = 289, // GenericOpcodes.td:1761
    G_STRICT_FMUL                            = 290, // GenericOpcodes.td:1762
    G_STRICT_FDIV                            = 291, // GenericOpcodes.td:1763
    G_STRICT_FREM                            = 292, // GenericOpcodes.td:1764
    G_STRICT_FMA                             = 293, // GenericOpcodes.td:1765
    G_STRICT_FSQRT                           = 294, // GenericOpcodes.td:1766
    G_STRICT_FLDEXP                          = 295, // GenericOpcodes.td:1767
    G_READ_REGISTER                          = 296, // GenericOpcodes.td:1633
    G_WRITE_REGISTER                         = 297, // GenericOpcodes.td:1643
    G_MEMCPY                                 = 298, // GenericOpcodes.td:1773
    G_MEMCPY_INLINE                          = 299, // GenericOpcodes.td:1781
    G_MEMMOVE                                = 300, // GenericOpcodes.td:1789
    G_MEMSET                                 = 301, // GenericOpcodes.td:1797
    G_BZERO                                  = 302, // GenericOpcodes.td:1804
    G_TRAP                                   = 303, // GenericOpcodes.td:1814
    G_DEBUGTRAP                              = 304, // GenericOpcodes.td:1821
    G_UBSANTRAP                              = 305, // GenericOpcodes.td:1827
    G_VECREDUCE_SEQ_FADD                     = 306, // GenericOpcodes.td:1726
    G_VECREDUCE_SEQ_FMUL                     = 307, // GenericOpcodes.td:1732
    G_VECREDUCE_FADD                         = 308, // GenericOpcodes.td:1738
    G_VECREDUCE_FMUL                         = 309, // GenericOpcodes.td:1739
    G_VECREDUCE_FMAX                         = 310, // GenericOpcodes.td:1741
    G_VECREDUCE_FMIN                         = 311, // GenericOpcodes.td:1742
    G_VECREDUCE_FMAXIMUM                     = 312, // GenericOpcodes.td:1743
    G_VECREDUCE_FMINIMUM                     = 313, // GenericOpcodes.td:1744
    G_VECREDUCE_ADD                          = 314, // GenericOpcodes.td:1746
    G_VECREDUCE_MUL                          = 315, // GenericOpcodes.td:1747
    G_VECREDUCE_AND                          = 316, // GenericOpcodes.td:1748
    G_VECREDUCE_OR                           = 317, // GenericOpcodes.td:1749
    G_VECREDUCE_XOR                          = 318, // GenericOpcodes.td:1750
    G_VECREDUCE_SMAX                         = 319, // GenericOpcodes.td:1751
    G_VECREDUCE_SMIN                         = 320, // GenericOpcodes.td:1752
    G_VECREDUCE_UMAX                         = 321, // GenericOpcodes.td:1753
    G_VECREDUCE_UMIN                         = 322, // GenericOpcodes.td:1754
    G_SBFX                                   = 323, // GenericOpcodes.td:1839
    G_UBFX                                   = 324, // GenericOpcodes.td:1847
    ASSIGN_TYPE                              = 325, // SPIRVInstrInfo.td:18
    UNKNOWN_type                             = 326, // SPIRVInstrInfo.td:21
    OpAccessChain                            = 327, // SPIRVInstrInfo.td:266
    OpAliasDomainDeclINTEL                   = 328, // SPIRVInstrInfo.td:969
    OpAliasScopeDeclINTEL                    = 329, // SPIRVInstrInfo.td:971
    OpAliasScopeListDeclINTEL                = 330, // SPIRVInstrInfo.td:973
    OpAll                                    = 331, // SPIRVInstrInfo.td:560
    OpAny                                    = 332, // SPIRVInstrInfo.td:558
    OpArbitraryFloatACosALTERA               = 333, // SPIRVInstrInfo.td:1060
    OpArbitraryFloatACosPiALTERA             = 334, // SPIRVInstrInfo.td:1062
    OpArbitraryFloatASinALTERA               = 335, // SPIRVInstrInfo.td:1056
    OpArbitraryFloatASinPiALTERA             = 336, // SPIRVInstrInfo.td:1058
    OpArbitraryFloatATan2ALTERA              = 337, // SPIRVInstrInfo.td:1068
    OpArbitraryFloatATanALTERA               = 338, // SPIRVInstrInfo.td:1064
    OpArbitraryFloatATanPiALTERA             = 339, // SPIRVInstrInfo.td:1066
    OpArbitraryFloatAddALTERA                = 340, // SPIRVInstrInfo.td:1045
    OpArbitraryFloatCastALTERA               = 341, // SPIRVInstrInfo.td:1076
    OpArbitraryFloatCastFromIntALTERA        = 342, // SPIRVInstrInfo.td:1078
    OpArbitraryFloatCastToIntALTERA          = 343, // SPIRVInstrInfo.td:1080
    OpArbitraryFloatCbrtALTERA               = 344, // SPIRVInstrInfo.td:994
    OpArbitraryFloatCosALTERA                = 345, // SPIRVInstrInfo.td:1030
    OpArbitraryFloatCosPiALTERA              = 346, // SPIRVInstrInfo.td:1039
    OpArbitraryFloatDivALTERA                = 347, // SPIRVInstrInfo.td:1052
    OpArbitraryFloatEQALTERA                 = 348, // SPIRVInstrInfo.td:989
    OpArbitraryFloatExp10ALTERA              = 349, // SPIRVInstrInfo.td:1021
    OpArbitraryFloatExp2ALTERA               = 350, // SPIRVInstrInfo.td:1018
    OpArbitraryFloatExpALTERA                = 351, // SPIRVInstrInfo.td:1015
    OpArbitraryFloatExpm1ALTERA              = 352, // SPIRVInstrInfo.td:1024
    OpArbitraryFloatGEALTERA                 = 353, // SPIRVInstrInfo.td:983
    OpArbitraryFloatGTALTERA                 = 354, // SPIRVInstrInfo.td:981
    OpArbitraryFloatHypotALTERA              = 355, // SPIRVInstrInfo.td:997
    OpArbitraryFloatLEALTERA                 = 356, // SPIRVInstrInfo.td:987
    OpArbitraryFloatLTALTERA                 = 357, // SPIRVInstrInfo.td:985
    OpArbitraryFloatLog10ALTERA              = 358, // SPIRVInstrInfo.td:1009
    OpArbitraryFloatLog1pALTERA              = 359, // SPIRVInstrInfo.td:1012
    OpArbitraryFloatLog2ALTERA               = 360, // SPIRVInstrInfo.td:1006
    OpArbitraryFloatLogALTERA                = 361, // SPIRVInstrInfo.td:1003
    OpArbitraryFloatMulALTERA                = 362, // SPIRVInstrInfo.td:1050
    OpArbitraryFloatPowALTERA                = 363, // SPIRVInstrInfo.td:1070
    OpArbitraryFloatPowNALTERA               = 364, // SPIRVInstrInfo.td:1074
    OpArbitraryFloatPowRALTERA               = 365, // SPIRVInstrInfo.td:1072
    OpArbitraryFloatRSqrtALTERA              = 366, // SPIRVInstrInfo.td:1054
    OpArbitraryFloatRecipALTERA              = 367, // SPIRVInstrInfo.td:991
    OpArbitraryFloatSinALTERA                = 368, // SPIRVInstrInfo.td:1027
    OpArbitraryFloatSinCosALTERA             = 369, // SPIRVInstrInfo.td:1033
    OpArbitraryFloatSinCosPiALTERA           = 370, // SPIRVInstrInfo.td:1042
    OpArbitraryFloatSinPiALTERA              = 371, // SPIRVInstrInfo.td:1036
    OpArbitraryFloatSqrtALTERA               = 372, // SPIRVInstrInfo.td:1000
    OpArbitraryFloatSubALTERA                = 373, // SPIRVInstrInfo.td:1048
    OpArithmeticFenceEXT                     = 374, // SPIRVInstrInfo.td:957
    OpArrayLength                            = 375, // SPIRVInstrInfo.td:274
    OpAsmCallINTEL                           = 376, // SPIRVInstrInfo.td:923
    OpAsmINTEL                               = 377, // SPIRVInstrInfo.td:920
    OpAsmTargetINTEL                         = 378, // SPIRVInstrInfo.td:919
    OpAssumeTrueKHR                          = 379, // SPIRVInstrInfo.td:102
    OpAtomicAnd                              = 380, // SPIRVInstrInfo.td:686
    OpAtomicCompareExchange                  = 381, // SPIRVInstrInfo.td:666
    OpAtomicCompareExchangeWeak              = 382, // SPIRVInstrInfo.td:670
    OpAtomicExchange                         = 383, // SPIRVInstrInfo.td:663
    OpAtomicFAddEXT                          = 384, // SPIRVInstrInfo.td:690
    OpAtomicFMaxEXT                          = 385, // SPIRVInstrInfo.td:692
    OpAtomicFMinEXT                          = 386, // SPIRVInstrInfo.td:691
    OpAtomicFlagClear                        = 387, // SPIRVInstrInfo.td:695
    OpAtomicFlagTestAndSet                   = 388, // SPIRVInstrInfo.td:694
    OpAtomicIAdd                             = 389, // SPIRVInstrInfo.td:678
    OpAtomicIDecrement                       = 390, // SPIRVInstrInfo.td:676
    OpAtomicIIncrement                       = 391, // SPIRVInstrInfo.td:675
    OpAtomicISub                             = 392, // SPIRVInstrInfo.td:679
    OpAtomicLoad                             = 393, // SPIRVInstrInfo.td:659
    OpAtomicOr                               = 394, // SPIRVInstrInfo.td:687
    OpAtomicSMax                             = 395, // SPIRVInstrInfo.td:683
    OpAtomicSMin                             = 396, // SPIRVInstrInfo.td:681
    OpAtomicStore                            = 397, // SPIRVInstrInfo.td:661
    OpAtomicUMax                             = 398, // SPIRVInstrInfo.td:684
    OpAtomicUMin                             = 399, // SPIRVInstrInfo.td:682
    OpAtomicXor                              = 400, // SPIRVInstrInfo.td:688
    OpBitCount                               = 401, // SPIRVInstrInfo.td:554
    OpBitFieldInsert                         = 402, // SPIRVInstrInfo.td:544
    OpBitFieldSExtract                       = 403, // SPIRVInstrInfo.td:547
    OpBitFieldUExtract                       = 404, // SPIRVInstrInfo.td:550
    OpBitReverse                             = 405, // SPIRVInstrInfo.td:553
    OpBitcast                                = 406, // SPIRVInstrInfo.td:438
    OpBitwiseAndS                            = 407, // SPIRVInstrInfo.td:48
    OpBitwiseAndV                            = 408, // SPIRVInstrInfo.td:53
    OpBitwiseFunctionINTEL                   = 409, // SPIRVInstrInfo.td:977
    OpBitwiseOrS                             = 410, // SPIRVInstrInfo.td:48
    OpBitwiseOrV                             = 411, // SPIRVInstrInfo.td:53
    OpBitwiseXorS                            = 412, // SPIRVInstrInfo.td:48
    OpBitwiseXorV                            = 413, // SPIRVInstrInfo.td:53
    OpBranch                                 = 414, // SPIRVInstrInfo.td:634
    OpBranchConditional                      = 415, // SPIRVInstrInfo.td:635
    OpBuildNDRange                           = 416, // SPIRVInstrInfo.td:768
    OpCapability                             = 417, // SPIRVInstrInfo.td:160
    OpCaptureEventProfilingInfo              = 418, // SPIRVInstrInfo.td:763
    OpCommitReadPipe                         = 419, // SPIRVInstrInfo.td:785
    OpCommitWritePipe                        = 420, // SPIRVInstrInfo.td:787
    OpCompositeConstruct                     = 421, // SPIRVInstrInfo.td:459
    OpCompositeConstructContinuedINTEL       = 422, // SPIRVInstrInfo.td:461
    OpCompositeExtract                       = 423, // SPIRVInstrInfo.td:463
    OpCompositeInsert                        = 424, // SPIRVInstrInfo.td:465
    OpConstantComposite                      = 425, // SPIRVInstrInfo.td:230
    OpConstantCompositeContinuedINTEL        = 426, // SPIRVInstrInfo.td:232
    OpConstantF                              = 427, // SPIRVInstrInfo.td:218
    OpConstantFalse                          = 428, // SPIRVInstrInfo.td:227
    OpConstantFunctionPointerINTEL           = 429, // SPIRVInstrInfo.td:867
    OpConstantI                              = 430, // SPIRVInstrInfo.td:216
    OpConstantNull                           = 431, // SPIRVInstrInfo.td:238
    OpConstantSampler                        = 432, // SPIRVInstrInfo.td:235
    OpConstantTrue                           = 433, // SPIRVInstrInfo.td:225
    OpControlBarrier                         = 434, // SPIRVInstrInfo.td:707
    OpControlBarrierArriveINTEL              = 435, // SPIRVInstrInfo.td:716
    OpControlBarrierWaitINTEL                = 436, // SPIRVInstrInfo.td:718
    OpConvertBF16ToFINTEL                    = 437, // SPIRVInstrInfo.td:446
    OpConvertFToBF16INTEL                    = 438, // SPIRVInstrInfo.td:445
    OpConvertFToS                            = 439, // SPIRVInstrInfo.td:418
    OpConvertFToU                            = 440, // SPIRVInstrInfo.td:417
    OpConvertHandleToImageINTEL              = 441, // SPIRVInstrInfo.td:961
    OpConvertHandleToSampledImageINTEL       = 442, // SPIRVInstrInfo.td:965
    OpConvertHandleToSamplerINTEL            = 443, // SPIRVInstrInfo.td:963
    OpConvertPtrToU                          = 444, // SPIRVInstrInfo.td:428
    OpConvertSToF                            = 445, // SPIRVInstrInfo.td:419
    OpConvertUToF                            = 446, // SPIRVInstrInfo.td:420
    OpConvertUToPtr                          = 447, // SPIRVInstrInfo.td:433
    OpCooperativeMatrixConstructCheckedINTEL = 448, // SPIRVInstrInfo.td:946
    OpCooperativeMatrixGetElementCoordINTEL  = 449, // SPIRVInstrInfo.td:949
    OpCooperativeMatrixLengthKHR             = 450, // SPIRVInstrInfo.td:936
    OpCooperativeMatrixLoadCheckedINTEL      = 451, // SPIRVInstrInfo.td:940
    OpCooperativeMatrixLoadKHR               = 452, // SPIRVInstrInfo.td:927
    OpCooperativeMatrixMulAddKHR             = 453, // SPIRVInstrInfo.td:933
    OpCooperativeMatrixPrefetchINTEL         = 454, // SPIRVInstrInfo.td:952
    OpCooperativeMatrixStoreCheckedINTEL     = 455, // SPIRVInstrInfo.td:943
    OpCooperativeMatrixStoreKHR              = 456, // SPIRVInstrInfo.td:930
    OpCopyLogical                            = 457, // SPIRVInstrInfo.td:469
    OpCopyMemory                             = 458, // SPIRVInstrInfo.td:262
    OpCopyMemorySized                        = 459, // SPIRVInstrInfo.td:264
    OpCopyObject                             = 460, // SPIRVInstrInfo.td:467
    OpCreateUserEvent                        = 461, // SPIRVInstrInfo.td:757
    OpCrossWorkgroupCastToPtrINTEL           = 462, // SPIRVInstrInfo.td:442
    OpDPdx                                   = 463, // SPIRVInstrInfo.td:610
    OpDPdxCoarse                             = 464, // SPIRVInstrInfo.td:618
    OpDPdxFine                               = 465, // SPIRVInstrInfo.td:614
    OpDPdy                                   = 466, // SPIRVInstrInfo.td:611
    OpDPdyCoarse                             = 467, // SPIRVInstrInfo.td:619
    OpDPdyFine                               = 468, // SPIRVInstrInfo.td:615
    OpDecorate                               = 469, // SPIRVInstrInfo.td:124
    OpDecorateId                             = 470, // SPIRVInstrInfo.td:132
    OpDecorateString                         = 471, // SPIRVInstrInfo.td:134
    OpDemoteToHelperInvocation               = 472, // SPIRVInstrInfo.td:647
    OpDot                                    = 473, // SPIRVInstrInfo.td:510
    OpEmitStreamVertex                       = 474, // SPIRVInstrInfo.td:702
    OpEmitVertex                             = 475, // SPIRVInstrInfo.td:700
    OpEndPrimitive                           = 476, // SPIRVInstrInfo.td:701
    OpEndStreamPrimitive                     = 477, // SPIRVInstrInfo.td:703
    OpEnqueueKernel                          = 478, // SPIRVInstrInfo.td:752
    OpEntryPoint                             = 479, // SPIRVInstrInfo.td:155
    OpExecutionMode                          = 480, // SPIRVInstrInfo.td:158
    OpExecutionModeId                        = 481, // SPIRVInstrInfo.td:161
    OpExpectKHR                              = 482, // SPIRVInstrInfo.td:103
    OpExtInst                                = 483, // SPIRVInstrInfo.td:149
    OpExtInstImport                          = 484, // SPIRVInstrInfo.td:143
    OpExtension                              = 485, // SPIRVInstrInfo.td:142
    OpFAddS                                  = 486, // SPIRVInstrInfo.td:46
    OpFAddV                                  = 487, // SPIRVInstrInfo.td:51
    OpFConvert                               = 488, // SPIRVInstrInfo.td:424
    OpFDivS                                  = 489, // SPIRVInstrInfo.td:46
    OpFDivV                                  = 490, // SPIRVInstrInfo.td:51
    OpFMod                                   = 491, // SPIRVInstrInfo.td:501
    OpFMulS                                  = 492, // SPIRVInstrInfo.td:46
    OpFMulV                                  = 493, // SPIRVInstrInfo.td:51
    OpFNegate                                = 494, // SPIRVInstrInfo.td:474
    OpFNegateV                               = 495, // SPIRVInstrInfo.td:475
    OpFOrdEqual                              = 496, // SPIRVInstrInfo.td:593
    OpFOrdGreaterThan                        = 497, // SPIRVInstrInfo.td:600
    OpFOrdGreaterThanEqual                   = 498, // SPIRVInstrInfo.td:605
    OpFOrdLessThan                           = 499, // SPIRVInstrInfo.td:598
    OpFOrdLessThanEqual                      = 500, // SPIRVInstrInfo.td:603
    OpFOrdNotEqual                           = 501, // SPIRVInstrInfo.td:595
    OpFRemS                                  = 502, // SPIRVInstrInfo.td:46
    OpFRemV                                  = 503, // SPIRVInstrInfo.td:51
    OpFSubS                                  = 504, // SPIRVInstrInfo.td:46
    OpFSubV                                  = 505, // SPIRVInstrInfo.td:51
    OpFUnordEqual                            = 506, // SPIRVInstrInfo.td:594
    OpFUnordGreaterThan                      = 507, // SPIRVInstrInfo.td:601
    OpFUnordGreaterThanEqual                 = 508, // SPIRVInstrInfo.td:606
    OpFUnordLessThan                         = 509, // SPIRVInstrInfo.td:599
    OpFUnordLessThanEqual                    = 510, // SPIRVInstrInfo.td:604
    OpFUnordNotEqual                         = 511, // SPIRVInstrInfo.td:596
    OpFixedCosALTERA                         = 512, // SPIRVInstrInfo.td:1121
    OpFixedCosPiALTERA                       = 513, // SPIRVInstrInfo.td:1127
    OpFixedExpALTERA                         = 514, // SPIRVInstrInfo.td:1133
    OpFixedLogALTERA                         = 515, // SPIRVInstrInfo.td:1131
    OpFixedRecipALTERA                       = 516, // SPIRVInstrInfo.td:1115
    OpFixedRsqrtALTERA                       = 517, // SPIRVInstrInfo.td:1117
    OpFixedSinALTERA                         = 518, // SPIRVInstrInfo.td:1119
    OpFixedSinCosALTERA                      = 519, // SPIRVInstrInfo.td:1123
    OpFixedSinCosPiALTERA                    = 520, // SPIRVInstrInfo.td:1129
    OpFixedSinPiALTERA                       = 521, // SPIRVInstrInfo.td:1125
    OpFixedSqrtALTERA                        = 522, // SPIRVInstrInfo.td:1113
    OpFmaKHR                                 = 523, // SPIRVInstrInfo.td:530
    OpFunction                               = 524, // SPIRVInstrInfo.td:299
    OpFunctionCall                           = 525, // SPIRVInstrInfo.td:307
    OpFunctionEnd                            = 526, // SPIRVInstrInfo.td:304
    OpFunctionParameter                      = 527, // SPIRVInstrInfo.td:302
    OpFunctionPointerCallINTEL               = 528, // SPIRVInstrInfo.td:872
    OpFwidth                                 = 529, // SPIRVInstrInfo.td:612
    OpFwidthCoarse                           = 530, // SPIRVInstrInfo.td:620
    OpFwidthFine                             = 531, // SPIRVInstrInfo.td:616
    OpGenericCastToPtr                       = 532, // SPIRVInstrInfo.td:435
    OpGenericCastToPtrExplicit               = 533, // SPIRVInstrInfo.td:436
    OpGenericPtrMemSemantics                 = 534, // SPIRVInstrInfo.td:276
    OpGetDefaultQueue                        = 535, // SPIRVInstrInfo.td:766
    OpGetMaxPipePackets                      = 536, // SPIRVInstrInfo.td:793
    OpGetNumPipePackets                      = 537, // SPIRVInstrInfo.td:791
    OpGroupAll                               = 538, // SPIRVInstrInfo.td:728
    OpGroupAny                               = 539, // SPIRVInstrInfo.td:730
    OpGroupAsyncCopy                         = 540, // SPIRVInstrInfo.td:723
    OpGroupBitwiseAndKHR                     = 541, // SPIRVInstrInfo.td:905
    OpGroupBitwiseOrKHR                      = 542, // SPIRVInstrInfo.td:907
    OpGroupBitwiseXorKHR                     = 543, // SPIRVInstrInfo.td:909
    OpGroupBroadcast                         = 544, // SPIRVInstrInfo.td:732
    OpGroupCommitReadPipe                    = 545, // SPIRVInstrInfo.td:799
    OpGroupCommitWritePipe                   = 546, // SPIRVInstrInfo.td:801
    OpGroupFAdd                              = 547, // SPIRVInstrInfo.td:739
    OpGroupFMax                              = 548, // SPIRVInstrInfo.td:743
    OpGroupFMin                              = 549, // SPIRVInstrInfo.td:740
    OpGroupFMulKHR                           = 550, // SPIRVInstrInfo.td:903
    OpGroupIAdd                              = 551, // SPIRVInstrInfo.td:738
    OpGroupIMulKHR                           = 552, // SPIRVInstrInfo.td:901
    OpGroupLogicalAndKHR                     = 553, // SPIRVInstrInfo.td:911
    OpGroupLogicalOrKHR                      = 554, // SPIRVInstrInfo.td:913
    OpGroupLogicalXorKHR                     = 555, // SPIRVInstrInfo.td:915
    OpGroupNonUniformAll                     = 556, // SPIRVInstrInfo.td:814
    OpGroupNonUniformAllEqual                = 557, // SPIRVInstrInfo.td:816
    OpGroupNonUniformAny                     = 558, // SPIRVInstrInfo.td:815
    OpGroupNonUniformBallot                  = 559, // SPIRVInstrInfo.td:819
    OpGroupNonUniformBallotBitCount          = 560, // SPIRVInstrInfo.td:822
    OpGroupNonUniformBallotBitExtract        = 561, // SPIRVInstrInfo.td:821
    OpGroupNonUniformBallotFindLSB           = 562, // SPIRVInstrInfo.td:826
    OpGroupNonUniformBallotFindMSB           = 563, // SPIRVInstrInfo.td:827
    OpGroupNonUniformBitwiseAnd              = 564, // SPIRVInstrInfo.td:846
    OpGroupNonUniformBitwiseOr               = 565, // SPIRVInstrInfo.td:847
    OpGroupNonUniformBitwiseXor              = 566, // SPIRVInstrInfo.td:848
    OpGroupNonUniformBroadcast               = 567, // SPIRVInstrInfo.td:817
    OpGroupNonUniformBroadcastFirst          = 568, // SPIRVInstrInfo.td:818
    OpGroupNonUniformElect                   = 569, // SPIRVInstrInfo.td:806
    OpGroupNonUniformFAdd                    = 570, // SPIRVInstrInfo.td:837
    OpGroupNonUniformFMax                    = 571, // SPIRVInstrInfo.td:845
    OpGroupNonUniformFMin                    = 572, // SPIRVInstrInfo.td:842
    OpGroupNonUniformFMul                    = 573, // SPIRVInstrInfo.td:839
    OpGroupNonUniformIAdd                    = 574, // SPIRVInstrInfo.td:836
    OpGroupNonUniformIMul                    = 575, // SPIRVInstrInfo.td:838
    OpGroupNonUniformInverseBallot           = 576, // SPIRVInstrInfo.td:820
    OpGroupNonUniformLogicalAnd              = 577, // SPIRVInstrInfo.td:849
    OpGroupNonUniformLogicalOr               = 578, // SPIRVInstrInfo.td:850
    OpGroupNonUniformLogicalXor              = 579, // SPIRVInstrInfo.td:851
    OpGroupNonUniformQuadSwap                = 580, // SPIRVInstrInfo.td:852
    OpGroupNonUniformRotateKHR               = 581, // SPIRVInstrInfo.td:855
    OpGroupNonUniformSMax                    = 582, // SPIRVInstrInfo.td:843
    OpGroupNonUniformSMin                    = 583, // SPIRVInstrInfo.td:840
    OpGroupNonUniformShuffle                 = 584, // SPIRVInstrInfo.td:828
    OpGroupNonUniformShuffleDown             = 585, // SPIRVInstrInfo.td:831
    OpGroupNonUniformShuffleUp               = 586, // SPIRVInstrInfo.td:830
    OpGroupNonUniformShuffleXor              = 587, // SPIRVInstrInfo.td:829
    OpGroupNonUniformUMax                    = 588, // SPIRVInstrInfo.td:844
    OpGroupNonUniformUMin                    = 589, // SPIRVInstrInfo.td:841
    OpGroupReserveReadPipePackets            = 590, // SPIRVInstrInfo.td:795
    OpGroupReserveWritePipePackets           = 591, // SPIRVInstrInfo.td:797
    OpGroupSMax                              = 592, // SPIRVInstrInfo.td:745
    OpGroupSMin                              = 593, // SPIRVInstrInfo.td:742
    OpGroupUMax                              = 594, // SPIRVInstrInfo.td:744
    OpGroupUMin                              = 595, // SPIRVInstrInfo.td:741
    OpGroupWaitEvents                        = 596, // SPIRVInstrInfo.td:726
    OpIAddCarryS                             = 597, // SPIRVInstrInfo.td:48
    OpIAddCarryV                             = 598, // SPIRVInstrInfo.td:53
    OpIAddS                                  = 599, // SPIRVInstrInfo.td:48
    OpIAddV                                  = 600, // SPIRVInstrInfo.td:53
    OpIEqual                                 = 601, // SPIRVInstrInfo.td:581
    OpIMulS                                  = 602, // SPIRVInstrInfo.td:48
    OpIMulV                                  = 603, // SPIRVInstrInfo.td:53
    OpINotEqual                              = 604, // SPIRVInstrInfo.td:582
    OpISubBorrowS                            = 605, // SPIRVInstrInfo.td:48
    OpISubBorrowV                            = 606, // SPIRVInstrInfo.td:53
    OpISubS                                  = 607, // SPIRVInstrInfo.td:48
    OpISubV                                  = 608, // SPIRVInstrInfo.td:53
    OpImage                                  = 609, // SPIRVInstrInfo.td:358
    OpImageDrefGather                        = 610, // SPIRVInstrInfo.td:348
    OpImageFetch                             = 611, // SPIRVInstrInfo.td:342
    OpImageGather                            = 612, // SPIRVInstrInfo.td:345
    OpImageQueryFormat                       = 613, // SPIRVInstrInfo.td:359
    OpImageQueryLevels                       = 614, // SPIRVInstrInfo.td:364
    OpImageQueryLod                          = 615, // SPIRVInstrInfo.td:363
    OpImageQueryOrder                        = 616, // SPIRVInstrInfo.td:360
    OpImageQuerySamples                      = 617, // SPIRVInstrInfo.td:365
    OpImageQuerySize                         = 618, // SPIRVInstrInfo.td:362
    OpImageQuerySizeLod                      = 619, // SPIRVInstrInfo.td:361
    OpImageRead                              = 620, // SPIRVInstrInfo.td:352
    OpImageSampleDrefExplicitLod             = 621, // SPIRVInstrInfo.td:324
    OpImageSampleDrefImplicitLod             = 622, // SPIRVInstrInfo.td:321
    OpImageSampleExplicitLod                 = 623, // SPIRVInstrInfo.td:317
    OpImageSampleFootprintNV                 = 624, // SPIRVInstrInfo.td:411
    OpImageSampleImplicitLod                 = 625, // SPIRVInstrInfo.td:314
    OpImageSampleProjDrefExplicitLod         = 626, // SPIRVInstrInfo.td:338
    OpImageSampleProjDrefImplicitLod         = 627, // SPIRVInstrInfo.td:335
    OpImageSampleProjExplicitLod             = 628, // SPIRVInstrInfo.td:331
    OpImageSampleProjImplicitLod             = 629, // SPIRVInstrInfo.td:328
    OpImageSparseDrefGather                  = 630, // SPIRVInstrInfo.td:401
    OpImageSparseFetch                       = 631, // SPIRVInstrInfo.td:395
    OpImageSparseGather                      = 632, // SPIRVInstrInfo.td:398
    OpImageSparseRead                        = 633, // SPIRVInstrInfo.td:407
    OpImageSparseSampleDrefExplicitLod       = 634, // SPIRVInstrInfo.td:377
    OpImageSparseSampleDrefImplicitLod       = 635, // SPIRVInstrInfo.td:374
    OpImageSparseSampleExplicitLod           = 636, // SPIRVInstrInfo.td:370
    OpImageSparseSampleImplicitLod           = 637, // SPIRVInstrInfo.td:367
    OpImageSparseSampleProjDrefExplicitLod   = 638, // SPIRVInstrInfo.td:391
    OpImageSparseSampleProjDrefImplicitLod   = 639, // SPIRVInstrInfo.td:388
    OpImageSparseSampleProjExplicitLod       = 640, // SPIRVInstrInfo.td:384
    OpImageSparseSampleProjImplicitLod       = 641, // SPIRVInstrInfo.td:381
    OpImageSparseTexelsResident              = 642, // SPIRVInstrInfo.td:405
    OpImageTexelPointer                      = 643, // SPIRVInstrInfo.td:255
    OpImageWrite                             = 644, // SPIRVInstrInfo.td:355
    OpInBoundsAccessChain                    = 645, // SPIRVInstrInfo.td:268
    OpInBoundsPtrAccessChain                 = 646, // SPIRVInstrInfo.td:278
    OpIsFinite                               = 647, // SPIRVInstrInfo.td:565
    OpIsInf                                  = 648, // SPIRVInstrInfo.td:564
    OpIsNan                                  = 649, // SPIRVInstrInfo.td:563
    OpIsNormal                               = 650, // SPIRVInstrInfo.td:566
    OpIsValidEvent                           = 651, // SPIRVInstrInfo.td:759
    OpIsValidReserveId                       = 652, // SPIRVInstrInfo.td:789
    OpKill                                   = 653, // SPIRVInstrInfo.td:640
    OpLabel                                  = 654, // SPIRVInstrInfo.td:632
    OpLessOrGreater                          = 655, // SPIRVInstrInfo.td:569
    OpLifetimeStart                          = 656, // SPIRVInstrInfo.td:645
    OpLifetimeStop                           = 657, // SPIRVInstrInfo.td:646
    OpLine                                   = 658, // SPIRVInstrInfo.td:117
    OpLoad                                   = 659, // SPIRVInstrInfo.td:258
    OpLogicalAnd                             = 660, // SPIRVInstrInfo.td:576
    OpLogicalEqual                           = 661, // SPIRVInstrInfo.td:573
    OpLogicalNot                             = 662, // SPIRVInstrInfo.td:577
    OpLogicalNotEqual                        = 663, // SPIRVInstrInfo.td:574
    OpLogicalOr                              = 664, // SPIRVInstrInfo.td:575
    OpLoopControlINTEL                       = 665, // SPIRVInstrInfo.td:628
    OpLoopMerge                              = 666, // SPIRVInstrInfo.td:626
    OpMaskedGatherINTEL                      = 667, // SPIRVInstrInfo.td:1137
    OpMaskedScatterINTEL                     = 668, // SPIRVInstrInfo.td:1139
    OpMatrixTimesMatrix                      = 669, // SPIRVInstrInfo.td:507
    OpMatrixTimesScalar                      = 670, // SPIRVInstrInfo.td:504
    OpMatrixTimesVector                      = 671, // SPIRVInstrInfo.td:506
    OpMemberDecorate                         = 672, // SPIRVInstrInfo.td:126
    OpMemberDecorateString                   = 673, // SPIRVInstrInfo.td:136
    OpMemberName                             = 674, // SPIRVInstrInfo.td:114
    OpMemoryBarrier                          = 675, // SPIRVInstrInfo.td:709
    OpMemoryModel                            = 676, // SPIRVInstrInfo.td:153
    OpMemoryNamedBarrier                     = 677, // SPIRVInstrInfo.td:712
    OpModuleProcessed                        = 678, // SPIRVInstrInfo.td:119
    OpName                                   = 679, // SPIRVInstrInfo.td:113
    OpNamedBarrierInitialize                 = 680, // SPIRVInstrInfo.td:711
    OpNoLine                                 = 681, // SPIRVInstrInfo.td:118
    OpNop                                    = 682, // SPIRVInstrInfo.td:97
    OpNot                                    = 683, // SPIRVInstrInfo.td:542
    OpOrdered                                = 684, // SPIRVInstrInfo.td:570
    OpOuterProduct                           = 685, // SPIRVInstrInfo.td:509
    OpPhi                                    = 686, // SPIRVInstrInfo.td:624
    OpPredicatedLoadINTEL                    = 687, // SPIRVInstrInfo.td:1101
    OpPredicatedStoreINTEL                   = 688, // SPIRVInstrInfo.td:1103
    OpPtrAccessChain                         = 689, // SPIRVInstrInfo.td:271
    OpPtrCastToCrossWorkgroupINTEL           = 690, // SPIRVInstrInfo.td:441
    OpPtrCastToGeneric                       = 691, // SPIRVInstrInfo.td:434
    OpPtrDiff                                = 692, // SPIRVInstrInfo.td:285
    OpPtrEqual                               = 693, // SPIRVInstrInfo.td:281
    OpPtrNotEqual                            = 694, // SPIRVInstrInfo.td:283
    OpQuantizeToF16                          = 695, // SPIRVInstrInfo.td:426
    OpReadClockKHR                           = 696, // SPIRVInstrInfo.td:860
    OpReadPipe                               = 697, // SPIRVInstrInfo.td:773
    OpReadPipeBlockingALTERA                 = 698, // SPIRVInstrInfo.td:1107
    OpReleaseEvent                           = 699, // SPIRVInstrInfo.td:756
    OpReserveReadPipePackets                 = 700, // SPIRVInstrInfo.td:781
    OpReserveWritePipePackets                = 701, // SPIRVInstrInfo.td:783
    OpReservedReadPipe                       = 702, // SPIRVInstrInfo.td:777
    OpReservedWritePipe                      = 703, // SPIRVInstrInfo.td:779
    OpRestoreMemoryINTEL                     = 704, // SPIRVInstrInfo.td:294
    OpRetainEvent                            = 705, // SPIRVInstrInfo.td:755
    OpReturn                                 = 706, // SPIRVInstrInfo.td:641
    OpReturnValue                            = 707, // SPIRVInstrInfo.td:642
    OpRoundFToTF32INTEL                      = 708, // SPIRVInstrInfo.td:449
    OpSConvert                               = 709, // SPIRVInstrInfo.td:423
    OpSDivS                                  = 710, // SPIRVInstrInfo.td:48
    OpSDivV                                  = 711, // SPIRVInstrInfo.td:53
    OpSDot                                   = 712, // SPIRVInstrInfo.td:517
    OpSDotAccSat                             = 713, // SPIRVInstrInfo.td:523
    OpSGreaterThan                           = 714, // SPIRVInstrInfo.td:585
    OpSGreaterThanEqual                      = 715, // SPIRVInstrInfo.td:587
    OpSLessThan                              = 716, // SPIRVInstrInfo.td:589
    OpSLessThanEqual                         = 717, // SPIRVInstrInfo.td:591
    OpSMod                                   = 718, // SPIRVInstrInfo.td:496
    OpSMulExtended                           = 719, // SPIRVInstrInfo.td:515
    OpSNegate                                = 720, // SPIRVInstrInfo.td:473
    OpSRemS                                  = 721, // SPIRVInstrInfo.td:48
    OpSRemV                                  = 722, // SPIRVInstrInfo.td:53
    OpSUDot                                  = 723, // SPIRVInstrInfo.td:521
    OpSUDotAccSat                            = 724, // SPIRVInstrInfo.td:527
    OpSampledImage                           = 725, // SPIRVInstrInfo.td:312
    OpSatConvertSToU                         = 726, // SPIRVInstrInfo.td:430
    OpSatConvertUToS                         = 727, // SPIRVInstrInfo.td:431
    OpSaveMemoryINTEL                        = 728, // SPIRVInstrInfo.td:292
    OpSelectSFSCond                          = 729, // SPIRVInstrInfo.td:67
    OpSelectSFVCond                          = 730, // SPIRVInstrInfo.td:68
    OpSelectSISCond                          = 731, // SPIRVInstrInfo.td:63
    OpSelectSIVCond                          = 732, // SPIRVInstrInfo.td:64
    OpSelectSPSCond                          = 733, // SPIRVInstrInfo.td:59
    OpSelectSPVCond                          = 734, // SPIRVInstrInfo.td:60
    OpSelectVFSCond                          = 735, // SPIRVInstrInfo.td:80
    OpSelectVFVCond                          = 736, // SPIRVInstrInfo.td:81
    OpSelectVISCond                          = 737, // SPIRVInstrInfo.td:76
    OpSelectVIVCond                          = 738, // SPIRVInstrInfo.td:77
    OpSelectVPSCond                          = 739, // SPIRVInstrInfo.td:72
    OpSelectVPVCond                          = 740, // SPIRVInstrInfo.td:73
    OpSelectionMerge                         = 741, // SPIRVInstrInfo.td:630
    OpSetUserEventStatus                     = 742, // SPIRVInstrInfo.td:761
    OpShiftLeftLogicalS                      = 743, // SPIRVInstrInfo.td:48
    OpShiftLeftLogicalV                      = 744, // SPIRVInstrInfo.td:53
    OpShiftRightArithmeticS                  = 745, // SPIRVInstrInfo.td:48
    OpShiftRightArithmeticV                  = 746, // SPIRVInstrInfo.td:53
    OpShiftRightLogicalS                     = 747, // SPIRVInstrInfo.td:48
    OpShiftRightLogicalV                     = 748, // SPIRVInstrInfo.td:53
    OpSignBitSet                             = 749, // SPIRVInstrInfo.td:567
    OpSizeOf                                 = 750, // SPIRVInstrInfo.td:99
    OpSource                                 = 751, // SPIRVInstrInfo.td:109
    OpSourceContinued                        = 752, // SPIRVInstrInfo.td:107
    OpSourceExtension                        = 753, // SPIRVInstrInfo.td:111
    OpSpecConstant                           = 754, // SPIRVInstrInfo.td:242
    OpSpecConstantComposite                  = 755, // SPIRVInstrInfo.td:244
    OpSpecConstantCompositeContinuedINTEL    = 756, // SPIRVInstrInfo.td:246
    OpSpecConstantFalse                      = 757, // SPIRVInstrInfo.td:241
    OpSpecConstantOp                         = 758, // SPIRVInstrInfo.td:248
    OpSpecConstantTrue                       = 759, // SPIRVInstrInfo.td:240
    OpStore                                  = 760, // SPIRVInstrInfo.td:260
    OpStrictFAddS                            = 761, // SPIRVInstrInfo.td:46
    OpStrictFAddV                            = 762, // SPIRVInstrInfo.td:51
    OpStrictFDivS                            = 763, // SPIRVInstrInfo.td:46
    OpStrictFDivV                            = 764, // SPIRVInstrInfo.td:51
    OpStrictFMulS                            = 765, // SPIRVInstrInfo.td:46
    OpStrictFMulV                            = 766, // SPIRVInstrInfo.td:51
    OpStrictFRemS                            = 767, // SPIRVInstrInfo.td:46
    OpStrictFRemV                            = 768, // SPIRVInstrInfo.td:51
    OpStrictFSubS                            = 769, // SPIRVInstrInfo.td:46
    OpStrictFSubV                            = 770, // SPIRVInstrInfo.td:51
    OpString                                 = 771, // SPIRVInstrInfo.td:116
    OpSubgroup2DBlockLoadINTEL               = 772, // SPIRVInstrInfo.td:1084
    OpSubgroup2DBlockLoadTransformINTEL      = 773, // SPIRVInstrInfo.td:1090
    OpSubgroup2DBlockLoadTransposeINTEL      = 774, // SPIRVInstrInfo.td:1087
    OpSubgroup2DBlockPrefetchINTEL           = 775, // SPIRVInstrInfo.td:1093
    OpSubgroup2DBlockStoreINTEL              = 776, // SPIRVInstrInfo.td:1096
    OpSubgroupBlockReadINTEL                 = 777, // SPIRVInstrInfo.td:885
    OpSubgroupBlockWriteINTEL                = 778, // SPIRVInstrInfo.td:887
    OpSubgroupImageBlockReadINTEL            = 779, // SPIRVInstrInfo.td:889
    OpSubgroupImageBlockWriteINTEL           = 780, // SPIRVInstrInfo.td:891
    OpSubgroupImageMediaBlockReadINTEL       = 781, // SPIRVInstrInfo.td:895
    OpSubgroupImageMediaBlockWriteINTEL      = 782, // SPIRVInstrInfo.td:897
    OpSubgroupMatrixMultiplyAccumulateINTEL  = 783, // SPIRVInstrInfo.td:747
    OpSubgroupShuffleDownINTEL               = 784, // SPIRVInstrInfo.td:879
    OpSubgroupShuffleINTEL                   = 785, // SPIRVInstrInfo.td:877
    OpSubgroupShuffleUpINTEL                 = 786, // SPIRVInstrInfo.td:881
    OpSubgroupShuffleXorINTEL                = 787, // SPIRVInstrInfo.td:883
    OpSwitch                                 = 788, // SPIRVInstrInfo.td:637
    OpTranspose                              = 789, // SPIRVInstrInfo.td:468
    OpTypeAccelerationStructureNV            = 790, // SPIRVInstrInfo.td:204
    OpTypeArray                              = 791, // SPIRVInstrInfo.td:182
    OpTypeBool                               = 792, // SPIRVInstrInfo.td:167
    OpTypeCooperativeMatrixKHR               = 793, // SPIRVInstrInfo.td:209
    OpTypeCooperativeMatrixNV                = 794, // SPIRVInstrInfo.td:206
    OpTypeDeviceEvent                        = 795, // SPIRVInstrInfo.td:196
    OpTypeEvent                              = 796, // SPIRVInstrInfo.td:195
    OpTypeFloat                              = 797, // SPIRVInstrInfo.td:170
    OpTypeForwardPointer                     = 798, // SPIRVInstrInfo.td:200
    OpTypeFunction                           = 799, // SPIRVInstrInfo.td:193
    OpTypeImage                              = 800, // SPIRVInstrInfo.td:176
    OpTypeInt                                = 801, // SPIRVInstrInfo.td:168
    OpTypeMatrix                             = 802, // SPIRVInstrInfo.td:174
    OpTypeNamedBarrier                       = 803, // SPIRVInstrInfo.td:203
    OpTypeOpaque                             = 804, // SPIRVInstrInfo.td:189
    OpTypePipe                               = 805, // SPIRVInstrInfo.td:199
    OpTypePipeStorage                        = 806, // SPIRVInstrInfo.td:202
    OpTypePointer                            = 807, // SPIRVInstrInfo.td:191
    OpTypeQueue                              = 808, // SPIRVInstrInfo.td:198
    OpTypeReserveId                          = 809, // SPIRVInstrInfo.td:197
    OpTypeRuntimeArray                       = 810, // SPIRVInstrInfo.td:184
    OpTypeSampledImage                       = 811, // SPIRVInstrInfo.td:180
    OpTypeSampler                            = 812, // SPIRVInstrInfo.td:179
    OpTypeStruct                             = 813, // SPIRVInstrInfo.td:186
    OpTypeStructContinuedINTEL               = 814, // SPIRVInstrInfo.td:187
    OpTypeVector                             = 815, // SPIRVInstrInfo.td:172
    OpTypeVoid                               = 816, // SPIRVInstrInfo.td:166
    OpUConvert                               = 817, // SPIRVInstrInfo.td:422
    OpUDivS                                  = 818, // SPIRVInstrInfo.td:48
    OpUDivV                                  = 819, // SPIRVInstrInfo.td:53
    OpUDot                                   = 820, // SPIRVInstrInfo.td:519
    OpUDotAccSat                             = 821, // SPIRVInstrInfo.td:525
    OpUGreaterThan                           = 822, // SPIRVInstrInfo.td:584
    OpUGreaterThanEqual                      = 823, // SPIRVInstrInfo.td:586
    OpULessThan                              = 824, // SPIRVInstrInfo.td:588
    OpULessThanEqual                         = 825, // SPIRVInstrInfo.td:590
    OpUModS                                  = 826, // SPIRVInstrInfo.td:48
    OpUModV                                  = 827, // SPIRVInstrInfo.td:53
    OpUMulExtended                           = 828, // SPIRVInstrInfo.td:514
    OpUndef                                  = 829, // SPIRVInstrInfo.td:98
    OpUnordered                              = 830, // SPIRVInstrInfo.td:571
    OpUnreachable                            = 831, // SPIRVInstrInfo.td:643
    OpVariable                               = 832, // SPIRVInstrInfo.td:253
    OpVariableLengthArrayINTEL               = 833, // SPIRVInstrInfo.td:290
    OpVectorExtractDynamic                   = 834, // SPIRVInstrInfo.td:453
    OpVectorInsertDynamic                    = 835, // SPIRVInstrInfo.td:455
    OpVectorShuffle                          = 836, // SPIRVInstrInfo.td:457
    OpVectorTimesMatrix                      = 837, // SPIRVInstrInfo.td:505
    OpVectorTimesScalar                      = 838, // SPIRVInstrInfo.td:503
    OpWritePipe                              = 839, // SPIRVInstrInfo.td:775
    OpWritePipeBlockingALTERA                = 840, // SPIRVInstrInfo.td:1109
    INSTRUCTION_LIST_END = 841
  };

} // namespace llvm::SPIRV

#endif // GET_INSTRINFO_ENUM

#ifdef GET_INSTRINFO_SCHED_ENUM
#undef GET_INSTRINFO_SCHED_ENUM

namespace llvm::SPIRV::Sched {

  enum {
    NoInstrModel	= 0,
    SCHED_LIST_END = 1
  };

} // namespace llvm::SPIRV::Sched

#endif // GET_INSTRINFO_SCHED_ENUM

#if defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

namespace llvm {

struct SPIRVInstrTable {
  MCInstrDesc Insts[841];
  static_assert(alignof(MCInstrDesc) >= alignof(MCPhysReg), "Unwanted padding between Insts and ImplicitOps");
  MCPhysReg ImplicitOps[1];
  char Padding[sizeof(MCOperandInfo) - sizeof ImplicitOps % sizeof(MCOperandInfo)];
  static_assert(alignof(MCInstrDesc) >= alignof(MCOperandInfo), "Unwanted padding between Insts and OperandInfo");
  MCOperandInfo OperandInfo[485];
};
} // namespace llvm

#endif // defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

#ifdef GET_INSTRINFO_MC_DESC
#undef GET_INSTRINFO_MC_DESC

namespace llvm {

static_assert((sizeof SPIRVInstrTable::ImplicitOps + sizeof SPIRVInstrTable::Padding) % sizeof(MCOperandInfo) == 0);
static constexpr unsigned SPIRVOpInfoBase = (sizeof SPIRVInstrTable::ImplicitOps + sizeof SPIRVInstrTable::Padding) / sizeof(MCOperandInfo);

extern const SPIRVInstrTable SPIRVDescs = {
  {
    { 840,	4,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 220,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpWritePipeBlockingALTERA
    { 839,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpWritePipe
    { 838,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpVectorTimesScalar
    { 837,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpVectorTimesMatrix
    { 836,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpVectorShuffle
    { 835,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpVectorInsertDynamic
    { 834,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 481,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpVectorExtractDynamic
    { 833,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpVariableLengthArrayINTEL
    { 832,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 478,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpVariable
    { 831,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpUnreachable
    { 830,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpUnordered
    { 829,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpUndef
    { 828,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpUMulExtended
    { 827,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpUModV
    { 826,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 224,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpUModS
    { 825,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpULessThanEqual
    { 824,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpULessThan
    { 823,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpUGreaterThanEqual
    { 822,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpUGreaterThan
    { 821,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpUDotAccSat
    { 820,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpUDot
    { 819,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpUDivV
    { 818,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 224,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpUDivS
    { 817,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpUConvert
    { 816,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 442,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeVoid
    { 815,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 472,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeVector
    { 814,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeStructContinuedINTEL
    { 813,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 442,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeStruct
    { 812,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 442,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeSampler
    { 811,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 459,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeSampledImage
    { 810,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 459,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeRuntimeArray
    { 809,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 442,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeReserveId
    { 808,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 442,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeQueue
    { 807,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 475,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypePointer
    { 806,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 442,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypePipeStorage
    { 805,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 457,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypePipe
    { 804,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 457,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeOpaque
    { 803,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 442,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeNamedBarrier
    { 802,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 472,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeMatrix
    { 801,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 469,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeInt
    { 800,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 461,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeImage
    { 799,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 459,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeFunction
    { 798,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 457,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeForwardPointer
    { 797,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 154,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeFloat
    { 796,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 442,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeEvent
    { 795,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 442,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeDeviceEvent
    { 794,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 452,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeCooperativeMatrixNV
    { 793,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 446,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeCooperativeMatrixKHR
    { 792,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 442,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeBool
    { 791,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 443,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeArray
    { 790,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 442,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTypeAccelerationStructureNV
    { 789,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpTranspose
    { 788,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 160,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSwitch
    { 787,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroupShuffleXorINTEL
    { 786,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroupShuffleUpINTEL
    { 785,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroupShuffleINTEL
    { 784,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroupShuffleDownINTEL
    { 783,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroupMatrixMultiplyAccumulateINTEL
    { 782,	5,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 321,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroupImageMediaBlockWriteINTEL
    { 781,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroupImageMediaBlockReadINTEL
    { 780,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 212,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroupImageBlockWriteINTEL
    { 779,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroupImageBlockReadINTEL
    { 778,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 160,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroupBlockWriteINTEL
    { 777,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroupBlockReadINTEL
    { 776,	10,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 423,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroup2DBlockStoreINTEL
    { 775,	9,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 433,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroup2DBlockPrefetchINTEL
    { 774,	10,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 423,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroup2DBlockLoadTransposeINTEL
    { 773,	10,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 423,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroup2DBlockLoadTransformINTEL
    { 772,	10,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 423,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSubgroup2DBlockLoadINTEL
    { 771,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 196,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpString
    { 770,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 301,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpStrictFSubV
    { 769,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 297,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpStrictFSubS
    { 768,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 301,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpStrictFRemV
    { 767,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 297,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpStrictFRemS
    { 766,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 301,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpStrictFMulV
    { 765,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 297,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpStrictFMulS
    { 764,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 301,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpStrictFDivV
    { 763,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 297,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpStrictFDivS
    { 762,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 301,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpStrictFAddV
    { 761,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 297,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpStrictFAddS
    { 760,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 160,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpStore
    { 759,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSpecConstantTrue
    { 758,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 419,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSpecConstantOp
    { 757,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSpecConstantFalse
    { 756,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSpecConstantCompositeContinuedINTEL
    { 755,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 235,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSpecConstantComposite
    { 754,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 416,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSpecConstant
    { 753,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSourceExtension
    { 752,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSourceContinued
    { 751,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 32,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSource
    { 750,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSizeOf
    { 749,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSignBitSet
    { 748,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpShiftRightLogicalV
    { 747,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 224,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpShiftRightLogicalS
    { 746,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpShiftRightArithmeticV
    { 745,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 224,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpShiftRightArithmeticS
    { 744,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpShiftLeftLogicalV
    { 743,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 224,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpShiftLeftLogicalS
    { 742,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 160,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSetUserEventStatus
    { 741,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 9,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSelectionMerge
    { 740,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 411,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSelectVPVCond
    { 739,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 406,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSelectVPSCond
    { 738,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 401,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSelectVIVCond
    { 737,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 396,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSelectVISCond
    { 736,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 391,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSelectVFVCond
    { 735,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 386,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSelectVFSCond
    { 734,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 381,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSelectSPVCond
    { 733,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 376,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSelectSPSCond
    { 732,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 371,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSelectSIVCond
    { 731,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 366,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSelectSISCond
    { 730,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 361,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSelectSFVCond
    { 729,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 356,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSelectSFSCond
    { 728,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSaveMemoryINTEL
    { 727,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSatConvertUToS
    { 726,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSatConvertSToU
    { 725,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSampledImage
    { 724,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSUDotAccSat
    { 723,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSUDot
    { 722,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSRemV
    { 721,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 224,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSRemS
    { 720,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSNegate
    { 719,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSMulExtended
    { 718,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSMod
    { 717,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSLessThanEqual
    { 716,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSLessThan
    { 715,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSGreaterThanEqual
    { 714,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSGreaterThan
    { 713,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSDotAccSat
    { 712,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSDot
    { 711,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSDivV
    { 710,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 224,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSDivS
    { 709,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpSConvert
    { 708,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpRoundFToTF32INTEL
    { 707,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 159,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpReturnValue
    { 706,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpReturn
    { 705,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 159,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpRetainEvent
    { 704,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 159,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpRestoreMemoryINTEL
    { 703,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 204,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpReservedWritePipe
    { 702,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 204,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpReservedReadPipe
    { 701,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpReserveWritePipePackets
    { 700,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpReserveReadPipePackets
    { 699,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 159,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpReleaseEvent
    { 698,	4,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 220,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpReadPipeBlockingALTERA
    { 697,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpReadPipe
    { 696,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpReadClockKHR
    { 695,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpQuantizeToF16
    { 694,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpPtrNotEqual
    { 693,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpPtrEqual
    { 692,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpPtrDiff
    { 691,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpPtrCastToGeneric
    { 690,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpPtrCastToCrossWorkgroupINTEL
    { 689,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpPtrAccessChain
    { 688,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 212,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpPredicatedStoreINTEL
    { 687,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpPredicatedLoadINTEL
    { 686,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpPhi
    { 685,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpOuterProduct
    { 684,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpOrdered
    { 683,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpNot
    { 682,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpNop
    { 681,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpNoLine
    { 680,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpNamedBarrierInitialize
    { 679,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 273,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpName
    { 678,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpModuleProcessed
    { 677,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 212,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpMemoryNamedBarrier
    { 676,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 9,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpMemoryModel
    { 675,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 160,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpMemoryBarrier
    { 674,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 349,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpMemberName
    { 673,	4,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 352,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpMemberDecorateString
    { 672,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 349,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpMemberDecorate
    { 671,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpMatrixTimesVector
    { 670,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpMatrixTimesScalar
    { 669,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpMatrixTimesMatrix
    { 668,	4,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 220,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpMaskedScatterINTEL
    { 667,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpMaskedGatherINTEL
    { 666,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 11,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpLoopMerge
    { 665,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpLoopControlINTEL
    { 664,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpLogicalOr
    { 663,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpLogicalNotEqual
    { 662,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpLogicalNot
    { 661,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpLogicalEqual
    { 660,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpLogicalAnd
    { 659,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpLoad
    { 658,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 346,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpLine
    { 657,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 344,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpLifetimeStop
    { 656,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 344,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpLifetimeStart
    { 655,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpLessOrGreater
    { 654,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 159,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpLabel
    { 653,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpKill
    { 652,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpIsValidReserveId
    { 651,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpIsValidEvent
    { 650,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpIsNormal
    { 649,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpIsNan
    { 648,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpIsInf
    { 647,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpIsFinite
    { 646,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpInBoundsPtrAccessChain
    { 645,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpInBoundsAccessChain
    { 644,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 212,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageWrite
    { 643,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageTexelPointer
    { 642,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSparseTexelsResident
    { 641,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSparseSampleProjImplicitLod
    { 640,	7,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 331,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSparseSampleProjExplicitLod
    { 639,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSparseSampleProjDrefImplicitLod
    { 638,	7,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 331,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSparseSampleProjDrefExplicitLod
    { 637,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSparseSampleImplicitLod
    { 636,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 338,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSparseSampleExplicitLod
    { 635,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSparseSampleDrefImplicitLod
    { 634,	7,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 331,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSparseSampleDrefExplicitLod
    { 633,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSparseRead
    { 632,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSparseGather
    { 631,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSparseFetch
    { 630,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSparseDrefGather
    { 629,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSampleProjImplicitLod
    { 628,	7,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 331,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSampleProjExplicitLod
    { 627,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSampleProjDrefImplicitLod
    { 626,	7,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 331,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSampleProjDrefExplicitLod
    { 625,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSampleImplicitLod
    { 624,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSampleFootprintNV
    { 623,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 338,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSampleExplicitLod
    { 622,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSampleDrefImplicitLod
    { 621,	7,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 331,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageSampleDrefExplicitLod
    { 620,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageRead
    { 619,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageQuerySizeLod
    { 618,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageQuerySize
    { 617,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageQuerySamples
    { 616,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageQueryOrder
    { 615,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageQueryLod
    { 614,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageQueryLevels
    { 613,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageQueryFormat
    { 612,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageGather
    { 611,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageFetch
    { 610,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImageDrefGather
    { 609,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpImage
    { 608,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpISubV
    { 607,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 224,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpISubS
    { 606,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpISubBorrowV
    { 605,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 224,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpISubBorrowS
    { 604,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpINotEqual
    { 603,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpIMulV
    { 602,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 224,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpIMulS
    { 601,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpIEqual
    { 600,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpIAddV
    { 599,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 224,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpIAddS
    { 598,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpIAddCarryV
    { 597,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 224,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpIAddCarryS
    { 596,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 212,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupWaitEvents
    { 595,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupUMin
    { 594,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupUMax
    { 593,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupSMin
    { 592,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupSMax
    { 591,	7,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 254,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupReserveWritePipePackets
    { 590,	7,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 254,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupReserveReadPipePackets
    { 589,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformUMin
    { 588,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformUMax
    { 587,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformShuffleXor
    { 586,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformShuffleUp
    { 585,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformShuffleDown
    { 584,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformShuffle
    { 583,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformSMin
    { 582,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformSMax
    { 581,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformRotateKHR
    { 580,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformQuadSwap
    { 579,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformLogicalXor
    { 578,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformLogicalOr
    { 577,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformLogicalAnd
    { 576,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformInverseBallot
    { 575,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformIMul
    { 574,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformIAdd
    { 573,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformFMul
    { 572,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformFMin
    { 571,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformFMax
    { 570,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformFAdd
    { 569,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformElect
    { 568,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformBroadcastFirst
    { 567,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformBroadcast
    { 566,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformBitwiseXor
    { 565,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformBitwiseOr
    { 564,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformBitwiseAnd
    { 563,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformBallotFindMSB
    { 562,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformBallotFindLSB
    { 561,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformBallotBitExtract
    { 560,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformBallotBitCount
    { 559,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformBallot
    { 558,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformAny
    { 557,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformAllEqual
    { 556,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupNonUniformAll
    { 555,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 316,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupLogicalXorKHR
    { 554,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 316,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupLogicalOrKHR
    { 553,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 316,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupLogicalAndKHR
    { 552,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 316,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupIMulKHR
    { 551,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupIAdd
    { 550,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 316,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupFMulKHR
    { 549,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupFMin
    { 548,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupFMax
    { 547,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 326,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupFAdd
    { 546,	5,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 321,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupCommitWritePipe
    { 545,	5,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 321,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupCommitReadPipe
    { 544,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupBroadcast
    { 543,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 316,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupBitwiseXorKHR
    { 542,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 316,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupBitwiseOrKHR
    { 541,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 316,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupBitwiseAndKHR
    { 540,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 204,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupAsyncCopy
    { 539,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupAny
    { 538,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGroupAll
    { 537,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGetNumPipePackets
    { 536,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGetMaxPipePackets
    { 535,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGetDefaultQueue
    { 534,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGenericPtrMemSemantics
    { 533,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 312,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGenericCastToPtrExplicit
    { 532,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpGenericCastToPtr
    { 531,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFwidthFine
    { 530,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFwidthCoarse
    { 529,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFwidth
    { 528,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFunctionPointerCallINTEL
    { 527,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFunctionParameter
    { 526,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFunctionEnd
    { 525,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFunctionCall
    { 524,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 308,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFunction
    { 523,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFmaKHR
    { 522,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFixedSqrtALTERA
    { 521,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFixedSinPiALTERA
    { 520,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFixedSinCosPiALTERA
    { 519,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFixedSinCosALTERA
    { 518,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFixedSinALTERA
    { 517,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFixedRsqrtALTERA
    { 516,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFixedRecipALTERA
    { 515,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFixedLogALTERA
    { 514,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFixedExpALTERA
    { 513,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFixedCosPiALTERA
    { 512,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFixedCosALTERA
    { 511,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFUnordNotEqual
    { 510,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFUnordLessThanEqual
    { 509,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFUnordLessThan
    { 508,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFUnordGreaterThanEqual
    { 507,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFUnordGreaterThan
    { 506,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFUnordEqual
    { 505,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 301,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFSubV
    { 504,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 297,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFSubS
    { 503,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 301,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFRemV
    { 502,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 297,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFRemS
    { 501,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFOrdNotEqual
    { 500,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFOrdLessThanEqual
    { 499,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFOrdLessThan
    { 498,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFOrdGreaterThanEqual
    { 497,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFOrdGreaterThan
    { 496,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFOrdEqual
    { 495,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 305,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFNegateV
    { 494,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 241,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFNegate
    { 493,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 301,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFMulV
    { 492,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 297,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFMulS
    { 491,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFMod
    { 490,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 301,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFDivV
    { 489,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 297,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFDivS
    { 488,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFConvert
    { 487,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 301,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFAddV
    { 486,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 297,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpFAddS
    { 485,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpExtension
    { 484,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 196,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpExtInstImport
    { 483,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 293,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpExtInst
    { 482,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpExpectKHR
    { 481,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 196,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpExecutionModeId
    { 480,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 196,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpExecutionMode
    { 479,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 290,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpEntryPoint
    { 478,	12,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 278,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpEnqueueKernel
    { 477,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 159,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpEndStreamPrimitive
    { 476,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpEndPrimitive
    { 475,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpEmitVertex
    { 474,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 159,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpEmitStreamVertex
    { 473,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpDot
    { 472,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpDemoteToHelperInvocation
    { 471,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 275,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpDecorateString
    { 470,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 273,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpDecorateId
    { 469,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 273,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpDecorate
    { 468,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpDPdyFine
    { 467,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpDPdyCoarse
    { 466,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpDPdy
    { 465,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpDPdxFine
    { 464,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpDPdxCoarse
    { 463,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpDPdx
    { 462,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCrossWorkgroupCastToPtrINTEL
    { 461,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCreateUserEvent
    { 460,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCopyObject
    { 459,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 212,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCopyMemorySized
    { 458,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 160,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCopyMemory
    { 457,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCopyLogical
    { 456,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 212,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCooperativeMatrixStoreKHR
    { 455,	7,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 266,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCooperativeMatrixStoreCheckedINTEL
    { 454,	5,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 261,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCooperativeMatrixPrefetchINTEL
    { 453,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCooperativeMatrixMulAddKHR
    { 452,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCooperativeMatrixLoadKHR
    { 451,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 204,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCooperativeMatrixLoadCheckedINTEL
    { 450,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCooperativeMatrixLengthKHR
    { 449,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCooperativeMatrixGetElementCoordINTEL
    { 448,	7,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 254,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCooperativeMatrixConstructCheckedINTEL
    { 447,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConvertUToPtr
    { 446,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConvertUToF
    { 445,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConvertSToF
    { 444,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConvertPtrToU
    { 443,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConvertHandleToSamplerINTEL
    { 442,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConvertHandleToSampledImageINTEL
    { 441,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConvertHandleToImageINTEL
    { 440,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConvertFToU
    { 439,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConvertFToS
    { 438,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConvertFToBF16INTEL
    { 437,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConvertBF16ToFINTEL
    { 436,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 212,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpControlBarrierWaitINTEL
    { 435,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 212,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpControlBarrierArriveINTEL
    { 434,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 212,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpControlBarrier
    { 433,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 244,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConstantTrue
    { 432,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 249,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConstantSampler
    { 431,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConstantNull
    { 430,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 246,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConstantI
    { 429,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConstantFunctionPointerINTEL
    { 428,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 244,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConstantFalse
    { 427,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 241,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConstantF
    { 426,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConstantCompositeContinuedINTEL
    { 425,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 235,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpConstantComposite
    { 424,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 237,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCompositeInsert
    { 423,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCompositeExtract
    { 422,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCompositeConstructContinuedINTEL
    { 421,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 235,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCompositeConstruct
    { 420,	4,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 220,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCommitWritePipe
    { 419,	4,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 220,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCommitReadPipe
    { 418,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 212,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCaptureEventProfilingInfo
    { 417,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpCapability
    { 416,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBuildNDRange
    { 415,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 232,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBranchConditional
    { 414,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBranch
    { 413,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBitwiseXorV
    { 412,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 224,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBitwiseXorS
    { 411,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBitwiseOrV
    { 410,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 224,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBitwiseOrS
    { 409,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBitwiseFunctionINTEL
    { 408,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBitwiseAndV
    { 407,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 224,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBitwiseAndS
    { 406,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBitcast
    { 405,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBitReverse
    { 404,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBitFieldUExtract
    { 403,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBitFieldSExtract
    { 402,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBitFieldInsert
    { 401,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpBitCount
    { 400,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicXor
    { 399,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicUMin
    { 398,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicUMax
    { 397,	4,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 220,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicStore
    { 396,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicSMin
    { 395,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicSMax
    { 394,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicOr
    { 393,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicLoad
    { 392,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicISub
    { 391,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicIIncrement
    { 390,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicIDecrement
    { 389,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicIAdd
    { 388,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicFlagTestAndSet
    { 387,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 212,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicFlagClear
    { 386,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicFMinEXT
    { 385,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicFMaxEXT
    { 384,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicFAddEXT
    { 383,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicExchange
    { 382,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 204,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicCompareExchangeWeak
    { 381,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 204,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicCompareExchange
    { 380,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 198,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAtomicAnd
    { 379,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 159,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAssumeTrueKHR
    { 378,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 196,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAsmTargetINTEL
    { 377,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 190,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAsmINTEL
    { 376,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAsmCallINTEL
    { 375,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 186,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArrayLength
    { 374,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArithmeticFenceEXT
    { 373,	10,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatSubALTERA
    { 372,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatSqrtALTERA
    { 371,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatSinPiALTERA
    { 370,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatSinCosPiALTERA
    { 369,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatSinCosALTERA
    { 368,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatSinALTERA
    { 367,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatRecipALTERA
    { 366,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatRSqrtALTERA
    { 365,	10,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatPowRALTERA
    { 364,	10,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatPowNALTERA
    { 363,	10,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatPowALTERA
    { 362,	10,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatMulALTERA
    { 361,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatLogALTERA
    { 360,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatLog2ALTERA
    { 359,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatLog1pALTERA
    { 358,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatLog10ALTERA
    { 357,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 180,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatLTALTERA
    { 356,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 180,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatLEALTERA
    { 355,	10,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatHypotALTERA
    { 354,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 180,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatGTALTERA
    { 353,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 180,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatGEALTERA
    { 352,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatExpm1ALTERA
    { 351,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatExpALTERA
    { 350,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatExp2ALTERA
    { 349,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatExp10ALTERA
    { 348,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 180,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatEQALTERA
    { 347,	10,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatDivALTERA
    { 346,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatCosPiALTERA
    { 345,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatCosALTERA
    { 344,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatCbrtALTERA
    { 343,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatCastToIntALTERA
    { 342,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatCastFromIntALTERA
    { 341,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatCastALTERA
    { 340,	10,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatAddALTERA
    { 339,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatATanPiALTERA
    { 338,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatATanALTERA
    { 337,	10,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatATan2ALTERA
    { 336,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatASinPiALTERA
    { 335,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatASinALTERA
    { 334,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatACosPiALTERA
    { 333,	8,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpArbitraryFloatACosALTERA
    { 332,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAny
    { 331,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAll
    { 330,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 159,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAliasScopeListDeclINTEL
    { 329,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 160,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAliasScopeDeclINTEL
    { 328,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 159,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAliasDomainDeclINTEL
    { 327,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 156,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OpAccessChain
    { 326,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 154,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // UNKNOWN_type
    { 325,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 151,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ASSIGN_TYPE
    { 324,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UBFX
    { 323,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SBFX
    { 322,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_UMIN
    { 321,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_UMAX
    { 320,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SMIN
    { 319,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SMAX
    { 318,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_XOR
    { 317,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_OR
    { 316,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_AND
    { 315,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_MUL
    { 314,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_ADD
    { 313,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMINIMUM
    { 312,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMAXIMUM
    { 311,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMIN
    { 310,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMAX
    { 309,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMUL
    { 308,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FADD
    { 307,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SEQ_FMUL
    { 306,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SEQ_FADD
    { 305,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UBSANTRAP
    { 304,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_DEBUGTRAP
    { 303,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRAP
    { 302,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BZERO
    { 301,	4,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMSET
    { 300,	4,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMMOVE
    { 299,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMCPY_INLINE
    { 298,	4,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMCPY
    { 297,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 141,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_WRITE_REGISTER
    { 296,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_READ_REGISTER
    { 295,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FLDEXP
    { 294,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FSQRT
    { 293,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FMA
    { 292,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FREM
    { 291,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FDIV
    { 290,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FMUL
    { 289,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FSUB
    { 288,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FADD
    { 287,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STACKRESTORE
    { 286,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STACKSAVE
    { 285,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_DYN_STACKALLOC
    { 284,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_JUMP_TABLE
    { 283,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BLOCK_ADDR
    { 282,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ADDRSPACE_CAST
    { 281,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FNEARBYINT
    { 280,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FRINT
    { 279,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FFLOOR
    { 278,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSQRT
    { 277,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FTANH
    { 276,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSINH
    { 275,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOSH
    { 274,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FATAN2
    { 273,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FATAN
    { 272,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FASIN
    { 271,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FACOS
    { 270,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FTAN
    { 269,	3,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSINCOS
    { 268,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSIN
    { 267,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOS
    { 266,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCEIL
    { 265,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BITREVERSE
    { 264,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BSWAP
    { 263,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTPOP
    { 262,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLS
    { 261,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLZ_ZERO_UNDEF
    { 260,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLZ
    { 259,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTTZ_ZERO_UNDEF
    { 258,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTTZ
    { 257,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 137,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECTOR_COMPRESS
    { 256,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STEP_VECTOR
    { 255,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SPLAT_VECTOR
    { 254,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 133,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SHUFFLE_VECTOR
    { 253,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT_VECTOR_ELT
    { 252,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 126,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT_VECTOR_ELT
    { 251,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT_SUBVECTOR
    { 250,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT_SUBVECTOR
    { 249,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VSCALE
    { 248,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRJT
    { 247,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BR
    { 246,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LLROUND
    { 245,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LROUND
    { 244,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABS
    { 243,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMAX
    { 242,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMIN
    { 241,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMAX
    { 240,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMIN
    { 239,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRMASK
    { 238,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTR_ADD
    { 237,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_ROUNDING
    { 236,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_ROUNDING
    { 235,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_RESET_FPMODE
    { 234,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_FPMODE
    { 233,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_FPMODE
    { 232,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_RESET_FPENV
    { 231,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_FPENV
    { 230,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_FPENV
    { 229,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXIMUMNUM
    { 228,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINIMUMNUM
    { 227,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXIMUM
    { 226,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINIMUM
    { 225,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXNUM_IEEE
    { 224,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINNUM_IEEE
    { 223,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXNUM
    { 222,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINNUM
    { 221,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCANONICALIZE
    { 220,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_IS_FPCLASS
    { 219,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOPYSIGN
    { 218,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FABS
    { 217,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOUI_SAT
    { 216,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOSI_SAT
    { 215,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UITOFP
    { 214,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SITOFP
    { 213,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOUI
    { 212,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOSI
    { 211,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTRUNC
    { 210,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPEXT
    { 209,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FNEG
    { 208,	3,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FFREXP
    { 207,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLDEXP
    { 206,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG10
    { 205,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG2
    { 204,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG
    { 203,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP10
    { 202,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP2
    { 201,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP
    { 200,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPOWI
    { 199,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPOW
    { 198,	3,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMODF
    { 197,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FREM
    { 196,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FDIV
    { 195,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAD
    { 194,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMA
    { 193,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMUL
    { 192,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSUB
    { 191,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FADD
    { 190,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVFIXSAT
    { 189,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVFIXSAT
    { 188,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVFIX
    { 187,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVFIX
    { 186,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULFIXSAT
    { 185,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULFIXSAT
    { 184,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULFIX
    { 183,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULFIX
    { 182,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSHLSAT
    { 181,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USHLSAT
    { 180,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBSAT
    { 179,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBSAT
    { 178,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDSAT
    { 177,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDSAT
    { 176,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULH
    { 175,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULH
    { 174,	4,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULO
    { 173,	4,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULO
    { 172,	5,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBE
    { 171,	4,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBO
    { 170,	5,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDE
    { 169,	4,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDO
    { 168,	5,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBE
    { 167,	4,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBO
    { 166,	5,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDE
    { 165,	4,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDO
    { 164,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SELECT
    { 163,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UCMP
    { 162,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SCMP
    { 161,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCMP
    { 160,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ICMP
    { 159,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ROTL
    { 158,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ROTR
    { 157,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSHR
    { 156,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSHL
    { 155,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASHR
    { 154,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LSHR
    { 153,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SHL
    { 152,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ZEXT
    { 151,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXT_INREG
    { 150,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXT
    { 149,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VAARG
    { 148,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VASTART
    { 147,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCONSTANT
    { 146,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT
    { 145,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_USAT_U
    { 144,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_SSAT_U
    { 143,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_SSAT_S
    { 142,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC
    { 141,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ANYEXT
    { 140,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS
    { 139,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT
    { 138,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_W_SIDE_EFFECTS
    { 137,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC
    { 136,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INVOKE_REGION_START
    { 135,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRINDIRECT
    { 134,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRCOND
    { 133,	4,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 93,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PREFETCH
    { 132,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 20,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FENCE
    { 131,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_USUB_SAT
    { 130,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_USUB_COND
    { 129,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UDEC_WRAP
    { 128,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UINC_WRAP
    { 127,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMINIMUMNUM
    { 126,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAXIMUMNUM
    { 125,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMINIMUM
    { 124,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAXIMUM
    { 123,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMIN
    { 122,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAX
    { 121,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FSUB
    { 120,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FADD
    { 119,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UMIN
    { 118,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UMAX
    { 117,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_MIN
    { 116,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_MAX
    { 115,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_XOR
    { 114,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_OR
    { 113,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_NAND
    { 112,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_AND
    { 111,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_SUB
    { 110,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_ADD
    { 109,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_XCHG
    { 108,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMIC_CMPXCHG
    { 107,	5,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 81,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMIC_CMPXCHG_WITH_SUCCESS
    { 106,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 76,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_STORE
    { 105,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STORE
    { 104,	5,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_ZEXTLOAD
    { 103,	5,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_SEXTLOAD
    { 102,	5,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_LOAD
    { 101,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ZEXTLOAD
    { 100,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXTLOAD
    { 99,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LOAD
    { 98,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_READSTEADYCOUNTER
    { 97,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_READCYCLECOUNTER
    { 96,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_ROUNDEVEN
    { 95,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_LLRINT
    { 94,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_LRINT
    { 93,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_ROUND
    { 92,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_TRUNC
    { 91,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_FPTRUNC_ROUND
    { 90,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT_FOLD_BARRIER
    { 89,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FREEZE
    { 88,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BITCAST
    { 87,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTTOPTR
    { 86,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRTOINT
    { 85,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONCAT_VECTORS
    { 84,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BUILD_VECTOR_TRUNC
    { 83,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BUILD_VECTOR
    { 82,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MERGE_VALUES
    { 81,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT
    { 80,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UNMERGE_VALUES
    { 79,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT
    { 78,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT_POOL
    { 77,	5,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 52,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRAUTH_GLOBAL_VALUE
    { 76,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GLOBAL_VALUE
    { 75,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FRAME_INDEX
    { 74,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PHI
    { 73,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_IMPLICIT_DEF
    { 72,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SAVGCEIL
    { 71,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SAVGFLOOR
    { 70,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UAVGCEIL
    { 69,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UAVGFLOOR
    { 68,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABDU
    { 67,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABDS
    { 66,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_XOR
    { 65,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_OR
    { 64,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_AND
    { 63,	4,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVREM
    { 62,	4,	2,	0,	0,	0,	0,	SPIRVOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVREM
    { 61,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UREM
    { 60,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SREM
    { 59,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIV
    { 58,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIV
    { 57,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MUL
    { 56,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SUB
    { 55,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ADD
    { 54,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_ALIGN
    { 53,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_ZEXT
    { 52,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_SEXT
    { 51,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_GLUE
    { 50,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_LOOP
    { 49,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ANCHOR
    { 48,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ENTRY
    { 47,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELOC_NONE
    { 46,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JUMP_TABLE_DEBUG_INFO
    { 45,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMBARRIER
    { 44,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FAKE_USE
    { 43,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ICALL_BRANCH_FUNNEL
    { 42,	3,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 36,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_21725
    { 41,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 34,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_21724
    { 40,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_TAIL_CALL
    { 39,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_FUNCTION_EXIT
    { 38,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_RET
    { 37,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_FUNCTION_ENTER
    { 36,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_OP
    { 35,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FAULTING_OP
    { 34,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 32,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_ESCAPE
    { 33,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STATEPOINT
    { 32,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 29,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_21723
    { 31,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PREALLOCATED_SETUP
    { 30,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 28,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14350
    { 29,	6,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 22,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHPOINT
    { 28,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FENTRY_CALL
    { 27,	2,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 20,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STACKMAP
    { 26,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 18,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARITH_FENCE
    { 25,	4,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 14,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PSEUDO_PROBE
    { 24,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LIFETIME_END
    { 23,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LIFETIME_START
    { 22,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BUNDLE
    { 21,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 11,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_LANEMASK
    { 20,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY
    { 19,	2,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REG_SEQUENCE
    { 18,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_LABEL
    { 17,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_PHI
    { 16,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_INSTR_REF
    { 15,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_VALUE_LIST
    { 14,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_VALUE
    { 13,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_TO_REGCLASS
    { 12,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBREG_TO_REG
    { 11,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INIT_UNDEF
    { 10,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // IMPLICIT_DEF
    { 9,	4,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 5,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INSERT_SUBREG
    { 8,	3,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_SUBREG
    { 7,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // KILL
    { 6,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ANNOTATION_LABEL
    { 5,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GC_LABEL
    { 4,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EH_LABEL
    { 3,	1,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CFI_INSTRUCTION
    { 2,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INLINEASM_BR
    { 1,	0,	0,	0,	0,	0,	0,	SPIRVOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INLINEASM
    { 0,	1,	1,	0,	0,	0,	0,	SPIRVOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PHI
  }, {
    /* 0 */
  }, {
    0
  }, {
    /* 0 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 1 */
    /* 1 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 2 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 5 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 9 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 11 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 14 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 18 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, MCOI_TIED_TO(0) },
    /* 20 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 22 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 28 */ { SPIRV::pIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 29 */ { SPIRV::pIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 32 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 34 */ { SPIRV::pIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 36 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SPIRV::pIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 39 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_IMM_0, 0 },
    /* 42 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 45 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 49 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 50 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 52 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 57 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_IMM_0, 0 },
    /* 60 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 62 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_IMM_0, 0 },
    /* 66 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 68 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 71 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_2, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 76 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_2, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 81 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_2, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 86 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 90 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 93 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 97 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 100 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 103 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 107 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 111 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 114 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 119 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_IMM_0, 0 },
    /* 123 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 126 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_2, 0 },
    /* 130 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_2, 0 },
    /* 133 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 137 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 141 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 143 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_2, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_IMM_0, 0 },
    /* 147 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 151 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 154 */ { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 156 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 159 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 160 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 162 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 170 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 180 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 186 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 190 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 196 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 198 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 204 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 212 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 215 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 220 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 224 */ { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 228 */ { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 232 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 235 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 237 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 241 */ { SPIRV::fIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::fIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 244 */ { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 246 */ { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 249 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 254 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 261 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 266 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 273 */ { SPIRV::ANYRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 275 */ { SPIRV::ANYRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 278 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 290 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 293 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 297 */ { SPIRV::fIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::fIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::fIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 301 */ { SPIRV::vfIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vfIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vfIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 305 */ { SPIRV::vfIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vfIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 308 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 312 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 316 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 321 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 326 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 331 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 338 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 344 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 346 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 349 */ { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 352 */ { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 356 */ { SPIRV::fIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::fIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::fIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 361 */ { SPIRV::fIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::fIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::fIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 366 */ { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 371 */ { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 376 */ { SPIRV::pIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::pIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::pIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 381 */ { SPIRV::pIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::pIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::pIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 386 */ { SPIRV::vfIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vfIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vfIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 391 */ { SPIRV::vfIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vfIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vfIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 396 */ { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 401 */ { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 406 */ { SPIRV::vpIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::iIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vpIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vpIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 411 */ { SPIRV::vpIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vpIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vpIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 416 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 419 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 423 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 433 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 442 */ { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 443 */ { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 446 */ { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 452 */ { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 457 */ { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 459 */ { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 461 */ { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 469 */ { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 472 */ { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 475 */ { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 478 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 481 */ { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::TYPERegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::vIDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SPIRV::IDRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
  }
};


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
extern const char SPIRVInstrNameData[] = {
  /* 0 */ "G_FLOG10\000"
  /* 9 */ "G_FEXP10\000"
  /* 18 */ "G_FLOG2\000"
  /* 26 */ "G_FATAN2\000"
  /* 35 */ "G_FEXP2\000"
  /* 43 */ "OpQuantizeToF16\000"
  /* 59 */ "G_FMA\000"
  /* 65 */ "G_STRICT_FMA\000"
  /* 78 */ "OpArbitraryFloatLog10ALTERA\000"
  /* 106 */ "OpArbitraryFloatExp10ALTERA\000"
  /* 134 */ "OpArbitraryFloatExpm1ALTERA\000"
  /* 162 */ "OpArbitraryFloatLog2ALTERA\000"
  /* 189 */ "OpArbitraryFloatATan2ALTERA\000"
  /* 217 */ "OpArbitraryFloatExp2ALTERA\000"
  /* 244 */ "OpArbitraryFloatGEALTERA\000"
  /* 269 */ "OpArbitraryFloatLEALTERA\000"
  /* 294 */ "OpArbitraryFloatPowNALTERA\000"
  /* 321 */ "OpArbitraryFloatEQALTERA\000"
  /* 346 */ "OpArbitraryFloatPowRALTERA\000"
  /* 373 */ "OpArbitraryFloatGTALTERA\000"
  /* 398 */ "OpArbitraryFloatLTALTERA\000"
  /* 423 */ "OpArbitraryFloatSubALTERA\000"
  /* 449 */ "OpArbitraryFloatAddALTERA\000"
  /* 475 */ "OpReadPipeBlockingALTERA\000"
  /* 500 */ "OpWritePipeBlockingALTERA\000"
  /* 526 */ "OpFixedLogALTERA\000"
  /* 543 */ "OpArbitraryFloatLogALTERA\000"
  /* 569 */ "OpArbitraryFloatATanPiALTERA\000"
  /* 598 */ "OpArbitraryFloatASinPiALTERA\000"
  /* 627 */ "OpFixedSinPiALTERA\000"
  /* 646 */ "OpArbitraryFloatSinPiALTERA\000"
  /* 674 */ "OpArbitraryFloatACosPiALTERA\000"
  /* 703 */ "OpFixedCosPiALTERA\000"
  /* 722 */ "OpFixedSinCosPiALTERA\000"
  /* 744 */ "OpArbitraryFloatSinCosPiALTERA\000"
  /* 775 */ "OpArbitraryFloatCosPiALTERA\000"
  /* 803 */ "OpArbitraryFloatMulALTERA\000"
  /* 829 */ "OpArbitraryFloatATanALTERA\000"
  /* 856 */ "OpArbitraryFloatASinALTERA\000"
  /* 883 */ "OpFixedSinALTERA\000"
  /* 900 */ "OpArbitraryFloatSinALTERA\000"
  /* 926 */ "OpArbitraryFloatLog1pALTERA\000"
  /* 954 */ "OpFixedRecipALTERA\000"
  /* 973 */ "OpArbitraryFloatRecipALTERA\000"
  /* 1001 */ "OpFixedExpALTERA\000"
  /* 1018 */ "OpArbitraryFloatExpALTERA\000"
  /* 1044 */ "OpArbitraryFloatACosALTERA\000"
  /* 1071 */ "OpFixedCosALTERA\000"
  /* 1088 */ "OpFixedSinCosALTERA\000"
  /* 1108 */ "OpArbitraryFloatSinCosALTERA\000"
  /* 1137 */ "OpArbitraryFloatCosALTERA\000"
  /* 1163 */ "OpArbitraryFloatCastFromIntALTERA\000"
  /* 1197 */ "OpArbitraryFloatCastToIntALTERA\000"
  /* 1229 */ "OpArbitraryFloatHypotALTERA\000"
  /* 1257 */ "OpArbitraryFloatCbrtALTERA\000"
  /* 1284 */ "OpArbitraryFloatRSqrtALTERA\000"
  /* 1312 */ "OpFixedSqrtALTERA\000"
  /* 1330 */ "OpArbitraryFloatSqrtALTERA\000"
  /* 1357 */ "OpFixedRsqrtALTERA\000"
  /* 1376 */ "OpArbitraryFloatCastALTERA\000"
  /* 1403 */ "OpArbitraryFloatDivALTERA\000"
  /* 1429 */ "OpArbitraryFloatPowALTERA\000"
  /* 1455 */ "OpGroupNonUniformBallotFindLSB\000"
  /* 1486 */ "OpGroupNonUniformBallotFindMSB\000"
  /* 1517 */ "G_FSUB\000"
  /* 1524 */ "G_STRICT_FSUB\000"
  /* 1538 */ "G_ATOMICRMW_FSUB\000"
  /* 1555 */ "G_SUB\000"
  /* 1561 */ "G_ATOMICRMW_SUB\000"
  /* 1577 */ "G_INTRINSIC\000"
  /* 1589 */ "G_FPTRUNC\000"
  /* 1599 */ "G_INTRINSIC_TRUNC\000"
  /* 1617 */ "G_TRUNC\000"
  /* 1625 */ "G_BUILD_VECTOR_TRUNC\000"
  /* 1646 */ "G_DYN_STACKALLOC\000"
  /* 1663 */ "G_FMAD\000"
  /* 1670 */ "G_INDEXED_SEXTLOAD\000"
  /* 1689 */ "G_SEXTLOAD\000"
  /* 1700 */ "G_INDEXED_ZEXTLOAD\000"
  /* 1719 */ "G_ZEXTLOAD\000"
  /* 1730 */ "G_INDEXED_LOAD\000"
  /* 1745 */ "G_LOAD\000"
  /* 1752 */ "G_VECREDUCE_FADD\000"
  /* 1769 */ "G_FADD\000"
  /* 1776 */ "G_VECREDUCE_SEQ_FADD\000"
  /* 1797 */ "G_STRICT_FADD\000"
  /* 1811 */ "G_ATOMICRMW_FADD\000"
  /* 1828 */ "G_VECREDUCE_ADD\000"
  /* 1844 */ "G_ADD\000"
  /* 1850 */ "G_PTR_ADD\000"
  /* 1860 */ "G_ATOMICRMW_ADD\000"
  /* 1876 */ "G_ATOMICRMW_NAND\000"
  /* 1893 */ "G_VECREDUCE_AND\000"
  /* 1909 */ "G_AND\000"
  /* 1915 */ "G_ATOMICRMW_AND\000"
  /* 1931 */ "LIFETIME_END\000"
  /* 1944 */ "G_BRCOND\000"
  /* 1953 */ "G_ATOMICRMW_USUB_COND\000"
  /* 1975 */ "G_LLROUND\000"
  /* 1985 */ "G_LROUND\000"
  /* 1994 */ "G_INTRINSIC_ROUND\000"
  /* 2012 */ "G_INTRINSIC_FPTRUNC_ROUND\000"
  /* 2038 */ "LOAD_STACK_GUARD\000"
  /* 2055 */ "PSEUDO_PROBE\000"
  /* 2068 */ "G_SSUBE\000"
  /* 2076 */ "G_USUBE\000"
  /* 2084 */ "G_FENCE\000"
  /* 2092 */ "ARITH_FENCE\000"
  /* 2104 */ "REG_SEQUENCE\000"
  /* 2117 */ "G_SADDE\000"
  /* 2125 */ "G_UADDE\000"
  /* 2133 */ "G_GET_FPMODE\000"
  /* 2146 */ "G_RESET_FPMODE\000"
  /* 2161 */ "G_SET_FPMODE\000"
  /* 2174 */ "G_FMINNUM_IEEE\000"
  /* 2189 */ "G_FMAXNUM_IEEE\000"
  /* 2204 */ "G_VSCALE\000"
  /* 2213 */ "G_JUMP_TABLE\000"
  /* 2226 */ "BUNDLE\000"
  /* 2233 */ "G_MEMCPY_INLINE\000"
  /* 2249 */ "RELOC_NONE\000"
  /* 2260 */ "LOCAL_ESCAPE\000"
  /* 2273 */ "ASSIGN_TYPE\000"
  /* 2285 */ "G_STACKRESTORE\000"
  /* 2300 */ "G_INDEXED_STORE\000"
  /* 2316 */ "G_STORE\000"
  /* 2324 */ "G_BITREVERSE\000"
  /* 2337 */ "FAKE_USE\000"
  /* 2346 */ "DBG_VALUE\000"
  /* 2356 */ "G_GLOBAL_VALUE\000"
  /* 2371 */ "G_PTRAUTH_GLOBAL_VALUE\000"
  /* 2394 */ "CONVERGENCECTRL_GLUE\000"
  /* 2415 */ "G_STACKSAVE\000"
  /* 2427 */ "G_MEMMOVE\000"
  /* 2437 */ "G_FREEZE\000"
  /* 2446 */ "G_FCANONICALIZE\000"
  /* 2462 */ "G_FMODF\000"
  /* 2470 */ "G_CTLZ_ZERO_UNDEF\000"
  /* 2488 */ "G_CTTZ_ZERO_UNDEF\000"
  /* 2506 */ "INIT_UNDEF\000"
  /* 2517 */ "G_IMPLICIT_DEF\000"
  /* 2532 */ "DBG_INSTR_REF\000"
  /* 2546 */ "OpConvertSToF\000"
  /* 2560 */ "OpConvertUToF\000"
  /* 2574 */ "OpConstantF\000"
  /* 2586 */ "G_FNEG\000"
  /* 2593 */ "EXTRACT_SUBREG\000"
  /* 2608 */ "INSERT_SUBREG\000"
  /* 2622 */ "G_SEXT_INREG\000"
  /* 2635 */ "SUBREG_TO_REG\000"
  /* 2649 */ "G_ATOMIC_CMPXCHG\000"
  /* 2666 */ "G_ATOMICRMW_XCHG\000"
  /* 2683 */ "G_GET_ROUNDING\000"
  /* 2698 */ "G_SET_ROUNDING\000"
  /* 2713 */ "G_FLOG\000"
  /* 2720 */ "G_VAARG\000"
  /* 2728 */ "PREALLOCATED_ARG\000"
  /* 2745 */ "G_PREFETCH\000"
  /* 2756 */ "G_SMULH\000"
  /* 2764 */ "G_UMULH\000"
  /* 2772 */ "G_FTANH\000"
  /* 2780 */ "G_FSINH\000"
  /* 2788 */ "G_FCOSH\000"
  /* 2796 */ "DBG_PHI\000"
  /* 2804 */ "G_FPTOSI\000"
  /* 2813 */ "G_FPTOUI\000"
  /* 2822 */ "G_FPOWI\000"
  /* 2830 */ "OpConstantI\000"
  /* 2842 */ "COPY_LANEMASK\000"
  /* 2856 */ "G_PTRMASK\000"
  /* 2866 */ "GC_LABEL\000"
  /* 2875 */ "DBG_LABEL\000"
  /* 2885 */ "EH_LABEL\000"
  /* 2894 */ "ANNOTATION_LABEL\000"
  /* 2911 */ "ICALL_BRANCH_FUNNEL\000"
  /* 2931 */ "OpRoundFToTF32INTEL\000"
  /* 2951 */ "OpConvertFToBF16INTEL\000"
  /* 2973 */ "OpConvertBF16ToFINTEL\000"
  /* 2995 */ "OpSubgroupImageMediaBlockReadINTEL\000"
  /* 3030 */ "OpSubgroupImageBlockReadINTEL\000"
  /* 3060 */ "OpSubgroupBlockReadINTEL\000"
  /* 3085 */ "OpPredicatedLoadINTEL\000"
  /* 3107 */ "OpSubgroup2DBlockLoadINTEL\000"
  /* 3134 */ "OpCooperativeMatrixLoadCheckedINTEL\000"
  /* 3170 */ "OpCooperativeMatrixStoreCheckedINTEL\000"
  /* 3207 */ "OpCooperativeMatrixConstructCheckedINTEL\000"
  /* 3248 */ "OpSpecConstantCompositeContinuedINTEL\000"
  /* 3286 */ "OpConstantCompositeContinuedINTEL\000"
  /* 3320 */ "OpTypeStructContinuedINTEL\000"
  /* 3347 */ "OpCompositeConstructContinuedINTEL\000"
  /* 3382 */ "OpCooperativeMatrixGetElementCoordINTEL\000"
  /* 3422 */ "OpConvertHandleToSampledImageINTEL\000"
  /* 3457 */ "OpConvertHandleToImageINTEL\000"
  /* 3485 */ "OpSubgroupShuffleINTEL\000"
  /* 3508 */ "OpPredicatedStoreINTEL\000"
  /* 3531 */ "OpSubgroup2DBlockStoreINTEL\000"
  /* 3559 */ "OpSubgroup2DBlockLoadTransposeINTEL\000"
  /* 3595 */ "OpSubgroupMatrixMultiplyAccumulateINTEL\000"
  /* 3635 */ "OpSubgroupImageMediaBlockWriteINTEL\000"
  /* 3671 */ "OpSubgroupImageBlockWriteINTEL\000"
  /* 3702 */ "OpSubgroupBlockWriteINTEL\000"
  /* 3728 */ "OpControlBarrierArriveINTEL\000"
  /* 3756 */ "OpSubgroup2DBlockPrefetchINTEL\000"
  /* 3787 */ "OpCooperativeMatrixPrefetchINTEL\000"
  /* 3820 */ "OpAliasScopeDeclINTEL\000"
  /* 3842 */ "OpAliasDomainDeclINTEL\000"
  /* 3865 */ "OpAliasScopeListDeclINTEL\000"
  /* 3891 */ "OpAsmCallINTEL\000"
  /* 3906 */ "OpFunctionPointerCallINTEL\000"
  /* 3933 */ "OpLoopControlINTEL\000"
  /* 3952 */ "OpSubgroup2DBlockLoadTransformINTEL\000"
  /* 3988 */ "OpAsmINTEL\000"
  /* 3999 */ "OpBitwiseFunctionINTEL\000"
  /* 4022 */ "OpSubgroupShuffleDownINTEL\000"
  /* 4049 */ "OpSubgroupShuffleUpINTEL\000"
  /* 4074 */ "OpPtrCastToCrossWorkgroupINTEL\000"
  /* 4105 */ "OpMaskedGatherINTEL\000"
  /* 4125 */ "OpConvertHandleToSamplerINTEL\000"
  /* 4155 */ "OpConstantFunctionPointerINTEL\000"
  /* 4186 */ "OpMaskedScatterINTEL\000"
  /* 4207 */ "OpSubgroupShuffleXorINTEL\000"
  /* 4233 */ "OpCrossWorkgroupCastToPtrINTEL\000"
  /* 4264 */ "OpAsmTargetINTEL\000"
  /* 4281 */ "OpControlBarrierWaitINTEL\000"
  /* 4307 */ "OpVariableLengthArrayINTEL\000"
  /* 4334 */ "OpRestoreMemoryINTEL\000"
  /* 4355 */ "OpSaveMemoryINTEL\000"
  /* 4373 */ "G_FSHL\000"
  /* 4380 */ "G_SHL\000"
  /* 4386 */ "G_FCEIL\000"
  /* 4394 */ "G_SAVGCEIL\000"
  /* 4405 */ "G_UAVGCEIL\000"
  /* 4416 */ "PATCHABLE_TAIL_CALL\000"
  /* 4436 */ "PATCHABLE_TYPED_EVENT_CALL\000"
  /* 4463 */ "PATCHABLE_EVENT_CALL\000"
  /* 4484 */ "FENTRY_CALL\000"
  /* 4496 */ "KILL\000"
  /* 4501 */ "G_CONSTANT_POOL\000"
  /* 4517 */ "G_ROTL\000"
  /* 4524 */ "G_VECREDUCE_FMUL\000"
  /* 4541 */ "G_FMUL\000"
  /* 4548 */ "G_VECREDUCE_SEQ_FMUL\000"
  /* 4569 */ "G_STRICT_FMUL\000"
  /* 4583 */ "G_VECREDUCE_MUL\000"
  /* 4599 */ "G_MUL\000"
  /* 4605 */ "G_FREM\000"
  /* 4612 */ "G_STRICT_FREM\000"
  /* 4626 */ "G_SREM\000"
  /* 4633 */ "G_UREM\000"
  /* 4640 */ "G_SDIVREM\000"
  /* 4650 */ "G_UDIVREM\000"
  /* 4660 */ "INLINEASM\000"
  /* 4670 */ "G_VECREDUCE_FMINIMUM\000"
  /* 4691 */ "G_FMINIMUM\000"
  /* 4702 */ "G_ATOMICRMW_FMINIMUM\000"
  /* 4723 */ "G_VECREDUCE_FMAXIMUM\000"
  /* 4744 */ "G_FMAXIMUM\000"
  /* 4755 */ "G_ATOMICRMW_FMAXIMUM\000"
  /* 4776 */ "G_FMINIMUMNUM\000"
  /* 4790 */ "G_ATOMICRMW_FMINIMUMNUM\000"
  /* 4814 */ "G_FMAXIMUMNUM\000"
  /* 4828 */ "G_ATOMICRMW_FMAXIMUMNUM\000"
  /* 4852 */ "G_FMINNUM\000"
  /* 4862 */ "G_FMAXNUM\000"
  /* 4872 */ "G_FATAN\000"
  /* 4880 */ "G_FTAN\000"
  /* 4887 */ "G_INTRINSIC_ROUNDEVEN\000"
  /* 4909 */ "G_ASSERT_ALIGN\000"
  /* 4924 */ "G_FCOPYSIGN\000"
  /* 4936 */ "G_VECREDUCE_FMIN\000"
  /* 4953 */ "G_ATOMICRMW_FMIN\000"
  /* 4970 */ "G_VECREDUCE_SMIN\000"
  /* 4987 */ "G_SMIN\000"
  /* 4994 */ "G_VECREDUCE_UMIN\000"
  /* 5011 */ "G_UMIN\000"
  /* 5018 */ "G_ATOMICRMW_UMIN\000"
  /* 5035 */ "G_ATOMICRMW_MIN\000"
  /* 5051 */ "G_FASIN\000"
  /* 5059 */ "G_FSIN\000"
  /* 5066 */ "CFI_INSTRUCTION\000"
  /* 5082 */ "G_SSUBO\000"
  /* 5090 */ "G_USUBO\000"
  /* 5098 */ "G_SADDO\000"
  /* 5106 */ "G_UADDO\000"
  /* 5114 */ "JUMP_TABLE_DEBUG_INFO\000"
  /* 5136 */ "G_SMULO\000"
  /* 5144 */ "G_UMULO\000"
  /* 5152 */ "G_BZERO\000"
  /* 5160 */ "STACKMAP\000"
  /* 5169 */ "G_DEBUGTRAP\000"
  /* 5181 */ "G_UBSANTRAP\000"
  /* 5193 */ "G_TRAP\000"
  /* 5200 */ "G_ATOMICRMW_UDEC_WRAP\000"
  /* 5222 */ "G_ATOMICRMW_UINC_WRAP\000"
  /* 5244 */ "G_BSWAP\000"
  /* 5252 */ "G_SITOFP\000"
  /* 5261 */ "G_UITOFP\000"
  /* 5270 */ "G_FCMP\000"
  /* 5277 */ "G_ICMP\000"
  /* 5284 */ "G_SCMP\000"
  /* 5291 */ "G_UCMP\000"
  /* 5298 */ "CONVERGENCECTRL_LOOP\000"
  /* 5319 */ "G_CTPOP\000"
  /* 5327 */ "PATCHABLE_OP\000"
  /* 5340 */ "FAULTING_OP\000"
  /* 5352 */ "PREALLOCATED_SETUP\000"
  /* 5371 */ "G_FLDEXP\000"
  /* 5380 */ "G_STRICT_FLDEXP\000"
  /* 5396 */ "G_FEXP\000"
  /* 5403 */ "G_FFREXP\000"
  /* 5412 */ "G_BR\000"
  /* 5417 */ "INLINEASM_BR\000"
  /* 5430 */ "G_BLOCK_ADDR\000"
  /* 5443 */ "MEMBARRIER\000"
  /* 5454 */ "G_CONSTANT_FOLD_BARRIER\000"
  /* 5478 */ "PATCHABLE_FUNCTION_ENTER\000"
  /* 5503 */ "G_READCYCLECOUNTER\000"
  /* 5522 */ "G_READSTEADYCOUNTER\000"
  /* 5542 */ "G_READ_REGISTER\000"
  /* 5558 */ "G_WRITE_REGISTER\000"
  /* 5575 */ "OpFmaKHR\000"
  /* 5584 */ "OpCooperativeMatrixLoadKHR\000"
  /* 5611 */ "OpCooperativeMatrixMulAddKHR\000"
  /* 5640 */ "OpGroupBitwiseAndKHR\000"
  /* 5661 */ "OpGroupLogicalAndKHR\000"
  /* 5682 */ "OpCooperativeMatrixStoreKHR\000"
  /* 5710 */ "OpGroupNonUniformRotateKHR\000"
  /* 5737 */ "OpAssumeTrueKHR\000"
  /* 5753 */ "OpCooperativeMatrixLengthKHR\000"
  /* 5782 */ "OpReadClockKHR\000"
  /* 5797 */ "OpGroupFMulKHR\000"
  /* 5812 */ "OpGroupIMulKHR\000"
  /* 5827 */ "OpGroupBitwiseOrKHR\000"
  /* 5847 */ "OpGroupLogicalOrKHR\000"
  /* 5867 */ "OpGroupBitwiseXorKHR\000"
  /* 5888 */ "OpGroupLogicalXorKHR\000"
  /* 5909 */ "OpExpectKHR\000"
  /* 5921 */ "OpTypeCooperativeMatrixKHR\000"
  /* 5948 */ "G_ASHR\000"
  /* 5955 */ "G_FSHR\000"
  /* 5962 */ "G_LSHR\000"
  /* 5969 */ "CONVERGENCECTRL_ANCHOR\000"
  /* 5992 */ "G_FFLOOR\000"
  /* 6001 */ "G_SAVGFLOOR\000"
  /* 6013 */ "G_UAVGFLOOR\000"
  /* 6025 */ "G_EXTRACT_SUBVECTOR\000"
  /* 6045 */ "G_INSERT_SUBVECTOR\000"
  /* 6064 */ "G_BUILD_VECTOR\000"
  /* 6079 */ "G_SHUFFLE_VECTOR\000"
  /* 6096 */ "G_STEP_VECTOR\000"
  /* 6110 */ "G_SPLAT_VECTOR\000"
  /* 6125 */ "G_VECREDUCE_XOR\000"
  /* 6141 */ "G_XOR\000"
  /* 6147 */ "G_ATOMICRMW_XOR\000"
  /* 6163 */ "G_VECREDUCE_OR\000"
  /* 6178 */ "G_OR\000"
  /* 6183 */ "G_ATOMICRMW_OR\000"
  /* 6198 */ "G_ROTR\000"
  /* 6205 */ "G_INTTOPTR\000"
  /* 6216 */ "G_FABS\000"
  /* 6223 */ "G_ABS\000"
  /* 6229 */ "G_ABDS\000"
  /* 6236 */ "G_UNMERGE_VALUES\000"
  /* 6253 */ "G_MERGE_VALUES\000"
  /* 6268 */ "G_CTLS\000"
  /* 6275 */ "G_FACOS\000"
  /* 6283 */ "G_FCOS\000"
  /* 6290 */ "G_FSINCOS\000"
  /* 6300 */ "G_CONCAT_VECTORS\000"
  /* 6317 */ "COPY_TO_REGCLASS\000"
  /* 6334 */ "G_IS_FPCLASS\000"
  /* 6347 */ "G_ATOMIC_CMPXCHG_WITH_SUCCESS\000"
  /* 6377 */ "G_VECTOR_COMPRESS\000"
  /* 6395 */ "G_INTRINSIC_W_SIDE_EFFECTS\000"
  /* 6422 */ "G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS\000"
  /* 6460 */ "G_TRUNC_SSAT_S\000"
  /* 6475 */ "OpFSubS\000"
  /* 6483 */ "OpStrictFSubS\000"
  /* 6497 */ "OpISubS\000"
  /* 6505 */ "OpShiftRightArithmeticS\000"
  /* 6529 */ "OpFAddS\000"
  /* 6537 */ "OpStrictFAddS\000"
  /* 6551 */ "OpIAddS\000"
  /* 6559 */ "OpBitwiseAndS\000"
  /* 6573 */ "OpUModS\000"
  /* 6581 */ "OpShiftLeftLogicalS\000"
  /* 6601 */ "OpShiftRightLogicalS\000"
  /* 6622 */ "OpFMulS\000"
  /* 6630 */ "OpStrictFMulS\000"
  /* 6644 */ "OpIMulS\000"
  /* 6652 */ "OpFRemS\000"
  /* 6660 */ "OpStrictFRemS\000"
  /* 6674 */ "OpSRemS\000"
  /* 6682 */ "OpConvertFToS\000"
  /* 6696 */ "OpSatConvertUToS\000"
  /* 6713 */ "OpBitwiseOrS\000"
  /* 6726 */ "OpBitwiseXorS\000"
  /* 6740 */ "OpFDivS\000"
  /* 6748 */ "OpStrictFDivS\000"
  /* 6762 */ "OpSDivS\000"
  /* 6770 */ "OpUDivS\000"
  /* 6778 */ "OpISubBorrowS\000"
  /* 6792 */ "OpIAddCarryS\000"
  /* 6805 */ "G_SSUBSAT\000"
  /* 6815 */ "G_USUBSAT\000"
  /* 6825 */ "G_SADDSAT\000"
  /* 6835 */ "G_UADDSAT\000"
  /* 6845 */ "G_SSHLSAT\000"
  /* 6855 */ "G_USHLSAT\000"
  /* 6865 */ "G_SMULFIXSAT\000"
  /* 6878 */ "G_UMULFIXSAT\000"
  /* 6891 */ "G_SDIVFIXSAT\000"
  /* 6904 */ "G_UDIVFIXSAT\000"
  /* 6917 */ "G_ATOMICRMW_USUB_SAT\000"
  /* 6938 */ "G_FPTOSI_SAT\000"
  /* 6951 */ "G_FPTOUI_SAT\000"
  /* 6964 */ "G_EXTRACT\000"
  /* 6974 */ "G_SELECT\000"
  /* 6983 */ "G_BRINDIRECT\000"
  /* 6996 */ "PATCHABLE_RET\000"
  /* 7010 */ "G_MEMSET\000"
  /* 7019 */ "PATCHABLE_FUNCTION_EXIT\000"
  /* 7043 */ "G_BRJT\000"
  /* 7050 */ "G_EXTRACT_VECTOR_ELT\000"
  /* 7071 */ "G_INSERT_VECTOR_ELT\000"
  /* 7091 */ "G_FCONSTANT\000"
  /* 7103 */ "G_CONSTANT\000"
  /* 7114 */ "G_INTRINSIC_CONVERGENT\000"
  /* 7137 */ "STATEPOINT\000"
  /* 7148 */ "PATCHPOINT\000"
  /* 7159 */ "G_PTRTOINT\000"
  /* 7170 */ "G_FRINT\000"
  /* 7178 */ "G_INTRINSIC_LLRINT\000"
  /* 7197 */ "G_INTRINSIC_LRINT\000"
  /* 7215 */ "G_FNEARBYINT\000"
  /* 7228 */ "G_VASTART\000"
  /* 7238 */ "LIFETIME_START\000"
  /* 7253 */ "G_INVOKE_REGION_START\000"
  /* 7275 */ "G_INSERT\000"
  /* 7284 */ "G_FSQRT\000"
  /* 7292 */ "G_STRICT_FSQRT\000"
  /* 7307 */ "G_BITCAST\000"
  /* 7317 */ "G_ADDRSPACE_CAST\000"
  /* 7334 */ "DBG_VALUE_LIST\000"
  /* 7349 */ "G_FPEXT\000"
  /* 7357 */ "G_SEXT\000"
  /* 7364 */ "G_ASSERT_SEXT\000"
  /* 7378 */ "G_ANYEXT\000"
  /* 7387 */ "G_ZEXT\000"
  /* 7394 */ "G_ASSERT_ZEXT\000"
  /* 7408 */ "OpAtomicFAddEXT\000"
  /* 7424 */ "OpArithmeticFenceEXT\000"
  /* 7445 */ "OpAtomicFMinEXT\000"
  /* 7461 */ "OpAtomicFMaxEXT\000"
  /* 7477 */ "G_ABDU\000"
  /* 7484 */ "G_TRUNC_SSAT_U\000"
  /* 7499 */ "G_TRUNC_USAT_U\000"
  /* 7514 */ "OpConvertFToU\000"
  /* 7528 */ "OpSatConvertSToU\000"
  /* 7545 */ "OpConvertPtrToU\000"
  /* 7561 */ "G_FDIV\000"
  /* 7568 */ "G_STRICT_FDIV\000"
  /* 7582 */ "G_SDIV\000"
  /* 7589 */ "G_UDIV\000"
  /* 7596 */ "G_GET_FPENV\000"
  /* 7608 */ "G_RESET_FPENV\000"
  /* 7622 */ "G_SET_FPENV\000"
  /* 7634 */ "OpTypeAccelerationStructureNV\000"
  /* 7664 */ "OpImageSampleFootprintNV\000"
  /* 7689 */ "OpTypeCooperativeMatrixNV\000"
  /* 7715 */ "OpFSubV\000"
  /* 7723 */ "OpStrictFSubV\000"
  /* 7737 */ "OpISubV\000"
  /* 7745 */ "OpShiftRightArithmeticV\000"
  /* 7769 */ "OpFAddV\000"
  /* 7777 */ "OpStrictFAddV\000"
  /* 7791 */ "OpIAddV\000"
  /* 7799 */ "OpBitwiseAndV\000"
  /* 7813 */ "OpUModV\000"
  /* 7821 */ "OpFNegateV\000"
  /* 7832 */ "OpShiftLeftLogicalV\000"
  /* 7852 */ "OpShiftRightLogicalV\000"
  /* 7873 */ "OpFMulV\000"
  /* 7881 */ "OpStrictFMulV\000"
  /* 7895 */ "OpIMulV\000"
  /* 7903 */ "OpFRemV\000"
  /* 7911 */ "OpStrictFRemV\000"
  /* 7925 */ "OpSRemV\000"
  /* 7933 */ "OpBitwiseOrV\000"
  /* 7946 */ "OpBitwiseXorV\000"
  /* 7960 */ "OpFDivV\000"
  /* 7968 */ "OpStrictFDivV\000"
  /* 7982 */ "OpSDivV\000"
  /* 7990 */ "OpUDivV\000"
  /* 7998 */ "OpISubBorrowV\000"
  /* 8012 */ "OpIAddCarryV\000"
  /* 8025 */ "G_FPOW\000"
  /* 8032 */ "G_VECREDUCE_FMAX\000"
  /* 8049 */ "G_ATOMICRMW_FMAX\000"
  /* 8066 */ "G_VECREDUCE_SMAX\000"
  /* 8083 */ "G_SMAX\000"
  /* 8090 */ "G_VECREDUCE_UMAX\000"
  /* 8107 */ "G_UMAX\000"
  /* 8114 */ "G_ATOMICRMW_UMAX\000"
  /* 8131 */ "G_ATOMICRMW_MAX\000"
  /* 8147 */ "G_FRAME_INDEX\000"
  /* 8161 */ "G_SBFX\000"
  /* 8168 */ "G_UBFX\000"
  /* 8175 */ "G_SMULFIX\000"
  /* 8185 */ "G_UMULFIX\000"
  /* 8195 */ "G_SDIVFIX\000"
  /* 8205 */ "G_UDIVFIX\000"
  /* 8215 */ "G_MEMCPY\000"
  /* 8224 */ "COPY\000"
  /* 8229 */ "CONVERGENCECTRL_ENTRY\000"
  /* 8251 */ "G_CTLZ\000"
  /* 8258 */ "G_CTTZ\000"
  /* 8265 */ "OpAtomicISub\000"
  /* 8278 */ "OpVectorExtractDynamic\000"
  /* 8301 */ "OpVectorInsertDynamic\000"
  /* 8323 */ "OpPtrCastToGeneric\000"
  /* 8342 */ "OpExecutionModeId\000"
  /* 8360 */ "OpDecorateId\000"
  /* 8373 */ "OpIsValidReserveId\000"
  /* 8392 */ "OpTypeReserveId\000"
  /* 8408 */ "OpImageRead\000"
  /* 8420 */ "OpImageSparseRead\000"
  /* 8438 */ "OpAtomicLoad\000"
  /* 8451 */ "OpLoad\000"
  /* 8458 */ "OpGroupNonUniformFAdd\000"
  /* 8480 */ "OpGroupFAdd\000"
  /* 8492 */ "OpAtomicIAdd\000"
  /* 8505 */ "OpGroupNonUniformIAdd\000"
  /* 8527 */ "OpGroupIAdd\000"
  /* 8539 */ "OpSMulExtended\000"
  /* 8554 */ "OpUMulExtended\000"
  /* 8569 */ "OpOrdered\000"
  /* 8579 */ "OpUnordered\000"
  /* 8591 */ "OpModuleProcessed\000"
  /* 8609 */ "OpSourceContinued\000"
  /* 8627 */ "OpCopyMemorySized\000"
  /* 8645 */ "OpTypeVoid\000"
  /* 8656 */ "OpAtomicAnd\000"
  /* 8668 */ "OpGroupNonUniformBitwiseAnd\000"
  /* 8696 */ "OpGroupNonUniformLogicalAnd\000"
  /* 8724 */ "OpLogicalAnd\000"
  /* 8737 */ "OpFunctionEnd\000"
  /* 8751 */ "OpSelectSFSCond\000"
  /* 8767 */ "OpSelectVFSCond\000"
  /* 8783 */ "OpSelectSISCond\000"
  /* 8799 */ "OpSelectVISCond\000"
  /* 8815 */ "OpSelectSPSCond\000"
  /* 8831 */ "OpSelectVPSCond\000"
  /* 8847 */ "OpSelectSFVCond\000"
  /* 8863 */ "OpSelectVFVCond\000"
  /* 8879 */ "OpSelectSIVCond\000"
  /* 8895 */ "OpSelectVIVCond\000"
  /* 8911 */ "OpSelectSPVCond\000"
  /* 8927 */ "OpSelectVPVCond\000"
  /* 8943 */ "OpImageQuerySizeLod\000"
  /* 8963 */ "OpImageSampleImplicitLod\000"
  /* 8988 */ "OpImageSparseSampleImplicitLod\000"
  /* 9019 */ "OpImageSampleDrefImplicitLod\000"
  /* 9048 */ "OpImageSparseSampleDrefImplicitLod\000"
  /* 9083 */ "OpImageSampleProjDrefImplicitLod\000"
  /* 9116 */ "OpImageSparseSampleProjDrefImplicitLod\000"
  /* 9155 */ "OpImageSampleProjImplicitLod\000"
  /* 9184 */ "OpImageSparseSampleProjImplicitLod\000"
  /* 9219 */ "OpImageSampleExplicitLod\000"
  /* 9244 */ "OpImageSparseSampleExplicitLod\000"
  /* 9275 */ "OpImageSampleDrefExplicitLod\000"
  /* 9304 */ "OpImageSparseSampleDrefExplicitLod\000"
  /* 9339 */ "OpImageSampleProjDrefExplicitLod\000"
  /* 9372 */ "OpImageSparseSampleProjDrefExplicitLod\000"
  /* 9411 */ "OpImageSampleProjExplicitLod\000"
  /* 9440 */ "OpImageSparseSampleProjExplicitLod\000"
  /* 9475 */ "OpImageQueryLod\000"
  /* 9491 */ "OpFMod\000"
  /* 9498 */ "OpSMod\000"
  /* 9505 */ "OpSource\000"
  /* 9514 */ "OpExecutionMode\000"
  /* 9530 */ "OpTypeSampledImage\000"
  /* 9549 */ "OpSampledImage\000"
  /* 9564 */ "OpTypeImage\000"
  /* 9576 */ "OpImage\000"
  /* 9584 */ "OpTypePipeStorage\000"
  /* 9602 */ "OpBuildNDRange\000"
  /* 9617 */ "OpAtomicExchange\000"
  /* 9634 */ "OpAtomicCompareExchange\000"
  /* 9658 */ "OpSelectionMerge\000"
  /* 9675 */ "OpLoopMerge\000"
  /* 9687 */ "OpUnreachable\000"
  /* 9701 */ "OpVariable\000"
  /* 9712 */ "OpGroupNonUniformShuffle\000"
  /* 9737 */ "OpVectorShuffle\000"
  /* 9753 */ "OpName\000"
  /* 9760 */ "OpMemberName\000"
  /* 9773 */ "OpFwidthFine\000"
  /* 9786 */ "OpDPdxFine\000"
  /* 9797 */ "OpDPdyFine\000"
  /* 9808 */ "OpNoLine\000"
  /* 9817 */ "OpLine\000"
  /* 9824 */ "OpReservedReadPipe\000"
  /* 9843 */ "OpReadPipe\000"
  /* 9854 */ "OpCommitReadPipe\000"
  /* 9871 */ "OpGroupCommitReadPipe\000"
  /* 9893 */ "OpTypePipe\000"
  /* 9904 */ "OpReservedWritePipe\000"
  /* 9924 */ "OpWritePipe\000"
  /* 9936 */ "OpCommitWritePipe\000"
  /* 9954 */ "OpGroupCommitWritePipe\000"
  /* 9977 */ "UNKNOWN_type\000"
  /* 9990 */ "OpAtomicStore\000"
  /* 10004 */ "OpStore\000"
  /* 10012 */ "OpSpecConstantFalse\000"
  /* 10032 */ "OpConstantFalse\000"
  /* 10048 */ "OpTranspose\000"
  /* 10060 */ "OpFwidthCoarse\000"
  /* 10075 */ "OpDPdxCoarse\000"
  /* 10088 */ "OpDPdyCoarse\000"
  /* 10101 */ "OpBitReverse\000"
  /* 10114 */ "OpFNegate\000"
  /* 10124 */ "OpSNegate\000"
  /* 10134 */ "OpDecorate\000"
  /* 10145 */ "OpMemberDecorate\000"
  /* 10162 */ "OpIsFinite\000"
  /* 10173 */ "OpImageWrite\000"
  /* 10186 */ "OpSpecConstantComposite\000"
  /* 10210 */ "OpConstantComposite\000"
  /* 10230 */ "OpTypeQueue\000"
  /* 10242 */ "OpGetDefaultQueue\000"
  /* 10260 */ "OpReturnValue\000"
  /* 10274 */ "OpTypeOpaque\000"
  /* 10287 */ "OpSpecConstantTrue\000"
  /* 10306 */ "OpConstantTrue\000"
  /* 10321 */ "OpEndPrimitive\000"
  /* 10336 */ "OpEndStreamPrimitive\000"
  /* 10357 */ "OpImageQuerySize\000"
  /* 10374 */ "OpNamedBarrierInitialize\000"
  /* 10399 */ "OpSizeOf\000"
  /* 10408 */ "OpUndef\000"
  /* 10416 */ "OpPtrDiff\000"
  /* 10426 */ "OpIsInf\000"
  /* 10434 */ "OpDecorateString\000"
  /* 10451 */ "OpMemberDecorateString\000"
  /* 10474 */ "OpString\000"
  /* 10483 */ "OpBranch\000"
  /* 10492 */ "OpImageFetch\000"
  /* 10505 */ "OpImageSparseFetch\000"
  /* 10524 */ "OpSwitch\000"
  /* 10533 */ "OpFwidth\000"
  /* 10542 */ "OpArrayLength\000"
  /* 10556 */ "OpPhi\000"
  /* 10562 */ "OpAtomicCompareExchangeWeak\000"
  /* 10590 */ "OpCopyLogical\000"
  /* 10604 */ "OpIsNormal\000"
  /* 10615 */ "OpBranchConditional\000"
  /* 10635 */ "OpIEqual\000"
  /* 10644 */ "OpFOrdEqual\000"
  /* 10656 */ "OpFUnordEqual\000"
  /* 10670 */ "OpLogicalEqual\000"
  /* 10685 */ "OpGroupNonUniformAllEqual\000"
  /* 10711 */ "OpSGreaterThanEqual\000"
  /* 10731 */ "OpUGreaterThanEqual\000"
  /* 10751 */ "OpFOrdGreaterThanEqual\000"
  /* 10774 */ "OpFUnordGreaterThanEqual\000"
  /* 10799 */ "OpSLessThanEqual\000"
  /* 10816 */ "OpULessThanEqual\000"
  /* 10833 */ "OpFOrdLessThanEqual\000"
  /* 10853 */ "OpFUnordLessThanEqual\000"
  /* 10875 */ "OpPtrEqual\000"
  /* 10886 */ "OpINotEqual\000"
  /* 10898 */ "OpFOrdNotEqual\000"
  /* 10913 */ "OpFUnordNotEqual\000"
  /* 10930 */ "OpLogicalNotEqual\000"
  /* 10948 */ "OpPtrNotEqual\000"
  /* 10962 */ "OpLabel\000"
  /* 10970 */ "OpMemoryModel\000"
  /* 10984 */ "OpEnqueueKernel\000"
  /* 11000 */ "OpGroupNonUniformAll\000"
  /* 11021 */ "OpAll\000"
  /* 11027 */ "OpGroupAll\000"
  /* 11038 */ "OpFunctionCall\000"
  /* 11053 */ "OpKill\000"
  /* 11060 */ "OpConstantNull\000"
  /* 11075 */ "OpTypeBool\000"
  /* 11086 */ "OpGroupNonUniformFMul\000"
  /* 11108 */ "OpGroupNonUniformIMul\000"
  /* 11130 */ "OpIsNan\000"
  /* 11138 */ "OpSGreaterThan\000"
  /* 11153 */ "OpUGreaterThan\000"
  /* 11168 */ "OpFOrdGreaterThan\000"
  /* 11186 */ "OpFUnordGreaterThan\000"
  /* 11206 */ "OpSLessThan\000"
  /* 11218 */ "OpULessThan\000"
  /* 11230 */ "OpFOrdLessThan\000"
  /* 11245 */ "OpFUnordLessThan\000"
  /* 11262 */ "OpGroupNonUniformFMin\000"
  /* 11284 */ "OpGroupFMin\000"
  /* 11296 */ "OpAtomicSMin\000"
  /* 11309 */ "OpGroupNonUniformSMin\000"
  /* 11331 */ "OpGroupSMin\000"
  /* 11343 */ "OpAtomicUMin\000"
  /* 11356 */ "OpGroupNonUniformUMin\000"
  /* 11378 */ "OpGroupUMin\000"
  /* 11390 */ "OpAccessChain\000"
  /* 11404 */ "OpPtrAccessChain\000"
  /* 11421 */ "OpInBoundsPtrAccessChain\000"
  /* 11446 */ "OpInBoundsAccessChain\000"
  /* 11468 */ "OpSourceExtension\000"
  /* 11486 */ "OpExtension\000"
  /* 11498 */ "OpDemoteToHelperInvocation\000"
  /* 11525 */ "OpTypeFunction\000"
  /* 11540 */ "OpFunction\000"
  /* 11551 */ "OpReturn\000"
  /* 11560 */ "OpGroupNonUniformShuffleDown\000"
  /* 11589 */ "OpCaptureEventProfilingInfo\000"
  /* 11617 */ "OpSpecConstantOp\000"
  /* 11634 */ "OpGroupNonUniformShuffleUp\000"
  /* 11661 */ "OpGroupNonUniformQuadSwap\000"
  /* 11687 */ "OpNop\000"
  /* 11693 */ "OpLifetimeStop\000"
  /* 11708 */ "OpAtomicOr\000"
  /* 11719 */ "OpGroupNonUniformBitwiseOr\000"
  /* 11746 */ "OpGroupNonUniformLogicalOr\000"
  /* 11773 */ "OpLogicalOr\000"
  /* 11785 */ "OpAtomicFlagClear\000"
  /* 11803 */ "OpVectorTimesScalar\000"
  /* 11823 */ "OpMatrixTimesScalar\000"
  /* 11843 */ "OpImageQueryOrder\000"
  /* 11861 */ "OpImageGather\000"
  /* 11875 */ "OpImageSparseGather\000"
  /* 11895 */ "OpImageDrefGather\000"
  /* 11913 */ "OpImageSparseDrefGather\000"
  /* 11937 */ "OpTypeNamedBarrier\000"
  /* 11956 */ "OpMemoryNamedBarrier\000"
  /* 11977 */ "OpControlBarrier\000"
  /* 11994 */ "OpMemoryBarrier\000"
  /* 12010 */ "OpTypeSampler\000"
  /* 12024 */ "OpConstantSampler\000"
  /* 12042 */ "OpLessOrGreater\000"
  /* 12058 */ "OpFunctionParameter\000"
  /* 12078 */ "OpTypeForwardPointer\000"
  /* 12099 */ "OpTypePointer\000"
  /* 12113 */ "OpImageTexelPointer\000"
  /* 12133 */ "OpAtomicXor\000"
  /* 12145 */ "OpGroupNonUniformShuffleXor\000"
  /* 12173 */ "OpGroupNonUniformBitwiseXor\000"
  /* 12201 */ "OpGroupNonUniformLogicalXor\000"
  /* 12229 */ "OpTypeVector\000"
  /* 12242 */ "OpMatrixTimesVector\000"
  /* 12262 */ "OpConvertUToPtr\000"
  /* 12278 */ "OpGenericCastToPtr\000"
  /* 12297 */ "OpGenericPtrMemSemantics\000"
  /* 12322 */ "OpImageQuerySamples\000"
  /* 12342 */ "OpImageQueryLevels\000"
  /* 12361 */ "OpReserveReadPipePackets\000"
  /* 12386 */ "OpGroupReserveReadPipePackets\000"
  /* 12416 */ "OpReserveWritePipePackets\000"
  /* 12442 */ "OpGroupReserveWritePipePackets\000"
  /* 12473 */ "OpGetNumPipePackets\000"
  /* 12493 */ "OpGetMaxPipePackets\000"
  /* 12513 */ "OpGroupWaitEvents\000"
  /* 12531 */ "OpSetUserEventStatus\000"
  /* 12552 */ "OpSDotAccSat\000"
  /* 12565 */ "OpSUDotAccSat\000"
  /* 12579 */ "OpUDotAccSat\000"
  /* 12592 */ "OpImageQueryFormat\000"
  /* 12611 */ "OpTypeFloat\000"
  /* 12623 */ "OpBitFieldSExtract\000"
  /* 12642 */ "OpBitFieldUExtract\000"
  /* 12661 */ "OpCompositeExtract\000"
  /* 12680 */ "OpGroupNonUniformBallotBitExtract\000"
  /* 12714 */ "OpCopyObject\000"
  /* 12727 */ "OpGroupNonUniformElect\000"
  /* 12750 */ "OpOuterProduct\000"
  /* 12765 */ "OpTypeStruct\000"
  /* 12778 */ "OpCompositeConstruct\000"
  /* 12799 */ "OpAtomicFlagTestAndSet\000"
  /* 12822 */ "OpSignBitSet\000"
  /* 12835 */ "OpGenericCastToPtrExplicit\000"
  /* 12862 */ "OpTypeInt\000"
  /* 12872 */ "OpSpecConstant\000"
  /* 12887 */ "OpImageSparseTexelsResident\000"
  /* 12915 */ "OpAtomicIDecrement\000"
  /* 12934 */ "OpAtomicIIncrement\000"
  /* 12953 */ "OpIsValidEvent\000"
  /* 12968 */ "OpTypeDeviceEvent\000"
  /* 12986 */ "OpTypeEvent\000"
  /* 12998 */ "OpReleaseEvent\000"
  /* 13013 */ "OpRetainEvent\000"
  /* 13027 */ "OpCreateUserEvent\000"
  /* 13045 */ "OpEntryPoint\000"
  /* 13058 */ "OpBitCount\000"
  /* 13069 */ "OpGroupNonUniformBallotBitCount\000"
  /* 13101 */ "OpSDot\000"
  /* 13108 */ "OpSUDot\000"
  /* 13116 */ "OpUDot\000"
  /* 13123 */ "OpDot\000"
  /* 13129 */ "OpLogicalNot\000"
  /* 13142 */ "OpNot\000"
  /* 13148 */ "OpGroupNonUniformInverseBallot\000"
  /* 13179 */ "OpGroupNonUniformBallot\000"
  /* 13203 */ "OpLifetimeStart\000"
  /* 13219 */ "OpBitFieldInsert\000"
  /* 13236 */ "OpCompositeInsert\000"
  /* 13254 */ "OpFConvert\000"
  /* 13265 */ "OpSConvert\000"
  /* 13276 */ "OpUConvert\000"
  /* 13287 */ "OpExtInstImport\000"
  /* 13303 */ "OpGroupNonUniformBroadcast\000"
  /* 13330 */ "OpGroupBroadcast\000"
  /* 13347 */ "OpBitcast\000"
  /* 13357 */ "OpExtInst\000"
  /* 13367 */ "OpGroupNonUniformBroadcastFirst\000"
  /* 13399 */ "OpGroupNonUniformFMax\000"
  /* 13421 */ "OpGroupFMax\000"
  /* 13433 */ "OpAtomicSMax\000"
  /* 13446 */ "OpGroupNonUniformSMax\000"
  /* 13468 */ "OpGroupSMax\000"
  /* 13480 */ "OpAtomicUMax\000"
  /* 13493 */ "OpGroupNonUniformUMax\000"
  /* 13515 */ "OpGroupUMax\000"
  /* 13527 */ "OpDPdx\000"
  /* 13534 */ "OpEmitStreamVertex\000"
  /* 13553 */ "OpEmitVertex\000"
  /* 13566 */ "OpTypeMatrix\000"
  /* 13579 */ "OpVectorTimesMatrix\000"
  /* 13599 */ "OpMatrixTimesMatrix\000"
  /* 13619 */ "OpTypeRuntimeArray\000"
  /* 13638 */ "OpTypeArray\000"
  /* 13650 */ "OpDPdy\000"
  /* 13657 */ "OpGroupNonUniformAny\000"
  /* 13678 */ "OpAny\000"
  /* 13684 */ "OpGroupAny\000"
  /* 13695 */ "OpGroupAsyncCopy\000"
  /* 13712 */ "OpCopyMemory\000"
  /* 13725 */ "OpCapability\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

extern const unsigned SPIRVInstrNameIndices[] = {
    2800U, 4660U, 5417U, 5066U, 2885U, 2866U, 2894U, 4496U, 
    2593U, 2608U, 2519U, 2506U, 2635U, 6317U, 2346U, 7334U, 
    2532U, 2796U, 2875U, 2104U, 8224U, 2842U, 2226U, 7238U, 
    1931U, 2055U, 2092U, 5160U, 4484U, 7148U, 2038U, 5352U, 
    2728U, 7137U, 2260U, 5340U, 5327U, 5478U, 6996U, 7019U, 
    4416U, 4463U, 4436U, 2911U, 2337U, 5443U, 5114U, 2249U, 
    8229U, 5969U, 5298U, 2394U, 7364U, 7394U, 4909U, 1844U, 
    1555U, 4599U, 7582U, 7589U, 4626U, 4633U, 4640U, 4650U, 
    1909U, 6178U, 6141U, 6229U, 7477U, 6013U, 4405U, 6001U, 
    4394U, 2517U, 2798U, 8147U, 2356U, 2371U, 4501U, 6964U, 
    6236U, 7275U, 6253U, 6064U, 1625U, 6300U, 7159U, 6205U, 
    7307U, 2437U, 5454U, 2012U, 1599U, 1994U, 7197U, 7178U, 
    4887U, 5503U, 5522U, 1745U, 1689U, 1719U, 1730U, 1670U, 
    1700U, 2316U, 2300U, 6347U, 2649U, 2666U, 1860U, 1561U, 
    1915U, 1876U, 6183U, 6147U, 8131U, 5035U, 8114U, 5018U, 
    1811U, 1538U, 8049U, 4953U, 4755U, 4702U, 4828U, 4790U, 
    5222U, 5200U, 1953U, 6917U, 2084U, 2745U, 1944U, 6983U, 
    7253U, 1577U, 6395U, 7114U, 6422U, 7378U, 1617U, 6460U, 
    7484U, 7499U, 7103U, 7091U, 7228U, 2720U, 7357U, 2622U, 
    7387U, 4380U, 5962U, 5948U, 4373U, 5955U, 6198U, 4517U, 
    5277U, 5270U, 5284U, 5291U, 6974U, 5106U, 2125U, 5090U, 
    2076U, 5098U, 2117U, 5082U, 2068U, 5144U, 5136U, 2764U, 
    2756U, 6835U, 6825U, 6815U, 6805U, 6855U, 6845U, 8175U, 
    8185U, 6865U, 6878U, 8195U, 8205U, 6891U, 6904U, 1769U, 
    1517U, 4541U, 59U, 1663U, 7561U, 4605U, 2462U, 8025U, 
    2822U, 5396U, 35U, 9U, 2713U, 18U, 0U, 5371U, 
    5403U, 2586U, 7349U, 1589U, 2804U, 2813U, 5252U, 5261U, 
    6938U, 6951U, 6216U, 4924U, 6334U, 2446U, 4852U, 4862U, 
    2174U, 2189U, 4691U, 4744U, 4776U, 4814U, 7596U, 7622U, 
    7608U, 2133U, 2161U, 2146U, 2683U, 2698U, 1850U, 2856U, 
    4987U, 8083U, 5011U, 8107U, 6223U, 1985U, 1975U, 5412U, 
    7043U, 2204U, 6045U, 6025U, 7071U, 7050U, 6079U, 6110U, 
    6096U, 6377U, 8258U, 2488U, 8251U, 2470U, 6268U, 5319U, 
    5244U, 2324U, 4386U, 6283U, 5059U, 6290U, 4880U, 6275U, 
    5051U, 4872U, 26U, 2788U, 2780U, 2772U, 7284U, 5992U, 
    7170U, 7215U, 7317U, 5430U, 2213U, 1646U, 2415U, 2285U, 
    1797U, 1524U, 4569U, 7568U, 4612U, 65U, 7292U, 5380U, 
    5542U, 5558U, 8215U, 2233U, 2427U, 7010U, 5152U, 5193U, 
    5169U, 5181U, 1776U, 4548U, 1752U, 4524U, 8032U, 4936U, 
    4723U, 4670U, 1828U, 4583U, 1893U, 6163U, 6125U, 8066U, 
    4970U, 8090U, 4994U, 8161U, 8168U, 2273U, 9977U, 11390U, 
    3842U, 3820U, 3865U, 11021U, 13678U, 1044U, 674U, 856U, 
    598U, 189U, 829U, 569U, 449U, 1376U, 1163U, 1197U, 
    1257U, 1137U, 775U, 1403U, 321U, 106U, 217U, 1018U, 
    134U, 244U, 373U, 1229U, 269U, 398U, 78U, 926U, 
    162U, 543U, 803U, 1429U, 294U, 346U, 1284U, 973U, 
    900U, 1108U, 744U, 646U, 1330U, 423U, 7424U, 10542U, 
    3891U, 3988U, 4264U, 5737U, 8656U, 9634U, 10562U, 9617U, 
    7408U, 7461U, 7445U, 11785U, 12799U, 8492U, 12915U, 12934U, 
    8265U, 8438U, 11708U, 13433U, 11296U, 9990U, 13480U, 11343U, 
    12133U, 13058U, 13219U, 12623U, 12642U, 10101U, 13347U, 6559U, 
    7799U, 3999U, 6713U, 7933U, 6726U, 7946U, 10483U, 10615U, 
    9602U, 13725U, 11589U, 9854U, 9936U, 12778U, 3347U, 12661U, 
    13236U, 10210U, 3286U, 2574U, 10032U, 4155U, 2830U, 11060U, 
    12024U, 10306U, 11977U, 3728U, 4281U, 2973U, 2951U, 6682U, 
    7514U, 3457U, 3422U, 4125U, 7545U, 2546U, 2560U, 12262U, 
    3207U, 3382U, 5753U, 3134U, 5584U, 5611U, 3787U, 3170U, 
    5682U, 10590U, 13712U, 8627U, 12714U, 13027U, 4233U, 13527U, 
    10075U, 9786U, 13650U, 10088U, 9797U, 10134U, 8360U, 10434U, 
    11498U, 13123U, 13534U, 13553U, 10321U, 10336U, 10984U, 13045U, 
    9514U, 8342U, 5909U, 13357U, 13287U, 11486U, 6529U, 7769U, 
    13254U, 6740U, 7960U, 9491U, 6622U, 7873U, 10114U, 7821U, 
    10644U, 11168U, 10751U, 11230U, 10833U, 10898U, 6652U, 7903U, 
    6475U, 7715U, 10656U, 11186U, 10774U, 11245U, 10853U, 10913U, 
    1071U, 703U, 1001U, 526U, 954U, 1357U, 883U, 1088U, 
    722U, 627U, 1312U, 5575U, 11540U, 11038U, 8737U, 12058U, 
    3906U, 10533U, 10060U, 9773U, 12278U, 12835U, 12297U, 10242U, 
    12493U, 12473U, 11027U, 13684U, 13695U, 5640U, 5827U, 5867U, 
    13330U, 9871U, 9954U, 8480U, 13421U, 11284U, 5797U, 8527U, 
    5812U, 5661U, 5847U, 5888U, 11000U, 10685U, 13657U, 13179U, 
    13069U, 12680U, 1455U, 1486U, 8668U, 11719U, 12173U, 13303U, 
    13367U, 12727U, 8458U, 13399U, 11262U, 11086U, 8505U, 11108U, 
    13148U, 8696U, 11746U, 12201U, 11661U, 5710U, 13446U, 11309U, 
    9712U, 11560U, 11634U, 12145U, 13493U, 11356U, 12386U, 12442U, 
    13468U, 11331U, 13515U, 11378U, 12513U, 6792U, 8012U, 6551U, 
    7791U, 10635U, 6644U, 7895U, 10886U, 6778U, 7998U, 6497U, 
    7737U, 9576U, 11895U, 10492U, 11861U, 12592U, 12342U, 9475U, 
    11843U, 12322U, 10357U, 8943U, 8408U, 9275U, 9019U, 9219U, 
    7664U, 8963U, 9339U, 9083U, 9411U, 9155U, 11913U, 10505U, 
    11875U, 8420U, 9304U, 9048U, 9244U, 8988U, 9372U, 9116U, 
    9440U, 9184U, 12887U, 12113U, 10173U, 11446U, 11421U, 10162U, 
    10426U, 11130U, 10604U, 12953U, 8373U, 11053U, 10962U, 12042U, 
    13203U, 11693U, 9817U, 8451U, 8724U, 10670U, 13129U, 10930U, 
    11773U, 3933U, 9675U, 4105U, 4186U, 13599U, 11823U, 12242U, 
    10145U, 10451U, 9760U, 11994U, 10970U, 11956U, 8591U, 9753U, 
    10374U, 9808U, 11687U, 13142U, 8569U, 12750U, 10556U, 3085U, 
    3508U, 11404U, 4074U, 8323U, 10416U, 10875U, 10948U, 43U, 
    5782U, 9843U, 475U, 12998U, 12361U, 12416U, 9824U, 9904U, 
    4334U, 13013U, 11551U, 10260U, 2931U, 13265U, 6762U, 7982U, 
    13101U, 12552U, 11138U, 10711U, 11206U, 10799U, 9498U, 8539U, 
    10124U, 6674U, 7925U, 13108U, 12565U, 9549U, 7528U, 6696U, 
    4355U, 8751U, 8847U, 8783U, 8879U, 8815U, 8911U, 8767U, 
    8863U, 8799U, 8895U, 8831U, 8927U, 9658U, 12531U, 6581U, 
    7832U, 6505U, 7745U, 6601U, 7852U, 12822U, 10399U, 9505U, 
    8609U, 11468U, 12872U, 10186U, 3248U, 10012U, 11617U, 10287U, 
    10004U, 6537U, 7777U, 6748U, 7968U, 6630U, 7881U, 6660U, 
    7911U, 6483U, 7723U, 10474U, 3107U, 3952U, 3559U, 3756U, 
    3531U, 3060U, 3702U, 3030U, 3671U, 2995U, 3635U, 3595U, 
    4022U, 3485U, 4049U, 4207U, 10524U, 10048U, 7634U, 13638U, 
    11075U, 5921U, 7689U, 12968U, 12986U, 12611U, 12078U, 11525U, 
    9564U, 12862U, 13566U, 11937U, 10274U, 9893U, 9584U, 12099U, 
    10230U, 8392U, 13619U, 9530U, 12010U, 12765U, 3320U, 12229U, 
    8645U, 13276U, 6770U, 7990U, 13116U, 12579U, 11153U, 10731U, 
    11218U, 10816U, 6573U, 7813U, 8554U, 10408U, 8579U, 9687U, 
    9701U, 4307U, 8278U, 8301U, 9737U, 13579U, 11803U, 9924U, 
    500U, 
};

static inline void InitSPIRVMCInstrInfo(MCInstrInfo *II) {
  II->InitMCInstrInfo(SPIRVDescs.Insts, SPIRVInstrNameIndices, SPIRVInstrNameData, nullptr, nullptr, 841, nullptr, 0);
}


} // namespace llvm

#endif // GET_INSTRINFO_MC_DESC

#ifdef GET_INSTRINFO_HEADER
#undef GET_INSTRINFO_HEADER

namespace llvm {

struct SPIRVGenInstrInfo : public TargetInstrInfo {
  explicit SPIRVGenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode = ~0u, unsigned CFDestroyOpcode = ~0u, unsigned CatchRetOpcode = ~0u, unsigned ReturnOpcode = ~0u);
  ~SPIRVGenInstrInfo() override = default;
};

} // namespace llvm

namespace llvm::SPIRV {


} // namespace llvm::SPIRV

#endif // GET_INSTRINFO_HEADER

#ifdef GET_INSTRINFO_HELPER_DECLS
#undef GET_INSTRINFO_HELPER_DECLS


#endif // GET_INSTRINFO_HELPER_DECLS

#ifdef GET_INSTRINFO_HELPERS
#undef GET_INSTRINFO_HELPERS


#endif // GET_INSTRINFO_HELPERS

#ifdef GET_INSTRINFO_CTOR_DTOR
#undef GET_INSTRINFO_CTOR_DTOR

namespace llvm {

extern const SPIRVInstrTable SPIRVDescs;
extern const unsigned SPIRVInstrNameIndices[];
extern const char SPIRVInstrNameData[];
SPIRVGenInstrInfo::SPIRVGenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode, unsigned CFDestroyOpcode, unsigned CatchRetOpcode, unsigned ReturnOpcode)
  : TargetInstrInfo(TRI, CFSetupOpcode, CFDestroyOpcode, CatchRetOpcode, ReturnOpcode) {
  InitMCInstrInfo(SPIRVDescs.Insts, SPIRVInstrNameIndices, SPIRVInstrNameData, nullptr, nullptr, 841);
}

} // namespace llvm

#endif // GET_INSTRINFO_CTOR_DTOR

#ifdef GET_INSTRINFO_MC_HELPER_DECLS
#undef GET_INSTRINFO_MC_HELPER_DECLS

namespace llvm {

class MCInst;
class FeatureBitset;

namespace SPIRV_MC {

void verifyInstructionPredicates(unsigned Opcode, const FeatureBitset &Features);

} // namespace SPIRV_MC

} // namespace llvm

#endif // GET_INSTRINFO_MC_HELPER_DECLS

#ifdef GET_INSTRINFO_MC_HELPERS
#undef GET_INSTRINFO_MC_HELPERS

namespace llvm::SPIRV_MC {


} // namespace llvm::SPIRV_MC

#endif // GET_INSTRINFO_MC_HELPERS

#if (defined(ENABLE_INSTR_PREDICATE_VERIFIER) && !defined(NDEBUG)) ||\
    defined(GET_AVAILABLE_OPCODE_CHECKER)
#define GET_COMPUTE_FEATURES
#endif
#ifdef GET_COMPUTE_FEATURES
#undef GET_COMPUTE_FEATURES

namespace llvm::SPIRV_MC {

// Bits for subtarget features that participate in instruction matching.
enum SubtargetFeatureBits : uint8_t {
};

inline FeatureBitset computeAvailableFeatures(const FeatureBitset &FB) {
  FeatureBitset Features;
  return Features;
}

inline FeatureBitset computeRequiredFeatures(unsigned Opcode) {
  enum : uint8_t {
    CEFBS_None,
  };

  static constexpr FeatureBitset FeatureBitsets[] = {
    {}, // CEFBS_None
  };
  static constexpr uint8_t RequiredFeaturesRefs[] = {
    CEFBS_None, // PHI
    CEFBS_None, // INLINEASM
    CEFBS_None, // INLINEASM_BR
    CEFBS_None, // CFI_INSTRUCTION
    CEFBS_None, // EH_LABEL
    CEFBS_None, // GC_LABEL
    CEFBS_None, // ANNOTATION_LABEL
    CEFBS_None, // KILL
    CEFBS_None, // EXTRACT_SUBREG
    CEFBS_None, // INSERT_SUBREG
    CEFBS_None, // IMPLICIT_DEF
    CEFBS_None, // INIT_UNDEF
    CEFBS_None, // SUBREG_TO_REG
    CEFBS_None, // COPY_TO_REGCLASS
    CEFBS_None, // DBG_VALUE
    CEFBS_None, // DBG_VALUE_LIST
    CEFBS_None, // DBG_INSTR_REF
    CEFBS_None, // DBG_PHI
    CEFBS_None, // DBG_LABEL
    CEFBS_None, // REG_SEQUENCE
    CEFBS_None, // COPY
    CEFBS_None, // COPY_LANEMASK
    CEFBS_None, // BUNDLE
    CEFBS_None, // LIFETIME_START
    CEFBS_None, // LIFETIME_END
    CEFBS_None, // PSEUDO_PROBE
    CEFBS_None, // ARITH_FENCE
    CEFBS_None, // STACKMAP
    CEFBS_None, // FENTRY_CALL
    CEFBS_None, // PATCHPOINT
    CEFBS_None, // LOAD_STACK_GUARD
    CEFBS_None, // PREALLOCATED_SETUP
    CEFBS_None, // PREALLOCATED_ARG
    CEFBS_None, // STATEPOINT
    CEFBS_None, // LOCAL_ESCAPE
    CEFBS_None, // FAULTING_OP
    CEFBS_None, // PATCHABLE_OP
    CEFBS_None, // PATCHABLE_FUNCTION_ENTER
    CEFBS_None, // PATCHABLE_RET
    CEFBS_None, // PATCHABLE_FUNCTION_EXIT
    CEFBS_None, // PATCHABLE_TAIL_CALL
    CEFBS_None, // PATCHABLE_EVENT_CALL
    CEFBS_None, // PATCHABLE_TYPED_EVENT_CALL
    CEFBS_None, // ICALL_BRANCH_FUNNEL
    CEFBS_None, // FAKE_USE
    CEFBS_None, // MEMBARRIER
    CEFBS_None, // JUMP_TABLE_DEBUG_INFO
    CEFBS_None, // RELOC_NONE
    CEFBS_None, // CONVERGENCECTRL_ENTRY
    CEFBS_None, // CONVERGENCECTRL_ANCHOR
    CEFBS_None, // CONVERGENCECTRL_LOOP
    CEFBS_None, // CONVERGENCECTRL_GLUE
    CEFBS_None, // G_ASSERT_SEXT
    CEFBS_None, // G_ASSERT_ZEXT
    CEFBS_None, // G_ASSERT_ALIGN
    CEFBS_None, // G_ADD
    CEFBS_None, // G_SUB
    CEFBS_None, // G_MUL
    CEFBS_None, // G_SDIV
    CEFBS_None, // G_UDIV
    CEFBS_None, // G_SREM
    CEFBS_None, // G_UREM
    CEFBS_None, // G_SDIVREM
    CEFBS_None, // G_UDIVREM
    CEFBS_None, // G_AND
    CEFBS_None, // G_OR
    CEFBS_None, // G_XOR
    CEFBS_None, // G_ABDS
    CEFBS_None, // G_ABDU
    CEFBS_None, // G_UAVGFLOOR
    CEFBS_None, // G_UAVGCEIL
    CEFBS_None, // G_SAVGFLOOR
    CEFBS_None, // G_SAVGCEIL
    CEFBS_None, // G_IMPLICIT_DEF
    CEFBS_None, // G_PHI
    CEFBS_None, // G_FRAME_INDEX
    CEFBS_None, // G_GLOBAL_VALUE
    CEFBS_None, // G_PTRAUTH_GLOBAL_VALUE
    CEFBS_None, // G_CONSTANT_POOL
    CEFBS_None, // G_EXTRACT
    CEFBS_None, // G_UNMERGE_VALUES
    CEFBS_None, // G_INSERT
    CEFBS_None, // G_MERGE_VALUES
    CEFBS_None, // G_BUILD_VECTOR
    CEFBS_None, // G_BUILD_VECTOR_TRUNC
    CEFBS_None, // G_CONCAT_VECTORS
    CEFBS_None, // G_PTRTOINT
    CEFBS_None, // G_INTTOPTR
    CEFBS_None, // G_BITCAST
    CEFBS_None, // G_FREEZE
    CEFBS_None, // G_CONSTANT_FOLD_BARRIER
    CEFBS_None, // G_INTRINSIC_FPTRUNC_ROUND
    CEFBS_None, // G_INTRINSIC_TRUNC
    CEFBS_None, // G_INTRINSIC_ROUND
    CEFBS_None, // G_INTRINSIC_LRINT
    CEFBS_None, // G_INTRINSIC_LLRINT
    CEFBS_None, // G_INTRINSIC_ROUNDEVEN
    CEFBS_None, // G_READCYCLECOUNTER
    CEFBS_None, // G_READSTEADYCOUNTER
    CEFBS_None, // G_LOAD
    CEFBS_None, // G_SEXTLOAD
    CEFBS_None, // G_ZEXTLOAD
    CEFBS_None, // G_INDEXED_LOAD
    CEFBS_None, // G_INDEXED_SEXTLOAD
    CEFBS_None, // G_INDEXED_ZEXTLOAD
    CEFBS_None, // G_STORE
    CEFBS_None, // G_INDEXED_STORE
    CEFBS_None, // G_ATOMIC_CMPXCHG_WITH_SUCCESS
    CEFBS_None, // G_ATOMIC_CMPXCHG
    CEFBS_None, // G_ATOMICRMW_XCHG
    CEFBS_None, // G_ATOMICRMW_ADD
    CEFBS_None, // G_ATOMICRMW_SUB
    CEFBS_None, // G_ATOMICRMW_AND
    CEFBS_None, // G_ATOMICRMW_NAND
    CEFBS_None, // G_ATOMICRMW_OR
    CEFBS_None, // G_ATOMICRMW_XOR
    CEFBS_None, // G_ATOMICRMW_MAX
    CEFBS_None, // G_ATOMICRMW_MIN
    CEFBS_None, // G_ATOMICRMW_UMAX
    CEFBS_None, // G_ATOMICRMW_UMIN
    CEFBS_None, // G_ATOMICRMW_FADD
    CEFBS_None, // G_ATOMICRMW_FSUB
    CEFBS_None, // G_ATOMICRMW_FMAX
    CEFBS_None, // G_ATOMICRMW_FMIN
    CEFBS_None, // G_ATOMICRMW_FMAXIMUM
    CEFBS_None, // G_ATOMICRMW_FMINIMUM
    CEFBS_None, // G_ATOMICRMW_FMAXIMUMNUM
    CEFBS_None, // G_ATOMICRMW_FMINIMUMNUM
    CEFBS_None, // G_ATOMICRMW_UINC_WRAP
    CEFBS_None, // G_ATOMICRMW_UDEC_WRAP
    CEFBS_None, // G_ATOMICRMW_USUB_COND
    CEFBS_None, // G_ATOMICRMW_USUB_SAT
    CEFBS_None, // G_FENCE
    CEFBS_None, // G_PREFETCH
    CEFBS_None, // G_BRCOND
    CEFBS_None, // G_BRINDIRECT
    CEFBS_None, // G_INVOKE_REGION_START
    CEFBS_None, // G_INTRINSIC
    CEFBS_None, // G_INTRINSIC_W_SIDE_EFFECTS
    CEFBS_None, // G_INTRINSIC_CONVERGENT
    CEFBS_None, // G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS
    CEFBS_None, // G_ANYEXT
    CEFBS_None, // G_TRUNC
    CEFBS_None, // G_TRUNC_SSAT_S
    CEFBS_None, // G_TRUNC_SSAT_U
    CEFBS_None, // G_TRUNC_USAT_U
    CEFBS_None, // G_CONSTANT
    CEFBS_None, // G_FCONSTANT
    CEFBS_None, // G_VASTART
    CEFBS_None, // G_VAARG
    CEFBS_None, // G_SEXT
    CEFBS_None, // G_SEXT_INREG
    CEFBS_None, // G_ZEXT
    CEFBS_None, // G_SHL
    CEFBS_None, // G_LSHR
    CEFBS_None, // G_ASHR
    CEFBS_None, // G_FSHL
    CEFBS_None, // G_FSHR
    CEFBS_None, // G_ROTR
    CEFBS_None, // G_ROTL
    CEFBS_None, // G_ICMP
    CEFBS_None, // G_FCMP
    CEFBS_None, // G_SCMP
    CEFBS_None, // G_UCMP
    CEFBS_None, // G_SELECT
    CEFBS_None, // G_UADDO
    CEFBS_None, // G_UADDE
    CEFBS_None, // G_USUBO
    CEFBS_None, // G_USUBE
    CEFBS_None, // G_SADDO
    CEFBS_None, // G_SADDE
    CEFBS_None, // G_SSUBO
    CEFBS_None, // G_SSUBE
    CEFBS_None, // G_UMULO
    CEFBS_None, // G_SMULO
    CEFBS_None, // G_UMULH
    CEFBS_None, // G_SMULH
    CEFBS_None, // G_UADDSAT
    CEFBS_None, // G_SADDSAT
    CEFBS_None, // G_USUBSAT
    CEFBS_None, // G_SSUBSAT
    CEFBS_None, // G_USHLSAT
    CEFBS_None, // G_SSHLSAT
    CEFBS_None, // G_SMULFIX
    CEFBS_None, // G_UMULFIX
    CEFBS_None, // G_SMULFIXSAT
    CEFBS_None, // G_UMULFIXSAT
    CEFBS_None, // G_SDIVFIX
    CEFBS_None, // G_UDIVFIX
    CEFBS_None, // G_SDIVFIXSAT
    CEFBS_None, // G_UDIVFIXSAT
    CEFBS_None, // G_FADD
    CEFBS_None, // G_FSUB
    CEFBS_None, // G_FMUL
    CEFBS_None, // G_FMA
    CEFBS_None, // G_FMAD
    CEFBS_None, // G_FDIV
    CEFBS_None, // G_FREM
    CEFBS_None, // G_FMODF
    CEFBS_None, // G_FPOW
    CEFBS_None, // G_FPOWI
    CEFBS_None, // G_FEXP
    CEFBS_None, // G_FEXP2
    CEFBS_None, // G_FEXP10
    CEFBS_None, // G_FLOG
    CEFBS_None, // G_FLOG2
    CEFBS_None, // G_FLOG10
    CEFBS_None, // G_FLDEXP
    CEFBS_None, // G_FFREXP
    CEFBS_None, // G_FNEG
    CEFBS_None, // G_FPEXT
    CEFBS_None, // G_FPTRUNC
    CEFBS_None, // G_FPTOSI
    CEFBS_None, // G_FPTOUI
    CEFBS_None, // G_SITOFP
    CEFBS_None, // G_UITOFP
    CEFBS_None, // G_FPTOSI_SAT
    CEFBS_None, // G_FPTOUI_SAT
    CEFBS_None, // G_FABS
    CEFBS_None, // G_FCOPYSIGN
    CEFBS_None, // G_IS_FPCLASS
    CEFBS_None, // G_FCANONICALIZE
    CEFBS_None, // G_FMINNUM
    CEFBS_None, // G_FMAXNUM
    CEFBS_None, // G_FMINNUM_IEEE
    CEFBS_None, // G_FMAXNUM_IEEE
    CEFBS_None, // G_FMINIMUM
    CEFBS_None, // G_FMAXIMUM
    CEFBS_None, // G_FMINIMUMNUM
    CEFBS_None, // G_FMAXIMUMNUM
    CEFBS_None, // G_GET_FPENV
    CEFBS_None, // G_SET_FPENV
    CEFBS_None, // G_RESET_FPENV
    CEFBS_None, // G_GET_FPMODE
    CEFBS_None, // G_SET_FPMODE
    CEFBS_None, // G_RESET_FPMODE
    CEFBS_None, // G_GET_ROUNDING
    CEFBS_None, // G_SET_ROUNDING
    CEFBS_None, // G_PTR_ADD
    CEFBS_None, // G_PTRMASK
    CEFBS_None, // G_SMIN
    CEFBS_None, // G_SMAX
    CEFBS_None, // G_UMIN
    CEFBS_None, // G_UMAX
    CEFBS_None, // G_ABS
    CEFBS_None, // G_LROUND
    CEFBS_None, // G_LLROUND
    CEFBS_None, // G_BR
    CEFBS_None, // G_BRJT
    CEFBS_None, // G_VSCALE
    CEFBS_None, // G_INSERT_SUBVECTOR
    CEFBS_None, // G_EXTRACT_SUBVECTOR
    CEFBS_None, // G_INSERT_VECTOR_ELT
    CEFBS_None, // G_EXTRACT_VECTOR_ELT
    CEFBS_None, // G_SHUFFLE_VECTOR
    CEFBS_None, // G_SPLAT_VECTOR
    CEFBS_None, // G_STEP_VECTOR
    CEFBS_None, // G_VECTOR_COMPRESS
    CEFBS_None, // G_CTTZ
    CEFBS_None, // G_CTTZ_ZERO_UNDEF
    CEFBS_None, // G_CTLZ
    CEFBS_None, // G_CTLZ_ZERO_UNDEF
    CEFBS_None, // G_CTLS
    CEFBS_None, // G_CTPOP
    CEFBS_None, // G_BSWAP
    CEFBS_None, // G_BITREVERSE
    CEFBS_None, // G_FCEIL
    CEFBS_None, // G_FCOS
    CEFBS_None, // G_FSIN
    CEFBS_None, // G_FSINCOS
    CEFBS_None, // G_FTAN
    CEFBS_None, // G_FACOS
    CEFBS_None, // G_FASIN
    CEFBS_None, // G_FATAN
    CEFBS_None, // G_FATAN2
    CEFBS_None, // G_FCOSH
    CEFBS_None, // G_FSINH
    CEFBS_None, // G_FTANH
    CEFBS_None, // G_FSQRT
    CEFBS_None, // G_FFLOOR
    CEFBS_None, // G_FRINT
    CEFBS_None, // G_FNEARBYINT
    CEFBS_None, // G_ADDRSPACE_CAST
    CEFBS_None, // G_BLOCK_ADDR
    CEFBS_None, // G_JUMP_TABLE
    CEFBS_None, // G_DYN_STACKALLOC
    CEFBS_None, // G_STACKSAVE
    CEFBS_None, // G_STACKRESTORE
    CEFBS_None, // G_STRICT_FADD
    CEFBS_None, // G_STRICT_FSUB
    CEFBS_None, // G_STRICT_FMUL
    CEFBS_None, // G_STRICT_FDIV
    CEFBS_None, // G_STRICT_FREM
    CEFBS_None, // G_STRICT_FMA
    CEFBS_None, // G_STRICT_FSQRT
    CEFBS_None, // G_STRICT_FLDEXP
    CEFBS_None, // G_READ_REGISTER
    CEFBS_None, // G_WRITE_REGISTER
    CEFBS_None, // G_MEMCPY
    CEFBS_None, // G_MEMCPY_INLINE
    CEFBS_None, // G_MEMMOVE
    CEFBS_None, // G_MEMSET
    CEFBS_None, // G_BZERO
    CEFBS_None, // G_TRAP
    CEFBS_None, // G_DEBUGTRAP
    CEFBS_None, // G_UBSANTRAP
    CEFBS_None, // G_VECREDUCE_SEQ_FADD
    CEFBS_None, // G_VECREDUCE_SEQ_FMUL
    CEFBS_None, // G_VECREDUCE_FADD
    CEFBS_None, // G_VECREDUCE_FMUL
    CEFBS_None, // G_VECREDUCE_FMAX
    CEFBS_None, // G_VECREDUCE_FMIN
    CEFBS_None, // G_VECREDUCE_FMAXIMUM
    CEFBS_None, // G_VECREDUCE_FMINIMUM
    CEFBS_None, // G_VECREDUCE_ADD
    CEFBS_None, // G_VECREDUCE_MUL
    CEFBS_None, // G_VECREDUCE_AND
    CEFBS_None, // G_VECREDUCE_OR
    CEFBS_None, // G_VECREDUCE_XOR
    CEFBS_None, // G_VECREDUCE_SMAX
    CEFBS_None, // G_VECREDUCE_SMIN
    CEFBS_None, // G_VECREDUCE_UMAX
    CEFBS_None, // G_VECREDUCE_UMIN
    CEFBS_None, // G_SBFX
    CEFBS_None, // G_UBFX
    CEFBS_None, // ASSIGN_TYPE
    CEFBS_None, // UNKNOWN_type
    CEFBS_None, // OpAccessChain
    CEFBS_None, // OpAliasDomainDeclINTEL
    CEFBS_None, // OpAliasScopeDeclINTEL
    CEFBS_None, // OpAliasScopeListDeclINTEL
    CEFBS_None, // OpAll
    CEFBS_None, // OpAny
    CEFBS_None, // OpArbitraryFloatACosALTERA
    CEFBS_None, // OpArbitraryFloatACosPiALTERA
    CEFBS_None, // OpArbitraryFloatASinALTERA
    CEFBS_None, // OpArbitraryFloatASinPiALTERA
    CEFBS_None, // OpArbitraryFloatATan2ALTERA
    CEFBS_None, // OpArbitraryFloatATanALTERA
    CEFBS_None, // OpArbitraryFloatATanPiALTERA
    CEFBS_None, // OpArbitraryFloatAddALTERA
    CEFBS_None, // OpArbitraryFloatCastALTERA
    CEFBS_None, // OpArbitraryFloatCastFromIntALTERA
    CEFBS_None, // OpArbitraryFloatCastToIntALTERA
    CEFBS_None, // OpArbitraryFloatCbrtALTERA
    CEFBS_None, // OpArbitraryFloatCosALTERA
    CEFBS_None, // OpArbitraryFloatCosPiALTERA
    CEFBS_None, // OpArbitraryFloatDivALTERA
    CEFBS_None, // OpArbitraryFloatEQALTERA
    CEFBS_None, // OpArbitraryFloatExp10ALTERA
    CEFBS_None, // OpArbitraryFloatExp2ALTERA
    CEFBS_None, // OpArbitraryFloatExpALTERA
    CEFBS_None, // OpArbitraryFloatExpm1ALTERA
    CEFBS_None, // OpArbitraryFloatGEALTERA
    CEFBS_None, // OpArbitraryFloatGTALTERA
    CEFBS_None, // OpArbitraryFloatHypotALTERA
    CEFBS_None, // OpArbitraryFloatLEALTERA
    CEFBS_None, // OpArbitraryFloatLTALTERA
    CEFBS_None, // OpArbitraryFloatLog10ALTERA
    CEFBS_None, // OpArbitraryFloatLog1pALTERA
    CEFBS_None, // OpArbitraryFloatLog2ALTERA
    CEFBS_None, // OpArbitraryFloatLogALTERA
    CEFBS_None, // OpArbitraryFloatMulALTERA
    CEFBS_None, // OpArbitraryFloatPowALTERA
    CEFBS_None, // OpArbitraryFloatPowNALTERA
    CEFBS_None, // OpArbitraryFloatPowRALTERA
    CEFBS_None, // OpArbitraryFloatRSqrtALTERA
    CEFBS_None, // OpArbitraryFloatRecipALTERA
    CEFBS_None, // OpArbitraryFloatSinALTERA
    CEFBS_None, // OpArbitraryFloatSinCosALTERA
    CEFBS_None, // OpArbitraryFloatSinCosPiALTERA
    CEFBS_None, // OpArbitraryFloatSinPiALTERA
    CEFBS_None, // OpArbitraryFloatSqrtALTERA
    CEFBS_None, // OpArbitraryFloatSubALTERA
    CEFBS_None, // OpArithmeticFenceEXT
    CEFBS_None, // OpArrayLength
    CEFBS_None, // OpAsmCallINTEL
    CEFBS_None, // OpAsmINTEL
    CEFBS_None, // OpAsmTargetINTEL
    CEFBS_None, // OpAssumeTrueKHR
    CEFBS_None, // OpAtomicAnd
    CEFBS_None, // OpAtomicCompareExchange
    CEFBS_None, // OpAtomicCompareExchangeWeak
    CEFBS_None, // OpAtomicExchange
    CEFBS_None, // OpAtomicFAddEXT
    CEFBS_None, // OpAtomicFMaxEXT
    CEFBS_None, // OpAtomicFMinEXT
    CEFBS_None, // OpAtomicFlagClear
    CEFBS_None, // OpAtomicFlagTestAndSet
    CEFBS_None, // OpAtomicIAdd
    CEFBS_None, // OpAtomicIDecrement
    CEFBS_None, // OpAtomicIIncrement
    CEFBS_None, // OpAtomicISub
    CEFBS_None, // OpAtomicLoad
    CEFBS_None, // OpAtomicOr
    CEFBS_None, // OpAtomicSMax
    CEFBS_None, // OpAtomicSMin
    CEFBS_None, // OpAtomicStore
    CEFBS_None, // OpAtomicUMax
    CEFBS_None, // OpAtomicUMin
    CEFBS_None, // OpAtomicXor
    CEFBS_None, // OpBitCount
    CEFBS_None, // OpBitFieldInsert
    CEFBS_None, // OpBitFieldSExtract
    CEFBS_None, // OpBitFieldUExtract
    CEFBS_None, // OpBitReverse
    CEFBS_None, // OpBitcast
    CEFBS_None, // OpBitwiseAndS
    CEFBS_None, // OpBitwiseAndV
    CEFBS_None, // OpBitwiseFunctionINTEL
    CEFBS_None, // OpBitwiseOrS
    CEFBS_None, // OpBitwiseOrV
    CEFBS_None, // OpBitwiseXorS
    CEFBS_None, // OpBitwiseXorV
    CEFBS_None, // OpBranch
    CEFBS_None, // OpBranchConditional
    CEFBS_None, // OpBuildNDRange
    CEFBS_None, // OpCapability
    CEFBS_None, // OpCaptureEventProfilingInfo
    CEFBS_None, // OpCommitReadPipe
    CEFBS_None, // OpCommitWritePipe
    CEFBS_None, // OpCompositeConstruct
    CEFBS_None, // OpCompositeConstructContinuedINTEL
    CEFBS_None, // OpCompositeExtract
    CEFBS_None, // OpCompositeInsert
    CEFBS_None, // OpConstantComposite
    CEFBS_None, // OpConstantCompositeContinuedINTEL
    CEFBS_None, // OpConstantF
    CEFBS_None, // OpConstantFalse
    CEFBS_None, // OpConstantFunctionPointerINTEL
    CEFBS_None, // OpConstantI
    CEFBS_None, // OpConstantNull
    CEFBS_None, // OpConstantSampler
    CEFBS_None, // OpConstantTrue
    CEFBS_None, // OpControlBarrier
    CEFBS_None, // OpControlBarrierArriveINTEL
    CEFBS_None, // OpControlBarrierWaitINTEL
    CEFBS_None, // OpConvertBF16ToFINTEL
    CEFBS_None, // OpConvertFToBF16INTEL
    CEFBS_None, // OpConvertFToS
    CEFBS_None, // OpConvertFToU
    CEFBS_None, // OpConvertHandleToImageINTEL
    CEFBS_None, // OpConvertHandleToSampledImageINTEL
    CEFBS_None, // OpConvertHandleToSamplerINTEL
    CEFBS_None, // OpConvertPtrToU
    CEFBS_None, // OpConvertSToF
    CEFBS_None, // OpConvertUToF
    CEFBS_None, // OpConvertUToPtr
    CEFBS_None, // OpCooperativeMatrixConstructCheckedINTEL
    CEFBS_None, // OpCooperativeMatrixGetElementCoordINTEL
    CEFBS_None, // OpCooperativeMatrixLengthKHR
    CEFBS_None, // OpCooperativeMatrixLoadCheckedINTEL
    CEFBS_None, // OpCooperativeMatrixLoadKHR
    CEFBS_None, // OpCooperativeMatrixMulAddKHR
    CEFBS_None, // OpCooperativeMatrixPrefetchINTEL
    CEFBS_None, // OpCooperativeMatrixStoreCheckedINTEL
    CEFBS_None, // OpCooperativeMatrixStoreKHR
    CEFBS_None, // OpCopyLogical
    CEFBS_None, // OpCopyMemory
    CEFBS_None, // OpCopyMemorySized
    CEFBS_None, // OpCopyObject
    CEFBS_None, // OpCreateUserEvent
    CEFBS_None, // OpCrossWorkgroupCastToPtrINTEL
    CEFBS_None, // OpDPdx
    CEFBS_None, // OpDPdxCoarse
    CEFBS_None, // OpDPdxFine
    CEFBS_None, // OpDPdy
    CEFBS_None, // OpDPdyCoarse
    CEFBS_None, // OpDPdyFine
    CEFBS_None, // OpDecorate
    CEFBS_None, // OpDecorateId
    CEFBS_None, // OpDecorateString
    CEFBS_None, // OpDemoteToHelperInvocation
    CEFBS_None, // OpDot
    CEFBS_None, // OpEmitStreamVertex
    CEFBS_None, // OpEmitVertex
    CEFBS_None, // OpEndPrimitive
    CEFBS_None, // OpEndStreamPrimitive
    CEFBS_None, // OpEnqueueKernel
    CEFBS_None, // OpEntryPoint
    CEFBS_None, // OpExecutionMode
    CEFBS_None, // OpExecutionModeId
    CEFBS_None, // OpExpectKHR
    CEFBS_None, // OpExtInst
    CEFBS_None, // OpExtInstImport
    CEFBS_None, // OpExtension
    CEFBS_None, // OpFAddS
    CEFBS_None, // OpFAddV
    CEFBS_None, // OpFConvert
    CEFBS_None, // OpFDivS
    CEFBS_None, // OpFDivV
    CEFBS_None, // OpFMod
    CEFBS_None, // OpFMulS
    CEFBS_None, // OpFMulV
    CEFBS_None, // OpFNegate
    CEFBS_None, // OpFNegateV
    CEFBS_None, // OpFOrdEqual
    CEFBS_None, // OpFOrdGreaterThan
    CEFBS_None, // OpFOrdGreaterThanEqual
    CEFBS_None, // OpFOrdLessThan
    CEFBS_None, // OpFOrdLessThanEqual
    CEFBS_None, // OpFOrdNotEqual
    CEFBS_None, // OpFRemS
    CEFBS_None, // OpFRemV
    CEFBS_None, // OpFSubS
    CEFBS_None, // OpFSubV
    CEFBS_None, // OpFUnordEqual
    CEFBS_None, // OpFUnordGreaterThan
    CEFBS_None, // OpFUnordGreaterThanEqual
    CEFBS_None, // OpFUnordLessThan
    CEFBS_None, // OpFUnordLessThanEqual
    CEFBS_None, // OpFUnordNotEqual
    CEFBS_None, // OpFixedCosALTERA
    CEFBS_None, // OpFixedCosPiALTERA
    CEFBS_None, // OpFixedExpALTERA
    CEFBS_None, // OpFixedLogALTERA
    CEFBS_None, // OpFixedRecipALTERA
    CEFBS_None, // OpFixedRsqrtALTERA
    CEFBS_None, // OpFixedSinALTERA
    CEFBS_None, // OpFixedSinCosALTERA
    CEFBS_None, // OpFixedSinCosPiALTERA
    CEFBS_None, // OpFixedSinPiALTERA
    CEFBS_None, // OpFixedSqrtALTERA
    CEFBS_None, // OpFmaKHR
    CEFBS_None, // OpFunction
    CEFBS_None, // OpFunctionCall
    CEFBS_None, // OpFunctionEnd
    CEFBS_None, // OpFunctionParameter
    CEFBS_None, // OpFunctionPointerCallINTEL
    CEFBS_None, // OpFwidth
    CEFBS_None, // OpFwidthCoarse
    CEFBS_None, // OpFwidthFine
    CEFBS_None, // OpGenericCastToPtr
    CEFBS_None, // OpGenericCastToPtrExplicit
    CEFBS_None, // OpGenericPtrMemSemantics
    CEFBS_None, // OpGetDefaultQueue
    CEFBS_None, // OpGetMaxPipePackets
    CEFBS_None, // OpGetNumPipePackets
    CEFBS_None, // OpGroupAll
    CEFBS_None, // OpGroupAny
    CEFBS_None, // OpGroupAsyncCopy
    CEFBS_None, // OpGroupBitwiseAndKHR
    CEFBS_None, // OpGroupBitwiseOrKHR
    CEFBS_None, // OpGroupBitwiseXorKHR
    CEFBS_None, // OpGroupBroadcast
    CEFBS_None, // OpGroupCommitReadPipe
    CEFBS_None, // OpGroupCommitWritePipe
    CEFBS_None, // OpGroupFAdd
    CEFBS_None, // OpGroupFMax
    CEFBS_None, // OpGroupFMin
    CEFBS_None, // OpGroupFMulKHR
    CEFBS_None, // OpGroupIAdd
    CEFBS_None, // OpGroupIMulKHR
    CEFBS_None, // OpGroupLogicalAndKHR
    CEFBS_None, // OpGroupLogicalOrKHR
    CEFBS_None, // OpGroupLogicalXorKHR
    CEFBS_None, // OpGroupNonUniformAll
    CEFBS_None, // OpGroupNonUniformAllEqual
    CEFBS_None, // OpGroupNonUniformAny
    CEFBS_None, // OpGroupNonUniformBallot
    CEFBS_None, // OpGroupNonUniformBallotBitCount
    CEFBS_None, // OpGroupNonUniformBallotBitExtract
    CEFBS_None, // OpGroupNonUniformBallotFindLSB
    CEFBS_None, // OpGroupNonUniformBallotFindMSB
    CEFBS_None, // OpGroupNonUniformBitwiseAnd
    CEFBS_None, // OpGroupNonUniformBitwiseOr
    CEFBS_None, // OpGroupNonUniformBitwiseXor
    CEFBS_None, // OpGroupNonUniformBroadcast
    CEFBS_None, // OpGroupNonUniformBroadcastFirst
    CEFBS_None, // OpGroupNonUniformElect
    CEFBS_None, // OpGroupNonUniformFAdd
    CEFBS_None, // OpGroupNonUniformFMax
    CEFBS_None, // OpGroupNonUniformFMin
    CEFBS_None, // OpGroupNonUniformFMul
    CEFBS_None, // OpGroupNonUniformIAdd
    CEFBS_None, // OpGroupNonUniformIMul
    CEFBS_None, // OpGroupNonUniformInverseBallot
    CEFBS_None, // OpGroupNonUniformLogicalAnd
    CEFBS_None, // OpGroupNonUniformLogicalOr
    CEFBS_None, // OpGroupNonUniformLogicalXor
    CEFBS_None, // OpGroupNonUniformQuadSwap
    CEFBS_None, // OpGroupNonUniformRotateKHR
    CEFBS_None, // OpGroupNonUniformSMax
    CEFBS_None, // OpGroupNonUniformSMin
    CEFBS_None, // OpGroupNonUniformShuffle
    CEFBS_None, // OpGroupNonUniformShuffleDown
    CEFBS_None, // OpGroupNonUniformShuffleUp
    CEFBS_None, // OpGroupNonUniformShuffleXor
    CEFBS_None, // OpGroupNonUniformUMax
    CEFBS_None, // OpGroupNonUniformUMin
    CEFBS_None, // OpGroupReserveReadPipePackets
    CEFBS_None, // OpGroupReserveWritePipePackets
    CEFBS_None, // OpGroupSMax
    CEFBS_None, // OpGroupSMin
    CEFBS_None, // OpGroupUMax
    CEFBS_None, // OpGroupUMin
    CEFBS_None, // OpGroupWaitEvents
    CEFBS_None, // OpIAddCarryS
    CEFBS_None, // OpIAddCarryV
    CEFBS_None, // OpIAddS
    CEFBS_None, // OpIAddV
    CEFBS_None, // OpIEqual
    CEFBS_None, // OpIMulS
    CEFBS_None, // OpIMulV
    CEFBS_None, // OpINotEqual
    CEFBS_None, // OpISubBorrowS
    CEFBS_None, // OpISubBorrowV
    CEFBS_None, // OpISubS
    CEFBS_None, // OpISubV
    CEFBS_None, // OpImage
    CEFBS_None, // OpImageDrefGather
    CEFBS_None, // OpImageFetch
    CEFBS_None, // OpImageGather
    CEFBS_None, // OpImageQueryFormat
    CEFBS_None, // OpImageQueryLevels
    CEFBS_None, // OpImageQueryLod
    CEFBS_None, // OpImageQueryOrder
    CEFBS_None, // OpImageQuerySamples
    CEFBS_None, // OpImageQuerySize
    CEFBS_None, // OpImageQuerySizeLod
    CEFBS_None, // OpImageRead
    CEFBS_None, // OpImageSampleDrefExplicitLod
    CEFBS_None, // OpImageSampleDrefImplicitLod
    CEFBS_None, // OpImageSampleExplicitLod
    CEFBS_None, // OpImageSampleFootprintNV
    CEFBS_None, // OpImageSampleImplicitLod
    CEFBS_None, // OpImageSampleProjDrefExplicitLod
    CEFBS_None, // OpImageSampleProjDrefImplicitLod
    CEFBS_None, // OpImageSampleProjExplicitLod
    CEFBS_None, // OpImageSampleProjImplicitLod
    CEFBS_None, // OpImageSparseDrefGather
    CEFBS_None, // OpImageSparseFetch
    CEFBS_None, // OpImageSparseGather
    CEFBS_None, // OpImageSparseRead
    CEFBS_None, // OpImageSparseSampleDrefExplicitLod
    CEFBS_None, // OpImageSparseSampleDrefImplicitLod
    CEFBS_None, // OpImageSparseSampleExplicitLod
    CEFBS_None, // OpImageSparseSampleImplicitLod
    CEFBS_None, // OpImageSparseSampleProjDrefExplicitLod
    CEFBS_None, // OpImageSparseSampleProjDrefImplicitLod
    CEFBS_None, // OpImageSparseSampleProjExplicitLod
    CEFBS_None, // OpImageSparseSampleProjImplicitLod
    CEFBS_None, // OpImageSparseTexelsResident
    CEFBS_None, // OpImageTexelPointer
    CEFBS_None, // OpImageWrite
    CEFBS_None, // OpInBoundsAccessChain
    CEFBS_None, // OpInBoundsPtrAccessChain
    CEFBS_None, // OpIsFinite
    CEFBS_None, // OpIsInf
    CEFBS_None, // OpIsNan
    CEFBS_None, // OpIsNormal
    CEFBS_None, // OpIsValidEvent
    CEFBS_None, // OpIsValidReserveId
    CEFBS_None, // OpKill
    CEFBS_None, // OpLabel
    CEFBS_None, // OpLessOrGreater
    CEFBS_None, // OpLifetimeStart
    CEFBS_None, // OpLifetimeStop
    CEFBS_None, // OpLine
    CEFBS_None, // OpLoad
    CEFBS_None, // OpLogicalAnd
    CEFBS_None, // OpLogicalEqual
    CEFBS_None, // OpLogicalNot
    CEFBS_None, // OpLogicalNotEqual
    CEFBS_None, // OpLogicalOr
    CEFBS_None, // OpLoopControlINTEL
    CEFBS_None, // OpLoopMerge
    CEFBS_None, // OpMaskedGatherINTEL
    CEFBS_None, // OpMaskedScatterINTEL
    CEFBS_None, // OpMatrixTimesMatrix
    CEFBS_None, // OpMatrixTimesScalar
    CEFBS_None, // OpMatrixTimesVector
    CEFBS_None, // OpMemberDecorate
    CEFBS_None, // OpMemberDecorateString
    CEFBS_None, // OpMemberName
    CEFBS_None, // OpMemoryBarrier
    CEFBS_None, // OpMemoryModel
    CEFBS_None, // OpMemoryNamedBarrier
    CEFBS_None, // OpModuleProcessed
    CEFBS_None, // OpName
    CEFBS_None, // OpNamedBarrierInitialize
    CEFBS_None, // OpNoLine
    CEFBS_None, // OpNop
    CEFBS_None, // OpNot
    CEFBS_None, // OpOrdered
    CEFBS_None, // OpOuterProduct
    CEFBS_None, // OpPhi
    CEFBS_None, // OpPredicatedLoadINTEL
    CEFBS_None, // OpPredicatedStoreINTEL
    CEFBS_None, // OpPtrAccessChain
    CEFBS_None, // OpPtrCastToCrossWorkgroupINTEL
    CEFBS_None, // OpPtrCastToGeneric
    CEFBS_None, // OpPtrDiff
    CEFBS_None, // OpPtrEqual
    CEFBS_None, // OpPtrNotEqual
    CEFBS_None, // OpQuantizeToF16
    CEFBS_None, // OpReadClockKHR
    CEFBS_None, // OpReadPipe
    CEFBS_None, // OpReadPipeBlockingALTERA
    CEFBS_None, // OpReleaseEvent
    CEFBS_None, // OpReserveReadPipePackets
    CEFBS_None, // OpReserveWritePipePackets
    CEFBS_None, // OpReservedReadPipe
    CEFBS_None, // OpReservedWritePipe
    CEFBS_None, // OpRestoreMemoryINTEL
    CEFBS_None, // OpRetainEvent
    CEFBS_None, // OpReturn
    CEFBS_None, // OpReturnValue
    CEFBS_None, // OpRoundFToTF32INTEL
    CEFBS_None, // OpSConvert
    CEFBS_None, // OpSDivS
    CEFBS_None, // OpSDivV
    CEFBS_None, // OpSDot
    CEFBS_None, // OpSDotAccSat
    CEFBS_None, // OpSGreaterThan
    CEFBS_None, // OpSGreaterThanEqual
    CEFBS_None, // OpSLessThan
    CEFBS_None, // OpSLessThanEqual
    CEFBS_None, // OpSMod
    CEFBS_None, // OpSMulExtended
    CEFBS_None, // OpSNegate
    CEFBS_None, // OpSRemS
    CEFBS_None, // OpSRemV
    CEFBS_None, // OpSUDot
    CEFBS_None, // OpSUDotAccSat
    CEFBS_None, // OpSampledImage
    CEFBS_None, // OpSatConvertSToU
    CEFBS_None, // OpSatConvertUToS
    CEFBS_None, // OpSaveMemoryINTEL
    CEFBS_None, // OpSelectSFSCond
    CEFBS_None, // OpSelectSFVCond
    CEFBS_None, // OpSelectSISCond
    CEFBS_None, // OpSelectSIVCond
    CEFBS_None, // OpSelectSPSCond
    CEFBS_None, // OpSelectSPVCond
    CEFBS_None, // OpSelectVFSCond
    CEFBS_None, // OpSelectVFVCond
    CEFBS_None, // OpSelectVISCond
    CEFBS_None, // OpSelectVIVCond
    CEFBS_None, // OpSelectVPSCond
    CEFBS_None, // OpSelectVPVCond
    CEFBS_None, // OpSelectionMerge
    CEFBS_None, // OpSetUserEventStatus
    CEFBS_None, // OpShiftLeftLogicalS
    CEFBS_None, // OpShiftLeftLogicalV
    CEFBS_None, // OpShiftRightArithmeticS
    CEFBS_None, // OpShiftRightArithmeticV
    CEFBS_None, // OpShiftRightLogicalS
    CEFBS_None, // OpShiftRightLogicalV
    CEFBS_None, // OpSignBitSet
    CEFBS_None, // OpSizeOf
    CEFBS_None, // OpSource
    CEFBS_None, // OpSourceContinued
    CEFBS_None, // OpSourceExtension
    CEFBS_None, // OpSpecConstant
    CEFBS_None, // OpSpecConstantComposite
    CEFBS_None, // OpSpecConstantCompositeContinuedINTEL
    CEFBS_None, // OpSpecConstantFalse
    CEFBS_None, // OpSpecConstantOp
    CEFBS_None, // OpSpecConstantTrue
    CEFBS_None, // OpStore
    CEFBS_None, // OpStrictFAddS
    CEFBS_None, // OpStrictFAddV
    CEFBS_None, // OpStrictFDivS
    CEFBS_None, // OpStrictFDivV
    CEFBS_None, // OpStrictFMulS
    CEFBS_None, // OpStrictFMulV
    CEFBS_None, // OpStrictFRemS
    CEFBS_None, // OpStrictFRemV
    CEFBS_None, // OpStrictFSubS
    CEFBS_None, // OpStrictFSubV
    CEFBS_None, // OpString
    CEFBS_None, // OpSubgroup2DBlockLoadINTEL
    CEFBS_None, // OpSubgroup2DBlockLoadTransformINTEL
    CEFBS_None, // OpSubgroup2DBlockLoadTransposeINTEL
    CEFBS_None, // OpSubgroup2DBlockPrefetchINTEL
    CEFBS_None, // OpSubgroup2DBlockStoreINTEL
    CEFBS_None, // OpSubgroupBlockReadINTEL
    CEFBS_None, // OpSubgroupBlockWriteINTEL
    CEFBS_None, // OpSubgroupImageBlockReadINTEL
    CEFBS_None, // OpSubgroupImageBlockWriteINTEL
    CEFBS_None, // OpSubgroupImageMediaBlockReadINTEL
    CEFBS_None, // OpSubgroupImageMediaBlockWriteINTEL
    CEFBS_None, // OpSubgroupMatrixMultiplyAccumulateINTEL
    CEFBS_None, // OpSubgroupShuffleDownINTEL
    CEFBS_None, // OpSubgroupShuffleINTEL
    CEFBS_None, // OpSubgroupShuffleUpINTEL
    CEFBS_None, // OpSubgroupShuffleXorINTEL
    CEFBS_None, // OpSwitch
    CEFBS_None, // OpTranspose
    CEFBS_None, // OpTypeAccelerationStructureNV
    CEFBS_None, // OpTypeArray
    CEFBS_None, // OpTypeBool
    CEFBS_None, // OpTypeCooperativeMatrixKHR
    CEFBS_None, // OpTypeCooperativeMatrixNV
    CEFBS_None, // OpTypeDeviceEvent
    CEFBS_None, // OpTypeEvent
    CEFBS_None, // OpTypeFloat
    CEFBS_None, // OpTypeForwardPointer
    CEFBS_None, // OpTypeFunction
    CEFBS_None, // OpTypeImage
    CEFBS_None, // OpTypeInt
    CEFBS_None, // OpTypeMatrix
    CEFBS_None, // OpTypeNamedBarrier
    CEFBS_None, // OpTypeOpaque
    CEFBS_None, // OpTypePipe
    CEFBS_None, // OpTypePipeStorage
    CEFBS_None, // OpTypePointer
    CEFBS_None, // OpTypeQueue
    CEFBS_None, // OpTypeReserveId
    CEFBS_None, // OpTypeRuntimeArray
    CEFBS_None, // OpTypeSampledImage
    CEFBS_None, // OpTypeSampler
    CEFBS_None, // OpTypeStruct
    CEFBS_None, // OpTypeStructContinuedINTEL
    CEFBS_None, // OpTypeVector
    CEFBS_None, // OpTypeVoid
    CEFBS_None, // OpUConvert
    CEFBS_None, // OpUDivS
    CEFBS_None, // OpUDivV
    CEFBS_None, // OpUDot
    CEFBS_None, // OpUDotAccSat
    CEFBS_None, // OpUGreaterThan
    CEFBS_None, // OpUGreaterThanEqual
    CEFBS_None, // OpULessThan
    CEFBS_None, // OpULessThanEqual
    CEFBS_None, // OpUModS
    CEFBS_None, // OpUModV
    CEFBS_None, // OpUMulExtended
    CEFBS_None, // OpUndef
    CEFBS_None, // OpUnordered
    CEFBS_None, // OpUnreachable
    CEFBS_None, // OpVariable
    CEFBS_None, // OpVariableLengthArrayINTEL
    CEFBS_None, // OpVectorExtractDynamic
    CEFBS_None, // OpVectorInsertDynamic
    CEFBS_None, // OpVectorShuffle
    CEFBS_None, // OpVectorTimesMatrix
    CEFBS_None, // OpVectorTimesScalar
    CEFBS_None, // OpWritePipe
    CEFBS_None, // OpWritePipeBlockingALTERA
  };

  assert(Opcode < 841);
  return FeatureBitsets[RequiredFeaturesRefs[Opcode]];
}


} // namespace llvm::SPIRV_MC

#endif // GET_COMPUTE_FEATURES

#ifdef GET_AVAILABLE_OPCODE_CHECKER
#undef GET_AVAILABLE_OPCODE_CHECKER

namespace llvm::SPIRV_MC {

bool isOpcodeAvailable(unsigned Opcode, const FeatureBitset &Features) {
  FeatureBitset AvailableFeatures = computeAvailableFeatures(Features);
  FeatureBitset RequiredFeatures = computeRequiredFeatures(Opcode);
  FeatureBitset MissingFeatures =
      (AvailableFeatures & RequiredFeatures) ^
      RequiredFeatures;
  return !MissingFeatures.any();
}

} // namespace llvm::SPIRV_MC

#endif // GET_AVAILABLE_OPCODE_CHECKER

#ifdef ENABLE_INSTR_PREDICATE_VERIFIER
#undef ENABLE_INSTR_PREDICATE_VERIFIER

#include <sstream>

namespace llvm::SPIRV_MC {

#ifndef NDEBUG
static const char *SubtargetFeatureNames[] = {
  nullptr
};

#endif // NDEBUG

void verifyInstructionPredicates(
    unsigned Opcode, const FeatureBitset &Features) {
#ifndef NDEBUG
  FeatureBitset AvailableFeatures = computeAvailableFeatures(Features);
  FeatureBitset RequiredFeatures = computeRequiredFeatures(Opcode);
  FeatureBitset MissingFeatures =
      (AvailableFeatures & RequiredFeatures) ^
      RequiredFeatures;
  if (MissingFeatures.any()) {
    std::ostringstream Msg;
    Msg << "Attempting to emit " << &SPIRVInstrNameData[SPIRVInstrNameIndices[Opcode]]
        << " instruction but the ";
    for (unsigned i = 0, e = MissingFeatures.size(); i != e; ++i)
      if (MissingFeatures.test(i))
        Msg << SubtargetFeatureNames[i] << " ";
    Msg << "predicate(s) are not met";
    report_fatal_error(Msg.str().c_str());
  }
#endif // NDEBUG
}

} // namespace llvm::SPIRV_MC

#endif // ENABLE_INSTR_PREDICATE_VERIFIER

