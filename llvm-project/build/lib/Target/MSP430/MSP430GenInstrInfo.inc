/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Instruction Enum Values and Descriptors                             *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_INSTRINFO_ENUM
#undef GET_INSTRINFO_ENUM

namespace llvm::MSP430 {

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
    ADD16mc                               = 325, // MSP430InstrInfo.td:499
    ADD16mi                               = 326, // MSP430InstrInfo.td:505
    ADD16mm                               = 327, // MSP430InstrInfo.td:512
    ADD16mn                               = 328, // MSP430InstrInfo.td:518
    ADD16mp                               = 329, // MSP430InstrInfo.td:522
    ADD16mr                               = 330, // MSP430InstrInfo.td:493
    ADD16rc                               = 331, // MSP430InstrInfo.td:480
    ADD16ri                               = 332, // MSP430InstrInfo.td:486
    ADD16rm                               = 333, // MSP430InstrInfo.td:462
    ADD16rn                               = 334, // MSP430InstrInfo.td:467
    ADD16rp                               = 335, // MSP430InstrInfo.td:474
    ADD16rr                               = 336, // MSP430InstrInfo.td:455
    ADD8mc                                = 337, // MSP430InstrInfo.td:496
    ADD8mi                                = 338, // MSP430InstrInfo.td:502
    ADD8mm                                = 339, // MSP430InstrInfo.td:508
    ADD8mn                                = 340, // MSP430InstrInfo.td:516
    ADD8mp                                = 341, // MSP430InstrInfo.td:520
    ADD8mr                                = 342, // MSP430InstrInfo.td:490
    ADD8rc                                = 343, // MSP430InstrInfo.td:477
    ADD8ri                                = 344, // MSP430InstrInfo.td:483
    ADD8rm                                = 345, // MSP430InstrInfo.td:459
    ADD8rn                                = 346, // MSP430InstrInfo.td:465
    ADD8rp                                = 347, // MSP430InstrInfo.td:472
    ADD8rr                                = 348, // MSP430InstrInfo.td:452
    ADDC16mc                              = 349, // MSP430InstrInfo.td:499
    ADDC16mi                              = 350, // MSP430InstrInfo.td:505
    ADDC16mm                              = 351, // MSP430InstrInfo.td:512
    ADDC16mn                              = 352, // MSP430InstrInfo.td:518
    ADDC16mp                              = 353, // MSP430InstrInfo.td:522
    ADDC16mr                              = 354, // MSP430InstrInfo.td:493
    ADDC16rc                              = 355, // MSP430InstrInfo.td:480
    ADDC16ri                              = 356, // MSP430InstrInfo.td:486
    ADDC16rm                              = 357, // MSP430InstrInfo.td:462
    ADDC16rn                              = 358, // MSP430InstrInfo.td:467
    ADDC16rp                              = 359, // MSP430InstrInfo.td:474
    ADDC16rr                              = 360, // MSP430InstrInfo.td:455
    ADDC8mc                               = 361, // MSP430InstrInfo.td:496
    ADDC8mi                               = 362, // MSP430InstrInfo.td:502
    ADDC8mm                               = 363, // MSP430InstrInfo.td:508
    ADDC8mn                               = 364, // MSP430InstrInfo.td:516
    ADDC8mp                               = 365, // MSP430InstrInfo.td:520
    ADDC8mr                               = 366, // MSP430InstrInfo.td:490
    ADDC8rc                               = 367, // MSP430InstrInfo.td:477
    ADDC8ri                               = 368, // MSP430InstrInfo.td:483
    ADDC8rm                               = 369, // MSP430InstrInfo.td:459
    ADDC8rn                               = 370, // MSP430InstrInfo.td:465
    ADDC8rp                               = 371, // MSP430InstrInfo.td:472
    ADDC8rr                               = 372, // MSP430InstrInfo.td:452
    ADDframe                              = 373, // MSP430InstrInfo.td:183
    ADJCALLSTACKDOWN                      = 374, // MSP430InstrInfo.td:174
    ADJCALLSTACKUP                        = 375, // MSP430InstrInfo.td:177
    AND16mc                               = 376, // MSP430InstrInfo.td:499
    AND16mi                               = 377, // MSP430InstrInfo.td:505
    AND16mm                               = 378, // MSP430InstrInfo.td:512
    AND16mn                               = 379, // MSP430InstrInfo.td:518
    AND16mp                               = 380, // MSP430InstrInfo.td:522
    AND16mr                               = 381, // MSP430InstrInfo.td:493
    AND16rc                               = 382, // MSP430InstrInfo.td:480
    AND16ri                               = 383, // MSP430InstrInfo.td:486
    AND16rm                               = 384, // MSP430InstrInfo.td:462
    AND16rn                               = 385, // MSP430InstrInfo.td:467
    AND16rp                               = 386, // MSP430InstrInfo.td:474
    AND16rr                               = 387, // MSP430InstrInfo.td:455
    AND8mc                                = 388, // MSP430InstrInfo.td:496
    AND8mi                                = 389, // MSP430InstrInfo.td:502
    AND8mm                                = 390, // MSP430InstrInfo.td:508
    AND8mn                                = 391, // MSP430InstrInfo.td:516
    AND8mp                                = 392, // MSP430InstrInfo.td:520
    AND8mr                                = 393, // MSP430InstrInfo.td:490
    AND8rc                                = 394, // MSP430InstrInfo.td:477
    AND8ri                                = 395, // MSP430InstrInfo.td:483
    AND8rm                                = 396, // MSP430InstrInfo.td:459
    AND8rn                                = 397, // MSP430InstrInfo.td:465
    AND8rp                                = 398, // MSP430InstrInfo.td:472
    AND8rr                                = 399, // MSP430InstrInfo.td:452
    BIC16mc                               = 400, // MSP430InstrInfo.td:499
    BIC16mi                               = 401, // MSP430InstrInfo.td:505
    BIC16mm                               = 402, // MSP430InstrInfo.td:512
    BIC16mn                               = 403, // MSP430InstrInfo.td:518
    BIC16mp                               = 404, // MSP430InstrInfo.td:522
    BIC16mr                               = 405, // MSP430InstrInfo.td:493
    BIC16rc                               = 406, // MSP430InstrInfo.td:480
    BIC16ri                               = 407, // MSP430InstrInfo.td:486
    BIC16rm                               = 408, // MSP430InstrInfo.td:462
    BIC16rn                               = 409, // MSP430InstrInfo.td:467
    BIC16rp                               = 410, // MSP430InstrInfo.td:474
    BIC16rr                               = 411, // MSP430InstrInfo.td:455
    BIC8mc                                = 412, // MSP430InstrInfo.td:496
    BIC8mi                                = 413, // MSP430InstrInfo.td:502
    BIC8mm                                = 414, // MSP430InstrInfo.td:508
    BIC8mn                                = 415, // MSP430InstrInfo.td:516
    BIC8mp                                = 416, // MSP430InstrInfo.td:520
    BIC8mr                                = 417, // MSP430InstrInfo.td:490
    BIC8rc                                = 418, // MSP430InstrInfo.td:477
    BIC8ri                                = 419, // MSP430InstrInfo.td:483
    BIC8rm                                = 420, // MSP430InstrInfo.td:459
    BIC8rn                                = 421, // MSP430InstrInfo.td:465
    BIC8rp                                = 422, // MSP430InstrInfo.td:472
    BIC8rr                                = 423, // MSP430InstrInfo.td:452
    BIS16mc                               = 424, // MSP430InstrInfo.td:499
    BIS16mi                               = 425, // MSP430InstrInfo.td:505
    BIS16mm                               = 426, // MSP430InstrInfo.td:512
    BIS16mn                               = 427, // MSP430InstrInfo.td:518
    BIS16mp                               = 428, // MSP430InstrInfo.td:522
    BIS16mr                               = 429, // MSP430InstrInfo.td:493
    BIS16rc                               = 430, // MSP430InstrInfo.td:480
    BIS16ri                               = 431, // MSP430InstrInfo.td:486
    BIS16rm                               = 432, // MSP430InstrInfo.td:462
    BIS16rn                               = 433, // MSP430InstrInfo.td:467
    BIS16rp                               = 434, // MSP430InstrInfo.td:474
    BIS16rr                               = 435, // MSP430InstrInfo.td:455
    BIS8mc                                = 436, // MSP430InstrInfo.td:496
    BIS8mi                                = 437, // MSP430InstrInfo.td:502
    BIS8mm                                = 438, // MSP430InstrInfo.td:508
    BIS8mn                                = 439, // MSP430InstrInfo.td:516
    BIS8mp                                = 440, // MSP430InstrInfo.td:520
    BIS8mr                                = 441, // MSP430InstrInfo.td:490
    BIS8rc                                = 442, // MSP430InstrInfo.td:477
    BIS8ri                                = 443, // MSP430InstrInfo.td:483
    BIS8rm                                = 444, // MSP430InstrInfo.td:459
    BIS8rn                                = 445, // MSP430InstrInfo.td:465
    BIS8rp                                = 446, // MSP430InstrInfo.td:472
    BIS8rr                                = 447, // MSP430InstrInfo.td:452
    BIT16mc                               = 448, // MSP430InstrInfo.td:861
    BIT16mi                               = 449, // MSP430InstrInfo.td:870
    BIT16mm                               = 450, // MSP430InstrInfo.td:881
    BIT16mn                               = 451, // MSP430InstrInfo.td:889
    BIT16mp                               = 452, // MSP430InstrInfo.td:894
    BIT16mr                               = 453, // MSP430InstrInfo.td:852
    BIT16rc                               = 454, // MSP430InstrInfo.td:815
    BIT16ri                               = 455, // MSP430InstrInfo.td:824
    BIT16rm                               = 456, // MSP430InstrInfo.td:833
    BIT16rn                               = 457, // MSP430InstrInfo.td:840
    BIT16rp                               = 458, // MSP430InstrInfo.td:845
    BIT16rr                               = 459, // MSP430InstrInfo.td:806
    BIT8mc                                = 460, // MSP430InstrInfo.td:857
    BIT8mi                                = 461, // MSP430InstrInfo.td:866
    BIT8mm                                = 462, // MSP430InstrInfo.td:875
    BIT8mn                                = 463, // MSP430InstrInfo.td:887
    BIT8mp                                = 464, // MSP430InstrInfo.td:892
    BIT8mr                                = 465, // MSP430InstrInfo.td:848
    BIT8rc                                = 466, // MSP430InstrInfo.td:811
    BIT8ri                                = 467, // MSP430InstrInfo.td:820
    BIT8rm                                = 468, // MSP430InstrInfo.td:829
    BIT8rn                                = 469, // MSP430InstrInfo.td:838
    BIT8rp                                = 470, // MSP430InstrInfo.td:843
    BIT8rr                                = 471, // MSP430InstrInfo.td:802
    Bi                                    = 472, // MSP430InstrInfo.td:255
    Bm                                    = 473, // MSP430InstrInfo.td:261
    Br                                    = 474, // MSP430InstrInfo.td:258
    CALLi                                 = 475, // MSP430InstrInfo.td:284
    CALLm                                 = 476, // MSP430InstrInfo.td:290
    CALLn                                 = 477, // MSP430InstrInfo.td:293
    CALLp                                 = 478, // MSP430InstrInfo.td:294
    CALLr                                 = 479, // MSP430InstrInfo.td:287
    CMP16mc                               = 480, // MSP430InstrInfo.td:738
    CMP16mi                               = 481, // MSP430InstrInfo.td:748
    CMP16mm                               = 482, // MSP430InstrInfo.td:785
    CMP16mn                               = 483, // MSP430InstrInfo.td:791
    CMP16mp                               = 484, // MSP430InstrInfo.td:796
    CMP16mr                               = 485, // MSP430InstrInfo.td:777
    CMP16rc                               = 486, // MSP430InstrInfo.td:720
    CMP16ri                               = 487, // MSP430InstrInfo.td:729
    CMP16rm                               = 488, // MSP430InstrInfo.td:758
    CMP16rn                               = 489, // MSP430InstrInfo.td:765
    CMP16rp                               = 490, // MSP430InstrInfo.td:770
    CMP16rr                               = 491, // MSP430InstrInfo.td:711
    CMP8mc                                = 492, // MSP430InstrInfo.td:734
    CMP8mi                                = 493, // MSP430InstrInfo.td:743
    CMP8mm                                = 494, // MSP430InstrInfo.td:781
    CMP8mn                                = 495, // MSP430InstrInfo.td:789
    CMP8mp                                = 496, // MSP430InstrInfo.td:794
    CMP8mr                                = 497, // MSP430InstrInfo.td:773
    CMP8rc                                = 498, // MSP430InstrInfo.td:716
    CMP8ri                                = 499, // MSP430InstrInfo.td:725
    CMP8rm                                = 500, // MSP430InstrInfo.td:754
    CMP8rn                                = 501, // MSP430InstrInfo.td:763
    CMP8rp                                = 502, // MSP430InstrInfo.td:768
    CMP8rr                                = 503, // MSP430InstrInfo.td:707
    DADD16mc                              = 504, // MSP430InstrInfo.td:499
    DADD16mi                              = 505, // MSP430InstrInfo.td:505
    DADD16mm                              = 506, // MSP430InstrInfo.td:512
    DADD16mn                              = 507, // MSP430InstrInfo.td:518
    DADD16mp                              = 508, // MSP430InstrInfo.td:522
    DADD16mr                              = 509, // MSP430InstrInfo.td:493
    DADD16rc                              = 510, // MSP430InstrInfo.td:480
    DADD16ri                              = 511, // MSP430InstrInfo.td:486
    DADD16rm                              = 512, // MSP430InstrInfo.td:462
    DADD16rn                              = 513, // MSP430InstrInfo.td:467
    DADD16rp                              = 514, // MSP430InstrInfo.td:474
    DADD16rr                              = 515, // MSP430InstrInfo.td:455
    DADD8mc                               = 516, // MSP430InstrInfo.td:496
    DADD8mi                               = 517, // MSP430InstrInfo.td:502
    DADD8mm                               = 518, // MSP430InstrInfo.td:508
    DADD8mn                               = 519, // MSP430InstrInfo.td:516
    DADD8mp                               = 520, // MSP430InstrInfo.td:520
    DADD8mr                               = 521, // MSP430InstrInfo.td:490
    DADD8rc                               = 522, // MSP430InstrInfo.td:477
    DADD8ri                               = 523, // MSP430InstrInfo.td:483
    DADD8rm                               = 524, // MSP430InstrInfo.td:459
    DADD8rn                               = 525, // MSP430InstrInfo.td:465
    DADD8rp                               = 526, // MSP430InstrInfo.td:472
    DADD8rr                               = 527, // MSP430InstrInfo.td:452
    JCC                                   = 528, // MSP430InstrInfo.td:269
    JMP                                   = 529, // MSP430InstrInfo.td:248
    MOV16mc                               = 530, // MSP430InstrInfo.td:407
    MOV16mi                               = 531, // MSP430InstrInfo.td:416
    MOV16mm                               = 532, // MSP430InstrInfo.td:434
    MOV16mn                               = 533, // MSP430InstrInfo.td:441
    MOV16mr                               = 534, // MSP430InstrInfo.td:425
    MOV16rc                               = 535, // MSP430InstrInfo.td:335
    MOV16ri                               = 536, // MSP430InstrInfo.td:343
    MOV16rm                               = 537, // MSP430InstrInfo.td:354
    MOV16rn                               = 538, // MSP430InstrInfo.td:362
    MOV16rp                               = 539, // MSP430InstrInfo.td:383
    MOV16rr                               = 540, // MSP430InstrInfo.td:324
    MOV8mc                                = 541, // MSP430InstrInfo.td:403
    MOV8mi                                = 542, // MSP430InstrInfo.td:412
    MOV8mm                                = 543, // MSP430InstrInfo.td:430
    MOV8mn                                = 544, // MSP430InstrInfo.td:439
    MOV8mr                                = 545, // MSP430InstrInfo.td:421
    MOV8rc                                = 546, // MSP430InstrInfo.td:331
    MOV8ri                                = 547, // MSP430InstrInfo.td:339
    MOV8rm                                = 548, // MSP430InstrInfo.td:350
    MOV8rn                                = 549, // MSP430InstrInfo.td:358
    MOV8rp                                = 550, // MSP430InstrInfo.td:380
    MOV8rr                                = 551, // MSP430InstrInfo.td:320
    MOVZX16rm8                            = 552, // MSP430InstrInfo.td:373
    MOVZX16rr8                            = 553, // MSP430InstrInfo.td:369
    POP16r                                = 554, // MSP430InstrInfo.td:302
    PUSH16c                               = 555, // MSP430InstrInfo.td:311
    PUSH16i                               = 556, // MSP430InstrInfo.td:312
    PUSH16r                               = 557, // MSP430InstrInfo.td:310
    PUSH8r                                = 558, // MSP430InstrInfo.td:309
    RET                                   = 559, // MSP430InstrInfo.td:229
    RETI                                  = 560, // MSP430InstrInfo.td:235
    RRA16m                                = 561, // MSP430InstrInfo.td:661
    RRA16n                                = 562, // MSP430InstrInfo.td:667
    RRA16p                                = 563, // MSP430InstrInfo.td:669
    RRA16r                                = 564, // MSP430InstrInfo.td:619
    RRA8m                                 = 565, // MSP430InstrInfo.td:657
    RRA8n                                 = 566, // MSP430InstrInfo.td:666
    RRA8p                                 = 567, // MSP430InstrInfo.td:668
    RRA8r                                 = 568, // MSP430InstrInfo.td:615
    RRC16m                                = 569, // MSP430InstrInfo.td:676
    RRC16n                                = 570, // MSP430InstrInfo.td:682
    RRC16p                                = 571, // MSP430InstrInfo.td:684
    RRC16r                                = 572, // MSP430InstrInfo.td:629
    RRC8m                                 = 573, // MSP430InstrInfo.td:672
    RRC8n                                 = 574, // MSP430InstrInfo.td:681
    RRC8p                                 = 575, // MSP430InstrInfo.td:683
    RRC8r                                 = 576, // MSP430InstrInfo.td:625
    Rrcl16                                = 577, // MSP430InstrInfo.td:219
    Rrcl8                                 = 578, // MSP430InstrInfo.td:217
    SEXT16m                               = 579, // MSP430InstrInfo.td:688
    SEXT16n                               = 580, // MSP430InstrInfo.td:693
    SEXT16p                               = 581, // MSP430InstrInfo.td:694
    SEXT16r                               = 582, // MSP430InstrInfo.td:635
    SUB16mc                               = 583, // MSP430InstrInfo.td:499
    SUB16mi                               = 584, // MSP430InstrInfo.td:505
    SUB16mm                               = 585, // MSP430InstrInfo.td:512
    SUB16mn                               = 586, // MSP430InstrInfo.td:518
    SUB16mp                               = 587, // MSP430InstrInfo.td:522
    SUB16mr                               = 588, // MSP430InstrInfo.td:493
    SUB16rc                               = 589, // MSP430InstrInfo.td:480
    SUB16ri                               = 590, // MSP430InstrInfo.td:486
    SUB16rm                               = 591, // MSP430InstrInfo.td:462
    SUB16rn                               = 592, // MSP430InstrInfo.td:467
    SUB16rp                               = 593, // MSP430InstrInfo.td:474
    SUB16rr                               = 594, // MSP430InstrInfo.td:455
    SUB8mc                                = 595, // MSP430InstrInfo.td:496
    SUB8mi                                = 596, // MSP430InstrInfo.td:502
    SUB8mm                                = 597, // MSP430InstrInfo.td:508
    SUB8mn                                = 598, // MSP430InstrInfo.td:516
    SUB8mp                                = 599, // MSP430InstrInfo.td:520
    SUB8mr                                = 600, // MSP430InstrInfo.td:490
    SUB8rc                                = 601, // MSP430InstrInfo.td:477
    SUB8ri                                = 602, // MSP430InstrInfo.td:483
    SUB8rm                                = 603, // MSP430InstrInfo.td:459
    SUB8rn                                = 604, // MSP430InstrInfo.td:465
    SUB8rp                                = 605, // MSP430InstrInfo.td:472
    SUB8rr                                = 606, // MSP430InstrInfo.td:452
    SUBC16mc                              = 607, // MSP430InstrInfo.td:499
    SUBC16mi                              = 608, // MSP430InstrInfo.td:505
    SUBC16mm                              = 609, // MSP430InstrInfo.td:512
    SUBC16mn                              = 610, // MSP430InstrInfo.td:518
    SUBC16mp                              = 611, // MSP430InstrInfo.td:522
    SUBC16mr                              = 612, // MSP430InstrInfo.td:493
    SUBC16rc                              = 613, // MSP430InstrInfo.td:480
    SUBC16ri                              = 614, // MSP430InstrInfo.td:486
    SUBC16rm                              = 615, // MSP430InstrInfo.td:462
    SUBC16rn                              = 616, // MSP430InstrInfo.td:467
    SUBC16rp                              = 617, // MSP430InstrInfo.td:474
    SUBC16rr                              = 618, // MSP430InstrInfo.td:455
    SUBC8mc                               = 619, // MSP430InstrInfo.td:496
    SUBC8mi                               = 620, // MSP430InstrInfo.td:502
    SUBC8mm                               = 621, // MSP430InstrInfo.td:508
    SUBC8mn                               = 622, // MSP430InstrInfo.td:516
    SUBC8mp                               = 623, // MSP430InstrInfo.td:520
    SUBC8mr                               = 624, // MSP430InstrInfo.td:490
    SUBC8rc                               = 625, // MSP430InstrInfo.td:477
    SUBC8ri                               = 626, // MSP430InstrInfo.td:483
    SUBC8rm                               = 627, // MSP430InstrInfo.td:459
    SUBC8rn                               = 628, // MSP430InstrInfo.td:465
    SUBC8rp                               = 629, // MSP430InstrInfo.td:472
    SUBC8rr                               = 630, // MSP430InstrInfo.td:452
    SWPB16m                               = 631, // MSP430InstrInfo.td:698
    SWPB16n                               = 632, // MSP430InstrInfo.td:702
    SWPB16p                               = 633, // MSP430InstrInfo.td:703
    SWPB16r                               = 634, // MSP430InstrInfo.td:648
    Select16                              = 635, // MSP430InstrInfo.td:193
    Select8                               = 636, // MSP430InstrInfo.td:189
    Shl16                                 = 637, // MSP430InstrInfo.td:202
    Shl8                                  = 638, // MSP430InstrInfo.td:199
    Sra16                                 = 639, // MSP430InstrInfo.td:208
    Sra8                                  = 640, // MSP430InstrInfo.td:205
    Srl16                                 = 641, // MSP430InstrInfo.td:214
    Srl8                                  = 642, // MSP430InstrInfo.td:211
    XOR16mc                               = 643, // MSP430InstrInfo.td:499
    XOR16mi                               = 644, // MSP430InstrInfo.td:505
    XOR16mm                               = 645, // MSP430InstrInfo.td:512
    XOR16mn                               = 646, // MSP430InstrInfo.td:518
    XOR16mp                               = 647, // MSP430InstrInfo.td:522
    XOR16mr                               = 648, // MSP430InstrInfo.td:493
    XOR16rc                               = 649, // MSP430InstrInfo.td:480
    XOR16ri                               = 650, // MSP430InstrInfo.td:486
    XOR16rm                               = 651, // MSP430InstrInfo.td:462
    XOR16rn                               = 652, // MSP430InstrInfo.td:467
    XOR16rp                               = 653, // MSP430InstrInfo.td:474
    XOR16rr                               = 654, // MSP430InstrInfo.td:455
    XOR8mc                                = 655, // MSP430InstrInfo.td:496
    XOR8mi                                = 656, // MSP430InstrInfo.td:502
    XOR8mm                                = 657, // MSP430InstrInfo.td:508
    XOR8mn                                = 658, // MSP430InstrInfo.td:516
    XOR8mp                                = 659, // MSP430InstrInfo.td:520
    XOR8mr                                = 660, // MSP430InstrInfo.td:490
    XOR8rc                                = 661, // MSP430InstrInfo.td:477
    XOR8ri                                = 662, // MSP430InstrInfo.td:483
    XOR8rm                                = 663, // MSP430InstrInfo.td:459
    XOR8rn                                = 664, // MSP430InstrInfo.td:465
    XOR8rp                                = 665, // MSP430InstrInfo.td:472
    XOR8rr                                = 666, // MSP430InstrInfo.td:452
    ZEXT16r                               = 667, // MSP430InstrInfo.td:643
    INSTRUCTION_LIST_END = 668
  };

} // namespace llvm::MSP430

#endif // GET_INSTRINFO_ENUM

#ifdef GET_INSTRINFO_SCHED_ENUM
#undef GET_INSTRINFO_SCHED_ENUM

namespace llvm::MSP430::Sched {

  enum {
    NoInstrModel	= 0,
    SCHED_LIST_END = 1
  };

} // namespace llvm::MSP430::Sched

#endif // GET_INSTRINFO_SCHED_ENUM

#if defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

namespace llvm {

struct MSP430InstrTable {
  MCInstrDesc Insts[668];
  static_assert(alignof(MCInstrDesc) >= alignof(MCPhysReg), "Unwanted padding between Insts and ImplicitOps");
  MCPhysReg ImplicitOps[17];
  char Padding[sizeof(MCOperandInfo) - sizeof ImplicitOps % sizeof(MCOperandInfo)];
  static_assert(alignof(MCInstrDesc) >= alignof(MCOperandInfo), "Unwanted padding between Insts and OperandInfo");
  MCOperandInfo OperandInfo[260];
};
} // namespace llvm

#endif // defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

#ifdef GET_INSTRINFO_MC_DESC
#undef GET_INSTRINFO_MC_DESC

namespace llvm {

static_assert((sizeof MSP430InstrTable::ImplicitOps + sizeof MSP430InstrTable::Padding) % sizeof(MCOperandInfo) == 0);
static constexpr unsigned MSP430OpInfoBase = (sizeof MSP430InstrTable::ImplicitOps + sizeof MSP430InstrTable::Padding) / sizeof(MCOperandInfo);

extern const MSP430InstrTable MSP430Descs = {
  {
    { 667,	2,	1,	2,	0,	0,	0,	MSP430OpInfoBase + 242,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ZEXT16r
    { 666,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 207,	0,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR8rr
    { 665,	4,	2,	2,	0,	0,	1,	MSP430OpInfoBase + 203,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR8rp
    { 664,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 200,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR8rn
    { 663,	4,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 196,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR8rm
    { 662,	3,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 193,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR8ri
    { 661,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 190,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR8rc
    { 660,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 187,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR8mr
    { 659,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR8mp
    { 658,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR8mn
    { 657,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR8mm
    { 656,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR8mi
    { 655,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR8mc
    { 654,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 184,	0,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR16rr
    { 653,	4,	2,	2,	0,	0,	1,	MSP430OpInfoBase + 180,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR16rp
    { 652,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 177,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR16rn
    { 651,	4,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 173,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR16rm
    { 650,	3,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 170,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR16ri
    { 649,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 167,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR16rc
    { 648,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 164,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR16mr
    { 647,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR16mp
    { 646,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR16mn
    { 645,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR16mm
    { 644,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR16mi
    { 643,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR16mc
    { 642,	3,	1,	0,	0,	0,	1,	MSP430OpInfoBase + 257,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Srl8
    { 641,	3,	1,	0,	0,	0,	1,	MSP430OpInfoBase + 254,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Srl16
    { 640,	3,	1,	0,	0,	0,	1,	MSP430OpInfoBase + 257,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Sra8
    { 639,	3,	1,	0,	0,	0,	1,	MSP430OpInfoBase + 254,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Sra16
    { 638,	3,	1,	0,	0,	0,	1,	MSP430OpInfoBase + 257,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Shl8
    { 637,	3,	1,	0,	0,	0,	1,	MSP430OpInfoBase + 254,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Shl16
    { 636,	4,	1,	0,	0,	1,	0,	MSP430OpInfoBase + 250,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Select8
    { 635,	4,	1,	0,	0,	1,	0,	MSP430OpInfoBase + 246,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Select16
    { 634,	2,	1,	2,	0,	0,	0,	MSP430OpInfoBase + 242,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SWPB16r
    { 633,	1,	0,	2,	0,	0,	0,	MSP430OpInfoBase + 232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SWPB16p
    { 632,	1,	0,	2,	0,	0,	0,	MSP430OpInfoBase + 232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SWPB16n
    { 631,	2,	0,	4,	0,	0,	0,	MSP430OpInfoBase + 230,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SWPB16m
    { 630,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 207,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC8rr
    { 629,	4,	2,	2,	0,	1,	1,	MSP430OpInfoBase + 203,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC8rp
    { 628,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 200,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC8rn
    { 627,	4,	1,	4,	0,	1,	1,	MSP430OpInfoBase + 196,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC8rm
    { 626,	3,	1,	4,	0,	1,	1,	MSP430OpInfoBase + 193,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC8ri
    { 625,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 190,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC8rc
    { 624,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 187,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC8mr
    { 623,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 161,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC8mp
    { 622,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 161,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC8mn
    { 621,	4,	0,	6,	0,	1,	1,	MSP430OpInfoBase + 157,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC8mm
    { 620,	3,	0,	6,	0,	1,	1,	MSP430OpInfoBase + 154,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC8mi
    { 619,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 151,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC8mc
    { 618,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 184,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC16rr
    { 617,	4,	2,	2,	0,	1,	1,	MSP430OpInfoBase + 180,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC16rp
    { 616,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 177,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC16rn
    { 615,	4,	1,	4,	0,	1,	1,	MSP430OpInfoBase + 173,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC16rm
    { 614,	3,	1,	4,	0,	1,	1,	MSP430OpInfoBase + 170,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC16ri
    { 613,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 167,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC16rc
    { 612,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 164,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC16mr
    { 611,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 161,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC16mp
    { 610,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 161,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC16mn
    { 609,	4,	0,	6,	0,	1,	1,	MSP430OpInfoBase + 157,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC16mm
    { 608,	3,	0,	6,	0,	1,	1,	MSP430OpInfoBase + 154,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC16mi
    { 607,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 151,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBC16mc
    { 606,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 207,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB8rr
    { 605,	4,	2,	2,	0,	0,	1,	MSP430OpInfoBase + 203,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB8rp
    { 604,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 200,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB8rn
    { 603,	4,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 196,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB8rm
    { 602,	3,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 193,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB8ri
    { 601,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 190,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB8rc
    { 600,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 187,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB8mr
    { 599,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB8mp
    { 598,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB8mn
    { 597,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB8mm
    { 596,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB8mi
    { 595,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB8mc
    { 594,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 184,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB16rr
    { 593,	4,	2,	2,	0,	0,	1,	MSP430OpInfoBase + 180,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB16rp
    { 592,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 177,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB16rn
    { 591,	4,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 173,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB16rm
    { 590,	3,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 170,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB16ri
    { 589,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 167,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB16rc
    { 588,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 164,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB16mr
    { 587,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB16mp
    { 586,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB16mn
    { 585,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB16mm
    { 584,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB16mi
    { 583,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB16mc
    { 582,	2,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 242,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SEXT16r
    { 581,	1,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SEXT16p
    { 580,	1,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SEXT16n
    { 579,	2,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 230,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SEXT16m
    { 578,	2,	1,	0,	0,	0,	1,	MSP430OpInfoBase + 228,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Rrcl8
    { 577,	2,	1,	0,	0,	0,	1,	MSP430OpInfoBase + 217,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Rrcl16
    { 576,	2,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 244,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRC8r
    { 575,	1,	0,	2,	0,	1,	1,	MSP430OpInfoBase + 232,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRC8p
    { 574,	1,	0,	2,	0,	1,	1,	MSP430OpInfoBase + 232,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRC8n
    { 573,	2,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 230,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRC8m
    { 572,	2,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 242,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRC16r
    { 571,	1,	0,	2,	0,	1,	1,	MSP430OpInfoBase + 232,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRC16p
    { 570,	1,	0,	2,	0,	1,	1,	MSP430OpInfoBase + 232,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRC16n
    { 569,	2,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 230,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRC16m
    { 568,	2,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 244,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRA8r
    { 567,	1,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRA8p
    { 566,	1,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRA8n
    { 565,	2,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 230,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRA8m
    { 564,	2,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 242,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRA16r
    { 563,	1,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRA16p
    { 562,	1,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRA16n
    { 561,	2,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 230,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RRA16m
    { 560,	0,	0,	2,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RETI
    { 559,	0,	0,	2,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RET
    { 558,	1,	0,	2,	0,	1,	1,	MSP430OpInfoBase + 241,	15,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PUSH8r
    { 557,	1,	0,	2,	0,	1,	1,	MSP430OpInfoBase + 28,	15,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PUSH16r
    { 556,	1,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 1,	15,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PUSH16i
    { 555,	1,	0,	2,	0,	1,	1,	MSP430OpInfoBase + 0,	15,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PUSH16c
    { 554,	1,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 28,	15,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // POP16r
    { 553,	2,	1,	2,	0,	0,	0,	MSP430OpInfoBase + 239,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOVZX16rr8
    { 552,	3,	1,	4,	0,	0,	0,	MSP430OpInfoBase + 212,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOVZX16rm8
    { 551,	2,	1,	2,	0,	0,	0,	MSP430OpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV8rr
    { 550,	3,	2,	2,	0,	0,	0,	MSP430OpInfoBase + 236,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV8rp
    { 549,	2,	1,	2,	0,	0,	0,	MSP430OpInfoBase + 226,	0,	0|(1ULL<<MCID::FoldableAsLoad)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV8rn
    { 548,	3,	1,	4,	0,	0,	0,	MSP430OpInfoBase + 223,	0,	0|(1ULL<<MCID::FoldableAsLoad)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV8rm
    { 547,	2,	1,	4,	0,	0,	0,	MSP430OpInfoBase + 221,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV8ri
    { 546,	2,	1,	2,	0,	0,	0,	MSP430OpInfoBase + 219,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV8rc
    { 545,	3,	0,	4,	0,	0,	0,	MSP430OpInfoBase + 187,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV8mr
    { 544,	3,	0,	4,	0,	0,	0,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV8mn
    { 543,	4,	0,	6,	0,	0,	0,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV8mm
    { 542,	3,	0,	6,	0,	0,	0,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV8mi
    { 541,	3,	0,	4,	0,	0,	0,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV8mc
    { 540,	2,	1,	2,	0,	0,	0,	MSP430OpInfoBase + 217,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV16rr
    { 539,	3,	2,	2,	0,	0,	0,	MSP430OpInfoBase + 233,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV16rp
    { 538,	2,	1,	2,	0,	0,	0,	MSP430OpInfoBase + 215,	0,	0|(1ULL<<MCID::FoldableAsLoad)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV16rn
    { 537,	3,	1,	4,	0,	0,	0,	MSP430OpInfoBase + 212,	0,	0|(1ULL<<MCID::FoldableAsLoad)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV16rm
    { 536,	2,	1,	4,	0,	0,	0,	MSP430OpInfoBase + 210,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV16ri
    { 535,	2,	1,	2,	0,	0,	0,	MSP430OpInfoBase + 34,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV16rc
    { 534,	3,	0,	4,	0,	0,	0,	MSP430OpInfoBase + 164,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV16mr
    { 533,	3,	0,	4,	0,	0,	0,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV16mn
    { 532,	4,	0,	6,	0,	0,	0,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV16mm
    { 531,	3,	0,	6,	0,	0,	0,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV16mi
    { 530,	3,	0,	4,	0,	0,	0,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MOV16mc
    { 529,	1,	0,	2,	0,	0,	0,	MSP430OpInfoBase + 0,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JMP
    { 528,	2,	0,	2,	0,	1,	0,	MSP430OpInfoBase + 9,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JCC
    { 527,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 207,	1,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD8rr
    { 526,	4,	2,	2,	0,	1,	1,	MSP430OpInfoBase + 203,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD8rp
    { 525,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 200,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD8rn
    { 524,	4,	1,	4,	0,	1,	1,	MSP430OpInfoBase + 196,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD8rm
    { 523,	3,	1,	4,	0,	1,	1,	MSP430OpInfoBase + 193,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD8ri
    { 522,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 190,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD8rc
    { 521,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 187,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD8mr
    { 520,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 161,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD8mp
    { 519,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 161,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD8mn
    { 518,	4,	0,	6,	0,	1,	1,	MSP430OpInfoBase + 157,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD8mm
    { 517,	3,	0,	6,	0,	1,	1,	MSP430OpInfoBase + 154,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD8mi
    { 516,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 151,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD8mc
    { 515,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 184,	1,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD16rr
    { 514,	4,	2,	2,	0,	1,	1,	MSP430OpInfoBase + 180,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD16rp
    { 513,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 177,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD16rn
    { 512,	4,	1,	4,	0,	1,	1,	MSP430OpInfoBase + 173,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD16rm
    { 511,	3,	1,	4,	0,	1,	1,	MSP430OpInfoBase + 170,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD16ri
    { 510,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 167,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD16rc
    { 509,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 164,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD16mr
    { 508,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 161,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD16mp
    { 507,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 161,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD16mn
    { 506,	4,	0,	6,	0,	1,	1,	MSP430OpInfoBase + 157,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD16mm
    { 505,	3,	0,	6,	0,	1,	1,	MSP430OpInfoBase + 154,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD16mi
    { 504,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 151,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DADD16mc
    { 503,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 228,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP8rr
    { 502,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 226,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP8rp
    { 501,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 226,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP8rn
    { 500,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 223,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP8rm
    { 499,	2,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 221,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP8ri
    { 498,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 219,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP8rc
    { 497,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 187,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP8mr
    { 496,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP8mp
    { 495,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP8mn
    { 494,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP8mm
    { 493,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP8mi
    { 492,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP8mc
    { 491,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 217,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP16rr
    { 490,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP16rp
    { 489,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP16rn
    { 488,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 212,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP16rm
    { 487,	2,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 210,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP16ri
    { 486,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 34,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP16rc
    { 485,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 164,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP16mr
    { 484,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP16mp
    { 483,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP16mn
    { 482,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP16mm
    { 481,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP16mi
    { 480,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CMP16mc
    { 479,	1,	0,	2,	0,	1,	6,	MSP430OpInfoBase + 28,	8,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CALLr
    { 478,	1,	0,	2,	0,	1,	6,	MSP430OpInfoBase + 232,	8,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CALLp
    { 477,	1,	0,	2,	0,	1,	6,	MSP430OpInfoBase + 232,	8,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CALLn
    { 476,	2,	0,	4,	0,	1,	6,	MSP430OpInfoBase + 230,	8,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CALLm
    { 475,	1,	0,	4,	0,	1,	6,	MSP430OpInfoBase + 1,	8,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CALLi
    { 474,	1,	0,	2,	0,	0,	0,	MSP430OpInfoBase + 28,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Br
    { 473,	2,	0,	4,	0,	0,	0,	MSP430OpInfoBase + 230,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Bm
    { 472,	1,	0,	4,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Bi
    { 471,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 228,	0,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT8rr
    { 470,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 226,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT8rp
    { 469,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 226,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT8rn
    { 468,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 223,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT8rm
    { 467,	2,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 221,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT8ri
    { 466,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 219,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT8rc
    { 465,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 187,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT8mr
    { 464,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT8mp
    { 463,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT8mn
    { 462,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT8mm
    { 461,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT8mi
    { 460,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT8mc
    { 459,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 217,	0,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT16rr
    { 458,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT16rp
    { 457,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 215,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT16rn
    { 456,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 212,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT16rm
    { 455,	2,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 210,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT16ri
    { 454,	2,	0,	2,	0,	0,	1,	MSP430OpInfoBase + 34,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT16rc
    { 453,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 164,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT16mr
    { 452,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT16mp
    { 451,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT16mn
    { 450,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT16mm
    { 449,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT16mi
    { 448,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIT16mc
    { 447,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 207,	0,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS8rr
    { 446,	4,	2,	2,	0,	0,	1,	MSP430OpInfoBase + 203,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS8rp
    { 445,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 200,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS8rn
    { 444,	4,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 196,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS8rm
    { 443,	3,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 193,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS8ri
    { 442,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 190,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS8rc
    { 441,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 187,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS8mr
    { 440,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS8mp
    { 439,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS8mn
    { 438,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS8mm
    { 437,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS8mi
    { 436,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS8mc
    { 435,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 184,	0,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS16rr
    { 434,	4,	2,	2,	0,	0,	1,	MSP430OpInfoBase + 180,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS16rp
    { 433,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 177,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS16rn
    { 432,	4,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 173,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS16rm
    { 431,	3,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 170,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS16ri
    { 430,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 167,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS16rc
    { 429,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 164,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS16mr
    { 428,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS16mp
    { 427,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS16mn
    { 426,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS16mm
    { 425,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS16mi
    { 424,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIS16mc
    { 423,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 207,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC8rr
    { 422,	4,	2,	2,	0,	0,	1,	MSP430OpInfoBase + 203,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC8rp
    { 421,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 200,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC8rn
    { 420,	4,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 196,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC8rm
    { 419,	3,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 193,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC8ri
    { 418,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 190,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC8rc
    { 417,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 187,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC8mr
    { 416,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC8mp
    { 415,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC8mn
    { 414,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC8mm
    { 413,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC8mi
    { 412,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC8mc
    { 411,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 184,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC16rr
    { 410,	4,	2,	2,	0,	0,	1,	MSP430OpInfoBase + 180,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC16rp
    { 409,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 177,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC16rn
    { 408,	4,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 173,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC16rm
    { 407,	3,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 170,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC16ri
    { 406,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 167,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC16rc
    { 405,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 164,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC16mr
    { 404,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC16mp
    { 403,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC16mn
    { 402,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC16mm
    { 401,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC16mi
    { 400,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BIC16mc
    { 399,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 207,	0,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND8rr
    { 398,	4,	2,	2,	0,	0,	1,	MSP430OpInfoBase + 203,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND8rp
    { 397,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 200,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND8rn
    { 396,	4,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 196,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND8rm
    { 395,	3,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 193,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND8ri
    { 394,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 190,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND8rc
    { 393,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 187,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND8mr
    { 392,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND8mp
    { 391,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND8mn
    { 390,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND8mm
    { 389,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND8mi
    { 388,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND8mc
    { 387,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 184,	0,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND16rr
    { 386,	4,	2,	2,	0,	0,	1,	MSP430OpInfoBase + 180,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND16rp
    { 385,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 177,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND16rn
    { 384,	4,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 173,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND16rm
    { 383,	3,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 170,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND16ri
    { 382,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 167,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND16rc
    { 381,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 164,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND16mr
    { 380,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND16mp
    { 379,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND16mn
    { 378,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND16mm
    { 377,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND16mi
    { 376,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND16mc
    { 375,	2,	0,	0,	0,	1,	2,	MSP430OpInfoBase + 20,	5,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADJCALLSTACKUP
    { 374,	2,	0,	0,	0,	1,	2,	MSP430OpInfoBase + 20,	5,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADJCALLSTACKDOWN
    { 373,	3,	1,	0,	0,	1,	1,	MSP430OpInfoBase + 29,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDframe
    { 372,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 207,	1,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC8rr
    { 371,	4,	2,	2,	0,	1,	1,	MSP430OpInfoBase + 203,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC8rp
    { 370,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 200,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC8rn
    { 369,	4,	1,	4,	0,	1,	1,	MSP430OpInfoBase + 196,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC8rm
    { 368,	3,	1,	4,	0,	1,	1,	MSP430OpInfoBase + 193,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC8ri
    { 367,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 190,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC8rc
    { 366,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 187,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC8mr
    { 365,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 161,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC8mp
    { 364,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 161,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC8mn
    { 363,	4,	0,	6,	0,	1,	1,	MSP430OpInfoBase + 157,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC8mm
    { 362,	3,	0,	6,	0,	1,	1,	MSP430OpInfoBase + 154,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC8mi
    { 361,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 151,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC8mc
    { 360,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 184,	1,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC16rr
    { 359,	4,	2,	2,	0,	1,	1,	MSP430OpInfoBase + 180,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC16rp
    { 358,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 177,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC16rn
    { 357,	4,	1,	4,	0,	1,	1,	MSP430OpInfoBase + 173,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC16rm
    { 356,	3,	1,	4,	0,	1,	1,	MSP430OpInfoBase + 170,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC16ri
    { 355,	3,	1,	2,	0,	1,	1,	MSP430OpInfoBase + 167,	1,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC16rc
    { 354,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 164,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC16mr
    { 353,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 161,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC16mp
    { 352,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 161,	1,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC16mn
    { 351,	4,	0,	6,	0,	1,	1,	MSP430OpInfoBase + 157,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC16mm
    { 350,	3,	0,	6,	0,	1,	1,	MSP430OpInfoBase + 154,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC16mi
    { 349,	3,	0,	4,	0,	1,	1,	MSP430OpInfoBase + 151,	1,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDC16mc
    { 348,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 207,	0,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD8rr
    { 347,	4,	2,	2,	0,	0,	1,	MSP430OpInfoBase + 203,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD8rp
    { 346,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 200,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD8rn
    { 345,	4,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 196,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD8rm
    { 344,	3,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 193,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD8ri
    { 343,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 190,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD8rc
    { 342,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 187,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD8mr
    { 341,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD8mp
    { 340,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD8mn
    { 339,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD8mm
    { 338,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD8mi
    { 337,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD8mc
    { 336,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 184,	0,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD16rr
    { 335,	4,	2,	2,	0,	0,	1,	MSP430OpInfoBase + 180,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD16rp
    { 334,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 177,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD16rn
    { 333,	4,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 173,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD16rm
    { 332,	3,	1,	4,	0,	0,	1,	MSP430OpInfoBase + 170,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD16ri
    { 331,	3,	1,	2,	0,	0,	1,	MSP430OpInfoBase + 167,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD16rc
    { 330,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 164,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD16mr
    { 329,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD16mp
    { 328,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 161,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD16mn
    { 327,	4,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 157,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD16mm
    { 326,	3,	0,	6,	0,	0,	1,	MSP430OpInfoBase + 154,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD16mi
    { 325,	3,	0,	4,	0,	0,	1,	MSP430OpInfoBase + 151,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD16mc
    { 324,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UBFX
    { 323,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SBFX
    { 322,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_UMIN
    { 321,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_UMAX
    { 320,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SMIN
    { 319,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SMAX
    { 318,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_XOR
    { 317,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_OR
    { 316,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_AND
    { 315,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_MUL
    { 314,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_ADD
    { 313,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMINIMUM
    { 312,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMAXIMUM
    { 311,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMIN
    { 310,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMAX
    { 309,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMUL
    { 308,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FADD
    { 307,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SEQ_FMUL
    { 306,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SEQ_FADD
    { 305,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UBSANTRAP
    { 304,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_DEBUGTRAP
    { 303,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRAP
    { 302,	3,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BZERO
    { 301,	4,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMSET
    { 300,	4,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMMOVE
    { 299,	3,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMCPY_INLINE
    { 298,	4,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMCPY
    { 297,	2,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 141,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_WRITE_REGISTER
    { 296,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_READ_REGISTER
    { 295,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FLDEXP
    { 294,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FSQRT
    { 293,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FMA
    { 292,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FREM
    { 291,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FDIV
    { 290,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FMUL
    { 289,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FSUB
    { 288,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FADD
    { 287,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STACKRESTORE
    { 286,	1,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STACKSAVE
    { 285,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_DYN_STACKALLOC
    { 284,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_JUMP_TABLE
    { 283,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BLOCK_ADDR
    { 282,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ADDRSPACE_CAST
    { 281,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FNEARBYINT
    { 280,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FRINT
    { 279,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FFLOOR
    { 278,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSQRT
    { 277,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FTANH
    { 276,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSINH
    { 275,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOSH
    { 274,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FATAN2
    { 273,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FATAN
    { 272,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FASIN
    { 271,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FACOS
    { 270,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FTAN
    { 269,	3,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSINCOS
    { 268,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSIN
    { 267,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOS
    { 266,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCEIL
    { 265,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BITREVERSE
    { 264,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BSWAP
    { 263,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTPOP
    { 262,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLS
    { 261,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLZ_ZERO_UNDEF
    { 260,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLZ
    { 259,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTTZ_ZERO_UNDEF
    { 258,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTTZ
    { 257,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 137,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECTOR_COMPRESS
    { 256,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STEP_VECTOR
    { 255,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SPLAT_VECTOR
    { 254,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 133,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SHUFFLE_VECTOR
    { 253,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT_VECTOR_ELT
    { 252,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 126,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT_VECTOR_ELT
    { 251,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT_SUBVECTOR
    { 250,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT_SUBVECTOR
    { 249,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VSCALE
    { 248,	3,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRJT
    { 247,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BR
    { 246,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LLROUND
    { 245,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LROUND
    { 244,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABS
    { 243,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMAX
    { 242,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMIN
    { 241,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMAX
    { 240,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMIN
    { 239,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRMASK
    { 238,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTR_ADD
    { 237,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_ROUNDING
    { 236,	1,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_ROUNDING
    { 235,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_RESET_FPMODE
    { 234,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_FPMODE
    { 233,	1,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_FPMODE
    { 232,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_RESET_FPENV
    { 231,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_FPENV
    { 230,	1,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_FPENV
    { 229,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXIMUMNUM
    { 228,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINIMUMNUM
    { 227,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXIMUM
    { 226,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINIMUM
    { 225,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXNUM_IEEE
    { 224,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINNUM_IEEE
    { 223,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXNUM
    { 222,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINNUM
    { 221,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCANONICALIZE
    { 220,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_IS_FPCLASS
    { 219,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOPYSIGN
    { 218,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FABS
    { 217,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOUI_SAT
    { 216,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOSI_SAT
    { 215,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UITOFP
    { 214,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SITOFP
    { 213,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOUI
    { 212,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOSI
    { 211,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTRUNC
    { 210,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPEXT
    { 209,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FNEG
    { 208,	3,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FFREXP
    { 207,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLDEXP
    { 206,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG10
    { 205,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG2
    { 204,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG
    { 203,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP10
    { 202,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP2
    { 201,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP
    { 200,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPOWI
    { 199,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPOW
    { 198,	3,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMODF
    { 197,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FREM
    { 196,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FDIV
    { 195,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAD
    { 194,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMA
    { 193,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMUL
    { 192,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSUB
    { 191,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FADD
    { 190,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVFIXSAT
    { 189,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVFIXSAT
    { 188,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVFIX
    { 187,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVFIX
    { 186,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULFIXSAT
    { 185,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULFIXSAT
    { 184,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULFIX
    { 183,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULFIX
    { 182,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSHLSAT
    { 181,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USHLSAT
    { 180,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBSAT
    { 179,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBSAT
    { 178,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDSAT
    { 177,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDSAT
    { 176,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULH
    { 175,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULH
    { 174,	4,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULO
    { 173,	4,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULO
    { 172,	5,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBE
    { 171,	4,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBO
    { 170,	5,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDE
    { 169,	4,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDO
    { 168,	5,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBE
    { 167,	4,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBO
    { 166,	5,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDE
    { 165,	4,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDO
    { 164,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SELECT
    { 163,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UCMP
    { 162,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SCMP
    { 161,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCMP
    { 160,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ICMP
    { 159,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ROTL
    { 158,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ROTR
    { 157,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSHR
    { 156,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSHL
    { 155,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASHR
    { 154,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LSHR
    { 153,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SHL
    { 152,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ZEXT
    { 151,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXT_INREG
    { 150,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXT
    { 149,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VAARG
    { 148,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VASTART
    { 147,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCONSTANT
    { 146,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT
    { 145,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_USAT_U
    { 144,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_SSAT_U
    { 143,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_SSAT_S
    { 142,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC
    { 141,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ANYEXT
    { 140,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS
    { 139,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT
    { 138,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_W_SIDE_EFFECTS
    { 137,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC
    { 136,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INVOKE_REGION_START
    { 135,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRINDIRECT
    { 134,	2,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRCOND
    { 133,	4,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 93,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PREFETCH
    { 132,	2,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 20,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FENCE
    { 131,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_USUB_SAT
    { 130,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_USUB_COND
    { 129,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UDEC_WRAP
    { 128,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UINC_WRAP
    { 127,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMINIMUMNUM
    { 126,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAXIMUMNUM
    { 125,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMINIMUM
    { 124,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAXIMUM
    { 123,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMIN
    { 122,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAX
    { 121,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FSUB
    { 120,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FADD
    { 119,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UMIN
    { 118,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UMAX
    { 117,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_MIN
    { 116,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_MAX
    { 115,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_XOR
    { 114,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_OR
    { 113,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_NAND
    { 112,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_AND
    { 111,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_SUB
    { 110,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_ADD
    { 109,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_XCHG
    { 108,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMIC_CMPXCHG
    { 107,	5,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 81,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMIC_CMPXCHG_WITH_SUCCESS
    { 106,	5,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 76,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_STORE
    { 105,	2,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STORE
    { 104,	5,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_ZEXTLOAD
    { 103,	5,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_SEXTLOAD
    { 102,	5,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_LOAD
    { 101,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ZEXTLOAD
    { 100,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXTLOAD
    { 99,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LOAD
    { 98,	1,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_READSTEADYCOUNTER
    { 97,	1,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_READCYCLECOUNTER
    { 96,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_ROUNDEVEN
    { 95,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_LLRINT
    { 94,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_LRINT
    { 93,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_ROUND
    { 92,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_TRUNC
    { 91,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_FPTRUNC_ROUND
    { 90,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT_FOLD_BARRIER
    { 89,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FREEZE
    { 88,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BITCAST
    { 87,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTTOPTR
    { 86,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRTOINT
    { 85,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONCAT_VECTORS
    { 84,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BUILD_VECTOR_TRUNC
    { 83,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BUILD_VECTOR
    { 82,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MERGE_VALUES
    { 81,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT
    { 80,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UNMERGE_VALUES
    { 79,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT
    { 78,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT_POOL
    { 77,	5,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 52,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRAUTH_GLOBAL_VALUE
    { 76,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GLOBAL_VALUE
    { 75,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FRAME_INDEX
    { 74,	1,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PHI
    { 73,	1,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_IMPLICIT_DEF
    { 72,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SAVGCEIL
    { 71,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SAVGFLOOR
    { 70,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UAVGCEIL
    { 69,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UAVGFLOOR
    { 68,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABDU
    { 67,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABDS
    { 66,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_XOR
    { 65,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_OR
    { 64,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_AND
    { 63,	4,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVREM
    { 62,	4,	2,	0,	0,	0,	0,	MSP430OpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVREM
    { 61,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UREM
    { 60,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SREM
    { 59,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIV
    { 58,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIV
    { 57,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MUL
    { 56,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SUB
    { 55,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ADD
    { 54,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_ALIGN
    { 53,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_ZEXT
    { 52,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_SEXT
    { 51,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_GLUE
    { 50,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_LOOP
    { 49,	1,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ANCHOR
    { 48,	1,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ENTRY
    { 47,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELOC_NONE
    { 46,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JUMP_TABLE_DEBUG_INFO
    { 45,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMBARRIER
    { 44,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FAKE_USE
    { 43,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ICALL_BRANCH_FUNNEL
    { 42,	3,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 36,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14682
    { 41,	2,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 34,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14681
    { 40,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_TAIL_CALL
    { 39,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_FUNCTION_EXIT
    { 38,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_RET
    { 37,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_FUNCTION_ENTER
    { 36,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_OP
    { 35,	1,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FAULTING_OP
    { 34,	2,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 32,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_ESCAPE
    { 33,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STATEPOINT
    { 32,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 29,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14680
    { 31,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PREALLOCATED_SETUP
    { 30,	1,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 28,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14350
    { 29,	6,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 22,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHPOINT
    { 28,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FENTRY_CALL
    { 27,	2,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 20,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STACKMAP
    { 26,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 18,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARITH_FENCE
    { 25,	4,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 14,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PSEUDO_PROBE
    { 24,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LIFETIME_END
    { 23,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LIFETIME_START
    { 22,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BUNDLE
    { 21,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 11,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_LANEMASK
    { 20,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY
    { 19,	2,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REG_SEQUENCE
    { 18,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_LABEL
    { 17,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_PHI
    { 16,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_INSTR_REF
    { 15,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_VALUE_LIST
    { 14,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_VALUE
    { 13,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_TO_REGCLASS
    { 12,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBREG_TO_REG
    { 11,	1,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INIT_UNDEF
    { 10,	1,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // IMPLICIT_DEF
    { 9,	4,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 5,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INSERT_SUBREG
    { 8,	3,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_SUBREG
    { 7,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // KILL
    { 6,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ANNOTATION_LABEL
    { 5,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GC_LABEL
    { 4,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EH_LABEL
    { 3,	1,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CFI_INSTRUCTION
    { 2,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INLINEASM_BR
    { 1,	0,	0,	0,	0,	0,	0,	MSP430OpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INLINEASM
    { 0,	1,	1,	0,	0,	0,	0,	MSP430OpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PHI
  }, {
    /* 0 */
    /* 0 */ MSP430::SR,
    /* 1 */ MSP430::SR, MSP430::SR,
    /* 3 */ MSP430::SP, MSP430::SR,
    /* 5 */ MSP430::SP, MSP430::SP, MSP430::SR,
    /* 8 */ MSP430::SP, MSP430::R11, MSP430::R12, MSP430::R13, MSP430::R14, MSP430::R15, MSP430::SR,
    /* 15 */ MSP430::SP, MSP430::SP,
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
    /* 28 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 29 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 32 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 34 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 36 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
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
    /* 151 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 154 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 157 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 161 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 164 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 167 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 170 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 173 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 177 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 180 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, MCOI_TIED_TO(1) },
    /* 184 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 187 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 190 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 193 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 196 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 200 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 203 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, MCOI_TIED_TO(1) },
    /* 207 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 210 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 212 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 215 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 217 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 219 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 221 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 223 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 226 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 228 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 230 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 232 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 233 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, MCOI_TIED_TO(1) },
    /* 236 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_UNKNOWN, MCOI_TIED_TO(1) },
    /* 239 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 241 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 242 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) },
    /* 244 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) },
    /* 246 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 250 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 254 */ { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR16RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 257 */ { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { MSP430::GR8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
  }
};


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
extern const char MSP430InstrNameData[] = {
  /* 0 */ "G_FLOG10\000"
  /* 9 */ "G_FEXP10\000"
  /* 18 */ "G_FLOG2\000"
  /* 26 */ "G_FATAN2\000"
  /* 35 */ "G_FEXP2\000"
  /* 43 */ "Sra16\000"
  /* 49 */ "Rrcl16\000"
  /* 56 */ "Shl16\000"
  /* 62 */ "Srl16\000"
  /* 68 */ "Select16\000"
  /* 77 */ "Sra8\000"
  /* 82 */ "Rrcl8\000"
  /* 88 */ "Shl8\000"
  /* 93 */ "Srl8\000"
  /* 98 */ "MOVZX16rm8\000"
  /* 109 */ "MOVZX16rr8\000"
  /* 120 */ "Select8\000"
  /* 128 */ "G_FMA\000"
  /* 134 */ "G_STRICT_FMA\000"
  /* 147 */ "G_FSUB\000"
  /* 154 */ "G_STRICT_FSUB\000"
  /* 168 */ "G_ATOMICRMW_FSUB\000"
  /* 185 */ "G_SUB\000"
  /* 191 */ "G_ATOMICRMW_SUB\000"
  /* 207 */ "JCC\000"
  /* 211 */ "G_INTRINSIC\000"
  /* 223 */ "G_FPTRUNC\000"
  /* 233 */ "G_INTRINSIC_TRUNC\000"
  /* 251 */ "G_TRUNC\000"
  /* 259 */ "G_BUILD_VECTOR_TRUNC\000"
  /* 280 */ "G_DYN_STACKALLOC\000"
  /* 297 */ "G_FMAD\000"
  /* 304 */ "G_INDEXED_SEXTLOAD\000"
  /* 323 */ "G_SEXTLOAD\000"
  /* 334 */ "G_INDEXED_ZEXTLOAD\000"
  /* 353 */ "G_ZEXTLOAD\000"
  /* 364 */ "G_INDEXED_LOAD\000"
  /* 379 */ "G_LOAD\000"
  /* 386 */ "G_VECREDUCE_FADD\000"
  /* 403 */ "G_FADD\000"
  /* 410 */ "G_VECREDUCE_SEQ_FADD\000"
  /* 431 */ "G_STRICT_FADD\000"
  /* 445 */ "G_ATOMICRMW_FADD\000"
  /* 462 */ "G_VECREDUCE_ADD\000"
  /* 478 */ "G_ADD\000"
  /* 484 */ "G_PTR_ADD\000"
  /* 494 */ "G_ATOMICRMW_ADD\000"
  /* 510 */ "G_ATOMICRMW_NAND\000"
  /* 527 */ "G_VECREDUCE_AND\000"
  /* 543 */ "G_AND\000"
  /* 549 */ "G_ATOMICRMW_AND\000"
  /* 565 */ "LIFETIME_END\000"
  /* 578 */ "G_BRCOND\000"
  /* 587 */ "G_ATOMICRMW_USUB_COND\000"
  /* 609 */ "G_LLROUND\000"
  /* 619 */ "G_LROUND\000"
  /* 628 */ "G_INTRINSIC_ROUND\000"
  /* 646 */ "G_INTRINSIC_FPTRUNC_ROUND\000"
  /* 672 */ "LOAD_STACK_GUARD\000"
  /* 689 */ "PSEUDO_PROBE\000"
  /* 702 */ "G_SSUBE\000"
  /* 710 */ "G_USUBE\000"
  /* 718 */ "G_FENCE\000"
  /* 726 */ "ARITH_FENCE\000"
  /* 738 */ "REG_SEQUENCE\000"
  /* 751 */ "G_SADDE\000"
  /* 759 */ "G_UADDE\000"
  /* 767 */ "G_GET_FPMODE\000"
  /* 780 */ "G_RESET_FPMODE\000"
  /* 795 */ "G_SET_FPMODE\000"
  /* 808 */ "G_FMINNUM_IEEE\000"
  /* 823 */ "G_FMAXNUM_IEEE\000"
  /* 838 */ "G_VSCALE\000"
  /* 847 */ "G_JUMP_TABLE\000"
  /* 860 */ "BUNDLE\000"
  /* 867 */ "G_MEMCPY_INLINE\000"
  /* 883 */ "RELOC_NONE\000"
  /* 894 */ "LOCAL_ESCAPE\000"
  /* 907 */ "G_STACKRESTORE\000"
  /* 922 */ "G_INDEXED_STORE\000"
  /* 938 */ "G_STORE\000"
  /* 946 */ "G_BITREVERSE\000"
  /* 959 */ "FAKE_USE\000"
  /* 968 */ "DBG_VALUE\000"
  /* 978 */ "G_GLOBAL_VALUE\000"
  /* 993 */ "G_PTRAUTH_GLOBAL_VALUE\000"
  /* 1016 */ "CONVERGENCECTRL_GLUE\000"
  /* 1037 */ "G_STACKSAVE\000"
  /* 1049 */ "G_MEMMOVE\000"
  /* 1059 */ "G_FREEZE\000"
  /* 1068 */ "G_FCANONICALIZE\000"
  /* 1084 */ "G_FMODF\000"
  /* 1092 */ "G_CTLZ_ZERO_UNDEF\000"
  /* 1110 */ "G_CTTZ_ZERO_UNDEF\000"
  /* 1128 */ "INIT_UNDEF\000"
  /* 1139 */ "G_IMPLICIT_DEF\000"
  /* 1154 */ "DBG_INSTR_REF\000"
  /* 1168 */ "G_FNEG\000"
  /* 1175 */ "EXTRACT_SUBREG\000"
  /* 1190 */ "INSERT_SUBREG\000"
  /* 1204 */ "G_SEXT_INREG\000"
  /* 1217 */ "SUBREG_TO_REG\000"
  /* 1231 */ "G_ATOMIC_CMPXCHG\000"
  /* 1248 */ "G_ATOMICRMW_XCHG\000"
  /* 1265 */ "G_GET_ROUNDING\000"
  /* 1280 */ "G_SET_ROUNDING\000"
  /* 1295 */ "G_FLOG\000"
  /* 1302 */ "G_VAARG\000"
  /* 1310 */ "PREALLOCATED_ARG\000"
  /* 1327 */ "G_PREFETCH\000"
  /* 1338 */ "G_SMULH\000"
  /* 1346 */ "G_UMULH\000"
  /* 1354 */ "G_FTANH\000"
  /* 1362 */ "G_FSINH\000"
  /* 1370 */ "G_FCOSH\000"
  /* 1378 */ "DBG_PHI\000"
  /* 1386 */ "G_FPTOSI\000"
  /* 1395 */ "RETI\000"
  /* 1400 */ "G_FPTOUI\000"
  /* 1409 */ "G_FPOWI\000"
  /* 1417 */ "COPY_LANEMASK\000"
  /* 1431 */ "G_PTRMASK\000"
  /* 1441 */ "GC_LABEL\000"
  /* 1450 */ "DBG_LABEL\000"
  /* 1460 */ "EH_LABEL\000"
  /* 1469 */ "ANNOTATION_LABEL\000"
  /* 1486 */ "ICALL_BRANCH_FUNNEL\000"
  /* 1506 */ "G_FSHL\000"
  /* 1513 */ "G_SHL\000"
  /* 1519 */ "G_FCEIL\000"
  /* 1527 */ "G_SAVGCEIL\000"
  /* 1538 */ "G_UAVGCEIL\000"
  /* 1549 */ "PATCHABLE_TAIL_CALL\000"
  /* 1569 */ "PATCHABLE_TYPED_EVENT_CALL\000"
  /* 1596 */ "PATCHABLE_EVENT_CALL\000"
  /* 1617 */ "FENTRY_CALL\000"
  /* 1629 */ "KILL\000"
  /* 1634 */ "G_CONSTANT_POOL\000"
  /* 1650 */ "G_ROTL\000"
  /* 1657 */ "G_VECREDUCE_FMUL\000"
  /* 1674 */ "G_FMUL\000"
  /* 1681 */ "G_VECREDUCE_SEQ_FMUL\000"
  /* 1702 */ "G_STRICT_FMUL\000"
  /* 1716 */ "G_VECREDUCE_MUL\000"
  /* 1732 */ "G_MUL\000"
  /* 1738 */ "G_FREM\000"
  /* 1745 */ "G_STRICT_FREM\000"
  /* 1759 */ "G_SREM\000"
  /* 1766 */ "G_UREM\000"
  /* 1773 */ "G_SDIVREM\000"
  /* 1783 */ "G_UDIVREM\000"
  /* 1793 */ "INLINEASM\000"
  /* 1803 */ "G_VECREDUCE_FMINIMUM\000"
  /* 1824 */ "G_FMINIMUM\000"
  /* 1835 */ "G_ATOMICRMW_FMINIMUM\000"
  /* 1856 */ "G_VECREDUCE_FMAXIMUM\000"
  /* 1877 */ "G_FMAXIMUM\000"
  /* 1888 */ "G_ATOMICRMW_FMAXIMUM\000"
  /* 1909 */ "G_FMINIMUMNUM\000"
  /* 1923 */ "G_ATOMICRMW_FMINIMUMNUM\000"
  /* 1947 */ "G_FMAXIMUMNUM\000"
  /* 1961 */ "G_ATOMICRMW_FMAXIMUMNUM\000"
  /* 1985 */ "G_FMINNUM\000"
  /* 1995 */ "G_FMAXNUM\000"
  /* 2005 */ "G_FATAN\000"
  /* 2013 */ "G_FTAN\000"
  /* 2020 */ "G_INTRINSIC_ROUNDEVEN\000"
  /* 2042 */ "G_ASSERT_ALIGN\000"
  /* 2057 */ "G_FCOPYSIGN\000"
  /* 2069 */ "G_VECREDUCE_FMIN\000"
  /* 2086 */ "G_ATOMICRMW_FMIN\000"
  /* 2103 */ "G_VECREDUCE_SMIN\000"
  /* 2120 */ "G_SMIN\000"
  /* 2127 */ "G_VECREDUCE_UMIN\000"
  /* 2144 */ "G_UMIN\000"
  /* 2151 */ "G_ATOMICRMW_UMIN\000"
  /* 2168 */ "G_ATOMICRMW_MIN\000"
  /* 2184 */ "G_FASIN\000"
  /* 2192 */ "G_FSIN\000"
  /* 2199 */ "CFI_INSTRUCTION\000"
  /* 2215 */ "ADJCALLSTACKDOWN\000"
  /* 2232 */ "G_SSUBO\000"
  /* 2240 */ "G_USUBO\000"
  /* 2248 */ "G_SADDO\000"
  /* 2256 */ "G_UADDO\000"
  /* 2264 */ "JUMP_TABLE_DEBUG_INFO\000"
  /* 2286 */ "G_SMULO\000"
  /* 2294 */ "G_UMULO\000"
  /* 2302 */ "G_BZERO\000"
  /* 2310 */ "STACKMAP\000"
  /* 2319 */ "G_DEBUGTRAP\000"
  /* 2331 */ "G_UBSANTRAP\000"
  /* 2343 */ "G_TRAP\000"
  /* 2350 */ "G_ATOMICRMW_UDEC_WRAP\000"
  /* 2372 */ "G_ATOMICRMW_UINC_WRAP\000"
  /* 2394 */ "G_BSWAP\000"
  /* 2402 */ "G_SITOFP\000"
  /* 2411 */ "G_UITOFP\000"
  /* 2420 */ "G_FCMP\000"
  /* 2427 */ "G_ICMP\000"
  /* 2434 */ "G_SCMP\000"
  /* 2441 */ "G_UCMP\000"
  /* 2448 */ "JMP\000"
  /* 2452 */ "CONVERGENCECTRL_LOOP\000"
  /* 2473 */ "G_CTPOP\000"
  /* 2481 */ "PATCHABLE_OP\000"
  /* 2494 */ "FAULTING_OP\000"
  /* 2506 */ "ADJCALLSTACKUP\000"
  /* 2521 */ "PREALLOCATED_SETUP\000"
  /* 2540 */ "G_FLDEXP\000"
  /* 2549 */ "G_STRICT_FLDEXP\000"
  /* 2565 */ "G_FEXP\000"
  /* 2572 */ "G_FFREXP\000"
  /* 2581 */ "G_BR\000"
  /* 2586 */ "INLINEASM_BR\000"
  /* 2599 */ "G_BLOCK_ADDR\000"
  /* 2612 */ "MEMBARRIER\000"
  /* 2623 */ "G_CONSTANT_FOLD_BARRIER\000"
  /* 2647 */ "PATCHABLE_FUNCTION_ENTER\000"
  /* 2672 */ "G_READCYCLECOUNTER\000"
  /* 2691 */ "G_READSTEADYCOUNTER\000"
  /* 2711 */ "G_READ_REGISTER\000"
  /* 2727 */ "G_WRITE_REGISTER\000"
  /* 2744 */ "G_ASHR\000"
  /* 2751 */ "G_FSHR\000"
  /* 2758 */ "G_LSHR\000"
  /* 2765 */ "CONVERGENCECTRL_ANCHOR\000"
  /* 2788 */ "G_FFLOOR\000"
  /* 2797 */ "G_SAVGFLOOR\000"
  /* 2809 */ "G_UAVGFLOOR\000"
  /* 2821 */ "G_EXTRACT_SUBVECTOR\000"
  /* 2841 */ "G_INSERT_SUBVECTOR\000"
  /* 2860 */ "G_BUILD_VECTOR\000"
  /* 2875 */ "G_SHUFFLE_VECTOR\000"
  /* 2892 */ "G_STEP_VECTOR\000"
  /* 2906 */ "G_SPLAT_VECTOR\000"
  /* 2921 */ "G_VECREDUCE_XOR\000"
  /* 2937 */ "G_XOR\000"
  /* 2943 */ "G_ATOMICRMW_XOR\000"
  /* 2959 */ "G_VECREDUCE_OR\000"
  /* 2974 */ "G_OR\000"
  /* 2979 */ "G_ATOMICRMW_OR\000"
  /* 2994 */ "G_ROTR\000"
  /* 3001 */ "G_INTTOPTR\000"
  /* 3012 */ "G_FABS\000"
  /* 3019 */ "G_ABS\000"
  /* 3025 */ "G_ABDS\000"
  /* 3032 */ "G_UNMERGE_VALUES\000"
  /* 3049 */ "G_MERGE_VALUES\000"
  /* 3064 */ "G_CTLS\000"
  /* 3071 */ "G_FACOS\000"
  /* 3079 */ "G_FCOS\000"
  /* 3086 */ "G_FSINCOS\000"
  /* 3096 */ "G_CONCAT_VECTORS\000"
  /* 3113 */ "COPY_TO_REGCLASS\000"
  /* 3130 */ "G_IS_FPCLASS\000"
  /* 3143 */ "G_ATOMIC_CMPXCHG_WITH_SUCCESS\000"
  /* 3173 */ "G_VECTOR_COMPRESS\000"
  /* 3191 */ "G_INTRINSIC_W_SIDE_EFFECTS\000"
  /* 3218 */ "G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS\000"
  /* 3256 */ "G_TRUNC_SSAT_S\000"
  /* 3271 */ "G_SSUBSAT\000"
  /* 3281 */ "G_USUBSAT\000"
  /* 3291 */ "G_SADDSAT\000"
  /* 3301 */ "G_UADDSAT\000"
  /* 3311 */ "G_SSHLSAT\000"
  /* 3321 */ "G_USHLSAT\000"
  /* 3331 */ "G_SMULFIXSAT\000"
  /* 3344 */ "G_UMULFIXSAT\000"
  /* 3357 */ "G_SDIVFIXSAT\000"
  /* 3370 */ "G_UDIVFIXSAT\000"
  /* 3383 */ "G_ATOMICRMW_USUB_SAT\000"
  /* 3404 */ "G_FPTOSI_SAT\000"
  /* 3417 */ "G_FPTOUI_SAT\000"
  /* 3430 */ "G_EXTRACT\000"
  /* 3440 */ "G_SELECT\000"
  /* 3449 */ "G_BRINDIRECT\000"
  /* 3462 */ "PATCHABLE_RET\000"
  /* 3476 */ "G_MEMSET\000"
  /* 3485 */ "PATCHABLE_FUNCTION_EXIT\000"
  /* 3509 */ "G_BRJT\000"
  /* 3516 */ "G_EXTRACT_VECTOR_ELT\000"
  /* 3537 */ "G_INSERT_VECTOR_ELT\000"
  /* 3557 */ "G_FCONSTANT\000"
  /* 3569 */ "G_CONSTANT\000"
  /* 3580 */ "G_INTRINSIC_CONVERGENT\000"
  /* 3603 */ "STATEPOINT\000"
  /* 3614 */ "PATCHPOINT\000"
  /* 3625 */ "G_PTRTOINT\000"
  /* 3636 */ "G_FRINT\000"
  /* 3644 */ "G_INTRINSIC_LLRINT\000"
  /* 3663 */ "G_INTRINSIC_LRINT\000"
  /* 3681 */ "G_FNEARBYINT\000"
  /* 3694 */ "G_VASTART\000"
  /* 3704 */ "LIFETIME_START\000"
  /* 3719 */ "G_INVOKE_REGION_START\000"
  /* 3741 */ "G_INSERT\000"
  /* 3750 */ "G_FSQRT\000"
  /* 3758 */ "G_STRICT_FSQRT\000"
  /* 3773 */ "G_BITCAST\000"
  /* 3783 */ "G_ADDRSPACE_CAST\000"
  /* 3800 */ "DBG_VALUE_LIST\000"
  /* 3815 */ "G_FPEXT\000"
  /* 3823 */ "G_SEXT\000"
  /* 3830 */ "G_ASSERT_SEXT\000"
  /* 3844 */ "G_ANYEXT\000"
  /* 3853 */ "G_ZEXT\000"
  /* 3860 */ "G_ASSERT_ZEXT\000"
  /* 3874 */ "G_ABDU\000"
  /* 3881 */ "G_TRUNC_SSAT_U\000"
  /* 3896 */ "G_TRUNC_USAT_U\000"
  /* 3911 */ "G_FDIV\000"
  /* 3918 */ "G_STRICT_FDIV\000"
  /* 3932 */ "G_SDIV\000"
  /* 3939 */ "G_UDIV\000"
  /* 3946 */ "G_GET_FPENV\000"
  /* 3958 */ "G_RESET_FPENV\000"
  /* 3972 */ "G_SET_FPENV\000"
  /* 3984 */ "G_FPOW\000"
  /* 3991 */ "G_VECREDUCE_FMAX\000"
  /* 4008 */ "G_ATOMICRMW_FMAX\000"
  /* 4025 */ "G_VECREDUCE_SMAX\000"
  /* 4042 */ "G_SMAX\000"
  /* 4049 */ "G_VECREDUCE_UMAX\000"
  /* 4066 */ "G_UMAX\000"
  /* 4073 */ "G_ATOMICRMW_UMAX\000"
  /* 4090 */ "G_ATOMICRMW_MAX\000"
  /* 4106 */ "G_FRAME_INDEX\000"
  /* 4120 */ "G_SBFX\000"
  /* 4127 */ "G_UBFX\000"
  /* 4134 */ "G_SMULFIX\000"
  /* 4144 */ "G_UMULFIX\000"
  /* 4154 */ "G_SDIVFIX\000"
  /* 4164 */ "G_UDIVFIX\000"
  /* 4174 */ "G_MEMCPY\000"
  /* 4183 */ "COPY\000"
  /* 4188 */ "CONVERGENCECTRL_ENTRY\000"
  /* 4210 */ "G_CTLZ\000"
  /* 4217 */ "G_CTTZ\000"
  /* 4224 */ "PUSH16c\000"
  /* 4232 */ "SUB16mc\000"
  /* 4240 */ "SUBC16mc\000"
  /* 4249 */ "ADDC16mc\000"
  /* 4258 */ "BIC16mc\000"
  /* 4266 */ "DADD16mc\000"
  /* 4275 */ "AND16mc\000"
  /* 4283 */ "CMP16mc\000"
  /* 4291 */ "XOR16mc\000"
  /* 4299 */ "BIS16mc\000"
  /* 4307 */ "BIT16mc\000"
  /* 4315 */ "MOV16mc\000"
  /* 4323 */ "SUB8mc\000"
  /* 4330 */ "SUBC8mc\000"
  /* 4338 */ "ADDC8mc\000"
  /* 4346 */ "BIC8mc\000"
  /* 4353 */ "DADD8mc\000"
  /* 4361 */ "AND8mc\000"
  /* 4368 */ "CMP8mc\000"
  /* 4375 */ "XOR8mc\000"
  /* 4382 */ "BIS8mc\000"
  /* 4389 */ "BIT8mc\000"
  /* 4396 */ "MOV8mc\000"
  /* 4403 */ "SUB16rc\000"
  /* 4411 */ "SUBC16rc\000"
  /* 4420 */ "ADDC16rc\000"
  /* 4429 */ "BIC16rc\000"
  /* 4437 */ "DADD16rc\000"
  /* 4446 */ "AND16rc\000"
  /* 4454 */ "CMP16rc\000"
  /* 4462 */ "XOR16rc\000"
  /* 4470 */ "BIS16rc\000"
  /* 4478 */ "BIT16rc\000"
  /* 4486 */ "MOV16rc\000"
  /* 4494 */ "SUB8rc\000"
  /* 4501 */ "SUBC8rc\000"
  /* 4509 */ "ADDC8rc\000"
  /* 4517 */ "BIC8rc\000"
  /* 4524 */ "DADD8rc\000"
  /* 4532 */ "AND8rc\000"
  /* 4539 */ "CMP8rc\000"
  /* 4546 */ "XOR8rc\000"
  /* 4553 */ "BIS8rc\000"
  /* 4560 */ "BIT8rc\000"
  /* 4567 */ "MOV8rc\000"
  /* 4574 */ "ADDframe\000"
  /* 4583 */ "PUSH16i\000"
  /* 4591 */ "Bi\000"
  /* 4594 */ "CALLi\000"
  /* 4600 */ "SUB16mi\000"
  /* 4608 */ "SUBC16mi\000"
  /* 4617 */ "ADDC16mi\000"
  /* 4626 */ "BIC16mi\000"
  /* 4634 */ "DADD16mi\000"
  /* 4643 */ "AND16mi\000"
  /* 4651 */ "CMP16mi\000"
  /* 4659 */ "XOR16mi\000"
  /* 4667 */ "BIS16mi\000"
  /* 4675 */ "BIT16mi\000"
  /* 4683 */ "MOV16mi\000"
  /* 4691 */ "SUB8mi\000"
  /* 4698 */ "SUBC8mi\000"
  /* 4706 */ "ADDC8mi\000"
  /* 4714 */ "BIC8mi\000"
  /* 4721 */ "DADD8mi\000"
  /* 4729 */ "AND8mi\000"
  /* 4736 */ "CMP8mi\000"
  /* 4743 */ "XOR8mi\000"
  /* 4750 */ "BIS8mi\000"
  /* 4757 */ "BIT8mi\000"
  /* 4764 */ "MOV8mi\000"
  /* 4771 */ "SUB16ri\000"
  /* 4779 */ "SUBC16ri\000"
  /* 4788 */ "ADDC16ri\000"
  /* 4797 */ "BIC16ri\000"
  /* 4805 */ "DADD16ri\000"
  /* 4814 */ "AND16ri\000"
  /* 4822 */ "CMP16ri\000"
  /* 4830 */ "XOR16ri\000"
  /* 4838 */ "BIS16ri\000"
  /* 4846 */ "BIT16ri\000"
  /* 4854 */ "MOV16ri\000"
  /* 4862 */ "SUB8ri\000"
  /* 4869 */ "SUBC8ri\000"
  /* 4877 */ "ADDC8ri\000"
  /* 4885 */ "BIC8ri\000"
  /* 4892 */ "DADD8ri\000"
  /* 4900 */ "AND8ri\000"
  /* 4907 */ "CMP8ri\000"
  /* 4914 */ "XOR8ri\000"
  /* 4921 */ "BIS8ri\000"
  /* 4928 */ "BIT8ri\000"
  /* 4935 */ "MOV8ri\000"
  /* 4942 */ "RRA16m\000"
  /* 4949 */ "SWPB16m\000"
  /* 4957 */ "RRC16m\000"
  /* 4964 */ "SEXT16m\000"
  /* 4972 */ "RRA8m\000"
  /* 4978 */ "RRC8m\000"
  /* 4984 */ "Bm\000"
  /* 4987 */ "CALLm\000"
  /* 4993 */ "SUB16mm\000"
  /* 5001 */ "SUBC16mm\000"
  /* 5010 */ "ADDC16mm\000"
  /* 5019 */ "BIC16mm\000"
  /* 5027 */ "DADD16mm\000"
  /* 5036 */ "AND16mm\000"
  /* 5044 */ "CMP16mm\000"
  /* 5052 */ "XOR16mm\000"
  /* 5060 */ "BIS16mm\000"
  /* 5068 */ "BIT16mm\000"
  /* 5076 */ "MOV16mm\000"
  /* 5084 */ "SUB8mm\000"
  /* 5091 */ "SUBC8mm\000"
  /* 5099 */ "ADDC8mm\000"
  /* 5107 */ "BIC8mm\000"
  /* 5114 */ "DADD8mm\000"
  /* 5122 */ "AND8mm\000"
  /* 5129 */ "CMP8mm\000"
  /* 5136 */ "XOR8mm\000"
  /* 5143 */ "BIS8mm\000"
  /* 5150 */ "BIT8mm\000"
  /* 5157 */ "MOV8mm\000"
  /* 5164 */ "SUB16rm\000"
  /* 5172 */ "SUBC16rm\000"
  /* 5181 */ "ADDC16rm\000"
  /* 5190 */ "BIC16rm\000"
  /* 5198 */ "DADD16rm\000"
  /* 5207 */ "AND16rm\000"
  /* 5215 */ "CMP16rm\000"
  /* 5223 */ "XOR16rm\000"
  /* 5231 */ "BIS16rm\000"
  /* 5239 */ "BIT16rm\000"
  /* 5247 */ "MOV16rm\000"
  /* 5255 */ "SUB8rm\000"
  /* 5262 */ "SUBC8rm\000"
  /* 5270 */ "ADDC8rm\000"
  /* 5278 */ "BIC8rm\000"
  /* 5285 */ "DADD8rm\000"
  /* 5293 */ "AND8rm\000"
  /* 5300 */ "CMP8rm\000"
  /* 5307 */ "XOR8rm\000"
  /* 5314 */ "BIS8rm\000"
  /* 5321 */ "BIT8rm\000"
  /* 5328 */ "MOV8rm\000"
  /* 5335 */ "RRA16n\000"
  /* 5342 */ "SWPB16n\000"
  /* 5350 */ "RRC16n\000"
  /* 5357 */ "SEXT16n\000"
  /* 5365 */ "RRA8n\000"
  /* 5371 */ "RRC8n\000"
  /* 5377 */ "CALLn\000"
  /* 5383 */ "SUB16mn\000"
  /* 5391 */ "SUBC16mn\000"
  /* 5400 */ "ADDC16mn\000"
  /* 5409 */ "BIC16mn\000"
  /* 5417 */ "DADD16mn\000"
  /* 5426 */ "AND16mn\000"
  /* 5434 */ "CMP16mn\000"
  /* 5442 */ "XOR16mn\000"
  /* 5450 */ "BIS16mn\000"
  /* 5458 */ "BIT16mn\000"
  /* 5466 */ "MOV16mn\000"
  /* 5474 */ "SUB8mn\000"
  /* 5481 */ "SUBC8mn\000"
  /* 5489 */ "ADDC8mn\000"
  /* 5497 */ "BIC8mn\000"
  /* 5504 */ "DADD8mn\000"
  /* 5512 */ "AND8mn\000"
  /* 5519 */ "CMP8mn\000"
  /* 5526 */ "XOR8mn\000"
  /* 5533 */ "BIS8mn\000"
  /* 5540 */ "BIT8mn\000"
  /* 5547 */ "MOV8mn\000"
  /* 5554 */ "SUB16rn\000"
  /* 5562 */ "SUBC16rn\000"
  /* 5571 */ "ADDC16rn\000"
  /* 5580 */ "BIC16rn\000"
  /* 5588 */ "DADD16rn\000"
  /* 5597 */ "AND16rn\000"
  /* 5605 */ "CMP16rn\000"
  /* 5613 */ "XOR16rn\000"
  /* 5621 */ "BIS16rn\000"
  /* 5629 */ "BIT16rn\000"
  /* 5637 */ "MOV16rn\000"
  /* 5645 */ "SUB8rn\000"
  /* 5652 */ "SUBC8rn\000"
  /* 5660 */ "ADDC8rn\000"
  /* 5668 */ "BIC8rn\000"
  /* 5675 */ "DADD8rn\000"
  /* 5683 */ "AND8rn\000"
  /* 5690 */ "CMP8rn\000"
  /* 5697 */ "XOR8rn\000"
  /* 5704 */ "BIS8rn\000"
  /* 5711 */ "BIT8rn\000"
  /* 5718 */ "MOV8rn\000"
  /* 5725 */ "RRA16p\000"
  /* 5732 */ "SWPB16p\000"
  /* 5740 */ "RRC16p\000"
  /* 5747 */ "SEXT16p\000"
  /* 5755 */ "RRA8p\000"
  /* 5761 */ "RRC8p\000"
  /* 5767 */ "CALLp\000"
  /* 5773 */ "SUB16mp\000"
  /* 5781 */ "SUBC16mp\000"
  /* 5790 */ "ADDC16mp\000"
  /* 5799 */ "BIC16mp\000"
  /* 5807 */ "DADD16mp\000"
  /* 5816 */ "AND16mp\000"
  /* 5824 */ "CMP16mp\000"
  /* 5832 */ "XOR16mp\000"
  /* 5840 */ "BIS16mp\000"
  /* 5848 */ "BIT16mp\000"
  /* 5856 */ "SUB8mp\000"
  /* 5863 */ "SUBC8mp\000"
  /* 5871 */ "ADDC8mp\000"
  /* 5879 */ "BIC8mp\000"
  /* 5886 */ "DADD8mp\000"
  /* 5894 */ "AND8mp\000"
  /* 5901 */ "CMP8mp\000"
  /* 5908 */ "XOR8mp\000"
  /* 5915 */ "BIS8mp\000"
  /* 5922 */ "BIT8mp\000"
  /* 5929 */ "SUB16rp\000"
  /* 5937 */ "SUBC16rp\000"
  /* 5946 */ "ADDC16rp\000"
  /* 5955 */ "BIC16rp\000"
  /* 5963 */ "DADD16rp\000"
  /* 5972 */ "AND16rp\000"
  /* 5980 */ "CMP16rp\000"
  /* 5988 */ "XOR16rp\000"
  /* 5996 */ "BIS16rp\000"
  /* 6004 */ "BIT16rp\000"
  /* 6012 */ "MOV16rp\000"
  /* 6020 */ "SUB8rp\000"
  /* 6027 */ "SUBC8rp\000"
  /* 6035 */ "ADDC8rp\000"
  /* 6043 */ "BIC8rp\000"
  /* 6050 */ "DADD8rp\000"
  /* 6058 */ "AND8rp\000"
  /* 6065 */ "CMP8rp\000"
  /* 6072 */ "XOR8rp\000"
  /* 6079 */ "BIS8rp\000"
  /* 6086 */ "BIT8rp\000"
  /* 6093 */ "MOV8rp\000"
  /* 6100 */ "RRA16r\000"
  /* 6107 */ "SWPB16r\000"
  /* 6115 */ "RRC16r\000"
  /* 6122 */ "PUSH16r\000"
  /* 6130 */ "POP16r\000"
  /* 6137 */ "SEXT16r\000"
  /* 6145 */ "ZEXT16r\000"
  /* 6153 */ "RRA8r\000"
  /* 6159 */ "RRC8r\000"
  /* 6165 */ "PUSH8r\000"
  /* 6172 */ "Br\000"
  /* 6175 */ "CALLr\000"
  /* 6181 */ "SUB16mr\000"
  /* 6189 */ "SUBC16mr\000"
  /* 6198 */ "ADDC16mr\000"
  /* 6207 */ "BIC16mr\000"
  /* 6215 */ "DADD16mr\000"
  /* 6224 */ "AND16mr\000"
  /* 6232 */ "CMP16mr\000"
  /* 6240 */ "XOR16mr\000"
  /* 6248 */ "BIS16mr\000"
  /* 6256 */ "BIT16mr\000"
  /* 6264 */ "MOV16mr\000"
  /* 6272 */ "SUB8mr\000"
  /* 6279 */ "SUBC8mr\000"
  /* 6287 */ "ADDC8mr\000"
  /* 6295 */ "BIC8mr\000"
  /* 6302 */ "DADD8mr\000"
  /* 6310 */ "AND8mr\000"
  /* 6317 */ "CMP8mr\000"
  /* 6324 */ "XOR8mr\000"
  /* 6331 */ "BIS8mr\000"
  /* 6338 */ "BIT8mr\000"
  /* 6345 */ "MOV8mr\000"
  /* 6352 */ "SUB16rr\000"
  /* 6360 */ "SUBC16rr\000"
  /* 6369 */ "ADDC16rr\000"
  /* 6378 */ "BIC16rr\000"
  /* 6386 */ "DADD16rr\000"
  /* 6395 */ "AND16rr\000"
  /* 6403 */ "CMP16rr\000"
  /* 6411 */ "XOR16rr\000"
  /* 6419 */ "BIS16rr\000"
  /* 6427 */ "BIT16rr\000"
  /* 6435 */ "MOV16rr\000"
  /* 6443 */ "SUB8rr\000"
  /* 6450 */ "SUBC8rr\000"
  /* 6458 */ "ADDC8rr\000"
  /* 6466 */ "BIC8rr\000"
  /* 6473 */ "DADD8rr\000"
  /* 6481 */ "AND8rr\000"
  /* 6488 */ "CMP8rr\000"
  /* 6495 */ "XOR8rr\000"
  /* 6502 */ "BIS8rr\000"
  /* 6509 */ "BIT8rr\000"
  /* 6516 */ "MOV8rr\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

extern const unsigned MSP430InstrNameIndices[] = {
    1382U, 1793U, 2586U, 2199U, 1460U, 1441U, 1469U, 1629U, 
    1175U, 1190U, 1141U, 1128U, 1217U, 3113U, 968U, 3800U, 
    1154U, 1378U, 1450U, 738U, 4183U, 1417U, 860U, 3704U, 
    565U, 689U, 726U, 2310U, 1617U, 3614U, 672U, 2521U, 
    1310U, 3603U, 894U, 2494U, 2481U, 2647U, 3462U, 3485U, 
    1549U, 1596U, 1569U, 1486U, 959U, 2612U, 2264U, 883U, 
    4188U, 2765U, 2452U, 1016U, 3830U, 3860U, 2042U, 478U, 
    185U, 1732U, 3932U, 3939U, 1759U, 1766U, 1773U, 1783U, 
    543U, 2974U, 2937U, 3025U, 3874U, 2809U, 1538U, 2797U, 
    1527U, 1139U, 1380U, 4106U, 978U, 993U, 1634U, 3430U, 
    3032U, 3741U, 3049U, 2860U, 259U, 3096U, 3625U, 3001U, 
    3773U, 1059U, 2623U, 646U, 233U, 628U, 3663U, 3644U, 
    2020U, 2672U, 2691U, 379U, 323U, 353U, 364U, 304U, 
    334U, 938U, 922U, 3143U, 1231U, 1248U, 494U, 191U, 
    549U, 510U, 2979U, 2943U, 4090U, 2168U, 4073U, 2151U, 
    445U, 168U, 4008U, 2086U, 1888U, 1835U, 1961U, 1923U, 
    2372U, 2350U, 587U, 3383U, 718U, 1327U, 578U, 3449U, 
    3719U, 211U, 3191U, 3580U, 3218U, 3844U, 251U, 3256U, 
    3881U, 3896U, 3569U, 3557U, 3694U, 1302U, 3823U, 1204U, 
    3853U, 1513U, 2758U, 2744U, 1506U, 2751U, 2994U, 1650U, 
    2427U, 2420U, 2434U, 2441U, 3440U, 2256U, 759U, 2240U, 
    710U, 2248U, 751U, 2232U, 702U, 2294U, 2286U, 1346U, 
    1338U, 3301U, 3291U, 3281U, 3271U, 3321U, 3311U, 4134U, 
    4144U, 3331U, 3344U, 4154U, 4164U, 3357U, 3370U, 403U, 
    147U, 1674U, 128U, 297U, 3911U, 1738U, 1084U, 3984U, 
    1409U, 2565U, 35U, 9U, 1295U, 18U, 0U, 2540U, 
    2572U, 1168U, 3815U, 223U, 1386U, 1400U, 2402U, 2411U, 
    3404U, 3417U, 3012U, 2057U, 3130U, 1068U, 1985U, 1995U, 
    808U, 823U, 1824U, 1877U, 1909U, 1947U, 3946U, 3972U, 
    3958U, 767U, 795U, 780U, 1265U, 1280U, 484U, 1431U, 
    2120U, 4042U, 2144U, 4066U, 3019U, 619U, 609U, 2581U, 
    3509U, 838U, 2841U, 2821U, 3537U, 3516U, 2875U, 2906U, 
    2892U, 3173U, 4217U, 1110U, 4210U, 1092U, 3064U, 2473U, 
    2394U, 946U, 1519U, 3079U, 2192U, 3086U, 2013U, 3071U, 
    2184U, 2005U, 26U, 1370U, 1362U, 1354U, 3750U, 2788U, 
    3636U, 3681U, 3783U, 2599U, 847U, 280U, 1037U, 907U, 
    431U, 154U, 1702U, 3918U, 1745U, 134U, 3758U, 2549U, 
    2711U, 2727U, 4174U, 867U, 1049U, 3476U, 2302U, 2343U, 
    2319U, 2331U, 410U, 1681U, 386U, 1657U, 3991U, 2069U, 
    1856U, 1803U, 462U, 1716U, 527U, 2959U, 2921U, 4025U, 
    2103U, 4049U, 2127U, 4120U, 4127U, 4267U, 4635U, 5028U, 
    5418U, 5808U, 6216U, 4438U, 4806U, 5199U, 5589U, 5964U, 
    6387U, 4354U, 4722U, 5115U, 5505U, 5887U, 6303U, 4525U, 
    4893U, 5286U, 5676U, 6051U, 6474U, 4249U, 4617U, 5010U, 
    5400U, 5790U, 6198U, 4420U, 4788U, 5181U, 5571U, 5946U, 
    6369U, 4338U, 4706U, 5099U, 5489U, 5871U, 6287U, 4509U, 
    4877U, 5270U, 5660U, 6035U, 6458U, 4574U, 2215U, 2506U, 
    4275U, 4643U, 5036U, 5426U, 5816U, 6224U, 4446U, 4814U, 
    5207U, 5597U, 5972U, 6395U, 4361U, 4729U, 5122U, 5512U, 
    5894U, 6310U, 4532U, 4900U, 5293U, 5683U, 6058U, 6481U, 
    4258U, 4626U, 5019U, 5409U, 5799U, 6207U, 4429U, 4797U, 
    5190U, 5580U, 5955U, 6378U, 4346U, 4714U, 5107U, 5497U, 
    5879U, 6295U, 4517U, 4885U, 5278U, 5668U, 6043U, 6466U, 
    4299U, 4667U, 5060U, 5450U, 5840U, 6248U, 4470U, 4838U, 
    5231U, 5621U, 5996U, 6419U, 4382U, 4750U, 5143U, 5533U, 
    5915U, 6331U, 4553U, 4921U, 5314U, 5704U, 6079U, 6502U, 
    4307U, 4675U, 5068U, 5458U, 5848U, 6256U, 4478U, 4846U, 
    5239U, 5629U, 6004U, 6427U, 4389U, 4757U, 5150U, 5540U, 
    5922U, 6338U, 4560U, 4928U, 5321U, 5711U, 6086U, 6509U, 
    4591U, 4984U, 6172U, 4594U, 4987U, 5377U, 5767U, 6175U, 
    4283U, 4651U, 5044U, 5434U, 5824U, 6232U, 4454U, 4822U, 
    5215U, 5605U, 5980U, 6403U, 4368U, 4736U, 5129U, 5519U, 
    5901U, 6317U, 4539U, 4907U, 5300U, 5690U, 6065U, 6488U, 
    4266U, 4634U, 5027U, 5417U, 5807U, 6215U, 4437U, 4805U, 
    5198U, 5588U, 5963U, 6386U, 4353U, 4721U, 5114U, 5504U, 
    5886U, 6302U, 4524U, 4892U, 5285U, 5675U, 6050U, 6473U, 
    207U, 2448U, 4315U, 4683U, 5076U, 5466U, 6264U, 4486U, 
    4854U, 5247U, 5637U, 6012U, 6435U, 4396U, 4764U, 5157U, 
    5547U, 6345U, 4567U, 4935U, 5328U, 5718U, 6093U, 6516U, 
    98U, 109U, 6130U, 4224U, 4583U, 6122U, 6165U, 3472U, 
    1395U, 4942U, 5335U, 5725U, 6100U, 4972U, 5365U, 5755U, 
    6153U, 4957U, 5350U, 5740U, 6115U, 4978U, 5371U, 5761U, 
    6159U, 49U, 82U, 4964U, 5357U, 5747U, 6137U, 4232U, 
    4600U, 4993U, 5383U, 5773U, 6181U, 4403U, 4771U, 5164U, 
    5554U, 5929U, 6352U, 4323U, 4691U, 5084U, 5474U, 5856U, 
    6272U, 4494U, 4862U, 5255U, 5645U, 6020U, 6443U, 4240U, 
    4608U, 5001U, 5391U, 5781U, 6189U, 4411U, 4779U, 5172U, 
    5562U, 5937U, 6360U, 4330U, 4698U, 5091U, 5481U, 5863U, 
    6279U, 4501U, 4869U, 5262U, 5652U, 6027U, 6450U, 4949U, 
    5342U, 5732U, 6107U, 68U, 120U, 56U, 88U, 43U, 
    77U, 62U, 93U, 4291U, 4659U, 5052U, 5442U, 5832U, 
    6240U, 4462U, 4830U, 5223U, 5613U, 5988U, 6411U, 4375U, 
    4743U, 5136U, 5526U, 5908U, 6324U, 4546U, 4914U, 5307U, 
    5697U, 6072U, 6495U, 6145U, 
};

static inline void InitMSP430MCInstrInfo(MCInstrInfo *II) {
  II->InitMCInstrInfo(MSP430Descs.Insts, MSP430InstrNameIndices, MSP430InstrNameData, nullptr, nullptr, 668, nullptr, 0);
}


} // namespace llvm

#endif // GET_INSTRINFO_MC_DESC

#ifdef GET_INSTRINFO_HEADER
#undef GET_INSTRINFO_HEADER

namespace llvm {

struct MSP430GenInstrInfo : public TargetInstrInfo {
  explicit MSP430GenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode = ~0u, unsigned CFDestroyOpcode = ~0u, unsigned CatchRetOpcode = ~0u, unsigned ReturnOpcode = ~0u);
  ~MSP430GenInstrInfo() override = default;
};

} // namespace llvm

namespace llvm::MSP430 {


} // namespace llvm::MSP430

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

extern const MSP430InstrTable MSP430Descs;
extern const unsigned MSP430InstrNameIndices[];
extern const char MSP430InstrNameData[];
MSP430GenInstrInfo::MSP430GenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode, unsigned CFDestroyOpcode, unsigned CatchRetOpcode, unsigned ReturnOpcode)
  : TargetInstrInfo(TRI, CFSetupOpcode, CFDestroyOpcode, CatchRetOpcode, ReturnOpcode) {
  InitMCInstrInfo(MSP430Descs.Insts, MSP430InstrNameIndices, MSP430InstrNameData, nullptr, nullptr, 668);
}

} // namespace llvm

#endif // GET_INSTRINFO_CTOR_DTOR

#ifdef GET_INSTRINFO_MC_HELPER_DECLS
#undef GET_INSTRINFO_MC_HELPER_DECLS

namespace llvm {

class MCInst;
class FeatureBitset;

namespace MSP430_MC {

void verifyInstructionPredicates(unsigned Opcode, const FeatureBitset &Features);

} // namespace MSP430_MC

} // namespace llvm

#endif // GET_INSTRINFO_MC_HELPER_DECLS

#ifdef GET_INSTRINFO_MC_HELPERS
#undef GET_INSTRINFO_MC_HELPERS

namespace llvm::MSP430_MC {


} // namespace llvm::MSP430_MC

#endif // GET_INSTRINFO_MC_HELPERS

#if (defined(ENABLE_INSTR_PREDICATE_VERIFIER) && !defined(NDEBUG)) ||\
    defined(GET_AVAILABLE_OPCODE_CHECKER)
#define GET_COMPUTE_FEATURES
#endif
#ifdef GET_COMPUTE_FEATURES
#undef GET_COMPUTE_FEATURES

namespace llvm::MSP430_MC {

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
    CEFBS_None, // ADD16mc
    CEFBS_None, // ADD16mi
    CEFBS_None, // ADD16mm
    CEFBS_None, // ADD16mn
    CEFBS_None, // ADD16mp
    CEFBS_None, // ADD16mr
    CEFBS_None, // ADD16rc
    CEFBS_None, // ADD16ri
    CEFBS_None, // ADD16rm
    CEFBS_None, // ADD16rn
    CEFBS_None, // ADD16rp
    CEFBS_None, // ADD16rr
    CEFBS_None, // ADD8mc
    CEFBS_None, // ADD8mi
    CEFBS_None, // ADD8mm
    CEFBS_None, // ADD8mn
    CEFBS_None, // ADD8mp
    CEFBS_None, // ADD8mr
    CEFBS_None, // ADD8rc
    CEFBS_None, // ADD8ri
    CEFBS_None, // ADD8rm
    CEFBS_None, // ADD8rn
    CEFBS_None, // ADD8rp
    CEFBS_None, // ADD8rr
    CEFBS_None, // ADDC16mc
    CEFBS_None, // ADDC16mi
    CEFBS_None, // ADDC16mm
    CEFBS_None, // ADDC16mn
    CEFBS_None, // ADDC16mp
    CEFBS_None, // ADDC16mr
    CEFBS_None, // ADDC16rc
    CEFBS_None, // ADDC16ri
    CEFBS_None, // ADDC16rm
    CEFBS_None, // ADDC16rn
    CEFBS_None, // ADDC16rp
    CEFBS_None, // ADDC16rr
    CEFBS_None, // ADDC8mc
    CEFBS_None, // ADDC8mi
    CEFBS_None, // ADDC8mm
    CEFBS_None, // ADDC8mn
    CEFBS_None, // ADDC8mp
    CEFBS_None, // ADDC8mr
    CEFBS_None, // ADDC8rc
    CEFBS_None, // ADDC8ri
    CEFBS_None, // ADDC8rm
    CEFBS_None, // ADDC8rn
    CEFBS_None, // ADDC8rp
    CEFBS_None, // ADDC8rr
    CEFBS_None, // ADDframe
    CEFBS_None, // ADJCALLSTACKDOWN
    CEFBS_None, // ADJCALLSTACKUP
    CEFBS_None, // AND16mc
    CEFBS_None, // AND16mi
    CEFBS_None, // AND16mm
    CEFBS_None, // AND16mn
    CEFBS_None, // AND16mp
    CEFBS_None, // AND16mr
    CEFBS_None, // AND16rc
    CEFBS_None, // AND16ri
    CEFBS_None, // AND16rm
    CEFBS_None, // AND16rn
    CEFBS_None, // AND16rp
    CEFBS_None, // AND16rr
    CEFBS_None, // AND8mc
    CEFBS_None, // AND8mi
    CEFBS_None, // AND8mm
    CEFBS_None, // AND8mn
    CEFBS_None, // AND8mp
    CEFBS_None, // AND8mr
    CEFBS_None, // AND8rc
    CEFBS_None, // AND8ri
    CEFBS_None, // AND8rm
    CEFBS_None, // AND8rn
    CEFBS_None, // AND8rp
    CEFBS_None, // AND8rr
    CEFBS_None, // BIC16mc
    CEFBS_None, // BIC16mi
    CEFBS_None, // BIC16mm
    CEFBS_None, // BIC16mn
    CEFBS_None, // BIC16mp
    CEFBS_None, // BIC16mr
    CEFBS_None, // BIC16rc
    CEFBS_None, // BIC16ri
    CEFBS_None, // BIC16rm
    CEFBS_None, // BIC16rn
    CEFBS_None, // BIC16rp
    CEFBS_None, // BIC16rr
    CEFBS_None, // BIC8mc
    CEFBS_None, // BIC8mi
    CEFBS_None, // BIC8mm
    CEFBS_None, // BIC8mn
    CEFBS_None, // BIC8mp
    CEFBS_None, // BIC8mr
    CEFBS_None, // BIC8rc
    CEFBS_None, // BIC8ri
    CEFBS_None, // BIC8rm
    CEFBS_None, // BIC8rn
    CEFBS_None, // BIC8rp
    CEFBS_None, // BIC8rr
    CEFBS_None, // BIS16mc
    CEFBS_None, // BIS16mi
    CEFBS_None, // BIS16mm
    CEFBS_None, // BIS16mn
    CEFBS_None, // BIS16mp
    CEFBS_None, // BIS16mr
    CEFBS_None, // BIS16rc
    CEFBS_None, // BIS16ri
    CEFBS_None, // BIS16rm
    CEFBS_None, // BIS16rn
    CEFBS_None, // BIS16rp
    CEFBS_None, // BIS16rr
    CEFBS_None, // BIS8mc
    CEFBS_None, // BIS8mi
    CEFBS_None, // BIS8mm
    CEFBS_None, // BIS8mn
    CEFBS_None, // BIS8mp
    CEFBS_None, // BIS8mr
    CEFBS_None, // BIS8rc
    CEFBS_None, // BIS8ri
    CEFBS_None, // BIS8rm
    CEFBS_None, // BIS8rn
    CEFBS_None, // BIS8rp
    CEFBS_None, // BIS8rr
    CEFBS_None, // BIT16mc
    CEFBS_None, // BIT16mi
    CEFBS_None, // BIT16mm
    CEFBS_None, // BIT16mn
    CEFBS_None, // BIT16mp
    CEFBS_None, // BIT16mr
    CEFBS_None, // BIT16rc
    CEFBS_None, // BIT16ri
    CEFBS_None, // BIT16rm
    CEFBS_None, // BIT16rn
    CEFBS_None, // BIT16rp
    CEFBS_None, // BIT16rr
    CEFBS_None, // BIT8mc
    CEFBS_None, // BIT8mi
    CEFBS_None, // BIT8mm
    CEFBS_None, // BIT8mn
    CEFBS_None, // BIT8mp
    CEFBS_None, // BIT8mr
    CEFBS_None, // BIT8rc
    CEFBS_None, // BIT8ri
    CEFBS_None, // BIT8rm
    CEFBS_None, // BIT8rn
    CEFBS_None, // BIT8rp
    CEFBS_None, // BIT8rr
    CEFBS_None, // Bi
    CEFBS_None, // Bm
    CEFBS_None, // Br
    CEFBS_None, // CALLi
    CEFBS_None, // CALLm
    CEFBS_None, // CALLn
    CEFBS_None, // CALLp
    CEFBS_None, // CALLr
    CEFBS_None, // CMP16mc
    CEFBS_None, // CMP16mi
    CEFBS_None, // CMP16mm
    CEFBS_None, // CMP16mn
    CEFBS_None, // CMP16mp
    CEFBS_None, // CMP16mr
    CEFBS_None, // CMP16rc
    CEFBS_None, // CMP16ri
    CEFBS_None, // CMP16rm
    CEFBS_None, // CMP16rn
    CEFBS_None, // CMP16rp
    CEFBS_None, // CMP16rr
    CEFBS_None, // CMP8mc
    CEFBS_None, // CMP8mi
    CEFBS_None, // CMP8mm
    CEFBS_None, // CMP8mn
    CEFBS_None, // CMP8mp
    CEFBS_None, // CMP8mr
    CEFBS_None, // CMP8rc
    CEFBS_None, // CMP8ri
    CEFBS_None, // CMP8rm
    CEFBS_None, // CMP8rn
    CEFBS_None, // CMP8rp
    CEFBS_None, // CMP8rr
    CEFBS_None, // DADD16mc
    CEFBS_None, // DADD16mi
    CEFBS_None, // DADD16mm
    CEFBS_None, // DADD16mn
    CEFBS_None, // DADD16mp
    CEFBS_None, // DADD16mr
    CEFBS_None, // DADD16rc
    CEFBS_None, // DADD16ri
    CEFBS_None, // DADD16rm
    CEFBS_None, // DADD16rn
    CEFBS_None, // DADD16rp
    CEFBS_None, // DADD16rr
    CEFBS_None, // DADD8mc
    CEFBS_None, // DADD8mi
    CEFBS_None, // DADD8mm
    CEFBS_None, // DADD8mn
    CEFBS_None, // DADD8mp
    CEFBS_None, // DADD8mr
    CEFBS_None, // DADD8rc
    CEFBS_None, // DADD8ri
    CEFBS_None, // DADD8rm
    CEFBS_None, // DADD8rn
    CEFBS_None, // DADD8rp
    CEFBS_None, // DADD8rr
    CEFBS_None, // JCC
    CEFBS_None, // JMP
    CEFBS_None, // MOV16mc
    CEFBS_None, // MOV16mi
    CEFBS_None, // MOV16mm
    CEFBS_None, // MOV16mn
    CEFBS_None, // MOV16mr
    CEFBS_None, // MOV16rc
    CEFBS_None, // MOV16ri
    CEFBS_None, // MOV16rm
    CEFBS_None, // MOV16rn
    CEFBS_None, // MOV16rp
    CEFBS_None, // MOV16rr
    CEFBS_None, // MOV8mc
    CEFBS_None, // MOV8mi
    CEFBS_None, // MOV8mm
    CEFBS_None, // MOV8mn
    CEFBS_None, // MOV8mr
    CEFBS_None, // MOV8rc
    CEFBS_None, // MOV8ri
    CEFBS_None, // MOV8rm
    CEFBS_None, // MOV8rn
    CEFBS_None, // MOV8rp
    CEFBS_None, // MOV8rr
    CEFBS_None, // MOVZX16rm8
    CEFBS_None, // MOVZX16rr8
    CEFBS_None, // POP16r
    CEFBS_None, // PUSH16c
    CEFBS_None, // PUSH16i
    CEFBS_None, // PUSH16r
    CEFBS_None, // PUSH8r
    CEFBS_None, // RET
    CEFBS_None, // RETI
    CEFBS_None, // RRA16m
    CEFBS_None, // RRA16n
    CEFBS_None, // RRA16p
    CEFBS_None, // RRA16r
    CEFBS_None, // RRA8m
    CEFBS_None, // RRA8n
    CEFBS_None, // RRA8p
    CEFBS_None, // RRA8r
    CEFBS_None, // RRC16m
    CEFBS_None, // RRC16n
    CEFBS_None, // RRC16p
    CEFBS_None, // RRC16r
    CEFBS_None, // RRC8m
    CEFBS_None, // RRC8n
    CEFBS_None, // RRC8p
    CEFBS_None, // RRC8r
    CEFBS_None, // Rrcl16
    CEFBS_None, // Rrcl8
    CEFBS_None, // SEXT16m
    CEFBS_None, // SEXT16n
    CEFBS_None, // SEXT16p
    CEFBS_None, // SEXT16r
    CEFBS_None, // SUB16mc
    CEFBS_None, // SUB16mi
    CEFBS_None, // SUB16mm
    CEFBS_None, // SUB16mn
    CEFBS_None, // SUB16mp
    CEFBS_None, // SUB16mr
    CEFBS_None, // SUB16rc
    CEFBS_None, // SUB16ri
    CEFBS_None, // SUB16rm
    CEFBS_None, // SUB16rn
    CEFBS_None, // SUB16rp
    CEFBS_None, // SUB16rr
    CEFBS_None, // SUB8mc
    CEFBS_None, // SUB8mi
    CEFBS_None, // SUB8mm
    CEFBS_None, // SUB8mn
    CEFBS_None, // SUB8mp
    CEFBS_None, // SUB8mr
    CEFBS_None, // SUB8rc
    CEFBS_None, // SUB8ri
    CEFBS_None, // SUB8rm
    CEFBS_None, // SUB8rn
    CEFBS_None, // SUB8rp
    CEFBS_None, // SUB8rr
    CEFBS_None, // SUBC16mc
    CEFBS_None, // SUBC16mi
    CEFBS_None, // SUBC16mm
    CEFBS_None, // SUBC16mn
    CEFBS_None, // SUBC16mp
    CEFBS_None, // SUBC16mr
    CEFBS_None, // SUBC16rc
    CEFBS_None, // SUBC16ri
    CEFBS_None, // SUBC16rm
    CEFBS_None, // SUBC16rn
    CEFBS_None, // SUBC16rp
    CEFBS_None, // SUBC16rr
    CEFBS_None, // SUBC8mc
    CEFBS_None, // SUBC8mi
    CEFBS_None, // SUBC8mm
    CEFBS_None, // SUBC8mn
    CEFBS_None, // SUBC8mp
    CEFBS_None, // SUBC8mr
    CEFBS_None, // SUBC8rc
    CEFBS_None, // SUBC8ri
    CEFBS_None, // SUBC8rm
    CEFBS_None, // SUBC8rn
    CEFBS_None, // SUBC8rp
    CEFBS_None, // SUBC8rr
    CEFBS_None, // SWPB16m
    CEFBS_None, // SWPB16n
    CEFBS_None, // SWPB16p
    CEFBS_None, // SWPB16r
    CEFBS_None, // Select16
    CEFBS_None, // Select8
    CEFBS_None, // Shl16
    CEFBS_None, // Shl8
    CEFBS_None, // Sra16
    CEFBS_None, // Sra8
    CEFBS_None, // Srl16
    CEFBS_None, // Srl8
    CEFBS_None, // XOR16mc
    CEFBS_None, // XOR16mi
    CEFBS_None, // XOR16mm
    CEFBS_None, // XOR16mn
    CEFBS_None, // XOR16mp
    CEFBS_None, // XOR16mr
    CEFBS_None, // XOR16rc
    CEFBS_None, // XOR16ri
    CEFBS_None, // XOR16rm
    CEFBS_None, // XOR16rn
    CEFBS_None, // XOR16rp
    CEFBS_None, // XOR16rr
    CEFBS_None, // XOR8mc
    CEFBS_None, // XOR8mi
    CEFBS_None, // XOR8mm
    CEFBS_None, // XOR8mn
    CEFBS_None, // XOR8mp
    CEFBS_None, // XOR8mr
    CEFBS_None, // XOR8rc
    CEFBS_None, // XOR8ri
    CEFBS_None, // XOR8rm
    CEFBS_None, // XOR8rn
    CEFBS_None, // XOR8rp
    CEFBS_None, // XOR8rr
    CEFBS_None, // ZEXT16r
  };

  assert(Opcode < 668);
  return FeatureBitsets[RequiredFeaturesRefs[Opcode]];
}


} // namespace llvm::MSP430_MC

#endif // GET_COMPUTE_FEATURES

#ifdef GET_AVAILABLE_OPCODE_CHECKER
#undef GET_AVAILABLE_OPCODE_CHECKER

namespace llvm::MSP430_MC {

bool isOpcodeAvailable(unsigned Opcode, const FeatureBitset &Features) {
  FeatureBitset AvailableFeatures = computeAvailableFeatures(Features);
  FeatureBitset RequiredFeatures = computeRequiredFeatures(Opcode);
  FeatureBitset MissingFeatures =
      (AvailableFeatures & RequiredFeatures) ^
      RequiredFeatures;
  return !MissingFeatures.any();
}

} // namespace llvm::MSP430_MC

#endif // GET_AVAILABLE_OPCODE_CHECKER

#ifdef ENABLE_INSTR_PREDICATE_VERIFIER
#undef ENABLE_INSTR_PREDICATE_VERIFIER

#include <sstream>

namespace llvm::MSP430_MC {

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
    Msg << "Attempting to emit " << &MSP430InstrNameData[MSP430InstrNameIndices[Opcode]]
        << " instruction but the ";
    for (unsigned i = 0, e = MissingFeatures.size(); i != e; ++i)
      if (MissingFeatures.test(i))
        Msg << SubtargetFeatureNames[i] << " ";
    Msg << "predicate(s) are not met";
    report_fatal_error(Msg.str().c_str());
  }
#endif // NDEBUG
}

} // namespace llvm::MSP430_MC

#endif // ENABLE_INSTR_PREDICATE_VERIFIER

