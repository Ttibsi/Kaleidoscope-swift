/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Instruction Enum Values and Descriptors                             *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_INSTRINFO_ENUM
#undef GET_INSTRINFO_ENUM

namespace llvm::BPF {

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
    ADJCALLSTACKDOWN                      = 325, // BPFInstrInfo.td:817
    ADJCALLSTACKUP                        = 326, // BPFInstrInfo.td:820
    FI_ri                                 = 327, // BPFInstrInfo.td:483
    LDIMM64                               = 328, // BPFInstrInfo.td:1393
    MEMCPY                                = 329, // BPFInstrInfo.td:1384
    Select                                = 330, // BPFInstrInfo.td:826
    Select_32                             = 331, // BPFInstrInfo.td:846
    Select_32_64                          = 332, // BPFInstrInfo.td:856
    Select_64_32                          = 333, // BPFInstrInfo.td:836
    Select_Ri                             = 334, // BPFInstrInfo.td:831
    Select_Ri_32                          = 335, // BPFInstrInfo.td:851
    Select_Ri_32_64                       = 336, // BPFInstrInfo.td:861
    Select_Ri_64_32                       = 337, // BPFInstrInfo.td:841
    ADDR_SPACE_CAST                       = 338, // BPFInstrInfo.td:454
    ADD_ri                                = 339, // BPFInstrInfo.td:334
    ADD_ri_32                             = 340, // BPFInstrInfo.td:344
    ADD_rr                                = 341, // BPFInstrInfo.td:329
    ADD_rr_32                             = 342, // BPFInstrInfo.td:339
    AND_ri                                = 343, // BPFInstrInfo.td:334
    AND_ri_32                             = 344, // BPFInstrInfo.td:344
    AND_rr                                = 345, // BPFInstrInfo.td:329
    AND_rr_32                             = 346, // BPFInstrInfo.td:339
    BE16                                  = 347, // BPFInstrInfo.td:1193
    BE32                                  = 348, // BPFInstrInfo.td:1194
    BE64                                  = 349, // BPFInstrInfo.td:1195
    BSWAP16                               = 350, // BPFInstrInfo.td:1186
    BSWAP32                               = 351, // BPFInstrInfo.td:1187
    BSWAP64                               = 352, // BPFInstrInfo.td:1188
    CMPXCHGD                              = 353, // BPFInstrInfo.td:1166
    CMPXCHGW32                            = 354, // BPFInstrInfo.td:1162
    CORE_LD32                             = 355, // BPFInstrInfo.td:655
    CORE_LD64                             = 356, // BPFInstrInfo.td:654
    CORE_SHIFT                            = 357, // BPFInstrInfo.td:662
    CORE_ST                               = 358, // BPFInstrInfo.td:656
    DIV_ri                                = 359, // BPFInstrInfo.td:334
    DIV_ri_32                             = 360, // BPFInstrInfo.td:344
    DIV_rr                                = 361, // BPFInstrInfo.td:329
    DIV_rr_32                             = 362, // BPFInstrInfo.td:339
    JAL                                   = 363, // BPFInstrInfo.td:781
    JALX                                  = 364, // BPFInstrInfo.td:782
    JCOND                                 = 365, // BPFInstrInfo.td:294
    JEQ_ri                                = 366, // BPFInstrInfo.td:276
    JEQ_ri_32                             = 367, // BPFInstrInfo.td:278
    JEQ_rr                                = 368, // BPFInstrInfo.td:275
    JEQ_rr_32                             = 369, // BPFInstrInfo.td:277
    JMP                                   = 370, // BPFInstrInfo.td:775
    JMPL                                  = 371, // BPFInstrInfo.td:776
    JNE_ri                                = 372, // BPFInstrInfo.td:276
    JNE_ri_32                             = 373, // BPFInstrInfo.td:278
    JNE_rr                                = 374, // BPFInstrInfo.td:275
    JNE_rr_32                             = 375, // BPFInstrInfo.td:277
    JSET_ri                               = 376, // BPFInstrInfo.td:276
    JSET_ri_32                            = 377, // BPFInstrInfo.td:278
    JSET_rr                               = 378, // BPFInstrInfo.td:275
    JSET_rr_32                            = 379, // BPFInstrInfo.td:277
    JSGE_ri                               = 380, // BPFInstrInfo.td:276
    JSGE_ri_32                            = 381, // BPFInstrInfo.td:278
    JSGE_rr                               = 382, // BPFInstrInfo.td:275
    JSGE_rr_32                            = 383, // BPFInstrInfo.td:277
    JSGT_ri                               = 384, // BPFInstrInfo.td:276
    JSGT_ri_32                            = 385, // BPFInstrInfo.td:278
    JSGT_rr                               = 386, // BPFInstrInfo.td:275
    JSGT_rr_32                            = 387, // BPFInstrInfo.td:277
    JSLE_ri                               = 388, // BPFInstrInfo.td:276
    JSLE_ri_32                            = 389, // BPFInstrInfo.td:278
    JSLE_rr                               = 390, // BPFInstrInfo.td:275
    JSLE_rr_32                            = 391, // BPFInstrInfo.td:277
    JSLT_ri                               = 392, // BPFInstrInfo.td:276
    JSLT_ri_32                            = 393, // BPFInstrInfo.td:278
    JSLT_rr                               = 394, // BPFInstrInfo.td:275
    JSLT_rr_32                            = 395, // BPFInstrInfo.td:277
    JUGE_ri                               = 396, // BPFInstrInfo.td:276
    JUGE_ri_32                            = 397, // BPFInstrInfo.td:278
    JUGE_rr                               = 398, // BPFInstrInfo.td:275
    JUGE_rr_32                            = 399, // BPFInstrInfo.td:277
    JUGT_ri                               = 400, // BPFInstrInfo.td:276
    JUGT_ri_32                            = 401, // BPFInstrInfo.td:278
    JUGT_rr                               = 402, // BPFInstrInfo.td:275
    JUGT_rr_32                            = 403, // BPFInstrInfo.td:277
    JULE_ri                               = 404, // BPFInstrInfo.td:276
    JULE_ri_32                            = 405, // BPFInstrInfo.td:278
    JULE_rr                               = 406, // BPFInstrInfo.td:275
    JULE_rr_32                            = 407, // BPFInstrInfo.td:277
    JULT_ri                               = 408, // BPFInstrInfo.td:276
    JULT_ri_32                            = 409, // BPFInstrInfo.td:278
    JULT_rr                               = 410, // BPFInstrInfo.td:275
    JULT_rr_32                            = 411, // BPFInstrInfo.td:277
    JX                                    = 412, // BPFInstrInfo.td:298
    LDB                                   = 413, // BPFInstrInfo.td:673
    LDB32                                 = 414, // BPFInstrInfo.td:1321
    LDBACQ32                              = 415, // BPFInstrInfo.td:1326
    LDBSX                                 = 416, // BPFInstrInfo.td:679
    LDD                                   = 417, // BPFInstrInfo.td:682
    LDDACQ                                = 418, // BPFInstrInfo.td:716
    LDH                                   = 419, // BPFInstrInfo.td:672
    LDH32                                 = 420, // BPFInstrInfo.td:1320
    LDHACQ32                              = 421, // BPFInstrInfo.td:1325
    LDHSX                                 = 422, // BPFInstrInfo.td:678
    LDW                                   = 423, // BPFInstrInfo.td:671
    LDW32                                 = 424, // BPFInstrInfo.td:1319
    LDWACQ32                              = 425, // BPFInstrInfo.td:1324
    LDWSX                                 = 426, // BPFInstrInfo.td:677
    LD_ABS_B                              = 427, // BPFInstrInfo.td:1230
    LD_ABS_H                              = 428, // BPFInstrInfo.td:1231
    LD_ABS_W                              = 429, // BPFInstrInfo.td:1232
    LD_IND_B                              = 430, // BPFInstrInfo.td:1234
    LD_IND_H                              = 431, // BPFInstrInfo.td:1235
    LD_IND_W                              = 432, // BPFInstrInfo.td:1236
    LD_imm64                              = 433, // BPFInstrInfo.td:408
    LD_pseudo                             = 434, // BPFInstrInfo.td:499
    LE16                                  = 435, // BPFInstrInfo.td:1198
    LE32                                  = 436, // BPFInstrInfo.td:1199
    LE64                                  = 437, // BPFInstrInfo.td:1200
    MOD_ri                                = 438, // BPFInstrInfo.td:334
    MOD_ri_32                             = 439, // BPFInstrInfo.td:344
    MOD_rr                                = 440, // BPFInstrInfo.td:329
    MOD_rr_32                             = 441, // BPFInstrInfo.td:339
    MOVSX_rr_16                           = 442, // BPFInstrInfo.td:435
    MOVSX_rr_32                           = 443, // BPFInstrInfo.td:439
    MOVSX_rr_32_16                        = 444, // BPFInstrInfo.td:447
    MOVSX_rr_32_8                         = 445, // BPFInstrInfo.td:443
    MOVSX_rr_8                            = 446, // BPFInstrInfo.td:431
    MOV_32_64                             = 447, // BPFInstrInfo.td:1239
    MOV_ri                                = 448, // BPFInstrInfo.td:414
    MOV_ri_32                             = 449, // BPFInstrInfo.td:424
    MOV_rr                                = 450, // BPFInstrInfo.td:409
    MOV_rr_32                             = 451, // BPFInstrInfo.td:419
    MUL_ri                                = 452, // BPFInstrInfo.td:334
    MUL_ri_32                             = 453, // BPFInstrInfo.td:344
    MUL_rr                                = 454, // BPFInstrInfo.td:329
    MUL_rr_32                             = 455, // BPFInstrInfo.td:339
    NEG_32                                = 456, // BPFInstrInfo.td:385
    NEG_64                                = 457, // BPFInstrInfo.td:382
    NOP                                   = 458, // BPFInstrInfo.td:798
    OR_ri                                 = 459, // BPFInstrInfo.td:334
    OR_ri_32                              = 460, // BPFInstrInfo.td:344
    OR_rr                                 = 461, // BPFInstrInfo.td:329
    OR_rr_32                              = 462, // BPFInstrInfo.td:339
    RET                                   = 463, // BPFInstrInfo.td:812
    SDIV_ri                               = 464, // BPFInstrInfo.td:334
    SDIV_ri_32                            = 465, // BPFInstrInfo.td:344
    SDIV_rr                               = 466, // BPFInstrInfo.td:329
    SDIV_rr_32                            = 467, // BPFInstrInfo.td:339
    SLL_ri                                = 468, // BPFInstrInfo.td:334
    SLL_ri_32                             = 469, // BPFInstrInfo.td:344
    SLL_rr                                = 470, // BPFInstrInfo.td:329
    SLL_rr_32                             = 471, // BPFInstrInfo.td:339
    SMOD_ri                               = 472, // BPFInstrInfo.td:334
    SMOD_ri_32                            = 473, // BPFInstrInfo.td:344
    SMOD_rr                               = 474, // BPFInstrInfo.td:329
    SMOD_rr_32                            = 475, // BPFInstrInfo.td:339
    SRA_ri                                = 476, // BPFInstrInfo.td:334
    SRA_ri_32                             = 477, // BPFInstrInfo.td:344
    SRA_rr                                = 478, // BPFInstrInfo.td:329
    SRA_rr_32                             = 479, // BPFInstrInfo.td:339
    SRL_ri                                = 480, // BPFInstrInfo.td:334
    SRL_ri_32                             = 481, // BPFInstrInfo.td:344
    SRL_rr                                = 482, // BPFInstrInfo.td:329
    SRL_rr_32                             = 483, // BPFInstrInfo.td:339
    STB                                   = 484, // BPFInstrInfo.td:539
    STB32                                 = 485, // BPFInstrInfo.td:1288
    STBREL32                              = 486, // BPFInstrInfo.td:1293
    STB_imm                               = 487, // BPFInstrInfo.td:575
    STD                                   = 488, // BPFInstrInfo.td:541
    STDREL                                = 489, // BPFInstrInfo.td:619
    STD_imm                               = 490, // BPFInstrInfo.td:572
    STH                                   = 491, // BPFInstrInfo.td:538
    STH32                                 = 492, // BPFInstrInfo.td:1287
    STHREL32                              = 493, // BPFInstrInfo.td:1292
    STH_imm                               = 494, // BPFInstrInfo.td:574
    STW                                   = 495, // BPFInstrInfo.td:537
    STW32                                 = 496, // BPFInstrInfo.td:1286
    STWREL32                              = 497, // BPFInstrInfo.td:1291
    STW_imm                               = 498, // BPFInstrInfo.td:573
    SUB_ri                                = 499, // BPFInstrInfo.td:334
    SUB_ri_32                             = 500, // BPFInstrInfo.td:344
    SUB_rr                                = 501, // BPFInstrInfo.td:329
    SUB_rr_32                             = 502, // BPFInstrInfo.td:339
    XADDD                                 = 503, // BPFInstrInfo.td:915
    XADDW                                 = 504, // BPFInstrInfo.td:914
    XADDW32                               = 505, // BPFInstrInfo.td:909
    XANDD                                 = 506, // BPFInstrInfo.td:916
    XANDW32                               = 507, // BPFInstrInfo.td:910
    XCHGD                                 = 508, // BPFInstrInfo.td:1122
    XCHGW32                               = 509, // BPFInstrInfo.td:1119
    XFADDD                                = 510, // BPFInstrInfo.td:972
    XFADDW32                              = 511, // BPFInstrInfo.td:965
    XFANDD                                = 512, // BPFInstrInfo.td:974
    XFANDW32                              = 513, // BPFInstrInfo.td:966
    XFORD                                 = 514, // BPFInstrInfo.td:975
    XFORW32                               = 515, // BPFInstrInfo.td:967
    XFXORD                                = 516, // BPFInstrInfo.td:976
    XFXORW32                              = 517, // BPFInstrInfo.td:968
    XORD                                  = 518, // BPFInstrInfo.td:917
    XORW32                                = 519, // BPFInstrInfo.td:911
    XOR_ri                                = 520, // BPFInstrInfo.td:334
    XOR_ri_32                             = 521, // BPFInstrInfo.td:344
    XOR_rr                                = 522, // BPFInstrInfo.td:329
    XOR_rr_32                             = 523, // BPFInstrInfo.td:339
    XXORD                                 = 524, // BPFInstrInfo.td:918
    XXORW32                               = 525, // BPFInstrInfo.td:912
    INSTRUCTION_LIST_END = 526
  };

} // namespace llvm::BPF

#endif // GET_INSTRINFO_ENUM

#ifdef GET_INSTRINFO_SCHED_ENUM
#undef GET_INSTRINFO_SCHED_ENUM

namespace llvm::BPF::Sched {

  enum {
    NoInstrModel	= 0,
    SCHED_LIST_END = 1
  };

} // namespace llvm::BPF::Sched

#endif // GET_INSTRINFO_SCHED_ENUM

#if defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

namespace llvm {

struct BPFInstrTable {
  MCInstrDesc Insts[526];
  static_assert(alignof(MCInstrDesc) >= alignof(MCPhysReg), "Unwanted padding between Insts and ImplicitOps");
  MCPhysReg ImplicitOps[14];
  char Padding[sizeof(MCOperandInfo) - sizeof ImplicitOps % sizeof(MCOperandInfo)];
  static_assert(alignof(MCInstrDesc) >= alignof(MCOperandInfo), "Unwanted padding between Insts and OperandInfo");
  MCOperandInfo OperandInfo[280];
};
} // namespace llvm

#endif // defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

#ifdef GET_INSTRINFO_MC_DESC
#undef GET_INSTRINFO_MC_DESC

namespace llvm {

static_assert((sizeof BPFInstrTable::ImplicitOps + sizeof BPFInstrTable::Padding) % sizeof(MCOperandInfo) == 0);
static constexpr unsigned BPFOpInfoBase = (sizeof BPFInstrTable::ImplicitOps + sizeof BPFInstrTable::Padding) / sizeof(MCOperandInfo);

extern const BPFInstrTable BPFDescs = {
  {
    { 525,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XXORW32
    { 524,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 272,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XXORD
    { 523,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 217,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR_rr_32
    { 522,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 214,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR_rr
    { 521,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 211,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR_ri_32
    { 520,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 208,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR_ri
    { 519,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XORW32
    { 518,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 272,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XORD
    { 517,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XFXORW32
    { 516,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 272,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XFXORD
    { 515,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XFORW32
    { 514,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 272,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XFORD
    { 513,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XFANDW32
    { 512,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 272,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XFANDD
    { 511,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XFADDW32
    { 510,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 272,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XFADDD
    { 509,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XCHGW32
    { 508,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 272,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XCHGD
    { 507,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XANDW32
    { 506,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 272,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XANDD
    { 505,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XADDW32
    { 504,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 272,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XADDW
    { 503,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 272,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XADDD
    { 502,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 217,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_rr_32
    { 501,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 214,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_rr
    { 500,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 211,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_ri_32
    { 499,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 208,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_ri
    { 498,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 269,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STW_imm
    { 497,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 256,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STWREL32
    { 496,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 256,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STW32
    { 495,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 151,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STW
    { 494,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 269,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STH_imm
    { 493,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 256,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STHREL32
    { 492,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 256,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STH32
    { 491,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 151,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STH
    { 490,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 269,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STD_imm
    { 489,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 151,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STDREL
    { 488,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 151,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STD
    { 487,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 269,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STB_imm
    { 486,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 256,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STBREL32
    { 485,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 256,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STB32
    { 484,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 151,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STB
    { 483,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 217,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SRL_rr_32
    { 482,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 214,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SRL_rr
    { 481,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 211,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SRL_ri_32
    { 480,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 208,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SRL_ri
    { 479,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 217,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SRA_rr_32
    { 478,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 214,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SRA_rr
    { 477,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 211,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SRA_ri_32
    { 476,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 208,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SRA_ri
    { 475,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 217,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SMOD_rr_32
    { 474,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 214,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SMOD_rr
    { 473,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 211,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SMOD_ri_32
    { 472,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 208,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SMOD_ri
    { 471,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 217,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SLL_rr_32
    { 470,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 214,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SLL_rr
    { 469,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 211,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SLL_ri_32
    { 468,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 208,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SLL_ri
    { 467,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 217,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SDIV_rr_32
    { 466,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 214,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SDIV_rr
    { 465,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 211,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SDIV_ri_32
    { 464,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 208,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SDIV_ri
    { 463,	0,	0,	8,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RET
    { 462,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 217,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR_rr_32
    { 461,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 214,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR_rr
    { 460,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 211,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR_ri_32
    { 459,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 208,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR_ri
    { 458,	1,	0,	8,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NOP
    { 457,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 220,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_64
    { 456,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 267,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_32
    { 455,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 217,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_rr_32
    { 454,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 214,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_rr
    { 453,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 211,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_ri_32
    { 452,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 208,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_ri
    { 451,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 261,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV_rr_32
    { 450,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 259,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV_rr
    { 449,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 265,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV_ri_32
    { 448,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 154,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV_ri
    { 447,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 263,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV_32_64
    { 446,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 259,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOVSX_rr_8
    { 445,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 261,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOVSX_rr_32_8
    { 444,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 261,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOVSX_rr_32_16
    { 443,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 259,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOVSX_rr_32
    { 442,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 259,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOVSX_rr_16
    { 441,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 217,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOD_rr_32
    { 440,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 214,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOD_rr
    { 439,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 211,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOD_ri_32
    { 438,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 208,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOD_ri
    { 437,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 220,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE64
    { 436,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 220,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE32
    { 435,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 220,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE16
    { 434,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 244,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LD_pseudo
    { 433,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 34,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LD_imm64
    { 432,	1,	0,	8,	0,	1,	6,	BPFOpInfoBase + 28,	7,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LD_IND_W
    { 431,	1,	0,	8,	0,	1,	6,	BPFOpInfoBase + 28,	7,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LD_IND_H
    { 430,	1,	0,	8,	0,	1,	6,	BPFOpInfoBase + 28,	7,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LD_IND_B
    { 429,	1,	0,	8,	0,	1,	6,	BPFOpInfoBase + 1,	7,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LD_ABS_W
    { 428,	1,	0,	8,	0,	1,	6,	BPFOpInfoBase + 1,	7,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LD_ABS_H
    { 427,	1,	0,	8,	0,	1,	6,	BPFOpInfoBase + 1,	7,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LD_ABS_B
    { 426,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDWSX
    { 425,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 256,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDWACQ32
    { 424,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 256,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDW32
    { 423,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDW
    { 422,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDHSX
    { 421,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 256,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDHACQ32
    { 420,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 256,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDH32
    { 419,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDH
    { 418,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDDACQ
    { 417,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDD
    { 416,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDBSX
    { 415,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 256,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDBACQ32
    { 414,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 256,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDB32
    { 413,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDB
    { 412,	1,	0,	8,	0,	0,	0,	BPFOpInfoBase + 28,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JX
    { 411,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 253,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JULT_rr_32
    { 410,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 250,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JULT_rr
    { 409,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 247,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JULT_ri_32
    { 408,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 244,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JULT_ri
    { 407,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 253,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JULE_rr_32
    { 406,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 250,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JULE_rr
    { 405,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 247,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JULE_ri_32
    { 404,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 244,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JULE_ri
    { 403,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 253,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JUGT_rr_32
    { 402,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 250,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JUGT_rr
    { 401,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 247,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JUGT_ri_32
    { 400,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 244,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JUGT_ri
    { 399,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 253,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JUGE_rr_32
    { 398,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 250,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JUGE_rr
    { 397,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 247,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JUGE_ri_32
    { 396,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 244,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JUGE_ri
    { 395,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 253,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSLT_rr_32
    { 394,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 250,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSLT_rr
    { 393,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 247,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSLT_ri_32
    { 392,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 244,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSLT_ri
    { 391,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 253,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSLE_rr_32
    { 390,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 250,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSLE_rr
    { 389,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 247,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSLE_ri_32
    { 388,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 244,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSLE_ri
    { 387,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 253,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSGT_rr_32
    { 386,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 250,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSGT_rr
    { 385,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 247,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSGT_ri_32
    { 384,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 244,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSGT_ri
    { 383,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 253,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSGE_rr_32
    { 382,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 250,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSGE_rr
    { 381,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 247,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSGE_ri_32
    { 380,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 244,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSGE_ri
    { 379,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 253,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSET_rr_32
    { 378,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 250,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSET_rr
    { 377,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 247,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSET_ri_32
    { 376,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 244,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JSET_ri
    { 375,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 253,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JNE_rr_32
    { 374,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 250,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JNE_rr
    { 373,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 247,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JNE_ri_32
    { 372,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 244,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JNE_ri
    { 371,	1,	0,	8,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JMPL
    { 370,	1,	0,	8,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JMP
    { 369,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 253,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JEQ_rr_32
    { 368,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 250,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JEQ_rr
    { 367,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 247,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JEQ_ri_32
    { 366,	3,	0,	8,	0,	0,	0,	BPFOpInfoBase + 244,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JEQ_ri
    { 365,	1,	0,	8,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JCOND
    { 364,	1,	0,	8,	0,	1,	0,	BPFOpInfoBase + 28,	6,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JALX
    { 363,	1,	0,	8,	0,	1,	0,	BPFOpInfoBase + 0,	6,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JAL
    { 362,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 217,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_rr_32
    { 361,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 214,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_rr
    { 360,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 211,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_ri_32
    { 359,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 208,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_ri
    { 358,	4,	0,	8,	0,	0,	0,	BPFOpInfoBase + 240,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CORE_ST
    { 357,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 236,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CORE_SHIFT
    { 356,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CORE_LD64
    { 355,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 228,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CORE_LD32
    { 354,	3,	0,	8,	0,	1,	1,	BPFOpInfoBase + 225,	4,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMPXCHGW32
    { 353,	3,	0,	8,	0,	1,	1,	BPFOpInfoBase + 222,	2,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMPXCHGD
    { 352,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 220,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BSWAP64
    { 351,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 220,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BSWAP32
    { 350,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 220,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BSWAP16
    { 349,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 220,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BE64
    { 348,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 220,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BE32
    { 347,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 220,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BE16
    { 346,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 217,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND_rr_32
    { 345,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 214,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND_rr
    { 344,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 211,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND_ri_32
    { 343,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 208,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND_ri
    { 342,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 217,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_rr_32
    { 341,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 214,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_rr
    { 340,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 211,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_ri_32
    { 339,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 208,	0,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_ri
    { 338,	4,	1,	8,	0,	0,	0,	BPFOpInfoBase + 156,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDR_SPACE_CAST
    { 337,	6,	1,	8,	0,	0,	0,	BPFOpInfoBase + 202,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Select_Ri_64_32
    { 336,	6,	1,	8,	0,	0,	0,	BPFOpInfoBase + 196,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Select_Ri_32_64
    { 335,	6,	1,	8,	0,	0,	0,	BPFOpInfoBase + 190,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Select_Ri_32
    { 334,	6,	1,	8,	0,	0,	0,	BPFOpInfoBase + 184,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Select_Ri
    { 333,	6,	1,	8,	0,	0,	0,	BPFOpInfoBase + 178,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Select_64_32
    { 332,	6,	1,	8,	0,	0,	0,	BPFOpInfoBase + 172,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Select_32_64
    { 331,	6,	1,	8,	0,	0,	0,	BPFOpInfoBase + 166,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Select_32
    { 330,	6,	1,	8,	0,	0,	0,	BPFOpInfoBase + 160,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Select
    { 329,	4,	0,	8,	0,	0,	0,	BPFOpInfoBase + 156,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMCPY
    { 328,	2,	1,	8,	0,	0,	0,	BPFOpInfoBase + 154,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDIMM64
    { 327,	3,	1,	8,	0,	0,	0,	BPFOpInfoBase + 151,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FI_ri
    { 326,	2,	0,	8,	0,	1,	1,	BPFOpInfoBase + 20,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADJCALLSTACKUP
    { 325,	2,	0,	8,	0,	1,	1,	BPFOpInfoBase + 20,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADJCALLSTACKDOWN
    { 324,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UBFX
    { 323,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SBFX
    { 322,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_UMIN
    { 321,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_UMAX
    { 320,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SMIN
    { 319,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SMAX
    { 318,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_XOR
    { 317,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_OR
    { 316,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_AND
    { 315,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_MUL
    { 314,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_ADD
    { 313,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMINIMUM
    { 312,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMAXIMUM
    { 311,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMIN
    { 310,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMAX
    { 309,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMUL
    { 308,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FADD
    { 307,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SEQ_FMUL
    { 306,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SEQ_FADD
    { 305,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UBSANTRAP
    { 304,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_DEBUGTRAP
    { 303,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRAP
    { 302,	3,	0,	0,	0,	0,	0,	BPFOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BZERO
    { 301,	4,	0,	0,	0,	0,	0,	BPFOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMSET
    { 300,	4,	0,	0,	0,	0,	0,	BPFOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMMOVE
    { 299,	3,	0,	0,	0,	0,	0,	BPFOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMCPY_INLINE
    { 298,	4,	0,	0,	0,	0,	0,	BPFOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMCPY
    { 297,	2,	0,	0,	0,	0,	0,	BPFOpInfoBase + 141,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_WRITE_REGISTER
    { 296,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_READ_REGISTER
    { 295,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FLDEXP
    { 294,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FSQRT
    { 293,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FMA
    { 292,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FREM
    { 291,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FDIV
    { 290,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FMUL
    { 289,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FSUB
    { 288,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FADD
    { 287,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STACKRESTORE
    { 286,	1,	1,	0,	0,	0,	0,	BPFOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STACKSAVE
    { 285,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_DYN_STACKALLOC
    { 284,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_JUMP_TABLE
    { 283,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BLOCK_ADDR
    { 282,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ADDRSPACE_CAST
    { 281,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FNEARBYINT
    { 280,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FRINT
    { 279,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FFLOOR
    { 278,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSQRT
    { 277,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FTANH
    { 276,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSINH
    { 275,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOSH
    { 274,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FATAN2
    { 273,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FATAN
    { 272,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FASIN
    { 271,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FACOS
    { 270,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FTAN
    { 269,	3,	2,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSINCOS
    { 268,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSIN
    { 267,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOS
    { 266,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCEIL
    { 265,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BITREVERSE
    { 264,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BSWAP
    { 263,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTPOP
    { 262,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLS
    { 261,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLZ_ZERO_UNDEF
    { 260,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLZ
    { 259,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTTZ_ZERO_UNDEF
    { 258,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTTZ
    { 257,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 137,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECTOR_COMPRESS
    { 256,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STEP_VECTOR
    { 255,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SPLAT_VECTOR
    { 254,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 133,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SHUFFLE_VECTOR
    { 253,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT_VECTOR_ELT
    { 252,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 126,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT_VECTOR_ELT
    { 251,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT_SUBVECTOR
    { 250,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT_SUBVECTOR
    { 249,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VSCALE
    { 248,	3,	0,	0,	0,	0,	0,	BPFOpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRJT
    { 247,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BR
    { 246,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LLROUND
    { 245,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LROUND
    { 244,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABS
    { 243,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMAX
    { 242,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMIN
    { 241,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMAX
    { 240,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMIN
    { 239,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRMASK
    { 238,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTR_ADD
    { 237,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_ROUNDING
    { 236,	1,	1,	0,	0,	0,	0,	BPFOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_ROUNDING
    { 235,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_RESET_FPMODE
    { 234,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_FPMODE
    { 233,	1,	1,	0,	0,	0,	0,	BPFOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_FPMODE
    { 232,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_RESET_FPENV
    { 231,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_FPENV
    { 230,	1,	1,	0,	0,	0,	0,	BPFOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_FPENV
    { 229,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXIMUMNUM
    { 228,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINIMUMNUM
    { 227,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXIMUM
    { 226,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINIMUM
    { 225,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXNUM_IEEE
    { 224,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINNUM_IEEE
    { 223,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXNUM
    { 222,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINNUM
    { 221,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCANONICALIZE
    { 220,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_IS_FPCLASS
    { 219,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOPYSIGN
    { 218,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FABS
    { 217,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOUI_SAT
    { 216,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOSI_SAT
    { 215,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UITOFP
    { 214,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SITOFP
    { 213,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOUI
    { 212,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOSI
    { 211,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTRUNC
    { 210,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPEXT
    { 209,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FNEG
    { 208,	3,	2,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FFREXP
    { 207,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLDEXP
    { 206,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG10
    { 205,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG2
    { 204,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG
    { 203,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP10
    { 202,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP2
    { 201,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP
    { 200,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPOWI
    { 199,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPOW
    { 198,	3,	2,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMODF
    { 197,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FREM
    { 196,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FDIV
    { 195,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAD
    { 194,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMA
    { 193,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMUL
    { 192,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSUB
    { 191,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FADD
    { 190,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVFIXSAT
    { 189,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVFIXSAT
    { 188,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVFIX
    { 187,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVFIX
    { 186,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULFIXSAT
    { 185,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULFIXSAT
    { 184,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULFIX
    { 183,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULFIX
    { 182,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSHLSAT
    { 181,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USHLSAT
    { 180,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBSAT
    { 179,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBSAT
    { 178,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDSAT
    { 177,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDSAT
    { 176,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULH
    { 175,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULH
    { 174,	4,	2,	0,	0,	0,	0,	BPFOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULO
    { 173,	4,	2,	0,	0,	0,	0,	BPFOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULO
    { 172,	5,	2,	0,	0,	0,	0,	BPFOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBE
    { 171,	4,	2,	0,	0,	0,	0,	BPFOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBO
    { 170,	5,	2,	0,	0,	0,	0,	BPFOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDE
    { 169,	4,	2,	0,	0,	0,	0,	BPFOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDO
    { 168,	5,	2,	0,	0,	0,	0,	BPFOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBE
    { 167,	4,	2,	0,	0,	0,	0,	BPFOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBO
    { 166,	5,	2,	0,	0,	0,	0,	BPFOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDE
    { 165,	4,	2,	0,	0,	0,	0,	BPFOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDO
    { 164,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SELECT
    { 163,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UCMP
    { 162,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SCMP
    { 161,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCMP
    { 160,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ICMP
    { 159,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ROTL
    { 158,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ROTR
    { 157,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSHR
    { 156,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSHL
    { 155,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASHR
    { 154,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LSHR
    { 153,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SHL
    { 152,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ZEXT
    { 151,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXT_INREG
    { 150,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXT
    { 149,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VAARG
    { 148,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VASTART
    { 147,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCONSTANT
    { 146,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT
    { 145,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_USAT_U
    { 144,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_SSAT_U
    { 143,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_SSAT_S
    { 142,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC
    { 141,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ANYEXT
    { 140,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS
    { 139,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT
    { 138,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_W_SIDE_EFFECTS
    { 137,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC
    { 136,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INVOKE_REGION_START
    { 135,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRINDIRECT
    { 134,	2,	0,	0,	0,	0,	0,	BPFOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRCOND
    { 133,	4,	0,	0,	0,	0,	0,	BPFOpInfoBase + 93,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PREFETCH
    { 132,	2,	0,	0,	0,	0,	0,	BPFOpInfoBase + 20,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FENCE
    { 131,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_USUB_SAT
    { 130,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_USUB_COND
    { 129,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UDEC_WRAP
    { 128,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UINC_WRAP
    { 127,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMINIMUMNUM
    { 126,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAXIMUMNUM
    { 125,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMINIMUM
    { 124,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAXIMUM
    { 123,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMIN
    { 122,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAX
    { 121,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FSUB
    { 120,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FADD
    { 119,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UMIN
    { 118,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UMAX
    { 117,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_MIN
    { 116,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_MAX
    { 115,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_XOR
    { 114,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_OR
    { 113,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_NAND
    { 112,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_AND
    { 111,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_SUB
    { 110,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_ADD
    { 109,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_XCHG
    { 108,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMIC_CMPXCHG
    { 107,	5,	2,	0,	0,	0,	0,	BPFOpInfoBase + 81,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMIC_CMPXCHG_WITH_SUCCESS
    { 106,	5,	1,	0,	0,	0,	0,	BPFOpInfoBase + 76,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_STORE
    { 105,	2,	0,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STORE
    { 104,	5,	2,	0,	0,	0,	0,	BPFOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_ZEXTLOAD
    { 103,	5,	2,	0,	0,	0,	0,	BPFOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_SEXTLOAD
    { 102,	5,	2,	0,	0,	0,	0,	BPFOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_LOAD
    { 101,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ZEXTLOAD
    { 100,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXTLOAD
    { 99,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LOAD
    { 98,	1,	1,	0,	0,	0,	0,	BPFOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_READSTEADYCOUNTER
    { 97,	1,	1,	0,	0,	0,	0,	BPFOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_READCYCLECOUNTER
    { 96,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_ROUNDEVEN
    { 95,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_LLRINT
    { 94,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_LRINT
    { 93,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_ROUND
    { 92,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_TRUNC
    { 91,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_FPTRUNC_ROUND
    { 90,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT_FOLD_BARRIER
    { 89,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FREEZE
    { 88,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BITCAST
    { 87,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTTOPTR
    { 86,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRTOINT
    { 85,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONCAT_VECTORS
    { 84,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BUILD_VECTOR_TRUNC
    { 83,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BUILD_VECTOR
    { 82,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MERGE_VALUES
    { 81,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT
    { 80,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UNMERGE_VALUES
    { 79,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT
    { 78,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT_POOL
    { 77,	5,	1,	0,	0,	0,	0,	BPFOpInfoBase + 52,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRAUTH_GLOBAL_VALUE
    { 76,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GLOBAL_VALUE
    { 75,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FRAME_INDEX
    { 74,	1,	1,	0,	0,	0,	0,	BPFOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PHI
    { 73,	1,	1,	0,	0,	0,	0,	BPFOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_IMPLICIT_DEF
    { 72,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SAVGCEIL
    { 71,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SAVGFLOOR
    { 70,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UAVGCEIL
    { 69,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UAVGFLOOR
    { 68,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABDU
    { 67,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABDS
    { 66,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_XOR
    { 65,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_OR
    { 64,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_AND
    { 63,	4,	2,	0,	0,	0,	0,	BPFOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVREM
    { 62,	4,	2,	0,	0,	0,	0,	BPFOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVREM
    { 61,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UREM
    { 60,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SREM
    { 59,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIV
    { 58,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIV
    { 57,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MUL
    { 56,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SUB
    { 55,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ADD
    { 54,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_ALIGN
    { 53,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_ZEXT
    { 52,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_SEXT
    { 51,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_GLUE
    { 50,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_LOOP
    { 49,	1,	1,	0,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ANCHOR
    { 48,	1,	1,	0,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ENTRY
    { 47,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELOC_NONE
    { 46,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JUMP_TABLE_DEBUG_INFO
    { 45,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMBARRIER
    { 44,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FAKE_USE
    { 43,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ICALL_BRANCH_FUNNEL
    { 42,	3,	0,	0,	0,	0,	0,	BPFOpInfoBase + 36,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14767
    { 41,	2,	0,	0,	0,	0,	0,	BPFOpInfoBase + 34,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14766
    { 40,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_TAIL_CALL
    { 39,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_FUNCTION_EXIT
    { 38,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_RET
    { 37,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_FUNCTION_ENTER
    { 36,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_OP
    { 35,	1,	1,	0,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FAULTING_OP
    { 34,	2,	0,	0,	0,	0,	0,	BPFOpInfoBase + 32,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_ESCAPE
    { 33,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STATEPOINT
    { 32,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 29,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14765
    { 31,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PREALLOCATED_SETUP
    { 30,	1,	1,	0,	0,	0,	0,	BPFOpInfoBase + 28,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14350
    { 29,	6,	1,	0,	0,	0,	0,	BPFOpInfoBase + 22,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHPOINT
    { 28,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FENTRY_CALL
    { 27,	2,	0,	0,	0,	0,	0,	BPFOpInfoBase + 20,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STACKMAP
    { 26,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 18,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARITH_FENCE
    { 25,	4,	0,	0,	0,	0,	0,	BPFOpInfoBase + 14,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PSEUDO_PROBE
    { 24,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LIFETIME_END
    { 23,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LIFETIME_START
    { 22,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BUNDLE
    { 21,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 11,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_LANEMASK
    { 20,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY
    { 19,	2,	1,	0,	0,	0,	0,	BPFOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REG_SEQUENCE
    { 18,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_LABEL
    { 17,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_PHI
    { 16,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_INSTR_REF
    { 15,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_VALUE_LIST
    { 14,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_VALUE
    { 13,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_TO_REGCLASS
    { 12,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBREG_TO_REG
    { 11,	1,	1,	0,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INIT_UNDEF
    { 10,	1,	1,	0,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // IMPLICIT_DEF
    { 9,	4,	1,	0,	0,	0,	0,	BPFOpInfoBase + 5,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INSERT_SUBREG
    { 8,	3,	1,	0,	0,	0,	0,	BPFOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_SUBREG
    { 7,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // KILL
    { 6,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ANNOTATION_LABEL
    { 5,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GC_LABEL
    { 4,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EH_LABEL
    { 3,	1,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CFI_INSTRUCTION
    { 2,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INLINEASM_BR
    { 1,	0,	0,	0,	0,	0,	0,	BPFOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INLINEASM
    { 0,	1,	1,	0,	0,	0,	0,	BPFOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PHI
  }, {
    /* 0 */
    /* 0 */ BPF::R11, BPF::R11,
    /* 2 */ BPF::R0, BPF::R0,
    /* 4 */ BPF::W0, BPF::W0,
    /* 6 */ BPF::R11,
    /* 7 */ BPF::R6, BPF::R0, BPF::R1, BPF::R2, BPF::R3, BPF::R4, BPF::R5,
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
    /* 28 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 29 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 32 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 34 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 36 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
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
    /* 151 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 154 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 156 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 160 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 166 */ { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 172 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 178 */ { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 184 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 190 */ { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 196 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 202 */ { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 208 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 211 */ { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 214 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 217 */ { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 220 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) },
    /* 222 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 225 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 228 */ { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 232 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 236 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 240 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 244 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 247 */ { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 250 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 253 */ { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 256 */ { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 259 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 261 */ { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 263 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 265 */ { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 267 */ { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) },
    /* 269 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 272 */ { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) },
    /* 276 */ { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { BPF::GPRRegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { BPF::GPR32RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) },
  }
};


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
extern const char BPFInstrNameData[] = {
  /* 0 */ "G_FLOG10\000"
  /* 9 */ "G_FEXP10\000"
  /* 18 */ "LDB32\000"
  /* 24 */ "STB32\000"
  /* 30 */ "CORE_LD32\000"
  /* 40 */ "BE32\000"
  /* 45 */ "LE32\000"
  /* 50 */ "LDH32\000"
  /* 56 */ "STH32\000"
  /* 62 */ "STBREL32\000"
  /* 71 */ "STHREL32\000"
  /* 80 */ "STWREL32\000"
  /* 89 */ "BSWAP32\000"
  /* 97 */ "LDBACQ32\000"
  /* 106 */ "LDHACQ32\000"
  /* 115 */ "LDWACQ32\000"
  /* 124 */ "XFADDW32\000"
  /* 133 */ "XADDW32\000"
  /* 141 */ "LDW32\000"
  /* 147 */ "XFANDW32\000"
  /* 156 */ "XANDW32\000"
  /* 164 */ "CMPXCHGW32\000"
  /* 175 */ "XFORW32\000"
  /* 183 */ "XFXORW32\000"
  /* 192 */ "XXORW32\000"
  /* 200 */ "STW32\000"
  /* 206 */ "Select_Ri_64_32\000"
  /* 222 */ "Select_64_32\000"
  /* 235 */ "NEG_32\000"
  /* 242 */ "Select_Ri_32\000"
  /* 255 */ "SRA_ri_32\000"
  /* 265 */ "SUB_ri_32\000"
  /* 275 */ "ADD_ri_32\000"
  /* 285 */ "AND_ri_32\000"
  /* 295 */ "SMOD_ri_32\000"
  /* 306 */ "JSGE_ri_32\000"
  /* 317 */ "JUGE_ri_32\000"
  /* 328 */ "JSLE_ri_32\000"
  /* 339 */ "JULE_ri_32\000"
  /* 350 */ "JNE_ri_32\000"
  /* 360 */ "SLL_ri_32\000"
  /* 370 */ "SRL_ri_32\000"
  /* 380 */ "MUL_ri_32\000"
  /* 390 */ "JEQ_ri_32\000"
  /* 400 */ "XOR_ri_32\000"
  /* 410 */ "JSET_ri_32\000"
  /* 421 */ "JSGT_ri_32\000"
  /* 432 */ "JUGT_ri_32\000"
  /* 443 */ "JSLT_ri_32\000"
  /* 454 */ "JULT_ri_32\000"
  /* 465 */ "SDIV_ri_32\000"
  /* 476 */ "MOV_ri_32\000"
  /* 486 */ "SRA_rr_32\000"
  /* 496 */ "SUB_rr_32\000"
  /* 506 */ "ADD_rr_32\000"
  /* 516 */ "AND_rr_32\000"
  /* 526 */ "SMOD_rr_32\000"
  /* 537 */ "JSGE_rr_32\000"
  /* 548 */ "JUGE_rr_32\000"
  /* 559 */ "JSLE_rr_32\000"
  /* 570 */ "JULE_rr_32\000"
  /* 581 */ "JNE_rr_32\000"
  /* 591 */ "SLL_rr_32\000"
  /* 601 */ "SRL_rr_32\000"
  /* 611 */ "MUL_rr_32\000"
  /* 621 */ "JEQ_rr_32\000"
  /* 631 */ "XOR_rr_32\000"
  /* 641 */ "JSET_rr_32\000"
  /* 652 */ "JSGT_rr_32\000"
  /* 663 */ "JUGT_rr_32\000"
  /* 674 */ "JSLT_rr_32\000"
  /* 685 */ "JULT_rr_32\000"
  /* 696 */ "SDIV_rr_32\000"
  /* 707 */ "MOV_rr_32\000"
  /* 717 */ "MOVSX_rr_32\000"
  /* 729 */ "Select_32\000"
  /* 739 */ "G_FLOG2\000"
  /* 747 */ "G_FATAN2\000"
  /* 756 */ "G_FEXP2\000"
  /* 764 */ "CORE_LD64\000"
  /* 774 */ "BE64\000"
  /* 779 */ "LE64\000"
  /* 784 */ "LDIMM64\000"
  /* 792 */ "BSWAP64\000"
  /* 800 */ "MOV_32_64\000"
  /* 810 */ "Select_Ri_32_64\000"
  /* 826 */ "Select_32_64\000"
  /* 839 */ "NEG_64\000"
  /* 846 */ "LD_imm64\000"
  /* 855 */ "BE16\000"
  /* 860 */ "LE16\000"
  /* 865 */ "BSWAP16\000"
  /* 873 */ "MOVSX_rr_32_16\000"
  /* 888 */ "MOVSX_rr_16\000"
  /* 900 */ "MOVSX_rr_32_8\000"
  /* 914 */ "MOVSX_rr_8\000"
  /* 925 */ "G_FMA\000"
  /* 931 */ "G_STRICT_FMA\000"
  /* 944 */ "LDB\000"
  /* 948 */ "STB\000"
  /* 952 */ "G_FSUB\000"
  /* 959 */ "G_STRICT_FSUB\000"
  /* 973 */ "G_ATOMICRMW_FSUB\000"
  /* 990 */ "G_SUB\000"
  /* 996 */ "G_ATOMICRMW_SUB\000"
  /* 1012 */ "LD_IND_B\000"
  /* 1021 */ "LD_ABS_B\000"
  /* 1030 */ "G_INTRINSIC\000"
  /* 1042 */ "G_FPTRUNC\000"
  /* 1052 */ "G_INTRINSIC_TRUNC\000"
  /* 1070 */ "G_TRUNC\000"
  /* 1078 */ "G_BUILD_VECTOR_TRUNC\000"
  /* 1099 */ "G_DYN_STACKALLOC\000"
  /* 1116 */ "G_FMAD\000"
  /* 1123 */ "G_INDEXED_SEXTLOAD\000"
  /* 1142 */ "G_SEXTLOAD\000"
  /* 1153 */ "G_INDEXED_ZEXTLOAD\000"
  /* 1172 */ "G_ZEXTLOAD\000"
  /* 1183 */ "G_INDEXED_LOAD\000"
  /* 1198 */ "G_LOAD\000"
  /* 1205 */ "G_VECREDUCE_FADD\000"
  /* 1222 */ "G_FADD\000"
  /* 1229 */ "G_VECREDUCE_SEQ_FADD\000"
  /* 1250 */ "G_STRICT_FADD\000"
  /* 1264 */ "G_ATOMICRMW_FADD\000"
  /* 1281 */ "G_VECREDUCE_ADD\000"
  /* 1297 */ "G_ADD\000"
  /* 1303 */ "G_PTR_ADD\000"
  /* 1313 */ "G_ATOMICRMW_ADD\000"
  /* 1329 */ "XFADDD\000"
  /* 1336 */ "XADDD\000"
  /* 1342 */ "LDD\000"
  /* 1346 */ "XFANDD\000"
  /* 1353 */ "XANDD\000"
  /* 1359 */ "CMPXCHGD\000"
  /* 1368 */ "G_ATOMICRMW_NAND\000"
  /* 1385 */ "G_VECREDUCE_AND\000"
  /* 1401 */ "G_AND\000"
  /* 1407 */ "G_ATOMICRMW_AND\000"
  /* 1423 */ "LIFETIME_END\000"
  /* 1436 */ "JCOND\000"
  /* 1442 */ "G_BRCOND\000"
  /* 1451 */ "G_ATOMICRMW_USUB_COND\000"
  /* 1473 */ "G_LLROUND\000"
  /* 1483 */ "G_LROUND\000"
  /* 1492 */ "G_INTRINSIC_ROUND\000"
  /* 1510 */ "G_INTRINSIC_FPTRUNC_ROUND\000"
  /* 1536 */ "LOAD_STACK_GUARD\000"
  /* 1553 */ "XFORD\000"
  /* 1559 */ "XFXORD\000"
  /* 1566 */ "XXORD\000"
  /* 1572 */ "STD\000"
  /* 1576 */ "PSEUDO_PROBE\000"
  /* 1589 */ "G_SSUBE\000"
  /* 1597 */ "G_USUBE\000"
  /* 1605 */ "G_FENCE\000"
  /* 1613 */ "ARITH_FENCE\000"
  /* 1625 */ "REG_SEQUENCE\000"
  /* 1638 */ "G_SADDE\000"
  /* 1646 */ "G_UADDE\000"
  /* 1654 */ "G_GET_FPMODE\000"
  /* 1667 */ "G_RESET_FPMODE\000"
  /* 1682 */ "G_SET_FPMODE\000"
  /* 1695 */ "G_FMINNUM_IEEE\000"
  /* 1710 */ "G_FMAXNUM_IEEE\000"
  /* 1725 */ "G_VSCALE\000"
  /* 1734 */ "G_JUMP_TABLE\000"
  /* 1747 */ "BUNDLE\000"
  /* 1754 */ "G_MEMCPY_INLINE\000"
  /* 1770 */ "RELOC_NONE\000"
  /* 1781 */ "LOCAL_ESCAPE\000"
  /* 1794 */ "G_STACKRESTORE\000"
  /* 1809 */ "G_INDEXED_STORE\000"
  /* 1825 */ "G_STORE\000"
  /* 1833 */ "G_BITREVERSE\000"
  /* 1846 */ "FAKE_USE\000"
  /* 1855 */ "DBG_VALUE\000"
  /* 1865 */ "G_GLOBAL_VALUE\000"
  /* 1880 */ "G_PTRAUTH_GLOBAL_VALUE\000"
  /* 1903 */ "CONVERGENCECTRL_GLUE\000"
  /* 1924 */ "G_STACKSAVE\000"
  /* 1936 */ "G_MEMMOVE\000"
  /* 1946 */ "G_FREEZE\000"
  /* 1955 */ "G_FCANONICALIZE\000"
  /* 1971 */ "G_FMODF\000"
  /* 1979 */ "G_CTLZ_ZERO_UNDEF\000"
  /* 1997 */ "G_CTTZ_ZERO_UNDEF\000"
  /* 2015 */ "INIT_UNDEF\000"
  /* 2026 */ "G_IMPLICIT_DEF\000"
  /* 2041 */ "DBG_INSTR_REF\000"
  /* 2055 */ "G_FNEG\000"
  /* 2062 */ "EXTRACT_SUBREG\000"
  /* 2077 */ "INSERT_SUBREG\000"
  /* 2091 */ "G_SEXT_INREG\000"
  /* 2104 */ "SUBREG_TO_REG\000"
  /* 2118 */ "G_ATOMIC_CMPXCHG\000"
  /* 2135 */ "G_ATOMICRMW_XCHG\000"
  /* 2152 */ "G_GET_ROUNDING\000"
  /* 2167 */ "G_SET_ROUNDING\000"
  /* 2182 */ "G_FLOG\000"
  /* 2189 */ "G_VAARG\000"
  /* 2197 */ "PREALLOCATED_ARG\000"
  /* 2214 */ "G_PREFETCH\000"
  /* 2225 */ "LDH\000"
  /* 2229 */ "G_SMULH\000"
  /* 2237 */ "G_UMULH\000"
  /* 2245 */ "G_FTANH\000"
  /* 2253 */ "G_FSINH\000"
  /* 2261 */ "G_FCOSH\000"
  /* 2269 */ "STH\000"
  /* 2273 */ "LD_IND_H\000"
  /* 2282 */ "LD_ABS_H\000"
  /* 2291 */ "DBG_PHI\000"
  /* 2299 */ "G_FPTOSI\000"
  /* 2308 */ "G_FPTOUI\000"
  /* 2317 */ "G_FPOWI\000"
  /* 2325 */ "COPY_LANEMASK\000"
  /* 2339 */ "G_PTRMASK\000"
  /* 2349 */ "JAL\000"
  /* 2353 */ "GC_LABEL\000"
  /* 2362 */ "DBG_LABEL\000"
  /* 2372 */ "EH_LABEL\000"
  /* 2381 */ "ANNOTATION_LABEL\000"
  /* 2398 */ "ICALL_BRANCH_FUNNEL\000"
  /* 2418 */ "STDREL\000"
  /* 2425 */ "G_FSHL\000"
  /* 2432 */ "G_SHL\000"
  /* 2438 */ "G_FCEIL\000"
  /* 2446 */ "G_SAVGCEIL\000"
  /* 2457 */ "G_UAVGCEIL\000"
  /* 2468 */ "PATCHABLE_TAIL_CALL\000"
  /* 2488 */ "PATCHABLE_TYPED_EVENT_CALL\000"
  /* 2515 */ "PATCHABLE_EVENT_CALL\000"
  /* 2536 */ "FENTRY_CALL\000"
  /* 2548 */ "KILL\000"
  /* 2553 */ "G_CONSTANT_POOL\000"
  /* 2569 */ "JMPL\000"
  /* 2574 */ "G_ROTL\000"
  /* 2581 */ "G_VECREDUCE_FMUL\000"
  /* 2598 */ "G_FMUL\000"
  /* 2605 */ "G_VECREDUCE_SEQ_FMUL\000"
  /* 2626 */ "G_STRICT_FMUL\000"
  /* 2640 */ "G_VECREDUCE_MUL\000"
  /* 2656 */ "G_MUL\000"
  /* 2662 */ "G_FREM\000"
  /* 2669 */ "G_STRICT_FREM\000"
  /* 2683 */ "G_SREM\000"
  /* 2690 */ "G_UREM\000"
  /* 2697 */ "G_SDIVREM\000"
  /* 2707 */ "G_UDIVREM\000"
  /* 2717 */ "INLINEASM\000"
  /* 2727 */ "G_VECREDUCE_FMINIMUM\000"
  /* 2748 */ "G_FMINIMUM\000"
  /* 2759 */ "G_ATOMICRMW_FMINIMUM\000"
  /* 2780 */ "G_VECREDUCE_FMAXIMUM\000"
  /* 2801 */ "G_FMAXIMUM\000"
  /* 2812 */ "G_ATOMICRMW_FMAXIMUM\000"
  /* 2833 */ "G_FMINIMUMNUM\000"
  /* 2847 */ "G_ATOMICRMW_FMINIMUMNUM\000"
  /* 2871 */ "G_FMAXIMUMNUM\000"
  /* 2885 */ "G_ATOMICRMW_FMAXIMUMNUM\000"
  /* 2909 */ "G_FMINNUM\000"
  /* 2919 */ "G_FMAXNUM\000"
  /* 2929 */ "G_FATAN\000"
  /* 2937 */ "G_FTAN\000"
  /* 2944 */ "G_INTRINSIC_ROUNDEVEN\000"
  /* 2966 */ "G_ASSERT_ALIGN\000"
  /* 2981 */ "G_FCOPYSIGN\000"
  /* 2993 */ "G_VECREDUCE_FMIN\000"
  /* 3010 */ "G_ATOMICRMW_FMIN\000"
  /* 3027 */ "G_VECREDUCE_SMIN\000"
  /* 3044 */ "G_SMIN\000"
  /* 3051 */ "G_VECREDUCE_UMIN\000"
  /* 3068 */ "G_UMIN\000"
  /* 3075 */ "G_ATOMICRMW_UMIN\000"
  /* 3092 */ "G_ATOMICRMW_MIN\000"
  /* 3108 */ "G_FASIN\000"
  /* 3116 */ "G_FSIN\000"
  /* 3123 */ "CFI_INSTRUCTION\000"
  /* 3139 */ "ADJCALLSTACKDOWN\000"
  /* 3156 */ "G_SSUBO\000"
  /* 3164 */ "G_USUBO\000"
  /* 3172 */ "G_SADDO\000"
  /* 3180 */ "G_UADDO\000"
  /* 3188 */ "JUMP_TABLE_DEBUG_INFO\000"
  /* 3210 */ "G_SMULO\000"
  /* 3218 */ "G_UMULO\000"
  /* 3226 */ "G_BZERO\000"
  /* 3234 */ "STACKMAP\000"
  /* 3243 */ "G_DEBUGTRAP\000"
  /* 3255 */ "G_UBSANTRAP\000"
  /* 3267 */ "G_TRAP\000"
  /* 3274 */ "G_ATOMICRMW_UDEC_WRAP\000"
  /* 3296 */ "G_ATOMICRMW_UINC_WRAP\000"
  /* 3318 */ "G_BSWAP\000"
  /* 3326 */ "G_SITOFP\000"
  /* 3335 */ "G_UITOFP\000"
  /* 3344 */ "G_FCMP\000"
  /* 3351 */ "G_ICMP\000"
  /* 3358 */ "G_SCMP\000"
  /* 3365 */ "G_UCMP\000"
  /* 3372 */ "JMP\000"
  /* 3376 */ "NOP\000"
  /* 3380 */ "CONVERGENCECTRL_LOOP\000"
  /* 3401 */ "G_CTPOP\000"
  /* 3409 */ "PATCHABLE_OP\000"
  /* 3422 */ "FAULTING_OP\000"
  /* 3434 */ "ADJCALLSTACKUP\000"
  /* 3449 */ "PREALLOCATED_SETUP\000"
  /* 3468 */ "G_FLDEXP\000"
  /* 3477 */ "G_STRICT_FLDEXP\000"
  /* 3493 */ "G_FEXP\000"
  /* 3500 */ "G_FFREXP\000"
  /* 3509 */ "LDDACQ\000"
  /* 3516 */ "G_BR\000"
  /* 3521 */ "INLINEASM_BR\000"
  /* 3534 */ "G_BLOCK_ADDR\000"
  /* 3547 */ "MEMBARRIER\000"
  /* 3558 */ "G_CONSTANT_FOLD_BARRIER\000"
  /* 3582 */ "PATCHABLE_FUNCTION_ENTER\000"
  /* 3607 */ "G_READCYCLECOUNTER\000"
  /* 3626 */ "G_READSTEADYCOUNTER\000"
  /* 3646 */ "G_READ_REGISTER\000"
  /* 3662 */ "G_WRITE_REGISTER\000"
  /* 3679 */ "G_ASHR\000"
  /* 3686 */ "G_FSHR\000"
  /* 3693 */ "G_LSHR\000"
  /* 3700 */ "CONVERGENCECTRL_ANCHOR\000"
  /* 3723 */ "G_FFLOOR\000"
  /* 3732 */ "G_SAVGFLOOR\000"
  /* 3744 */ "G_UAVGFLOOR\000"
  /* 3756 */ "G_EXTRACT_SUBVECTOR\000"
  /* 3776 */ "G_INSERT_SUBVECTOR\000"
  /* 3795 */ "G_BUILD_VECTOR\000"
  /* 3810 */ "G_SHUFFLE_VECTOR\000"
  /* 3827 */ "G_STEP_VECTOR\000"
  /* 3841 */ "G_SPLAT_VECTOR\000"
  /* 3856 */ "G_VECREDUCE_XOR\000"
  /* 3872 */ "G_XOR\000"
  /* 3878 */ "G_ATOMICRMW_XOR\000"
  /* 3894 */ "G_VECREDUCE_OR\000"
  /* 3909 */ "G_OR\000"
  /* 3914 */ "G_ATOMICRMW_OR\000"
  /* 3929 */ "G_ROTR\000"
  /* 3936 */ "G_INTTOPTR\000"
  /* 3947 */ "G_FABS\000"
  /* 3954 */ "G_ABS\000"
  /* 3960 */ "G_ABDS\000"
  /* 3967 */ "G_UNMERGE_VALUES\000"
  /* 3984 */ "G_MERGE_VALUES\000"
  /* 3999 */ "G_CTLS\000"
  /* 4006 */ "G_FACOS\000"
  /* 4014 */ "G_FCOS\000"
  /* 4021 */ "G_FSINCOS\000"
  /* 4031 */ "G_CONCAT_VECTORS\000"
  /* 4048 */ "COPY_TO_REGCLASS\000"
  /* 4065 */ "G_IS_FPCLASS\000"
  /* 4078 */ "G_ATOMIC_CMPXCHG_WITH_SUCCESS\000"
  /* 4108 */ "G_VECTOR_COMPRESS\000"
  /* 4126 */ "G_INTRINSIC_W_SIDE_EFFECTS\000"
  /* 4153 */ "G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS\000"
  /* 4191 */ "G_TRUNC_SSAT_S\000"
  /* 4206 */ "G_SSUBSAT\000"
  /* 4216 */ "G_USUBSAT\000"
  /* 4226 */ "G_SADDSAT\000"
  /* 4236 */ "G_UADDSAT\000"
  /* 4246 */ "G_SSHLSAT\000"
  /* 4256 */ "G_USHLSAT\000"
  /* 4266 */ "G_SMULFIXSAT\000"
  /* 4279 */ "G_UMULFIXSAT\000"
  /* 4292 */ "G_SDIVFIXSAT\000"
  /* 4305 */ "G_UDIVFIXSAT\000"
  /* 4318 */ "G_ATOMICRMW_USUB_SAT\000"
  /* 4339 */ "G_FPTOSI_SAT\000"
  /* 4352 */ "G_FPTOUI_SAT\000"
  /* 4365 */ "G_EXTRACT\000"
  /* 4375 */ "G_SELECT\000"
  /* 4384 */ "G_BRINDIRECT\000"
  /* 4397 */ "PATCHABLE_RET\000"
  /* 4411 */ "G_MEMSET\000"
  /* 4420 */ "CORE_SHIFT\000"
  /* 4431 */ "PATCHABLE_FUNCTION_EXIT\000"
  /* 4455 */ "G_BRJT\000"
  /* 4462 */ "G_EXTRACT_VECTOR_ELT\000"
  /* 4483 */ "G_INSERT_VECTOR_ELT\000"
  /* 4503 */ "G_FCONSTANT\000"
  /* 4515 */ "G_CONSTANT\000"
  /* 4526 */ "G_INTRINSIC_CONVERGENT\000"
  /* 4549 */ "STATEPOINT\000"
  /* 4560 */ "PATCHPOINT\000"
  /* 4571 */ "G_PTRTOINT\000"
  /* 4582 */ "G_FRINT\000"
  /* 4590 */ "G_INTRINSIC_LLRINT\000"
  /* 4609 */ "G_INTRINSIC_LRINT\000"
  /* 4627 */ "G_FNEARBYINT\000"
  /* 4640 */ "G_VASTART\000"
  /* 4650 */ "LIFETIME_START\000"
  /* 4665 */ "G_INVOKE_REGION_START\000"
  /* 4687 */ "G_INSERT\000"
  /* 4696 */ "G_FSQRT\000"
  /* 4704 */ "G_STRICT_FSQRT\000"
  /* 4719 */ "G_BITCAST\000"
  /* 4729 */ "G_ADDRSPACE_CAST\000"
  /* 4746 */ "ADDR_SPACE_CAST\000"
  /* 4762 */ "DBG_VALUE_LIST\000"
  /* 4777 */ "CORE_ST\000"
  /* 4785 */ "G_FPEXT\000"
  /* 4793 */ "G_SEXT\000"
  /* 4800 */ "G_ASSERT_SEXT\000"
  /* 4814 */ "G_ANYEXT\000"
  /* 4823 */ "G_ZEXT\000"
  /* 4830 */ "G_ASSERT_ZEXT\000"
  /* 4844 */ "G_ABDU\000"
  /* 4851 */ "G_TRUNC_SSAT_U\000"
  /* 4866 */ "G_TRUNC_USAT_U\000"
  /* 4881 */ "G_FDIV\000"
  /* 4888 */ "G_STRICT_FDIV\000"
  /* 4902 */ "G_SDIV\000"
  /* 4909 */ "G_UDIV\000"
  /* 4916 */ "G_GET_FPENV\000"
  /* 4928 */ "G_RESET_FPENV\000"
  /* 4942 */ "G_SET_FPENV\000"
  /* 4954 */ "XADDW\000"
  /* 4960 */ "LDW\000"
  /* 4964 */ "G_FPOW\000"
  /* 4971 */ "STW\000"
  /* 4975 */ "LD_IND_W\000"
  /* 4984 */ "LD_ABS_W\000"
  /* 4993 */ "G_VECREDUCE_FMAX\000"
  /* 5010 */ "G_ATOMICRMW_FMAX\000"
  /* 5027 */ "G_VECREDUCE_SMAX\000"
  /* 5044 */ "G_SMAX\000"
  /* 5051 */ "G_VECREDUCE_UMAX\000"
  /* 5068 */ "G_UMAX\000"
  /* 5075 */ "G_ATOMICRMW_UMAX\000"
  /* 5092 */ "G_ATOMICRMW_MAX\000"
  /* 5108 */ "G_FRAME_INDEX\000"
  /* 5122 */ "G_SBFX\000"
  /* 5129 */ "G_UBFX\000"
  /* 5136 */ "G_SMULFIX\000"
  /* 5146 */ "G_UMULFIX\000"
  /* 5156 */ "G_SDIVFIX\000"
  /* 5166 */ "G_UDIVFIX\000"
  /* 5176 */ "JX\000"
  /* 5179 */ "JALX\000"
  /* 5184 */ "LDBSX\000"
  /* 5190 */ "LDHSX\000"
  /* 5196 */ "LDWSX\000"
  /* 5202 */ "G_MEMCPY\000"
  /* 5211 */ "COPY\000"
  /* 5216 */ "CONVERGENCECTRL_ENTRY\000"
  /* 5238 */ "G_CTLZ\000"
  /* 5245 */ "G_CTTZ\000"
  /* 5252 */ "Select_Ri\000"
  /* 5262 */ "SRA_ri\000"
  /* 5269 */ "SUB_ri\000"
  /* 5276 */ "ADD_ri\000"
  /* 5283 */ "AND_ri\000"
  /* 5290 */ "SMOD_ri\000"
  /* 5298 */ "JSGE_ri\000"
  /* 5306 */ "JUGE_ri\000"
  /* 5314 */ "JSLE_ri\000"
  /* 5322 */ "JULE_ri\000"
  /* 5330 */ "JNE_ri\000"
  /* 5337 */ "FI_ri\000"
  /* 5343 */ "SLL_ri\000"
  /* 5350 */ "SRL_ri\000"
  /* 5357 */ "MUL_ri\000"
  /* 5364 */ "JEQ_ri\000"
  /* 5371 */ "XOR_ri\000"
  /* 5378 */ "JSET_ri\000"
  /* 5386 */ "JSGT_ri\000"
  /* 5394 */ "JUGT_ri\000"
  /* 5402 */ "JSLT_ri\000"
  /* 5410 */ "JULT_ri\000"
  /* 5418 */ "SDIV_ri\000"
  /* 5426 */ "MOV_ri\000"
  /* 5433 */ "STB_imm\000"
  /* 5441 */ "STD_imm\000"
  /* 5449 */ "STH_imm\000"
  /* 5457 */ "STW_imm\000"
  /* 5465 */ "LD_pseudo\000"
  /* 5475 */ "SRA_rr\000"
  /* 5482 */ "SUB_rr\000"
  /* 5489 */ "ADD_rr\000"
  /* 5496 */ "AND_rr\000"
  /* 5503 */ "SMOD_rr\000"
  /* 5511 */ "JSGE_rr\000"
  /* 5519 */ "JUGE_rr\000"
  /* 5527 */ "JSLE_rr\000"
  /* 5535 */ "JULE_rr\000"
  /* 5543 */ "JNE_rr\000"
  /* 5550 */ "SLL_rr\000"
  /* 5557 */ "SRL_rr\000"
  /* 5564 */ "MUL_rr\000"
  /* 5571 */ "JEQ_rr\000"
  /* 5578 */ "XOR_rr\000"
  /* 5585 */ "JSET_rr\000"
  /* 5593 */ "JSGT_rr\000"
  /* 5601 */ "JUGT_rr\000"
  /* 5609 */ "JSLT_rr\000"
  /* 5617 */ "JULT_rr\000"
  /* 5625 */ "SDIV_rr\000"
  /* 5633 */ "MOV_rr\000"
  /* 5640 */ "Select\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

extern const unsigned BPFInstrNameIndices[] = {
    2295U, 2717U, 3521U, 3123U, 2372U, 2353U, 2381U, 2548U, 
    2062U, 2077U, 2028U, 2015U, 2104U, 4048U, 1855U, 4762U, 
    2041U, 2291U, 2362U, 1625U, 5211U, 2325U, 1747U, 4650U, 
    1423U, 1576U, 1613U, 3234U, 2536U, 4560U, 1536U, 3449U, 
    2197U, 4549U, 1781U, 3422U, 3409U, 3582U, 4397U, 4431U, 
    2468U, 2515U, 2488U, 2398U, 1846U, 3547U, 3188U, 1770U, 
    5216U, 3700U, 3380U, 1903U, 4800U, 4830U, 2966U, 1297U, 
    990U, 2656U, 4902U, 4909U, 2683U, 2690U, 2697U, 2707U, 
    1401U, 3909U, 3872U, 3960U, 4844U, 3744U, 2457U, 3732U, 
    2446U, 2026U, 2293U, 5108U, 1865U, 1880U, 2553U, 4365U, 
    3967U, 4687U, 3984U, 3795U, 1078U, 4031U, 4571U, 3936U, 
    4719U, 1946U, 3558U, 1510U, 1052U, 1492U, 4609U, 4590U, 
    2944U, 3607U, 3626U, 1198U, 1142U, 1172U, 1183U, 1123U, 
    1153U, 1825U, 1809U, 4078U, 2118U, 2135U, 1313U, 996U, 
    1407U, 1368U, 3914U, 3878U, 5092U, 3092U, 5075U, 3075U, 
    1264U, 973U, 5010U, 3010U, 2812U, 2759U, 2885U, 2847U, 
    3296U, 3274U, 1451U, 4318U, 1605U, 2214U, 1442U, 4384U, 
    4665U, 1030U, 4126U, 4526U, 4153U, 4814U, 1070U, 4191U, 
    4851U, 4866U, 4515U, 4503U, 4640U, 2189U, 4793U, 2091U, 
    4823U, 2432U, 3693U, 3679U, 2425U, 3686U, 3929U, 2574U, 
    3351U, 3344U, 3358U, 3365U, 4375U, 3180U, 1646U, 3164U, 
    1597U, 3172U, 1638U, 3156U, 1589U, 3218U, 3210U, 2237U, 
    2229U, 4236U, 4226U, 4216U, 4206U, 4256U, 4246U, 5136U, 
    5146U, 4266U, 4279U, 5156U, 5166U, 4292U, 4305U, 1222U, 
    952U, 2598U, 925U, 1116U, 4881U, 2662U, 1971U, 4964U, 
    2317U, 3493U, 756U, 9U, 2182U, 739U, 0U, 3468U, 
    3500U, 2055U, 4785U, 1042U, 2299U, 2308U, 3326U, 3335U, 
    4339U, 4352U, 3947U, 2981U, 4065U, 1955U, 2909U, 2919U, 
    1695U, 1710U, 2748U, 2801U, 2833U, 2871U, 4916U, 4942U, 
    4928U, 1654U, 1682U, 1667U, 2152U, 2167U, 1303U, 2339U, 
    3044U, 5044U, 3068U, 5068U, 3954U, 1483U, 1473U, 3516U, 
    4455U, 1725U, 3776U, 3756U, 4483U, 4462U, 3810U, 3841U, 
    3827U, 4108U, 5245U, 1997U, 5238U, 1979U, 3999U, 3401U, 
    3318U, 1833U, 2438U, 4014U, 3116U, 4021U, 2937U, 4006U, 
    3108U, 2929U, 747U, 2261U, 2253U, 2245U, 4696U, 3723U, 
    4582U, 4627U, 4729U, 3534U, 1734U, 1099U, 1924U, 1794U, 
    1250U, 959U, 2626U, 4888U, 2669U, 931U, 4704U, 3477U, 
    3646U, 3662U, 5202U, 1754U, 1936U, 4411U, 3226U, 3267U, 
    3243U, 3255U, 1229U, 2605U, 1205U, 2581U, 4993U, 2993U, 
    2780U, 2727U, 1281U, 2640U, 1385U, 3894U, 3856U, 5027U, 
    3027U, 5051U, 3051U, 5122U, 5129U, 3139U, 3434U, 5337U, 
    784U, 5204U, 5640U, 729U, 826U, 222U, 5252U, 242U, 
    810U, 206U, 4746U, 5276U, 275U, 5489U, 506U, 5283U, 
    285U, 5496U, 516U, 855U, 40U, 774U, 865U, 89U, 
    792U, 1359U, 164U, 30U, 764U, 4420U, 4777U, 5419U, 
    466U, 5626U, 697U, 2349U, 5179U, 1436U, 5364U, 390U, 
    5571U, 621U, 3372U, 2569U, 5330U, 350U, 5543U, 581U, 
    5378U, 410U, 5585U, 641U, 5298U, 306U, 5511U, 537U, 
    5386U, 421U, 5593U, 652U, 5314U, 328U, 5527U, 559U, 
    5402U, 443U, 5609U, 674U, 5306U, 317U, 5519U, 548U, 
    5394U, 432U, 5601U, 663U, 5322U, 339U, 5535U, 570U, 
    5410U, 454U, 5617U, 685U, 5176U, 944U, 18U, 97U, 
    5184U, 1342U, 3509U, 2225U, 50U, 106U, 5190U, 4960U, 
    141U, 115U, 5196U, 1021U, 2282U, 4984U, 1012U, 2273U, 
    4975U, 846U, 5465U, 860U, 45U, 779U, 5291U, 296U, 
    5504U, 527U, 888U, 717U, 873U, 900U, 914U, 800U, 
    5426U, 476U, 5633U, 707U, 5357U, 380U, 5564U, 611U, 
    235U, 839U, 3376U, 5372U, 401U, 5579U, 632U, 4407U, 
    5418U, 465U, 5625U, 696U, 5343U, 360U, 5550U, 591U, 
    5290U, 295U, 5503U, 526U, 5262U, 255U, 5475U, 486U, 
    5350U, 370U, 5557U, 601U, 948U, 24U, 62U, 5433U, 
    1572U, 2418U, 5441U, 2269U, 56U, 71U, 5449U, 4971U, 
    200U, 80U, 5457U, 5269U, 265U, 5482U, 496U, 1336U, 
    4954U, 133U, 1353U, 156U, 1362U, 167U, 1329U, 124U, 
    1346U, 147U, 1553U, 175U, 1559U, 183U, 1561U, 185U, 
    5371U, 400U, 5578U, 631U, 1566U, 192U, 
};

static inline void InitBPFMCInstrInfo(MCInstrInfo *II) {
  II->InitMCInstrInfo(BPFDescs.Insts, BPFInstrNameIndices, BPFInstrNameData, nullptr, nullptr, 526, nullptr, 0);
}


} // namespace llvm

#endif // GET_INSTRINFO_MC_DESC

#ifdef GET_INSTRINFO_HEADER
#undef GET_INSTRINFO_HEADER

namespace llvm {

struct BPFGenInstrInfo : public TargetInstrInfo {
  explicit BPFGenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode = ~0u, unsigned CFDestroyOpcode = ~0u, unsigned CatchRetOpcode = ~0u, unsigned ReturnOpcode = ~0u);
  ~BPFGenInstrInfo() override = default;
};

} // namespace llvm

namespace llvm::BPF {


} // namespace llvm::BPF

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

extern const BPFInstrTable BPFDescs;
extern const unsigned BPFInstrNameIndices[];
extern const char BPFInstrNameData[];
BPFGenInstrInfo::BPFGenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode, unsigned CFDestroyOpcode, unsigned CatchRetOpcode, unsigned ReturnOpcode)
  : TargetInstrInfo(TRI, CFSetupOpcode, CFDestroyOpcode, CatchRetOpcode, ReturnOpcode) {
  InitMCInstrInfo(BPFDescs.Insts, BPFInstrNameIndices, BPFInstrNameData, nullptr, nullptr, 526);
}

} // namespace llvm

#endif // GET_INSTRINFO_CTOR_DTOR

#ifdef GET_INSTRINFO_MC_HELPER_DECLS
#undef GET_INSTRINFO_MC_HELPER_DECLS

namespace llvm {

class MCInst;
class FeatureBitset;

namespace BPF_MC {

void verifyInstructionPredicates(unsigned Opcode, const FeatureBitset &Features);

} // namespace BPF_MC

} // namespace llvm

#endif // GET_INSTRINFO_MC_HELPER_DECLS

#ifdef GET_INSTRINFO_MC_HELPERS
#undef GET_INSTRINFO_MC_HELPERS

namespace llvm::BPF_MC {


} // namespace llvm::BPF_MC

#endif // GET_INSTRINFO_MC_HELPERS

#if (defined(ENABLE_INSTR_PREDICATE_VERIFIER) && !defined(NDEBUG)) ||\
    defined(GET_AVAILABLE_OPCODE_CHECKER)
#define GET_COMPUTE_FEATURES
#endif
#ifdef GET_COMPUTE_FEATURES
#undef GET_COMPUTE_FEATURES

namespace llvm::BPF_MC {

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
    CEFBS_None, // ADJCALLSTACKDOWN
    CEFBS_None, // ADJCALLSTACKUP
    CEFBS_None, // FI_ri
    CEFBS_None, // LDIMM64
    CEFBS_None, // MEMCPY
    CEFBS_None, // Select
    CEFBS_None, // Select_32
    CEFBS_None, // Select_32_64
    CEFBS_None, // Select_64_32
    CEFBS_None, // Select_Ri
    CEFBS_None, // Select_Ri_32
    CEFBS_None, // Select_Ri_32_64
    CEFBS_None, // Select_Ri_64_32
    CEFBS_None, // ADDR_SPACE_CAST
    CEFBS_None, // ADD_ri
    CEFBS_None, // ADD_ri_32
    CEFBS_None, // ADD_rr
    CEFBS_None, // ADD_rr_32
    CEFBS_None, // AND_ri
    CEFBS_None, // AND_ri_32
    CEFBS_None, // AND_rr
    CEFBS_None, // AND_rr_32
    CEFBS_None, // BE16
    CEFBS_None, // BE32
    CEFBS_None, // BE64
    CEFBS_None, // BSWAP16
    CEFBS_None, // BSWAP32
    CEFBS_None, // BSWAP64
    CEFBS_None, // CMPXCHGD
    CEFBS_None, // CMPXCHGW32
    CEFBS_None, // CORE_LD32
    CEFBS_None, // CORE_LD64
    CEFBS_None, // CORE_SHIFT
    CEFBS_None, // CORE_ST
    CEFBS_None, // DIV_ri
    CEFBS_None, // DIV_ri_32
    CEFBS_None, // DIV_rr
    CEFBS_None, // DIV_rr_32
    CEFBS_None, // JAL
    CEFBS_None, // JALX
    CEFBS_None, // JCOND
    CEFBS_None, // JEQ_ri
    CEFBS_None, // JEQ_ri_32
    CEFBS_None, // JEQ_rr
    CEFBS_None, // JEQ_rr_32
    CEFBS_None, // JMP
    CEFBS_None, // JMPL
    CEFBS_None, // JNE_ri
    CEFBS_None, // JNE_ri_32
    CEFBS_None, // JNE_rr
    CEFBS_None, // JNE_rr_32
    CEFBS_None, // JSET_ri
    CEFBS_None, // JSET_ri_32
    CEFBS_None, // JSET_rr
    CEFBS_None, // JSET_rr_32
    CEFBS_None, // JSGE_ri
    CEFBS_None, // JSGE_ri_32
    CEFBS_None, // JSGE_rr
    CEFBS_None, // JSGE_rr_32
    CEFBS_None, // JSGT_ri
    CEFBS_None, // JSGT_ri_32
    CEFBS_None, // JSGT_rr
    CEFBS_None, // JSGT_rr_32
    CEFBS_None, // JSLE_ri
    CEFBS_None, // JSLE_ri_32
    CEFBS_None, // JSLE_rr
    CEFBS_None, // JSLE_rr_32
    CEFBS_None, // JSLT_ri
    CEFBS_None, // JSLT_ri_32
    CEFBS_None, // JSLT_rr
    CEFBS_None, // JSLT_rr_32
    CEFBS_None, // JUGE_ri
    CEFBS_None, // JUGE_ri_32
    CEFBS_None, // JUGE_rr
    CEFBS_None, // JUGE_rr_32
    CEFBS_None, // JUGT_ri
    CEFBS_None, // JUGT_ri_32
    CEFBS_None, // JUGT_rr
    CEFBS_None, // JUGT_rr_32
    CEFBS_None, // JULE_ri
    CEFBS_None, // JULE_ri_32
    CEFBS_None, // JULE_rr
    CEFBS_None, // JULE_rr_32
    CEFBS_None, // JULT_ri
    CEFBS_None, // JULT_ri_32
    CEFBS_None, // JULT_rr
    CEFBS_None, // JULT_rr_32
    CEFBS_None, // JX
    CEFBS_None, // LDB
    CEFBS_None, // LDB32
    CEFBS_None, // LDBACQ32
    CEFBS_None, // LDBSX
    CEFBS_None, // LDD
    CEFBS_None, // LDDACQ
    CEFBS_None, // LDH
    CEFBS_None, // LDH32
    CEFBS_None, // LDHACQ32
    CEFBS_None, // LDHSX
    CEFBS_None, // LDW
    CEFBS_None, // LDW32
    CEFBS_None, // LDWACQ32
    CEFBS_None, // LDWSX
    CEFBS_None, // LD_ABS_B
    CEFBS_None, // LD_ABS_H
    CEFBS_None, // LD_ABS_W
    CEFBS_None, // LD_IND_B
    CEFBS_None, // LD_IND_H
    CEFBS_None, // LD_IND_W
    CEFBS_None, // LD_imm64
    CEFBS_None, // LD_pseudo
    CEFBS_None, // LE16
    CEFBS_None, // LE32
    CEFBS_None, // LE64
    CEFBS_None, // MOD_ri
    CEFBS_None, // MOD_ri_32
    CEFBS_None, // MOD_rr
    CEFBS_None, // MOD_rr_32
    CEFBS_None, // MOVSX_rr_16
    CEFBS_None, // MOVSX_rr_32
    CEFBS_None, // MOVSX_rr_32_16
    CEFBS_None, // MOVSX_rr_32_8
    CEFBS_None, // MOVSX_rr_8
    CEFBS_None, // MOV_32_64
    CEFBS_None, // MOV_ri
    CEFBS_None, // MOV_ri_32
    CEFBS_None, // MOV_rr
    CEFBS_None, // MOV_rr_32
    CEFBS_None, // MUL_ri
    CEFBS_None, // MUL_ri_32
    CEFBS_None, // MUL_rr
    CEFBS_None, // MUL_rr_32
    CEFBS_None, // NEG_32
    CEFBS_None, // NEG_64
    CEFBS_None, // NOP
    CEFBS_None, // OR_ri
    CEFBS_None, // OR_ri_32
    CEFBS_None, // OR_rr
    CEFBS_None, // OR_rr_32
    CEFBS_None, // RET
    CEFBS_None, // SDIV_ri
    CEFBS_None, // SDIV_ri_32
    CEFBS_None, // SDIV_rr
    CEFBS_None, // SDIV_rr_32
    CEFBS_None, // SLL_ri
    CEFBS_None, // SLL_ri_32
    CEFBS_None, // SLL_rr
    CEFBS_None, // SLL_rr_32
    CEFBS_None, // SMOD_ri
    CEFBS_None, // SMOD_ri_32
    CEFBS_None, // SMOD_rr
    CEFBS_None, // SMOD_rr_32
    CEFBS_None, // SRA_ri
    CEFBS_None, // SRA_ri_32
    CEFBS_None, // SRA_rr
    CEFBS_None, // SRA_rr_32
    CEFBS_None, // SRL_ri
    CEFBS_None, // SRL_ri_32
    CEFBS_None, // SRL_rr
    CEFBS_None, // SRL_rr_32
    CEFBS_None, // STB
    CEFBS_None, // STB32
    CEFBS_None, // STBREL32
    CEFBS_None, // STB_imm
    CEFBS_None, // STD
    CEFBS_None, // STDREL
    CEFBS_None, // STD_imm
    CEFBS_None, // STH
    CEFBS_None, // STH32
    CEFBS_None, // STHREL32
    CEFBS_None, // STH_imm
    CEFBS_None, // STW
    CEFBS_None, // STW32
    CEFBS_None, // STWREL32
    CEFBS_None, // STW_imm
    CEFBS_None, // SUB_ri
    CEFBS_None, // SUB_ri_32
    CEFBS_None, // SUB_rr
    CEFBS_None, // SUB_rr_32
    CEFBS_None, // XADDD
    CEFBS_None, // XADDW
    CEFBS_None, // XADDW32
    CEFBS_None, // XANDD
    CEFBS_None, // XANDW32
    CEFBS_None, // XCHGD
    CEFBS_None, // XCHGW32
    CEFBS_None, // XFADDD
    CEFBS_None, // XFADDW32
    CEFBS_None, // XFANDD
    CEFBS_None, // XFANDW32
    CEFBS_None, // XFORD
    CEFBS_None, // XFORW32
    CEFBS_None, // XFXORD
    CEFBS_None, // XFXORW32
    CEFBS_None, // XORD
    CEFBS_None, // XORW32
    CEFBS_None, // XOR_ri
    CEFBS_None, // XOR_ri_32
    CEFBS_None, // XOR_rr
    CEFBS_None, // XOR_rr_32
    CEFBS_None, // XXORD
    CEFBS_None, // XXORW32
  };

  assert(Opcode < 526);
  return FeatureBitsets[RequiredFeaturesRefs[Opcode]];
}


} // namespace llvm::BPF_MC

#endif // GET_COMPUTE_FEATURES

#ifdef GET_AVAILABLE_OPCODE_CHECKER
#undef GET_AVAILABLE_OPCODE_CHECKER

namespace llvm::BPF_MC {

bool isOpcodeAvailable(unsigned Opcode, const FeatureBitset &Features) {
  FeatureBitset AvailableFeatures = computeAvailableFeatures(Features);
  FeatureBitset RequiredFeatures = computeRequiredFeatures(Opcode);
  FeatureBitset MissingFeatures =
      (AvailableFeatures & RequiredFeatures) ^
      RequiredFeatures;
  return !MissingFeatures.any();
}

} // namespace llvm::BPF_MC

#endif // GET_AVAILABLE_OPCODE_CHECKER

#ifdef ENABLE_INSTR_PREDICATE_VERIFIER
#undef ENABLE_INSTR_PREDICATE_VERIFIER

#include <sstream>

namespace llvm::BPF_MC {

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
    Msg << "Attempting to emit " << &BPFInstrNameData[BPFInstrNameIndices[Opcode]]
        << " instruction but the ";
    for (unsigned i = 0, e = MissingFeatures.size(); i != e; ++i)
      if (MissingFeatures.test(i))
        Msg << SubtargetFeatureNames[i] << " ";
    Msg << "predicate(s) are not met";
    report_fatal_error(Msg.str().c_str());
  }
#endif // NDEBUG
}

} // namespace llvm::BPF_MC

#endif // ENABLE_INSTR_PREDICATE_VERIFIER

