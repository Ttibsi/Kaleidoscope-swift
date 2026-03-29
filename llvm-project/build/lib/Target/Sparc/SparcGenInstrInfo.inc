/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Instruction Enum Values and Descriptors                             *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_INSTRINFO_ENUM
#undef GET_INSTRINFO_ENUM

namespace llvm::SP {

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
    ADJCALLSTACKDOWN                      = 325, // SparcInstrInfo.td:591
    ADJCALLSTACKUP                        = 326, // SparcInstrInfo.td:594
    GETPCX                                = 327, // SparcInstrInfo.td:587
    SELECT_CC_DFP_FCC                     = 328, // SparcInstrInfo.td:667
    SELECT_CC_DFP_ICC                     = 329, // SparcInstrInfo.td:624
    SELECT_CC_DFP_XCC                     = 330, // SparcInstrInfo.td:645
    SELECT_CC_FP_FCC                      = 331, // SparcInstrInfo.td:663
    SELECT_CC_FP_ICC                      = 332, // SparcInstrInfo.td:619
    SELECT_CC_FP_XCC                      = 333, // SparcInstrInfo.td:640
    SELECT_CC_Int_FCC                     = 334, // SparcInstrInfo.td:658
    SELECT_CC_Int_ICC                     = 335, // SparcInstrInfo.td:615
    SELECT_CC_Int_XCC                     = 336, // SparcInstrInfo.td:636
    SELECT_CC_QFP_FCC                     = 337, // SparcInstrInfo.td:671
    SELECT_CC_QFP_ICC                     = 338, // SparcInstrInfo.td:629
    SELECT_CC_QFP_XCC                     = 339, // SparcInstrInfo.td:650
    SET                                   = 340, // SparcInstrAliases.td:562
    SETSW                                 = 341, // SparcInstrAliases.td:566
    SETX                                  = 342, // SparcInstrAliases.td:570
    V8BAR                                 = 343, // SparcInstrInfo.td:583
    ADDCCri                               = 344, // SparcInstrInfo.td:478
    ADDCCrr                               = 345, // SparcInstrInfo.td:473
    ADDCri                                = 346, // SparcInstrInfo.td:492
    ADDCrr                                = 347, // SparcInstrInfo.td:488
    ADDEri                                = 348, // SparcInstrInfo.td:478
    ADDErr                                = 349, // SparcInstrInfo.td:473
    ADDXC                                 = 350, // SparcInstrVIS.td:185
    ADDXCCC                               = 351, // SparcInstrVIS.td:188
    ADDri                                 = 352, // SparcInstrInfo.td:478
    ADDrr                                 = 353, // SparcInstrInfo.td:473
    AES_DROUND01                          = 354, // SparcInstrCrypto.td:23
    AES_DROUND01_LAST                     = 355, // SparcInstrCrypto.td:27
    AES_DROUND23                          = 356, // SparcInstrCrypto.td:24
    AES_DROUND23_LAST                     = 357, // SparcInstrCrypto.td:28
    AES_EROUND01                          = 358, // SparcInstrCrypto.td:21
    AES_EROUND01_LAST                     = 359, // SparcInstrCrypto.td:25
    AES_EROUND23                          = 360, // SparcInstrCrypto.td:22
    AES_EROUND23_LAST                     = 361, // SparcInstrCrypto.td:26
    AES_KEXPAND0                          = 362, // SparcInstrCrypto.td:29
    AES_KEXPAND1                          = 363, // SparcInstrCrypto.td:32
    AES_KEXPAND2                          = 364, // SparcInstrCrypto.td:33
    ALIGNADDR                             = 365, // SparcInstrVIS.td:96
    ALIGNADDRL                            = 366, // SparcInstrVIS.td:97
    ALLCLEAN                              = 367, // SparcInstrUAOSA.td:39
    ANDCCri                               = 368, // SparcInstrInfo.td:492
    ANDCCrr                               = 369, // SparcInstrInfo.td:488
    ANDNCCri                              = 370, // SparcInstrInfo.td:492
    ANDNCCrr                              = 371, // SparcInstrInfo.td:488
    ANDNri                                = 372, // SparcInstrInfo.td:852
    ANDNrr                                = 373, // SparcInstrInfo.td:848
    ANDri                                 = 374, // SparcInstrInfo.td:478
    ANDrr                                 = 375, // SparcInstrInfo.td:473
    ARRAY16                               = 376, // SparcInstrVIS.td:154
    ARRAY32                               = 377, // SparcInstrVIS.td:155
    ARRAY8                                = 378, // SparcInstrVIS.td:153
    BA                                    = 379, // SparcInstrInfo.td:965
    BCOND                                 = 380, // SparcInstrInfo.td:1014
    BCONDA                                = 381, // SparcInstrInfo.td:1017
    BINDri                                = 382, // SparcInstrInfo.td:1007
    BINDrr                                = 383, // SparcInstrInfo.td:1003
    BMASK                                 = 384, // SparcInstrVIS.td:165
    BPFCC                                 = 385, // SparcInstrInfo.td:1038
    BPFCCA                                = 386, // SparcInstrInfo.td:1041
    BPFCCANT                              = 387, // SparcInstrInfo.td:1047
    BPFCCNT                               = 388, // SparcInstrInfo.td:1044
    BPICC                                 = 389, // SparcInstrInfo.td:979
    BPICCA                                = 390, // SparcInstrInfo.td:983
    BPICCANT                              = 391, // SparcInstrInfo.td:991
    BPICCNT                               = 392, // SparcInstrInfo.td:987
    BPR                                   = 393, // SparcInstr64Bit.td:325
    BPRA                                  = 394, // SparcInstr64Bit.td:327
    BPRANT                                = 395, // SparcInstr64Bit.td:331
    BPRNT                                 = 396, // SparcInstr64Bit.td:329
    BPXCC                                 = 397, // SparcInstrInfo.td:979
    BPXCCA                                = 398, // SparcInstrInfo.td:983
    BPXCCANT                              = 399, // SparcInstrInfo.td:991
    BPXCCNT                               = 400, // SparcInstrInfo.td:987
    BSHUFFLE                              = 401, // SparcInstrVIS.td:166
    CALL                                  = 402, // SparcInstrInfo.td:1100
    CALLi                                 = 403, // SparcInstrInfo.td:1112
    CALLri                                = 404, // SparcInstrInfo.td:1127
    CALLrii                               = 405, // SparcInstrInfo.td:1138
    CALLrr                                = 406, // SparcInstrInfo.td:1122
    CALLrri                               = 407, // SparcInstrInfo.td:1135
    CAMELLIA_F                            = 408, // SparcInstrCrypto.td:37
    CAMELLIA_FL                           = 409, // SparcInstrCrypto.td:38
    CAMELLIA_FLI                          = 410, // SparcInstrCrypto.td:41
    CASAri                                = 411, // SparcInstrInfo.td:1800
    CASArr                                = 412, // SparcInstrInfo.td:1792
    CASXAri                               = 413, // SparcInstr64Bit.td:442
    CASXArr                               = 414, // SparcInstr64Bit.td:435
    CMASK16                               = 415, // SparcInstrVIS.td:193
    CMASK32                               = 416, // SparcInstrVIS.td:195
    CMASK8                                = 417, // SparcInstrVIS.td:191
    CPBCOND                               = 418, // SparcInstrInfo.td:1090
    CPBCONDA                              = 419, // SparcInstrInfo.td:1093
    CRC32C                                = 420, // SparcInstrCrypto.td:45
    CWBCONDri                             = 421, // SparcInstrUAOSA.td:31
    CWBCONDrr                             = 422, // SparcInstrUAOSA.td:28
    CXBCONDri                             = 423, // SparcInstrUAOSA.td:31
    CXBCONDrr                             = 424, // SparcInstrUAOSA.td:28
    DES_IIP                               = 425, // SparcInstrCrypto.td:54
    DES_IP                                = 426, // SparcInstrCrypto.td:51
    DES_KEXPAND                           = 427, // SparcInstrCrypto.td:58
    DES_ROUND                             = 428, // SparcInstrCrypto.td:49
    DONE                                  = 429, // SparcInstrInfo.td:1854
    EDGE16                                = 430, // SparcInstrVIS.td:146
    EDGE16L                               = 431, // SparcInstrVIS.td:147
    EDGE16LN                              = 432, // SparcInstrVIS.td:175
    EDGE16N                               = 433, // SparcInstrVIS.td:174
    EDGE32                                = 434, // SparcInstrVIS.td:148
    EDGE32L                               = 435, // SparcInstrVIS.td:149
    EDGE32LN                              = 436, // SparcInstrVIS.td:177
    EDGE32N                               = 437, // SparcInstrVIS.td:176
    EDGE8                                 = 438, // SparcInstrVIS.td:144
    EDGE8L                                = 439, // SparcInstrVIS.td:145
    EDGE8LN                               = 440, // SparcInstrVIS.td:173
    EDGE8N                                = 441, // SparcInstrVIS.td:172
    FABSD                                 = 442, // SparcInstrInfo.td:1708
    FABSQ                                 = 443, // SparcInstrInfo.td:1713
    FABSS                                 = 444, // SparcInstrInfo.td:1393
    FADDD                                 = 445, // SparcInstrInfo.td:1428
    FADDQ                                 = 446, // SparcInstrInfo.td:1433
    FADDS                                 = 447, // SparcInstrInfo.td:1423
    FALIGNADATA                           = 448, // SparcInstrVIS.td:98
    FAND                                  = 449, // SparcInstrVIS.td:116
    FANDNOT1                              = 450, // SparcInstrVIS.td:129
    FANDNOT1S                             = 451, // SparcInstrVIS.td:130
    FANDNOT2                              = 452, // SparcInstrVIS.td:131
    FANDNOT2S                             = 453, // SparcInstrVIS.td:132
    FANDS                                 = 454, // SparcInstrVIS.td:117
    FBCOND                                = 455, // SparcInstrInfo.td:1054
    FBCONDA                               = 456, // SparcInstrInfo.td:1057
    FBCONDA_V9                            = 457, // SparcInstrInfo.td:1068
    FBCOND_V9                             = 458, // SparcInstrInfo.td:1064
    FCHKSM16                              = 459, // SparcInstrVIS.td:200
    FCMPD                                 = 460, // SparcInstrInfo.td:1519
    FCMPD_V9                              = 461, // SparcInstrInfo.td:1544
    FCMPEQ16                              = 462, // SparcInstrVIS.td:140
    FCMPEQ32                              = 463, // SparcInstrVIS.td:141
    FCMPGT16                              = 464, // SparcInstrVIS.td:134
    FCMPGT32                              = 465, // SparcInstrVIS.td:135
    FCMPLE16                              = 466, // SparcInstrVIS.td:136
    FCMPLE32                              = 467, // SparcInstrVIS.td:137
    FCMPNE16                              = 468, // SparcInstrVIS.td:138
    FCMPNE32                              = 469, // SparcInstrVIS.td:139
    FCMPQ                                 = 470, // SparcInstrInfo.td:1524
    FCMPQ_V9                              = 471, // SparcInstrInfo.td:1549
    FCMPS                                 = 472, // SparcInstrInfo.td:1514
    FCMPS_V9                              = 473, // SparcInstrInfo.td:1539
    FDIVD                                 = 474, // SparcInstrInfo.td:1495
    FDIVQ                                 = 475, // SparcInstrInfo.td:1500
    FDIVS                                 = 476, // SparcInstrInfo.td:1490
    FDMULQ                                = 477, // SparcInstrInfo.td:1481
    FDTOI                                 = 478, // SparcInstrInfo.td:1341
    FDTOQ                                 = 479, // SparcInstrInfo.td:1368
    FDTOS                                 = 480, // SparcInstrInfo.td:1363
    FDTOX                                 = 481, // SparcInstr64Bit.td:399
    FEXPAND                               = 482, // SparcInstrVIS.td:72
    FHADDD                                = 483, // SparcInstrVIS.td:205
    FHADDS                                = 484, // SparcInstrVIS.td:202
    FHSUBD                                = 485, // SparcInstrVIS.td:211
    FHSUBS                                = 486, // SparcInstrVIS.td:208
    FITOD                                 = 487, // SparcInstrInfo.td:1324
    FITOQ                                 = 488, // SparcInstrInfo.td:1329
    FITOS                                 = 489, // SparcInstrInfo.td:1319
    FLCMPD                                = 490, // SparcInstrVIS.td:217
    FLCMPS                                = 491, // SparcInstrVIS.td:214
    FLUSH                                 = 492, // SparcInstrInfo.td:1313
    FLUSHW                                = 493, // SparcInstrInfo.td:601
    FLUSHri                               = 494, // SparcInstrInfo.td:1306
    FLUSHrr                               = 495, // SparcInstrInfo.td:1304
    FMADDD                                = 496, // SparcInstrUAOSA.td:49
    FMADDS                                = 497, // SparcInstrUAOSA.td:48
    FMEAN16                               = 498, // SparcInstrVIS.td:221
    FMOVD                                 = 499, // SparcInstrInfo.td:1692
    FMOVD_FCC                             = 500, // SparcInstrInfo.td:1675
    FMOVD_ICC                             = 501, // SparcInstrInfo.td:1656
    FMOVD_XCC                             = 502, // SparcInstr64Bit.td:308
    FMOVQ                                 = 503, // SparcInstrInfo.td:1696
    FMOVQ_FCC                             = 504, // SparcInstrInfo.td:1681
    FMOVQ_ICC                             = 505, // SparcInstrInfo.td:1662
    FMOVQ_XCC                             = 506, // SparcInstr64Bit.td:314
    FMOVRD                                = 507, // SparcInstr64Bit.td:364
    FMOVRQ                                = 508, // SparcInstr64Bit.td:369
    FMOVRS                                = 509, // SparcInstr64Bit.td:360
    FMOVS                                 = 510, // SparcInstrInfo.td:1385
    FMOVS_FCC                             = 511, // SparcInstrInfo.td:1670
    FMOVS_ICC                             = 512, // SparcInstrInfo.td:1651
    FMOVS_XCC                             = 513, // SparcInstr64Bit.td:303
    FMSUBD                                = 514, // SparcInstrUAOSA.td:51
    FMSUBS                                = 515, // SparcInstrUAOSA.td:50
    FMUL8SUX16                            = 516, // SparcInstrVIS.td:87
    FMUL8ULX16                            = 517, // SparcInstrVIS.td:88
    FMUL8X16                              = 518, // SparcInstrVIS.td:78
    FMUL8X16AL                            = 519, // SparcInstrVIS.td:84
    FMUL8X16AU                            = 520, // SparcInstrVIS.td:81
    FMULD                                 = 521, // SparcInstrInfo.td:1463
    FMULD8SUX16                           = 522, // SparcInstrVIS.td:89
    FMULD8ULX16                           = 523, // SparcInstrVIS.td:92
    FMULQ                                 = 524, // SparcInstrInfo.td:1468
    FMULS                                 = 525, // SparcInstrInfo.td:1457
    FNADDD                                = 526, // SparcInstrVIS.td:226
    FNADDS                                = 527, // SparcInstrVIS.td:223
    FNAND                                 = 528, // SparcInstrVIS.td:118
    FNANDS                                = 529, // SparcInstrVIS.td:119
    FNEGD                                 = 530, // SparcInstrInfo.td:1699
    FNEGQ                                 = 531, // SparcInstrInfo.td:1704
    FNEGS                                 = 532, // SparcInstrInfo.td:1388
    FNHADDD                               = 533, // SparcInstrVIS.td:232
    FNHADDS                               = 534, // SparcInstrVIS.td:229
    FNMADDD                               = 535, // SparcInstrUAOSA.td:54
    FNMADDS                               = 536, // SparcInstrUAOSA.td:53
    FNMSUBD                               = 537, // SparcInstrUAOSA.td:56
    FNMSUBS                               = 538, // SparcInstrUAOSA.td:55
    FNMULD                                = 539, // SparcInstrVIS.td:239
    FNMULS                                = 540, // SparcInstrVIS.td:236
    FNOR                                  = 541, // SparcInstrVIS.td:114
    FNORS                                 = 542, // SparcInstrVIS.td:115
    FNOT1                                 = 543, // SparcInstrVIS.td:108
    FNOT1S                                = 544, // SparcInstrVIS.td:109
    FNOT2                                 = 545, // SparcInstrVIS.td:110
    FNOT2S                                = 546, // SparcInstrVIS.td:111
    FNSMULD                               = 547, // SparcInstrVIS.td:242
    FONE                                  = 548, // SparcInstrVIS.td:102
    FONES                                 = 549, // SparcInstrVIS.td:103
    FOR                                   = 550, // SparcInstrVIS.td:112
    FORNOT1                               = 551, // SparcInstrVIS.td:125
    FORNOT1S                              = 552, // SparcInstrVIS.td:126
    FORNOT2                               = 553, // SparcInstrVIS.td:127
    FORNOT2S                              = 554, // SparcInstrVIS.td:128
    FORS                                  = 555, // SparcInstrVIS.td:113
    FPACK16                               = 556, // SparcInstrVIS.td:66
    FPACK32                               = 557, // SparcInstrVIS.td:67
    FPACKFIX                              = 558, // SparcInstrVIS.td:69
    FPADD16                               = 559, // SparcInstrVIS.td:57
    FPADD16S                              = 560, // SparcInstrVIS.td:58
    FPADD32                               = 561, // SparcInstrVIS.td:59
    FPADD32S                              = 562, // SparcInstrVIS.td:60
    FPADD64                               = 563, // SparcInstrVIS.td:246
    FPMADDX                               = 564, // SparcInstrUAOSA.td:66
    FPMADDXHI                             = 565, // SparcInstrUAOSA.td:67
    FPMERGE                               = 566, // SparcInstrVIS.td:74
    FPSUB16                               = 567, // SparcInstrVIS.td:61
    FPSUB16S                              = 568, // SparcInstrVIS.td:62
    FPSUB32                               = 569, // SparcInstrVIS.td:63
    FPSUB32S                              = 570, // SparcInstrVIS.td:64
    FQTOD                                 = 571, // SparcInstrInfo.td:1378
    FQTOI                                 = 572, // SparcInstrInfo.td:1346
    FQTOS                                 = 573, // SparcInstrInfo.td:1373
    FQTOX                                 = 574, // SparcInstr64Bit.td:404
    FSLAS16                               = 575, // SparcInstrVIS.td:252
    FSLAS32                               = 576, // SparcInstrVIS.td:254
    FSLL16                                = 577, // SparcInstrVIS.td:248
    FSLL32                                = 578, // SparcInstrVIS.td:250
    FSMULD                                = 579, // SparcInstrInfo.td:1474
    FSQRTD                                = 580, // SparcInstrInfo.td:1409
    FSQRTQ                                = 581, // SparcInstrInfo.td:1414
    FSQRTS                                = 582, // SparcInstrInfo.td:1404
    FSRA16                                = 583, // SparcInstrVIS.td:253
    FSRA32                                = 584, // SparcInstrVIS.td:255
    FSRC1                                 = 585, // SparcInstrVIS.td:104
    FSRC1S                                = 586, // SparcInstrVIS.td:105
    FSRC2                                 = 587, // SparcInstrVIS.td:106
    FSRC2S                                = 588, // SparcInstrVIS.td:107
    FSRL16                                = 589, // SparcInstrVIS.td:249
    FSRL32                                = 590, // SparcInstrVIS.td:251
    FSTOD                                 = 591, // SparcInstrInfo.td:1353
    FSTOI                                 = 592, // SparcInstrInfo.td:1336
    FSTOQ                                 = 593, // SparcInstrInfo.td:1358
    FSTOX                                 = 594, // SparcInstr64Bit.td:395
    FSUBD                                 = 595, // SparcInstrInfo.td:1444
    FSUBQ                                 = 596, // SparcInstrInfo.td:1449
    FSUBS                                 = 597, // SparcInstrInfo.td:1439
    FXNOR                                 = 598, // SparcInstrVIS.td:122
    FXNORS                                = 599, // SparcInstrVIS.td:123
    FXOR                                  = 600, // SparcInstrVIS.td:120
    FXORS                                 = 601, // SparcInstrVIS.td:121
    FXTOD                                 = 602, // SparcInstr64Bit.td:385
    FXTOQ                                 = 603, // SparcInstr64Bit.td:390
    FXTOS                                 = 604, // SparcInstr64Bit.td:381
    FZERO                                 = 605, // SparcInstrVIS.td:100
    FZEROS                                = 606, // SparcInstrVIS.td:101
    GDOP_LDXrr                            = 607, // SparcInstr64Bit.td:216
    GDOP_LDrr                             = 608, // SparcInstrInfo.td:727
    INVALW                                = 609, // SparcInstrUAOSA.td:40
    JMPLri                                = 610, // SparcInstrInfo.td:1153
    JMPLrr                                = 611, // SparcInstrInfo.td:1148
    LDAri                                 = 612, // SparcInstrInfo.td:521
    LDArr                                 = 613, // SparcInstrInfo.td:516
    LDCSRri                               = 614, // SparcInstrInfo.td:706
    LDCSRrr                               = 615, // SparcInstrInfo.td:704
    LDCri                                 = 616, // SparcInstrInfo.td:506
    LDCrr                                 = 617, // SparcInstrInfo.td:501
    LDDAri                                = 618, // SparcInstrInfo.td:521
    LDDArr                                = 619, // SparcInstrInfo.td:516
    LDDCri                                = 620, // SparcInstrInfo.td:506
    LDDCrr                                = 621, // SparcInstrInfo.td:501
    LDDFAri                               = 622, // SparcInstrInfo.td:521
    LDDFArr                               = 623, // SparcInstrInfo.td:516
    LDDFri                                = 624, // SparcInstrInfo.td:506
    LDDFrr                                = 625, // SparcInstrInfo.td:501
    LDDri                                 = 626, // SparcInstrInfo.td:506
    LDDrr                                 = 627, // SparcInstrInfo.td:501
    LDFAri                                = 628, // SparcInstrInfo.td:521
    LDFArr                                = 629, // SparcInstrInfo.td:516
    LDFSRri                               = 630, // SparcInstrInfo.td:715
    LDFSRrr                               = 631, // SparcInstrInfo.td:713
    LDFri                                 = 632, // SparcInstrInfo.td:506
    LDFrr                                 = 633, // SparcInstrInfo.td:501
    LDQFAri                               = 634, // SparcInstrInfo.td:521
    LDQFArr                               = 635, // SparcInstrInfo.td:516
    LDQFri                                = 636, // SparcInstrInfo.td:506
    LDQFrr                                = 637, // SparcInstrInfo.td:501
    LDSBAri                               = 638, // SparcInstrInfo.td:521
    LDSBArr                               = 639, // SparcInstrInfo.td:516
    LDSBri                                = 640, // SparcInstrInfo.td:506
    LDSBrr                                = 641, // SparcInstrInfo.td:501
    LDSHAri                               = 642, // SparcInstrInfo.td:521
    LDSHArr                               = 643, // SparcInstrInfo.td:516
    LDSHri                                = 644, // SparcInstrInfo.td:506
    LDSHrr                                = 645, // SparcInstrInfo.td:501
    LDSTUBAri                             = 646, // SparcInstrInfo.td:806
    LDSTUBArr                             = 647, // SparcInstrInfo.td:802
    LDSTUBri                              = 648, // SparcInstrInfo.td:800
    LDSTUBrr                              = 649, // SparcInstrInfo.td:798
    LDSWAri                               = 650, // SparcInstrInfo.td:521
    LDSWArr                               = 651, // SparcInstrInfo.td:516
    LDSWri                                = 652, // SparcInstrInfo.td:506
    LDSWrr                                = 653, // SparcInstrInfo.td:501
    LDUBAri                               = 654, // SparcInstrInfo.td:521
    LDUBArr                               = 655, // SparcInstrInfo.td:516
    LDUBri                                = 656, // SparcInstrInfo.td:506
    LDUBrr                                = 657, // SparcInstrInfo.td:501
    LDUHAri                               = 658, // SparcInstrInfo.td:521
    LDUHArr                               = 659, // SparcInstrInfo.td:516
    LDUHri                                = 660, // SparcInstrInfo.td:506
    LDUHrr                                = 661, // SparcInstrInfo.td:501
    LDXAri                                = 662, // SparcInstrInfo.td:521
    LDXArr                                = 663, // SparcInstrInfo.td:516
    LDXFSRri                              = 664, // SparcInstrInfo.td:721
    LDXFSRrr                              = 665, // SparcInstrInfo.td:719
    LDXri                                 = 666, // SparcInstrInfo.td:506
    LDXrr                                 = 667, // SparcInstrInfo.td:501
    LDri                                  = 668, // SparcInstrInfo.td:506
    LDrr                                  = 669, // SparcInstrInfo.td:501
    LZCNT                                 = 670, // SparcInstrVIS.td:258
    MD5                                   = 671, // SparcInstrCrypto.td:65
    MEMBARi                               = 672, // SparcInstrInfo.td:1782
    MONTMUL                               = 673, // SparcInstrCrypto.td:95
    MONTSQR                               = 674, // SparcInstrCrypto.td:96
    MOVDTOX                               = 675, // SparcInstrVIS.td:266
    MOVFCCri                              = 676, // SparcInstrInfo.td:1642
    MOVFCCrr                              = 677, // SparcInstrInfo.td:1637
    MOVICCri                              = 678, // SparcInstrInfo.td:1628
    MOVICCrr                              = 679, // SparcInstrInfo.td:1622
    MOVRri                                = 680, // SparcInstr64Bit.td:352
    MOVRrr                                = 681, // SparcInstr64Bit.td:347
    MOVSTOSW                              = 682, // SparcInstrVIS.td:262
    MOVSTOUW                              = 683, // SparcInstrVIS.td:264
    MOVWTOS                               = 684, // SparcInstrVIS.td:268
    MOVXCCri                              = 685, // SparcInstr64Bit.td:295
    MOVXCCrr                              = 686, // SparcInstr64Bit.td:290
    MOVXTOD                               = 687, // SparcInstrVIS.td:270
    MPMUL                                 = 688, // SparcInstrCrypto.td:94
    MULSCCri                              = 689, // SparcInstrInfo.td:492
    MULSCCrr                              = 690, // SparcInstrInfo.td:488
    MULXri                                = 691, // SparcInstrInfo.td:478
    MULXrr                                = 692, // SparcInstrInfo.td:473
    NOP                                   = 693, // SparcInstrInfo.td:843
    NORMALW                               = 694, // SparcInstrUAOSA.td:41
    ORCCri                                = 695, // SparcInstrInfo.td:492
    ORCCrr                                = 696, // SparcInstrInfo.td:488
    ORNCCri                               = 697, // SparcInstrInfo.td:492
    ORNCCrr                               = 698, // SparcInstrInfo.td:488
    ORNri                                 = 699, // SparcInstrInfo.td:862
    ORNrr                                 = 700, // SparcInstrInfo.td:858
    ORri                                  = 701, // SparcInstrInfo.td:478
    ORrr                                  = 702, // SparcInstrInfo.td:473
    OTHERW                                = 703, // SparcInstrUAOSA.td:42
    PDIST                                 = 704, // SparcInstrVIS.td:151
    PDISTN                                = 705, // SparcInstrVIS.td:274
    POPCrr                                = 706, // SparcInstrInfo.td:1775
    PREFETCHAi                            = 707, // SparcInstrInfo.td:1878
    PREFETCHAr                            = 708, // SparcInstrInfo.td:1874
    PREFETCHi                             = 709, // SparcInstrInfo.td:1871
    PREFETCHr                             = 710, // SparcInstrInfo.td:1868
    PWRPSRri                              = 711, // SparcInstrInfo.td:1835
    PWRPSRrr                              = 712, // SparcInstrInfo.td:1832
    RDASR                                 = 713, // SparcInstrInfo.td:1232
    RDFQ                                  = 714, // SparcInstrInfo.td:1897
    RDPR                                  = 715, // SparcInstrInfo.td:1888
    RDPSR                                 = 716, // SparcInstrInfo.td:1239
    RDTBR                                 = 717, // SparcInstrInfo.td:1249
    RDWIM                                 = 718, // SparcInstrInfo.td:1244
    RESTORED                              = 719, // SparcInstrInfo.td:1863
    RESTOREri                             = 720, // SparcInstrInfo.td:492
    RESTORErr                             = 721, // SparcInstrInfo.td:488
    RET                                   = 722, // SparcInstrInfo.td:1172
    RETL                                  = 723, // SparcInstrInfo.td:1165
    RETRY                                 = 724, // SparcInstrInfo.td:1857
    RETTri                                = 725, // SparcInstrInfo.td:1187
    RETTrr                                = 726, // SparcInstrInfo.td:1182
    SAVED                                 = 727, // SparcInstrInfo.td:1860
    SAVEri                                = 728, // SparcInstrInfo.td:492
    SAVErr                                = 729, // SparcInstrInfo.td:488
    SDIVCCri                              = 730, // SparcInstrInfo.td:492
    SDIVCCrr                              = 731, // SparcInstrInfo.td:488
    SDIVXri                               = 732, // SparcInstrInfo.td:478
    SDIVXrr                               = 733, // SparcInstrInfo.td:473
    SDIVri                                = 734, // SparcInstrInfo.td:492
    SDIVrr                                = 735, // SparcInstrInfo.td:488
    SETHIi                                = 736, // SparcInstrInfo.td:834
    SHA1                                  = 737, // SparcInstrCrypto.td:68
    SHA256                                = 738, // SparcInstrCrypto.td:71
    SHA512                                = 739, // SparcInstrCrypto.td:75
    SHUTDOWN                              = 740, // SparcInstrVIS.td:157
    SIAM                                  = 741, // SparcInstrVIS.td:169
    SIR                                   = 742, // SparcInstrInfo.td:1786
    SLLXri                                = 743, // SparcInstrFormats.td:299
    SLLXrr                                = 744, // SparcInstrFormats.td:295
    SLLri                                 = 745, // SparcInstrFormats.td:299
    SLLrr                                 = 746, // SparcInstrFormats.td:295
    SMACri                                = 747, // SparcInstrInfo.td:1813
    SMACrr                                = 748, // SparcInstrInfo.td:1808
    SMULCCri                              = 749, // SparcInstrInfo.td:492
    SMULCCrr                              = 750, // SparcInstrInfo.td:488
    SMULri                                = 751, // SparcInstrInfo.td:478
    SMULrr                                = 752, // SparcInstrInfo.td:473
    SRAXri                                = 753, // SparcInstrFormats.td:299
    SRAXrr                                = 754, // SparcInstrFormats.td:295
    SRAri                                 = 755, // SparcInstrFormats.td:299
    SRArr                                 = 756, // SparcInstrFormats.td:295
    SRLXri                                = 757, // SparcInstrFormats.td:299
    SRLXrr                                = 758, // SparcInstrFormats.td:295
    SRLri                                 = 759, // SparcInstrFormats.td:299
    SRLrr                                 = 760, // SparcInstrFormats.td:295
    STAri                                 = 761, // SparcInstrInfo.td:559
    STArr                                 = 762, // SparcInstrInfo.td:553
    STBAR                                 = 763, // SparcInstrInfo.td:1294
    STBAri                                = 764, // SparcInstrInfo.td:559
    STBArr                                = 765, // SparcInstrInfo.td:553
    STBri                                 = 766, // SparcInstrInfo.td:542
    STBrr                                 = 767, // SparcInstrInfo.td:537
    STCSRri                               = 768, // SparcInstrInfo.td:762
    STCSRrr                               = 769, // SparcInstrInfo.td:760
    STCri                                 = 770, // SparcInstrInfo.td:542
    STCrr                                 = 771, // SparcInstrInfo.td:537
    STDAri                                = 772, // SparcInstrInfo.td:559
    STDArr                                = 773, // SparcInstrInfo.td:553
    STDCQri                               = 774, // SparcInstrInfo.td:768
    STDCQrr                               = 775, // SparcInstrInfo.td:766
    STDCri                                = 776, // SparcInstrInfo.td:542
    STDCrr                                = 777, // SparcInstrInfo.td:537
    STDFAri                               = 778, // SparcInstrInfo.td:559
    STDFArr                               = 779, // SparcInstrInfo.td:553
    STDFQri                               = 780, // SparcInstrInfo.td:783
    STDFQrr                               = 781, // SparcInstrInfo.td:781
    STDFri                                = 782, // SparcInstrInfo.td:542
    STDFrr                                = 783, // SparcInstrInfo.td:537
    STDri                                 = 784, // SparcInstrInfo.td:542
    STDrr                                 = 785, // SparcInstrInfo.td:537
    STFAri                                = 786, // SparcInstrInfo.td:559
    STFArr                                = 787, // SparcInstrInfo.td:553
    STFSRri                               = 788, // SparcInstrInfo.td:777
    STFSRrr                               = 789, // SparcInstrInfo.td:775
    STFri                                 = 790, // SparcInstrInfo.td:542
    STFrr                                 = 791, // SparcInstrInfo.td:537
    STHAri                                = 792, // SparcInstrInfo.td:559
    STHArr                                = 793, // SparcInstrInfo.td:553
    STHri                                 = 794, // SparcInstrInfo.td:542
    STHrr                                 = 795, // SparcInstrInfo.td:537
    STQFAri                               = 796, // SparcInstrInfo.td:559
    STQFArr                               = 797, // SparcInstrInfo.td:553
    STQFri                                = 798, // SparcInstrInfo.td:542
    STQFrr                                = 799, // SparcInstrInfo.td:537
    STXAri                                = 800, // SparcInstrInfo.td:559
    STXArr                                = 801, // SparcInstrInfo.td:553
    STXFSRri                              = 802, // SparcInstrInfo.td:790
    STXFSRrr                              = 803, // SparcInstrInfo.td:788
    STXri                                 = 804, // SparcInstrInfo.td:542
    STXrr                                 = 805, // SparcInstrInfo.td:537
    STri                                  = 806, // SparcInstrInfo.td:542
    STrr                                  = 807, // SparcInstrInfo.td:537
    SUBCCri                               = 808, // SparcInstrInfo.td:478
    SUBCCrr                               = 809, // SparcInstrInfo.td:473
    SUBCri                                = 810, // SparcInstrInfo.td:492
    SUBCrr                                = 811, // SparcInstrInfo.td:488
    SUBEri                                = 812, // SparcInstrInfo.td:478
    SUBErr                                = 813, // SparcInstrInfo.td:473
    SUBri                                 = 814, // SparcInstrInfo.td:478
    SUBrr                                 = 815, // SparcInstrInfo.td:473
    SWAPAri                               = 816, // SparcInstrInfo.td:826
    SWAPArr                               = 817, // SparcInstrInfo.td:821
    SWAPri                                = 818, // SparcInstrInfo.td:817
    SWAPrr                                = 819, // SparcInstrInfo.td:813
    TA1                                   = 820, // SparcInstrInfo.td:1228
    TA3                                   = 821, // SparcInstrInfo.td:605
    TA5                                   = 822, // SparcInstrInfo.td:1225
    TADDCCTVri                            = 823, // SparcInstrInfo.td:492
    TADDCCTVrr                            = 824, // SparcInstrInfo.td:488
    TADDCCri                              = 825, // SparcInstrInfo.td:492
    TADDCCrr                              = 826, // SparcInstrInfo.td:488
    TAIL_CALL                             = 827, // SparcInstrInfo.td:1594
    TAIL_CALLri                           = 828, // SparcInstrInfo.td:1608
    TICCri                                = 829, // SparcInstrInfo.td:1214
    TICCrr                                = 830, // SparcInstrInfo.td:1210
    TLS_ADDrr                             = 831, // SparcInstrInfo.td:1560
    TLS_CALL                              = 832, // SparcInstrInfo.td:1577
    TLS_LDXrr                             = 833, // SparcInstr64Bit.td:210
    TLS_LDrr                              = 834, // SparcInstrInfo.td:1568
    TRAPri                                = 835, // SparcInstrInfo.td:1203
    TRAPrr                                = 836, // SparcInstrInfo.td:1199
    TSUBCCTVri                            = 837, // SparcInstrInfo.td:492
    TSUBCCTVrr                            = 838, // SparcInstrInfo.td:488
    TSUBCCri                              = 839, // SparcInstrInfo.td:492
    TSUBCCrr                              = 840, // SparcInstrInfo.td:488
    TXCCri                                = 841, // SparcInstrInfo.td:1214
    TXCCrr                                = 842, // SparcInstrInfo.td:1210
    UDIVCCri                              = 843, // SparcInstrInfo.td:492
    UDIVCCrr                              = 844, // SparcInstrInfo.td:488
    UDIVXri                               = 845, // SparcInstrInfo.td:478
    UDIVXrr                               = 846, // SparcInstrInfo.td:473
    UDIVri                                = 847, // SparcInstrInfo.td:492
    UDIVrr                                = 848, // SparcInstrInfo.td:488
    UMACri                                = 849, // SparcInstrInfo.td:1823
    UMACrr                                = 850, // SparcInstrInfo.td:1818
    UMULCCri                              = 851, // SparcInstrInfo.td:492
    UMULCCrr                              = 852, // SparcInstrInfo.td:488
    UMULXHI                               = 853, // SparcInstrVIS.td:276
    UMULri                                = 854, // SparcInstrInfo.td:478
    UMULrr                                = 855, // SparcInstrInfo.td:473
    UNIMP                                 = 856, // SparcInstrInfo.td:1299
    V9FCMPD                               = 857, // SparcInstrInfo.td:1723
    V9FCMPED                              = 858, // SparcInstrInfo.td:1735
    V9FCMPEQ                              = 859, // SparcInstrInfo.td:1738
    V9FCMPES                              = 860, // SparcInstrInfo.td:1732
    V9FCMPQ                               = 861, // SparcInstrInfo.td:1726
    V9FCMPS                               = 862, // SparcInstrInfo.td:1720
    V9FMOVD_FCC                           = 863, // SparcInstrInfo.td:1759
    V9FMOVQ_FCC                           = 864, // SparcInstrInfo.td:1764
    V9FMOVS_FCC                           = 865, // SparcInstrInfo.td:1755
    V9MOVFCCri                            = 866, // SparcInstrInfo.td:1751
    V9MOVFCCrr                            = 867, // SparcInstrInfo.td:1747
    WRASRri                               = 868, // SparcInstrInfo.td:1258
    WRASRrr                               = 869, // SparcInstrInfo.td:1255
    WRPRri                                = 870, // SparcInstrInfo.td:1907
    WRPRrr                                = 871, // SparcInstrInfo.td:1904
    WRPSRri                               = 872, // SparcInstrInfo.td:1268
    WRPSRrr                               = 873, // SparcInstrInfo.td:1265
    WRTBRri                               = 874, // SparcInstrInfo.td:1286
    WRTBRrr                               = 875, // SparcInstrInfo.td:1283
    WRWIMri                               = 876, // SparcInstrInfo.td:1277
    WRWIMrr                               = 877, // SparcInstrInfo.td:1274
    XMULX                                 = 878, // SparcInstrVIS.td:277
    XMULXHI                               = 879, // SparcInstrVIS.td:278
    XNORCCri                              = 880, // SparcInstrInfo.td:492
    XNORCCrr                              = 881, // SparcInstrInfo.td:488
    XNORri                                = 882, // SparcInstrInfo.td:871
    XNORrr                                = 883, // SparcInstrInfo.td:867
    XORCCri                               = 884, // SparcInstrInfo.td:492
    XORCCrr                               = 885, // SparcInstrInfo.td:488
    XORri                                 = 886, // SparcInstrInfo.td:478
    XORrr                                 = 887, // SparcInstrInfo.td:473
    INSTRUCTION_LIST_END = 888
  };
  enum RegClassByHwModeUses : uint16_t {
    sparc_ptr_rc,
  };

} // namespace llvm::SP

#endif // GET_INSTRINFO_ENUM

#ifdef GET_INSTRINFO_SCHED_ENUM
#undef GET_INSTRINFO_SCHED_ENUM

namespace llvm::SP::Sched {

  enum {
    NoInstrModel	= 0,
    IIC_iu_instr	= 1,
    IIC_fpu_normal_instr	= 2,
    IIC_jmp_or_call	= 3,
    IIC_fpu_abs	= 4,
    IIC_fpu_fast_instr	= 5,
    IIC_fpu_divd	= 6,
    IIC_fpu_divs	= 7,
    IIC_fpu_muld	= 8,
    IIC_fpu_muls	= 9,
    IIC_fpu_negs	= 10,
    IIC_fpu_sqrtd	= 11,
    IIC_fpu_sqrts	= 12,
    IIC_fpu_stod	= 13,
    IIC_ldd	= 14,
    IIC_iu_or_fpu_instr	= 15,
    IIC_iu_div	= 16,
    IIC_smac_umac	= 17,
    IIC_iu_smul	= 18,
    IIC_st	= 19,
    IIC_std	= 20,
    IIC_iu_umul	= 21,
    SCHED_LIST_END = 22
  };

} // namespace llvm::SP::Sched

#endif // GET_INSTRINFO_SCHED_ENUM

#if defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

namespace llvm {

struct SparcInstrTable {
  MCInstrDesc Insts[888];
  static_assert(alignof(MCInstrDesc) >= alignof(MCPhysReg), "Unwanted padding between Insts and ImplicitOps");
  MCPhysReg ImplicitOps[218];
  char Padding[sizeof(MCOperandInfo) - sizeof ImplicitOps % sizeof(MCOperandInfo)];
  static_assert(alignof(MCInstrDesc) >= alignof(MCOperandInfo), "Unwanted padding between Insts and OperandInfo");
  MCOperandInfo OperandInfo[575];
};
} // namespace llvm

#endif // defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

#ifdef GET_INSTRINFO_MC_DESC
#undef GET_INSTRINFO_MC_DESC

namespace llvm {

static_assert((sizeof SparcInstrTable::ImplicitOps + sizeof SparcInstrTable::Padding) % sizeof(MCOperandInfo) == 0);
static constexpr unsigned SparcOpInfoBase = (sizeof SparcInstrTable::ImplicitOps + sizeof SparcInstrTable::Padding) / sizeof(MCOperandInfo);

extern const SparcInstrTable SparcDescs = {
  {
    { 887,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 175,	0,	0, 0x0ULL },  // XORrr
    { 886,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 172,	0,	0, 0x0ULL },  // XORri
    { 885,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 175,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XORCCrr
    { 884,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 172,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XORCCri
    { 883,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 175,	0,	0, 0x0ULL },  // XNORrr
    { 882,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 172,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XNORri
    { 881,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 175,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XNORCCrr
    { 880,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 172,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XNORCCri
    { 879,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XMULXHI
    { 878,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XMULX
    { 877,	2,	0,	4,	1,	0,	1,	SparcOpInfoBase + 417,	141,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WRWIMrr
    { 876,	2,	0,	4,	1,	0,	1,	SparcOpInfoBase + 167,	141,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WRWIMri
    { 875,	2,	0,	4,	1,	0,	1,	SparcOpInfoBase + 417,	140,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WRTBRrr
    { 874,	2,	0,	4,	1,	0,	1,	SparcOpInfoBase + 167,	140,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WRTBRri
    { 873,	2,	0,	4,	1,	0,	1,	SparcOpInfoBase + 417,	138,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WRPSRrr
    { 872,	2,	0,	4,	1,	0,	1,	SparcOpInfoBase + 167,	138,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WRPSRri
    { 871,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 572,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WRPRrr
    { 870,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 569,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WRPRri
    { 869,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 566,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WRASRrr
    { 868,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 563,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WRASRri
    { 867,	5,	1,	4,	0,	0,	0,	SparcOpInfoBase + 558,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // V9MOVFCCrr
    { 866,	5,	1,	4,	0,	0,	0,	SparcOpInfoBase + 553,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // V9MOVFCCri
    { 865,	5,	1,	4,	0,	0,	0,	SparcOpInfoBase + 548,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // V9FMOVS_FCC
    { 864,	5,	1,	4,	0,	0,	0,	SparcOpInfoBase + 543,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // V9FMOVQ_FCC
    { 863,	5,	1,	4,	0,	0,	0,	SparcOpInfoBase + 538,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // V9FMOVD_FCC
    { 862,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 268,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // V9FCMPS
    { 861,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 535,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // V9FCMPQ
    { 860,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 268,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // V9FCMPES
    { 859,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 535,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // V9FCMPEQ
    { 858,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 265,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // V9FCMPED
    { 857,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 265,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // V9FCMPD
    { 856,	1,	0,	4,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // UNIMP
    { 855,	3,	1,	4,	21,	0,	1,	SparcOpInfoBase + 175,	215,	0, 0x0ULL },  // UMULrr
    { 854,	3,	1,	4,	21,	0,	1,	SparcOpInfoBase + 172,	215,	0, 0x0ULL },  // UMULri
    { 853,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0, 0x0ULL },  // UMULXHI
    { 852,	3,	1,	4,	21,	0,	2,	SparcOpInfoBase + 175,	213,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // UMULCCrr
    { 851,	3,	1,	4,	21,	0,	2,	SparcOpInfoBase + 172,	213,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // UMULCCri
    { 850,	3,	1,	4,	17,	2,	2,	SparcOpInfoBase + 175,	209,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // UMACrr
    { 849,	3,	1,	4,	17,	2,	2,	SparcOpInfoBase + 172,	209,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // UMACri
    { 848,	3,	1,	4,	16,	1,	1,	SparcOpInfoBase + 175,	145,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // UDIVrr
    { 847,	3,	1,	4,	16,	1,	1,	SparcOpInfoBase + 172,	145,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // UDIVri
    { 846,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // UDIVXrr
    { 845,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 414,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // UDIVXri
    { 844,	3,	1,	4,	16,	1,	2,	SparcOpInfoBase + 175,	142,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // UDIVCCrr
    { 843,	3,	1,	4,	16,	1,	2,	SparcOpInfoBase + 172,	142,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // UDIVCCri
    { 842,	3,	0,	4,	0,	1,	0,	SparcOpInfoBase + 440,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TXCCrr
    { 841,	3,	0,	4,	0,	1,	0,	SparcOpInfoBase + 528,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TXCCri
    { 840,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 175,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TSUBCCrr
    { 839,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 172,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TSUBCCri
    { 838,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 175,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TSUBCCTVrr
    { 837,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 172,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TSUBCCTVri
    { 836,	3,	0,	4,	0,	1,	0,	SparcOpInfoBase + 440,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TRAPrr
    { 835,	3,	0,	4,	0,	1,	0,	SparcOpInfoBase + 528,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TRAPri
    { 834,	4,	1,	4,	1,	0,	0,	SparcOpInfoBase + 318,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // TLS_LDrr
    { 833,	4,	1,	4,	1,	0,	0,	SparcOpInfoBase + 318,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // TLS_LDXrr
    { 832,	2,	0,	4,	3,	1,	0,	SparcOpInfoBase + 189,	217,	0|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Call)|(1ULL<<MCID::Variadic), 0x0ULL },  // TLS_CALL
    { 831,	4,	1,	4,	1,	0,	0,	SparcOpInfoBase + 531,	0,	0, 0x0ULL },  // TLS_ADDrr
    { 830,	3,	0,	4,	0,	1,	0,	SparcOpInfoBase + 440,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TICCrr
    { 829,	3,	0,	4,	0,	1,	0,	SparcOpInfoBase + 528,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TICCri
    { 828,	2,	0,	4,	1,	0,	0,	SparcOpInfoBase + 191,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::Variadic), 0x0ULL },  // TAIL_CALLri
    { 827,	1,	0,	4,	0,	0,	0,	SparcOpInfoBase + 188,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::Variadic), 0x0ULL },  // TAIL_CALL
    { 826,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 175,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TADDCCrr
    { 825,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 172,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TADDCCri
    { 824,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 175,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TADDCCTVrr
    { 823,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 172,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TADDCCTVri
    { 822,	0,	0,	4,	1,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TA5
    { 821,	0,	0,	4,	1,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TA3
    { 820,	0,	0,	4,	1,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TA1
    { 819,	4,	1,	4,	1,	0,	0,	SparcOpInfoBase + 524,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // SWAPrr
    { 818,	4,	1,	4,	1,	0,	0,	SparcOpInfoBase + 515,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // SWAPri
    { 817,	5,	1,	4,	0,	0,	0,	SparcOpInfoBase + 519,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SWAPArr
    { 816,	4,	1,	4,	1,	1,	0,	SparcOpInfoBase + 515,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SWAPAri
    { 815,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 175,	0,	0, 0x0ULL },  // SUBrr
    { 814,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 172,	0,	0, 0x0ULL },  // SUBri
    { 813,	3,	1,	4,	1,	1,	1,	SparcOpInfoBase + 175,	5,	0, 0x0ULL },  // SUBErr
    { 812,	3,	1,	4,	1,	1,	1,	SparcOpInfoBase + 172,	5,	0, 0x0ULL },  // SUBEri
    { 811,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 175,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SUBCrr
    { 810,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 172,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SUBCri
    { 809,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 175,	4,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::HasPostISelHook), 0x0ULL },  // SUBCCrr
    { 808,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 172,	4,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::HasPostISelHook), 0x0ULL },  // SUBCCri
    { 807,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 450,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STrr
    { 806,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 443,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STri
    { 805,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 512,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STXrr
    { 804,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 505,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STXri
    { 803,	2,	0,	4,	1,	1,	0,	SparcOpInfoBase + 193,	11,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STXFSRrr
    { 802,	2,	0,	4,	1,	1,	0,	SparcOpInfoBase + 191,	11,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STXFSRri
    { 801,	4,	0,	4,	19,	0,	0,	SparcOpInfoBase + 508,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STXArr
    { 800,	3,	0,	4,	19,	1,	0,	SparcOpInfoBase + 505,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STXAri
    { 799,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 502,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STQFrr
    { 798,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 495,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STQFri
    { 797,	4,	0,	4,	19,	0,	0,	SparcOpInfoBase + 498,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STQFArr
    { 796,	3,	0,	4,	19,	1,	0,	SparcOpInfoBase + 495,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STQFAri
    { 795,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 450,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STHrr
    { 794,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 443,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STHri
    { 793,	4,	0,	4,	19,	0,	0,	SparcOpInfoBase + 446,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STHArr
    { 792,	3,	0,	4,	19,	1,	0,	SparcOpInfoBase + 443,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STHAri
    { 791,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 492,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STFrr
    { 790,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 485,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STFri
    { 789,	2,	0,	4,	19,	1,	0,	SparcOpInfoBase + 193,	11,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STFSRrr
    { 788,	2,	0,	4,	19,	1,	0,	SparcOpInfoBase + 191,	11,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STFSRri
    { 787,	4,	0,	4,	19,	0,	0,	SparcOpInfoBase + 488,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STFArr
    { 786,	3,	0,	4,	19,	1,	0,	SparcOpInfoBase + 485,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STFAri
    { 785,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 482,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STDrr
    { 784,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 459,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STDri
    { 783,	3,	0,	4,	20,	0,	0,	SparcOpInfoBase + 479,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STDFrr
    { 782,	3,	0,	4,	20,	0,	0,	SparcOpInfoBase + 472,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STDFri
    { 781,	2,	0,	4,	20,	0,	1,	SparcOpInfoBase + 193,	139,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STDFQrr
    { 780,	2,	0,	4,	20,	0,	1,	SparcOpInfoBase + 191,	139,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STDFQri
    { 779,	4,	0,	4,	19,	0,	0,	SparcOpInfoBase + 475,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STDFArr
    { 778,	3,	0,	4,	19,	1,	0,	SparcOpInfoBase + 472,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STDFAri
    { 777,	3,	0,	4,	20,	0,	0,	SparcOpInfoBase + 469,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STDCrr
    { 776,	3,	0,	4,	20,	0,	0,	SparcOpInfoBase + 466,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STDCri
    { 775,	2,	0,	4,	20,	1,	0,	SparcOpInfoBase + 193,	216,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STDCQrr
    { 774,	2,	0,	4,	20,	1,	0,	SparcOpInfoBase + 191,	216,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STDCQri
    { 773,	4,	0,	4,	19,	0,	0,	SparcOpInfoBase + 462,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STDArr
    { 772,	3,	0,	4,	19,	1,	0,	SparcOpInfoBase + 459,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STDAri
    { 771,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 456,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STCrr
    { 770,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 453,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STCri
    { 769,	2,	0,	4,	19,	1,	0,	SparcOpInfoBase + 193,	10,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STCSRrr
    { 768,	2,	0,	4,	19,	1,	0,	SparcOpInfoBase + 191,	10,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STCSRri
    { 767,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 450,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STBrr
    { 766,	3,	0,	4,	19,	0,	0,	SparcOpInfoBase + 443,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // STBri
    { 765,	4,	0,	4,	19,	0,	0,	SparcOpInfoBase + 446,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STBArr
    { 764,	3,	0,	4,	19,	1,	0,	SparcOpInfoBase + 443,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STBAri
    { 763,	0,	0,	4,	1,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STBAR
    { 762,	4,	0,	4,	19,	0,	0,	SparcOpInfoBase + 446,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STArr
    { 761,	3,	0,	4,	19,	1,	0,	SparcOpInfoBase + 443,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STAri
    { 760,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 175,	0,	0, 0x0ULL },  // SRLrr
    { 759,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 440,	0,	0, 0x0ULL },  // SRLri
    { 758,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 437,	0,	0, 0x0ULL },  // SRLXrr
    { 757,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 434,	0,	0, 0x0ULL },  // SRLXri
    { 756,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 175,	0,	0, 0x0ULL },  // SRArr
    { 755,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 440,	0,	0, 0x0ULL },  // SRAri
    { 754,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 437,	0,	0, 0x0ULL },  // SRAXrr
    { 753,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 434,	0,	0, 0x0ULL },  // SRAXri
    { 752,	3,	1,	4,	18,	0,	1,	SparcOpInfoBase + 175,	215,	0, 0x0ULL },  // SMULrr
    { 751,	3,	1,	4,	18,	0,	1,	SparcOpInfoBase + 172,	215,	0, 0x0ULL },  // SMULri
    { 750,	3,	1,	4,	18,	0,	2,	SparcOpInfoBase + 175,	213,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SMULCCrr
    { 749,	3,	1,	4,	18,	0,	2,	SparcOpInfoBase + 172,	213,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SMULCCri
    { 748,	3,	1,	4,	17,	2,	2,	SparcOpInfoBase + 175,	209,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SMACrr
    { 747,	3,	1,	4,	17,	2,	2,	SparcOpInfoBase + 172,	209,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SMACri
    { 746,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 175,	0,	0, 0x0ULL },  // SLLrr
    { 745,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 440,	0,	0, 0x0ULL },  // SLLri
    { 744,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 437,	0,	0, 0x0ULL },  // SLLXrr
    { 743,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 434,	0,	0, 0x0ULL },  // SLLXri
    { 742,	1,	0,	4,	1,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SIR
    { 741,	1,	0,	4,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SIAM
    { 740,	0,	0,	4,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SHUTDOWN
    { 739,	0,	0,	4,	0,	24,	8,	SparcOpInfoBase + 1,	177,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SHA512
    { 738,	0,	0,	4,	0,	12,	4,	SparcOpInfoBase + 1,	161,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SHA256
    { 737,	0,	0,	4,	0,	11,	3,	SparcOpInfoBase + 1,	147,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SHA1
    { 736,	2,	1,	4,	1,	0,	0,	SparcOpInfoBase + 167,	0,	0, 0x0ULL },  // SETHIi
    { 735,	3,	1,	4,	16,	1,	1,	SparcOpInfoBase + 175,	145,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SDIVrr
    { 734,	3,	1,	4,	16,	1,	1,	SparcOpInfoBase + 172,	145,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SDIVri
    { 733,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SDIVXrr
    { 732,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 414,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SDIVXri
    { 731,	3,	1,	4,	16,	1,	2,	SparcOpInfoBase + 175,	142,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SDIVCCrr
    { 730,	3,	1,	4,	16,	1,	2,	SparcOpInfoBase + 172,	142,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SDIVCCri
    { 729,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 175,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SAVErr
    { 728,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 172,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SAVEri
    { 727,	0,	0,	4,	1,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SAVED
    { 726,	2,	0,	4,	3,	0,	0,	SparcOpInfoBase + 193,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RETTrr
    { 725,	2,	0,	4,	3,	0,	0,	SparcOpInfoBase + 191,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RETTri
    { 724,	0,	0,	4,	1,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RETRY
    { 723,	1,	0,	4,	3,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator), 0x0ULL },  // RETL
    { 722,	1,	0,	4,	3,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RET
    { 721,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 175,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RESTORErr
    { 720,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 172,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RESTOREri
    { 719,	0,	0,	4,	1,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RESTORED
    { 718,	1,	1,	4,	1,	1,	0,	SparcOpInfoBase + 431,	141,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RDWIM
    { 717,	1,	1,	4,	1,	1,	0,	SparcOpInfoBase + 431,	140,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RDTBR
    { 716,	1,	1,	4,	1,	1,	0,	SparcOpInfoBase + 431,	138,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RDPSR
    { 715,	2,	1,	4,	1,	0,	0,	SparcOpInfoBase + 432,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RDPR
    { 714,	1,	1,	4,	1,	1,	0,	SparcOpInfoBase + 431,	139,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RDFQ
    { 713,	2,	1,	4,	1,	0,	0,	SparcOpInfoBase + 429,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RDASR
    { 712,	2,	0,	4,	1,	0,	1,	SparcOpInfoBase + 417,	138,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PWRPSRrr
    { 711,	2,	0,	4,	1,	0,	1,	SparcOpInfoBase + 167,	138,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PWRPSRri
    { 710,	3,	0,	4,	1,	0,	0,	SparcOpInfoBase + 426,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PREFETCHr
    { 709,	3,	0,	4,	1,	0,	0,	SparcOpInfoBase + 419,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PREFETCHi
    { 708,	4,	0,	4,	0,	0,	0,	SparcOpInfoBase + 422,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PREFETCHAr
    { 707,	3,	0,	4,	1,	1,	0,	SparcOpInfoBase + 419,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PREFETCHAi
    { 706,	2,	1,	4,	1,	0,	0,	SparcOpInfoBase + 417,	0,	0, 0x0ULL },  // POPCrr
    { 705,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 251,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PDISTN
    { 704,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PDIST
    { 703,	0,	0,	4,	1,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // OTHERW
    { 702,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 175,	0,	0, 0x0ULL },  // ORrr
    { 701,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 172,	0,	0, 0x0ULL },  // ORri
    { 700,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 175,	0,	0, 0x0ULL },  // ORNrr
    { 699,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 172,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ORNri
    { 698,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 175,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ORNCCrr
    { 697,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 172,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ORNCCri
    { 696,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 175,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ORCCrr
    { 695,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 172,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ORCCri
    { 694,	0,	0,	4,	1,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // NORMALW
    { 693,	0,	0,	4,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // NOP
    { 692,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 178,	0,	0, 0x0ULL },  // MULXrr
    { 691,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 414,	0,	0, 0x0ULL },  // MULXri
    { 690,	3,	1,	4,	1,	2,	2,	SparcOpInfoBase + 175,	134,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MULSCCrr
    { 689,	3,	1,	4,	1,	2,	2,	SparcOpInfoBase + 172,	134,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MULSCCri
    { 688,	1,	0,	4,	0,	52,	52,	SparcOpInfoBase + 1,	30,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MPMUL
    { 687,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 412,	0,	0, 0x0ULL },  // MOVXTOD
    { 686,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 394,	4,	0, 0x0ULL },  // MOVXCCrr
    { 685,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 390,	4,	0, 0x0ULL },  // MOVXCCri
    { 684,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 410,	0,	0, 0x0ULL },  // MOVWTOS
    { 683,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 408,	0,	0, 0x0ULL },  // MOVSTOUW
    { 682,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 408,	0,	0, 0x0ULL },  // MOVSTOSW
    { 681,	5,	1,	4,	0,	0,	0,	SparcOpInfoBase + 403,	0,	0, 0x0ULL },  // MOVRrr
    { 680,	5,	1,	4,	0,	0,	0,	SparcOpInfoBase + 398,	0,	0, 0x0ULL },  // MOVRri
    { 679,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 394,	4,	0, 0x0ULL },  // MOVICCrr
    { 678,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 390,	4,	0, 0x0ULL },  // MOVICCri
    { 677,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 394,	3,	0, 0x0ULL },  // MOVFCCrr
    { 676,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 390,	3,	0, 0x0ULL },  // MOVFCCri
    { 675,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 388,	0,	0, 0x0ULL },  // MOVDTOX
    { 674,	1,	0,	4,	0,	52,	52,	SparcOpInfoBase + 1,	30,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MONTSQR
    { 673,	1,	0,	4,	0,	52,	52,	SparcOpInfoBase + 1,	30,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MONTMUL
    { 672,	1,	0,	4,	1,	0,	0,	SparcOpInfoBase + 0,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MEMBARi
    { 671,	0,	0,	4,	0,	10,	8,	SparcOpInfoBase + 1,	12,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MD5
    { 670,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 386,	0,	0, 0x0ULL },  // LZCNT
    { 669,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 325,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDrr
    { 668,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 322,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDri
    { 667,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 383,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDXrr
    { 666,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 380,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDXri
    { 665,	2,	0,	4,	1,	0,	1,	SparcOpInfoBase + 193,	11,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDXFSRrr
    { 664,	2,	0,	4,	1,	0,	1,	SparcOpInfoBase + 191,	11,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDXFSRri
    { 663,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 314,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDXArr
    { 662,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 380,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDXAri
    { 661,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 325,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDUHrr
    { 660,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 322,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDUHri
    { 659,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 318,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDUHArr
    { 658,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 322,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDUHAri
    { 657,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 325,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDUBrr
    { 656,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 322,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDUBri
    { 655,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 318,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDUBArr
    { 654,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 322,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDUBAri
    { 653,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 383,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDSWrr
    { 652,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 380,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDSWri
    { 651,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 314,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDSWArr
    { 650,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 380,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDSWAri
    { 649,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 325,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDSTUBrr
    { 648,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 322,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDSTUBri
    { 647,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 318,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDSTUBArr
    { 646,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 322,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDSTUBAri
    { 645,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 325,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDSHrr
    { 644,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 322,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDSHri
    { 643,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 318,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDSHArr
    { 642,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 322,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDSHAri
    { 641,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 325,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDSBrr
    { 640,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 322,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDSBri
    { 639,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 318,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDSBArr
    { 638,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 322,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDSBAri
    { 637,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 377,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDQFrr
    { 636,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 370,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDQFri
    { 635,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 373,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDQFArr
    { 634,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 370,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDQFAri
    { 633,	3,	1,	4,	15,	0,	0,	SparcOpInfoBase + 367,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDFrr
    { 632,	3,	1,	4,	15,	0,	0,	SparcOpInfoBase + 360,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDFri
    { 631,	2,	0,	4,	15,	0,	1,	SparcOpInfoBase + 193,	11,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDFSRrr
    { 630,	2,	0,	4,	15,	0,	1,	SparcOpInfoBase + 191,	11,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDFSRri
    { 629,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 363,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDFArr
    { 628,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 360,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDFAri
    { 627,	3,	1,	4,	14,	0,	0,	SparcOpInfoBase + 357,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDDrr
    { 626,	3,	1,	4,	14,	0,	0,	SparcOpInfoBase + 334,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDDri
    { 625,	3,	1,	4,	14,	0,	0,	SparcOpInfoBase + 354,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDDFrr
    { 624,	3,	1,	4,	14,	0,	0,	SparcOpInfoBase + 347,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDDFri
    { 623,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 350,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDDFArr
    { 622,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 347,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDDFAri
    { 621,	3,	1,	4,	14,	0,	0,	SparcOpInfoBase + 344,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDDCrr
    { 620,	3,	1,	4,	14,	0,	0,	SparcOpInfoBase + 341,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDDCri
    { 619,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 337,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDDArr
    { 618,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 334,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDDAri
    { 617,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 331,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDCrr
    { 616,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 328,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDCri
    { 615,	2,	0,	4,	1,	0,	1,	SparcOpInfoBase + 193,	10,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDCSRrr
    { 614,	2,	0,	4,	1,	0,	1,	SparcOpInfoBase + 191,	10,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDCSRri
    { 613,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 318,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDArr
    { 612,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 322,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDAri
    { 611,	3,	1,	4,	3,	0,	0,	SparcOpInfoBase + 325,	0,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // JMPLrr
    { 610,	3,	1,	4,	3,	0,	0,	SparcOpInfoBase + 322,	0,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // JMPLri
    { 609,	0,	0,	4,	1,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // INVALW
    { 608,	4,	1,	4,	1,	0,	0,	SparcOpInfoBase + 318,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // GDOP_LDrr
    { 607,	4,	1,	4,	1,	0,	0,	SparcOpInfoBase + 314,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // GDOP_LDXrr
    { 606,	1,	1,	4,	0,	0,	0,	SparcOpInfoBase + 309,	0,	0, 0x0ULL },  // FZEROS
    { 605,	1,	1,	4,	0,	0,	0,	SparcOpInfoBase + 308,	0,	0, 0x0ULL },  // FZERO
    { 604,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 257,	0,	0, 0x0ULL },  // FXTOS
    { 603,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 259,	0,	0, 0x0ULL },  // FXTOQ
    { 602,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 236,	0,	0, 0x0ULL },  // FXTOD
    { 601,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FXORS
    { 600,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FXOR
    { 599,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FXNORS
    { 598,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FXNOR
    { 597,	3,	1,	4,	5,	0,	0,	SparcOpInfoBase + 248,	0,	0, 0x0ULL },  // FSUBS
    { 596,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 245,	0,	0, 0x0ULL },  // FSUBQ
    { 595,	3,	1,	4,	5,	0,	0,	SparcOpInfoBase + 185,	0,	0, 0x0ULL },  // FSUBD
    { 594,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 261,	0,	0, 0x0ULL },  // FSTOX
    { 593,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 263,	0,	0, 0x0ULL },  // FSTOQ
    { 592,	2,	1,	4,	5,	0,	0,	SparcOpInfoBase + 243,	0,	0, 0x0ULL },  // FSTOI
    { 591,	2,	1,	4,	13,	0,	0,	SparcOpInfoBase + 261,	0,	0, 0x0ULL },  // FSTOD
    { 590,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FSRL32
    { 589,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FSRL16
    { 588,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 243,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FSRC2S
    { 587,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 236,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FSRC2
    { 586,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 243,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FSRC1S
    { 585,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 236,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FSRC1
    { 584,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FSRA32
    { 583,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FSRA16
    { 582,	2,	1,	4,	12,	0,	0,	SparcOpInfoBase + 243,	0,	0, 0x0ULL },  // FSQRTS
    { 581,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 241,	0,	0, 0x0ULL },  // FSQRTQ
    { 580,	2,	1,	4,	11,	0,	0,	SparcOpInfoBase + 236,	0,	0, 0x0ULL },  // FSQRTD
    { 579,	3,	1,	4,	8,	0,	0,	SparcOpInfoBase + 305,	0,	0, 0x0ULL },  // FSMULD
    { 578,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FSLL32
    { 577,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FSLL16
    { 576,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FSLAS32
    { 575,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FSLAS16
    { 574,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 310,	0,	0, 0x0ULL },  // FQTOX
    { 573,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 312,	0,	0, 0x0ULL },  // FQTOS
    { 572,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 312,	0,	0, 0x0ULL },  // FQTOI
    { 571,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 310,	0,	0, 0x0ULL },  // FQTOD
    { 570,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FPSUB32S
    { 569,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FPSUB32
    { 568,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FPSUB16S
    { 567,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FPSUB16
    { 566,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 305,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FPMERGE
    { 565,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FPMADDXHI
    { 564,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FPMADDX
    { 563,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FPADD64
    { 562,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FPADD32S
    { 561,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FPADD32
    { 560,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FPADD16S
    { 559,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FPADD16
    { 558,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 257,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FPACKFIX
    { 557,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FPACK32
    { 556,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 236,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FPACK16
    { 555,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FORS
    { 554,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FORNOT2S
    { 553,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FORNOT2
    { 552,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FORNOT1S
    { 551,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FORNOT1
    { 550,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FOR
    { 549,	1,	1,	4,	0,	0,	0,	SparcOpInfoBase + 309,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FONES
    { 548,	1,	1,	4,	0,	0,	0,	SparcOpInfoBase + 308,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FONE
    { 547,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 305,	0,	0, 0x0ULL },  // FNSMULD
    { 546,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 243,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FNOT2S
    { 545,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 236,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FNOT2
    { 544,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 243,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FNOT1S
    { 543,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 236,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FNOT1
    { 542,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FNORS
    { 541,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FNOR
    { 540,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0, 0x0ULL },  // FNMULS
    { 539,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0, 0x0ULL },  // FNMULD
    { 538,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 271,	0,	0, 0x0ULL },  // FNMSUBS
    { 537,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0, 0x0ULL },  // FNMSUBD
    { 536,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 271,	0,	0, 0x0ULL },  // FNMADDS
    { 535,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0, 0x0ULL },  // FNMADDD
    { 534,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0, 0x0ULL },  // FNHADDS
    { 533,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0, 0x0ULL },  // FNHADDD
    { 532,	2,	1,	4,	10,	0,	0,	SparcOpInfoBase + 243,	0,	0, 0x0ULL },  // FNEGS
    { 531,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 241,	0,	0, 0x0ULL },  // FNEGQ
    { 530,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 236,	0,	0, 0x0ULL },  // FNEGD
    { 529,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FNANDS
    { 528,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FNAND
    { 527,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0, 0x0ULL },  // FNADDS
    { 526,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0, 0x0ULL },  // FNADDD
    { 525,	3,	1,	4,	9,	0,	0,	SparcOpInfoBase + 248,	0,	0, 0x0ULL },  // FMULS
    { 524,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 245,	0,	0, 0x0ULL },  // FMULQ
    { 523,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 305,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FMULD8ULX16
    { 522,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 305,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FMULD8SUX16
    { 521,	3,	1,	4,	8,	0,	0,	SparcOpInfoBase + 185,	0,	0, 0x0ULL },  // FMULD
    { 520,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 305,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FMUL8X16AU
    { 519,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 305,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FMUL8X16AL
    { 518,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 302,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FMUL8X16
    { 517,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FMUL8ULX16
    { 516,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FMUL8SUX16
    { 515,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 271,	0,	0, 0x0ULL },  // FMSUBS
    { 514,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0, 0x0ULL },  // FMSUBD
    { 513,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 298,	4,	0, 0x0ULL },  // FMOVS_XCC
    { 512,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 298,	4,	0, 0x0ULL },  // FMOVS_ICC
    { 511,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 298,	3,	0, 0x0ULL },  // FMOVS_FCC
    { 510,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 243,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FMOVS
    { 509,	5,	1,	4,	0,	0,	0,	SparcOpInfoBase + 293,	0,	0, 0x0ULL },  // FMOVRS
    { 508,	5,	1,	4,	0,	0,	0,	SparcOpInfoBase + 288,	0,	0, 0x0ULL },  // FMOVRQ
    { 507,	5,	1,	4,	0,	0,	0,	SparcOpInfoBase + 283,	0,	0, 0x0ULL },  // FMOVRD
    { 506,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 279,	4,	0, 0x0ULL },  // FMOVQ_XCC
    { 505,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 279,	4,	0, 0x0ULL },  // FMOVQ_ICC
    { 504,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 279,	3,	0, 0x0ULL },  // FMOVQ_FCC
    { 503,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 241,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FMOVQ
    { 502,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 275,	4,	0, 0x0ULL },  // FMOVD_XCC
    { 501,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 275,	4,	0, 0x0ULL },  // FMOVD_ICC
    { 500,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 275,	3,	0, 0x0ULL },  // FMOVD_FCC
    { 499,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 236,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FMOVD
    { 498,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FMEAN16
    { 497,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 271,	0,	0, 0x0ULL },  // FMADDS
    { 496,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0, 0x0ULL },  // FMADDD
    { 495,	2,	0,	4,	1,	0,	0,	SparcOpInfoBase + 193,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FLUSHrr
    { 494,	2,	0,	4,	1,	0,	0,	SparcOpInfoBase + 191,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FLUSHri
    { 493,	0,	0,	4,	1,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FLUSHW
    { 492,	0,	0,	4,	1,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FLUSH
    { 491,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 268,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FLCMPS
    { 490,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 265,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FLCMPD
    { 489,	2,	1,	4,	5,	0,	0,	SparcOpInfoBase + 243,	0,	0, 0x0ULL },  // FITOS
    { 488,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 263,	0,	0, 0x0ULL },  // FITOQ
    { 487,	2,	1,	4,	5,	0,	0,	SparcOpInfoBase + 261,	0,	0, 0x0ULL },  // FITOD
    { 486,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0, 0x0ULL },  // FHSUBS
    { 485,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0, 0x0ULL },  // FHSUBD
    { 484,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0, 0x0ULL },  // FHADDS
    { 483,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0, 0x0ULL },  // FHADDD
    { 482,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 261,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FEXPAND
    { 481,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 236,	0,	0, 0x0ULL },  // FDTOX
    { 480,	2,	1,	4,	5,	0,	0,	SparcOpInfoBase + 257,	0,	0, 0x0ULL },  // FDTOS
    { 479,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 259,	0,	0, 0x0ULL },  // FDTOQ
    { 478,	2,	1,	4,	5,	0,	0,	SparcOpInfoBase + 257,	0,	0, 0x0ULL },  // FDTOI
    { 477,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 254,	0,	0, 0x0ULL },  // FDMULQ
    { 476,	3,	1,	4,	7,	0,	0,	SparcOpInfoBase + 248,	0,	0, 0x0ULL },  // FDIVS
    { 475,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 245,	0,	0, 0x0ULL },  // FDIVQ
    { 474,	3,	1,	4,	6,	0,	0,	SparcOpInfoBase + 185,	0,	0, 0x0ULL },  // FDIVD
    { 473,	2,	0,	4,	5,	0,	1,	SparcOpInfoBase + 243,	3,	0, 0x0ULL },  // FCMPS_V9
    { 472,	2,	0,	4,	5,	0,	1,	SparcOpInfoBase + 243,	3,	0, 0x0ULL },  // FCMPS
    { 471,	2,	0,	4,	0,	0,	1,	SparcOpInfoBase + 241,	3,	0, 0x0ULL },  // FCMPQ_V9
    { 470,	2,	0,	4,	0,	0,	1,	SparcOpInfoBase + 241,	3,	0, 0x0ULL },  // FCMPQ
    { 469,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 251,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FCMPNE32
    { 468,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 251,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FCMPNE16
    { 467,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 251,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FCMPLE32
    { 466,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 251,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FCMPLE16
    { 465,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 251,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FCMPGT32
    { 464,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 251,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FCMPGT16
    { 463,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 251,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FCMPEQ32
    { 462,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 251,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FCMPEQ16
    { 461,	2,	0,	4,	5,	0,	1,	SparcOpInfoBase + 236,	3,	0, 0x0ULL },  // FCMPD_V9
    { 460,	2,	0,	4,	5,	0,	1,	SparcOpInfoBase + 236,	3,	0, 0x0ULL },  // FCMPD
    { 459,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FCHKSM16
    { 458,	2,	0,	4,	2,	1,	0,	SparcOpInfoBase + 189,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator), 0x0ULL },  // FBCOND_V9
    { 457,	2,	0,	4,	2,	1,	0,	SparcOpInfoBase + 189,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator), 0x0ULL },  // FBCONDA_V9
    { 456,	2,	0,	4,	2,	1,	0,	SparcOpInfoBase + 189,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FBCONDA
    { 455,	2,	0,	4,	2,	1,	0,	SparcOpInfoBase + 189,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator), 0x0ULL },  // FBCOND
    { 454,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FANDS
    { 453,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FANDNOT2S
    { 452,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FANDNOT2
    { 451,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 248,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FANDNOT1S
    { 450,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FANDNOT1
    { 449,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FAND
    { 448,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FALIGNADATA
    { 447,	3,	1,	4,	5,	0,	0,	SparcOpInfoBase + 248,	0,	0, 0x0ULL },  // FADDS
    { 446,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 245,	0,	0, 0x0ULL },  // FADDQ
    { 445,	3,	1,	4,	5,	0,	0,	SparcOpInfoBase + 185,	0,	0, 0x0ULL },  // FADDD
    { 444,	2,	1,	4,	4,	0,	0,	SparcOpInfoBase + 243,	0,	0, 0x0ULL },  // FABSS
    { 443,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 241,	0,	0, 0x0ULL },  // FABSQ
    { 442,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 236,	0,	0, 0x0ULL },  // FABSD
    { 441,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EDGE8N
    { 440,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EDGE8LN
    { 439,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EDGE8L
    { 438,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EDGE8
    { 437,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EDGE32N
    { 436,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EDGE32LN
    { 435,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EDGE32L
    { 434,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EDGE32
    { 433,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EDGE16N
    { 432,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EDGE16LN
    { 431,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EDGE16L
    { 430,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EDGE16
    { 429,	0,	0,	4,	1,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DONE
    { 428,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DES_ROUND
    { 427,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 238,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DES_KEXPAND
    { 426,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 236,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DES_IP
    { 425,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 236,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DES_IIP
    { 424,	4,	0,	4,	0,	0,	0,	SparcOpInfoBase + 232,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CXBCONDrr
    { 423,	4,	0,	4,	0,	0,	0,	SparcOpInfoBase + 228,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CXBCONDri
    { 422,	4,	0,	4,	0,	0,	0,	SparcOpInfoBase + 232,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CWBCONDrr
    { 421,	4,	0,	4,	0,	0,	0,	SparcOpInfoBase + 228,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CWBCONDri
    { 420,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CRC32C
    { 419,	2,	0,	4,	0,	0,	0,	SparcOpInfoBase + 189,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CPBCONDA
    { 418,	2,	0,	4,	0,	0,	0,	SparcOpInfoBase + 189,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator), 0x0ULL },  // CPBCOND
    { 417,	1,	0,	4,	0,	0,	0,	SparcOpInfoBase + 227,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CMASK8
    { 416,	1,	0,	4,	0,	0,	0,	SparcOpInfoBase + 227,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CMASK32
    { 415,	1,	0,	4,	0,	0,	0,	SparcOpInfoBase + 227,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CMASK16
    { 414,	5,	1,	4,	0,	0,	0,	SparcOpInfoBase + 222,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // CASXArr
    { 413,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 218,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CASXAri
    { 412,	5,	1,	4,	0,	0,	0,	SparcOpInfoBase + 213,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // CASArr
    { 411,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 209,	9,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CASAri
    { 410,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CAMELLIA_FLI
    { 409,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CAMELLIA_FL
    { 408,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CAMELLIA_F
    { 407,	3,	0,	4,	1,	1,	1,	SparcOpInfoBase + 206,	7,	0|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CALLrri
    { 406,	2,	0,	4,	3,	1,	1,	SparcOpInfoBase + 193,	7,	0|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Call)|(1ULL<<MCID::Variadic), 0x0ULL },  // CALLrr
    { 405,	3,	0,	4,	1,	1,	1,	SparcOpInfoBase + 203,	7,	0|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CALLrii
    { 404,	2,	0,	4,	3,	1,	1,	SparcOpInfoBase + 191,	7,	0|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Call)|(1ULL<<MCID::Variadic), 0x0ULL },  // CALLri
    { 403,	2,	0,	4,	0,	1,	1,	SparcOpInfoBase + 201,	7,	0|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CALLi
    { 402,	1,	0,	4,	3,	1,	1,	SparcOpInfoBase + 188,	7,	0|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Call)|(1ULL<<MCID::Variadic), 0x0ULL },  // CALL
    { 401,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BSHUFFLE
    { 400,	2,	0,	4,	1,	1,	0,	SparcOpInfoBase + 189,	4,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BPXCCNT
    { 399,	2,	0,	4,	1,	1,	0,	SparcOpInfoBase + 189,	4,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BPXCCANT
    { 398,	2,	0,	4,	1,	1,	0,	SparcOpInfoBase + 189,	4,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BPXCCA
    { 397,	2,	0,	4,	1,	1,	0,	SparcOpInfoBase + 189,	4,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator), 0x0ULL },  // BPXCC
    { 396,	3,	0,	4,	0,	0,	0,	SparcOpInfoBase + 198,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BPRNT
    { 395,	3,	0,	4,	0,	0,	0,	SparcOpInfoBase + 198,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BPRANT
    { 394,	3,	0,	4,	0,	0,	0,	SparcOpInfoBase + 198,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BPRA
    { 393,	3,	0,	4,	0,	0,	0,	SparcOpInfoBase + 198,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator), 0x0ULL },  // BPR
    { 392,	2,	0,	4,	1,	1,	0,	SparcOpInfoBase + 189,	4,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BPICCNT
    { 391,	2,	0,	4,	1,	1,	0,	SparcOpInfoBase + 189,	4,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BPICCANT
    { 390,	2,	0,	4,	1,	1,	0,	SparcOpInfoBase + 189,	4,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BPICCA
    { 389,	2,	0,	4,	1,	1,	0,	SparcOpInfoBase + 189,	4,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator), 0x0ULL },  // BPICC
    { 388,	3,	0,	4,	2,	0,	0,	SparcOpInfoBase + 195,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BPFCCNT
    { 387,	3,	0,	4,	2,	0,	0,	SparcOpInfoBase + 195,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BPFCCANT
    { 386,	3,	0,	4,	2,	0,	0,	SparcOpInfoBase + 195,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BPFCCA
    { 385,	3,	0,	4,	2,	0,	0,	SparcOpInfoBase + 195,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BPFCC
    { 384,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BMASK
    { 383,	2,	0,	4,	1,	0,	0,	SparcOpInfoBase + 193,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator), 0x0ULL },  // BINDrr
    { 382,	2,	0,	4,	1,	0,	0,	SparcOpInfoBase + 191,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator), 0x0ULL },  // BINDri
    { 381,	2,	0,	4,	1,	1,	0,	SparcOpInfoBase + 189,	4,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BCONDA
    { 380,	2,	0,	4,	1,	1,	0,	SparcOpInfoBase + 189,	4,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator), 0x0ULL },  // BCOND
    { 379,	1,	0,	4,	0,	0,	0,	SparcOpInfoBase + 188,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::DelaySlot)|(1ULL<<MCID::Terminator), 0x0ULL },  // BA
    { 378,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ARRAY8
    { 377,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ARRAY32
    { 376,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ARRAY16
    { 375,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 175,	0,	0, 0x0ULL },  // ANDrr
    { 374,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 172,	0,	0, 0x0ULL },  // ANDri
    { 373,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 175,	0,	0, 0x0ULL },  // ANDNrr
    { 372,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 172,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ANDNri
    { 371,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 175,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ANDNCCrr
    { 370,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 172,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ANDNCCri
    { 369,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 175,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ANDCCrr
    { 368,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 172,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ANDCCri
    { 367,	0,	0,	4,	1,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ALLCLEAN
    { 366,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ALIGNADDRL
    { 365,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 178,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ALIGNADDR
    { 364,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // AES_KEXPAND2
    { 363,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 151,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // AES_KEXPAND1
    { 362,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 185,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // AES_KEXPAND0
    { 361,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // AES_EROUND23_LAST
    { 360,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // AES_EROUND23
    { 359,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // AES_EROUND01_LAST
    { 358,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // AES_EROUND01
    { 357,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // AES_DROUND23_LAST
    { 356,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // AES_DROUND23
    { 355,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // AES_DROUND01_LAST
    { 354,	4,	1,	4,	0,	0,	0,	SparcOpInfoBase + 181,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // AES_DROUND01
    { 353,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 175,	0,	0, 0x0ULL },  // ADDrr
    { 352,	3,	1,	4,	1,	0,	0,	SparcOpInfoBase + 172,	0,	0, 0x0ULL },  // ADDri
    { 351,	3,	1,	4,	0,	1,	1,	SparcOpInfoBase + 178,	5,	0, 0x0ULL },  // ADDXCCC
    { 350,	3,	1,	4,	0,	1,	0,	SparcOpInfoBase + 178,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ADDXC
    { 349,	3,	1,	4,	1,	1,	1,	SparcOpInfoBase + 175,	5,	0, 0x0ULL },  // ADDErr
    { 348,	3,	1,	4,	1,	1,	1,	SparcOpInfoBase + 172,	5,	0, 0x0ULL },  // ADDEri
    { 347,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 175,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ADDCrr
    { 346,	3,	1,	4,	1,	1,	0,	SparcOpInfoBase + 172,	4,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ADDCri
    { 345,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 175,	4,	0, 0x0ULL },  // ADDCCrr
    { 344,	3,	1,	4,	1,	0,	1,	SparcOpInfoBase + 172,	4,	0, 0x0ULL },  // ADDCCri
    { 343,	0,	0,	4,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // V8BAR
    { 342,	3,	1,	4,	0,	0,	0,	SparcOpInfoBase + 169,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SETX
    { 341,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 167,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SETSW
    { 340,	2,	1,	4,	0,	0,	0,	SparcOpInfoBase + 167,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SET
    { 339,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 163,	4,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // SELECT_CC_QFP_XCC
    { 338,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 163,	4,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // SELECT_CC_QFP_ICC
    { 337,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 163,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // SELECT_CC_QFP_FCC
    { 336,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 159,	4,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // SELECT_CC_Int_XCC
    { 335,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 159,	4,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // SELECT_CC_Int_ICC
    { 334,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 159,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // SELECT_CC_Int_FCC
    { 333,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 155,	4,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // SELECT_CC_FP_XCC
    { 332,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 155,	4,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // SELECT_CC_FP_ICC
    { 331,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 155,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // SELECT_CC_FP_FCC
    { 330,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 151,	4,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // SELECT_CC_DFP_XCC
    { 329,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 151,	4,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // SELECT_CC_DFP_ICC
    { 328,	4,	1,	4,	0,	1,	0,	SparcOpInfoBase + 151,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // SELECT_CC_DFP_FCC
    { 327,	1,	1,	4,	0,	0,	1,	SparcOpInfoBase + 0,	2,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // GETPCX
    { 326,	2,	0,	4,	0,	1,	1,	SparcOpInfoBase + 20,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // ADJCALLSTACKUP
    { 325,	2,	0,	4,	0,	1,	1,	SparcOpInfoBase + 20,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // ADJCALLSTACKDOWN
    { 324,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UBFX
    { 323,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SBFX
    { 322,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_UMIN
    { 321,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_UMAX
    { 320,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_SMIN
    { 319,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_SMAX
    { 318,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_XOR
    { 317,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_OR
    { 316,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_AND
    { 315,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_MUL
    { 314,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_ADD
    { 313,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FMINIMUM
    { 312,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FMAXIMUM
    { 311,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FMIN
    { 310,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FMAX
    { 309,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FMUL
    { 308,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FADD
    { 307,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_SEQ_FMUL
    { 306,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_SEQ_FADD
    { 305,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_UBSANTRAP
    { 304,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_DEBUGTRAP
    { 303,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_TRAP
    { 302,	3,	0,	0,	0,	0,	0,	SparcOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_BZERO
    { 301,	4,	0,	0,	0,	0,	0,	SparcOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_MEMSET
    { 300,	4,	0,	0,	0,	0,	0,	SparcOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_MEMMOVE
    { 299,	3,	0,	0,	0,	0,	0,	SparcOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_MEMCPY_INLINE
    { 298,	4,	0,	0,	0,	0,	0,	SparcOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_MEMCPY
    { 297,	2,	0,	0,	0,	0,	0,	SparcOpInfoBase + 141,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_WRITE_REGISTER
    { 296,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_READ_REGISTER
    { 295,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FLDEXP
    { 294,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FSQRT
    { 293,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FMA
    { 292,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FREM
    { 291,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FDIV
    { 290,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FMUL
    { 289,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FSUB
    { 288,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FADD
    { 287,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STACKRESTORE
    { 286,	1,	1,	0,	0,	0,	0,	SparcOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STACKSAVE
    { 285,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_DYN_STACKALLOC
    { 284,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_JUMP_TABLE
    { 283,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_BLOCK_ADDR
    { 282,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ADDRSPACE_CAST
    { 281,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FNEARBYINT
    { 280,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FRINT
    { 279,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FFLOOR
    { 278,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSQRT
    { 277,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FTANH
    { 276,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSINH
    { 275,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCOSH
    { 274,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FATAN2
    { 273,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FATAN
    { 272,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FASIN
    { 271,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FACOS
    { 270,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FTAN
    { 269,	3,	2,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSINCOS
    { 268,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSIN
    { 267,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCOS
    { 266,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCEIL
    { 265,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_BITREVERSE
    { 264,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_BSWAP
    { 263,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTPOP
    { 262,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTLS
    { 261,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTLZ_ZERO_UNDEF
    { 260,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTLZ
    { 259,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTTZ_ZERO_UNDEF
    { 258,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTTZ
    { 257,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 137,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECTOR_COMPRESS
    { 256,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_STEP_VECTOR
    { 255,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SPLAT_VECTOR
    { 254,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 133,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SHUFFLE_VECTOR
    { 253,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_EXTRACT_VECTOR_ELT
    { 252,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 126,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INSERT_VECTOR_ELT
    { 251,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_EXTRACT_SUBVECTOR
    { 250,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INSERT_SUBVECTOR
    { 249,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VSCALE
    { 248,	3,	0,	0,	0,	0,	0,	SparcOpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x0ULL },  // G_BRJT
    { 247,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x0ULL },  // G_BR
    { 246,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_LLROUND
    { 245,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_LROUND
    { 244,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ABS
    { 243,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMAX
    { 242,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMIN
    { 241,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMAX
    { 240,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMIN
    { 239,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_PTRMASK
    { 238,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_PTR_ADD
    { 237,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_SET_ROUNDING
    { 236,	1,	1,	0,	0,	0,	0,	SparcOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_GET_ROUNDING
    { 235,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_RESET_FPMODE
    { 234,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_SET_FPMODE
    { 233,	1,	1,	0,	0,	0,	0,	SparcOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_GET_FPMODE
    { 232,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_RESET_FPENV
    { 231,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_SET_FPENV
    { 230,	1,	1,	0,	0,	0,	0,	SparcOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_GET_FPENV
    { 229,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMAXIMUMNUM
    { 228,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMINIMUMNUM
    { 227,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMAXIMUM
    { 226,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMINIMUM
    { 225,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMAXNUM_IEEE
    { 224,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMINNUM_IEEE
    { 223,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMAXNUM
    { 222,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMINNUM
    { 221,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCANONICALIZE
    { 220,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_IS_FPCLASS
    { 219,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCOPYSIGN
    { 218,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FABS
    { 217,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPTOUI_SAT
    { 216,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPTOSI_SAT
    { 215,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UITOFP
    { 214,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SITOFP
    { 213,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPTOUI
    { 212,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPTOSI
    { 211,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPTRUNC
    { 210,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPEXT
    { 209,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FNEG
    { 208,	3,	2,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FFREXP
    { 207,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FLDEXP
    { 206,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FLOG10
    { 205,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FLOG2
    { 204,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FLOG
    { 203,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FEXP10
    { 202,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FEXP2
    { 201,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FEXP
    { 200,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPOWI
    { 199,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPOW
    { 198,	3,	2,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FMODF
    { 197,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FREM
    { 196,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FDIV
    { 195,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FMAD
    { 194,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FMA
    { 193,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMUL
    { 192,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSUB
    { 191,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FADD
    { 190,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UDIVFIXSAT
    { 189,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SDIVFIXSAT
    { 188,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UDIVFIX
    { 187,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SDIVFIX
    { 186,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMULFIXSAT
    { 185,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMULFIXSAT
    { 184,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMULFIX
    { 183,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMULFIX
    { 182,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SSHLSAT
    { 181,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_USHLSAT
    { 180,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SSUBSAT
    { 179,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_USUBSAT
    { 178,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SADDSAT
    { 177,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UADDSAT
    { 176,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMULH
    { 175,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMULH
    { 174,	4,	2,	0,	0,	0,	0,	SparcOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMULO
    { 173,	4,	2,	0,	0,	0,	0,	SparcOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMULO
    { 172,	5,	2,	0,	0,	0,	0,	SparcOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SSUBE
    { 171,	4,	2,	0,	0,	0,	0,	SparcOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SSUBO
    { 170,	5,	2,	0,	0,	0,	0,	SparcOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SADDE
    { 169,	4,	2,	0,	0,	0,	0,	SparcOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SADDO
    { 168,	5,	2,	0,	0,	0,	0,	SparcOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_USUBE
    { 167,	4,	2,	0,	0,	0,	0,	SparcOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_USUBO
    { 166,	5,	2,	0,	0,	0,	0,	SparcOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UADDE
    { 165,	4,	2,	0,	0,	0,	0,	SparcOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UADDO
    { 164,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SELECT
    { 163,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UCMP
    { 162,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SCMP
    { 161,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCMP
    { 160,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ICMP
    { 159,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ROTL
    { 158,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ROTR
    { 157,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSHR
    { 156,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSHL
    { 155,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ASHR
    { 154,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_LSHR
    { 153,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SHL
    { 152,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ZEXT
    { 151,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SEXT_INREG
    { 150,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SEXT
    { 149,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_VAARG
    { 148,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_VASTART
    { 147,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCONSTANT
    { 146,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CONSTANT
    { 145,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_TRUNC_USAT_U
    { 144,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_TRUNC_SSAT_U
    { 143,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_TRUNC_SSAT_S
    { 142,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_TRUNC
    { 141,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ANYEXT
    { 140,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS
    { 139,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT
    { 138,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_INTRINSIC_W_SIDE_EFFECTS
    { 137,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_INTRINSIC
    { 136,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // G_INVOKE_REGION_START
    { 135,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x0ULL },  // G_BRINDIRECT
    { 134,	2,	0,	0,	0,	0,	0,	SparcOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x0ULL },  // G_BRCOND
    { 133,	4,	0,	0,	0,	0,	0,	SparcOpInfoBase + 93,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_PREFETCH
    { 132,	2,	0,	0,	0,	0,	0,	SparcOpInfoBase + 20,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_FENCE
    { 131,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_USUB_SAT
    { 130,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_USUB_COND
    { 129,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_UDEC_WRAP
    { 128,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_UINC_WRAP
    { 127,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMINIMUMNUM
    { 126,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMAXIMUMNUM
    { 125,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMINIMUM
    { 124,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMAXIMUM
    { 123,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMIN
    { 122,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMAX
    { 121,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FSUB
    { 120,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FADD
    { 119,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_UMIN
    { 118,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_UMAX
    { 117,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_MIN
    { 116,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_MAX
    { 115,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_XOR
    { 114,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_OR
    { 113,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_NAND
    { 112,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_AND
    { 111,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_SUB
    { 110,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_ADD
    { 109,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_XCHG
    { 108,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMIC_CMPXCHG
    { 107,	5,	2,	0,	0,	0,	0,	SparcOpInfoBase + 81,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMIC_CMPXCHG_WITH_SUCCESS
    { 106,	5,	1,	0,	0,	0,	0,	SparcOpInfoBase + 76,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_INDEXED_STORE
    { 105,	2,	0,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_STORE
    { 104,	5,	2,	0,	0,	0,	0,	SparcOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_INDEXED_ZEXTLOAD
    { 103,	5,	2,	0,	0,	0,	0,	SparcOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_INDEXED_SEXTLOAD
    { 102,	5,	2,	0,	0,	0,	0,	SparcOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_INDEXED_LOAD
    { 101,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_ZEXTLOAD
    { 100,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_SEXTLOAD
    { 99,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_LOAD
    { 98,	1,	1,	0,	0,	0,	0,	SparcOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_READSTEADYCOUNTER
    { 97,	1,	1,	0,	0,	0,	0,	SparcOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_READCYCLECOUNTER
    { 96,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_ROUNDEVEN
    { 95,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_LLRINT
    { 94,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_LRINT
    { 93,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_ROUND
    { 92,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_TRUNC
    { 91,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_FPTRUNC_ROUND
    { 90,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CONSTANT_FOLD_BARRIER
    { 89,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FREEZE
    { 88,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_BITCAST
    { 87,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTTOPTR
    { 86,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_PTRTOINT
    { 85,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_CONCAT_VECTORS
    { 84,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_BUILD_VECTOR_TRUNC
    { 83,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_BUILD_VECTOR
    { 82,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_MERGE_VALUES
    { 81,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INSERT
    { 80,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_UNMERGE_VALUES
    { 79,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_EXTRACT
    { 78,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CONSTANT_POOL
    { 77,	5,	1,	0,	0,	0,	0,	SparcOpInfoBase + 52,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_PTRAUTH_GLOBAL_VALUE
    { 76,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_GLOBAL_VALUE
    { 75,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FRAME_INDEX
    { 74,	1,	1,	0,	0,	0,	0,	SparcOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_PHI
    { 73,	1,	1,	0,	0,	0,	0,	SparcOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_IMPLICIT_DEF
    { 72,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SAVGCEIL
    { 71,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SAVGFLOOR
    { 70,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UAVGCEIL
    { 69,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UAVGFLOOR
    { 68,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_ABDU
    { 67,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_ABDS
    { 66,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_XOR
    { 65,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_OR
    { 64,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_AND
    { 63,	4,	2,	0,	0,	0,	0,	SparcOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UDIVREM
    { 62,	4,	2,	0,	0,	0,	0,	SparcOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SDIVREM
    { 61,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UREM
    { 60,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SREM
    { 59,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UDIV
    { 58,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SDIV
    { 57,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_MUL
    { 56,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SUB
    { 55,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_ADD
    { 54,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ASSERT_ALIGN
    { 53,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ASSERT_ZEXT
    { 52,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ASSERT_SEXT
    { 51,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_GLUE
    { 50,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_LOOP
    { 49,	1,	1,	0,	0,	0,	0,	SparcOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ANCHOR
    { 48,	1,	1,	0,	0,	0,	0,	SparcOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ENTRY
    { 47,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RELOC_NONE
    { 46,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta), 0x0ULL },  // JUMP_TABLE_DEBUG_INFO
    { 45,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MEMBARRIER
    { 44,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // FAKE_USE
    { 43,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ICALL_BRANCH_FUNNEL
    { 42,	3,	0,	0,	0,	0,	0,	SparcOpInfoBase + 36,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // anonymous_17183
    { 41,	2,	0,	0,	0,	0,	0,	SparcOpInfoBase + 34,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // anonymous_17182
    { 40,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHABLE_TAIL_CALL
    { 39,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHABLE_FUNCTION_EXIT
    { 38,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHABLE_RET
    { 37,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHABLE_FUNCTION_ENTER
    { 36,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHABLE_OP
    { 35,	1,	1,	0,	0,	0,	0,	SparcOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FAULTING_OP
    { 34,	2,	0,	0,	0,	0,	0,	SparcOpInfoBase + 32,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // LOCAL_ESCAPE
    { 33,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STATEPOINT
    { 32,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 29,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // anonymous_17181
    { 31,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PREALLOCATED_SETUP
    { 30,	1,	1,	0,	0,	0,	0,	SparcOpInfoBase + 28,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable), 0x0ULL },  // anonymous_14350
    { 29,	6,	1,	0,	0,	0,	0,	SparcOpInfoBase + 22,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHPOINT
    { 28,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FENTRY_CALL
    { 27,	2,	0,	0,	0,	0,	0,	SparcOpInfoBase + 20,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STACKMAP
    { 26,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 18,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta), 0x0ULL },  // ARITH_FENCE
    { 25,	4,	0,	0,	0,	0,	0,	SparcOpInfoBase + 14,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PSEUDO_PROBE
    { 24,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta), 0x0ULL },  // LIFETIME_END
    { 23,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta), 0x0ULL },  // LIFETIME_START
    { 22,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // BUNDLE
    { 21,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 11,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // COPY_LANEMASK
    { 20,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // COPY
    { 19,	2,	1,	0,	0,	0,	0,	SparcOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // REG_SEQUENCE
    { 18,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta), 0x0ULL },  // DBG_LABEL
    { 17,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // DBG_PHI
    { 16,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // DBG_INSTR_REF
    { 15,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // DBG_VALUE_LIST
    { 14,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // DBG_VALUE
    { 13,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // COPY_TO_REGCLASS
    { 12,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // SUBREG_TO_REG
    { 11,	1,	1,	0,	0,	0,	0,	SparcOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // INIT_UNDEF
    { 10,	1,	1,	0,	0,	0,	0,	SparcOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // IMPLICIT_DEF
    { 9,	4,	1,	0,	0,	0,	0,	SparcOpInfoBase + 5,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // INSERT_SUBREG
    { 8,	3,	1,	0,	0,	0,	0,	SparcOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // EXTRACT_SUBREG
    { 7,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // KILL
    { 6,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::NotDuplicable), 0x0ULL },  // ANNOTATION_LABEL
    { 5,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable), 0x0ULL },  // GC_LABEL
    { 4,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable), 0x0ULL },  // EH_LABEL
    { 3,	1,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable), 0x0ULL },  // CFI_INSTRUCTION
    { 2,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // INLINEASM_BR
    { 1,	0,	0,	0,	0,	0,	0,	SparcOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // INLINEASM
    { 0,	1,	1,	0,	0,	0,	0,	SparcOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // PHI
  }, {
    /* 0 */
    /* 0 */ SP::O6, SP::O6,
    /* 2 */ SP::O7,
    /* 3 */ SP::FCC0,
    /* 4 */ SP::ICC,
    /* 5 */ SP::ICC, SP::ICC,
    /* 7 */ SP::O6, SP::O7,
    /* 9 */ SP::ASR3,
    /* 10 */ SP::CPSR,
    /* 11 */ SP::FSR,
    /* 12 */ SP::D0, SP::D1, SP::D2, SP::D5, SP::D6, SP::D7, SP::D8, SP::D9, SP::D10, SP::D11, SP::D0, SP::D1, SP::D2, SP::D3, SP::D4, SP::D5, SP::D6, SP::D7,
    /* 30 */ SP::D0, SP::D1, SP::D2, SP::D3, SP::D4, SP::D5, SP::D6, SP::D7, SP::D8, SP::D9, SP::D10, SP::D11, SP::D12, SP::D13, SP::D14, SP::D15, SP::D16, SP::D17, SP::D18, SP::D19, SP::D20, SP::D21, SP::D22, SP::D23, SP::D24, SP::D25, SP::D26, SP::D27, SP::D28, SP::D29, SP::D30, SP::D31, SP::O0, SP::O1, SP::O2, SP::O3, SP::O4, SP::O5, SP::L0, SP::L1, SP::L2, SP::L3, SP::L4, SP::L5, SP::L6, SP::L7, SP::I0, SP::I1, SP::I2, SP::I3, SP::I4, SP::I5, SP::D0, SP::D1, SP::D2, SP::D3, SP::D4, SP::D5, SP::D6, SP::D7, SP::D8, SP::D9, SP::D10, SP::D11, SP::D12, SP::D13, SP::D14, SP::D15, SP::D16, SP::D17, SP::D18, SP::D19, SP::D20, SP::D21, SP::D22, SP::D23, SP::D24, SP::D25, SP::D26, SP::D27, SP::D28, SP::D29, SP::D30, SP::D31, SP::O0, SP::O1, SP::O2, SP::O3, SP::O4, SP::O5, SP::L0, SP::L1, SP::L2, SP::L3, SP::L4, SP::L5, SP::L6, SP::L7, SP::I0, SP::I1, SP::I2, SP::I3, SP::I4, SP::I5,
    /* 134 */ SP::Y, SP::ICC, SP::Y, SP::ICC,
    /* 138 */ SP::PSR,
    /* 139 */ SP::FQ,
    /* 140 */ SP::TBR,
    /* 141 */ SP::WIM,
    /* 142 */ SP::Y, SP::Y, SP::ICC,
    /* 145 */ SP::Y, SP::Y,
    /* 147 */ SP::D0, SP::D1, SP::D2, SP::D4, SP::D5, SP::D6, SP::D7, SP::D8, SP::D9, SP::D10, SP::D11, SP::D0, SP::D1, SP::D2,
    /* 161 */ SP::D0, SP::D1, SP::D2, SP::D3, SP::D4, SP::D5, SP::D6, SP::D7, SP::D8, SP::D9, SP::D10, SP::D11, SP::D0, SP::D1, SP::D2, SP::D3,
    /* 177 */ SP::D0, SP::D1, SP::D2, SP::D3, SP::D4, SP::D5, SP::D6, SP::D7, SP::D8, SP::D9, SP::D10, SP::D11, SP::D12, SP::D13, SP::D14, SP::D15, SP::D16, SP::D17, SP::D18, SP::D19, SP::D20, SP::D21, SP::D22, SP::D23, SP::D0, SP::D1, SP::D2, SP::D3, SP::D4, SP::D5, SP::D6, SP::D7,
    /* 209 */ SP::Y, SP::ASR18, SP::Y, SP::ASR18,
    /* 213 */ SP::Y, SP::ICC,
    /* 215 */ SP::Y,
    /* 216 */ SP::CPQ,
    /* 217 */ SP::O6,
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
    /* 28 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 },
    /* 29 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 32 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 34 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 36 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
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
    /* 151 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 155 */ { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 159 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 163 */ { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 167 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 169 */ { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 172 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 175 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 178 */ { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 181 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 185 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 188 */ { -1, 0, MCOI::OPERAND_PCREL, 0 },
    /* 189 */ { -1, 0, MCOI::OPERAND_PCREL, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 191 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 193 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 195 */ { -1, 0, MCOI::OPERAND_PCREL, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SP::FCCRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 198 */ { -1, 0, MCOI::OPERAND_PCREL, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 201 */ { -1, 0, MCOI::OPERAND_PCREL, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 203 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 206 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 209 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) },
    /* 213 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 218 */ { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) },
    /* 222 */ { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 227 */ { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 228 */ { -1, 0, MCOI::OPERAND_PCREL, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 232 */ { -1, 0, MCOI::OPERAND_PCREL, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 236 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 238 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 241 */ { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 243 */ { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 245 */ { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 248 */ { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 251 */ { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 254 */ { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 257 */ { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 259 */ { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 261 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 263 */ { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 265 */ { SP::FCCRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 268 */ { SP::FCCRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 271 */ { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 275 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 279 */ { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 283 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 288 */ { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 293 */ { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 298 */ { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 302 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 305 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 308 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 309 */ { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 310 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 312 */ { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 314 */ { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 318 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 322 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 325 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 328 */ { SP::CoprocRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 331 */ { SP::CoprocRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 334 */ { SP::IntPairRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 337 */ { SP::IntPairRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 341 */ { SP::CoprocPairRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 344 */ { SP::CoprocPairRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 347 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 350 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 354 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 357 */ { SP::IntPairRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 360 */ { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 363 */ { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 367 */ { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 370 */ { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 373 */ { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 377 */ { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 380 */ { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 383 */ { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 386 */ { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 388 */ { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 390 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 394 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 398 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 403 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 408 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 410 */ { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 412 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 414 */ { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 417 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 419 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 422 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 426 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 429 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::ASRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 431 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 432 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::PRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 434 */ { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 437 */ { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 440 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 443 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 446 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 450 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 453 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SP::CoprocRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 456 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::CoprocRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 459 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SP::IntPairRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 462 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::IntPairRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 466 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SP::CoprocPairRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 469 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::CoprocPairRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 472 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 475 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 479 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 482 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::IntPairRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 485 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 488 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 492 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 495 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 498 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 502 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 505 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 508 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 512 */ { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::I64RegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 515 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) },
    /* 519 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) },
    /* 524 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::sparc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) },
    /* 528 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 531 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 535 */ { SP::FCCRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 538 */ { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FCCRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::DFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 543 */ { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FCCRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::QFPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 548 */ { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FCCRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FPRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 553 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FCCRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 558 */ { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::FCCRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 563 */ { SP::ASRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 566 */ { SP::ASRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 569 */ { SP::PRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 572 */ { SP::PRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { SP::IntRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
  }
};


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
extern const char SparcInstrNameData[] = {
  /* 0 */ "G_FLOG10\000"
  /* 9 */ "G_FEXP10\000"
  /* 18 */ "AES_KEXPAND0\000"
  /* 31 */ "AES_DROUND01\000"
  /* 44 */ "AES_EROUND01\000"
  /* 57 */ "SHA1\000"
  /* 62 */ "TA1\000"
  /* 66 */ "FSRC1\000"
  /* 72 */ "AES_KEXPAND1\000"
  /* 85 */ "FANDNOT1\000"
  /* 94 */ "FNOT1\000"
  /* 100 */ "FORNOT1\000"
  /* 108 */ "SHA512\000"
  /* 115 */ "FSRA32\000"
  /* 122 */ "FPSUB32\000"
  /* 130 */ "FPADD32\000"
  /* 138 */ "EDGE32\000"
  /* 145 */ "FCMPLE32\000"
  /* 154 */ "FCMPNE32\000"
  /* 163 */ "FPACK32\000"
  /* 171 */ "CMASK32\000"
  /* 179 */ "FSLL32\000"
  /* 186 */ "FSRL32\000"
  /* 193 */ "FCMPEQ32\000"
  /* 202 */ "FSLAS32\000"
  /* 210 */ "FCMPGT32\000"
  /* 219 */ "ARRAY32\000"
  /* 227 */ "FSRC2\000"
  /* 233 */ "AES_KEXPAND2\000"
  /* 246 */ "G_FLOG2\000"
  /* 254 */ "G_FATAN2\000"
  /* 263 */ "G_FEXP2\000"
  /* 271 */ "FANDNOT2\000"
  /* 280 */ "FNOT2\000"
  /* 286 */ "FORNOT2\000"
  /* 294 */ "AES_DROUND23\000"
  /* 307 */ "AES_EROUND23\000"
  /* 320 */ "TA3\000"
  /* 324 */ "FPADD64\000"
  /* 332 */ "TA5\000"
  /* 336 */ "MD5\000"
  /* 340 */ "FSRA16\000"
  /* 347 */ "FPSUB16\000"
  /* 355 */ "FPADD16\000"
  /* 363 */ "EDGE16\000"
  /* 370 */ "FCMPLE16\000"
  /* 379 */ "FCMPNE16\000"
  /* 388 */ "FPACK16\000"
  /* 396 */ "CMASK16\000"
  /* 404 */ "FSLL16\000"
  /* 411 */ "FSRL16\000"
  /* 418 */ "FCHKSM16\000"
  /* 427 */ "FMEAN16\000"
  /* 435 */ "FCMPEQ16\000"
  /* 444 */ "FSLAS16\000"
  /* 452 */ "FCMPGT16\000"
  /* 461 */ "FMUL8X16\000"
  /* 470 */ "FMULD8ULX16\000"
  /* 482 */ "FMUL8ULX16\000"
  /* 493 */ "FMULD8SUX16\000"
  /* 505 */ "FMUL8SUX16\000"
  /* 516 */ "ARRAY16\000"
  /* 524 */ "SHA256\000"
  /* 531 */ "EDGE8\000"
  /* 537 */ "CMASK8\000"
  /* 544 */ "ARRAY8\000"
  /* 551 */ "FBCONDA_V9\000"
  /* 562 */ "FBCOND_V9\000"
  /* 572 */ "FCMPD_V9\000"
  /* 581 */ "FCMPQ_V9\000"
  /* 590 */ "FCMPS_V9\000"
  /* 599 */ "BA\000"
  /* 602 */ "BPFCCA\000"
  /* 609 */ "BPICCA\000"
  /* 616 */ "BPXCCA\000"
  /* 623 */ "FBCONDA\000"
  /* 631 */ "CPBCONDA\000"
  /* 640 */ "G_FMA\000"
  /* 646 */ "G_STRICT_FMA\000"
  /* 659 */ "BPRA\000"
  /* 664 */ "FALIGNADATA\000"
  /* 676 */ "G_FSUB\000"
  /* 683 */ "G_STRICT_FSUB\000"
  /* 697 */ "G_ATOMICRMW_FSUB\000"
  /* 714 */ "G_SUB\000"
  /* 720 */ "G_ATOMICRMW_SUB\000"
  /* 736 */ "CRC32C\000"
  /* 743 */ "ADDXCCC\000"
  /* 751 */ "BPFCC\000"
  /* 757 */ "V9FMOVD_FCC\000"
  /* 769 */ "SELECT_CC_DFP_FCC\000"
  /* 787 */ "SELECT_CC_QFP_FCC\000"
  /* 805 */ "SELECT_CC_FP_FCC\000"
  /* 822 */ "V9FMOVQ_FCC\000"
  /* 834 */ "V9FMOVS_FCC\000"
  /* 846 */ "SELECT_CC_Int_FCC\000"
  /* 864 */ "BPICC\000"
  /* 870 */ "FMOVD_ICC\000"
  /* 880 */ "SELECT_CC_DFP_ICC\000"
  /* 898 */ "SELECT_CC_QFP_ICC\000"
  /* 916 */ "SELECT_CC_FP_ICC\000"
  /* 933 */ "FMOVQ_ICC\000"
  /* 943 */ "FMOVS_ICC\000"
  /* 953 */ "SELECT_CC_Int_ICC\000"
  /* 971 */ "BPXCC\000"
  /* 977 */ "FMOVD_XCC\000"
  /* 987 */ "SELECT_CC_DFP_XCC\000"
  /* 1005 */ "SELECT_CC_QFP_XCC\000"
  /* 1023 */ "SELECT_CC_FP_XCC\000"
  /* 1040 */ "FMOVQ_XCC\000"
  /* 1050 */ "FMOVS_XCC\000"
  /* 1060 */ "SELECT_CC_Int_XCC\000"
  /* 1078 */ "G_INTRINSIC\000"
  /* 1090 */ "G_FPTRUNC\000"
  /* 1100 */ "G_INTRINSIC_TRUNC\000"
  /* 1118 */ "G_TRUNC\000"
  /* 1126 */ "G_BUILD_VECTOR_TRUNC\000"
  /* 1147 */ "G_DYN_STACKALLOC\000"
  /* 1164 */ "ADDXC\000"
  /* 1170 */ "G_FMAD\000"
  /* 1177 */ "G_INDEXED_SEXTLOAD\000"
  /* 1196 */ "G_SEXTLOAD\000"
  /* 1207 */ "G_INDEXED_ZEXTLOAD\000"
  /* 1226 */ "G_ZEXTLOAD\000"
  /* 1237 */ "G_INDEXED_LOAD\000"
  /* 1252 */ "G_LOAD\000"
  /* 1259 */ "FSUBD\000"
  /* 1265 */ "FHSUBD\000"
  /* 1272 */ "FMSUBD\000"
  /* 1279 */ "FNMSUBD\000"
  /* 1287 */ "G_VECREDUCE_FADD\000"
  /* 1304 */ "G_FADD\000"
  /* 1311 */ "G_VECREDUCE_SEQ_FADD\000"
  /* 1332 */ "G_STRICT_FADD\000"
  /* 1346 */ "G_ATOMICRMW_FADD\000"
  /* 1363 */ "G_VECREDUCE_ADD\000"
  /* 1379 */ "G_ADD\000"
  /* 1385 */ "G_PTR_ADD\000"
  /* 1395 */ "G_ATOMICRMW_ADD\000"
  /* 1411 */ "FADDD\000"
  /* 1417 */ "FHADDD\000"
  /* 1424 */ "FNHADDD\000"
  /* 1432 */ "FMADDD\000"
  /* 1439 */ "FNMADDD\000"
  /* 1447 */ "FNADDD\000"
  /* 1454 */ "V9FCMPED\000"
  /* 1463 */ "RESTORED\000"
  /* 1472 */ "SAVED\000"
  /* 1478 */ "FNEGD\000"
  /* 1484 */ "FMULD\000"
  /* 1490 */ "FNMULD\000"
  /* 1497 */ "FSMULD\000"
  /* 1504 */ "FNSMULD\000"
  /* 1512 */ "FAND\000"
  /* 1517 */ "FNAND\000"
  /* 1523 */ "G_ATOMICRMW_NAND\000"
  /* 1540 */ "FEXPAND\000"
  /* 1548 */ "DES_KEXPAND\000"
  /* 1560 */ "G_VECREDUCE_AND\000"
  /* 1576 */ "G_AND\000"
  /* 1582 */ "G_ATOMICRMW_AND\000"
  /* 1598 */ "LIFETIME_END\000"
  /* 1611 */ "FBCOND\000"
  /* 1618 */ "CPBCOND\000"
  /* 1626 */ "G_BRCOND\000"
  /* 1635 */ "G_ATOMICRMW_USUB_COND\000"
  /* 1657 */ "G_LLROUND\000"
  /* 1667 */ "G_LROUND\000"
  /* 1676 */ "G_INTRINSIC_ROUND\000"
  /* 1694 */ "G_INTRINSIC_FPTRUNC_ROUND\000"
  /* 1720 */ "DES_ROUND\000"
  /* 1730 */ "FITOD\000"
  /* 1736 */ "FQTOD\000"
  /* 1742 */ "FSTOD\000"
  /* 1748 */ "FXTOD\000"
  /* 1754 */ "MOVXTOD\000"
  /* 1762 */ "V9FCMPD\000"
  /* 1770 */ "FLCMPD\000"
  /* 1777 */ "LOAD_STACK_GUARD\000"
  /* 1794 */ "FMOVRD\000"
  /* 1801 */ "FABSD\000"
  /* 1807 */ "FSQRTD\000"
  /* 1814 */ "FDIVD\000"
  /* 1820 */ "FMOVD\000"
  /* 1826 */ "PSEUDO_PROBE\000"
  /* 1839 */ "G_SSUBE\000"
  /* 1847 */ "G_USUBE\000"
  /* 1855 */ "G_FENCE\000"
  /* 1863 */ "ARITH_FENCE\000"
  /* 1875 */ "REG_SEQUENCE\000"
  /* 1888 */ "G_SADDE\000"
  /* 1896 */ "G_UADDE\000"
  /* 1904 */ "G_GET_FPMODE\000"
  /* 1917 */ "G_RESET_FPMODE\000"
  /* 1932 */ "G_SET_FPMODE\000"
  /* 1945 */ "G_FMINNUM_IEEE\000"
  /* 1960 */ "G_FMAXNUM_IEEE\000"
  /* 1975 */ "FPMERGE\000"
  /* 1983 */ "G_VSCALE\000"
  /* 1992 */ "G_JUMP_TABLE\000"
  /* 2005 */ "BUNDLE\000"
  /* 2012 */ "BSHUFFLE\000"
  /* 2021 */ "G_MEMCPY_INLINE\000"
  /* 2037 */ "DONE\000"
  /* 2042 */ "FONE\000"
  /* 2047 */ "RELOC_NONE\000"
  /* 2058 */ "LOCAL_ESCAPE\000"
  /* 2071 */ "G_STACKRESTORE\000"
  /* 2086 */ "G_INDEXED_STORE\000"
  /* 2102 */ "G_STORE\000"
  /* 2110 */ "G_BITREVERSE\000"
  /* 2123 */ "FAKE_USE\000"
  /* 2132 */ "DBG_VALUE\000"
  /* 2142 */ "G_GLOBAL_VALUE\000"
  /* 2157 */ "G_PTRAUTH_GLOBAL_VALUE\000"
  /* 2180 */ "CONVERGENCECTRL_GLUE\000"
  /* 2201 */ "G_STACKSAVE\000"
  /* 2213 */ "G_MEMMOVE\000"
  /* 2223 */ "G_FREEZE\000"
  /* 2232 */ "G_FCANONICALIZE\000"
  /* 2248 */ "G_FMODF\000"
  /* 2256 */ "G_CTLZ_ZERO_UNDEF\000"
  /* 2274 */ "G_CTTZ_ZERO_UNDEF\000"
  /* 2292 */ "INIT_UNDEF\000"
  /* 2303 */ "G_IMPLICIT_DEF\000"
  /* 2318 */ "DBG_INSTR_REF\000"
  /* 2332 */ "CAMELLIA_F\000"
  /* 2343 */ "G_FNEG\000"
  /* 2350 */ "EXTRACT_SUBREG\000"
  /* 2365 */ "INSERT_SUBREG\000"
  /* 2379 */ "G_SEXT_INREG\000"
  /* 2392 */ "SUBREG_TO_REG\000"
  /* 2406 */ "G_ATOMIC_CMPXCHG\000"
  /* 2423 */ "G_ATOMICRMW_XCHG\000"
  /* 2440 */ "G_GET_ROUNDING\000"
  /* 2455 */ "G_SET_ROUNDING\000"
  /* 2470 */ "G_FLOG\000"
  /* 2477 */ "G_VAARG\000"
  /* 2485 */ "PREALLOCATED_ARG\000"
  /* 2502 */ "G_PREFETCH\000"
  /* 2513 */ "G_SMULH\000"
  /* 2521 */ "G_UMULH\000"
  /* 2529 */ "G_FTANH\000"
  /* 2537 */ "G_FSINH\000"
  /* 2545 */ "G_FCOSH\000"
  /* 2553 */ "FLUSH\000"
  /* 2559 */ "DBG_PHI\000"
  /* 2567 */ "FPMADDXHI\000"
  /* 2577 */ "UMULXHI\000"
  /* 2585 */ "XMULXHI\000"
  /* 2593 */ "CAMELLIA_FLI\000"
  /* 2606 */ "FDTOI\000"
  /* 2612 */ "FQTOI\000"
  /* 2618 */ "FSTOI\000"
  /* 2624 */ "G_FPTOSI\000"
  /* 2633 */ "G_FPTOUI\000"
  /* 2642 */ "G_FPOWI\000"
  /* 2650 */ "BMASK\000"
  /* 2656 */ "COPY_LANEMASK\000"
  /* 2670 */ "G_PTRMASK\000"
  /* 2680 */ "EDGE32L\000"
  /* 2688 */ "EDGE16L\000"
  /* 2696 */ "EDGE8L\000"
  /* 2703 */ "FMUL8X16AL\000"
  /* 2714 */ "GC_LABEL\000"
  /* 2723 */ "DBG_LABEL\000"
  /* 2733 */ "EH_LABEL\000"
  /* 2742 */ "ANNOTATION_LABEL\000"
  /* 2759 */ "ICALL_BRANCH_FUNNEL\000"
  /* 2779 */ "CAMELLIA_FL\000"
  /* 2791 */ "G_FSHL\000"
  /* 2798 */ "G_SHL\000"
  /* 2804 */ "G_FCEIL\000"
  /* 2812 */ "G_SAVGCEIL\000"
  /* 2823 */ "G_UAVGCEIL\000"
  /* 2834 */ "PATCHABLE_TAIL_CALL\000"
  /* 2854 */ "TLS_CALL\000"
  /* 2863 */ "PATCHABLE_TYPED_EVENT_CALL\000"
  /* 2890 */ "PATCHABLE_EVENT_CALL\000"
  /* 2911 */ "FENTRY_CALL\000"
  /* 2923 */ "KILL\000"
  /* 2928 */ "G_CONSTANT_POOL\000"
  /* 2944 */ "ALIGNADDRL\000"
  /* 2955 */ "RETL\000"
  /* 2960 */ "G_ROTL\000"
  /* 2967 */ "G_VECREDUCE_FMUL\000"
  /* 2984 */ "G_FMUL\000"
  /* 2991 */ "G_VECREDUCE_SEQ_FMUL\000"
  /* 3012 */ "G_STRICT_FMUL\000"
  /* 3026 */ "MPMUL\000"
  /* 3032 */ "MONTMUL\000"
  /* 3040 */ "G_VECREDUCE_MUL\000"
  /* 3056 */ "G_MUL\000"
  /* 3062 */ "SIAM\000"
  /* 3067 */ "G_FREM\000"
  /* 3074 */ "G_STRICT_FREM\000"
  /* 3088 */ "G_SREM\000"
  /* 3095 */ "G_UREM\000"
  /* 3102 */ "G_SDIVREM\000"
  /* 3112 */ "G_UDIVREM\000"
  /* 3122 */ "RDWIM\000"
  /* 3128 */ "INLINEASM\000"
  /* 3138 */ "G_VECREDUCE_FMINIMUM\000"
  /* 3159 */ "G_FMINIMUM\000"
  /* 3170 */ "G_ATOMICRMW_FMINIMUM\000"
  /* 3191 */ "G_VECREDUCE_FMAXIMUM\000"
  /* 3212 */ "G_FMAXIMUM\000"
  /* 3223 */ "G_ATOMICRMW_FMAXIMUM\000"
  /* 3244 */ "G_FMINIMUMNUM\000"
  /* 3258 */ "G_ATOMICRMW_FMINIMUMNUM\000"
  /* 3282 */ "G_FMAXIMUMNUM\000"
  /* 3296 */ "G_ATOMICRMW_FMAXIMUMNUM\000"
  /* 3320 */ "G_FMINNUM\000"
  /* 3330 */ "G_FMAXNUM\000"
  /* 3340 */ "EDGE32N\000"
  /* 3348 */ "EDGE16N\000"
  /* 3356 */ "EDGE8N\000"
  /* 3363 */ "ALLCLEAN\000"
  /* 3372 */ "G_FATAN\000"
  /* 3380 */ "G_FTAN\000"
  /* 3387 */ "G_INTRINSIC_ROUNDEVEN\000"
  /* 3409 */ "G_ASSERT_ALIGN\000"
  /* 3424 */ "G_FCOPYSIGN\000"
  /* 3436 */ "G_VECREDUCE_FMIN\000"
  /* 3453 */ "G_ATOMICRMW_FMIN\000"
  /* 3470 */ "G_VECREDUCE_SMIN\000"
  /* 3487 */ "G_SMIN\000"
  /* 3494 */ "G_VECREDUCE_UMIN\000"
  /* 3511 */ "G_UMIN\000"
  /* 3518 */ "G_ATOMICRMW_UMIN\000"
  /* 3535 */ "G_ATOMICRMW_MIN\000"
  /* 3551 */ "G_FASIN\000"
  /* 3559 */ "G_FSIN\000"
  /* 3566 */ "EDGE32LN\000"
  /* 3575 */ "EDGE16LN\000"
  /* 3584 */ "EDGE8LN\000"
  /* 3592 */ "CFI_INSTRUCTION\000"
  /* 3608 */ "PDISTN\000"
  /* 3615 */ "ADJCALLSTACKDOWN\000"
  /* 3632 */ "SHUTDOWN\000"
  /* 3641 */ "G_SSUBO\000"
  /* 3649 */ "G_USUBO\000"
  /* 3657 */ "G_SADDO\000"
  /* 3665 */ "G_UADDO\000"
  /* 3673 */ "JUMP_TABLE_DEBUG_INFO\000"
  /* 3695 */ "G_SMULO\000"
  /* 3703 */ "G_UMULO\000"
  /* 3711 */ "G_BZERO\000"
  /* 3719 */ "FZERO\000"
  /* 3725 */ "STACKMAP\000"
  /* 3734 */ "G_DEBUGTRAP\000"
  /* 3746 */ "G_UBSANTRAP\000"
  /* 3758 */ "G_TRAP\000"
  /* 3765 */ "G_ATOMICRMW_UDEC_WRAP\000"
  /* 3787 */ "G_ATOMICRMW_UINC_WRAP\000"
  /* 3809 */ "G_BSWAP\000"
  /* 3817 */ "G_SITOFP\000"
  /* 3826 */ "G_UITOFP\000"
  /* 3835 */ "DES_IIP\000"
  /* 3843 */ "DES_IP\000"
  /* 3850 */ "G_FCMP\000"
  /* 3857 */ "G_ICMP\000"
  /* 3864 */ "G_SCMP\000"
  /* 3871 */ "G_UCMP\000"
  /* 3878 */ "UNIMP\000"
  /* 3884 */ "NOP\000"
  /* 3888 */ "CONVERGENCECTRL_LOOP\000"
  /* 3909 */ "G_CTPOP\000"
  /* 3917 */ "PATCHABLE_OP\000"
  /* 3930 */ "FAULTING_OP\000"
  /* 3942 */ "ADJCALLSTACKUP\000"
  /* 3957 */ "PREALLOCATED_SETUP\000"
  /* 3976 */ "G_FLDEXP\000"
  /* 3985 */ "G_STRICT_FLDEXP\000"
  /* 4001 */ "G_FEXP\000"
  /* 4008 */ "G_FFREXP\000"
  /* 4017 */ "FSUBQ\000"
  /* 4023 */ "FADDQ\000"
  /* 4029 */ "V9FCMPEQ\000"
  /* 4038 */ "RDFQ\000"
  /* 4043 */ "FNEGQ\000"
  /* 4049 */ "FDMULQ\000"
  /* 4056 */ "FMULQ\000"
  /* 4062 */ "FDTOQ\000"
  /* 4068 */ "FITOQ\000"
  /* 4074 */ "FSTOQ\000"
  /* 4080 */ "FXTOQ\000"
  /* 4086 */ "V9FCMPQ\000"
  /* 4094 */ "FMOVRQ\000"
  /* 4101 */ "FABSQ\000"
  /* 4107 */ "FSQRTQ\000"
  /* 4114 */ "FDIVQ\000"
  /* 4120 */ "FMOVQ\000"
  /* 4126 */ "V8BAR\000"
  /* 4132 */ "STBAR\000"
  /* 4138 */ "RDTBR\000"
  /* 4144 */ "G_BR\000"
  /* 4149 */ "INLINEASM_BR\000"
  /* 4162 */ "ALIGNADDR\000"
  /* 4172 */ "G_BLOCK_ADDR\000"
  /* 4185 */ "MEMBARRIER\000"
  /* 4196 */ "G_CONSTANT_FOLD_BARRIER\000"
  /* 4220 */ "PATCHABLE_FUNCTION_ENTER\000"
  /* 4245 */ "G_READCYCLECOUNTER\000"
  /* 4264 */ "G_READSTEADYCOUNTER\000"
  /* 4284 */ "G_READ_REGISTER\000"
  /* 4300 */ "G_WRITE_REGISTER\000"
  /* 4317 */ "G_ASHR\000"
  /* 4324 */ "G_FSHR\000"
  /* 4331 */ "G_LSHR\000"
  /* 4338 */ "SIR\000"
  /* 4342 */ "FOR\000"
  /* 4346 */ "CONVERGENCECTRL_ANCHOR\000"
  /* 4369 */ "FNOR\000"
  /* 4374 */ "FXNOR\000"
  /* 4380 */ "G_FFLOOR\000"
  /* 4389 */ "G_SAVGFLOOR\000"
  /* 4401 */ "G_UAVGFLOOR\000"
  /* 4413 */ "G_EXTRACT_SUBVECTOR\000"
  /* 4433 */ "G_INSERT_SUBVECTOR\000"
  /* 4452 */ "G_BUILD_VECTOR\000"
  /* 4467 */ "G_SHUFFLE_VECTOR\000"
  /* 4484 */ "G_STEP_VECTOR\000"
  /* 4498 */ "G_SPLAT_VECTOR\000"
  /* 4513 */ "FXOR\000"
  /* 4518 */ "G_VECREDUCE_XOR\000"
  /* 4534 */ "G_XOR\000"
  /* 4540 */ "G_ATOMICRMW_XOR\000"
  /* 4556 */ "G_VECREDUCE_OR\000"
  /* 4571 */ "G_OR\000"
  /* 4576 */ "G_ATOMICRMW_OR\000"
  /* 4591 */ "BPR\000"
  /* 4595 */ "RDPR\000"
  /* 4600 */ "MONTSQR\000"
  /* 4608 */ "RDASR\000"
  /* 4614 */ "RDPSR\000"
  /* 4620 */ "G_ROTR\000"
  /* 4627 */ "G_INTTOPTR\000"
  /* 4638 */ "FSRC1S\000"
  /* 4645 */ "FANDNOT1S\000"
  /* 4655 */ "FNOT1S\000"
  /* 4662 */ "FORNOT1S\000"
  /* 4671 */ "FPSUB32S\000"
  /* 4680 */ "FPADD32S\000"
  /* 4689 */ "FSRC2S\000"
  /* 4696 */ "FANDNOT2S\000"
  /* 4706 */ "FNOT2S\000"
  /* 4713 */ "FORNOT2S\000"
  /* 4722 */ "FPSUB16S\000"
  /* 4731 */ "FPADD16S\000"
  /* 4740 */ "G_FABS\000"
  /* 4747 */ "G_ABS\000"
  /* 4753 */ "FSUBS\000"
  /* 4759 */ "FHSUBS\000"
  /* 4766 */ "FMSUBS\000"
  /* 4773 */ "FNMSUBS\000"
  /* 4781 */ "G_ABDS\000"
  /* 4788 */ "FADDS\000"
  /* 4794 */ "FHADDS\000"
  /* 4801 */ "FNHADDS\000"
  /* 4809 */ "FMADDS\000"
  /* 4816 */ "FNMADDS\000"
  /* 4824 */ "FNADDS\000"
  /* 4831 */ "FANDS\000"
  /* 4837 */ "FNANDS\000"
  /* 4844 */ "FONES\000"
  /* 4850 */ "V9FCMPES\000"
  /* 4859 */ "G_UNMERGE_VALUES\000"
  /* 4876 */ "G_MERGE_VALUES\000"
  /* 4891 */ "FNEGS\000"
  /* 4897 */ "G_CTLS\000"
  /* 4904 */ "FMULS\000"
  /* 4910 */ "FNMULS\000"
  /* 4917 */ "G_FACOS\000"
  /* 4925 */ "G_FCOS\000"
  /* 4932 */ "G_FSINCOS\000"
  /* 4942 */ "FZEROS\000"
  /* 4949 */ "FDTOS\000"
  /* 4955 */ "FITOS\000"
  /* 4961 */ "FQTOS\000"
  /* 4967 */ "MOVWTOS\000"
  /* 4975 */ "FXTOS\000"
  /* 4981 */ "V9FCMPS\000"
  /* 4989 */ "FLCMPS\000"
  /* 4996 */ "FORS\000"
  /* 5001 */ "FNORS\000"
  /* 5007 */ "FXNORS\000"
  /* 5014 */ "G_CONCAT_VECTORS\000"
  /* 5031 */ "FXORS\000"
  /* 5037 */ "FMOVRS\000"
  /* 5044 */ "COPY_TO_REGCLASS\000"
  /* 5061 */ "G_IS_FPCLASS\000"
  /* 5074 */ "FABSS\000"
  /* 5080 */ "G_ATOMIC_CMPXCHG_WITH_SUCCESS\000"
  /* 5110 */ "G_VECTOR_COMPRESS\000"
  /* 5128 */ "G_INTRINSIC_W_SIDE_EFFECTS\000"
  /* 5155 */ "G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS\000"
  /* 5193 */ "FSQRTS\000"
  /* 5200 */ "FDIVS\000"
  /* 5206 */ "FMOVS\000"
  /* 5212 */ "G_TRUNC_SSAT_S\000"
  /* 5227 */ "G_SSUBSAT\000"
  /* 5237 */ "G_USUBSAT\000"
  /* 5247 */ "G_SADDSAT\000"
  /* 5257 */ "G_UADDSAT\000"
  /* 5267 */ "G_SSHLSAT\000"
  /* 5277 */ "G_USHLSAT\000"
  /* 5287 */ "G_SMULFIXSAT\000"
  /* 5300 */ "G_UMULFIXSAT\000"
  /* 5313 */ "G_SDIVFIXSAT\000"
  /* 5326 */ "G_UDIVFIXSAT\000"
  /* 5339 */ "G_ATOMICRMW_USUB_SAT\000"
  /* 5360 */ "G_FPTOSI_SAT\000"
  /* 5373 */ "G_FPTOUI_SAT\000"
  /* 5386 */ "G_EXTRACT\000"
  /* 5396 */ "G_SELECT\000"
  /* 5405 */ "G_BRINDIRECT\000"
  /* 5418 */ "PATCHABLE_RET\000"
  /* 5432 */ "G_MEMSET\000"
  /* 5441 */ "PATCHABLE_FUNCTION_EXIT\000"
  /* 5465 */ "G_BRJT\000"
  /* 5472 */ "G_EXTRACT_VECTOR_ELT\000"
  /* 5493 */ "G_INSERT_VECTOR_ELT\000"
  /* 5513 */ "BPFCCANT\000"
  /* 5522 */ "BPICCANT\000"
  /* 5531 */ "BPXCCANT\000"
  /* 5540 */ "BPRANT\000"
  /* 5547 */ "G_FCONSTANT\000"
  /* 5559 */ "G_CONSTANT\000"
  /* 5570 */ "BPFCCNT\000"
  /* 5578 */ "BPICCNT\000"
  /* 5586 */ "BPXCCNT\000"
  /* 5594 */ "LZCNT\000"
  /* 5600 */ "G_INTRINSIC_CONVERGENT\000"
  /* 5623 */ "STATEPOINT\000"
  /* 5634 */ "PATCHPOINT\000"
  /* 5645 */ "G_PTRTOINT\000"
  /* 5656 */ "G_FRINT\000"
  /* 5664 */ "G_INTRINSIC_LLRINT\000"
  /* 5683 */ "G_INTRINSIC_LRINT\000"
  /* 5701 */ "G_FNEARBYINT\000"
  /* 5714 */ "BPRNT\000"
  /* 5720 */ "G_VASTART\000"
  /* 5730 */ "LIFETIME_START\000"
  /* 5745 */ "G_INVOKE_REGION_START\000"
  /* 5767 */ "G_INSERT\000"
  /* 5776 */ "G_FSQRT\000"
  /* 5784 */ "G_STRICT_FSQRT\000"
  /* 5799 */ "G_BITCAST\000"
  /* 5809 */ "G_ADDRSPACE_CAST\000"
  /* 5826 */ "AES_DROUND01_LAST\000"
  /* 5844 */ "AES_EROUND01_LAST\000"
  /* 5862 */ "AES_DROUND23_LAST\000"
  /* 5880 */ "AES_EROUND23_LAST\000"
  /* 5898 */ "PDIST\000"
  /* 5904 */ "DBG_VALUE_LIST\000"
  /* 5919 */ "G_FPEXT\000"
  /* 5927 */ "G_SEXT\000"
  /* 5934 */ "G_ASSERT_SEXT\000"
  /* 5948 */ "G_ANYEXT\000"
  /* 5957 */ "G_ZEXT\000"
  /* 5964 */ "G_ASSERT_ZEXT\000"
  /* 5978 */ "FMUL8X16AU\000"
  /* 5989 */ "G_ABDU\000"
  /* 5996 */ "G_TRUNC_SSAT_U\000"
  /* 6011 */ "G_TRUNC_USAT_U\000"
  /* 6026 */ "G_FDIV\000"
  /* 6033 */ "G_STRICT_FDIV\000"
  /* 6047 */ "G_SDIV\000"
  /* 6054 */ "G_UDIV\000"
  /* 6061 */ "G_GET_FPENV\000"
  /* 6073 */ "G_RESET_FPENV\000"
  /* 6087 */ "G_SET_FPENV\000"
  /* 6099 */ "FLUSHW\000"
  /* 6106 */ "NORMALW\000"
  /* 6114 */ "INVALW\000"
  /* 6121 */ "G_FPOW\000"
  /* 6128 */ "OTHERW\000"
  /* 6135 */ "MOVSTOSW\000"
  /* 6144 */ "SETSW\000"
  /* 6150 */ "MOVSTOUW\000"
  /* 6159 */ "G_VECREDUCE_FMAX\000"
  /* 6176 */ "G_ATOMICRMW_FMAX\000"
  /* 6193 */ "G_VECREDUCE_SMAX\000"
  /* 6210 */ "G_SMAX\000"
  /* 6217 */ "G_VECREDUCE_UMAX\000"
  /* 6234 */ "G_UMAX\000"
  /* 6241 */ "G_ATOMICRMW_UMAX\000"
  /* 6258 */ "G_ATOMICRMW_MAX\000"
  /* 6274 */ "GETPCX\000"
  /* 6281 */ "FPMADDX\000"
  /* 6289 */ "G_FRAME_INDEX\000"
  /* 6303 */ "G_SBFX\000"
  /* 6310 */ "G_UBFX\000"
  /* 6317 */ "FPACKFIX\000"
  /* 6326 */ "G_SMULFIX\000"
  /* 6336 */ "G_UMULFIX\000"
  /* 6346 */ "G_SDIVFIX\000"
  /* 6356 */ "G_UDIVFIX\000"
  /* 6366 */ "XMULX\000"
  /* 6372 */ "FDTOX\000"
  /* 6378 */ "MOVDTOX\000"
  /* 6386 */ "FQTOX\000"
  /* 6392 */ "FSTOX\000"
  /* 6398 */ "SETX\000"
  /* 6403 */ "G_MEMCPY\000"
  /* 6412 */ "COPY\000"
  /* 6417 */ "RETRY\000"
  /* 6423 */ "CONVERGENCECTRL_ENTRY\000"
  /* 6445 */ "G_CTLZ\000"
  /* 6452 */ "G_CTTZ\000"
  /* 6459 */ "PREFETCHAi\000"
  /* 6470 */ "PREFETCHi\000"
  /* 6480 */ "SETHIi\000"
  /* 6487 */ "CALLi\000"
  /* 6493 */ "MEMBARi\000"
  /* 6501 */ "CALLrii\000"
  /* 6509 */ "LDSBAri\000"
  /* 6517 */ "STBAri\000"
  /* 6524 */ "LDUBAri\000"
  /* 6532 */ "LDSTUBAri\000"
  /* 6542 */ "LDDAri\000"
  /* 6549 */ "LDAri\000"
  /* 6555 */ "STDAri\000"
  /* 6562 */ "LDDFAri\000"
  /* 6570 */ "LDFAri\000"
  /* 6577 */ "STDFAri\000"
  /* 6585 */ "LDQFAri\000"
  /* 6593 */ "STQFAri\000"
  /* 6601 */ "STFAri\000"
  /* 6608 */ "LDSHAri\000"
  /* 6616 */ "STHAri\000"
  /* 6623 */ "LDUHAri\000"
  /* 6631 */ "SWAPAri\000"
  /* 6639 */ "SRAri\000"
  /* 6645 */ "CASAri\000"
  /* 6652 */ "STAri\000"
  /* 6658 */ "LDSWAri\000"
  /* 6666 */ "LDXAri\000"
  /* 6673 */ "CASXAri\000"
  /* 6681 */ "STXAri\000"
  /* 6688 */ "LDSBri\000"
  /* 6695 */ "STBri\000"
  /* 6701 */ "LDUBri\000"
  /* 6708 */ "SUBri\000"
  /* 6714 */ "LDSTUBri\000"
  /* 6723 */ "SMACri\000"
  /* 6730 */ "UMACri\000"
  /* 6737 */ "SUBCri\000"
  /* 6744 */ "TSUBCCri\000"
  /* 6753 */ "TADDCCri\000"
  /* 6762 */ "ANDCCri\000"
  /* 6770 */ "V9MOVFCCri\000"
  /* 6781 */ "TICCri\000"
  /* 6788 */ "MOVICCri\000"
  /* 6797 */ "SMULCCri\000"
  /* 6806 */ "UMULCCri\000"
  /* 6815 */ "ANDNCCri\000"
  /* 6824 */ "ORNCCri\000"
  /* 6832 */ "XNORCCri\000"
  /* 6841 */ "XORCCri\000"
  /* 6849 */ "MULSCCri\000"
  /* 6858 */ "SDIVCCri\000"
  /* 6867 */ "UDIVCCri\000"
  /* 6876 */ "TXCCri\000"
  /* 6883 */ "MOVXCCri\000"
  /* 6892 */ "ADDCri\000"
  /* 6899 */ "LDDCri\000"
  /* 6906 */ "LDCri\000"
  /* 6912 */ "STDCri\000"
  /* 6919 */ "STCri\000"
  /* 6925 */ "ADDri\000"
  /* 6931 */ "LDDri\000"
  /* 6937 */ "LDri\000"
  /* 6942 */ "ANDri\000"
  /* 6948 */ "BINDri\000"
  /* 6955 */ "CWBCONDri\000"
  /* 6965 */ "CXBCONDri\000"
  /* 6975 */ "STDri\000"
  /* 6981 */ "SUBEri\000"
  /* 6988 */ "ADDEri\000"
  /* 6995 */ "RESTOREri\000"
  /* 7005 */ "SAVEri\000"
  /* 7012 */ "LDDFri\000"
  /* 7019 */ "LDFri\000"
  /* 7025 */ "STDFri\000"
  /* 7032 */ "LDQFri\000"
  /* 7039 */ "STQFri\000"
  /* 7046 */ "STFri\000"
  /* 7052 */ "LDSHri\000"
  /* 7059 */ "FLUSHri\000"
  /* 7067 */ "STHri\000"
  /* 7073 */ "LDUHri\000"
  /* 7080 */ "TAIL_CALLri\000"
  /* 7092 */ "SLLri\000"
  /* 7098 */ "JMPLri\000"
  /* 7105 */ "SRLri\000"
  /* 7111 */ "SMULri\000"
  /* 7118 */ "UMULri\000"
  /* 7125 */ "WRWIMri\000"
  /* 7133 */ "ANDNri\000"
  /* 7140 */ "ORNri\000"
  /* 7146 */ "TRAPri\000"
  /* 7153 */ "SWAPri\000"
  /* 7160 */ "STDCQri\000"
  /* 7168 */ "STDFQri\000"
  /* 7176 */ "WRTBRri\000"
  /* 7184 */ "XNORri\000"
  /* 7191 */ "XORri\000"
  /* 7197 */ "WRPRri\000"
  /* 7204 */ "WRASRri\000"
  /* 7212 */ "LDCSRri\000"
  /* 7220 */ "STCSRri\000"
  /* 7228 */ "LDFSRri\000"
  /* 7236 */ "STFSRri\000"
  /* 7244 */ "LDXFSRri\000"
  /* 7253 */ "STXFSRri\000"
  /* 7262 */ "PWRPSRri\000"
  /* 7271 */ "MOVRri\000"
  /* 7278 */ "STri\000"
  /* 7283 */ "RETTri\000"
  /* 7290 */ "SDIVri\000"
  /* 7297 */ "UDIVri\000"
  /* 7304 */ "TSUBCCTVri\000"
  /* 7315 */ "TADDCCTVri\000"
  /* 7326 */ "LDSWri\000"
  /* 7333 */ "SRAXri\000"
  /* 7340 */ "LDXri\000"
  /* 7346 */ "SLLXri\000"
  /* 7353 */ "SRLXri\000"
  /* 7360 */ "MULXri\000"
  /* 7367 */ "STXri\000"
  /* 7373 */ "SDIVXri\000"
  /* 7381 */ "UDIVXri\000"
  /* 7389 */ "CALLrri\000"
  /* 7397 */ "PREFETCHAr\000"
  /* 7408 */ "PREFETCHr\000"
  /* 7418 */ "LDSBArr\000"
  /* 7426 */ "STBArr\000"
  /* 7433 */ "LDUBArr\000"
  /* 7441 */ "LDSTUBArr\000"
  /* 7451 */ "LDDArr\000"
  /* 7458 */ "LDArr\000"
  /* 7464 */ "STDArr\000"
  /* 7471 */ "LDDFArr\000"
  /* 7479 */ "LDFArr\000"
  /* 7486 */ "STDFArr\000"
  /* 7494 */ "LDQFArr\000"
  /* 7502 */ "STQFArr\000"
  /* 7510 */ "STFArr\000"
  /* 7517 */ "LDSHArr\000"
  /* 7525 */ "STHArr\000"
  /* 7532 */ "LDUHArr\000"
  /* 7540 */ "SWAPArr\000"
  /* 7548 */ "SRArr\000"
  /* 7554 */ "CASArr\000"
  /* 7561 */ "STArr\000"
  /* 7567 */ "LDSWArr\000"
  /* 7575 */ "LDXArr\000"
  /* 7582 */ "CASXArr\000"
  /* 7590 */ "STXArr\000"
  /* 7597 */ "LDSBrr\000"
  /* 7604 */ "STBrr\000"
  /* 7610 */ "LDUBrr\000"
  /* 7617 */ "SUBrr\000"
  /* 7623 */ "LDSTUBrr\000"
  /* 7632 */ "SMACrr\000"
  /* 7639 */ "UMACrr\000"
  /* 7646 */ "SUBCrr\000"
  /* 7653 */ "TSUBCCrr\000"
  /* 7662 */ "TADDCCrr\000"
  /* 7671 */ "ANDCCrr\000"
  /* 7679 */ "V9MOVFCCrr\000"
  /* 7690 */ "TICCrr\000"
  /* 7697 */ "MOVICCrr\000"
  /* 7706 */ "SMULCCrr\000"
  /* 7715 */ "UMULCCrr\000"
  /* 7724 */ "ANDNCCrr\000"
  /* 7733 */ "ORNCCrr\000"
  /* 7741 */ "XNORCCrr\000"
  /* 7750 */ "XORCCrr\000"
  /* 7758 */ "MULSCCrr\000"
  /* 7767 */ "SDIVCCrr\000"
  /* 7776 */ "UDIVCCrr\000"
  /* 7785 */ "TXCCrr\000"
  /* 7792 */ "MOVXCCrr\000"
  /* 7801 */ "ADDCrr\000"
  /* 7808 */ "LDDCrr\000"
  /* 7815 */ "LDCrr\000"
  /* 7821 */ "STDCrr\000"
  /* 7828 */ "POPCrr\000"
  /* 7835 */ "STCrr\000"
  /* 7841 */ "TLS_ADDrr\000"
  /* 7851 */ "LDDrr\000"
  /* 7857 */ "GDOP_LDrr\000"
  /* 7867 */ "TLS_LDrr\000"
  /* 7876 */ "ANDrr\000"
  /* 7882 */ "BINDrr\000"
  /* 7889 */ "CWBCONDrr\000"
  /* 7899 */ "CXBCONDrr\000"
  /* 7909 */ "STDrr\000"
  /* 7915 */ "SUBErr\000"
  /* 7922 */ "ADDErr\000"
  /* 7929 */ "RESTORErr\000"
  /* 7939 */ "SAVErr\000"
  /* 7946 */ "LDDFrr\000"
  /* 7953 */ "LDFrr\000"
  /* 7959 */ "STDFrr\000"
  /* 7966 */ "LDQFrr\000"
  /* 7973 */ "STQFrr\000"
  /* 7980 */ "STFrr\000"
  /* 7986 */ "LDSHrr\000"
  /* 7993 */ "FLUSHrr\000"
  /* 8001 */ "STHrr\000"
  /* 8007 */ "LDUHrr\000"
  /* 8014 */ "CALLrr\000"
  /* 8021 */ "SLLrr\000"
  /* 8027 */ "JMPLrr\000"
  /* 8034 */ "SRLrr\000"
  /* 8040 */ "SMULrr\000"
  /* 8047 */ "UMULrr\000"
  /* 8054 */ "WRWIMrr\000"
  /* 8062 */ "ANDNrr\000"
  /* 8069 */ "ORNrr\000"
  /* 8075 */ "TRAPrr\000"
  /* 8082 */ "SWAPrr\000"
  /* 8089 */ "STDCQrr\000"
  /* 8097 */ "STDFQrr\000"
  /* 8105 */ "WRTBRrr\000"
  /* 8113 */ "XNORrr\000"
  /* 8120 */ "XORrr\000"
  /* 8126 */ "WRPRrr\000"
  /* 8133 */ "WRASRrr\000"
  /* 8141 */ "LDCSRrr\000"
  /* 8149 */ "STCSRrr\000"
  /* 8157 */ "LDFSRrr\000"
  /* 8165 */ "STFSRrr\000"
  /* 8173 */ "LDXFSRrr\000"
  /* 8182 */ "STXFSRrr\000"
  /* 8191 */ "PWRPSRrr\000"
  /* 8200 */ "MOVRrr\000"
  /* 8207 */ "STrr\000"
  /* 8212 */ "RETTrr\000"
  /* 8219 */ "SDIVrr\000"
  /* 8226 */ "UDIVrr\000"
  /* 8233 */ "TSUBCCTVrr\000"
  /* 8244 */ "TADDCCTVrr\000"
  /* 8255 */ "LDSWrr\000"
  /* 8262 */ "SRAXrr\000"
  /* 8269 */ "GDOP_LDXrr\000"
  /* 8280 */ "TLS_LDXrr\000"
  /* 8290 */ "SLLXrr\000"
  /* 8297 */ "SRLXrr\000"
  /* 8304 */ "MULXrr\000"
  /* 8311 */ "STXrr\000"
  /* 8317 */ "SDIVXrr\000"
  /* 8325 */ "UDIVXrr\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

extern const unsigned SparcInstrNameIndices[] = {
    2563U, 3128U, 4149U, 3592U, 2733U, 2714U, 2742U, 2923U, 
    2350U, 2365U, 2305U, 2292U, 2392U, 5044U, 2132U, 5904U, 
    2318U, 2559U, 2723U, 1875U, 6412U, 2656U, 2005U, 5730U, 
    1598U, 1826U, 1863U, 3725U, 2911U, 5634U, 1777U, 3957U, 
    2485U, 5623U, 2058U, 3930U, 3917U, 4220U, 5418U, 5441U, 
    2834U, 2890U, 2863U, 2759U, 2123U, 4185U, 3673U, 2047U, 
    6423U, 4346U, 3888U, 2180U, 5934U, 5964U, 3409U, 1379U, 
    714U, 3056U, 6047U, 6054U, 3088U, 3095U, 3102U, 3112U, 
    1576U, 4571U, 4534U, 4781U, 5989U, 4401U, 2823U, 4389U, 
    2812U, 2303U, 2561U, 6289U, 2142U, 2157U, 2928U, 5386U, 
    4859U, 5767U, 4876U, 4452U, 1126U, 5014U, 5645U, 4627U, 
    5799U, 2223U, 4196U, 1694U, 1100U, 1676U, 5683U, 5664U, 
    3387U, 4245U, 4264U, 1252U, 1196U, 1226U, 1237U, 1177U, 
    1207U, 2102U, 2086U, 5080U, 2406U, 2423U, 1395U, 720U, 
    1582U, 1523U, 4576U, 4540U, 6258U, 3535U, 6241U, 3518U, 
    1346U, 697U, 6176U, 3453U, 3223U, 3170U, 3296U, 3258U, 
    3787U, 3765U, 1635U, 5339U, 1855U, 2502U, 1626U, 5405U, 
    5745U, 1078U, 5128U, 5600U, 5155U, 5948U, 1118U, 5212U, 
    5996U, 6011U, 5559U, 5547U, 5720U, 2477U, 5927U, 2379U, 
    5957U, 2798U, 4331U, 4317U, 2791U, 4324U, 4620U, 2960U, 
    3857U, 3850U, 3864U, 3871U, 5396U, 3665U, 1896U, 3649U, 
    1847U, 3657U, 1888U, 3641U, 1839U, 3703U, 3695U, 2521U, 
    2513U, 5257U, 5247U, 5237U, 5227U, 5277U, 5267U, 6326U, 
    6336U, 5287U, 5300U, 6346U, 6356U, 5313U, 5326U, 1304U, 
    676U, 2984U, 640U, 1170U, 6026U, 3067U, 2248U, 6121U, 
    2642U, 4001U, 263U, 9U, 2470U, 246U, 0U, 3976U, 
    4008U, 2343U, 5919U, 1090U, 2624U, 2633U, 3817U, 3826U, 
    5360U, 5373U, 4740U, 3424U, 5061U, 2232U, 3320U, 3330U, 
    1945U, 1960U, 3159U, 3212U, 3244U, 3282U, 6061U, 6087U, 
    6073U, 1904U, 1932U, 1917U, 2440U, 2455U, 1385U, 2670U, 
    3487U, 6210U, 3511U, 6234U, 4747U, 1667U, 1657U, 4144U, 
    5465U, 1983U, 4433U, 4413U, 5493U, 5472U, 4467U, 4498U, 
    4484U, 5110U, 6452U, 2274U, 6445U, 2256U, 4897U, 3909U, 
    3809U, 2110U, 2804U, 4925U, 3559U, 4932U, 3380U, 4917U, 
    3551U, 3372U, 254U, 2545U, 2537U, 2529U, 5776U, 4380U, 
    5656U, 5701U, 5809U, 4172U, 1992U, 1147U, 2201U, 2071U, 
    1332U, 683U, 3012U, 6033U, 3074U, 646U, 5784U, 3985U, 
    4284U, 4300U, 6403U, 2021U, 2213U, 5432U, 3711U, 3758U, 
    3734U, 3746U, 1311U, 2991U, 1287U, 2967U, 6159U, 3436U, 
    3191U, 3138U, 1363U, 3040U, 1560U, 4556U, 4518U, 6193U, 
    3470U, 6217U, 3494U, 6303U, 6310U, 3615U, 3942U, 6274U, 
    769U, 880U, 987U, 805U, 916U, 1023U, 846U, 953U, 
    1060U, 787U, 898U, 1005U, 5437U, 6144U, 6398U, 4126U, 
    6754U, 7663U, 6892U, 7801U, 6988U, 7922U, 1164U, 743U, 
    6925U, 7845U, 31U, 5826U, 294U, 5862U, 44U, 5844U, 
    307U, 5880U, 18U, 72U, 233U, 4162U, 2944U, 3363U, 
    6762U, 7671U, 6815U, 7724U, 7133U, 8062U, 6942U, 7876U, 
    516U, 219U, 544U, 599U, 1612U, 624U, 6948U, 7882U, 
    2650U, 751U, 602U, 5513U, 5570U, 864U, 609U, 5522U, 
    5578U, 4591U, 659U, 5540U, 5714U, 971U, 616U, 5531U, 
    5586U, 2012U, 2849U, 6487U, 7085U, 6501U, 8014U, 7389U, 
    2332U, 2779U, 2593U, 6645U, 7554U, 6673U, 7582U, 396U, 
    171U, 537U, 1618U, 631U, 736U, 6955U, 7889U, 6965U, 
    7899U, 3835U, 3843U, 1548U, 1720U, 2037U, 363U, 2688U, 
    3575U, 3348U, 138U, 2680U, 3566U, 3340U, 531U, 2696U, 
    3584U, 3356U, 1801U, 4101U, 5074U, 1411U, 4023U, 4788U, 
    664U, 1512U, 85U, 4645U, 271U, 4696U, 4831U, 1611U, 
    623U, 551U, 562U, 418U, 1764U, 572U, 435U, 193U, 
    452U, 210U, 370U, 145U, 379U, 154U, 4088U, 581U, 
    4983U, 590U, 1814U, 4114U, 5200U, 4049U, 2606U, 4062U, 
    4949U, 6372U, 1540U, 1417U, 4794U, 1265U, 4759U, 1730U, 
    4068U, 4955U, 1770U, 4989U, 2553U, 6099U, 7059U, 7993U, 
    1432U, 4809U, 427U, 1820U, 759U, 870U, 977U, 4120U, 
    824U, 933U, 1040U, 1794U, 4094U, 5037U, 5206U, 836U, 
    943U, 1050U, 1272U, 4766U, 505U, 482U, 461U, 2703U, 
    5978U, 1484U, 493U, 470U, 4056U, 4904U, 1447U, 4824U, 
    1517U, 4837U, 1478U, 4043U, 4891U, 1424U, 4801U, 1439U, 
    4816U, 1279U, 4773U, 1490U, 4910U, 4369U, 5001U, 94U, 
    4655U, 280U, 4706U, 1504U, 2042U, 4844U, 4342U, 100U, 
    4662U, 286U, 4713U, 4996U, 388U, 163U, 6317U, 355U, 
    4731U, 130U, 4680U, 324U, 6281U, 2567U, 1975U, 347U, 
    4722U, 122U, 4671U, 1736U, 2612U, 4961U, 6386U, 444U, 
    202U, 404U, 179U, 1497U, 1807U, 4107U, 5193U, 340U, 
    115U, 66U, 4638U, 227U, 4689U, 411U, 186U, 1742U, 
    2618U, 4074U, 6392U, 1259U, 4017U, 4753U, 4374U, 5007U, 
    4513U, 5031U, 1748U, 4080U, 4975U, 3719U, 4942U, 8269U, 
    7857U, 6114U, 7098U, 8027U, 6549U, 7458U, 7212U, 8141U, 
    6906U, 7815U, 6542U, 7451U, 6899U, 7808U, 6562U, 7471U, 
    7012U, 7946U, 6931U, 7851U, 6570U, 7479U, 7228U, 8157U, 
    7019U, 7953U, 6585U, 7494U, 7032U, 7966U, 6509U, 7418U, 
    6688U, 7597U, 6608U, 7517U, 7052U, 7986U, 6532U, 7441U, 
    6714U, 7623U, 6658U, 7567U, 7326U, 8255U, 6524U, 7433U, 
    6701U, 7610U, 6623U, 7532U, 7073U, 8007U, 6666U, 7575U, 
    7244U, 8173U, 7340U, 8274U, 6937U, 7862U, 5594U, 336U, 
    6493U, 3032U, 4600U, 6378U, 6772U, 7681U, 6788U, 7697U, 
    7271U, 8200U, 6135U, 6150U, 4967U, 6883U, 7792U, 1754U, 
    3026U, 6849U, 7758U, 7360U, 8304U, 3884U, 6106U, 6834U, 
    7743U, 6824U, 7733U, 7140U, 8069U, 7186U, 8115U, 6128U, 
    5898U, 3608U, 7828U, 6459U, 7397U, 6470U, 7408U, 7262U, 
    8191U, 4608U, 4038U, 4595U, 4614U, 4138U, 3122U, 1463U, 
    6995U, 7929U, 5428U, 2955U, 6417U, 7283U, 8212U, 1472U, 
    7005U, 7939U, 6858U, 7767U, 7373U, 8317U, 7290U, 8219U, 
    6480U, 57U, 524U, 108U, 3632U, 3062U, 4338U, 7346U, 
    8290U, 7092U, 8021U, 6723U, 7632U, 6797U, 7706U, 7111U, 
    8040U, 7333U, 8262U, 6639U, 7548U, 7353U, 8297U, 7105U, 
    8034U, 6652U, 7561U, 4132U, 6517U, 7426U, 6695U, 7604U, 
    7220U, 8149U, 6919U, 7835U, 6555U, 7464U, 7160U, 8089U, 
    6912U, 7821U, 6577U, 7486U, 7168U, 8097U, 7025U, 7959U, 
    6975U, 7909U, 6601U, 7510U, 7236U, 8165U, 7046U, 7980U, 
    6616U, 7525U, 7067U, 8001U, 6593U, 7502U, 7039U, 7973U, 
    6681U, 7590U, 7253U, 8182U, 7367U, 8311U, 7278U, 8207U, 
    6745U, 7654U, 6737U, 7646U, 6981U, 7915U, 6708U, 7617U, 
    6631U, 7540U, 7153U, 8082U, 62U, 320U, 332U, 7315U, 
    8244U, 6753U, 7662U, 2844U, 7080U, 6781U, 7690U, 7841U, 
    2854U, 8280U, 7867U, 7146U, 8075U, 7304U, 8233U, 6744U, 
    7653U, 6876U, 7785U, 6867U, 7776U, 7381U, 8325U, 7297U, 
    8226U, 6730U, 7639U, 6806U, 7715U, 2577U, 7118U, 8047U, 
    3878U, 1762U, 1454U, 4029U, 4850U, 4086U, 4981U, 757U, 
    822U, 834U, 6770U, 7679U, 7204U, 8133U, 7197U, 8126U, 
    7263U, 8192U, 7176U, 8105U, 7125U, 8054U, 6366U, 2585U, 
    6832U, 7741U, 7184U, 8113U, 6841U, 7750U, 7191U, 8120U, 
};

extern const int16_t SparcRegClassByHwModeTables[2][1] = {
  { // DefaultMode
    SP::IntRegsRegClassID, // sparc_ptr_rc
  },
  { // SPARC64
    SP::I64RegsRegClassID, // sparc_ptr_rc
  },
};

static inline void InitSparcMCInstrInfo(MCInstrInfo *II) {
  II->InitMCInstrInfo(SparcDescs.Insts, SparcInstrNameIndices, SparcInstrNameData, nullptr, nullptr, 888, &SparcRegClassByHwModeTables[0][0], 1);
}


} // namespace llvm

#endif // GET_INSTRINFO_MC_DESC

#ifdef GET_INSTRINFO_HEADER
#undef GET_INSTRINFO_HEADER

namespace llvm {

struct SparcGenInstrInfo : public TargetInstrInfo {
  explicit SparcGenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode = ~0u, unsigned CFDestroyOpcode = ~0u, unsigned CatchRetOpcode = ~0u, unsigned ReturnOpcode = ~0u);
  ~SparcGenInstrInfo() override = default;
};
extern const int16_t SparcRegClassByHwModeTables[2][1];

} // namespace llvm

namespace llvm::SP {


} // namespace llvm::SP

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

extern const SparcInstrTable SparcDescs;
extern const unsigned SparcInstrNameIndices[];
extern const char SparcInstrNameData[];
SparcGenInstrInfo::SparcGenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode, unsigned CFDestroyOpcode, unsigned CatchRetOpcode, unsigned ReturnOpcode)
  : TargetInstrInfo(TRI, CFSetupOpcode, CFDestroyOpcode, CatchRetOpcode, ReturnOpcode, SparcRegClassByHwModeTables[STI.getHwMode(MCSubtargetInfo::HwMode_RegInfo)]) {
  InitMCInstrInfo(SparcDescs.Insts, SparcInstrNameIndices, SparcInstrNameData, nullptr, nullptr, 888, &SparcRegClassByHwModeTables[0][0], 1);
}

} // namespace llvm

#endif // GET_INSTRINFO_CTOR_DTOR

#ifdef GET_INSTRINFO_MC_HELPER_DECLS
#undef GET_INSTRINFO_MC_HELPER_DECLS

namespace llvm {

class MCInst;
class FeatureBitset;

namespace Sparc_MC {

void verifyInstructionPredicates(unsigned Opcode, const FeatureBitset &Features);

} // namespace Sparc_MC

} // namespace llvm

#endif // GET_INSTRINFO_MC_HELPER_DECLS

#ifdef GET_INSTRINFO_MC_HELPERS
#undef GET_INSTRINFO_MC_HELPERS

namespace llvm::Sparc_MC {


} // namespace llvm::Sparc_MC

#endif // GET_INSTRINFO_MC_HELPERS

#if (defined(ENABLE_INSTR_PREDICATE_VERIFIER) && !defined(NDEBUG)) ||\
    defined(GET_AVAILABLE_OPCODE_CHECKER)
#define GET_COMPUTE_FEATURES
#endif
#ifdef GET_COMPUTE_FEATURES
#undef GET_COMPUTE_FEATURES

namespace llvm::Sparc_MC {

// Bits for subtarget features that participate in instruction matching.
enum SubtargetFeatureBits : uint8_t {
  Feature_Is32BitBit = 10,
  Feature_Is64BitBit = 11,
  Feature_UseSoftMulDivBit = 12,
  Feature_HasV9Bit = 6,
  Feature_HasVISBit = 7,
  Feature_HasVIS2Bit = 8,
  Feature_HasVIS3Bit = 9,
  Feature_HasUA2005Bit = 4,
  Feature_HasUA2007Bit = 5,
  Feature_HasOSA2011Bit = 2,
  Feature_HasCryptoBit = 1,
  Feature_HasCASABit = 0,
  Feature_HasPWRPSRBit = 3,
};

inline FeatureBitset computeAvailableFeatures(const FeatureBitset &FB) {
  FeatureBitset Features;
  if (!FB[Sparc::Feature64Bit])
    Features.set(Feature_Is32BitBit);
  if (FB[Sparc::Feature64Bit])
    Features.set(Feature_Is64BitBit);
  if (FB[Sparc::FeatureSoftMulDiv])
    Features.set(Feature_UseSoftMulDivBit);
  if (FB[Sparc::FeatureV9])
    Features.set(Feature_HasV9Bit);
  if (FB[Sparc::FeatureVIS])
    Features.set(Feature_HasVISBit);
  if (FB[Sparc::FeatureVIS2])
    Features.set(Feature_HasVIS2Bit);
  if (FB[Sparc::FeatureVIS3])
    Features.set(Feature_HasVIS3Bit);
  if (FB[Sparc::FeatureUA2005])
    Features.set(Feature_HasUA2005Bit);
  if (FB[Sparc::FeatureUA2007])
    Features.set(Feature_HasUA2007Bit);
  if (FB[Sparc::FeatureOSA2011])
    Features.set(Feature_HasOSA2011Bit);
  if (FB[Sparc::FeatureCrypto])
    Features.set(Feature_HasCryptoBit);
  if (FB[Sparc::LeonCASA] || FB[Sparc::FeatureV9])
    Features.set(Feature_HasCASABit);
  if (FB[Sparc::FeaturePWRPSR])
    Features.set(Feature_HasPWRPSRBit);
  return Features;
}

inline FeatureBitset computeRequiredFeatures(unsigned Opcode) {
  enum : uint8_t {
    CEFBS_None,
    CEFBS_HasCASA,
    CEFBS_HasCrypto,
    CEFBS_HasOSA2011,
    CEFBS_HasPWRPSR,
    CEFBS_HasUA2005,
    CEFBS_HasUA2007,
    CEFBS_HasV9,
    CEFBS_HasVIS,
    CEFBS_HasVIS2,
    CEFBS_HasVIS3,
    CEFBS_Is64Bit,
    CEFBS_Is64Bit_HasV9,
  };

  static constexpr FeatureBitset FeatureBitsets[] = {
    {}, // CEFBS_None
    {Feature_HasCASABit, },
    {Feature_HasCryptoBit, },
    {Feature_HasOSA2011Bit, },
    {Feature_HasPWRPSRBit, },
    {Feature_HasUA2005Bit, },
    {Feature_HasUA2007Bit, },
    {Feature_HasV9Bit, },
    {Feature_HasVISBit, },
    {Feature_HasVIS2Bit, },
    {Feature_HasVIS3Bit, },
    {Feature_Is64BitBit, },
    {Feature_Is64BitBit, Feature_HasV9Bit, },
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
    CEFBS_None, // ADJCALLSTACKDOWN
    CEFBS_None, // ADJCALLSTACKUP
    CEFBS_None, // GETPCX
    CEFBS_None, // SELECT_CC_DFP_FCC
    CEFBS_None, // SELECT_CC_DFP_ICC
    CEFBS_None, // SELECT_CC_DFP_XCC
    CEFBS_None, // SELECT_CC_FP_FCC
    CEFBS_None, // SELECT_CC_FP_ICC
    CEFBS_None, // SELECT_CC_FP_XCC
    CEFBS_None, // SELECT_CC_Int_FCC
    CEFBS_None, // SELECT_CC_Int_ICC
    CEFBS_None, // SELECT_CC_Int_XCC
    CEFBS_None, // SELECT_CC_QFP_FCC
    CEFBS_None, // SELECT_CC_QFP_ICC
    CEFBS_None, // SELECT_CC_QFP_XCC
    CEFBS_None, // SET
    CEFBS_HasV9, // SETSW
    CEFBS_Is64Bit_HasV9, // SETX
    CEFBS_None, // V8BAR
    CEFBS_None, // ADDCCri
    CEFBS_None, // ADDCCrr
    CEFBS_None, // ADDCri
    CEFBS_None, // ADDCrr
    CEFBS_None, // ADDEri
    CEFBS_None, // ADDErr
    CEFBS_HasVIS3, // ADDXC
    CEFBS_HasVIS3, // ADDXCCC
    CEFBS_None, // ADDri
    CEFBS_None, // ADDrr
    CEFBS_HasCrypto, // AES_DROUND01
    CEFBS_HasCrypto, // AES_DROUND01_LAST
    CEFBS_HasCrypto, // AES_DROUND23
    CEFBS_HasCrypto, // AES_DROUND23_LAST
    CEFBS_HasCrypto, // AES_EROUND01
    CEFBS_HasCrypto, // AES_EROUND01_LAST
    CEFBS_HasCrypto, // AES_EROUND23
    CEFBS_HasCrypto, // AES_EROUND23_LAST
    CEFBS_HasCrypto, // AES_KEXPAND0
    CEFBS_HasCrypto, // AES_KEXPAND1
    CEFBS_HasCrypto, // AES_KEXPAND2
    CEFBS_HasVIS, // ALIGNADDR
    CEFBS_HasVIS, // ALIGNADDRL
    CEFBS_HasUA2005, // ALLCLEAN
    CEFBS_None, // ANDCCri
    CEFBS_None, // ANDCCrr
    CEFBS_None, // ANDNCCri
    CEFBS_None, // ANDNCCrr
    CEFBS_None, // ANDNri
    CEFBS_None, // ANDNrr
    CEFBS_None, // ANDri
    CEFBS_None, // ANDrr
    CEFBS_HasVIS, // ARRAY16
    CEFBS_HasVIS, // ARRAY32
    CEFBS_HasVIS, // ARRAY8
    CEFBS_None, // BA
    CEFBS_None, // BCOND
    CEFBS_None, // BCONDA
    CEFBS_None, // BINDri
    CEFBS_None, // BINDrr
    CEFBS_HasVIS2, // BMASK
    CEFBS_HasV9, // BPFCC
    CEFBS_HasV9, // BPFCCA
    CEFBS_HasV9, // BPFCCANT
    CEFBS_HasV9, // BPFCCNT
    CEFBS_HasV9, // BPICC
    CEFBS_HasV9, // BPICCA
    CEFBS_HasV9, // BPICCANT
    CEFBS_HasV9, // BPICCNT
    CEFBS_Is64Bit, // BPR
    CEFBS_Is64Bit, // BPRA
    CEFBS_Is64Bit, // BPRANT
    CEFBS_Is64Bit, // BPRNT
    CEFBS_Is64Bit, // BPXCC
    CEFBS_Is64Bit, // BPXCCA
    CEFBS_Is64Bit, // BPXCCANT
    CEFBS_Is64Bit, // BPXCCNT
    CEFBS_HasVIS2, // BSHUFFLE
    CEFBS_None, // CALL
    CEFBS_None, // CALLi
    CEFBS_None, // CALLri
    CEFBS_None, // CALLrii
    CEFBS_None, // CALLrr
    CEFBS_None, // CALLrri
    CEFBS_HasCrypto, // CAMELLIA_F
    CEFBS_HasCrypto, // CAMELLIA_FL
    CEFBS_HasCrypto, // CAMELLIA_FLI
    CEFBS_HasV9, // CASAri
    CEFBS_HasCASA, // CASArr
    CEFBS_Is64Bit_HasV9, // CASXAri
    CEFBS_Is64Bit_HasV9, // CASXArr
    CEFBS_HasVIS3, // CMASK16
    CEFBS_HasVIS3, // CMASK32
    CEFBS_HasVIS3, // CMASK8
    CEFBS_None, // CPBCOND
    CEFBS_None, // CPBCONDA
    CEFBS_HasCrypto, // CRC32C
    CEFBS_HasOSA2011, // CWBCONDri
    CEFBS_HasOSA2011, // CWBCONDrr
    CEFBS_HasOSA2011, // CXBCONDri
    CEFBS_HasOSA2011, // CXBCONDrr
    CEFBS_HasCrypto, // DES_IIP
    CEFBS_HasCrypto, // DES_IP
    CEFBS_HasCrypto, // DES_KEXPAND
    CEFBS_HasCrypto, // DES_ROUND
    CEFBS_HasV9, // DONE
    CEFBS_HasVIS, // EDGE16
    CEFBS_HasVIS, // EDGE16L
    CEFBS_HasVIS2, // EDGE16LN
    CEFBS_HasVIS2, // EDGE16N
    CEFBS_HasVIS, // EDGE32
    CEFBS_HasVIS, // EDGE32L
    CEFBS_HasVIS2, // EDGE32LN
    CEFBS_HasVIS2, // EDGE32N
    CEFBS_HasVIS, // EDGE8
    CEFBS_HasVIS, // EDGE8L
    CEFBS_HasVIS2, // EDGE8LN
    CEFBS_HasVIS2, // EDGE8N
    CEFBS_HasV9, // FABSD
    CEFBS_HasV9, // FABSQ
    CEFBS_None, // FABSS
    CEFBS_None, // FADDD
    CEFBS_None, // FADDQ
    CEFBS_None, // FADDS
    CEFBS_HasVIS, // FALIGNADATA
    CEFBS_HasVIS, // FAND
    CEFBS_HasVIS, // FANDNOT1
    CEFBS_HasVIS, // FANDNOT1S
    CEFBS_HasVIS, // FANDNOT2
    CEFBS_HasVIS, // FANDNOT2S
    CEFBS_HasVIS, // FANDS
    CEFBS_None, // FBCOND
    CEFBS_None, // FBCONDA
    CEFBS_HasV9, // FBCONDA_V9
    CEFBS_HasV9, // FBCOND_V9
    CEFBS_HasVIS3, // FCHKSM16
    CEFBS_None, // FCMPD
    CEFBS_HasV9, // FCMPD_V9
    CEFBS_HasVIS, // FCMPEQ16
    CEFBS_HasVIS, // FCMPEQ32
    CEFBS_HasVIS, // FCMPGT16
    CEFBS_HasVIS, // FCMPGT32
    CEFBS_HasVIS, // FCMPLE16
    CEFBS_HasVIS, // FCMPLE32
    CEFBS_HasVIS, // FCMPNE16
    CEFBS_HasVIS, // FCMPNE32
    CEFBS_None, // FCMPQ
    CEFBS_HasV9, // FCMPQ_V9
    CEFBS_None, // FCMPS
    CEFBS_HasV9, // FCMPS_V9
    CEFBS_None, // FDIVD
    CEFBS_None, // FDIVQ
    CEFBS_None, // FDIVS
    CEFBS_None, // FDMULQ
    CEFBS_None, // FDTOI
    CEFBS_None, // FDTOQ
    CEFBS_None, // FDTOS
    CEFBS_Is64Bit, // FDTOX
    CEFBS_HasVIS, // FEXPAND
    CEFBS_HasVIS3, // FHADDD
    CEFBS_HasVIS3, // FHADDS
    CEFBS_HasVIS3, // FHSUBD
    CEFBS_HasVIS3, // FHSUBS
    CEFBS_None, // FITOD
    CEFBS_None, // FITOQ
    CEFBS_None, // FITOS
    CEFBS_HasVIS3, // FLCMPD
    CEFBS_HasVIS3, // FLCMPS
    CEFBS_None, // FLUSH
    CEFBS_HasV9, // FLUSHW
    CEFBS_None, // FLUSHri
    CEFBS_None, // FLUSHrr
    CEFBS_HasUA2007, // FMADDD
    CEFBS_HasUA2007, // FMADDS
    CEFBS_HasVIS3, // FMEAN16
    CEFBS_HasV9, // FMOVD
    CEFBS_HasV9, // FMOVD_FCC
    CEFBS_HasV9, // FMOVD_ICC
    CEFBS_Is64Bit, // FMOVD_XCC
    CEFBS_HasV9, // FMOVQ
    CEFBS_HasV9, // FMOVQ_FCC
    CEFBS_HasV9, // FMOVQ_ICC
    CEFBS_Is64Bit, // FMOVQ_XCC
    CEFBS_Is64Bit, // FMOVRD
    CEFBS_None, // FMOVRQ
    CEFBS_Is64Bit, // FMOVRS
    CEFBS_None, // FMOVS
    CEFBS_HasV9, // FMOVS_FCC
    CEFBS_HasV9, // FMOVS_ICC
    CEFBS_Is64Bit, // FMOVS_XCC
    CEFBS_HasUA2007, // FMSUBD
    CEFBS_HasUA2007, // FMSUBS
    CEFBS_HasVIS, // FMUL8SUX16
    CEFBS_HasVIS, // FMUL8ULX16
    CEFBS_HasVIS, // FMUL8X16
    CEFBS_HasVIS, // FMUL8X16AL
    CEFBS_HasVIS, // FMUL8X16AU
    CEFBS_None, // FMULD
    CEFBS_HasVIS, // FMULD8SUX16
    CEFBS_HasVIS, // FMULD8ULX16
    CEFBS_None, // FMULQ
    CEFBS_None, // FMULS
    CEFBS_HasVIS3, // FNADDD
    CEFBS_HasVIS3, // FNADDS
    CEFBS_HasVIS, // FNAND
    CEFBS_HasVIS, // FNANDS
    CEFBS_HasV9, // FNEGD
    CEFBS_HasV9, // FNEGQ
    CEFBS_None, // FNEGS
    CEFBS_HasVIS3, // FNHADDD
    CEFBS_HasVIS3, // FNHADDS
    CEFBS_HasUA2007, // FNMADDD
    CEFBS_HasUA2007, // FNMADDS
    CEFBS_HasUA2007, // FNMSUBD
    CEFBS_HasUA2007, // FNMSUBS
    CEFBS_HasVIS3, // FNMULD
    CEFBS_HasVIS3, // FNMULS
    CEFBS_HasVIS, // FNOR
    CEFBS_HasVIS, // FNORS
    CEFBS_HasVIS, // FNOT1
    CEFBS_HasVIS, // FNOT1S
    CEFBS_HasVIS, // FNOT2
    CEFBS_HasVIS, // FNOT2S
    CEFBS_HasVIS3, // FNSMULD
    CEFBS_HasVIS, // FONE
    CEFBS_HasVIS, // FONES
    CEFBS_HasVIS, // FOR
    CEFBS_HasVIS, // FORNOT1
    CEFBS_HasVIS, // FORNOT1S
    CEFBS_HasVIS, // FORNOT2
    CEFBS_HasVIS, // FORNOT2S
    CEFBS_HasVIS, // FORS
    CEFBS_HasVIS, // FPACK16
    CEFBS_HasVIS, // FPACK32
    CEFBS_HasVIS, // FPACKFIX
    CEFBS_HasVIS, // FPADD16
    CEFBS_HasVIS, // FPADD16S
    CEFBS_HasVIS, // FPADD32
    CEFBS_HasVIS, // FPADD32S
    CEFBS_HasVIS3, // FPADD64
    CEFBS_HasOSA2011, // FPMADDX
    CEFBS_HasOSA2011, // FPMADDXHI
    CEFBS_HasVIS, // FPMERGE
    CEFBS_HasVIS, // FPSUB16
    CEFBS_HasVIS, // FPSUB16S
    CEFBS_HasVIS, // FPSUB32
    CEFBS_HasVIS, // FPSUB32S
    CEFBS_None, // FQTOD
    CEFBS_None, // FQTOI
    CEFBS_None, // FQTOS
    CEFBS_Is64Bit, // FQTOX
    CEFBS_HasVIS3, // FSLAS16
    CEFBS_HasVIS3, // FSLAS32
    CEFBS_HasVIS3, // FSLL16
    CEFBS_HasVIS3, // FSLL32
    CEFBS_None, // FSMULD
    CEFBS_None, // FSQRTD
    CEFBS_None, // FSQRTQ
    CEFBS_None, // FSQRTS
    CEFBS_HasVIS3, // FSRA16
    CEFBS_HasVIS3, // FSRA32
    CEFBS_HasVIS, // FSRC1
    CEFBS_HasVIS, // FSRC1S
    CEFBS_HasVIS, // FSRC2
    CEFBS_HasVIS, // FSRC2S
    CEFBS_HasVIS3, // FSRL16
    CEFBS_HasVIS3, // FSRL32
    CEFBS_None, // FSTOD
    CEFBS_None, // FSTOI
    CEFBS_None, // FSTOQ
    CEFBS_Is64Bit, // FSTOX
    CEFBS_None, // FSUBD
    CEFBS_None, // FSUBQ
    CEFBS_None, // FSUBS
    CEFBS_HasVIS, // FXNOR
    CEFBS_HasVIS, // FXNORS
    CEFBS_HasVIS, // FXOR
    CEFBS_HasVIS, // FXORS
    CEFBS_Is64Bit, // FXTOD
    CEFBS_Is64Bit, // FXTOQ
    CEFBS_Is64Bit, // FXTOS
    CEFBS_HasVIS, // FZERO
    CEFBS_HasVIS, // FZEROS
    CEFBS_Is64Bit, // GDOP_LDXrr
    CEFBS_None, // GDOP_LDrr
    CEFBS_HasUA2005, // INVALW
    CEFBS_None, // JMPLri
    CEFBS_None, // JMPLrr
    CEFBS_HasV9, // LDAri
    CEFBS_None, // LDArr
    CEFBS_None, // LDCSRri
    CEFBS_None, // LDCSRrr
    CEFBS_None, // LDCri
    CEFBS_None, // LDCrr
    CEFBS_HasV9, // LDDAri
    CEFBS_None, // LDDArr
    CEFBS_None, // LDDCri
    CEFBS_None, // LDDCrr
    CEFBS_HasV9, // LDDFAri
    CEFBS_HasV9, // LDDFArr
    CEFBS_None, // LDDFri
    CEFBS_None, // LDDFrr
    CEFBS_None, // LDDri
    CEFBS_None, // LDDrr
    CEFBS_HasV9, // LDFAri
    CEFBS_HasV9, // LDFArr
    CEFBS_None, // LDFSRri
    CEFBS_None, // LDFSRrr
    CEFBS_None, // LDFri
    CEFBS_None, // LDFrr
    CEFBS_HasV9, // LDQFAri
    CEFBS_HasV9, // LDQFArr
    CEFBS_HasV9, // LDQFri
    CEFBS_HasV9, // LDQFrr
    CEFBS_HasV9, // LDSBAri
    CEFBS_None, // LDSBArr
    CEFBS_None, // LDSBri
    CEFBS_None, // LDSBrr
    CEFBS_HasV9, // LDSHAri
    CEFBS_None, // LDSHArr
    CEFBS_None, // LDSHri
    CEFBS_None, // LDSHrr
    CEFBS_HasV9, // LDSTUBAri
    CEFBS_None, // LDSTUBArr
    CEFBS_None, // LDSTUBri
    CEFBS_None, // LDSTUBrr
    CEFBS_Is64Bit, // LDSWAri
    CEFBS_Is64Bit, // LDSWArr
    CEFBS_Is64Bit, // LDSWri
    CEFBS_Is64Bit, // LDSWrr
    CEFBS_HasV9, // LDUBAri
    CEFBS_None, // LDUBArr
    CEFBS_None, // LDUBri
    CEFBS_None, // LDUBrr
    CEFBS_HasV9, // LDUHAri
    CEFBS_None, // LDUHArr
    CEFBS_None, // LDUHri
    CEFBS_None, // LDUHrr
    CEFBS_Is64Bit, // LDXAri
    CEFBS_Is64Bit, // LDXArr
    CEFBS_HasV9, // LDXFSRri
    CEFBS_HasV9, // LDXFSRrr
    CEFBS_Is64Bit, // LDXri
    CEFBS_Is64Bit, // LDXrr
    CEFBS_None, // LDri
    CEFBS_None, // LDrr
    CEFBS_HasVIS3, // LZCNT
    CEFBS_HasCrypto, // MD5
    CEFBS_HasV9, // MEMBARi
    CEFBS_HasCrypto, // MONTMUL
    CEFBS_HasCrypto, // MONTSQR
    CEFBS_HasVIS3, // MOVDTOX
    CEFBS_HasV9, // MOVFCCri
    CEFBS_HasV9, // MOVFCCrr
    CEFBS_HasV9, // MOVICCri
    CEFBS_HasV9, // MOVICCrr
    CEFBS_Is64Bit, // MOVRri
    CEFBS_Is64Bit, // MOVRrr
    CEFBS_HasVIS3, // MOVSTOSW
    CEFBS_HasVIS3, // MOVSTOUW
    CEFBS_HasVIS3, // MOVWTOS
    CEFBS_Is64Bit, // MOVXCCri
    CEFBS_Is64Bit, // MOVXCCrr
    CEFBS_HasVIS3, // MOVXTOD
    CEFBS_HasCrypto, // MPMUL
    CEFBS_None, // MULSCCri
    CEFBS_None, // MULSCCrr
    CEFBS_Is64Bit, // MULXri
    CEFBS_Is64Bit, // MULXrr
    CEFBS_None, // NOP
    CEFBS_HasUA2005, // NORMALW
    CEFBS_None, // ORCCri
    CEFBS_None, // ORCCrr
    CEFBS_None, // ORNCCri
    CEFBS_None, // ORNCCrr
    CEFBS_None, // ORNri
    CEFBS_None, // ORNrr
    CEFBS_None, // ORri
    CEFBS_None, // ORrr
    CEFBS_HasUA2005, // OTHERW
    CEFBS_HasVIS, // PDIST
    CEFBS_HasVIS3, // PDISTN
    CEFBS_HasV9, // POPCrr
    CEFBS_HasV9, // PREFETCHAi
    CEFBS_HasV9, // PREFETCHAr
    CEFBS_HasV9, // PREFETCHi
    CEFBS_HasV9, // PREFETCHr
    CEFBS_HasPWRPSR, // PWRPSRri
    CEFBS_HasPWRPSR, // PWRPSRrr
    CEFBS_None, // RDASR
    CEFBS_HasV9, // RDFQ
    CEFBS_HasV9, // RDPR
    CEFBS_None, // RDPSR
    CEFBS_None, // RDTBR
    CEFBS_None, // RDWIM
    CEFBS_HasV9, // RESTORED
    CEFBS_None, // RESTOREri
    CEFBS_None, // RESTORErr
    CEFBS_None, // RET
    CEFBS_None, // RETL
    CEFBS_HasV9, // RETRY
    CEFBS_None, // RETTri
    CEFBS_None, // RETTrr
    CEFBS_HasV9, // SAVED
    CEFBS_None, // SAVEri
    CEFBS_None, // SAVErr
    CEFBS_None, // SDIVCCri
    CEFBS_None, // SDIVCCrr
    CEFBS_Is64Bit, // SDIVXri
    CEFBS_Is64Bit, // SDIVXrr
    CEFBS_None, // SDIVri
    CEFBS_None, // SDIVrr
    CEFBS_None, // SETHIi
    CEFBS_HasCrypto, // SHA1
    CEFBS_HasCrypto, // SHA256
    CEFBS_HasCrypto, // SHA512
    CEFBS_HasVIS, // SHUTDOWN
    CEFBS_HasVIS2, // SIAM
    CEFBS_HasV9, // SIR
    CEFBS_Is64Bit, // SLLXri
    CEFBS_Is64Bit, // SLLXrr
    CEFBS_None, // SLLri
    CEFBS_None, // SLLrr
    CEFBS_None, // SMACri
    CEFBS_None, // SMACrr
    CEFBS_None, // SMULCCri
    CEFBS_None, // SMULCCrr
    CEFBS_None, // SMULri
    CEFBS_None, // SMULrr
    CEFBS_Is64Bit, // SRAXri
    CEFBS_Is64Bit, // SRAXrr
    CEFBS_None, // SRAri
    CEFBS_None, // SRArr
    CEFBS_Is64Bit, // SRLXri
    CEFBS_Is64Bit, // SRLXrr
    CEFBS_None, // SRLri
    CEFBS_None, // SRLrr
    CEFBS_HasV9, // STAri
    CEFBS_None, // STArr
    CEFBS_None, // STBAR
    CEFBS_HasV9, // STBAri
    CEFBS_None, // STBArr
    CEFBS_None, // STBri
    CEFBS_None, // STBrr
    CEFBS_None, // STCSRri
    CEFBS_None, // STCSRrr
    CEFBS_None, // STCri
    CEFBS_None, // STCrr
    CEFBS_HasV9, // STDAri
    CEFBS_None, // STDArr
    CEFBS_None, // STDCQri
    CEFBS_None, // STDCQrr
    CEFBS_None, // STDCri
    CEFBS_None, // STDCrr
    CEFBS_HasV9, // STDFAri
    CEFBS_HasV9, // STDFArr
    CEFBS_None, // STDFQri
    CEFBS_None, // STDFQrr
    CEFBS_None, // STDFri
    CEFBS_None, // STDFrr
    CEFBS_None, // STDri
    CEFBS_None, // STDrr
    CEFBS_HasV9, // STFAri
    CEFBS_HasV9, // STFArr
    CEFBS_None, // STFSRri
    CEFBS_None, // STFSRrr
    CEFBS_None, // STFri
    CEFBS_None, // STFrr
    CEFBS_HasV9, // STHAri
    CEFBS_None, // STHArr
    CEFBS_None, // STHri
    CEFBS_None, // STHrr
    CEFBS_HasV9, // STQFAri
    CEFBS_HasV9, // STQFArr
    CEFBS_HasV9, // STQFri
    CEFBS_HasV9, // STQFrr
    CEFBS_Is64Bit, // STXAri
    CEFBS_Is64Bit, // STXArr
    CEFBS_HasV9, // STXFSRri
    CEFBS_HasV9, // STXFSRrr
    CEFBS_Is64Bit, // STXri
    CEFBS_Is64Bit, // STXrr
    CEFBS_None, // STri
    CEFBS_None, // STrr
    CEFBS_None, // SUBCCri
    CEFBS_None, // SUBCCrr
    CEFBS_None, // SUBCri
    CEFBS_None, // SUBCrr
    CEFBS_None, // SUBEri
    CEFBS_None, // SUBErr
    CEFBS_None, // SUBri
    CEFBS_None, // SUBrr
    CEFBS_HasV9, // SWAPAri
    CEFBS_None, // SWAPArr
    CEFBS_None, // SWAPri
    CEFBS_None, // SWAPrr
    CEFBS_None, // TA1
    CEFBS_None, // TA3
    CEFBS_None, // TA5
    CEFBS_None, // TADDCCTVri
    CEFBS_None, // TADDCCTVrr
    CEFBS_None, // TADDCCri
    CEFBS_None, // TADDCCrr
    CEFBS_None, // TAIL_CALL
    CEFBS_None, // TAIL_CALLri
    CEFBS_HasV9, // TICCri
    CEFBS_HasV9, // TICCrr
    CEFBS_None, // TLS_ADDrr
    CEFBS_None, // TLS_CALL
    CEFBS_Is64Bit, // TLS_LDXrr
    CEFBS_None, // TLS_LDrr
    CEFBS_None, // TRAPri
    CEFBS_None, // TRAPrr
    CEFBS_None, // TSUBCCTVri
    CEFBS_None, // TSUBCCTVrr
    CEFBS_None, // TSUBCCri
    CEFBS_None, // TSUBCCrr
    CEFBS_Is64Bit, // TXCCri
    CEFBS_Is64Bit, // TXCCrr
    CEFBS_None, // UDIVCCri
    CEFBS_None, // UDIVCCrr
    CEFBS_Is64Bit, // UDIVXri
    CEFBS_Is64Bit, // UDIVXrr
    CEFBS_None, // UDIVri
    CEFBS_None, // UDIVrr
    CEFBS_None, // UMACri
    CEFBS_None, // UMACrr
    CEFBS_None, // UMULCCri
    CEFBS_None, // UMULCCrr
    CEFBS_HasVIS3, // UMULXHI
    CEFBS_None, // UMULri
    CEFBS_None, // UMULrr
    CEFBS_None, // UNIMP
    CEFBS_None, // V9FCMPD
    CEFBS_None, // V9FCMPED
    CEFBS_None, // V9FCMPEQ
    CEFBS_None, // V9FCMPES
    CEFBS_None, // V9FCMPQ
    CEFBS_None, // V9FCMPS
    CEFBS_HasV9, // V9FMOVD_FCC
    CEFBS_HasV9, // V9FMOVQ_FCC
    CEFBS_HasV9, // V9FMOVS_FCC
    CEFBS_HasV9, // V9MOVFCCri
    CEFBS_HasV9, // V9MOVFCCrr
    CEFBS_None, // WRASRri
    CEFBS_None, // WRASRrr
    CEFBS_HasV9, // WRPRri
    CEFBS_HasV9, // WRPRrr
    CEFBS_None, // WRPSRri
    CEFBS_None, // WRPSRrr
    CEFBS_None, // WRTBRri
    CEFBS_None, // WRTBRrr
    CEFBS_None, // WRWIMri
    CEFBS_None, // WRWIMrr
    CEFBS_HasVIS3, // XMULX
    CEFBS_HasVIS3, // XMULXHI
    CEFBS_None, // XNORCCri
    CEFBS_None, // XNORCCrr
    CEFBS_None, // XNORri
    CEFBS_None, // XNORrr
    CEFBS_None, // XORCCri
    CEFBS_None, // XORCCrr
    CEFBS_None, // XORri
    CEFBS_None, // XORrr
  };

  assert(Opcode < 888);
  return FeatureBitsets[RequiredFeaturesRefs[Opcode]];
}


} // namespace llvm::Sparc_MC

#endif // GET_COMPUTE_FEATURES

#ifdef GET_AVAILABLE_OPCODE_CHECKER
#undef GET_AVAILABLE_OPCODE_CHECKER

namespace llvm::Sparc_MC {

bool isOpcodeAvailable(unsigned Opcode, const FeatureBitset &Features) {
  FeatureBitset AvailableFeatures = computeAvailableFeatures(Features);
  FeatureBitset RequiredFeatures = computeRequiredFeatures(Opcode);
  FeatureBitset MissingFeatures =
      (AvailableFeatures & RequiredFeatures) ^
      RequiredFeatures;
  return !MissingFeatures.any();
}

} // namespace llvm::Sparc_MC

#endif // GET_AVAILABLE_OPCODE_CHECKER

#ifdef ENABLE_INSTR_PREDICATE_VERIFIER
#undef ENABLE_INSTR_PREDICATE_VERIFIER

#include <sstream>

namespace llvm::Sparc_MC {

#ifndef NDEBUG
static const char *SubtargetFeatureNames[] = {
  "Feature_HasCASA",
  "Feature_HasCrypto",
  "Feature_HasOSA2011",
  "Feature_HasPWRPSR",
  "Feature_HasUA2005",
  "Feature_HasUA2007",
  "Feature_HasV9",
  "Feature_HasVIS",
  "Feature_HasVIS2",
  "Feature_HasVIS3",
  "Feature_Is32Bit",
  "Feature_Is64Bit",
  "Feature_UseSoftMulDiv",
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
    Msg << "Attempting to emit " << &SparcInstrNameData[SparcInstrNameIndices[Opcode]]
        << " instruction but the ";
    for (unsigned i = 0, e = MissingFeatures.size(); i != e; ++i)
      if (MissingFeatures.test(i))
        Msg << SubtargetFeatureNames[i] << " ";
    Msg << "predicate(s) are not met";
    report_fatal_error(Msg.str().c_str());
  }
#endif // NDEBUG
}

} // namespace llvm::Sparc_MC

#endif // ENABLE_INSTR_PREDICATE_VERIFIER

