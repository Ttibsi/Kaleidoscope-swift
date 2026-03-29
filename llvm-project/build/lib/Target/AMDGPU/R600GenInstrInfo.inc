/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Instruction Enum Values and Descriptors                             *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_INSTRINFO_ENUM
#undef GET_INSTRINFO_ENUM

namespace llvm::R600 {

  enum {
    PHI                                   = 0, // Target.td:1301
    INLINEASM                             = 1, // Target.td:1307
    INLINEASM_BR                          = 2, // Target.td:1313
    CFI_INSTRUCTION                       = 3, // Target.td:1322
    EH_LABEL                              = 4, // Target.td:1331
    GC_LABEL                              = 5, // Target.td:1340
    ANNOTATION_LABEL                      = 6, // Target.td:1349
    KILL                                  = 7, // Target.td:1357
    EXTRACT_SUBREG                        = 8, // Target.td:1364
    INSERT_SUBREG                         = 9, // Target.td:1370
    IMPLICIT_DEF                          = 10, // Target.td:1377
    INIT_UNDEF                            = 11, // Target.td:1386
    SUBREG_TO_REG                         = 12, // Target.td:1393
    COPY_TO_REGCLASS                      = 13, // Target.td:1399
    DBG_VALUE                             = 14, // Target.td:1406
    DBG_VALUE_LIST                        = 15, // Target.td:1413
    DBG_INSTR_REF                         = 16, // Target.td:1420
    DBG_PHI                               = 17, // Target.td:1427
    DBG_LABEL                             = 18, // Target.td:1434
    REG_SEQUENCE                          = 19, // Target.td:1441
    COPY                                  = 20, // Target.td:1448
    COPY_LANEMASK                         = 21, // Target.td:1456
    BUNDLE                                = 22, // Target.td:1463
    LIFETIME_START                        = 23, // Target.td:1469
    LIFETIME_END                          = 24, // Target.td:1476
    PSEUDO_PROBE                          = 25, // Target.td:1483
    ARITH_FENCE                           = 26, // Target.td:1490
    STACKMAP                              = 27, // Target.td:1499
    FENTRY_CALL                           = 28, // Target.td:1634
    PATCHPOINT                            = 29, // Target.td:1507
    LOAD_STACK_GUARD                      = 30, // Target.td:1525
    PREALLOCATED_SETUP                    = 31, // Target.td:1533
    PREALLOCATED_ARG                      = 32, // Target.td:1539
    STATEPOINT                            = 33, // Target.td:1516
    LOCAL_ESCAPE                          = 34, // Target.td:1545
    FAULTING_OP                           = 35, // Target.td:1554
    PATCHABLE_OP                          = 36, // Target.td:1574
    PATCHABLE_FUNCTION_ENTER              = 37, // Target.td:1582
    PATCHABLE_RET                         = 38, // Target.td:1589
    PATCHABLE_FUNCTION_EXIT               = 39, // Target.td:1598
    PATCHABLE_TAIL_CALL                   = 40, // Target.td:1606
    PATCHABLE_EVENT_CALL                  = 41, // Target.td:1614
    PATCHABLE_TYPED_EVENT_CALL            = 42, // Target.td:1624
    ICALL_BRANCH_FUNNEL                   = 43, // Target.td:1644
    FAKE_USE                              = 44, // Target.td:1564
    MEMBARRIER                            = 45, // Target.td:1650
    JUMP_TABLE_DEBUG_INFO                 = 46, // Target.td:1658
    RELOC_NONE                            = 47, // Target.td:1666
    CONVERGENCECTRL_ENTRY                 = 48, // Target.td:1677
    CONVERGENCECTRL_ANCHOR                = 49, // Target.td:1673
    CONVERGENCECTRL_LOOP                  = 50, // Target.td:1681
    CONVERGENCECTRL_GLUE                  = 51, // Target.td:1685
    G_ASSERT_SEXT                         = 52, // GenericOpcodes.td:1867
    G_ASSERT_ZEXT                         = 53, // GenericOpcodes.td:1859
    G_ASSERT_ALIGN                        = 54, // GenericOpcodes.td:1874
    G_ADD                                 = 55, // GenericOpcodes.td:300
    G_SUB                                 = 56, // GenericOpcodes.td:308
    G_MUL                                 = 57, // GenericOpcodes.td:316
    G_SDIV                                = 58, // GenericOpcodes.td:324
    G_UDIV                                = 59, // GenericOpcodes.td:332
    G_SREM                                = 60, // GenericOpcodes.td:340
    G_UREM                                = 61, // GenericOpcodes.td:348
    G_SDIVREM                             = 62, // GenericOpcodes.td:356
    G_UDIVREM                             = 63, // GenericOpcodes.td:364
    G_AND                                 = 64, // GenericOpcodes.td:372
    G_OR                                  = 65, // GenericOpcodes.td:380
    G_XOR                                 = 66, // GenericOpcodes.td:388
    G_ABDS                                = 67, // GenericOpcodes.td:417
    G_ABDU                                = 68, // GenericOpcodes.td:425
    G_UAVGFLOOR                           = 69, // GenericOpcodes.td:433
    G_UAVGCEIL                            = 70, // GenericOpcodes.td:440
    G_SAVGFLOOR                           = 71, // GenericOpcodes.td:447
    G_SAVGCEIL                            = 72, // GenericOpcodes.td:454
    G_IMPLICIT_DEF                        = 73, // GenericOpcodes.td:110
    G_PHI                                 = 74, // GenericOpcodes.td:116
    G_FRAME_INDEX                         = 75, // GenericOpcodes.td:122
    G_GLOBAL_VALUE                        = 76, // GenericOpcodes.td:128
    G_PTRAUTH_GLOBAL_VALUE                = 77, // GenericOpcodes.td:134
    G_CONSTANT_POOL                       = 78, // GenericOpcodes.td:140
    G_EXTRACT                             = 79, // GenericOpcodes.td:1474
    G_UNMERGE_VALUES                      = 80, // GenericOpcodes.td:1486
    G_INSERT                              = 81, // GenericOpcodes.td:1494
    G_MERGE_VALUES                        = 82, // GenericOpcodes.td:1504
    G_BUILD_VECTOR                        = 83, // GenericOpcodes.td:1523
    G_BUILD_VECTOR_TRUNC                  = 84, // GenericOpcodes.td:1532
    G_CONCAT_VECTORS                      = 85, // GenericOpcodes.td:1539
    G_PTRTOINT                            = 86, // GenericOpcodes.td:152
    G_INTTOPTR                            = 87, // GenericOpcodes.td:146
    G_BITCAST                             = 88, // GenericOpcodes.td:158
    G_FREEZE                              = 89, // GenericOpcodes.td:277
    G_CONSTANT_FOLD_BARRIER               = 90, // GenericOpcodes.td:1881
    G_INTRINSIC_FPTRUNC_ROUND             = 91, // GenericOpcodes.td:1263
    G_INTRINSIC_TRUNC                     = 92, // GenericOpcodes.td:1269
    G_INTRINSIC_ROUND                     = 93, // GenericOpcodes.td:1275
    G_INTRINSIC_LRINT                     = 94, // GenericOpcodes.td:1281
    G_INTRINSIC_LLRINT                    = 95, // GenericOpcodes.td:1287
    G_INTRINSIC_ROUNDEVEN                 = 96, // GenericOpcodes.td:1293
    G_READCYCLECOUNTER                    = 97, // GenericOpcodes.td:1299
    G_READSTEADYCOUNTER                   = 98, // GenericOpcodes.td:1305
    G_LOAD                                = 99, // GenericOpcodes.td:1332
    G_SEXTLOAD                            = 100, // GenericOpcodes.td:1340
    G_ZEXTLOAD                            = 101, // GenericOpcodes.td:1348
    G_INDEXED_LOAD                        = 102, // GenericOpcodes.td:1358
    G_INDEXED_SEXTLOAD                    = 103, // GenericOpcodes.td:1366
    G_INDEXED_ZEXTLOAD                    = 104, // GenericOpcodes.td:1374
    G_STORE                               = 105, // GenericOpcodes.td:1382
    G_INDEXED_STORE                       = 106, // GenericOpcodes.td:1390
    G_ATOMIC_CMPXCHG_WITH_SUCCESS         = 107, // GenericOpcodes.td:1400
    G_ATOMIC_CMPXCHG                      = 108, // GenericOpcodes.td:1410
    G_ATOMICRMW_XCHG                      = 109, // GenericOpcodes.td:1428
    G_ATOMICRMW_ADD                       = 110, // GenericOpcodes.td:1429
    G_ATOMICRMW_SUB                       = 111, // GenericOpcodes.td:1430
    G_ATOMICRMW_AND                       = 112, // GenericOpcodes.td:1431
    G_ATOMICRMW_NAND                      = 113, // GenericOpcodes.td:1432
    G_ATOMICRMW_OR                        = 114, // GenericOpcodes.td:1433
    G_ATOMICRMW_XOR                       = 115, // GenericOpcodes.td:1434
    G_ATOMICRMW_MAX                       = 116, // GenericOpcodes.td:1435
    G_ATOMICRMW_MIN                       = 117, // GenericOpcodes.td:1436
    G_ATOMICRMW_UMAX                      = 118, // GenericOpcodes.td:1437
    G_ATOMICRMW_UMIN                      = 119, // GenericOpcodes.td:1438
    G_ATOMICRMW_FADD                      = 120, // GenericOpcodes.td:1439
    G_ATOMICRMW_FSUB                      = 121, // GenericOpcodes.td:1440
    G_ATOMICRMW_FMAX                      = 122, // GenericOpcodes.td:1441
    G_ATOMICRMW_FMIN                      = 123, // GenericOpcodes.td:1442
    G_ATOMICRMW_FMAXIMUM                  = 124, // GenericOpcodes.td:1443
    G_ATOMICRMW_FMINIMUM                  = 125, // GenericOpcodes.td:1444
    G_ATOMICRMW_FMAXIMUMNUM               = 126, // GenericOpcodes.td:1445
    G_ATOMICRMW_FMINIMUMNUM               = 127, // GenericOpcodes.td:1446
    G_ATOMICRMW_UINC_WRAP                 = 128, // GenericOpcodes.td:1447
    G_ATOMICRMW_UDEC_WRAP                 = 129, // GenericOpcodes.td:1448
    G_ATOMICRMW_USUB_COND                 = 130, // GenericOpcodes.td:1449
    G_ATOMICRMW_USUB_SAT                  = 131, // GenericOpcodes.td:1450
    G_FENCE                               = 132, // GenericOpcodes.td:1452
    G_PREFETCH                            = 133, // GenericOpcodes.td:1459
    G_BRCOND                              = 134, // GenericOpcodes.td:1594
    G_BRINDIRECT                          = 135, // GenericOpcodes.td:1603
    G_INVOKE_REGION_START                 = 136, // GenericOpcodes.td:1626
    G_INTRINSIC                           = 137, // GenericOpcodes.td:1546
    G_INTRINSIC_W_SIDE_EFFECTS            = 138, // GenericOpcodes.td:1553
    G_INTRINSIC_CONVERGENT                = 139, // GenericOpcodes.td:1562
    G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS = 140, // GenericOpcodes.td:1570
    G_ANYEXT                              = 141, // GenericOpcodes.td:44
    G_TRUNC                               = 142, // GenericOpcodes.td:83
    G_TRUNC_SSAT_S                        = 143, // GenericOpcodes.td:90
    G_TRUNC_SSAT_U                        = 144, // GenericOpcodes.td:97
    G_TRUNC_USAT_U                        = 145, // GenericOpcodes.td:104
    G_CONSTANT                            = 146, // GenericOpcodes.td:165
    G_FCONSTANT                           = 147, // GenericOpcodes.td:172
    G_VASTART                             = 148, // GenericOpcodes.td:178
    G_VAARG                               = 149, // GenericOpcodes.td:185
    G_SEXT                                = 150, // GenericOpcodes.td:52
    G_SEXT_INREG                          = 151, // GenericOpcodes.td:66
    G_ZEXT                                = 152, // GenericOpcodes.td:74
    G_SHL                                 = 153, // GenericOpcodes.td:396
    G_LSHR                                = 154, // GenericOpcodes.td:403
    G_ASHR                                = 155, // GenericOpcodes.td:410
    G_FSHL                                = 156, // GenericOpcodes.td:462
    G_FSHR                                = 157, // GenericOpcodes.td:470
    G_ROTR                                = 158, // GenericOpcodes.td:477
    G_ROTL                                = 159, // GenericOpcodes.td:484
    G_ICMP                                = 160, // GenericOpcodes.td:491
    G_FCMP                                = 161, // GenericOpcodes.td:498
    G_SCMP                                = 162, // GenericOpcodes.td:505
    G_UCMP                                = 163, // GenericOpcodes.td:512
    G_SELECT                              = 164, // GenericOpcodes.td:519
    G_UADDO                               = 165, // GenericOpcodes.td:584
    G_UADDE                               = 166, // GenericOpcodes.td:592
    G_USUBO                               = 167, // GenericOpcodes.td:614
    G_USUBE                               = 168, // GenericOpcodes.td:620
    G_SADDO                               = 169, // GenericOpcodes.td:599
    G_SADDE                               = 170, // GenericOpcodes.td:607
    G_SSUBO                               = 171, // GenericOpcodes.td:627
    G_SSUBE                               = 172, // GenericOpcodes.td:634
    G_UMULO                               = 173, // GenericOpcodes.td:641
    G_SMULO                               = 174, // GenericOpcodes.td:649
    G_UMULH                               = 175, // GenericOpcodes.td:658
    G_SMULH                               = 176, // GenericOpcodes.td:667
    G_UADDSAT                             = 177, // GenericOpcodes.td:679
    G_SADDSAT                             = 178, // GenericOpcodes.td:687
    G_USUBSAT                             = 179, // GenericOpcodes.td:695
    G_SSUBSAT                             = 180, // GenericOpcodes.td:703
    G_USHLSAT                             = 181, // GenericOpcodes.td:711
    G_SSHLSAT                             = 182, // GenericOpcodes.td:719
    G_SMULFIX                             = 183, // GenericOpcodes.td:731
    G_UMULFIX                             = 184, // GenericOpcodes.td:738
    G_SMULFIXSAT                          = 185, // GenericOpcodes.td:748
    G_UMULFIXSAT                          = 186, // GenericOpcodes.td:755
    G_SDIVFIX                             = 187, // GenericOpcodes.td:766
    G_UDIVFIX                             = 188, // GenericOpcodes.td:773
    G_SDIVFIXSAT                          = 189, // GenericOpcodes.td:783
    G_UDIVFIXSAT                          = 190, // GenericOpcodes.td:790
    G_FADD                                = 191, // GenericOpcodes.td:963
    G_FSUB                                = 192, // GenericOpcodes.td:971
    G_FMUL                                = 193, // GenericOpcodes.td:979
    G_FMA                                 = 194, // GenericOpcodes.td:988
    G_FMAD                                = 195, // GenericOpcodes.td:997
    G_FDIV                                = 196, // GenericOpcodes.td:1005
    G_FREM                                = 197, // GenericOpcodes.td:1012
    G_FMODF                               = 198, // GenericOpcodes.td:1019
    G_FPOW                                = 199, // GenericOpcodes.td:1026
    G_FPOWI                               = 200, // GenericOpcodes.td:1033
    G_FEXP                                = 201, // GenericOpcodes.td:1040
    G_FEXP2                               = 202, // GenericOpcodes.td:1047
    G_FEXP10                              = 203, // GenericOpcodes.td:1054
    G_FLOG                                = 204, // GenericOpcodes.td:1061
    G_FLOG2                               = 205, // GenericOpcodes.td:1068
    G_FLOG10                              = 206, // GenericOpcodes.td:1075
    G_FLDEXP                              = 207, // GenericOpcodes.td:1082
    G_FFREXP                              = 208, // GenericOpcodes.td:1089
    G_FNEG                                = 209, // GenericOpcodes.td:801
    G_FPEXT                               = 210, // GenericOpcodes.td:807
    G_FPTRUNC                             = 211, // GenericOpcodes.td:813
    G_FPTOSI                              = 212, // GenericOpcodes.td:819
    G_FPTOUI                              = 213, // GenericOpcodes.td:825
    G_SITOFP                              = 214, // GenericOpcodes.td:831
    G_UITOFP                              = 215, // GenericOpcodes.td:837
    G_FPTOSI_SAT                          = 216, // GenericOpcodes.td:843
    G_FPTOUI_SAT                          = 217, // GenericOpcodes.td:849
    G_FABS                                = 218, // GenericOpcodes.td:855
    G_FCOPYSIGN                           = 219, // GenericOpcodes.td:861
    G_IS_FPCLASS                          = 220, // GenericOpcodes.td:874
    G_FCANONICALIZE                       = 221, // GenericOpcodes.td:867
    G_FMINNUM                             = 222, // GenericOpcodes.td:887
    G_FMAXNUM                             = 223, // GenericOpcodes.td:894
    G_FMINNUM_IEEE                        = 224, // GenericOpcodes.td:912
    G_FMAXNUM_IEEE                        = 225, // GenericOpcodes.td:919
    G_FMINIMUM                            = 226, // GenericOpcodes.td:929
    G_FMAXIMUM                            = 227, // GenericOpcodes.td:936
    G_FMINIMUMNUM                         = 228, // GenericOpcodes.td:944
    G_FMAXIMUMNUM                         = 229, // GenericOpcodes.td:951
    G_GET_FPENV                           = 230, // GenericOpcodes.td:1219
    G_SET_FPENV                           = 231, // GenericOpcodes.td:1226
    G_RESET_FPENV                         = 232, // GenericOpcodes.td:1233
    G_GET_FPMODE                          = 233, // GenericOpcodes.td:1240
    G_SET_FPMODE                          = 234, // GenericOpcodes.td:1247
    G_RESET_FPMODE                        = 235, // GenericOpcodes.td:1254
    G_GET_ROUNDING                        = 236, // GenericOpcodes.td:1311
    G_SET_ROUNDING                        = 237, // GenericOpcodes.td:1317
    G_PTR_ADD                             = 238, // GenericOpcodes.td:526
    G_PTRMASK                             = 239, // GenericOpcodes.td:534
    G_SMIN                                = 240, // GenericOpcodes.td:541
    G_SMAX                                = 241, // GenericOpcodes.td:549
    G_UMIN                                = 242, // GenericOpcodes.td:557
    G_UMAX                                = 243, // GenericOpcodes.td:565
    G_ABS                                 = 244, // GenericOpcodes.td:573
    G_LROUND                              = 245, // GenericOpcodes.td:283
    G_LLROUND                             = 246, // GenericOpcodes.td:289
    G_BR                                  = 247, // GenericOpcodes.td:1584
    G_BRJT                                = 248, // GenericOpcodes.td:1614
    G_VSCALE                              = 249, // GenericOpcodes.td:1514
    G_INSERT_SUBVECTOR                    = 250, // GenericOpcodes.td:1658
    G_EXTRACT_SUBVECTOR                   = 251, // GenericOpcodes.td:1665
    G_INSERT_VECTOR_ELT                   = 252, // GenericOpcodes.td:1672
    G_EXTRACT_VECTOR_ELT                  = 253, // GenericOpcodes.td:1679
    G_SHUFFLE_VECTOR                      = 254, // GenericOpcodes.td:1689
    G_SPLAT_VECTOR                        = 255, // GenericOpcodes.td:1696
    G_STEP_VECTOR                         = 256, // GenericOpcodes.td:1703
    G_VECTOR_COMPRESS                     = 257, // GenericOpcodes.td:1710
    G_CTTZ                                = 258, // GenericOpcodes.td:205
    G_CTTZ_ZERO_UNDEF                     = 259, // GenericOpcodes.td:211
    G_CTLZ                                = 260, // GenericOpcodes.td:193
    G_CTLZ_ZERO_UNDEF                     = 261, // GenericOpcodes.td:199
    G_CTLS                                = 262, // GenericOpcodes.td:217
    G_CTPOP                               = 263, // GenericOpcodes.td:223
    G_BSWAP                               = 264, // GenericOpcodes.td:229
    G_BITREVERSE                          = 265, // GenericOpcodes.td:235
    G_FCEIL                               = 266, // GenericOpcodes.td:1096
    G_FCOS                                = 267, // GenericOpcodes.td:1103
    G_FSIN                                = 268, // GenericOpcodes.td:1110
    G_FSINCOS                             = 269, // GenericOpcodes.td:1117
    G_FTAN                                = 270, // GenericOpcodes.td:1124
    G_FACOS                               = 271, // GenericOpcodes.td:1131
    G_FASIN                               = 272, // GenericOpcodes.td:1138
    G_FATAN                               = 273, // GenericOpcodes.td:1145
    G_FATAN2                              = 274, // GenericOpcodes.td:1152
    G_FCOSH                               = 275, // GenericOpcodes.td:1159
    G_FSINH                               = 276, // GenericOpcodes.td:1166
    G_FTANH                               = 277, // GenericOpcodes.td:1173
    G_FSQRT                               = 278, // GenericOpcodes.td:1183
    G_FFLOOR                              = 279, // GenericOpcodes.td:1190
    G_FRINT                               = 280, // GenericOpcodes.td:1197
    G_FNEARBYINT                          = 281, // GenericOpcodes.td:1204
    G_ADDRSPACE_CAST                      = 282, // GenericOpcodes.td:241
    G_BLOCK_ADDR                          = 283, // GenericOpcodes.td:247
    G_JUMP_TABLE                          = 284, // GenericOpcodes.td:253
    G_DYN_STACKALLOC                      = 285, // GenericOpcodes.td:259
    G_STACKSAVE                           = 286, // GenericOpcodes.td:265
    G_STACKRESTORE                        = 287, // GenericOpcodes.td:271
    G_STRICT_FADD                         = 288, // GenericOpcodes.td:1760
    G_STRICT_FSUB                         = 289, // GenericOpcodes.td:1761
    G_STRICT_FMUL                         = 290, // GenericOpcodes.td:1762
    G_STRICT_FDIV                         = 291, // GenericOpcodes.td:1763
    G_STRICT_FREM                         = 292, // GenericOpcodes.td:1764
    G_STRICT_FMA                          = 293, // GenericOpcodes.td:1765
    G_STRICT_FSQRT                        = 294, // GenericOpcodes.td:1766
    G_STRICT_FLDEXP                       = 295, // GenericOpcodes.td:1767
    G_READ_REGISTER                       = 296, // GenericOpcodes.td:1633
    G_WRITE_REGISTER                      = 297, // GenericOpcodes.td:1643
    G_MEMCPY                              = 298, // GenericOpcodes.td:1773
    G_MEMCPY_INLINE                       = 299, // GenericOpcodes.td:1781
    G_MEMMOVE                             = 300, // GenericOpcodes.td:1789
    G_MEMSET                              = 301, // GenericOpcodes.td:1797
    G_BZERO                               = 302, // GenericOpcodes.td:1804
    G_TRAP                                = 303, // GenericOpcodes.td:1814
    G_DEBUGTRAP                           = 304, // GenericOpcodes.td:1821
    G_UBSANTRAP                           = 305, // GenericOpcodes.td:1827
    G_VECREDUCE_SEQ_FADD                  = 306, // GenericOpcodes.td:1726
    G_VECREDUCE_SEQ_FMUL                  = 307, // GenericOpcodes.td:1732
    G_VECREDUCE_FADD                      = 308, // GenericOpcodes.td:1738
    G_VECREDUCE_FMUL                      = 309, // GenericOpcodes.td:1739
    G_VECREDUCE_FMAX                      = 310, // GenericOpcodes.td:1741
    G_VECREDUCE_FMIN                      = 311, // GenericOpcodes.td:1742
    G_VECREDUCE_FMAXIMUM                  = 312, // GenericOpcodes.td:1743
    G_VECREDUCE_FMINIMUM                  = 313, // GenericOpcodes.td:1744
    G_VECREDUCE_ADD                       = 314, // GenericOpcodes.td:1746
    G_VECREDUCE_MUL                       = 315, // GenericOpcodes.td:1747
    G_VECREDUCE_AND                       = 316, // GenericOpcodes.td:1748
    G_VECREDUCE_OR                        = 317, // GenericOpcodes.td:1749
    G_VECREDUCE_XOR                       = 318, // GenericOpcodes.td:1750
    G_VECREDUCE_SMAX                      = 319, // GenericOpcodes.td:1751
    G_VECREDUCE_SMIN                      = 320, // GenericOpcodes.td:1752
    G_VECREDUCE_UMAX                      = 321, // GenericOpcodes.td:1753
    G_VECREDUCE_UMIN                      = 322, // GenericOpcodes.td:1754
    G_SBFX                                = 323, // GenericOpcodes.td:1839
    G_UBFX                                = 324, // GenericOpcodes.td:1847
    BRANCH                                = 325, // R600Instructions.td:1594
    BRANCH_COND_f32                       = 326, // R600Instructions.td:1567
    BRANCH_COND_i32                       = 327, // R600Instructions.td:1563
    BREAK                                 = 328, // R600Instructions.td:1608
    BREAKC_f32                            = 329, // R600Instructions.td:1584
    BREAKC_i32                            = 330, // R600Instructions.td:1582
    BREAK_LOGICALNZ_f32                   = 331, // R600Instructions.td:1577
    BREAK_LOGICALNZ_i32                   = 332, // R600Instructions.td:1575
    BREAK_LOGICALZ_f32                    = 333, // R600Instructions.td:1577
    BREAK_LOGICALZ_i32                    = 334, // R600Instructions.td:1575
    CONST_COPY                            = 335, // R600Instructions.td:1439
    CONTINUE                              = 336, // R600Instructions.td:1610
    CONTINUEC_f32                         = 337, // R600Instructions.td:1584
    CONTINUEC_i32                         = 338, // R600Instructions.td:1582
    CONTINUE_LOGICALNZ_f32                = 339, // R600Instructions.td:1577
    CONTINUE_LOGICALNZ_i32                = 340, // R600Instructions.td:1575
    CONTINUE_LOGICALZ_f32                 = 341, // R600Instructions.td:1577
    CONTINUE_LOGICALZ_i32                 = 342, // R600Instructions.td:1575
    CUBE_eg_pseudo                        = 343, // R600Instructions.td:1074
    CUBE_r600_pseudo                      = 344, // R600Instructions.td:1074
    DEFAULT                               = 345, // R600Instructions.td:1612
    DOT_4                                 = 346, // R600Instructions.td:1061
    DUMMY_CHAIN                           = 347, // R600Instructions.td:792
    ELSE                                  = 348, // R600Instructions.td:1614
    END                                   = 349, // R600Instructions.td:1620
    ENDFUNC                               = 350, // R600Instructions.td:1622
    ENDIF                                 = 351, // R600Instructions.td:1624
    ENDLOOP                               = 352, // R600Instructions.td:1628
    ENDMAIN                               = 353, // R600Instructions.td:1618
    ENDSWITCH                             = 354, // R600Instructions.td:1616
    FABS_R600                             = 355, // R600Instructions.td:1204
    FNEG_R600                             = 356, // R600Instructions.td:1205
    FUNC                                  = 357, // R600Instructions.td:1630
    IFC_f32                               = 358, // R600Instructions.td:1584
    IFC_i32                               = 359, // R600Instructions.td:1582
    IF_LOGICALNZ_f32                      = 360, // R600Instructions.td:1577
    IF_LOGICALNZ_i32                      = 361, // R600Instructions.td:1575
    IF_LOGICALZ_f32                       = 362, // R600Instructions.td:1577
    IF_LOGICALZ_i32                       = 363, // R600Instructions.td:1575
    IF_PREDICATE_SET                      = 364, // R600Instructions.td:1604
    JUMP                                  = 365, // R600Instructions.td:1385
    JUMP_COND                             = 366, // R600Instructions.td:1378
    MASK_WRITE                            = 367, // R600Instructions.td:1402
    MOV_IMM_F32                           = 368, // R600Instructions.td:827
    MOV_IMM_GLOBAL_ADDR                   = 369, // R600Instructions.td:820
    MOV_IMM_I32                           = 370, // R600Instructions.td:814
    PRED_X                                = 371, // R600Instructions.td:1370
    R600_EXTRACT_ELT_V2                   = 372, // R600Instructions.td:1677
    R600_EXTRACT_ELT_V4                   = 373, // R600Instructions.td:1678
    R600_INSERT_ELT_V2                    = 374, // R600Instructions.td:1680
    R600_INSERT_ELT_V4                    = 375, // R600Instructions.td:1681
    R600_RegisterLoad                     = 376, // R600Instructions.td:698
    R600_RegisterStore                    = 377, // R600Instructions.td:707
    RETDYN                                = 378, // R600Instructions.td:1632
    RETURN                                = 379, // R600Instructions.td:88
    TXD                                   = 380, // R600Instructions.td:1413
    TXD_SHADOW                            = 381, // R600Instructions.td:1422
    WHILELOOP                             = 382, // R600Instructions.td:1626
    ADD                                   = 383, // R600Instructions.td:721
    ADDC_UINT                             = 384, // EvergreenInstructions.td:526
    ADD_INT                               = 385, // R600Instructions.td:848
    ALU_CLAUSE                            = 386, // R600Instructions.td:646
    AND_INT                               = 387, // R600Instructions.td:844
    ASHR_eg                               = 388, // EvergreenInstructions.td:511
    ASHR_r600                             = 389, // R600Instructions.td:1253
    BCNT_INT                              = 390, // EvergreenInstructions.td:531
    BFE_INT_eg                            = 391, // EvergreenInstructions.td:370
    BFE_UINT_eg                           = 392, // EvergreenInstructions.td:365
    BFI_INT_eg                            = 393, // EvergreenInstructions.td:411
    BFM_INT_eg                            = 394, // EvergreenInstructions.td:492
    BIT_ALIGN_INT_eg                      = 395, // EvergreenInstructions.td:503
    CEIL                                  = 396, // R600Instructions.td:781
    CF_ALU                                = 397, // R600Instructions.td:631
    CF_ALU_BREAK                          = 398, // R600Instructions.td:635
    CF_ALU_CONTINUE                       = 399, // R600Instructions.td:634
    CF_ALU_ELSE_AFTER                     = 400, // R600Instructions.td:636
    CF_ALU_POP_AFTER                      = 401, // R600Instructions.td:633
    CF_ALU_PUSH_BEFORE                    = 402, // R600Instructions.td:632
    CF_CALL_FS_EG                         = 403, // EvergreenInstructions.td:853
    CF_CALL_FS_R600                       = 404, // R600Instructions.td:1325
    CF_CONTINUE_EG                        = 405, // EvergreenInstructions.td:836
    CF_CONTINUE_R600                      = 406, // R600Instructions.td:1307
    CF_ELSE_EG                            = 407, // EvergreenInstructions.td:849
    CF_ELSE_R600                          = 408, // R600Instructions.td:1321
    CF_END_CM                             = 409, // CaymanInstructions.td:66
    CF_END_EG                             = 410, // EvergreenInstructions.td:862
    CF_END_R600                           = 411, // R600Instructions.td:1334
    CF_JUMP_EG                            = 412, // EvergreenInstructions.td:841
    CF_JUMP_R600                          = 413, // R600Instructions.td:1312
    CF_PUSH_EG                            = 414, // EvergreenInstructions.td:845
    CF_PUSH_ELSE_R600                     = 415, // R600Instructions.td:1316
    CF_TC_EG                              = 416, // EvergreenInstructions.td:814
    CF_TC_R600                            = 417, // R600Instructions.td:1285
    CF_VC_EG                              = 418, // EvergreenInstructions.td:818
    CF_VC_R600                            = 419, // R600Instructions.td:1289
    CNDE_INT                              = 420, // R600Instructions.td:890
    CNDE_eg                               = 421, // EvergreenInstructions.td:514
    CNDE_r600                             = 422, // R600Instructions.td:1235
    CNDGE_INT                             = 423, // R600Instructions.td:895
    CNDGE_eg                              = 424, // EvergreenInstructions.td:516
    CNDGE_r600                            = 425, // R600Instructions.td:1237
    CNDGT_INT                             = 426, // R600Instructions.td:900
    CNDGT_eg                              = 427, // EvergreenInstructions.td:515
    CNDGT_r600                            = 428, // R600Instructions.td:1236
    COS_cm                                = 429, // CaymanInstructions.td:48
    COS_eg                                = 430, // EvergreenInstructions.td:132
    COS_r600                              = 431, // R600Instructions.td:1252
    COS_r700                              = 432, // R700Instructions.td:19
    CUBE_eg_real                          = 433, // R600Instructions.td:1085
    CUBE_r600_real                        = 434, // R600Instructions.td:1085
    DOT4_eg                               = 435, // EvergreenInstructions.td:522
    DOT4_r600                             = 436, // R600Instructions.td:1238
    EG_ExportBuf                          = 437, // EvergreenInstructions.td:804
    EG_ExportSwz                          = 438, // EvergreenInstructions.td:794
    END_LOOP_EG                           = 439, // EvergreenInstructions.td:827
    END_LOOP_R600                         = 440, // R600Instructions.td:1298
    EXP_IEEE_cm                           = 441, // CaymanInstructions.td:43
    EXP_IEEE_eg                           = 442, // EvergreenInstructions.td:125
    EXP_IEEE_r600                         = 443, // R600Instructions.td:1240
    FETCH_CLAUSE                          = 444, // R600Instructions.td:638
    FFBH_UINT                             = 445, // EvergreenInstructions.td:532
    FFBL_INT                              = 446, // EvergreenInstructions.td:533
    FLOOR                                 = 447, // R600Instructions.td:783
    FLT16_TO_FLT32                        = 448, // EvergreenInstructions.td:530
    FLT32_TO_FLT16                        = 449, // EvergreenInstructions.td:529
    FLT_TO_INT_eg                         = 450, // EvergreenInstructions.td:539
    FLT_TO_INT_r600                       = 451, // R600Instructions.td:1247
    FLT_TO_UINT_eg                        = 452, // EvergreenInstructions.td:546
    FLT_TO_UINT_r600                      = 453, // R600Instructions.td:1249
    FMA_eg                                = 454, // EvergreenInstructions.td:510
    FRACT                                 = 455, // R600Instructions.td:779
    GROUP_BARRIER                         = 456, // EvergreenInstructions.td:552
    INTERP_LOAD_P0                        = 457, // R600Instructions.td:445
    INTERP_PAIR_XY                        = 458, // R600Instructions.td:367
    INTERP_PAIR_ZW                        = 459, // R600Instructions.td:373
    INTERP_VEC_LOAD                       = 460, // R600Instructions.td:430
    INTERP_XY                             = 461, // R600Instructions.td:437
    INTERP_ZW                             = 462, // R600Instructions.td:441
    INT_TO_FLT_eg                         = 463, // EvergreenInstructions.td:544
    INT_TO_FLT_r600                       = 464, // R600Instructions.td:1248
    KILLGT                                = 465, // R600Instructions.td:840
    LDS_ADD                               = 466, // EvergreenInstructions.td:690
    LDS_ADD_RET                           = 467, // EvergreenInstructions.td:710
    LDS_AND                               = 468, // EvergreenInstructions.td:692
    LDS_AND_RET                           = 469, // EvergreenInstructions.td:716
    LDS_BYTE_READ_RET                     = 470, // EvergreenInstructions.td:746
    LDS_BYTE_WRITE                        = 471, // EvergreenInstructions.td:704
    LDS_CMPST                             = 472, // EvergreenInstructions.td:696
    LDS_CMPST_RET                         = 473, // EvergreenInstructions.td:740
    LDS_MAX_INT                           = 474, // EvergreenInstructions.td:698
    LDS_MAX_INT_RET                       = 475, // EvergreenInstructions.td:728
    LDS_MAX_UINT                          = 476, // EvergreenInstructions.td:700
    LDS_MAX_UINT_RET                      = 477, // EvergreenInstructions.td:734
    LDS_MIN_INT                           = 478, // EvergreenInstructions.td:697
    LDS_MIN_INT_RET                       = 479, // EvergreenInstructions.td:725
    LDS_MIN_UINT                          = 480, // EvergreenInstructions.td:699
    LDS_MIN_UINT_RET                      = 481, // EvergreenInstructions.td:731
    LDS_OR                                = 482, // EvergreenInstructions.td:693
    LDS_OR_RET                            = 483, // EvergreenInstructions.td:719
    LDS_READ_RET                          = 484, // EvergreenInstructions.td:743
    LDS_SHORT_READ_RET                    = 485, // EvergreenInstructions.td:752
    LDS_SHORT_WRITE                       = 486, // EvergreenInstructions.td:707
    LDS_SUB                               = 487, // EvergreenInstructions.td:691
    LDS_SUB_RET                           = 488, // EvergreenInstructions.td:713
    LDS_UBYTE_READ_RET                    = 489, // EvergreenInstructions.td:749
    LDS_USHORT_READ_RET                   = 490, // EvergreenInstructions.td:755
    LDS_WRITE                             = 491, // EvergreenInstructions.td:701
    LDS_WRXCHG                            = 492, // EvergreenInstructions.td:695
    LDS_WRXCHG_RET                        = 493, // EvergreenInstructions.td:737
    LDS_XOR                               = 494, // EvergreenInstructions.td:694
    LDS_XOR_RET                           = 495, // EvergreenInstructions.td:722
    LITERALS                              = 496, // R600Instructions.td:654
    LOG_CLAMPED_eg                        = 497, // EvergreenInstructions.td:518
    LOG_CLAMPED_r600                      = 498, // R600Instructions.td:1241
    LOG_IEEE_cm                           = 499, // CaymanInstructions.td:44
    LOG_IEEE_eg                           = 500, // EvergreenInstructions.td:126
    LOG_IEEE_r600                         = 501, // R600Instructions.td:1242
    LOOP_BREAK_EG                         = 502, // EvergreenInstructions.td:831
    LOOP_BREAK_R600                       = 503, // R600Instructions.td:1302
    LSHL_eg                               = 504, // EvergreenInstructions.td:513
    LSHL_r600                             = 505, // R600Instructions.td:1255
    LSHR_eg                               = 506, // EvergreenInstructions.td:512
    LSHR_r600                             = 507, // R600Instructions.td:1254
    MAX                                   = 508, // R600Instructions.td:726
    MAX_DX10                              = 509, // R600Instructions.td:731
    MAX_INT                               = 510, // R600Instructions.td:850
    MAX_UINT                              = 511, // R600Instructions.td:852
    MIN                                   = 512, // R600Instructions.td:727
    MIN_DX10                              = 513, // R600Instructions.td:732
    MIN_INT                               = 514, // R600Instructions.td:851
    MIN_UINT                              = 515, // R600Instructions.td:853
    MOV                                   = 516, // R600Instructions.td:785
    MOVA_INT_eg                           = 517, // EvergreenInstructions.td:536
    MUL                                   = 518, // R600Instructions.td:723
    MULADD_IEEE_eg                        = 519, // EvergreenInstructions.td:509
    MULADD_IEEE_r600                      = 520, // R600Instructions.td:1234
    MULADD_INT24_cm                       = 521, // CaymanInstructions.td:22
    MULADD_UINT24_eg                      = 522, // EvergreenInstructions.td:497
    MULADD_eg                             = 523, // EvergreenInstructions.td:508
    MULADD_r600                           = 524, // R600Instructions.td:1233
    MULHI_INT_cm                          = 525, // CaymanInstructions.td:36
    MULHI_INT_cm24                        = 526, // CaymanInstructions.td:39
    MULHI_INT_eg                          = 527, // EvergreenInstructions.td:118
    MULHI_INT_r600                        = 528, // R600Instructions.td:1257
    MULHI_UINT24_eg                       = 529, // EvergreenInstructions.td:121
    MULHI_UINT_cm                         = 530, // CaymanInstructions.td:38
    MULHI_UINT_cm24                       = 531, // CaymanInstructions.td:40
    MULHI_UINT_eg                         = 532, // EvergreenInstructions.td:120
    MULHI_UINT_r600                       = 533, // R600Instructions.td:1259
    MULLO_INT_cm                          = 534, // CaymanInstructions.td:35
    MULLO_INT_eg                          = 535, // EvergreenInstructions.td:117
    MULLO_INT_r600                        = 536, // R600Instructions.td:1256
    MULLO_UINT_cm                         = 537, // CaymanInstructions.td:37
    MULLO_UINT_eg                         = 538, // EvergreenInstructions.td:119
    MULLO_UINT_r600                       = 539, // R600Instructions.td:1258
    MUL_IEEE                              = 540, // R600Instructions.td:724
    MUL_INT24_cm                          = 541, // CaymanInstructions.td:25
    MUL_LIT_eg                            = 542, // EvergreenInstructions.td:517
    MUL_LIT_r600                          = 543, // R600Instructions.td:1232
    MUL_UINT24_eg                         = 544, // EvergreenInstructions.td:519
    NOT_INT                               = 545, // R600Instructions.td:847
    OR_INT                                = 546, // R600Instructions.td:845
    PAD                                   = 547, // R600Instructions.td:666
    POP_EG                                = 548, // EvergreenInstructions.td:858
    POP_R600                              = 549, // R600Instructions.td:1330
    PRED_SETE                             = 550, // R600Instructions.td:833
    PRED_SETE_INT                         = 551, // R600Instructions.td:885
    PRED_SETGE                            = 552, // R600Instructions.td:835
    PRED_SETGE_INT                        = 553, // R600Instructions.td:887
    PRED_SETGT                            = 554, // R600Instructions.td:834
    PRED_SETGT_INT                        = 555, // R600Instructions.td:886
    PRED_SETNE                            = 556, // R600Instructions.td:836
    PRED_SETNE_INT                        = 557, // R600Instructions.td:888
    R600_ExportBuf                        = 558, // R600Instructions.td:1276
    R600_ExportSwz                        = 559, // R600Instructions.td:1267
    RAT_ATOMIC_ADD_NORET                  = 560, // EvergreenInstructions.td:82
    RAT_ATOMIC_ADD_RTN                    = 561, // EvergreenInstructions.td:78
    RAT_ATOMIC_AND_NORET                  = 562, // EvergreenInstructions.td:82
    RAT_ATOMIC_AND_RTN                    = 563, // EvergreenInstructions.td:78
    RAT_ATOMIC_CMPXCHG_INT_NORET          = 564, // EvergreenInstructions.td:82
    RAT_ATOMIC_CMPXCHG_INT_RTN            = 565, // EvergreenInstructions.td:78
    RAT_ATOMIC_DEC_UINT_NORET             = 566, // EvergreenInstructions.td:82
    RAT_ATOMIC_DEC_UINT_RTN               = 567, // EvergreenInstructions.td:78
    RAT_ATOMIC_INC_UINT_NORET             = 568, // EvergreenInstructions.td:82
    RAT_ATOMIC_INC_UINT_RTN               = 569, // EvergreenInstructions.td:78
    RAT_ATOMIC_MAX_INT_NORET              = 570, // EvergreenInstructions.td:82
    RAT_ATOMIC_MAX_INT_RTN                = 571, // EvergreenInstructions.td:78
    RAT_ATOMIC_MAX_UINT_NORET             = 572, // EvergreenInstructions.td:82
    RAT_ATOMIC_MAX_UINT_RTN               = 573, // EvergreenInstructions.td:78
    RAT_ATOMIC_MIN_INT_NORET              = 574, // EvergreenInstructions.td:82
    RAT_ATOMIC_MIN_INT_RTN                = 575, // EvergreenInstructions.td:78
    RAT_ATOMIC_MIN_UINT_NORET             = 576, // EvergreenInstructions.td:82
    RAT_ATOMIC_MIN_UINT_RTN               = 577, // EvergreenInstructions.td:78
    RAT_ATOMIC_OR_NORET                   = 578, // EvergreenInstructions.td:82
    RAT_ATOMIC_OR_RTN                     = 579, // EvergreenInstructions.td:78
    RAT_ATOMIC_RSUB_NORET                 = 580, // EvergreenInstructions.td:82
    RAT_ATOMIC_RSUB_RTN                   = 581, // EvergreenInstructions.td:78
    RAT_ATOMIC_SUB_NORET                  = 582, // EvergreenInstructions.td:82
    RAT_ATOMIC_SUB_RTN                    = 583, // EvergreenInstructions.td:78
    RAT_ATOMIC_XCHG_INT_NORET             = 584, // EvergreenInstructions.td:82
    RAT_ATOMIC_XCHG_INT_RTN               = 585, // EvergreenInstructions.td:78
    RAT_ATOMIC_XOR_NORET                  = 586, // EvergreenInstructions.td:82
    RAT_ATOMIC_XOR_RTN                    = 587, // EvergreenInstructions.td:78
    RAT_MSKOR                             = 588, // EvergreenInstructions.td:67
    RAT_STORE_DWORD128                    = 589, // CaymanInstructions.td:84
    RAT_STORE_DWORD32                     = 590, // CaymanInstructions.td:82
    RAT_STORE_DWORD64                     = 591, // CaymanInstructions.td:83
    RAT_STORE_TYPED_cm                    = 592, // CaymanInstructions.td:86
    RAT_STORE_TYPED_eg                    = 593, // EvergreenInstructions.td:164
    RAT_WRITE_CACHELESS_128_eg            = 594, // EvergreenInstructions.td:158
    RAT_WRITE_CACHELESS_32_eg             = 595, // EvergreenInstructions.td:144
    RAT_WRITE_CACHELESS_64_eg             = 596, // EvergreenInstructions.td:151
    RECIPSQRT_CLAMPED_cm                  = 597, // CaymanInstructions.td:42
    RECIPSQRT_CLAMPED_eg                  = 598, // EvergreenInstructions.td:124
    RECIPSQRT_CLAMPED_r600                = 599, // R600Instructions.td:1245
    RECIPSQRT_IEEE_cm                     = 600, // CaymanInstructions.td:46
    RECIPSQRT_IEEE_eg                     = 601, // EvergreenInstructions.td:128
    RECIPSQRT_IEEE_r600                   = 602, // R600Instructions.td:1246
    RECIP_CLAMPED_cm                      = 603, // CaymanInstructions.td:45
    RECIP_CLAMPED_eg                      = 604, // EvergreenInstructions.td:127
    RECIP_CLAMPED_r600                    = 605, // R600Instructions.td:1243
    RECIP_IEEE_cm                         = 606, // CaymanInstructions.td:33
    RECIP_IEEE_eg                         = 607, // EvergreenInstructions.td:114
    RECIP_IEEE_r600                       = 608, // R600Instructions.td:1244
    RECIP_UINT_eg                         = 609, // EvergreenInstructions.td:123
    RECIP_UINT_r600                       = 610, // R600Instructions.td:1260
    RNDNE                                 = 611, // R600Instructions.td:782
    SETE                                  = 612, // R600Instructions.td:737
    SETE_DX10                             = 613, // R600Instructions.td:757
    SETE_INT                              = 614, // R600Instructions.td:855
    SETGE_DX10                            = 615, // R600Instructions.td:767
    SETGE_INT                             = 616, // R600Instructions.td:865
    SETGE_UINT                            = 617, // R600Instructions.td:880
    SETGT_DX10                            = 618, // R600Instructions.td:762
    SETGT_INT                             = 619, // R600Instructions.td:860
    SETGT_UINT                            = 620, // R600Instructions.td:875
    SETNE_DX10                            = 621, // R600Instructions.td:773
    SETNE_INT                             = 622, // R600Instructions.td:870
    SGE                                   = 623, // R600Instructions.td:747
    SGT                                   = 624, // R600Instructions.td:742
    SIN_cm                                = 625, // CaymanInstructions.td:47
    SIN_eg                                = 626, // EvergreenInstructions.td:131
    SIN_r600                              = 627, // R600Instructions.td:1251
    SIN_r700                              = 628, // R700Instructions.td:18
    SNE                                   = 629, // R600Instructions.td:752
    SUBB_UINT                             = 630, // EvergreenInstructions.td:527
    SUB_INT                               = 631, // R600Instructions.td:849
    TEX_GET_GRADIENTS_H                   = 632, // R600Instructions.td:959
    TEX_GET_GRADIENTS_V                   = 633, // R600Instructions.td:960
    TEX_GET_TEXTURE_RESINFO               = 634, // R600Instructions.td:958
    TEX_LD                                = 635, // R600Instructions.td:954
    TEX_LDPTR                             = 636, // R600Instructions.td:955
    TEX_SAMPLE                            = 637, // R600Instructions.td:948
    TEX_SAMPLE_C                          = 638, // R600Instructions.td:949
    TEX_SAMPLE_C_G                        = 639, // R600Instructions.td:964
    TEX_SAMPLE_C_L                        = 640, // R600Instructions.td:951
    TEX_SAMPLE_C_LB                       = 641, // R600Instructions.td:953
    TEX_SAMPLE_G                          = 642, // R600Instructions.td:963
    TEX_SAMPLE_L                          = 643, // R600Instructions.td:950
    TEX_SAMPLE_LB                         = 644, // R600Instructions.td:952
    TEX_SET_GRADIENTS_H                   = 645, // R600Instructions.td:961
    TEX_SET_GRADIENTS_V                   = 646, // R600Instructions.td:962
    TEX_VTX_CONSTBUF                      = 647, // R600Instructions.td:1451
    TEX_VTX_TEXBUF                        = 648, // R600Instructions.td:1505
    TRUNC                                 = 649, // R600Instructions.td:780
    UINT_TO_FLT_eg                        = 650, // EvergreenInstructions.td:550
    UINT_TO_FLT_r600                      = 651, // R600Instructions.td:1250
    VTX_READ_128_cm                       = 652, // CaymanInstructions.td:162
    VTX_READ_128_eg                       = 653, // EvergreenInstructions.td:240
    VTX_READ_16_cm                        = 654, // CaymanInstructions.td:120
    VTX_READ_16_eg                        = 655, // EvergreenInstructions.td:195
    VTX_READ_32_cm                        = 656, // CaymanInstructions.td:131
    VTX_READ_32_eg                        = 657, // EvergreenInstructions.td:207
    VTX_READ_64_cm                        = 658, // CaymanInstructions.td:151
    VTX_READ_64_eg                        = 659, // EvergreenInstructions.td:228
    VTX_READ_8_cm                         = 660, // CaymanInstructions.td:109
    VTX_READ_8_eg                         = 661, // EvergreenInstructions.td:183
    WHILE_LOOP_EG                         = 662, // EvergreenInstructions.td:822
    WHILE_LOOP_R600                       = 663, // R600Instructions.td:1293
    XOR_INT                               = 664, // R600Instructions.td:846
    INSTRUCTION_LIST_END = 665
  };

} // namespace llvm::R600

#endif // GET_INSTRINFO_ENUM

#ifdef GET_INSTRINFO_SCHED_ENUM
#undef GET_INSTRINFO_SCHED_ENUM

namespace llvm::R600::Sched {

  enum {
    NoInstrModel	= 0,
    NullALU	= 1,
    VecALU	= 2,
    AnyALU	= 3,
    TransALU	= 4,
    XALU	= 5,
    SCHED_LIST_END = 6
  };

} // namespace llvm::R600::Sched

#endif // GET_INSTRINFO_SCHED_ENUM

#if defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

namespace llvm {

struct R600InstrTable {
  MCInstrDesc Insts[665];
  static_assert(alignof(MCInstrDesc) >= alignof(MCPhysReg), "Unwanted padding between Insts and ImplicitOps");
  MCPhysReg ImplicitOps[1];
  char Padding[sizeof(MCOperandInfo) - sizeof ImplicitOps % sizeof(MCOperandInfo)];
  static_assert(alignof(MCInstrDesc) >= alignof(MCOperandInfo), "Unwanted padding between Insts and OperandInfo");
  MCOperandInfo OperandInfo[461];
};
} // namespace llvm

#endif // defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

#ifdef GET_INSTRINFO_MC_DESC
#undef GET_INSTRINFO_MC_DESC

namespace llvm {

static_assert((sizeof R600InstrTable::ImplicitOps + sizeof R600InstrTable::Padding) % sizeof(MCOperandInfo) == 0);
static constexpr unsigned R600OpInfoBase = (sizeof R600InstrTable::ImplicitOps + sizeof R600InstrTable::Padding) / sizeof(MCOperandInfo);

extern const R600InstrTable R600Descs = {
  {
    { 664,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // XOR_INT
    { 663,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WHILE_LOOP_R600
    { 662,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WHILE_LOOP_EG
    { 661,	4,	1,	0,	1,	0,	0,	R600OpInfoBase + 449,	0,	0|(1ULL<<MCID::MayLoad), 0x1000ULL },  // VTX_READ_8_eg
    { 660,	4,	1,	0,	1,	0,	0,	R600OpInfoBase + 449,	0,	0|(1ULL<<MCID::MayLoad), 0x1000ULL },  // VTX_READ_8_cm
    { 659,	4,	1,	0,	1,	0,	0,	R600OpInfoBase + 457,	0,	0|(1ULL<<MCID::MayLoad), 0x1000ULL },  // VTX_READ_64_eg
    { 658,	4,	1,	0,	1,	0,	0,	R600OpInfoBase + 457,	0,	0|(1ULL<<MCID::MayLoad), 0x1000ULL },  // VTX_READ_64_cm
    { 657,	4,	1,	0,	1,	0,	0,	R600OpInfoBase + 453,	0,	0|(1ULL<<MCID::MayLoad), 0x1000ULL },  // VTX_READ_32_eg
    { 656,	4,	1,	0,	1,	0,	0,	R600OpInfoBase + 453,	0,	0|(1ULL<<MCID::MayLoad), 0x1000ULL },  // VTX_READ_32_cm
    { 655,	4,	1,	0,	1,	0,	0,	R600OpInfoBase + 449,	0,	0|(1ULL<<MCID::MayLoad), 0x1000ULL },  // VTX_READ_16_eg
    { 654,	4,	1,	0,	1,	0,	0,	R600OpInfoBase + 449,	0,	0|(1ULL<<MCID::MayLoad), 0x1000ULL },  // VTX_READ_16_cm
    { 653,	4,	1,	0,	1,	0,	0,	R600OpInfoBase + 445,	0,	0|(1ULL<<MCID::MayLoad), 0x1000ULL },  // VTX_READ_128_eg
    { 652,	4,	1,	0,	1,	0,	0,	R600OpInfoBase + 445,	0,	0|(1ULL<<MCID::MayLoad), 0x1000ULL },  // VTX_READ_128_cm
    { 651,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // UINT_TO_FLT_r600
    { 650,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // UINT_TO_FLT_eg
    { 649,	14,	1,	0,	3,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // TRUNC
    { 648,	4,	1,	0,	1,	0,	0,	R600OpInfoBase + 445,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x1000ULL },  // TEX_VTX_TEXBUF
    { 647,	4,	1,	0,	1,	0,	0,	R600OpInfoBase + 445,	0,	0, 0x1000ULL },  // TEX_VTX_CONSTBUF
    { 646,	19,	1,	0,	1,	0,	0,	R600OpInfoBase + 426,	0,	0, 0x2000ULL },  // TEX_SET_GRADIENTS_V
    { 645,	19,	1,	0,	1,	0,	0,	R600OpInfoBase + 426,	0,	0, 0x2000ULL },  // TEX_SET_GRADIENTS_H
    { 644,	19,	1,	0,	1,	0,	0,	R600OpInfoBase + 426,	0,	0, 0x2000ULL },  // TEX_SAMPLE_LB
    { 643,	19,	1,	0,	1,	0,	0,	R600OpInfoBase + 426,	0,	0, 0x2000ULL },  // TEX_SAMPLE_L
    { 642,	19,	1,	0,	1,	0,	0,	R600OpInfoBase + 426,	0,	0, 0x2000ULL },  // TEX_SAMPLE_G
    { 641,	19,	1,	0,	1,	0,	0,	R600OpInfoBase + 426,	0,	0, 0x2000ULL },  // TEX_SAMPLE_C_LB
    { 640,	19,	1,	0,	1,	0,	0,	R600OpInfoBase + 426,	0,	0, 0x2000ULL },  // TEX_SAMPLE_C_L
    { 639,	19,	1,	0,	1,	0,	0,	R600OpInfoBase + 426,	0,	0, 0x2000ULL },  // TEX_SAMPLE_C_G
    { 638,	19,	1,	0,	1,	0,	0,	R600OpInfoBase + 426,	0,	0, 0x2000ULL },  // TEX_SAMPLE_C
    { 637,	19,	1,	0,	1,	0,	0,	R600OpInfoBase + 426,	0,	0, 0x2000ULL },  // TEX_SAMPLE
    { 636,	19,	1,	0,	1,	0,	0,	R600OpInfoBase + 426,	0,	0, 0x2000ULL },  // TEX_LDPTR
    { 635,	19,	1,	0,	1,	0,	0,	R600OpInfoBase + 426,	0,	0, 0x2000ULL },  // TEX_LD
    { 634,	19,	1,	0,	1,	0,	0,	R600OpInfoBase + 426,	0,	0, 0x2000ULL },  // TEX_GET_TEXTURE_RESINFO
    { 633,	19,	1,	0,	1,	0,	0,	R600OpInfoBase + 426,	0,	0, 0x2000ULL },  // TEX_GET_GRADIENTS_V
    { 632,	19,	1,	0,	1,	0,	0,	R600OpInfoBase + 426,	0,	0, 0x2000ULL },  // TEX_GET_GRADIENTS_H
    { 631,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SUB_INT
    { 630,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SUBB_UINT
    { 629,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SNE
    { 628,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4610ULL },  // SIN_r700
    { 627,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4610ULL },  // SIN_r600
    { 626,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4610ULL },  // SIN_eg
    { 625,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4650ULL },  // SIN_cm
    { 624,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SGT
    { 623,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SGE
    { 622,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SETNE_INT
    { 621,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SETNE_DX10
    { 620,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SETGT_UINT
    { 619,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SETGT_INT
    { 618,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SETGT_DX10
    { 617,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SETGE_UINT
    { 616,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SETGE_INT
    { 615,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SETGE_DX10
    { 614,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SETE_INT
    { 613,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SETE_DX10
    { 612,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // SETE
    { 611,	14,	1,	0,	3,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // RNDNE
    { 610,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // RECIP_UINT_r600
    { 609,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // RECIP_UINT_eg
    { 608,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // RECIP_IEEE_r600
    { 607,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // RECIP_IEEE_eg
    { 606,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4640ULL },  // RECIP_IEEE_cm
    { 605,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // RECIP_CLAMPED_r600
    { 604,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // RECIP_CLAMPED_eg
    { 603,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4640ULL },  // RECIP_CLAMPED_cm
    { 602,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // RECIPSQRT_IEEE_r600
    { 601,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // RECIPSQRT_IEEE_eg
    { 600,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4640ULL },  // RECIPSQRT_IEEE_cm
    { 599,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // RECIPSQRT_CLAMPED_r600
    { 598,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // RECIPSQRT_CLAMPED_eg
    { 597,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4640ULL },  // RECIPSQRT_CLAMPED_cm
    { 596,	3,	0,	0,	1,	0,	0,	R600OpInfoBase + 423,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x20000ULL },  // RAT_WRITE_CACHELESS_64_eg
    { 595,	3,	0,	0,	1,	0,	0,	R600OpInfoBase + 420,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x20000ULL },  // RAT_WRITE_CACHELESS_32_eg
    { 594,	3,	0,	0,	1,	0,	0,	R600OpInfoBase + 417,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x20000ULL },  // RAT_WRITE_CACHELESS_128_eg
    { 593,	4,	0,	0,	1,	0,	0,	R600OpInfoBase + 413,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_STORE_TYPED_eg
    { 592,	4,	0,	0,	1,	0,	0,	R600OpInfoBase + 413,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_STORE_TYPED_cm
    { 591,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 411,	0,	0|(1ULL<<MCID::MayStore), 0x20000ULL },  // RAT_STORE_DWORD64
    { 590,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 409,	0,	0|(1ULL<<MCID::MayStore), 0x20000ULL },  // RAT_STORE_DWORD32
    { 589,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 407,	0,	0|(1ULL<<MCID::MayStore), 0x20000ULL },  // RAT_STORE_DWORD128
    { 588,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 407,	0,	0|(1ULL<<MCID::MayStore), 0x20000ULL },  // RAT_MSKOR
    { 587,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_XOR_RTN
    { 586,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_XOR_NORET
    { 585,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_XCHG_INT_RTN
    { 584,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_XCHG_INT_NORET
    { 583,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_SUB_RTN
    { 582,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_SUB_NORET
    { 581,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_RSUB_RTN
    { 580,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_RSUB_NORET
    { 579,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_OR_RTN
    { 578,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_OR_NORET
    { 577,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_MIN_UINT_RTN
    { 576,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_MIN_UINT_NORET
    { 575,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_MIN_INT_RTN
    { 574,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_MIN_INT_NORET
    { 573,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_MAX_UINT_RTN
    { 572,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_MAX_UINT_NORET
    { 571,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_MAX_INT_RTN
    { 570,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_MAX_INT_NORET
    { 569,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_INC_UINT_RTN
    { 568,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_INC_UINT_NORET
    { 567,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_DEC_UINT_RTN
    { 566,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_DEC_UINT_NORET
    { 565,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_CMPXCHG_INT_RTN
    { 564,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_CMPXCHG_INT_NORET
    { 563,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_AND_RTN
    { 562,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_AND_NORET
    { 561,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_ADD_RTN
    { 560,	3,	1,	0,	1,	0,	0,	R600OpInfoBase + 404,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // RAT_ATOMIC_ADD_NORET
    { 559,	9,	0,	0,	1,	0,	0,	R600OpInfoBase + 332,	0,	0|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // R600_ExportSwz
    { 558,	7,	0,	0,	1,	0,	0,	R600OpInfoBase + 325,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // R600_ExportBuf
    { 557,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // PRED_SETNE_INT
    { 556,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // PRED_SETNE
    { 555,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // PRED_SETGT_INT
    { 554,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // PRED_SETGT
    { 553,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // PRED_SETGE_INT
    { 552,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // PRED_SETGE
    { 551,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // PRED_SETE_INT
    { 550,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // PRED_SETE
    { 549,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 20,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // POP_R600
    { 548,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 20,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // POP_EG
    { 547,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PAD
    { 546,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // OR_INT
    { 545,	14,	1,	0,	3,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // NOT_INT
    { 544,	21,	1,	0,	2,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MUL_UINT24_eg
    { 543,	19,	1,	0,	3,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // MUL_LIT_r600
    { 542,	19,	1,	0,	3,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // MUL_LIT_eg
    { 541,	21,	1,	0,	2,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MUL_INT24_cm
    { 540,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MUL_IEEE
    { 539,	21,	1,	0,	4,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MULLO_UINT_r600
    { 538,	21,	1,	0,	4,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MULLO_UINT_eg
    { 537,	21,	1,	0,	4,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a40ULL },  // MULLO_UINT_cm
    { 536,	21,	1,	0,	4,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MULLO_INT_r600
    { 535,	21,	1,	0,	4,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MULLO_INT_eg
    { 534,	21,	1,	0,	4,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a40ULL },  // MULLO_INT_cm
    { 533,	21,	1,	0,	4,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MULHI_UINT_r600
    { 532,	21,	1,	0,	4,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MULHI_UINT_eg
    { 531,	21,	1,	0,	2,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a40ULL },  // MULHI_UINT_cm24
    { 530,	21,	1,	0,	4,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a40ULL },  // MULHI_UINT_cm
    { 529,	21,	1,	0,	2,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MULHI_UINT24_eg
    { 528,	21,	1,	0,	4,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MULHI_INT_r600
    { 527,	21,	1,	0,	4,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MULHI_INT_eg
    { 526,	21,	1,	0,	2,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a40ULL },  // MULHI_INT_cm24
    { 525,	21,	1,	0,	4,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a40ULL },  // MULHI_INT_cm
    { 524,	19,	1,	0,	3,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // MULADD_r600
    { 523,	19,	1,	0,	3,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // MULADD_eg
    { 522,	19,	1,	0,	2,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // MULADD_UINT24_eg
    { 521,	19,	1,	0,	2,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // MULADD_INT24_cm
    { 520,	19,	1,	0,	3,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // MULADD_IEEE_r600
    { 519,	19,	1,	0,	3,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // MULADD_IEEE_eg
    { 518,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MUL
    { 517,	14,	1,	0,	2,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x4600ULL },  // MOVA_INT_eg
    { 516,	14,	1,	0,	3,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // MOV
    { 515,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MIN_UINT
    { 514,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MIN_INT
    { 513,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MIN_DX10
    { 512,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MIN
    { 511,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MAX_UINT
    { 510,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MAX_INT
    { 509,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MAX_DX10
    { 508,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // MAX
    { 507,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // LSHR_r600
    { 506,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // LSHR_eg
    { 505,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // LSHL_r600
    { 504,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // LSHL_eg
    { 503,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LOOP_BREAK_R600
    { 502,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LOOP_BREAK_EG
    { 501,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // LOG_IEEE_r600
    { 500,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // LOG_IEEE_eg
    { 499,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4640ULL },  // LOG_IEEE_cm
    { 498,	14,	1,	0,	3,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // LOG_CLAMPED_r600
    { 497,	14,	1,	0,	3,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // LOG_CLAMPED_eg
    { 496,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 9,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LITERALS
    { 495,	10,	1,	0,	5,	0,	0,	R600OpInfoBase + 362,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0x14200ULL },  // LDS_XOR_RET
    { 494,	9,	0,	0,	5,	0,	0,	R600OpInfoBase + 353,	0,	0|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x14200ULL },  // LDS_XOR
    { 493,	10,	1,	0,	5,	0,	0,	R600OpInfoBase + 362,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0x14200ULL },  // LDS_WRXCHG_RET
    { 492,	9,	0,	0,	5,	0,	0,	R600OpInfoBase + 353,	0,	0|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x14200ULL },  // LDS_WRXCHG
    { 491,	9,	0,	0,	5,	0,	0,	R600OpInfoBase + 353,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Predicable), 0x14200ULL },  // LDS_WRITE
    { 490,	7,	1,	0,	5,	0,	0,	R600OpInfoBase + 372,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0xc200ULL },  // LDS_USHORT_READ_RET
    { 489,	7,	1,	0,	5,	0,	0,	R600OpInfoBase + 372,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0xc200ULL },  // LDS_UBYTE_READ_RET
    { 488,	10,	1,	0,	5,	0,	0,	R600OpInfoBase + 362,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0x14200ULL },  // LDS_SUB_RET
    { 487,	9,	0,	0,	5,	0,	0,	R600OpInfoBase + 353,	0,	0|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x14200ULL },  // LDS_SUB
    { 486,	9,	0,	0,	5,	0,	0,	R600OpInfoBase + 353,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Predicable), 0x14200ULL },  // LDS_SHORT_WRITE
    { 485,	7,	1,	0,	5,	0,	0,	R600OpInfoBase + 372,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0xc200ULL },  // LDS_SHORT_READ_RET
    { 484,	7,	1,	0,	5,	0,	0,	R600OpInfoBase + 372,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0xc200ULL },  // LDS_READ_RET
    { 483,	10,	1,	0,	5,	0,	0,	R600OpInfoBase + 362,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0x14200ULL },  // LDS_OR_RET
    { 482,	9,	0,	0,	5,	0,	0,	R600OpInfoBase + 353,	0,	0|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x14200ULL },  // LDS_OR
    { 481,	10,	1,	0,	5,	0,	0,	R600OpInfoBase + 362,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0x14200ULL },  // LDS_MIN_UINT_RET
    { 480,	9,	0,	0,	5,	0,	0,	R600OpInfoBase + 353,	0,	0|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x14200ULL },  // LDS_MIN_UINT
    { 479,	10,	1,	0,	5,	0,	0,	R600OpInfoBase + 362,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0x14200ULL },  // LDS_MIN_INT_RET
    { 478,	9,	0,	0,	5,	0,	0,	R600OpInfoBase + 353,	0,	0|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x14200ULL },  // LDS_MIN_INT
    { 477,	10,	1,	0,	5,	0,	0,	R600OpInfoBase + 362,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0x14200ULL },  // LDS_MAX_UINT_RET
    { 476,	9,	0,	0,	5,	0,	0,	R600OpInfoBase + 353,	0,	0|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x14200ULL },  // LDS_MAX_UINT
    { 475,	10,	1,	0,	5,	0,	0,	R600OpInfoBase + 362,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0x14200ULL },  // LDS_MAX_INT_RET
    { 474,	9,	0,	0,	5,	0,	0,	R600OpInfoBase + 353,	0,	0|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x14200ULL },  // LDS_MAX_INT
    { 473,	13,	1,	0,	5,	0,	0,	R600OpInfoBase + 391,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0x44200ULL },  // LDS_CMPST_RET
    { 472,	12,	0,	0,	5,	0,	0,	R600OpInfoBase + 379,	0,	0|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x44200ULL },  // LDS_CMPST
    { 471,	9,	0,	0,	5,	0,	0,	R600OpInfoBase + 353,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Predicable), 0x14200ULL },  // LDS_BYTE_WRITE
    { 470,	7,	1,	0,	5,	0,	0,	R600OpInfoBase + 372,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0xc200ULL },  // LDS_BYTE_READ_RET
    { 469,	10,	1,	0,	5,	0,	0,	R600OpInfoBase + 362,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0x14200ULL },  // LDS_AND_RET
    { 468,	9,	0,	0,	5,	0,	0,	R600OpInfoBase + 353,	0,	0|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x14200ULL },  // LDS_AND
    { 467,	10,	1,	0,	5,	0,	0,	R600OpInfoBase + 362,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UsesCustomInserter), 0x14200ULL },  // LDS_ADD_RET
    { 466,	9,	0,	0,	5,	0,	0,	R600OpInfoBase + 353,	0,	0|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x14200ULL },  // LDS_ADD
    { 465,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x4a00ULL },  // KILLGT
    { 464,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // INT_TO_FLT_r600
    { 463,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // INT_TO_FLT_eg
    { 462,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // INTERP_ZW
    { 461,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // INTERP_XY
    { 460,	2,	1,	0,	1,	0,	0,	R600OpInfoBase + 351,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // INTERP_VEC_LOAD
    { 459,	5,	2,	0,	1,	0,	0,	R600OpInfoBase + 346,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // INTERP_PAIR_ZW
    { 458,	5,	2,	0,	1,	0,	0,	R600OpInfoBase + 341,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // INTERP_PAIR_XY
    { 457,	14,	1,	0,	3,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // INTERP_LOAD_P0
    { 456,	0,	0,	0,	3,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x4000ULL },  // GROUP_BARRIER
    { 455,	14,	1,	0,	3,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // FRACT
    { 454,	19,	1,	0,	2,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // FMA_eg
    { 453,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // FLT_TO_UINT_r600
    { 452,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // FLT_TO_UINT_eg
    { 451,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // FLT_TO_INT_r600
    { 450,	14,	1,	0,	3,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // FLT_TO_INT_eg
    { 449,	14,	1,	0,	2,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // FLT32_TO_FLT16
    { 448,	14,	1,	0,	2,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // FLT16_TO_FLT32
    { 447,	14,	1,	0,	3,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // FLOOR
    { 446,	14,	1,	0,	2,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // FFBL_INT
    { 445,	14,	1,	0,	2,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // FFBH_UINT
    { 444,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FETCH_CLAUSE
    { 443,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // EXP_IEEE_r600
    { 442,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // EXP_IEEE_eg
    { 441,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4640ULL },  // EXP_IEEE_cm
    { 440,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // END_LOOP_R600
    { 439,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // END_LOOP_EG
    { 438,	9,	0,	0,	1,	0,	0,	R600OpInfoBase + 332,	0,	0|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // EG_ExportSwz
    { 437,	7,	0,	0,	1,	0,	0,	R600OpInfoBase + 325,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x20000ULL },  // EG_ExportBuf
    { 436,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // DOT4_r600
    { 435,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // DOT4_eg
    { 434,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // CUBE_r600_real
    { 433,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // CUBE_eg_real
    { 432,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4610ULL },  // COS_r700
    { 431,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4610ULL },  // COS_r600
    { 430,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4610ULL },  // COS_eg
    { 429,	14,	1,	0,	4,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4650ULL },  // COS_cm
    { 428,	19,	1,	0,	2,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // CNDGT_r600
    { 427,	19,	1,	0,	2,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // CNDGT_eg
    { 426,	19,	1,	0,	3,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // CNDGT_INT
    { 425,	19,	1,	0,	2,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // CNDGE_r600
    { 424,	19,	1,	0,	2,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // CNDGE_eg
    { 423,	19,	1,	0,	3,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // CNDGE_INT
    { 422,	19,	1,	0,	3,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // CNDE_r600
    { 421,	19,	1,	0,	3,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // CNDE_eg
    { 420,	19,	1,	0,	3,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // CNDE_INT
    { 419,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 20,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_VC_R600
    { 418,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 20,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_VC_EG
    { 417,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 20,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_TC_R600
    { 416,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 20,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_TC_EG
    { 415,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_PUSH_ELSE_R600
    { 414,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 20,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_PUSH_EG
    { 413,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 20,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_JUMP_R600
    { 412,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 20,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_JUMP_EG
    { 411,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_END_R600
    { 410,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_END_EG
    { 409,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_END_CM
    { 408,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 20,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_ELSE_R600
    { 407,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 20,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_ELSE_EG
    { 406,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_CONTINUE_R600
    { 405,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_CONTINUE_EG
    { 404,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_CALL_FS_R600
    { 403,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_CALL_FS_EG
    { 402,	9,	0,	0,	1,	0,	0,	R600OpInfoBase + 316,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_ALU_PUSH_BEFORE
    { 401,	9,	0,	0,	1,	0,	0,	R600OpInfoBase + 316,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_ALU_POP_AFTER
    { 400,	9,	0,	0,	1,	0,	0,	R600OpInfoBase + 316,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_ALU_ELSE_AFTER
    { 399,	9,	0,	0,	1,	0,	0,	R600OpInfoBase + 316,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_ALU_CONTINUE
    { 398,	9,	0,	0,	1,	0,	0,	R600OpInfoBase + 316,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_ALU_BREAK
    { 397,	9,	0,	0,	1,	0,	0,	R600OpInfoBase + 316,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CF_ALU
    { 396,	14,	1,	0,	3,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // CEIL
    { 395,	19,	1,	0,	2,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // BIT_ALIGN_INT_eg
    { 394,	21,	1,	0,	2,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // BFM_INT_eg
    { 393,	19,	1,	0,	2,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // BFI_INT_eg
    { 392,	19,	1,	0,	2,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // BFE_UINT_eg
    { 391,	19,	1,	0,	2,	0,	0,	R600OpInfoBase + 297,	0,	0|(1ULL<<MCID::Predicable), 0x4220ULL },  // BFE_INT_eg
    { 390,	14,	1,	0,	2,	0,	0,	R600OpInfoBase + 283,	0,	0|(1ULL<<MCID::Predicable), 0x4600ULL },  // BCNT_INT
    { 389,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // ASHR_r600
    { 388,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // ASHR_eg
    { 387,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // AND_INT
    { 386,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ALU_CLAUSE
    { 385,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // ADD_INT
    { 384,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // ADDC_UINT
    { 383,	21,	1,	0,	3,	0,	0,	R600OpInfoBase + 262,	0,	0|(1ULL<<MCID::Predicable), 0x4a00ULL },  // ADD
    { 382,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // WHILELOOP
    { 381,	7,	1,	0,	1,	0,	0,	R600OpInfoBase + 255,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x2000ULL },  // TXD_SHADOW
    { 380,	7,	1,	0,	1,	0,	0,	R600OpInfoBase + 255,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x2000ULL },  // TXD
    { 379,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic), 0x0ULL },  // RETURN
    { 378,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // RETDYN
    { 377,	4,	0,	0,	1,	0,	0,	R600OpInfoBase + 251,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x4000000000000000ULL },  // R600_RegisterStore
    { 376,	4,	1,	0,	1,	0,	0,	R600OpInfoBase + 251,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x8000000000000000ULL },  // R600_RegisterLoad
    { 375,	4,	1,	0,	3,	0,	0,	R600OpInfoBase + 247,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // R600_INSERT_ELT_V4
    { 374,	4,	1,	0,	3,	0,	0,	R600OpInfoBase + 243,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // R600_INSERT_ELT_V2
    { 373,	3,	1,	0,	3,	0,	0,	R600OpInfoBase + 240,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // R600_EXTRACT_ELT_V4
    { 372,	3,	1,	0,	3,	0,	0,	R600OpInfoBase + 237,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // R600_EXTRACT_ELT_V2
    { 371,	4,	1,	0,	1,	0,	0,	R600OpInfoBase + 233,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x180ULL },  // PRED_X
    { 370,	2,	1,	0,	1,	0,	0,	R600OpInfoBase + 156,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // MOV_IMM_I32
    { 369,	2,	1,	0,	1,	0,	0,	R600OpInfoBase + 156,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // MOV_IMM_GLOBAL_ADDR
    { 368,	2,	1,	0,	1,	0,	0,	R600OpInfoBase + 156,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // MOV_IMM_F32
    { 367,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MASK_WRITE
    { 366,	2,	0,	0,	3,	0,	0,	R600OpInfoBase + 231,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // JUMP_COND
    { 365,	1,	0,	0,	3,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // JUMP
    { 364,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // IF_PREDICATE_SET
    { 363,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // IF_LOGICALZ_i32
    { 362,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // IF_LOGICALZ_f32
    { 361,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // IF_LOGICALNZ_i32
    { 360,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // IF_LOGICALNZ_f32
    { 359,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 153,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // IFC_i32
    { 358,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 153,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // IFC_f32
    { 357,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // FUNC
    { 356,	2,	1,	0,	1,	0,	0,	R600OpInfoBase + 153,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // FNEG_R600
    { 355,	2,	1,	0,	1,	0,	0,	R600OpInfoBase + 153,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // FABS_R600
    { 354,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // ENDSWITCH
    { 353,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // ENDMAIN
    { 352,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // ENDLOOP
    { 351,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // ENDIF
    { 350,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // ENDFUNC
    { 349,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // END
    { 348,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // ELSE
    { 347,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // DUMMY_CHAIN
    { 346,	71,	1,	0,	3,	0,	0,	R600OpInfoBase + 160,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Predicable), 0x0ULL },  // DOT_4
    { 345,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // DEFAULT
    { 344,	2,	1,	0,	2,	0,	0,	R600OpInfoBase + 158,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // CUBE_r600_pseudo
    { 343,	2,	1,	0,	2,	0,	0,	R600OpInfoBase + 158,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // CUBE_eg_pseudo
    { 342,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // CONTINUE_LOGICALZ_i32
    { 341,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // CONTINUE_LOGICALZ_f32
    { 340,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // CONTINUE_LOGICALNZ_i32
    { 339,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // CONTINUE_LOGICALNZ_f32
    { 338,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 153,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // CONTINUEC_i32
    { 337,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 153,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // CONTINUEC_f32
    { 336,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // CONTINUE
    { 335,	2,	1,	0,	1,	0,	0,	R600OpInfoBase + 156,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // CONST_COPY
    { 334,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // BREAK_LOGICALZ_i32
    { 333,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // BREAK_LOGICALZ_f32
    { 332,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // BREAK_LOGICALNZ_i32
    { 331,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // BREAK_LOGICALNZ_f32
    { 330,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 153,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // BREAKC_i32
    { 329,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 153,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // BREAKC_f32
    { 328,	0,	0,	0,	1,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // BREAK
    { 327,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 151,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // BRANCH_COND_i32
    { 326,	2,	0,	0,	1,	0,	0,	R600OpInfoBase + 151,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // BRANCH_COND_f32
    { 325,	1,	0,	0,	1,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // BRANCH
    { 324,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UBFX
    { 323,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SBFX
    { 322,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_UMIN
    { 321,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_UMAX
    { 320,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_SMIN
    { 319,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_SMAX
    { 318,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_XOR
    { 317,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_OR
    { 316,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_AND
    { 315,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_MUL
    { 314,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_ADD
    { 313,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FMINIMUM
    { 312,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FMAXIMUM
    { 311,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FMIN
    { 310,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FMAX
    { 309,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FMUL
    { 308,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FADD
    { 307,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_SEQ_FMUL
    { 306,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_SEQ_FADD
    { 305,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_UBSANTRAP
    { 304,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_DEBUGTRAP
    { 303,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_TRAP
    { 302,	3,	0,	0,	0,	0,	0,	R600OpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_BZERO
    { 301,	4,	0,	0,	0,	0,	0,	R600OpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_MEMSET
    { 300,	4,	0,	0,	0,	0,	0,	R600OpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_MEMMOVE
    { 299,	3,	0,	0,	0,	0,	0,	R600OpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_MEMCPY_INLINE
    { 298,	4,	0,	0,	0,	0,	0,	R600OpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_MEMCPY
    { 297,	2,	0,	0,	0,	0,	0,	R600OpInfoBase + 141,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_WRITE_REGISTER
    { 296,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_READ_REGISTER
    { 295,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FLDEXP
    { 294,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FSQRT
    { 293,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FMA
    { 292,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FREM
    { 291,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FDIV
    { 290,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FMUL
    { 289,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FSUB
    { 288,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FADD
    { 287,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STACKRESTORE
    { 286,	1,	1,	0,	0,	0,	0,	R600OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STACKSAVE
    { 285,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_DYN_STACKALLOC
    { 284,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_JUMP_TABLE
    { 283,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_BLOCK_ADDR
    { 282,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ADDRSPACE_CAST
    { 281,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FNEARBYINT
    { 280,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FRINT
    { 279,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FFLOOR
    { 278,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSQRT
    { 277,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FTANH
    { 276,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSINH
    { 275,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCOSH
    { 274,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FATAN2
    { 273,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FATAN
    { 272,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FASIN
    { 271,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FACOS
    { 270,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FTAN
    { 269,	3,	2,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSINCOS
    { 268,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSIN
    { 267,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCOS
    { 266,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCEIL
    { 265,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_BITREVERSE
    { 264,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_BSWAP
    { 263,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTPOP
    { 262,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTLS
    { 261,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTLZ_ZERO_UNDEF
    { 260,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTLZ
    { 259,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTTZ_ZERO_UNDEF
    { 258,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTTZ
    { 257,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 137,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECTOR_COMPRESS
    { 256,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_STEP_VECTOR
    { 255,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SPLAT_VECTOR
    { 254,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 133,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SHUFFLE_VECTOR
    { 253,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_EXTRACT_VECTOR_ELT
    { 252,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 126,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INSERT_VECTOR_ELT
    { 251,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_EXTRACT_SUBVECTOR
    { 250,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INSERT_SUBVECTOR
    { 249,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VSCALE
    { 248,	3,	0,	0,	0,	0,	0,	R600OpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x0ULL },  // G_BRJT
    { 247,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x0ULL },  // G_BR
    { 246,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_LLROUND
    { 245,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_LROUND
    { 244,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ABS
    { 243,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMAX
    { 242,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMIN
    { 241,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMAX
    { 240,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMIN
    { 239,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_PTRMASK
    { 238,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_PTR_ADD
    { 237,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_SET_ROUNDING
    { 236,	1,	1,	0,	0,	0,	0,	R600OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_GET_ROUNDING
    { 235,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_RESET_FPMODE
    { 234,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_SET_FPMODE
    { 233,	1,	1,	0,	0,	0,	0,	R600OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_GET_FPMODE
    { 232,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_RESET_FPENV
    { 231,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_SET_FPENV
    { 230,	1,	1,	0,	0,	0,	0,	R600OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_GET_FPENV
    { 229,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMAXIMUMNUM
    { 228,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMINIMUMNUM
    { 227,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMAXIMUM
    { 226,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMINIMUM
    { 225,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMAXNUM_IEEE
    { 224,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMINNUM_IEEE
    { 223,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMAXNUM
    { 222,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMINNUM
    { 221,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCANONICALIZE
    { 220,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_IS_FPCLASS
    { 219,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCOPYSIGN
    { 218,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FABS
    { 217,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPTOUI_SAT
    { 216,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPTOSI_SAT
    { 215,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UITOFP
    { 214,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SITOFP
    { 213,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPTOUI
    { 212,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPTOSI
    { 211,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPTRUNC
    { 210,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPEXT
    { 209,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FNEG
    { 208,	3,	2,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FFREXP
    { 207,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FLDEXP
    { 206,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FLOG10
    { 205,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FLOG2
    { 204,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FLOG
    { 203,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FEXP10
    { 202,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FEXP2
    { 201,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FEXP
    { 200,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPOWI
    { 199,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPOW
    { 198,	3,	2,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FMODF
    { 197,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FREM
    { 196,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FDIV
    { 195,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FMAD
    { 194,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FMA
    { 193,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMUL
    { 192,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSUB
    { 191,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FADD
    { 190,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UDIVFIXSAT
    { 189,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SDIVFIXSAT
    { 188,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UDIVFIX
    { 187,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SDIVFIX
    { 186,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMULFIXSAT
    { 185,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMULFIXSAT
    { 184,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMULFIX
    { 183,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMULFIX
    { 182,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SSHLSAT
    { 181,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_USHLSAT
    { 180,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SSUBSAT
    { 179,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_USUBSAT
    { 178,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SADDSAT
    { 177,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UADDSAT
    { 176,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMULH
    { 175,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMULH
    { 174,	4,	2,	0,	0,	0,	0,	R600OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMULO
    { 173,	4,	2,	0,	0,	0,	0,	R600OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMULO
    { 172,	5,	2,	0,	0,	0,	0,	R600OpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SSUBE
    { 171,	4,	2,	0,	0,	0,	0,	R600OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SSUBO
    { 170,	5,	2,	0,	0,	0,	0,	R600OpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SADDE
    { 169,	4,	2,	0,	0,	0,	0,	R600OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SADDO
    { 168,	5,	2,	0,	0,	0,	0,	R600OpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_USUBE
    { 167,	4,	2,	0,	0,	0,	0,	R600OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_USUBO
    { 166,	5,	2,	0,	0,	0,	0,	R600OpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UADDE
    { 165,	4,	2,	0,	0,	0,	0,	R600OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UADDO
    { 164,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SELECT
    { 163,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UCMP
    { 162,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SCMP
    { 161,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCMP
    { 160,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ICMP
    { 159,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ROTL
    { 158,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ROTR
    { 157,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSHR
    { 156,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSHL
    { 155,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ASHR
    { 154,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_LSHR
    { 153,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SHL
    { 152,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ZEXT
    { 151,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SEXT_INREG
    { 150,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SEXT
    { 149,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_VAARG
    { 148,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_VASTART
    { 147,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCONSTANT
    { 146,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CONSTANT
    { 145,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_TRUNC_USAT_U
    { 144,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_TRUNC_SSAT_U
    { 143,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_TRUNC_SSAT_S
    { 142,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_TRUNC
    { 141,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ANYEXT
    { 140,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS
    { 139,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT
    { 138,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_INTRINSIC_W_SIDE_EFFECTS
    { 137,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_INTRINSIC
    { 136,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // G_INVOKE_REGION_START
    { 135,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x0ULL },  // G_BRINDIRECT
    { 134,	2,	0,	0,	0,	0,	0,	R600OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x0ULL },  // G_BRCOND
    { 133,	4,	0,	0,	0,	0,	0,	R600OpInfoBase + 93,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_PREFETCH
    { 132,	2,	0,	0,	0,	0,	0,	R600OpInfoBase + 20,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_FENCE
    { 131,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_USUB_SAT
    { 130,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_USUB_COND
    { 129,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_UDEC_WRAP
    { 128,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_UINC_WRAP
    { 127,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMINIMUMNUM
    { 126,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMAXIMUMNUM
    { 125,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMINIMUM
    { 124,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMAXIMUM
    { 123,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMIN
    { 122,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMAX
    { 121,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FSUB
    { 120,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FADD
    { 119,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_UMIN
    { 118,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_UMAX
    { 117,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_MIN
    { 116,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_MAX
    { 115,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_XOR
    { 114,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_OR
    { 113,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_NAND
    { 112,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_AND
    { 111,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_SUB
    { 110,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_ADD
    { 109,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_XCHG
    { 108,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMIC_CMPXCHG
    { 107,	5,	2,	0,	0,	0,	0,	R600OpInfoBase + 81,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMIC_CMPXCHG_WITH_SUCCESS
    { 106,	5,	1,	0,	0,	0,	0,	R600OpInfoBase + 76,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_INDEXED_STORE
    { 105,	2,	0,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_STORE
    { 104,	5,	2,	0,	0,	0,	0,	R600OpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_INDEXED_ZEXTLOAD
    { 103,	5,	2,	0,	0,	0,	0,	R600OpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_INDEXED_SEXTLOAD
    { 102,	5,	2,	0,	0,	0,	0,	R600OpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_INDEXED_LOAD
    { 101,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_ZEXTLOAD
    { 100,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_SEXTLOAD
    { 99,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_LOAD
    { 98,	1,	1,	0,	0,	0,	0,	R600OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_READSTEADYCOUNTER
    { 97,	1,	1,	0,	0,	0,	0,	R600OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_READCYCLECOUNTER
    { 96,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_ROUNDEVEN
    { 95,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_LLRINT
    { 94,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_LRINT
    { 93,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_ROUND
    { 92,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_TRUNC
    { 91,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_FPTRUNC_ROUND
    { 90,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CONSTANT_FOLD_BARRIER
    { 89,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FREEZE
    { 88,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_BITCAST
    { 87,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTTOPTR
    { 86,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_PTRTOINT
    { 85,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_CONCAT_VECTORS
    { 84,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_BUILD_VECTOR_TRUNC
    { 83,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_BUILD_VECTOR
    { 82,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_MERGE_VALUES
    { 81,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INSERT
    { 80,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_UNMERGE_VALUES
    { 79,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_EXTRACT
    { 78,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CONSTANT_POOL
    { 77,	5,	1,	0,	0,	0,	0,	R600OpInfoBase + 52,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_PTRAUTH_GLOBAL_VALUE
    { 76,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_GLOBAL_VALUE
    { 75,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FRAME_INDEX
    { 74,	1,	1,	0,	0,	0,	0,	R600OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_PHI
    { 73,	1,	1,	0,	0,	0,	0,	R600OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_IMPLICIT_DEF
    { 72,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SAVGCEIL
    { 71,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SAVGFLOOR
    { 70,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UAVGCEIL
    { 69,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UAVGFLOOR
    { 68,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_ABDU
    { 67,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_ABDS
    { 66,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_XOR
    { 65,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_OR
    { 64,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_AND
    { 63,	4,	2,	0,	0,	0,	0,	R600OpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UDIVREM
    { 62,	4,	2,	0,	0,	0,	0,	R600OpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SDIVREM
    { 61,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UREM
    { 60,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SREM
    { 59,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UDIV
    { 58,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SDIV
    { 57,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_MUL
    { 56,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SUB
    { 55,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_ADD
    { 54,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ASSERT_ALIGN
    { 53,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ASSERT_ZEXT
    { 52,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ASSERT_SEXT
    { 51,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_GLUE
    { 50,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_LOOP
    { 49,	1,	1,	0,	0,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ANCHOR
    { 48,	1,	1,	0,	0,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ENTRY
    { 47,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RELOC_NONE
    { 46,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta), 0x0ULL },  // JUMP_TABLE_DEBUG_INFO
    { 45,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MEMBARRIER
    { 44,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // FAKE_USE
    { 43,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ICALL_BRANCH_FUNNEL
    { 42,	3,	0,	0,	0,	0,	0,	R600OpInfoBase + 36,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // anonymous_14625
    { 41,	2,	0,	0,	0,	0,	0,	R600OpInfoBase + 34,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // anonymous_14624
    { 40,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHABLE_TAIL_CALL
    { 39,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHABLE_FUNCTION_EXIT
    { 38,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHABLE_RET
    { 37,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHABLE_FUNCTION_ENTER
    { 36,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHABLE_OP
    { 35,	1,	1,	0,	0,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FAULTING_OP
    { 34,	2,	0,	0,	0,	0,	0,	R600OpInfoBase + 32,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // LOCAL_ESCAPE
    { 33,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STATEPOINT
    { 32,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 29,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // anonymous_14623
    { 31,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PREALLOCATED_SETUP
    { 30,	1,	1,	0,	0,	0,	0,	R600OpInfoBase + 28,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable), 0x0ULL },  // anonymous_14350
    { 29,	6,	1,	0,	0,	0,	0,	R600OpInfoBase + 22,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHPOINT
    { 28,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FENTRY_CALL
    { 27,	2,	0,	0,	0,	0,	0,	R600OpInfoBase + 20,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STACKMAP
    { 26,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 18,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta), 0x0ULL },  // ARITH_FENCE
    { 25,	4,	0,	0,	0,	0,	0,	R600OpInfoBase + 14,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PSEUDO_PROBE
    { 24,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta), 0x0ULL },  // LIFETIME_END
    { 23,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta), 0x0ULL },  // LIFETIME_START
    { 22,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // BUNDLE
    { 21,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 11,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // COPY_LANEMASK
    { 20,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // COPY
    { 19,	2,	1,	0,	0,	0,	0,	R600OpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // REG_SEQUENCE
    { 18,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta), 0x0ULL },  // DBG_LABEL
    { 17,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // DBG_PHI
    { 16,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // DBG_INSTR_REF
    { 15,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // DBG_VALUE_LIST
    { 14,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // DBG_VALUE
    { 13,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // COPY_TO_REGCLASS
    { 12,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // SUBREG_TO_REG
    { 11,	1,	1,	0,	0,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // INIT_UNDEF
    { 10,	1,	1,	0,	0,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // IMPLICIT_DEF
    { 9,	4,	1,	0,	0,	0,	0,	R600OpInfoBase + 5,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // INSERT_SUBREG
    { 8,	3,	1,	0,	0,	0,	0,	R600OpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // EXTRACT_SUBREG
    { 7,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // KILL
    { 6,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::NotDuplicable), 0x0ULL },  // ANNOTATION_LABEL
    { 5,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable), 0x0ULL },  // GC_LABEL
    { 4,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable), 0x0ULL },  // EH_LABEL
    { 3,	1,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable), 0x0ULL },  // CFI_INSTRUCTION
    { 2,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // INLINEASM_BR
    { 1,	0,	0,	0,	0,	0,	0,	R600OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // INLINEASM
    { 0,	1,	1,	0,	0,	0,	0,	R600OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // PHI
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
    /* 28 */ { R600::R600_AddrRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 29 */ { R600::R600_AddrRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 32 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 34 */ { R600::R600_AddrRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 36 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_AddrRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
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
    /* 151 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 153 */ { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 155 */ { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 156 */ { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 158 */ { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 160 */ { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_PredicateRegClassID, 0|(1<<MCOI::Predicate), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_TReg32_YRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_TReg32_YRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_PredicateRegClassID, 0|(1<<MCOI::Predicate), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_TReg32_ZRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_TReg32_ZRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_PredicateRegClassID, 0|(1<<MCOI::Predicate), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_TReg32_WRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_TReg32_WRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_PredicateRegClassID, 0|(1<<MCOI::Predicate), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 231 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_Predicate_BitRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 233 */ { R600::R600_Predicate_BitRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 237 */ { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg64VerticalRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 240 */ { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg128VerticalRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 243 */ { R600::R600_Reg64VerticalRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg64VerticalRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 247 */ { R600::R600_Reg128VerticalRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg128VerticalRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 251 */ { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 255 */ { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 262 */ { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_PredicateRegClassID, 0|(1<<MCOI::Predicate), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 283 */ { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_PredicateRegClassID, 0|(1<<MCOI::Predicate), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 297 */ { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_PredicateRegClassID, 0|(1<<MCOI::Predicate), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 316 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 325 */ { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 332 */ { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 341 */ { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_TReg32_YRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { R600::R600_TReg32_YRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 346 */ { R600::R600_TReg32_ZRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_TReg32_WRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { R600::R600_TReg32_YRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 351 */ { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 353 */ { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_PredicateRegClassID, 0|(1<<MCOI::Predicate), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 362 */ { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_PredicateRegClassID, 0|(1<<MCOI::Predicate), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 372 */ { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_PredicateRegClassID, 0|(1<<MCOI::Predicate), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 379 */ { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_PredicateRegClassID, 0|(1<<MCOI::Predicate), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 391 */ { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_Reg32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { R600::R600_PredicateRegClassID, 0|(1<<MCOI::Predicate), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 404 */ { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 407 */ { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 409 */ { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 411 */ { R600::R600_Reg64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 413 */ { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 417 */ { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 420 */ { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 423 */ { R600::R600_Reg64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 426 */ { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 445 */ { R600::R600_Reg128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 449 */ { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 453 */ { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_UNKNOWN, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 457 */ { R600::R600_Reg64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { R600::R600_TReg32_XRegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
  }
};


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
extern const char R600InstrNameData[] = {
  /* 0 */ "CF_TC_R600\000"
  /* 11 */ "CF_VC_R600\000"
  /* 22 */ "CF_END_R600\000"
  /* 34 */ "CF_ELSE_R600\000"
  /* 47 */ "CF_PUSH_ELSE_R600\000"
  /* 65 */ "CF_CONTINUE_R600\000"
  /* 82 */ "FNEG_R600\000"
  /* 92 */ "LOOP_BREAK_R600\000"
  /* 108 */ "CF_JUMP_R600\000"
  /* 121 */ "END_LOOP_R600\000"
  /* 135 */ "WHILE_LOOP_R600\000"
  /* 151 */ "POP_R600\000"
  /* 160 */ "FABS_R600\000"
  /* 170 */ "CF_CALL_FS_R600\000"
  /* 186 */ "DOT4_r600\000"
  /* 196 */ "MULADD_r600\000"
  /* 208 */ "LOG_CLAMPED_r600\000"
  /* 225 */ "RECIP_CLAMPED_r600\000"
  /* 244 */ "RECIPSQRT_CLAMPED_r600\000"
  /* 267 */ "CNDE_r600\000"
  /* 277 */ "MULADD_IEEE_r600\000"
  /* 294 */ "LOG_IEEE_r600\000"
  /* 308 */ "RECIP_IEEE_r600\000"
  /* 324 */ "EXP_IEEE_r600\000"
  /* 338 */ "RECIPSQRT_IEEE_r600\000"
  /* 358 */ "CNDGE_r600\000"
  /* 369 */ "LSHL_r600\000"
  /* 379 */ "SIN_r600\000"
  /* 388 */ "ASHR_r600\000"
  /* 398 */ "LSHR_r600\000"
  /* 408 */ "COS_r600\000"
  /* 417 */ "CNDGT_r600\000"
  /* 428 */ "MUL_LIT_r600\000"
  /* 441 */ "UINT_TO_FLT_r600\000"
  /* 458 */ "MULHI_UINT_r600\000"
  /* 474 */ "MULLO_UINT_r600\000"
  /* 490 */ "FLT_TO_UINT_r600\000"
  /* 507 */ "RECIP_UINT_r600\000"
  /* 523 */ "MULHI_INT_r600\000"
  /* 538 */ "MULLO_INT_r600\000"
  /* 553 */ "FLT_TO_INT_r600\000"
  /* 569 */ "SIN_r700\000"
  /* 578 */ "COS_r700\000"
  /* 587 */ "G_FLOG10\000"
  /* 596 */ "G_FEXP10\000"
  /* 605 */ "SETGE_DX10\000"
  /* 616 */ "SETNE_DX10\000"
  /* 627 */ "SETE_DX10\000"
  /* 637 */ "MIN_DX10\000"
  /* 646 */ "SETGT_DX10\000"
  /* 657 */ "MAX_DX10\000"
  /* 666 */ "INTERP_LOAD_P0\000"
  /* 681 */ "RAT_STORE_DWORD32\000"
  /* 699 */ "MOV_IMM_F32\000"
  /* 711 */ "MOV_IMM_I32\000"
  /* 723 */ "FLT16_TO_FLT32\000"
  /* 738 */ "CONTINUEC_f32\000"
  /* 752 */ "IFC_f32\000"
  /* 760 */ "BREAKC_f32\000"
  /* 771 */ "BRANCH_COND_f32\000"
  /* 787 */ "CONTINUE_LOGICALZ_f32\000"
  /* 809 */ "IF_LOGICALZ_f32\000"
  /* 825 */ "BREAK_LOGICALZ_f32\000"
  /* 844 */ "CONTINUE_LOGICALNZ_f32\000"
  /* 867 */ "IF_LOGICALNZ_f32\000"
  /* 884 */ "BREAK_LOGICALNZ_f32\000"
  /* 904 */ "CONTINUEC_i32\000"
  /* 918 */ "IFC_i32\000"
  /* 926 */ "BREAKC_i32\000"
  /* 937 */ "BRANCH_COND_i32\000"
  /* 953 */ "CONTINUE_LOGICALZ_i32\000"
  /* 975 */ "IF_LOGICALZ_i32\000"
  /* 991 */ "BREAK_LOGICALZ_i32\000"
  /* 1010 */ "CONTINUE_LOGICALNZ_i32\000"
  /* 1033 */ "IF_LOGICALNZ_i32\000"
  /* 1050 */ "BREAK_LOGICALNZ_i32\000"
  /* 1070 */ "G_FLOG2\000"
  /* 1078 */ "G_FATAN2\000"
  /* 1087 */ "G_FEXP2\000"
  /* 1095 */ "R600_EXTRACT_ELT_V2\000"
  /* 1115 */ "R600_INSERT_ELT_V2\000"
  /* 1134 */ "MULHI_UINT_cm24\000"
  /* 1150 */ "MULHI_INT_cm24\000"
  /* 1165 */ "RAT_STORE_DWORD64\000"
  /* 1183 */ "R600_EXTRACT_ELT_V4\000"
  /* 1203 */ "R600_INSERT_ELT_V4\000"
  /* 1222 */ "DOT_4\000"
  /* 1228 */ "FLT32_TO_FLT16\000"
  /* 1243 */ "RAT_STORE_DWORD128\000"
  /* 1262 */ "G_FMA\000"
  /* 1268 */ "G_STRICT_FMA\000"
  /* 1281 */ "TEX_SAMPLE_C_LB\000"
  /* 1297 */ "TEX_SAMPLE_LB\000"
  /* 1311 */ "G_FSUB\000"
  /* 1318 */ "G_STRICT_FSUB\000"
  /* 1332 */ "G_ATOMICRMW_FSUB\000"
  /* 1349 */ "G_SUB\000"
  /* 1355 */ "LDS_SUB\000"
  /* 1363 */ "G_ATOMICRMW_SUB\000"
  /* 1379 */ "G_INTRINSIC\000"
  /* 1391 */ "ENDFUNC\000"
  /* 1399 */ "G_FPTRUNC\000"
  /* 1409 */ "G_INTRINSIC_TRUNC\000"
  /* 1427 */ "G_TRUNC\000"
  /* 1435 */ "G_BUILD_VECTOR_TRUNC\000"
  /* 1456 */ "G_DYN_STACKALLOC\000"
  /* 1473 */ "TEX_SAMPLE_C\000"
  /* 1486 */ "G_FMAD\000"
  /* 1493 */ "G_INDEXED_SEXTLOAD\000"
  /* 1512 */ "G_SEXTLOAD\000"
  /* 1523 */ "G_INDEXED_ZEXTLOAD\000"
  /* 1542 */ "G_ZEXTLOAD\000"
  /* 1553 */ "INTERP_VEC_LOAD\000"
  /* 1569 */ "G_INDEXED_LOAD\000"
  /* 1584 */ "G_LOAD\000"
  /* 1591 */ "PAD\000"
  /* 1595 */ "G_VECREDUCE_FADD\000"
  /* 1612 */ "G_FADD\000"
  /* 1619 */ "G_VECREDUCE_SEQ_FADD\000"
  /* 1640 */ "G_STRICT_FADD\000"
  /* 1654 */ "G_ATOMICRMW_FADD\000"
  /* 1671 */ "G_VECREDUCE_ADD\000"
  /* 1687 */ "G_ADD\000"
  /* 1693 */ "G_PTR_ADD\000"
  /* 1703 */ "LDS_ADD\000"
  /* 1711 */ "G_ATOMICRMW_ADD\000"
  /* 1727 */ "TEX_LD\000"
  /* 1734 */ "G_ATOMICRMW_NAND\000"
  /* 1751 */ "G_VECREDUCE_AND\000"
  /* 1767 */ "G_AND\000"
  /* 1773 */ "LDS_AND\000"
  /* 1781 */ "G_ATOMICRMW_AND\000"
  /* 1797 */ "LIFETIME_END\000"
  /* 1810 */ "G_BRCOND\000"
  /* 1819 */ "G_ATOMICRMW_USUB_COND\000"
  /* 1841 */ "JUMP_COND\000"
  /* 1851 */ "G_LLROUND\000"
  /* 1861 */ "G_LROUND\000"
  /* 1870 */ "G_INTRINSIC_ROUND\000"
  /* 1888 */ "G_INTRINSIC_FPTRUNC_ROUND\000"
  /* 1914 */ "LOAD_STACK_GUARD\000"
  /* 1931 */ "TXD\000"
  /* 1935 */ "PSEUDO_PROBE\000"
  /* 1948 */ "G_SSUBE\000"
  /* 1956 */ "G_USUBE\000"
  /* 1964 */ "G_FENCE\000"
  /* 1972 */ "ARITH_FENCE\000"
  /* 1984 */ "REG_SEQUENCE\000"
  /* 1997 */ "G_SADDE\000"
  /* 2005 */ "G_UADDE\000"
  /* 2013 */ "G_GET_FPMODE\000"
  /* 2026 */ "G_RESET_FPMODE\000"
  /* 2041 */ "G_SET_FPMODE\000"
  /* 2054 */ "MUL_IEEE\000"
  /* 2063 */ "G_FMINNUM_IEEE\000"
  /* 2078 */ "G_FMAXNUM_IEEE\000"
  /* 2093 */ "SGE\000"
  /* 2097 */ "PRED_SETGE\000"
  /* 2108 */ "G_VSCALE\000"
  /* 2117 */ "G_JUMP_TABLE\000"
  /* 2130 */ "BUNDLE\000"
  /* 2137 */ "TEX_SAMPLE\000"
  /* 2148 */ "RNDNE\000"
  /* 2154 */ "G_MEMCPY_INLINE\000"
  /* 2170 */ "RELOC_NONE\000"
  /* 2181 */ "SNE\000"
  /* 2185 */ "PRED_SETNE\000"
  /* 2196 */ "LOCAL_ESCAPE\000"
  /* 2209 */ "CF_ALU_PUSH_BEFORE\000"
  /* 2228 */ "G_STACKRESTORE\000"
  /* 2243 */ "G_INDEXED_STORE\000"
  /* 2259 */ "G_STORE\000"
  /* 2267 */ "ELSE\000"
  /* 2272 */ "G_BITREVERSE\000"
  /* 2285 */ "FETCH_CLAUSE\000"
  /* 2298 */ "ALU_CLAUSE\000"
  /* 2309 */ "FAKE_USE\000"
  /* 2318 */ "PRED_SETE\000"
  /* 2328 */ "LDS_BYTE_WRITE\000"
  /* 2343 */ "MASK_WRITE\000"
  /* 2354 */ "LDS_WRITE\000"
  /* 2364 */ "LDS_SHORT_WRITE\000"
  /* 2380 */ "DBG_VALUE\000"
  /* 2390 */ "G_GLOBAL_VALUE\000"
  /* 2405 */ "G_PTRAUTH_GLOBAL_VALUE\000"
  /* 2428 */ "CONVERGENCECTRL_GLUE\000"
  /* 2449 */ "CF_ALU_CONTINUE\000"
  /* 2465 */ "G_STACKSAVE\000"
  /* 2477 */ "G_MEMMOVE\000"
  /* 2487 */ "G_FREEZE\000"
  /* 2496 */ "G_FCANONICALIZE\000"
  /* 2512 */ "G_FMODF\000"
  /* 2520 */ "G_CTLZ_ZERO_UNDEF\000"
  /* 2538 */ "G_CTTZ_ZERO_UNDEF\000"
  /* 2556 */ "INIT_UNDEF\000"
  /* 2567 */ "G_IMPLICIT_DEF\000"
  /* 2582 */ "DBG_INSTR_REF\000"
  /* 2596 */ "ENDIF\000"
  /* 2602 */ "TEX_VTX_CONSTBUF\000"
  /* 2619 */ "TEX_VTX_TEXBUF\000"
  /* 2634 */ "G_FNEG\000"
  /* 2641 */ "EXTRACT_SUBREG\000"
  /* 2656 */ "INSERT_SUBREG\000"
  /* 2670 */ "G_SEXT_INREG\000"
  /* 2683 */ "SUBREG_TO_REG\000"
  /* 2697 */ "CF_TC_EG\000"
  /* 2706 */ "CF_VC_EG\000"
  /* 2715 */ "CF_END_EG\000"
  /* 2725 */ "CF_ELSE_EG\000"
  /* 2736 */ "CF_CONTINUE_EG\000"
  /* 2751 */ "CF_PUSH_EG\000"
  /* 2762 */ "LOOP_BREAK_EG\000"
  /* 2776 */ "CF_JUMP_EG\000"
  /* 2787 */ "END_LOOP_EG\000"
  /* 2799 */ "WHILE_LOOP_EG\000"
  /* 2813 */ "POP_EG\000"
  /* 2820 */ "CF_CALL_FS_EG\000"
  /* 2834 */ "G_ATOMIC_CMPXCHG\000"
  /* 2851 */ "LDS_WRXCHG\000"
  /* 2862 */ "G_ATOMICRMW_XCHG\000"
  /* 2879 */ "G_GET_ROUNDING\000"
  /* 2894 */ "G_SET_ROUNDING\000"
  /* 2909 */ "G_FLOG\000"
  /* 2916 */ "G_VAARG\000"
  /* 2924 */ "PREALLOCATED_ARG\000"
  /* 2941 */ "TEX_SAMPLE_C_G\000"
  /* 2956 */ "TEX_SAMPLE_G\000"
  /* 2969 */ "BRANCH\000"
  /* 2976 */ "G_PREFETCH\000"
  /* 2987 */ "ENDSWITCH\000"
  /* 2997 */ "G_SMULH\000"
  /* 3005 */ "G_UMULH\000"
  /* 3013 */ "G_FTANH\000"
  /* 3021 */ "G_FSINH\000"
  /* 3029 */ "G_FCOSH\000"
  /* 3037 */ "TEX_GET_GRADIENTS_H\000"
  /* 3057 */ "TEX_SET_GRADIENTS_H\000"
  /* 3077 */ "DBG_PHI\000"
  /* 3085 */ "G_FPTOSI\000"
  /* 3094 */ "G_FPTOUI\000"
  /* 3103 */ "G_FPOWI\000"
  /* 3111 */ "CF_ALU_BREAK\000"
  /* 3124 */ "COPY_LANEMASK\000"
  /* 3138 */ "G_PTRMASK\000"
  /* 3148 */ "GC_LABEL\000"
  /* 3157 */ "DBG_LABEL\000"
  /* 3167 */ "EH_LABEL\000"
  /* 3176 */ "ANNOTATION_LABEL\000"
  /* 3193 */ "ICALL_BRANCH_FUNNEL\000"
  /* 3213 */ "G_FSHL\000"
  /* 3220 */ "G_SHL\000"
  /* 3226 */ "G_FCEIL\000"
  /* 3234 */ "G_SAVGCEIL\000"
  /* 3245 */ "G_UAVGCEIL\000"
  /* 3256 */ "PATCHABLE_TAIL_CALL\000"
  /* 3276 */ "PATCHABLE_TYPED_EVENT_CALL\000"
  /* 3303 */ "PATCHABLE_EVENT_CALL\000"
  /* 3324 */ "FENTRY_CALL\000"
  /* 3336 */ "KILL\000"
  /* 3341 */ "G_CONSTANT_POOL\000"
  /* 3357 */ "G_ROTL\000"
  /* 3364 */ "G_VECREDUCE_FMUL\000"
  /* 3381 */ "G_FMUL\000"
  /* 3388 */ "G_VECREDUCE_SEQ_FMUL\000"
  /* 3409 */ "G_STRICT_FMUL\000"
  /* 3423 */ "G_VECREDUCE_MUL\000"
  /* 3439 */ "G_MUL\000"
  /* 3445 */ "TEX_SAMPLE_C_L\000"
  /* 3460 */ "TEX_SAMPLE_L\000"
  /* 3473 */ "CF_END_CM\000"
  /* 3483 */ "G_FREM\000"
  /* 3490 */ "G_STRICT_FREM\000"
  /* 3504 */ "G_SREM\000"
  /* 3511 */ "G_UREM\000"
  /* 3518 */ "G_SDIVREM\000"
  /* 3528 */ "G_UDIVREM\000"
  /* 3538 */ "INLINEASM\000"
  /* 3548 */ "G_VECREDUCE_FMINIMUM\000"
  /* 3569 */ "G_FMINIMUM\000"
  /* 3580 */ "G_ATOMICRMW_FMINIMUM\000"
  /* 3601 */ "G_VECREDUCE_FMAXIMUM\000"
  /* 3622 */ "G_FMAXIMUM\000"
  /* 3633 */ "G_ATOMICRMW_FMAXIMUM\000"
  /* 3654 */ "G_FMINIMUMNUM\000"
  /* 3668 */ "G_ATOMICRMW_FMINIMUMNUM\000"
  /* 3692 */ "G_FMAXIMUMNUM\000"
  /* 3706 */ "G_ATOMICRMW_FMAXIMUMNUM\000"
  /* 3730 */ "G_FMINNUM\000"
  /* 3740 */ "G_FMAXNUM\000"
  /* 3750 */ "G_FATAN\000"
  /* 3758 */ "G_FTAN\000"
  /* 3765 */ "G_INTRINSIC_ROUNDEVEN\000"
  /* 3787 */ "G_ASSERT_ALIGN\000"
  /* 3802 */ "G_FCOPYSIGN\000"
  /* 3814 */ "DUMMY_CHAIN\000"
  /* 3826 */ "ENDMAIN\000"
  /* 3834 */ "G_VECREDUCE_FMIN\000"
  /* 3851 */ "G_ATOMICRMW_FMIN\000"
  /* 3868 */ "G_VECREDUCE_SMIN\000"
  /* 3885 */ "G_SMIN\000"
  /* 3892 */ "G_VECREDUCE_UMIN\000"
  /* 3909 */ "G_UMIN\000"
  /* 3916 */ "G_ATOMICRMW_UMIN\000"
  /* 3933 */ "G_ATOMICRMW_MIN\000"
  /* 3949 */ "G_FASIN\000"
  /* 3957 */ "G_FSIN\000"
  /* 3964 */ "CFI_INSTRUCTION\000"
  /* 3980 */ "RETURN\000"
  /* 3987 */ "RAT_ATOMIC_RSUB_RTN\000"
  /* 4007 */ "RAT_ATOMIC_SUB_RTN\000"
  /* 4026 */ "RAT_ATOMIC_ADD_RTN\000"
  /* 4045 */ "RAT_ATOMIC_AND_RTN\000"
  /* 4064 */ "RAT_ATOMIC_XOR_RTN\000"
  /* 4083 */ "RAT_ATOMIC_OR_RTN\000"
  /* 4101 */ "RAT_ATOMIC_DEC_UINT_RTN\000"
  /* 4125 */ "RAT_ATOMIC_INC_UINT_RTN\000"
  /* 4149 */ "RAT_ATOMIC_MIN_UINT_RTN\000"
  /* 4173 */ "RAT_ATOMIC_MAX_UINT_RTN\000"
  /* 4197 */ "RAT_ATOMIC_CMPXCHG_INT_RTN\000"
  /* 4224 */ "RAT_ATOMIC_XCHG_INT_RTN\000"
  /* 4248 */ "RAT_ATOMIC_MIN_INT_RTN\000"
  /* 4271 */ "RAT_ATOMIC_MAX_INT_RTN\000"
  /* 4294 */ "RETDYN\000"
  /* 4301 */ "G_SSUBO\000"
  /* 4309 */ "G_USUBO\000"
  /* 4317 */ "G_SADDO\000"
  /* 4325 */ "G_UADDO\000"
  /* 4333 */ "TEX_GET_TEXTURE_RESINFO\000"
  /* 4357 */ "JUMP_TABLE_DEBUG_INFO\000"
  /* 4379 */ "G_SMULO\000"
  /* 4387 */ "G_UMULO\000"
  /* 4395 */ "G_BZERO\000"
  /* 4403 */ "STACKMAP\000"
  /* 4412 */ "G_DEBUGTRAP\000"
  /* 4424 */ "G_UBSANTRAP\000"
  /* 4436 */ "G_TRAP\000"
  /* 4443 */ "G_ATOMICRMW_UDEC_WRAP\000"
  /* 4465 */ "G_ATOMICRMW_UINC_WRAP\000"
  /* 4487 */ "G_BSWAP\000"
  /* 4495 */ "G_SITOFP\000"
  /* 4504 */ "G_UITOFP\000"
  /* 4513 */ "G_FCMP\000"
  /* 4520 */ "G_ICMP\000"
  /* 4527 */ "G_SCMP\000"
  /* 4534 */ "G_UCMP\000"
  /* 4541 */ "JUMP\000"
  /* 4546 */ "ENDLOOP\000"
  /* 4554 */ "WHILELOOP\000"
  /* 4564 */ "CONVERGENCECTRL_LOOP\000"
  /* 4585 */ "G_CTPOP\000"
  /* 4593 */ "PATCHABLE_OP\000"
  /* 4606 */ "FAULTING_OP\000"
  /* 4618 */ "PREALLOCATED_SETUP\000"
  /* 4637 */ "G_FLDEXP\000"
  /* 4646 */ "G_STRICT_FLDEXP\000"
  /* 4662 */ "G_FEXP\000"
  /* 4669 */ "G_FFREXP\000"
  /* 4678 */ "G_BR\000"
  /* 4683 */ "INLINEASM_BR\000"
  /* 4696 */ "G_BLOCK_ADDR\000"
  /* 4709 */ "MOV_IMM_GLOBAL_ADDR\000"
  /* 4729 */ "MEMBARRIER\000"
  /* 4740 */ "G_CONSTANT_FOLD_BARRIER\000"
  /* 4764 */ "GROUP_BARRIER\000"
  /* 4778 */ "CF_ALU_ELSE_AFTER\000"
  /* 4796 */ "CF_ALU_POP_AFTER\000"
  /* 4813 */ "PATCHABLE_FUNCTION_ENTER\000"
  /* 4838 */ "G_READCYCLECOUNTER\000"
  /* 4857 */ "G_READSTEADYCOUNTER\000"
  /* 4877 */ "G_READ_REGISTER\000"
  /* 4893 */ "G_WRITE_REGISTER\000"
  /* 4910 */ "G_ASHR\000"
  /* 4917 */ "G_FSHR\000"
  /* 4924 */ "G_LSHR\000"
  /* 4931 */ "CONVERGENCECTRL_ANCHOR\000"
  /* 4954 */ "RAT_MSKOR\000"
  /* 4964 */ "G_FFLOOR\000"
  /* 4973 */ "G_SAVGFLOOR\000"
  /* 4985 */ "G_UAVGFLOOR\000"
  /* 4997 */ "G_EXTRACT_SUBVECTOR\000"
  /* 5017 */ "G_INSERT_SUBVECTOR\000"
  /* 5036 */ "G_BUILD_VECTOR\000"
  /* 5051 */ "G_SHUFFLE_VECTOR\000"
  /* 5068 */ "G_STEP_VECTOR\000"
  /* 5082 */ "G_SPLAT_VECTOR\000"
  /* 5097 */ "G_VECREDUCE_XOR\000"
  /* 5113 */ "G_XOR\000"
  /* 5119 */ "LDS_XOR\000"
  /* 5127 */ "G_ATOMICRMW_XOR\000"
  /* 5143 */ "G_VECREDUCE_OR\000"
  /* 5158 */ "G_OR\000"
  /* 5163 */ "LDS_OR\000"
  /* 5170 */ "G_ATOMICRMW_OR\000"
  /* 5185 */ "G_ROTR\000"
  /* 5192 */ "TEX_LDPTR\000"
  /* 5202 */ "G_INTTOPTR\000"
  /* 5213 */ "G_FABS\000"
  /* 5220 */ "G_ABS\000"
  /* 5226 */ "G_ABDS\000"
  /* 5233 */ "G_UNMERGE_VALUES\000"
  /* 5250 */ "G_MERGE_VALUES\000"
  /* 5265 */ "LITERALS\000"
  /* 5274 */ "G_CTLS\000"
  /* 5281 */ "G_FACOS\000"
  /* 5289 */ "G_FCOS\000"
  /* 5296 */ "G_FSINCOS\000"
  /* 5306 */ "G_CONCAT_VECTORS\000"
  /* 5323 */ "COPY_TO_REGCLASS\000"
  /* 5340 */ "G_IS_FPCLASS\000"
  /* 5353 */ "G_ATOMIC_CMPXCHG_WITH_SUCCESS\000"
  /* 5383 */ "G_VECTOR_COMPRESS\000"
  /* 5401 */ "G_INTRINSIC_W_SIDE_EFFECTS\000"
  /* 5428 */ "G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS\000"
  /* 5466 */ "G_TRUNC_SSAT_S\000"
  /* 5481 */ "G_SSUBSAT\000"
  /* 5491 */ "G_USUBSAT\000"
  /* 5501 */ "G_SADDSAT\000"
  /* 5511 */ "G_UADDSAT\000"
  /* 5521 */ "G_SSHLSAT\000"
  /* 5531 */ "G_USHLSAT\000"
  /* 5541 */ "G_SMULFIXSAT\000"
  /* 5554 */ "G_UMULFIXSAT\000"
  /* 5567 */ "G_SDIVFIXSAT\000"
  /* 5580 */ "G_UDIVFIXSAT\000"
  /* 5593 */ "G_ATOMICRMW_USUB_SAT\000"
  /* 5614 */ "G_FPTOSI_SAT\000"
  /* 5627 */ "G_FPTOUI_SAT\000"
  /* 5640 */ "FRACT\000"
  /* 5646 */ "G_EXTRACT\000"
  /* 5656 */ "G_SELECT\000"
  /* 5665 */ "G_BRINDIRECT\000"
  /* 5678 */ "RAT_ATOMIC_RSUB_NORET\000"
  /* 5700 */ "RAT_ATOMIC_SUB_NORET\000"
  /* 5721 */ "RAT_ATOMIC_ADD_NORET\000"
  /* 5742 */ "RAT_ATOMIC_AND_NORET\000"
  /* 5763 */ "RAT_ATOMIC_XOR_NORET\000"
  /* 5784 */ "RAT_ATOMIC_OR_NORET\000"
  /* 5804 */ "RAT_ATOMIC_DEC_UINT_NORET\000"
  /* 5830 */ "RAT_ATOMIC_INC_UINT_NORET\000"
  /* 5856 */ "RAT_ATOMIC_MIN_UINT_NORET\000"
  /* 5882 */ "RAT_ATOMIC_MAX_UINT_NORET\000"
  /* 5908 */ "RAT_ATOMIC_CMPXCHG_INT_NORET\000"
  /* 5937 */ "RAT_ATOMIC_XCHG_INT_NORET\000"
  /* 5963 */ "RAT_ATOMIC_MIN_INT_NORET\000"
  /* 5988 */ "RAT_ATOMIC_MAX_INT_NORET\000"
  /* 6013 */ "LDS_SUB_RET\000"
  /* 6025 */ "LDS_UBYTE_READ_RET\000"
  /* 6044 */ "LDS_BYTE_READ_RET\000"
  /* 6062 */ "LDS_READ_RET\000"
  /* 6075 */ "LDS_USHORT_READ_RET\000"
  /* 6095 */ "LDS_SHORT_READ_RET\000"
  /* 6114 */ "LDS_ADD_RET\000"
  /* 6126 */ "LDS_AND_RET\000"
  /* 6138 */ "PATCHABLE_RET\000"
  /* 6152 */ "LDS_WRXCHG_RET\000"
  /* 6167 */ "LDS_XOR_RET\000"
  /* 6179 */ "LDS_OR_RET\000"
  /* 6190 */ "LDS_MIN_UINT_RET\000"
  /* 6207 */ "LDS_MAX_UINT_RET\000"
  /* 6224 */ "LDS_MIN_INT_RET\000"
  /* 6240 */ "LDS_MAX_INT_RET\000"
  /* 6256 */ "LDS_CMPST_RET\000"
  /* 6270 */ "G_MEMSET\000"
  /* 6279 */ "IF_PREDICATE_SET\000"
  /* 6296 */ "KILLGT\000"
  /* 6303 */ "SGT\000"
  /* 6307 */ "PRED_SETGT\000"
  /* 6318 */ "PATCHABLE_FUNCTION_EXIT\000"
  /* 6342 */ "G_BRJT\000"
  /* 6349 */ "G_EXTRACT_VECTOR_ELT\000"
  /* 6370 */ "G_INSERT_VECTOR_ELT\000"
  /* 6390 */ "DEFAULT\000"
  /* 6398 */ "G_FCONSTANT\000"
  /* 6410 */ "G_CONSTANT\000"
  /* 6421 */ "G_INTRINSIC_CONVERGENT\000"
  /* 6444 */ "STATEPOINT\000"
  /* 6455 */ "PATCHPOINT\000"
  /* 6466 */ "G_PTRTOINT\000"
  /* 6477 */ "G_FRINT\000"
  /* 6485 */ "G_INTRINSIC_LLRINT\000"
  /* 6504 */ "G_INTRINSIC_LRINT\000"
  /* 6522 */ "SUBB_UINT\000"
  /* 6532 */ "ADDC_UINT\000"
  /* 6542 */ "SETGE_UINT\000"
  /* 6553 */ "FFBH_UINT\000"
  /* 6563 */ "LDS_MIN_UINT\000"
  /* 6576 */ "SETGT_UINT\000"
  /* 6587 */ "LDS_MAX_UINT\000"
  /* 6600 */ "G_FNEARBYINT\000"
  /* 6613 */ "SUB_INT\000"
  /* 6621 */ "ADD_INT\000"
  /* 6629 */ "AND_INT\000"
  /* 6637 */ "CNDE_INT\000"
  /* 6646 */ "CNDGE_INT\000"
  /* 6656 */ "PRED_SETGE_INT\000"
  /* 6671 */ "PRED_SETNE_INT\000"
  /* 6686 */ "PRED_SETE_INT\000"
  /* 6700 */ "FFBL_INT\000"
  /* 6709 */ "LDS_MIN_INT\000"
  /* 6721 */ "XOR_INT\000"
  /* 6729 */ "CNDGT_INT\000"
  /* 6739 */ "PRED_SETGT_INT\000"
  /* 6754 */ "BCNT_INT\000"
  /* 6763 */ "NOT_INT\000"
  /* 6771 */ "LDS_MAX_INT\000"
  /* 6783 */ "G_VASTART\000"
  /* 6793 */ "LIFETIME_START\000"
  /* 6808 */ "G_INVOKE_REGION_START\000"
  /* 6830 */ "G_INSERT\000"
  /* 6839 */ "G_FSQRT\000"
  /* 6847 */ "G_STRICT_FSQRT\000"
  /* 6862 */ "G_BITCAST\000"
  /* 6872 */ "G_ADDRSPACE_CAST\000"
  /* 6889 */ "DBG_VALUE_LIST\000"
  /* 6904 */ "LDS_CMPST\000"
  /* 6914 */ "G_FPEXT\000"
  /* 6922 */ "G_SEXT\000"
  /* 6929 */ "G_ASSERT_SEXT\000"
  /* 6943 */ "G_ANYEXT\000"
  /* 6952 */ "G_ZEXT\000"
  /* 6959 */ "G_ASSERT_ZEXT\000"
  /* 6973 */ "G_ABDU\000"
  /* 6980 */ "CF_ALU\000"
  /* 6987 */ "G_TRUNC_SSAT_U\000"
  /* 7002 */ "G_TRUNC_USAT_U\000"
  /* 7017 */ "G_FDIV\000"
  /* 7024 */ "G_STRICT_FDIV\000"
  /* 7038 */ "G_SDIV\000"
  /* 7045 */ "G_UDIV\000"
  /* 7052 */ "G_GET_FPENV\000"
  /* 7064 */ "G_RESET_FPENV\000"
  /* 7078 */ "G_SET_FPENV\000"
  /* 7090 */ "MOV\000"
  /* 7094 */ "TEX_GET_GRADIENTS_V\000"
  /* 7114 */ "TEX_SET_GRADIENTS_V\000"
  /* 7134 */ "TXD_SHADOW\000"
  /* 7145 */ "G_FPOW\000"
  /* 7152 */ "INTERP_ZW\000"
  /* 7162 */ "INTERP_PAIR_ZW\000"
  /* 7177 */ "G_VECREDUCE_FMAX\000"
  /* 7194 */ "G_ATOMICRMW_FMAX\000"
  /* 7211 */ "G_VECREDUCE_SMAX\000"
  /* 7228 */ "G_SMAX\000"
  /* 7235 */ "G_VECREDUCE_UMAX\000"
  /* 7252 */ "G_UMAX\000"
  /* 7259 */ "G_ATOMICRMW_UMAX\000"
  /* 7276 */ "G_ATOMICRMW_MAX\000"
  /* 7292 */ "G_FRAME_INDEX\000"
  /* 7306 */ "G_SBFX\000"
  /* 7313 */ "G_UBFX\000"
  /* 7320 */ "G_SMULFIX\000"
  /* 7330 */ "G_UMULFIX\000"
  /* 7340 */ "G_SDIVFIX\000"
  /* 7350 */ "G_UDIVFIX\000"
  /* 7360 */ "PRED_X\000"
  /* 7367 */ "G_MEMCPY\000"
  /* 7376 */ "CONST_COPY\000"
  /* 7387 */ "CONVERGENCECTRL_ENTRY\000"
  /* 7409 */ "INTERP_XY\000"
  /* 7419 */ "INTERP_PAIR_XY\000"
  /* 7434 */ "G_CTLZ\000"
  /* 7441 */ "G_CTTZ\000"
  /* 7448 */ "R600_RegisterLoad\000"
  /* 7466 */ "R600_RegisterStore\000"
  /* 7485 */ "R600_ExportBuf\000"
  /* 7500 */ "EG_ExportBuf\000"
  /* 7513 */ "VTX_READ_32_eg\000"
  /* 7528 */ "RAT_WRITE_CACHELESS_32_eg\000"
  /* 7554 */ "MULADD_UINT24_eg\000"
  /* 7571 */ "MULHI_UINT24_eg\000"
  /* 7587 */ "MUL_UINT24_eg\000"
  /* 7601 */ "VTX_READ_64_eg\000"
  /* 7616 */ "RAT_WRITE_CACHELESS_64_eg\000"
  /* 7642 */ "DOT4_eg\000"
  /* 7650 */ "VTX_READ_16_eg\000"
  /* 7665 */ "VTX_READ_128_eg\000"
  /* 7681 */ "RAT_WRITE_CACHELESS_128_eg\000"
  /* 7708 */ "VTX_READ_8_eg\000"
  /* 7722 */ "FMA_eg\000"
  /* 7729 */ "MULADD_eg\000"
  /* 7739 */ "LOG_CLAMPED_eg\000"
  /* 7754 */ "RECIP_CLAMPED_eg\000"
  /* 7771 */ "RECIPSQRT_CLAMPED_eg\000"
  /* 7792 */ "RAT_STORE_TYPED_eg\000"
  /* 7811 */ "CNDE_eg\000"
  /* 7819 */ "MULADD_IEEE_eg\000"
  /* 7834 */ "LOG_IEEE_eg\000"
  /* 7846 */ "RECIP_IEEE_eg\000"
  /* 7860 */ "EXP_IEEE_eg\000"
  /* 7872 */ "RECIPSQRT_IEEE_eg\000"
  /* 7890 */ "CNDGE_eg\000"
  /* 7899 */ "LSHL_eg\000"
  /* 7907 */ "SIN_eg\000"
  /* 7914 */ "ASHR_eg\000"
  /* 7922 */ "LSHR_eg\000"
  /* 7930 */ "COS_eg\000"
  /* 7937 */ "CNDGT_eg\000"
  /* 7946 */ "MUL_LIT_eg\000"
  /* 7957 */ "UINT_TO_FLT_eg\000"
  /* 7972 */ "BFE_UINT_eg\000"
  /* 7984 */ "MULHI_UINT_eg\000"
  /* 7998 */ "MULLO_UINT_eg\000"
  /* 8012 */ "FLT_TO_UINT_eg\000"
  /* 8027 */ "RECIP_UINT_eg\000"
  /* 8041 */ "MOVA_INT_eg\000"
  /* 8053 */ "BFE_INT_eg\000"
  /* 8064 */ "BFI_INT_eg\000"
  /* 8075 */ "MULHI_INT_eg\000"
  /* 8088 */ "BFM_INT_eg\000"
  /* 8099 */ "BIT_ALIGN_INT_eg\000"
  /* 8116 */ "MULLO_INT_eg\000"
  /* 8129 */ "FLT_TO_INT_eg\000"
  /* 8143 */ "CUBE_r600_real\000"
  /* 8158 */ "CUBE_eg_real\000"
  /* 8171 */ "VTX_READ_32_cm\000"
  /* 8186 */ "MULADD_INT24_cm\000"
  /* 8202 */ "MUL_INT24_cm\000"
  /* 8215 */ "VTX_READ_64_cm\000"
  /* 8230 */ "VTX_READ_16_cm\000"
  /* 8245 */ "VTX_READ_128_cm\000"
  /* 8261 */ "VTX_READ_8_cm\000"
  /* 8275 */ "RECIP_CLAMPED_cm\000"
  /* 8292 */ "RECIPSQRT_CLAMPED_cm\000"
  /* 8313 */ "RAT_STORE_TYPED_cm\000"
  /* 8332 */ "LOG_IEEE_cm\000"
  /* 8344 */ "RECIP_IEEE_cm\000"
  /* 8358 */ "EXP_IEEE_cm\000"
  /* 8370 */ "RECIPSQRT_IEEE_cm\000"
  /* 8388 */ "SIN_cm\000"
  /* 8395 */ "COS_cm\000"
  /* 8402 */ "MULHI_UINT_cm\000"
  /* 8416 */ "MULLO_UINT_cm\000"
  /* 8430 */ "MULHI_INT_cm\000"
  /* 8443 */ "MULLO_INT_cm\000"
  /* 8456 */ "CUBE_r600_pseudo\000"
  /* 8473 */ "CUBE_eg_pseudo\000"
  /* 8488 */ "R600_ExportSwz\000"
  /* 8503 */ "EG_ExportSwz\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

extern const unsigned R600InstrNameIndices[] = {
    3081U, 3538U, 4683U, 3964U, 3167U, 3148U, 3176U, 3336U, 
    2641U, 2656U, 2569U, 2556U, 2683U, 5323U, 2380U, 6889U, 
    2582U, 3077U, 3157U, 1984U, 7382U, 3124U, 2130U, 6793U, 
    1797U, 1935U, 1972U, 4403U, 3324U, 6455U, 1914U, 4618U, 
    2924U, 6444U, 2196U, 4606U, 4593U, 4813U, 6138U, 6318U, 
    3256U, 3303U, 3276U, 3193U, 2309U, 4729U, 4357U, 2170U, 
    7387U, 4931U, 4564U, 2428U, 6929U, 6959U, 3787U, 1687U, 
    1349U, 3439U, 7038U, 7045U, 3504U, 3511U, 3518U, 3528U, 
    1767U, 5158U, 5113U, 5226U, 6973U, 4985U, 3245U, 4973U, 
    3234U, 2567U, 3079U, 7292U, 2390U, 2405U, 3341U, 5646U, 
    5233U, 6830U, 5250U, 5036U, 1435U, 5306U, 6466U, 5202U, 
    6862U, 2487U, 4740U, 1888U, 1409U, 1870U, 6504U, 6485U, 
    3765U, 4838U, 4857U, 1584U, 1512U, 1542U, 1569U, 1493U, 
    1523U, 2259U, 2243U, 5353U, 2834U, 2862U, 1711U, 1363U, 
    1781U, 1734U, 5170U, 5127U, 7276U, 3933U, 7259U, 3916U, 
    1654U, 1332U, 7194U, 3851U, 3633U, 3580U, 3706U, 3668U, 
    4465U, 4443U, 1819U, 5593U, 1964U, 2976U, 1810U, 5665U, 
    6808U, 1379U, 5401U, 6421U, 5428U, 6943U, 1427U, 5466U, 
    6987U, 7002U, 6410U, 6398U, 6783U, 2916U, 6922U, 2670U, 
    6952U, 3220U, 4924U, 4910U, 3213U, 4917U, 5185U, 3357U, 
    4520U, 4513U, 4527U, 4534U, 5656U, 4325U, 2005U, 4309U, 
    1956U, 4317U, 1997U, 4301U, 1948U, 4387U, 4379U, 3005U, 
    2997U, 5511U, 5501U, 5491U, 5481U, 5531U, 5521U, 7320U, 
    7330U, 5541U, 5554U, 7340U, 7350U, 5567U, 5580U, 1612U, 
    1311U, 3381U, 1262U, 1486U, 7017U, 3483U, 2512U, 7145U, 
    3103U, 4662U, 1087U, 596U, 2909U, 1070U, 587U, 4637U, 
    4669U, 2634U, 6914U, 1399U, 3085U, 3094U, 4495U, 4504U, 
    5614U, 5627U, 5213U, 3802U, 5340U, 2496U, 3730U, 3740U, 
    2063U, 2078U, 3569U, 3622U, 3654U, 3692U, 7052U, 7078U, 
    7064U, 2013U, 2041U, 2026U, 2879U, 2894U, 1693U, 3138U, 
    3885U, 7228U, 3909U, 7252U, 5220U, 1861U, 1851U, 4678U, 
    6342U, 2108U, 5017U, 4997U, 6370U, 6349U, 5051U, 5082U, 
    5068U, 5383U, 7441U, 2538U, 7434U, 2520U, 5274U, 4585U, 
    4487U, 2272U, 3226U, 5289U, 3957U, 5296U, 3758U, 5281U, 
    3949U, 3750U, 1078U, 3029U, 3021U, 3013U, 6839U, 4964U, 
    6477U, 6600U, 6872U, 4696U, 2117U, 1456U, 2465U, 2228U, 
    1640U, 1318U, 3409U, 7024U, 3490U, 1268U, 6847U, 4646U, 
    4877U, 4893U, 7367U, 2154U, 2477U, 6270U, 4395U, 4436U, 
    4412U, 4424U, 1619U, 3388U, 1595U, 3364U, 7177U, 3834U, 
    3601U, 3548U, 1671U, 3423U, 1751U, 5143U, 5097U, 7211U, 
    3868U, 7235U, 3892U, 7306U, 7313U, 2969U, 771U, 937U, 
    3118U, 760U, 926U, 884U, 1050U, 825U, 991U, 7376U, 
    2456U, 738U, 904U, 844U, 1010U, 787U, 953U, 8473U, 
    8456U, 6390U, 1222U, 3814U, 2267U, 1806U, 1391U, 2596U, 
    4546U, 3826U, 2987U, 160U, 82U, 1394U, 752U, 918U, 
    867U, 1033U, 809U, 975U, 6279U, 4541U, 1841U, 2343U, 
    699U, 4709U, 711U, 7360U, 1095U, 1183U, 1115U, 1203U, 
    7448U, 7466U, 4294U, 3980U, 1931U, 7134U, 4554U, 1608U, 
    6532U, 6621U, 2298U, 6629U, 7914U, 388U, 6754U, 8053U, 
    7972U, 8064U, 8088U, 8099U, 3229U, 6980U, 3111U, 2449U, 
    4778U, 4796U, 2209U, 2820U, 170U, 2736U, 65U, 2725U, 
    34U, 3473U, 2715U, 22U, 2776U, 108U, 2751U, 47U, 
    2697U, 0U, 2706U, 11U, 6637U, 7811U, 267U, 6646U, 
    7890U, 358U, 6729U, 7937U, 417U, 8395U, 7930U, 408U, 
    578U, 8158U, 8143U, 7642U, 186U, 7500U, 8503U, 2787U, 
    121U, 8358U, 7860U, 324U, 2285U, 6553U, 6700U, 4967U, 
    723U, 1228U, 8129U, 553U, 8012U, 490U, 7722U, 5640U, 
    4764U, 666U, 7419U, 7162U, 1553U, 7409U, 7152U, 7958U, 
    442U, 6296U, 1703U, 6114U, 1773U, 6126U, 6044U, 2328U, 
    6904U, 6256U, 6771U, 6240U, 6587U, 6207U, 6709U, 6224U, 
    6563U, 6190U, 5163U, 6179U, 6062U, 6095U, 2364U, 1355U, 
    6013U, 6025U, 6075U, 2354U, 2851U, 6152U, 5119U, 6167U, 
    5265U, 7739U, 208U, 8332U, 7834U, 294U, 2762U, 92U, 
    7899U, 369U, 7922U, 398U, 7190U, 657U, 6775U, 6591U, 
    3847U, 637U, 6713U, 6567U, 7090U, 8041U, 3377U, 7819U, 
    277U, 8186U, 7554U, 7729U, 196U, 8430U, 1150U, 8075U, 
    523U, 7571U, 8402U, 1134U, 7984U, 458U, 8443U, 8116U, 
    538U, 8416U, 7998U, 474U, 2054U, 8202U, 7946U, 428U, 
    7587U, 6763U, 6722U, 1591U, 2813U, 151U, 2318U, 6686U, 
    2097U, 6656U, 6307U, 6739U, 2185U, 6671U, 7485U, 8488U, 
    5721U, 4026U, 5742U, 4045U, 5908U, 4197U, 5804U, 4101U, 
    5830U, 4125U, 5988U, 4271U, 5882U, 4173U, 5963U, 4248U, 
    5856U, 4149U, 5784U, 4083U, 5678U, 3987U, 5700U, 4007U, 
    5937U, 4224U, 5763U, 4064U, 4954U, 1243U, 681U, 1165U, 
    8313U, 7792U, 7681U, 7528U, 7616U, 8292U, 7771U, 244U, 
    8370U, 7872U, 338U, 8275U, 7754U, 225U, 8344U, 7846U, 
    308U, 8027U, 507U, 2148U, 2323U, 627U, 6691U, 605U, 
    6661U, 6542U, 646U, 6744U, 6576U, 616U, 6676U, 2093U, 
    6303U, 8388U, 7907U, 379U, 569U, 2181U, 6522U, 6613U, 
    3037U, 7094U, 4333U, 1727U, 5192U, 2137U, 1473U, 2941U, 
    3445U, 1281U, 2956U, 3460U, 1297U, 3057U, 7114U, 2602U, 
    2619U, 1403U, 7957U, 441U, 8245U, 7665U, 8230U, 7650U, 
    8171U, 7513U, 8215U, 7601U, 8261U, 7708U, 2799U, 135U, 
    6721U, 
};

static inline void InitR600MCInstrInfo(MCInstrInfo *II) {
  II->InitMCInstrInfo(R600Descs.Insts, R600InstrNameIndices, R600InstrNameData, nullptr, nullptr, 665, nullptr, 0);
}


} // namespace llvm

#endif // GET_INSTRINFO_MC_DESC

#ifdef GET_INSTRINFO_HEADER
#undef GET_INSTRINFO_HEADER

namespace llvm {

struct R600GenInstrInfo : public TargetInstrInfo {
  explicit R600GenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode = ~0u, unsigned CFDestroyOpcode = ~0u, unsigned CatchRetOpcode = ~0u, unsigned ReturnOpcode = ~0u);
  ~R600GenInstrInfo() override = default;
};

} // namespace llvm

namespace llvm::R600 {

constexpr unsigned SUBOP_FRAMEri_ptr = 0;
constexpr unsigned SUBOP_FRAMEri_index = 1;
constexpr unsigned SUBOP_MEMrr_ptr = 0;
constexpr unsigned SUBOP_MEMrr_index = 1;
constexpr unsigned SUBOP_MEMxi_ptr = 0;
constexpr unsigned SUBOP_MEMxi_index = 1;

} // namespace llvm::R600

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

extern const R600InstrTable R600Descs;
extern const unsigned R600InstrNameIndices[];
extern const char R600InstrNameData[];
R600GenInstrInfo::R600GenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode, unsigned CFDestroyOpcode, unsigned CatchRetOpcode, unsigned ReturnOpcode)
  : TargetInstrInfo(TRI, CFSetupOpcode, CFDestroyOpcode, CatchRetOpcode, ReturnOpcode) {
  InitMCInstrInfo(R600Descs.Insts, R600InstrNameIndices, R600InstrNameData, nullptr, nullptr, 665);
}

} // namespace llvm

#endif // GET_INSTRINFO_CTOR_DTOR

#ifdef GET_INSTRINFO_OPERAND_ENUM
#undef GET_INSTRINFO_OPERAND_ENUM

namespace llvm::R600 {

enum class OpName : uint8_t {
  dst = 0,
  src0 = 1,
  update_exec_mask_X = 2,
  update_pred_X = 3,
  write_X = 4,
  omod_X = 5,
  dst_rel_X = 6,
  clamp_X = 7,
  src0_X = 8,
  src0_neg_X = 9,
  src0_rel_X = 10,
  src0_abs_X = 11,
  src0_sel_X = 12,
  src1_X = 13,
  src1_neg_X = 14,
  src1_rel_X = 15,
  src1_abs_X = 16,
  src1_sel_X = 17,
  pred_sel_X = 18,
  update_exec_mask_Y = 19,
  update_pred_Y = 20,
  write_Y = 21,
  omod_Y = 22,
  dst_rel_Y = 23,
  clamp_Y = 24,
  src0_Y = 25,
  src0_neg_Y = 26,
  src0_rel_Y = 27,
  src0_abs_Y = 28,
  src0_sel_Y = 29,
  src1_Y = 30,
  src1_neg_Y = 31,
  src1_rel_Y = 32,
  src1_abs_Y = 33,
  src1_sel_Y = 34,
  pred_sel_Y = 35,
  update_exec_mask_Z = 36,
  update_pred_Z = 37,
  write_Z = 38,
  omod_Z = 39,
  dst_rel_Z = 40,
  clamp_Z = 41,
  src0_Z = 42,
  src0_neg_Z = 43,
  src0_rel_Z = 44,
  src0_abs_Z = 45,
  src0_sel_Z = 46,
  src1_Z = 47,
  src1_neg_Z = 48,
  src1_rel_Z = 49,
  src1_abs_Z = 50,
  src1_sel_Z = 51,
  pred_sel_Z = 52,
  update_exec_mask_W = 53,
  update_pred_W = 54,
  write_W = 55,
  omod_W = 56,
  dst_rel_W = 57,
  clamp_W = 58,
  src0_W = 59,
  src0_neg_W = 60,
  src0_rel_W = 61,
  src0_abs_W = 62,
  src0_sel_W = 63,
  src1_W = 64,
  src1_neg_W = 65,
  src1_rel_W = 66,
  src1_abs_W = 67,
  src1_sel_W = 68,
  pred_sel_W = 69,
  literal0 = 70,
  literal1 = 71,
  addr = 72,
  chan = 73,
  val = 74,
  update_exec_mask = 75,
  update_pred = 76,
  write = 77,
  omod = 78,
  dst_rel = 79,
  clamp = 80,
  src0_neg = 81,
  src0_rel = 82,
  src0_abs = 83,
  src0_sel = 84,
  src1 = 85,
  src1_neg = 86,
  src1_rel = 87,
  src1_abs = 88,
  src1_sel = 89,
  last = 90,
  pred_sel = 91,
  literal = 92,
  bank_swizzle = 93,
  src2 = 94,
  src2_neg = 95,
  src2_rel = 96,
  src2_sel = 97,
  ADDR = 98,
  KCACHE_BANK0 = 99,
  KCACHE_BANK1 = 100,
  KCACHE_MODE0 = 101,
  KCACHE_MODE1 = 102,
  KCACHE_ADDR0 = 103,
  KCACHE_ADDR1 = 104,
  COUNT = 105,
  Enabled = 106,
  NUM_OPERAND_NAMES = 107,
}; // enum class OpName

LLVM_READONLY int16_t getNamedOperandIdx(uint32_t Opcode, OpName Name);
LLVM_READONLY OpName getOperandIdxName(uint32_t Opcode, int16_t Idx);

} // namespace llvm::R600

#endif // GET_INSTRINFO_OPERAND_ENUM

#ifdef GET_INSTRINFO_NAMED_OPS
#undef GET_INSTRINFO_NAMED_OPS

namespace llvm::R600 {

LLVM_READONLY static uint8_t getInstructionIndexForOpLookup(uint32_t Opcode) {
  static constexpr uint8_t InstructionIndex[] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 2, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 3, 4, 0, 0, 0, 0, 0, 5,
    5, 5, 0, 5, 5, 5, 6, 7, 7, 7, 5, 7, 6, 8, 8, 8,
    8, 8, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 7, 7, 7, 7, 7, 7, 7, 7, 7, 6, 6, 6,
    6, 5, 5, 5, 5, 0, 0, 0, 0, 6, 6, 6, 0, 6, 6, 6,
    6, 6, 6, 6, 6, 6, 7, 6, 0, 6, 0, 0, 0, 5, 5, 6,
    6, 5, 9, 10, 9, 10, 11, 9, 12, 13, 9, 10, 9, 10, 9, 10,
    9, 10, 9, 10, 11, 11, 9, 9, 10, 11, 11, 9, 9, 10, 9, 10,
    0, 6, 6, 6, 6, 6, 0, 0, 5, 5, 5, 5, 5, 5, 5, 5,
    5, 5, 5, 5, 6, 6, 5, 7, 7, 7, 7, 7, 7, 5, 5, 5,
    5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 7, 7,
    5, 6, 5, 0, 0, 0, 5, 5, 5, 5, 5, 5, 5, 5, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6,
    6, 6, 6, 6, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5,
    5, 6, 6, 6, 6, 5, 5, 5, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 6, 6, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 5,
  };
  return InstructionIndex[Opcode];
}
LLVM_READONLY int16_t getNamedOperandIdx(uint32_t Opcode, OpName Name) {
  assert(Name != OpName::NUM_OPERAND_NAMES);
  static constexpr int8_t OperandMap[][107] = {
    {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {0, 1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {0, -1, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1, 3, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1, 3, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {0, 7, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1, 2, 3, 4, 5, 6, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {0, 5, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1, 2, 3, 4, 6, 7, 8, 9, -1, -1, -1, -1, -1, 10, 11, 12, 13, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {0, 3, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1, 2, 4, 5, -1, 6, 7, 8, 9, -1, 10, 15, 16, 17, 18, 11, 12, 13, 14, -1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, },
    {-1, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1, -1, 2, 3, -1, 4, -1, 5, 6, 7, -1, 8, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {0, 1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 2, -1, 3, 4, -1, 5, -1, 6, 7, 8, -1, 9, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {0, 1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 2, -1, 3, -1, -1, -1, -1, -1, 4, 5, -1, 6, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {-1, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1, -1, 2, 3, -1, 4, -1, 5, 9, 10, -1, 11, 6, -1, 7, 8, -1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {0, 1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 2, -1, 3, 4, -1, 5, -1, 6, 10, 11, -1, 12, 7, -1, 8, 9, -1, -1, -1, -1, -1, -1, -1, -1, -1, },
  };
  unsigned InstrIdx = getInstructionIndexForOpLookup(Opcode);
  return OperandMap[InstrIdx][(unsigned)Name];
}
LLVM_READONLY OpName getOperandIdxName(uint32_t Opcode, int16_t Idx) {
  assert(Idx >= 0 && Idx < 71);
  static constexpr OpName OperandMap[][71] = {
    {OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::src0, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::update_exec_mask_X, OpName::update_pred_X, OpName::write_X, OpName::omod_X, OpName::dst_rel_X, OpName::clamp_X, OpName::src0_X, OpName::src0_neg_X, OpName::src0_rel_X, OpName::src0_abs_X, OpName::src0_sel_X, OpName::src1_X, OpName::src1_neg_X, OpName::src1_rel_X, OpName::src1_abs_X, OpName::src1_sel_X, OpName::pred_sel_X, OpName::update_exec_mask_Y, OpName::update_pred_Y, OpName::write_Y, OpName::omod_Y, OpName::dst_rel_Y, OpName::clamp_Y, OpName::src0_Y, OpName::src0_neg_Y, OpName::src0_rel_Y, OpName::src0_abs_Y, OpName::src0_sel_Y, OpName::src1_Y, OpName::src1_neg_Y, OpName::src1_rel_Y, OpName::src1_abs_Y, OpName::src1_sel_Y, OpName::pred_sel_Y, OpName::update_exec_mask_Z, OpName::update_pred_Z, OpName::write_Z, OpName::omod_Z, OpName::dst_rel_Z, OpName::clamp_Z, OpName::src0_Z, OpName::src0_neg_Z, OpName::src0_rel_Z, OpName::src0_abs_Z, OpName::src0_sel_Z, OpName::src1_Z, OpName::src1_neg_Z, OpName::src1_rel_Z, OpName::src1_abs_Z, OpName::src1_sel_Z, OpName::pred_sel_Z, OpName::update_exec_mask_W, OpName::update_pred_W, OpName::write_W, OpName::omod_W, OpName::dst_rel_W, OpName::clamp_W, OpName::src0_W, OpName::src0_neg_W, OpName::src0_rel_W, OpName::src0_abs_W, OpName::src0_sel_W, OpName::src1_W, OpName::src1_neg_W, OpName::src1_rel_W, OpName::src1_abs_W, OpName::src1_sel_W, OpName::pred_sel_W, OpName::literal0, OpName::literal1, },
    {OpName::dst, OpName::addr, OpName::NUM_OPERAND_NAMES, OpName::chan, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::val, OpName::addr, OpName::NUM_OPERAND_NAMES, OpName::chan, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::update_exec_mask, OpName::update_pred, OpName::write, OpName::omod, OpName::dst_rel, OpName::clamp, OpName::src0, OpName::src0_neg, OpName::src0_rel, OpName::src0_abs, OpName::src0_sel, OpName::src1, OpName::src1_neg, OpName::src1_rel, OpName::src1_abs, OpName::src1_sel, OpName::last, OpName::pred_sel, OpName::literal, OpName::bank_swizzle, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::write, OpName::omod, OpName::dst_rel, OpName::clamp, OpName::src0, OpName::src0_neg, OpName::src0_rel, OpName::src0_abs, OpName::src0_sel, OpName::last, OpName::pred_sel, OpName::literal, OpName::bank_swizzle, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::dst_rel, OpName::clamp, OpName::src0, OpName::src0_neg, OpName::src0_rel, OpName::src0_sel, OpName::src1, OpName::src1_neg, OpName::src1_rel, OpName::src1_sel, OpName::src2, OpName::src2_neg, OpName::src2_rel, OpName::src2_sel, OpName::last, OpName::pred_sel, OpName::literal, OpName::bank_swizzle, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::ADDR, OpName::KCACHE_BANK0, OpName::KCACHE_BANK1, OpName::KCACHE_MODE0, OpName::KCACHE_MODE1, OpName::KCACHE_ADDR0, OpName::KCACHE_ADDR1, OpName::COUNT, OpName::Enabled, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::src0, OpName::src0_rel, OpName::src0_sel, OpName::src1, OpName::src1_rel, OpName::src1_sel, OpName::last, OpName::pred_sel, OpName::bank_swizzle, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::src0, OpName::src0_rel, OpName::src0_sel, OpName::src1, OpName::src1_rel, OpName::src1_sel, OpName::last, OpName::pred_sel, OpName::bank_swizzle, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::src0, OpName::src0_rel, OpName::src0_sel, OpName::last, OpName::pred_sel, OpName::bank_swizzle, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::src0, OpName::src0_rel, OpName::src0_sel, OpName::src1, OpName::src1_rel, OpName::src1_sel, OpName::src2, OpName::src2_rel, OpName::src2_sel, OpName::last, OpName::pred_sel, OpName::bank_swizzle, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::src0, OpName::src0_rel, OpName::src0_sel, OpName::src1, OpName::src1_rel, OpName::src1_sel, OpName::src2, OpName::src2_rel, OpName::src2_sel, OpName::last, OpName::pred_sel, OpName::bank_swizzle, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
  };
  unsigned InstrIdx = getInstructionIndexForOpLookup(Opcode);
  return OperandMap[InstrIdx][(unsigned)Idx];
}

} // namespace llvm::R600

#endif // GET_INSTRINFO_NAMED_OPS

#ifdef GET_INSTRINFO_MC_HELPER_DECLS
#undef GET_INSTRINFO_MC_HELPER_DECLS

namespace llvm {

class MCInst;
class FeatureBitset;

namespace R600_MC {

void verifyInstructionPredicates(unsigned Opcode, const FeatureBitset &Features);

} // namespace R600_MC

} // namespace llvm

#endif // GET_INSTRINFO_MC_HELPER_DECLS

#ifdef GET_INSTRINFO_MC_HELPERS
#undef GET_INSTRINFO_MC_HELPERS

namespace llvm::R600_MC {


} // namespace llvm::R600_MC

#endif // GET_INSTRINFO_MC_HELPERS

#if (defined(ENABLE_INSTR_PREDICATE_VERIFIER) && !defined(NDEBUG)) ||\
    defined(GET_AVAILABLE_OPCODE_CHECKER)
#define GET_COMPUTE_FEATURES
#endif
#ifdef GET_COMPUTE_FEATURES
#undef GET_COMPUTE_FEATURES

namespace llvm::R600_MC {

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
    CEFBS_None, // BRANCH
    CEFBS_None, // BRANCH_COND_f32
    CEFBS_None, // BRANCH_COND_i32
    CEFBS_None, // BREAK
    CEFBS_None, // BREAKC_f32
    CEFBS_None, // BREAKC_i32
    CEFBS_None, // BREAK_LOGICALNZ_f32
    CEFBS_None, // BREAK_LOGICALNZ_i32
    CEFBS_None, // BREAK_LOGICALZ_f32
    CEFBS_None, // BREAK_LOGICALZ_i32
    CEFBS_None, // CONST_COPY
    CEFBS_None, // CONTINUE
    CEFBS_None, // CONTINUEC_f32
    CEFBS_None, // CONTINUEC_i32
    CEFBS_None, // CONTINUE_LOGICALNZ_f32
    CEFBS_None, // CONTINUE_LOGICALNZ_i32
    CEFBS_None, // CONTINUE_LOGICALZ_f32
    CEFBS_None, // CONTINUE_LOGICALZ_i32
    CEFBS_None, // CUBE_eg_pseudo
    CEFBS_None, // CUBE_r600_pseudo
    CEFBS_None, // DEFAULT
    CEFBS_None, // DOT_4
    CEFBS_None, // DUMMY_CHAIN
    CEFBS_None, // ELSE
    CEFBS_None, // END
    CEFBS_None, // ENDFUNC
    CEFBS_None, // ENDIF
    CEFBS_None, // ENDLOOP
    CEFBS_None, // ENDMAIN
    CEFBS_None, // ENDSWITCH
    CEFBS_None, // FABS_R600
    CEFBS_None, // FNEG_R600
    CEFBS_None, // FUNC
    CEFBS_None, // IFC_f32
    CEFBS_None, // IFC_i32
    CEFBS_None, // IF_LOGICALNZ_f32
    CEFBS_None, // IF_LOGICALNZ_i32
    CEFBS_None, // IF_LOGICALZ_f32
    CEFBS_None, // IF_LOGICALZ_i32
    CEFBS_None, // IF_PREDICATE_SET
    CEFBS_None, // JUMP
    CEFBS_None, // JUMP_COND
    CEFBS_None, // MASK_WRITE
    CEFBS_None, // MOV_IMM_F32
    CEFBS_None, // MOV_IMM_GLOBAL_ADDR
    CEFBS_None, // MOV_IMM_I32
    CEFBS_None, // PRED_X
    CEFBS_None, // R600_EXTRACT_ELT_V2
    CEFBS_None, // R600_EXTRACT_ELT_V4
    CEFBS_None, // R600_INSERT_ELT_V2
    CEFBS_None, // R600_INSERT_ELT_V4
    CEFBS_None, // R600_RegisterLoad
    CEFBS_None, // R600_RegisterStore
    CEFBS_None, // RETDYN
    CEFBS_None, // RETURN
    CEFBS_None, // TXD
    CEFBS_None, // TXD_SHADOW
    CEFBS_None, // WHILELOOP
    CEFBS_None, // ADD
    CEFBS_None, // ADDC_UINT
    CEFBS_None, // ADD_INT
    CEFBS_None, // ALU_CLAUSE
    CEFBS_None, // AND_INT
    CEFBS_None, // ASHR_eg
    CEFBS_None, // ASHR_r600
    CEFBS_None, // BCNT_INT
    CEFBS_None, // BFE_INT_eg
    CEFBS_None, // BFE_UINT_eg
    CEFBS_None, // BFI_INT_eg
    CEFBS_None, // BFM_INT_eg
    CEFBS_None, // BIT_ALIGN_INT_eg
    CEFBS_None, // CEIL
    CEFBS_None, // CF_ALU
    CEFBS_None, // CF_ALU_BREAK
    CEFBS_None, // CF_ALU_CONTINUE
    CEFBS_None, // CF_ALU_ELSE_AFTER
    CEFBS_None, // CF_ALU_POP_AFTER
    CEFBS_None, // CF_ALU_PUSH_BEFORE
    CEFBS_None, // CF_CALL_FS_EG
    CEFBS_None, // CF_CALL_FS_R600
    CEFBS_None, // CF_CONTINUE_EG
    CEFBS_None, // CF_CONTINUE_R600
    CEFBS_None, // CF_ELSE_EG
    CEFBS_None, // CF_ELSE_R600
    CEFBS_None, // CF_END_CM
    CEFBS_None, // CF_END_EG
    CEFBS_None, // CF_END_R600
    CEFBS_None, // CF_JUMP_EG
    CEFBS_None, // CF_JUMP_R600
    CEFBS_None, // CF_PUSH_EG
    CEFBS_None, // CF_PUSH_ELSE_R600
    CEFBS_None, // CF_TC_EG
    CEFBS_None, // CF_TC_R600
    CEFBS_None, // CF_VC_EG
    CEFBS_None, // CF_VC_R600
    CEFBS_None, // CNDE_INT
    CEFBS_None, // CNDE_eg
    CEFBS_None, // CNDE_r600
    CEFBS_None, // CNDGE_INT
    CEFBS_None, // CNDGE_eg
    CEFBS_None, // CNDGE_r600
    CEFBS_None, // CNDGT_INT
    CEFBS_None, // CNDGT_eg
    CEFBS_None, // CNDGT_r600
    CEFBS_None, // COS_cm
    CEFBS_None, // COS_eg
    CEFBS_None, // COS_r600
    CEFBS_None, // COS_r700
    CEFBS_None, // CUBE_eg_real
    CEFBS_None, // CUBE_r600_real
    CEFBS_None, // DOT4_eg
    CEFBS_None, // DOT4_r600
    CEFBS_None, // EG_ExportBuf
    CEFBS_None, // EG_ExportSwz
    CEFBS_None, // END_LOOP_EG
    CEFBS_None, // END_LOOP_R600
    CEFBS_None, // EXP_IEEE_cm
    CEFBS_None, // EXP_IEEE_eg
    CEFBS_None, // EXP_IEEE_r600
    CEFBS_None, // FETCH_CLAUSE
    CEFBS_None, // FFBH_UINT
    CEFBS_None, // FFBL_INT
    CEFBS_None, // FLOOR
    CEFBS_None, // FLT16_TO_FLT32
    CEFBS_None, // FLT32_TO_FLT16
    CEFBS_None, // FLT_TO_INT_eg
    CEFBS_None, // FLT_TO_INT_r600
    CEFBS_None, // FLT_TO_UINT_eg
    CEFBS_None, // FLT_TO_UINT_r600
    CEFBS_None, // FMA_eg
    CEFBS_None, // FRACT
    CEFBS_None, // GROUP_BARRIER
    CEFBS_None, // INTERP_LOAD_P0
    CEFBS_None, // INTERP_PAIR_XY
    CEFBS_None, // INTERP_PAIR_ZW
    CEFBS_None, // INTERP_VEC_LOAD
    CEFBS_None, // INTERP_XY
    CEFBS_None, // INTERP_ZW
    CEFBS_None, // INT_TO_FLT_eg
    CEFBS_None, // INT_TO_FLT_r600
    CEFBS_None, // KILLGT
    CEFBS_None, // LDS_ADD
    CEFBS_None, // LDS_ADD_RET
    CEFBS_None, // LDS_AND
    CEFBS_None, // LDS_AND_RET
    CEFBS_None, // LDS_BYTE_READ_RET
    CEFBS_None, // LDS_BYTE_WRITE
    CEFBS_None, // LDS_CMPST
    CEFBS_None, // LDS_CMPST_RET
    CEFBS_None, // LDS_MAX_INT
    CEFBS_None, // LDS_MAX_INT_RET
    CEFBS_None, // LDS_MAX_UINT
    CEFBS_None, // LDS_MAX_UINT_RET
    CEFBS_None, // LDS_MIN_INT
    CEFBS_None, // LDS_MIN_INT_RET
    CEFBS_None, // LDS_MIN_UINT
    CEFBS_None, // LDS_MIN_UINT_RET
    CEFBS_None, // LDS_OR
    CEFBS_None, // LDS_OR_RET
    CEFBS_None, // LDS_READ_RET
    CEFBS_None, // LDS_SHORT_READ_RET
    CEFBS_None, // LDS_SHORT_WRITE
    CEFBS_None, // LDS_SUB
    CEFBS_None, // LDS_SUB_RET
    CEFBS_None, // LDS_UBYTE_READ_RET
    CEFBS_None, // LDS_USHORT_READ_RET
    CEFBS_None, // LDS_WRITE
    CEFBS_None, // LDS_WRXCHG
    CEFBS_None, // LDS_WRXCHG_RET
    CEFBS_None, // LDS_XOR
    CEFBS_None, // LDS_XOR_RET
    CEFBS_None, // LITERALS
    CEFBS_None, // LOG_CLAMPED_eg
    CEFBS_None, // LOG_CLAMPED_r600
    CEFBS_None, // LOG_IEEE_cm
    CEFBS_None, // LOG_IEEE_eg
    CEFBS_None, // LOG_IEEE_r600
    CEFBS_None, // LOOP_BREAK_EG
    CEFBS_None, // LOOP_BREAK_R600
    CEFBS_None, // LSHL_eg
    CEFBS_None, // LSHL_r600
    CEFBS_None, // LSHR_eg
    CEFBS_None, // LSHR_r600
    CEFBS_None, // MAX
    CEFBS_None, // MAX_DX10
    CEFBS_None, // MAX_INT
    CEFBS_None, // MAX_UINT
    CEFBS_None, // MIN
    CEFBS_None, // MIN_DX10
    CEFBS_None, // MIN_INT
    CEFBS_None, // MIN_UINT
    CEFBS_None, // MOV
    CEFBS_None, // MOVA_INT_eg
    CEFBS_None, // MUL
    CEFBS_None, // MULADD_IEEE_eg
    CEFBS_None, // MULADD_IEEE_r600
    CEFBS_None, // MULADD_INT24_cm
    CEFBS_None, // MULADD_UINT24_eg
    CEFBS_None, // MULADD_eg
    CEFBS_None, // MULADD_r600
    CEFBS_None, // MULHI_INT_cm
    CEFBS_None, // MULHI_INT_cm24
    CEFBS_None, // MULHI_INT_eg
    CEFBS_None, // MULHI_INT_r600
    CEFBS_None, // MULHI_UINT24_eg
    CEFBS_None, // MULHI_UINT_cm
    CEFBS_None, // MULHI_UINT_cm24
    CEFBS_None, // MULHI_UINT_eg
    CEFBS_None, // MULHI_UINT_r600
    CEFBS_None, // MULLO_INT_cm
    CEFBS_None, // MULLO_INT_eg
    CEFBS_None, // MULLO_INT_r600
    CEFBS_None, // MULLO_UINT_cm
    CEFBS_None, // MULLO_UINT_eg
    CEFBS_None, // MULLO_UINT_r600
    CEFBS_None, // MUL_IEEE
    CEFBS_None, // MUL_INT24_cm
    CEFBS_None, // MUL_LIT_eg
    CEFBS_None, // MUL_LIT_r600
    CEFBS_None, // MUL_UINT24_eg
    CEFBS_None, // NOT_INT
    CEFBS_None, // OR_INT
    CEFBS_None, // PAD
    CEFBS_None, // POP_EG
    CEFBS_None, // POP_R600
    CEFBS_None, // PRED_SETE
    CEFBS_None, // PRED_SETE_INT
    CEFBS_None, // PRED_SETGE
    CEFBS_None, // PRED_SETGE_INT
    CEFBS_None, // PRED_SETGT
    CEFBS_None, // PRED_SETGT_INT
    CEFBS_None, // PRED_SETNE
    CEFBS_None, // PRED_SETNE_INT
    CEFBS_None, // R600_ExportBuf
    CEFBS_None, // R600_ExportSwz
    CEFBS_None, // RAT_ATOMIC_ADD_NORET
    CEFBS_None, // RAT_ATOMIC_ADD_RTN
    CEFBS_None, // RAT_ATOMIC_AND_NORET
    CEFBS_None, // RAT_ATOMIC_AND_RTN
    CEFBS_None, // RAT_ATOMIC_CMPXCHG_INT_NORET
    CEFBS_None, // RAT_ATOMIC_CMPXCHG_INT_RTN
    CEFBS_None, // RAT_ATOMIC_DEC_UINT_NORET
    CEFBS_None, // RAT_ATOMIC_DEC_UINT_RTN
    CEFBS_None, // RAT_ATOMIC_INC_UINT_NORET
    CEFBS_None, // RAT_ATOMIC_INC_UINT_RTN
    CEFBS_None, // RAT_ATOMIC_MAX_INT_NORET
    CEFBS_None, // RAT_ATOMIC_MAX_INT_RTN
    CEFBS_None, // RAT_ATOMIC_MAX_UINT_NORET
    CEFBS_None, // RAT_ATOMIC_MAX_UINT_RTN
    CEFBS_None, // RAT_ATOMIC_MIN_INT_NORET
    CEFBS_None, // RAT_ATOMIC_MIN_INT_RTN
    CEFBS_None, // RAT_ATOMIC_MIN_UINT_NORET
    CEFBS_None, // RAT_ATOMIC_MIN_UINT_RTN
    CEFBS_None, // RAT_ATOMIC_OR_NORET
    CEFBS_None, // RAT_ATOMIC_OR_RTN
    CEFBS_None, // RAT_ATOMIC_RSUB_NORET
    CEFBS_None, // RAT_ATOMIC_RSUB_RTN
    CEFBS_None, // RAT_ATOMIC_SUB_NORET
    CEFBS_None, // RAT_ATOMIC_SUB_RTN
    CEFBS_None, // RAT_ATOMIC_XCHG_INT_NORET
    CEFBS_None, // RAT_ATOMIC_XCHG_INT_RTN
    CEFBS_None, // RAT_ATOMIC_XOR_NORET
    CEFBS_None, // RAT_ATOMIC_XOR_RTN
    CEFBS_None, // RAT_MSKOR
    CEFBS_None, // RAT_STORE_DWORD128
    CEFBS_None, // RAT_STORE_DWORD32
    CEFBS_None, // RAT_STORE_DWORD64
    CEFBS_None, // RAT_STORE_TYPED_cm
    CEFBS_None, // RAT_STORE_TYPED_eg
    CEFBS_None, // RAT_WRITE_CACHELESS_128_eg
    CEFBS_None, // RAT_WRITE_CACHELESS_32_eg
    CEFBS_None, // RAT_WRITE_CACHELESS_64_eg
    CEFBS_None, // RECIPSQRT_CLAMPED_cm
    CEFBS_None, // RECIPSQRT_CLAMPED_eg
    CEFBS_None, // RECIPSQRT_CLAMPED_r600
    CEFBS_None, // RECIPSQRT_IEEE_cm
    CEFBS_None, // RECIPSQRT_IEEE_eg
    CEFBS_None, // RECIPSQRT_IEEE_r600
    CEFBS_None, // RECIP_CLAMPED_cm
    CEFBS_None, // RECIP_CLAMPED_eg
    CEFBS_None, // RECIP_CLAMPED_r600
    CEFBS_None, // RECIP_IEEE_cm
    CEFBS_None, // RECIP_IEEE_eg
    CEFBS_None, // RECIP_IEEE_r600
    CEFBS_None, // RECIP_UINT_eg
    CEFBS_None, // RECIP_UINT_r600
    CEFBS_None, // RNDNE
    CEFBS_None, // SETE
    CEFBS_None, // SETE_DX10
    CEFBS_None, // SETE_INT
    CEFBS_None, // SETGE_DX10
    CEFBS_None, // SETGE_INT
    CEFBS_None, // SETGE_UINT
    CEFBS_None, // SETGT_DX10
    CEFBS_None, // SETGT_INT
    CEFBS_None, // SETGT_UINT
    CEFBS_None, // SETNE_DX10
    CEFBS_None, // SETNE_INT
    CEFBS_None, // SGE
    CEFBS_None, // SGT
    CEFBS_None, // SIN_cm
    CEFBS_None, // SIN_eg
    CEFBS_None, // SIN_r600
    CEFBS_None, // SIN_r700
    CEFBS_None, // SNE
    CEFBS_None, // SUBB_UINT
    CEFBS_None, // SUB_INT
    CEFBS_None, // TEX_GET_GRADIENTS_H
    CEFBS_None, // TEX_GET_GRADIENTS_V
    CEFBS_None, // TEX_GET_TEXTURE_RESINFO
    CEFBS_None, // TEX_LD
    CEFBS_None, // TEX_LDPTR
    CEFBS_None, // TEX_SAMPLE
    CEFBS_None, // TEX_SAMPLE_C
    CEFBS_None, // TEX_SAMPLE_C_G
    CEFBS_None, // TEX_SAMPLE_C_L
    CEFBS_None, // TEX_SAMPLE_C_LB
    CEFBS_None, // TEX_SAMPLE_G
    CEFBS_None, // TEX_SAMPLE_L
    CEFBS_None, // TEX_SAMPLE_LB
    CEFBS_None, // TEX_SET_GRADIENTS_H
    CEFBS_None, // TEX_SET_GRADIENTS_V
    CEFBS_None, // TEX_VTX_CONSTBUF
    CEFBS_None, // TEX_VTX_TEXBUF
    CEFBS_None, // TRUNC
    CEFBS_None, // UINT_TO_FLT_eg
    CEFBS_None, // UINT_TO_FLT_r600
    CEFBS_None, // VTX_READ_128_cm
    CEFBS_None, // VTX_READ_128_eg
    CEFBS_None, // VTX_READ_16_cm
    CEFBS_None, // VTX_READ_16_eg
    CEFBS_None, // VTX_READ_32_cm
    CEFBS_None, // VTX_READ_32_eg
    CEFBS_None, // VTX_READ_64_cm
    CEFBS_None, // VTX_READ_64_eg
    CEFBS_None, // VTX_READ_8_cm
    CEFBS_None, // VTX_READ_8_eg
    CEFBS_None, // WHILE_LOOP_EG
    CEFBS_None, // WHILE_LOOP_R600
    CEFBS_None, // XOR_INT
  };

  assert(Opcode < 665);
  return FeatureBitsets[RequiredFeaturesRefs[Opcode]];
}


} // namespace llvm::R600_MC

#endif // GET_COMPUTE_FEATURES

#ifdef GET_AVAILABLE_OPCODE_CHECKER
#undef GET_AVAILABLE_OPCODE_CHECKER

namespace llvm::R600_MC {

bool isOpcodeAvailable(unsigned Opcode, const FeatureBitset &Features) {
  FeatureBitset AvailableFeatures = computeAvailableFeatures(Features);
  FeatureBitset RequiredFeatures = computeRequiredFeatures(Opcode);
  FeatureBitset MissingFeatures =
      (AvailableFeatures & RequiredFeatures) ^
      RequiredFeatures;
  return !MissingFeatures.any();
}

} // namespace llvm::R600_MC

#endif // GET_AVAILABLE_OPCODE_CHECKER

#ifdef ENABLE_INSTR_PREDICATE_VERIFIER
#undef ENABLE_INSTR_PREDICATE_VERIFIER

#include <sstream>

namespace llvm::R600_MC {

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
    Msg << "Attempting to emit " << &R600InstrNameData[R600InstrNameIndices[Opcode]]
        << " instruction but the ";
    for (unsigned i = 0, e = MissingFeatures.size(); i != e; ++i)
      if (MissingFeatures.test(i))
        Msg << SubtargetFeatureNames[i] << " ";
    Msg << "predicate(s) are not met";
    report_fatal_error(Msg.str().c_str());
  }
#endif // NDEBUG
}

} // namespace llvm::R600_MC

#endif // ENABLE_INSTR_PREDICATE_VERIFIER

#ifdef GET_INSTRMAP_INFO
#undef GET_INSTRMAP_INFO

namespace llvm::R600 {

enum usesCustomInserter {
  usesCustomInserter_0
};

// getLDSNoRetOp
LLVM_READONLY
int32_t getLDSNoRetOp(uint32_t Opcode) {
  using namespace R600;
  static constexpr uint32_t Table[][2] = {
    { LDS_ADD_RET, LDS_ADD },
    { LDS_AND_RET, LDS_AND },
    { LDS_MAX_INT_RET, LDS_MAX_INT },
    { LDS_MAX_UINT_RET, LDS_MAX_UINT },
    { LDS_MIN_INT_RET, LDS_MIN_INT },
    { LDS_MIN_UINT_RET, LDS_MIN_UINT },
    { LDS_OR_RET, LDS_OR },
    { LDS_SUB_RET, LDS_SUB },
    { LDS_WRXCHG_RET, LDS_WRXCHG },
    { LDS_XOR_RET, LDS_XOR },
  }; // End of Table

  unsigned mid;
  unsigned start = 0;
  unsigned end = 10;
  while (start < end) {
    mid = start + (end - start) / 2;
    if (Opcode == Table[mid][0]) 
      break;
    if (Opcode < Table[mid][0])
      end = mid;
    else
      start = mid + 1;
  }
  if (start == end)
    return -1; // Instruction doesn't exist in this table.

  return Table[mid][1];
}


} // namespace llvm::R600

#endif // GET_INSTRMAP_INFO

