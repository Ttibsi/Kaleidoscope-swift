/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Instruction Enum Values and Descriptors                             *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_INSTRINFO_ENUM
#undef GET_INSTRINFO_ENUM

namespace llvm::XCore {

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
    ADJCALLSTACKDOWN                      = 325, // XCoreInstrInfo.td:356
    ADJCALLSTACKUP                        = 326, // XCoreInstrInfo.td:359
    BR_JT                                 = 327, // XCoreInstrInfo.td:991
    BR_JT32                               = 328, // XCoreInstrInfo.td:996
    EH_RETURN                             = 329, // XCoreInstrInfo.td:370
    FRAME_TO_ARGS_OFFSET                  = 330, // XCoreInstrInfo.td:365
    LDAWFI                                = 331, // XCoreInstrInfo.td:378
    LDWFI                                 = 332, // XCoreInstrInfo.td:374
    SELECT_CC                             = 333, // XCoreInstrInfo.td:389
    STWFI                                 = 334, // XCoreInstrInfo.td:382
    ADD_2rus                              = 335, // XCoreInstrInfo.td:247
    ADD_3r                                = 336, // XCoreInstrInfo.td:244
    ANDNOT_2r                             = 337, // XCoreInstrInfo.td:797
    AND_3r                                = 338, // XCoreInstrInfo.td:408
    ASHR_l2rus                            = 339, // XCoreInstrInfo.td:296
    ASHR_l3r                              = 340, // XCoreInstrInfo.td:293
    BAU_1r                                = 341, // XCoreInstrInfo.td:986
    BITREV_l2r                            = 342, // XCoreInstrInfo.td:925
    BLACP_lu10                            = 343, // XCoreInstrInfo.td:746
    BLACP_u10                             = 344, // XCoreInstrInfo.td:744
    BLAT_lu6                              = 345, // XCoreInstrInfo.td:340
    BLAT_u6                               = 346, // XCoreInstrInfo.td:339
    BLA_1r                                = 347, // XCoreInstrInfo.td:1025
    BLRB_lu10                             = 348, // XCoreInstrInfo.td:756
    BLRB_u10                              = 349, // XCoreInstrInfo.td:754
    BLRF_lu10                             = 350, // XCoreInstrInfo.td:751
    BLRF_u10                              = 351, // XCoreInstrInfo.td:748
    BRBF_lru6                             = 352, // XCoreInstrInfo.td:318
    BRBF_ru6                              = 353, // XCoreInstrInfo.td:316
    BRBT_lru6                             = 354, // XCoreInstrInfo.td:318
    BRBT_ru6                              = 355, // XCoreInstrInfo.td:316
    BRBU_lu6                              = 356, // XCoreInstrInfo.td:679
    BRBU_u6                               = 357, // XCoreInstrInfo.td:677
    BRFF_lru6                             = 358, // XCoreInstrInfo.td:311
    BRFF_ru6                              = 359, // XCoreInstrInfo.td:309
    BRFT_lru6                             = 360, // XCoreInstrInfo.td:311
    BRFT_ru6                              = 361, // XCoreInstrInfo.td:309
    BRFU_lu6                              = 362, // XCoreInstrInfo.td:683
    BRFU_u6                               = 363, // XCoreInstrInfo.td:681
    BRU_1r                                = 364, // XCoreInstrInfo.td:1001
    BYTEREV_l2r                           = 365, // XCoreInstrInfo.td:929
    CHKCT_2r                              = 366, // XCoreInstrInfo.td:863
    CHKCT_rus                             = 367, // XCoreInstrInfo.td:867
    CLRE_0R                               = 368, // XCoreInstrInfo.td:1070
    CLRPT_1R                              = 369, // XCoreInstrInfo.td:1065
    CLRSR_branch_lu6                      = 370, // XCoreInstrInfo.td:340
    CLRSR_branch_u6                       = 371, // XCoreInstrInfo.td:339
    CLRSR_lu6                             = 372, // XCoreInstrInfo.td:334
    CLRSR_u6                              = 373, // XCoreInstrInfo.td:332
    CLZ_l2r                               = 374, // XCoreInstrInfo.td:933
    CRC8_l4r                              = 375, // XCoreInstrInfo.td:533
    CRC_l3r                               = 376, // XCoreInstrInfo.td:494
    DCALL_0R                              = 377, // XCoreInstrInfo.td:1072
    DENTSP_0R                             = 378, // XCoreInstrInfo.td:1075
    DGETREG_1r                            = 379, // XCoreInstrInfo.td:1048
    DIVS_l3r                              = 380, // XCoreInstrInfo.td:485
    DIVU_l3r                              = 381, // XCoreInstrInfo.td:486
    DRESTSP_0R                            = 382, // XCoreInstrInfo.td:1078
    DRET_0R                               = 383, // XCoreInstrInfo.td:1080
    ECALLF_1r                             = 384, // XCoreInstrInfo.td:1018
    ECALLT_1r                             = 385, // XCoreInstrInfo.td:1013
    EDU_1r                                = 386, // XCoreInstrInfo.td:1050
    EEF_2r                                = 387, // XCoreInstrInfo.td:915
    EET_2r                                = 388, // XCoreInstrInfo.td:918
    EEU_1r                                = 389, // XCoreInstrInfo.td:1053
    ENDIN_2r                              = 390, // XCoreInstrInfo.td:911
    ENTSP_lu6                             = 391, // XCoreInstrInfo.td:340
    ENTSP_u6                              = 392, // XCoreInstrInfo.td:339
    EQ_2rus                               = 393, // XCoreInstrInfo.td:255
    EQ_3r                                 = 394, // XCoreInstrInfo.td:253
    EXTDP_lu6                             = 395, // XCoreInstrInfo.td:340
    EXTDP_u6                              = 396, // XCoreInstrInfo.td:339
    EXTSP_lu6                             = 397, // XCoreInstrInfo.td:340
    EXTSP_u6                              = 398, // XCoreInstrInfo.td:339
    FREER_1r                              = 399, // XCoreInstrInfo.td:1034
    FREET_0R                              = 400, // XCoreInstrInfo.td:1082
    GETD_l2r                              = 401, // XCoreInstrInfo.td:937
    GETED_0R                              = 402, // XCoreInstrInfo.td:1089
    GETET_0R                              = 403, // XCoreInstrInfo.td:1093
    GETID_0R                              = 404, // XCoreInstrInfo.td:1085
    GETKEP_0R                             = 405, // XCoreInstrInfo.td:1097
    GETKSP_0R                             = 406, // XCoreInstrInfo.td:1100
    GETN_l2r                              = 407, // XCoreInstrInfo.td:940
    GETPS_l2r                             = 408, // XCoreInstrInfo.td:951
    GETR_rus                              = 409, // XCoreInstrInfo.td:811
    GETSR_lu6                             = 410, // XCoreInstrInfo.td:340
    GETSR_u6                              = 411, // XCoreInstrInfo.td:339
    GETST_2r                              = 412, // XCoreInstrInfo.td:887
    GETTS_2r                              = 413, // XCoreInstrInfo.td:815
    INCT_2r                               = 414, // XCoreInstrInfo.td:845
    INITCP_2r                             = 415, // XCoreInstrInfo.td:899
    INITDP_2r                             = 416, // XCoreInstrInfo.td:903
    INITLR_l2r                            = 417, // XCoreInstrInfo.td:959
    INITPC_2r                             = 418, // XCoreInstrInfo.td:895
    INITSP_2r                             = 419, // XCoreInstrInfo.td:891
    INPW_l2rus                            = 420, // XCoreInstrInfo.td:511
    INSHR_2r                              = 421, // XCoreInstrInfo.td:858
    INT_2r                                = 422, // XCoreInstrInfo.td:849
    IN_2r                                 = 423, // XCoreInstrInfo.td:853
    KCALL_1r                              = 424, // XCoreInstrInfo.td:1057
    KCALL_lu6                             = 425, // XCoreInstrInfo.td:340
    KCALL_u6                              = 426, // XCoreInstrInfo.td:339
    KENTSP_lu6                            = 427, // XCoreInstrInfo.td:340
    KENTSP_u6                             = 428, // XCoreInstrInfo.td:339
    KRESTSP_lu6                           = 429, // XCoreInstrInfo.td:340
    KRESTSP_u6                            = 430, // XCoreInstrInfo.td:339
    KRET_0R                               = 431, // XCoreInstrInfo.td:1105
    LADD_l5r                              = 432, // XCoreInstrInfo.td:541
    LD16S_3r                              = 433, // XCoreInstrInfo.td:420
    LD8U_3r                               = 434, // XCoreInstrInfo.td:424
    LDA16B_l3r                            = 435, // XCoreInstrInfo.td:476
    LDA16F_l3r                            = 436, // XCoreInstrInfo.td:470
    LDAPB_lu10                            = 437, // XCoreInstrInfo.td:732
    LDAPB_u10                             = 438, // XCoreInstrInfo.td:728
    LDAPF_lu10                            = 439, // XCoreInstrInfo.td:724
    LDAPF_lu10_ba                         = 440, // XCoreInstrInfo.td:737
    LDAPF_u10                             = 441, // XCoreInstrInfo.td:722
    LDAWB_l2rus                           = 442, // XCoreInstrInfo.td:466
    LDAWB_l3r                             = 443, // XCoreInstrInfo.td:459
    LDAWCP_lu6                            = 444, // XCoreInstrInfo.td:692
    LDAWCP_u6                             = 445, // XCoreInstrInfo.td:688
    LDAWDP_lru6                           = 446, // XCoreInstrInfo.td:574
    LDAWDP_ru6                            = 447, // XCoreInstrInfo.td:570
    LDAWF_l2rus                           = 448, // XCoreInstrInfo.td:455
    LDAWF_l3r                             = 449, // XCoreInstrInfo.td:448
    LDAWSP_lru6                           = 450, // XCoreInstrInfo.td:628
    LDAWSP_ru6                            = 451, // XCoreInstrInfo.td:625
    LDC_lru6                              = 452, // XCoreInstrInfo.td:637
    LDC_ru6                               = 453, // XCoreInstrInfo.td:634
    LDET_0R                               = 454, // XCoreInstrInfo.td:1108
    LDIVU_l5r                             = 455, // XCoreInstrInfo.td:553
    LDSED_0R                              = 456, // XCoreInstrInfo.td:1110
    LDSPC_0R                              = 457, // XCoreInstrInfo.td:1112
    LDSSR_0R                              = 458, // XCoreInstrInfo.td:1114
    LDWCP_lru6                            = 459, // XCoreInstrInfo.td:598
    LDWCP_lu10                            = 460, // XCoreInstrInfo.td:763
    LDWCP_ru6                             = 461, // XCoreInstrInfo.td:596
    LDWCP_u10                             = 462, // XCoreInstrInfo.td:761
    LDWDP_lru6                            = 463, // XCoreInstrInfo.td:582
    LDWDP_ru6                             = 464, // XCoreInstrInfo.td:579
    LDWSP_lru6                            = 465, // XCoreInstrInfo.td:619
    LDWSP_ru6                             = 466, // XCoreInstrInfo.td:615
    LDW_2rus                              = 467, // XCoreInstrInfo.td:416
    LDW_3r                                = 468, // XCoreInstrInfo.td:412
    LMUL_l6r                              = 469, // XCoreInstrInfo.td:559
    LSS_3r                                = 470, // XCoreInstrInfo.td:405
    LSUB_l5r                              = 471, // XCoreInstrInfo.td:547
    LSU_3r                                = 472, // XCoreInstrInfo.td:406
    MACCS_l4r                             = 473, // XCoreInstrInfo.td:526
    MACCU_l4r                             = 474, // XCoreInstrInfo.td:521
    MJOIN_1r                              = 475, // XCoreInstrInfo.td:981
    MKMSK_2r                              = 476, // XCoreInstrInfo.td:807
    MKMSK_rus                             = 477, // XCoreInstrInfo.td:804
    MSYNC_1r                              = 478, // XCoreInstrInfo.td:978
    MUL_l3r                               = 479, // XCoreInstrInfo.td:482
    NEG                                   = 480, // XCoreInstrInfo.td:771
    NOT                                   = 481, // XCoreInstrInfo.td:768
    OR_3r                                 = 482, // XCoreInstrInfo.td:409
    OUTCT_2r                              = 483, // XCoreInstrInfo.td:823
    OUTCT_rus                             = 484, // XCoreInstrInfo.td:827
    OUTPW_l2rus                           = 485, // XCoreInstrInfo.td:515
    OUTSHR_2r                             = 486, // XCoreInstrInfo.td:840
    OUTT_2r                               = 487, // XCoreInstrInfo.td:831
    OUT_2r                                = 488, // XCoreInstrInfo.td:835
    PEEK_2r                               = 489, // XCoreInstrInfo.td:907
    REMS_l3r                              = 490, // XCoreInstrInfo.td:487
    REMU_l3r                              = 491, // XCoreInstrInfo.td:488
    RETSP_lu6                             = 492, // XCoreInstrInfo.td:327
    RETSP_u6                              = 493, // XCoreInstrInfo.td:325
    SETCLK_l2r                            = 494, // XCoreInstrInfo.td:963
    SETCP_1r                              = 495, // XCoreInstrInfo.td:1010
    SETC_l2r                              = 496, // XCoreInstrInfo.td:943
    SETC_lru6                             = 497, // XCoreInstrInfo.td:645
    SETC_ru6                              = 498, // XCoreInstrInfo.td:641
    SETDP_1r                              = 499, // XCoreInstrInfo.td:1007
    SETD_2r                               = 500, // XCoreInstrInfo.td:879
    SETEV_1r                              = 501, // XCoreInstrInfo.td:1043
    SETKEP_0R                             = 502, // XCoreInstrInfo.td:1118
    SETN_l2r                              = 503, // XCoreInstrInfo.td:967
    SETPSC_2r                             = 504, // XCoreInstrInfo.td:883
    SETPS_l2r                             = 505, // XCoreInstrInfo.td:955
    SETPT_2r                              = 506, // XCoreInstrInfo.td:819
    SETRDY_l2r                            = 507, // XCoreInstrInfo.td:970
    SETSP_1r                              = 508, // XCoreInstrInfo.td:1004
    SETSR_branch_lu6                      = 509, // XCoreInstrInfo.td:340
    SETSR_branch_u6                       = 510, // XCoreInstrInfo.td:339
    SETSR_lu6                             = 511, // XCoreInstrInfo.td:334
    SETSR_u6                              = 512, // XCoreInstrInfo.td:332
    SETTW_l2r                             = 513, // XCoreInstrInfo.td:947
    SETV_1r                               = 514, // XCoreInstrInfo.td:1039
    SEXT_2r                               = 515, // XCoreInstrInfo.td:781
    SEXT_rus                              = 516, // XCoreInstrInfo.td:775
    SHL_2rus                              = 517, // XCoreInstrInfo.td:264
    SHL_3r                                = 518, // XCoreInstrInfo.td:261
    SHR_2rus                              = 519, // XCoreInstrInfo.td:264
    SHR_3r                                = 520, // XCoreInstrInfo.td:261
    SSYNC_0r                              = 521, // XCoreInstrInfo.td:1120
    ST16_l3r                              = 522, // XCoreInstrInfo.td:502
    ST8_l3r                               = 523, // XCoreInstrInfo.td:506
    STET_0R                               = 524, // XCoreInstrInfo.td:1125
    STSED_0R                              = 525, // XCoreInstrInfo.td:1127
    STSPC_0R                              = 526, // XCoreInstrInfo.td:1129
    STSSR_0R                              = 527, // XCoreInstrInfo.td:1131
    STWDP_lru6                            = 528, // XCoreInstrInfo.td:590
    STWDP_ru6                             = 529, // XCoreInstrInfo.td:587
    STWSP_lru6                            = 530, // XCoreInstrInfo.td:609
    STWSP_ru6                             = 531, // XCoreInstrInfo.td:605
    STW_2rus                              = 532, // XCoreInstrInfo.td:434
    STW_l3r                               = 533, // XCoreInstrInfo.td:430
    SUB_2rus                              = 534, // XCoreInstrInfo.td:247
    SUB_3r                                = 535, // XCoreInstrInfo.td:244
    SYNCR_1r                              = 536, // XCoreInstrInfo.td:1030
    TESTCT_2r                             = 537, // XCoreInstrInfo.td:871
    TESTLCL_l2r                           = 538, // XCoreInstrInfo.td:974
    TESTWCT_2r                            = 539, // XCoreInstrInfo.td:875
    TSETMR_2r                             = 540, // XCoreInstrInfo.td:921
    TSETR_3r                              = 541, // XCoreInstrInfo.td:444
    TSTART_1R                             = 542, // XCoreInstrInfo.td:1063
    WAITEF_1R                             = 543, // XCoreInstrInfo.td:1059
    WAITET_1R                             = 544, // XCoreInstrInfo.td:1061
    WAITEU_0R                             = 545, // XCoreInstrInfo.td:1136
    XOR_l3r                               = 546, // XCoreInstrInfo.td:490
    ZEXT_2r                               = 547, // XCoreInstrInfo.td:792
    ZEXT_rus                              = 548, // XCoreInstrInfo.td:786
    INSTRUCTION_LIST_END = 549
  };

} // namespace llvm::XCore

#endif // GET_INSTRINFO_ENUM

#ifdef GET_INSTRINFO_SCHED_ENUM
#undef GET_INSTRINFO_SCHED_ENUM

namespace llvm::XCore::Sched {

  enum {
    NoInstrModel	= 0,
    SCHED_LIST_END = 1
  };

} // namespace llvm::XCore::Sched

#endif // GET_INSTRINFO_SCHED_ENUM

#if defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

namespace llvm {

struct XCoreInstrTable {
  MCInstrDesc Insts[549];
  static_assert(alignof(MCInstrDesc) >= alignof(MCPhysReg), "Unwanted padding between Insts and ImplicitOps");
  MCPhysReg ImplicitOps[11];
  char Padding[sizeof(MCOperandInfo) - sizeof ImplicitOps % sizeof(MCOperandInfo)];
  static_assert(alignof(MCInstrDesc) >= alignof(MCOperandInfo), "Unwanted padding between Insts and OperandInfo");
  MCOperandInfo OperandInfo[209];
};
} // namespace llvm

#endif // defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

#ifdef GET_INSTRINFO_MC_DESC
#undef GET_INSTRINFO_MC_DESC

namespace llvm {

static_assert((sizeof XCoreInstrTable::ImplicitOps + sizeof XCoreInstrTable::Padding) % sizeof(MCOperandInfo) == 0);
static constexpr unsigned XCoreOpInfoBase = (sizeof XCoreInstrTable::ImplicitOps + sizeof XCoreInstrTable::Padding) / sizeof(MCOperandInfo);

extern const XCoreInstrTable XCoreDescs = {
  {
    { 548,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 201,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ZEXT_rus
    { 547,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 168,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ZEXT_2r
    { 546,	3,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR_l3r
    { 545,	0,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // WAITEU_0R
    { 544,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // WAITET_1R
    { 543,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // WAITEF_1R
    { 542,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TSTART_1R
    { 541,	3,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 206,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TSETR_3r
    { 540,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 204,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TSETMR_2r
    { 539,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TESTWCT_2r
    { 538,	2,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TESTLCL_l2r
    { 537,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TESTCT_2r
    { 536,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SYNCR_1r
    { 535,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_3r
    { 534,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 162,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_2rus
    { 533,	3,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STW_l3r
    { 532,	3,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 162,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STW_2rus
    { 531,	2,	0,	2,	0,	1,	0,	XCoreOpInfoBase + 187,	10,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STWSP_ru6
    { 530,	2,	0,	4,	0,	1,	0,	XCoreOpInfoBase + 187,	10,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STWSP_lru6
    { 529,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 187,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STWDP_ru6
    { 528,	2,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 187,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STWDP_lru6
    { 527,	0,	0,	2,	0,	1,	0,	XCoreOpInfoBase + 1,	10,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STSSR_0R
    { 526,	0,	0,	2,	0,	1,	0,	XCoreOpInfoBase + 1,	10,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STSPC_0R
    { 525,	0,	0,	2,	0,	1,	0,	XCoreOpInfoBase + 1,	10,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STSED_0R
    { 524,	0,	0,	2,	0,	1,	0,	XCoreOpInfoBase + 1,	10,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STET_0R
    { 523,	3,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ST8_l3r
    { 522,	3,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ST16_l3r
    { 521,	0,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SSYNC_0r
    { 520,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_3r
    { 519,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 162,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_2rus
    { 518,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_3r
    { 517,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 162,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_2rus
    { 516,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 201,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SEXT_rus
    { 515,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 168,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SEXT_2r
    { 514,	1,	0,	2,	0,	1,	0,	XCoreOpInfoBase + 28,	9,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETV_1r
    { 513,	2,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETTW_l2r
    { 512,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETSR_u6
    { 511,	1,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETSR_lu6
    { 510,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETSR_branch_u6
    { 509,	1,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETSR_branch_lu6
    { 508,	1,	0,	2,	0,	0,	1,	XCoreOpInfoBase + 28,	10,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETSP_1r
    { 507,	2,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETRDY_l2r
    { 506,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETPT_2r
    { 505,	2,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETPS_l2r
    { 504,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETPSC_2r
    { 503,	2,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETN_l2r
    { 502,	0,	0,	2,	0,	1,	0,	XCoreOpInfoBase + 1,	9,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETKEP_0R
    { 501,	1,	0,	2,	0,	1,	0,	XCoreOpInfoBase + 28,	9,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETEV_1r
    { 500,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETD_2r
    { 499,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETDP_1r
    { 498,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 171,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETC_ru6
    { 497,	2,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 171,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETC_lru6
    { 496,	2,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETC_l2r
    { 495,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETCP_1r
    { 494,	2,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SETCLK_l2r
    { 493,	1,	0,	2,	0,	1,	1,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RETSP_u6
    { 492,	1,	0,	4,	0,	1,	1,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RETSP_lu6
    { 491,	3,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REMU_l3r
    { 490,	3,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REMS_l3r
    { 489,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PEEK_2r
    { 488,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OUT_2r
    { 487,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OUTT_2r
    { 486,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 168,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OUTSHR_2r
    { 485,	3,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OUTPW_l2rus
    { 484,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 171,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OUTCT_rus
    { 483,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OUTCT_2r
    { 482,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR_3r
    { 481,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NOT
    { 480,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG
    { 479,	3,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_l3r
    { 478,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MSYNC_1r
    { 477,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 171,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MKMSK_rus
    { 476,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MKMSK_2r
    { 475,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MJOIN_1r
    { 474,	6,	2,	4,	0,	0,	0,	XCoreOpInfoBase + 195,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MACCU_l4r
    { 473,	6,	2,	4,	0,	0,	0,	XCoreOpInfoBase + 195,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MACCS_l4r
    { 472,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LSU_3r
    { 471,	5,	2,	4,	0,	0,	0,	XCoreOpInfoBase + 182,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LSUB_l5r
    { 470,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LSS_3r
    { 469,	6,	2,	4,	0,	0,	0,	XCoreOpInfoBase + 189,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LMUL_l6r
    { 468,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDW_3r
    { 467,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 162,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDW_2rus
    { 466,	2,	1,	2,	0,	1,	0,	XCoreOpInfoBase + 187,	10,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDWSP_ru6
    { 465,	2,	1,	4,	0,	1,	0,	XCoreOpInfoBase + 187,	10,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDWSP_lru6
    { 464,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 187,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDWDP_ru6
    { 463,	2,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 187,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDWDP_lru6
    { 462,	1,	0,	2,	0,	0,	1,	XCoreOpInfoBase + 1,	9,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDWCP_u10
    { 461,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 187,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDWCP_ru6
    { 460,	1,	0,	4,	0,	0,	1,	XCoreOpInfoBase + 1,	9,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDWCP_lu10
    { 459,	2,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 187,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDWCP_lru6
    { 458,	0,	0,	2,	0,	1,	0,	XCoreOpInfoBase + 1,	10,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDSSR_0R
    { 457,	0,	0,	2,	0,	1,	0,	XCoreOpInfoBase + 1,	10,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDSPC_0R
    { 456,	0,	0,	2,	0,	1,	0,	XCoreOpInfoBase + 1,	10,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDSED_0R
    { 455,	5,	2,	4,	0,	0,	0,	XCoreOpInfoBase + 182,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDIVU_l5r
    { 454,	0,	0,	2,	0,	1,	0,	XCoreOpInfoBase + 1,	10,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDET_0R
    { 453,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 187,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDC_ru6
    { 452,	2,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 187,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDC_lru6
    { 451,	2,	1,	2,	0,	1,	0,	XCoreOpInfoBase + 187,	10,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAWSP_ru6
    { 450,	2,	1,	4,	0,	1,	0,	XCoreOpInfoBase + 187,	10,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAWSP_lru6
    { 449,	3,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAWF_l3r
    { 448,	3,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 162,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAWF_l2rus
    { 447,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 187,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAWDP_ru6
    { 446,	2,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 187,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAWDP_lru6
    { 445,	1,	0,	2,	0,	0,	1,	XCoreOpInfoBase + 1,	9,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAWCP_u6
    { 444,	1,	0,	4,	0,	0,	1,	XCoreOpInfoBase + 1,	9,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAWCP_lu6
    { 443,	3,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAWB_l3r
    { 442,	3,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 162,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAWB_l2rus
    { 441,	1,	0,	2,	0,	0,	1,	XCoreOpInfoBase + 0,	9,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAPF_u10
    { 440,	1,	0,	4,	0,	0,	1,	XCoreOpInfoBase + 0,	9,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAPF_lu10_ba
    { 439,	1,	0,	4,	0,	0,	1,	XCoreOpInfoBase + 0,	9,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAPF_lu10
    { 438,	1,	0,	2,	0,	0,	1,	XCoreOpInfoBase + 0,	9,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAPB_u10
    { 437,	1,	0,	4,	0,	0,	1,	XCoreOpInfoBase + 0,	9,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAPB_lu10
    { 436,	3,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDA16F_l3r
    { 435,	3,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDA16B_l3r
    { 434,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LD8U_3r
    { 433,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LD16S_3r
    { 432,	5,	2,	4,	0,	0,	0,	XCoreOpInfoBase + 182,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LADD_l5r
    { 431,	0,	0,	2,	0,	0,	1,	XCoreOpInfoBase + 1,	10,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // KRET_0R
    { 430,	1,	0,	2,	0,	1,	1,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // KRESTSP_u6
    { 429,	1,	0,	4,	0,	1,	1,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // KRESTSP_lu6
    { 428,	1,	0,	2,	0,	1,	1,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // KENTSP_u6
    { 427,	1,	0,	4,	0,	1,	1,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // KENTSP_lu6
    { 426,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // KCALL_u6
    { 425,	1,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // KCALL_lu6
    { 424,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // KCALL_1r
    { 423,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // IN_2r
    { 422,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INT_2r
    { 421,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 168,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INSHR_2r
    { 420,	3,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 162,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INPW_l2rus
    { 419,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INITSP_2r
    { 418,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INITPC_2r
    { 417,	2,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INITLR_l2r
    { 416,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INITDP_2r
    { 415,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INITCP_2r
    { 414,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INCT_2r
    { 413,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETTS_2r
    { 412,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETST_2r
    { 411,	1,	0,	2,	0,	0,	1,	XCoreOpInfoBase + 1,	9,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETSR_u6
    { 410,	1,	0,	4,	0,	0,	1,	XCoreOpInfoBase + 1,	9,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETSR_lu6
    { 409,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 171,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETR_rus
    { 408,	2,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETPS_l2r
    { 407,	2,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETN_l2r
    { 406,	0,	0,	2,	0,	0,	1,	XCoreOpInfoBase + 1,	9,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETKSP_0R
    { 405,	0,	0,	2,	0,	0,	1,	XCoreOpInfoBase + 1,	9,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETKEP_0R
    { 404,	0,	0,	2,	0,	0,	1,	XCoreOpInfoBase + 1,	9,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETID_0R
    { 403,	0,	0,	2,	0,	0,	1,	XCoreOpInfoBase + 1,	9,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETET_0R
    { 402,	0,	0,	2,	0,	0,	1,	XCoreOpInfoBase + 1,	9,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETED_0R
    { 401,	2,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETD_l2r
    { 400,	0,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FREET_0R
    { 399,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FREER_1r
    { 398,	1,	0,	2,	0,	1,	1,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTSP_u6
    { 397,	1,	0,	4,	0,	1,	1,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTSP_lu6
    { 396,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTDP_u6
    { 395,	1,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTDP_lu6
    { 394,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_3r
    { 393,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 162,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_2rus
    { 392,	1,	0,	2,	0,	1,	1,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ENTSP_u6
    { 391,	1,	0,	4,	0,	1,	1,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ENTSP_lu6
    { 390,	2,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ENDIN_2r
    { 389,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EEU_1r
    { 388,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EET_2r
    { 387,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EEF_2r
    { 386,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EDU_1r
    { 385,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ECALLT_1r
    { 384,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ECALLF_1r
    { 383,	0,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DRET_0R
    { 382,	0,	0,	2,	0,	0,	1,	XCoreOpInfoBase + 1,	10,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DRESTSP_0R
    { 381,	3,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIVU_l3r
    { 380,	3,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIVS_l3r
    { 379,	1,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DGETREG_1r
    { 378,	0,	0,	2,	0,	1,	1,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DENTSP_0R
    { 377,	0,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DCALL_0R
    { 376,	4,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 178,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CRC_l3r
    { 375,	5,	2,	4,	0,	0,	0,	XCoreOpInfoBase + 173,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CRC8_l4r
    { 374,	2,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLZ_l2r
    { 373,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLRSR_u6
    { 372,	1,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLRSR_lu6
    { 371,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLRSR_branch_u6
    { 370,	1,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLRSR_branch_lu6
    { 369,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLRPT_1R
    { 368,	0,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLRE_0R
    { 367,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 171,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CHKCT_rus
    { 366,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CHKCT_2r
    { 365,	2,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BYTEREV_l2r
    { 364,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BRU_1r
    { 363,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BRFU_u6
    { 362,	1,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BRFU_lu6
    { 361,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 34,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BRFT_ru6
    { 360,	2,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 34,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BRFT_lru6
    { 359,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 34,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BRFF_ru6
    { 358,	2,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 34,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BRFF_lru6
    { 357,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BRBU_u6
    { 356,	1,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BRBU_lu6
    { 355,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 34,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BRBT_ru6
    { 354,	2,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 34,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BRBT_lru6
    { 353,	2,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 34,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BRBF_ru6
    { 352,	2,	0,	4,	0,	0,	0,	XCoreOpInfoBase + 34,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BRBF_lru6
    { 351,	1,	0,	2,	0,	1,	6,	XCoreOpInfoBase + 0,	2,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BLRF_u10
    { 350,	1,	0,	4,	0,	1,	6,	XCoreOpInfoBase + 0,	2,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BLRF_lu10
    { 349,	1,	0,	2,	0,	1,	6,	XCoreOpInfoBase + 0,	2,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BLRB_u10
    { 348,	1,	0,	4,	0,	1,	6,	XCoreOpInfoBase + 0,	2,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BLRB_lu10
    { 347,	1,	0,	2,	0,	1,	6,	XCoreOpInfoBase + 28,	2,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BLA_1r
    { 346,	1,	0,	2,	0,	1,	0,	XCoreOpInfoBase + 1,	9,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BLAT_u6
    { 345,	1,	0,	4,	0,	1,	0,	XCoreOpInfoBase + 1,	9,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BLAT_lu6
    { 344,	1,	0,	2,	0,	1,	6,	XCoreOpInfoBase + 1,	2,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BLACP_u10
    { 343,	1,	0,	4,	0,	1,	6,	XCoreOpInfoBase + 1,	2,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BLACP_lu10
    { 342,	2,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITREV_l2r
    { 341,	1,	0,	2,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BAU_1r
    { 340,	3,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ASHR_l3r
    { 339,	3,	1,	4,	0,	0,	0,	XCoreOpInfoBase + 162,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ASHR_l2rus
    { 338,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND_3r
    { 337,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 168,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ANDNOT_2r
    { 336,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 165,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_3r
    { 335,	3,	1,	2,	0,	0,	0,	XCoreOpInfoBase + 162,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_2rus
    { 334,	3,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STWFI
    { 333,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 158,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_CC
    { 332,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDWFI
    { 331,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LDAWFI
    { 330,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FRAME_TO_ARGS_OFFSET
    { 329,	2,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 153,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EH_RETURN
    { 328,	2,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 151,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_JT32
    { 327,	2,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 151,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_JT
    { 326,	2,	0,	0,	0,	1,	1,	XCoreOpInfoBase + 20,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADJCALLSTACKUP
    { 325,	2,	0,	0,	0,	1,	1,	XCoreOpInfoBase + 20,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADJCALLSTACKDOWN
    { 324,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UBFX
    { 323,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SBFX
    { 322,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_UMIN
    { 321,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_UMAX
    { 320,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SMIN
    { 319,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SMAX
    { 318,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_XOR
    { 317,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_OR
    { 316,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_AND
    { 315,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_MUL
    { 314,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_ADD
    { 313,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMINIMUM
    { 312,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMAXIMUM
    { 311,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMIN
    { 310,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMAX
    { 309,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMUL
    { 308,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FADD
    { 307,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SEQ_FMUL
    { 306,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SEQ_FADD
    { 305,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UBSANTRAP
    { 304,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_DEBUGTRAP
    { 303,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRAP
    { 302,	3,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BZERO
    { 301,	4,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMSET
    { 300,	4,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMMOVE
    { 299,	3,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMCPY_INLINE
    { 298,	4,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMCPY
    { 297,	2,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 141,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_WRITE_REGISTER
    { 296,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_READ_REGISTER
    { 295,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FLDEXP
    { 294,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FSQRT
    { 293,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FMA
    { 292,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FREM
    { 291,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FDIV
    { 290,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FMUL
    { 289,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FSUB
    { 288,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FADD
    { 287,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STACKRESTORE
    { 286,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STACKSAVE
    { 285,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_DYN_STACKALLOC
    { 284,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_JUMP_TABLE
    { 283,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BLOCK_ADDR
    { 282,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ADDRSPACE_CAST
    { 281,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FNEARBYINT
    { 280,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FRINT
    { 279,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FFLOOR
    { 278,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSQRT
    { 277,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FTANH
    { 276,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSINH
    { 275,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOSH
    { 274,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FATAN2
    { 273,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FATAN
    { 272,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FASIN
    { 271,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FACOS
    { 270,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FTAN
    { 269,	3,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSINCOS
    { 268,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSIN
    { 267,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOS
    { 266,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCEIL
    { 265,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BITREVERSE
    { 264,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BSWAP
    { 263,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTPOP
    { 262,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLS
    { 261,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLZ_ZERO_UNDEF
    { 260,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLZ
    { 259,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTTZ_ZERO_UNDEF
    { 258,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTTZ
    { 257,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 137,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECTOR_COMPRESS
    { 256,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STEP_VECTOR
    { 255,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SPLAT_VECTOR
    { 254,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 133,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SHUFFLE_VECTOR
    { 253,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT_VECTOR_ELT
    { 252,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 126,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT_VECTOR_ELT
    { 251,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT_SUBVECTOR
    { 250,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT_SUBVECTOR
    { 249,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VSCALE
    { 248,	3,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRJT
    { 247,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BR
    { 246,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LLROUND
    { 245,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LROUND
    { 244,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABS
    { 243,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMAX
    { 242,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMIN
    { 241,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMAX
    { 240,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMIN
    { 239,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRMASK
    { 238,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTR_ADD
    { 237,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_ROUNDING
    { 236,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_ROUNDING
    { 235,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_RESET_FPMODE
    { 234,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_FPMODE
    { 233,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_FPMODE
    { 232,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_RESET_FPENV
    { 231,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_FPENV
    { 230,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_FPENV
    { 229,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXIMUMNUM
    { 228,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINIMUMNUM
    { 227,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXIMUM
    { 226,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINIMUM
    { 225,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXNUM_IEEE
    { 224,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINNUM_IEEE
    { 223,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXNUM
    { 222,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINNUM
    { 221,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCANONICALIZE
    { 220,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_IS_FPCLASS
    { 219,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOPYSIGN
    { 218,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FABS
    { 217,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOUI_SAT
    { 216,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOSI_SAT
    { 215,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UITOFP
    { 214,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SITOFP
    { 213,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOUI
    { 212,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOSI
    { 211,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTRUNC
    { 210,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPEXT
    { 209,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FNEG
    { 208,	3,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FFREXP
    { 207,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLDEXP
    { 206,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG10
    { 205,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG2
    { 204,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG
    { 203,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP10
    { 202,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP2
    { 201,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP
    { 200,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPOWI
    { 199,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPOW
    { 198,	3,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMODF
    { 197,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FREM
    { 196,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FDIV
    { 195,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAD
    { 194,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMA
    { 193,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMUL
    { 192,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSUB
    { 191,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FADD
    { 190,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVFIXSAT
    { 189,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVFIXSAT
    { 188,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVFIX
    { 187,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVFIX
    { 186,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULFIXSAT
    { 185,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULFIXSAT
    { 184,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULFIX
    { 183,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULFIX
    { 182,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSHLSAT
    { 181,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USHLSAT
    { 180,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBSAT
    { 179,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBSAT
    { 178,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDSAT
    { 177,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDSAT
    { 176,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULH
    { 175,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULH
    { 174,	4,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULO
    { 173,	4,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULO
    { 172,	5,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBE
    { 171,	4,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBO
    { 170,	5,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDE
    { 169,	4,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDO
    { 168,	5,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBE
    { 167,	4,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBO
    { 166,	5,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDE
    { 165,	4,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDO
    { 164,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SELECT
    { 163,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UCMP
    { 162,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SCMP
    { 161,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCMP
    { 160,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ICMP
    { 159,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ROTL
    { 158,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ROTR
    { 157,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSHR
    { 156,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSHL
    { 155,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASHR
    { 154,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LSHR
    { 153,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SHL
    { 152,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ZEXT
    { 151,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXT_INREG
    { 150,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXT
    { 149,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VAARG
    { 148,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VASTART
    { 147,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCONSTANT
    { 146,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT
    { 145,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_USAT_U
    { 144,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_SSAT_U
    { 143,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_SSAT_S
    { 142,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC
    { 141,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ANYEXT
    { 140,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS
    { 139,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT
    { 138,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_W_SIDE_EFFECTS
    { 137,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC
    { 136,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INVOKE_REGION_START
    { 135,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRINDIRECT
    { 134,	2,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRCOND
    { 133,	4,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 93,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PREFETCH
    { 132,	2,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 20,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FENCE
    { 131,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_USUB_SAT
    { 130,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_USUB_COND
    { 129,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UDEC_WRAP
    { 128,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UINC_WRAP
    { 127,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMINIMUMNUM
    { 126,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAXIMUMNUM
    { 125,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMINIMUM
    { 124,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAXIMUM
    { 123,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMIN
    { 122,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAX
    { 121,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FSUB
    { 120,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FADD
    { 119,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UMIN
    { 118,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UMAX
    { 117,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_MIN
    { 116,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_MAX
    { 115,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_XOR
    { 114,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_OR
    { 113,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_NAND
    { 112,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_AND
    { 111,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_SUB
    { 110,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_ADD
    { 109,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_XCHG
    { 108,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMIC_CMPXCHG
    { 107,	5,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 81,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMIC_CMPXCHG_WITH_SUCCESS
    { 106,	5,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 76,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_STORE
    { 105,	2,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STORE
    { 104,	5,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_ZEXTLOAD
    { 103,	5,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_SEXTLOAD
    { 102,	5,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_LOAD
    { 101,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ZEXTLOAD
    { 100,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXTLOAD
    { 99,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LOAD
    { 98,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_READSTEADYCOUNTER
    { 97,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_READCYCLECOUNTER
    { 96,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_ROUNDEVEN
    { 95,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_LLRINT
    { 94,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_LRINT
    { 93,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_ROUND
    { 92,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_TRUNC
    { 91,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_FPTRUNC_ROUND
    { 90,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT_FOLD_BARRIER
    { 89,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FREEZE
    { 88,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BITCAST
    { 87,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTTOPTR
    { 86,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRTOINT
    { 85,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONCAT_VECTORS
    { 84,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BUILD_VECTOR_TRUNC
    { 83,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BUILD_VECTOR
    { 82,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MERGE_VALUES
    { 81,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT
    { 80,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UNMERGE_VALUES
    { 79,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT
    { 78,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT_POOL
    { 77,	5,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 52,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRAUTH_GLOBAL_VALUE
    { 76,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GLOBAL_VALUE
    { 75,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FRAME_INDEX
    { 74,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PHI
    { 73,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_IMPLICIT_DEF
    { 72,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SAVGCEIL
    { 71,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SAVGFLOOR
    { 70,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UAVGCEIL
    { 69,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UAVGFLOOR
    { 68,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABDU
    { 67,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABDS
    { 66,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_XOR
    { 65,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_OR
    { 64,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_AND
    { 63,	4,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVREM
    { 62,	4,	2,	0,	0,	0,	0,	XCoreOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVREM
    { 61,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UREM
    { 60,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SREM
    { 59,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIV
    { 58,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIV
    { 57,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MUL
    { 56,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SUB
    { 55,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ADD
    { 54,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_ALIGN
    { 53,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_ZEXT
    { 52,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_SEXT
    { 51,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_GLUE
    { 50,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_LOOP
    { 49,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ANCHOR
    { 48,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ENTRY
    { 47,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELOC_NONE
    { 46,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JUMP_TABLE_DEBUG_INFO
    { 45,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMBARRIER
    { 44,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FAKE_USE
    { 43,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ICALL_BRANCH_FUNNEL
    { 42,	3,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 36,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14712
    { 41,	2,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 34,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14711
    { 40,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_TAIL_CALL
    { 39,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_FUNCTION_EXIT
    { 38,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_RET
    { 37,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_FUNCTION_ENTER
    { 36,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_OP
    { 35,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FAULTING_OP
    { 34,	2,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 32,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_ESCAPE
    { 33,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STATEPOINT
    { 32,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 29,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14710
    { 31,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PREALLOCATED_SETUP
    { 30,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 28,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14350
    { 29,	6,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 22,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHPOINT
    { 28,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FENTRY_CALL
    { 27,	2,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 20,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STACKMAP
    { 26,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 18,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARITH_FENCE
    { 25,	4,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 14,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PSEUDO_PROBE
    { 24,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LIFETIME_END
    { 23,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LIFETIME_START
    { 22,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BUNDLE
    { 21,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 11,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_LANEMASK
    { 20,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY
    { 19,	2,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REG_SEQUENCE
    { 18,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_LABEL
    { 17,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_PHI
    { 16,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_INSTR_REF
    { 15,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_VALUE_LIST
    { 14,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_VALUE
    { 13,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_TO_REGCLASS
    { 12,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBREG_TO_REG
    { 11,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INIT_UNDEF
    { 10,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // IMPLICIT_DEF
    { 9,	4,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 5,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INSERT_SUBREG
    { 8,	3,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_SUBREG
    { 7,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // KILL
    { 6,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ANNOTATION_LABEL
    { 5,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GC_LABEL
    { 4,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EH_LABEL
    { 3,	1,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CFI_INSTRUCTION
    { 2,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INLINEASM_BR
    { 1,	0,	0,	0,	0,	0,	0,	XCoreOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INLINEASM
    { 0,	1,	1,	0,	0,	0,	0,	XCoreOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PHI
  }, {
    /* 0 */
    /* 0 */ XCore::SP, XCore::SP,
    /* 2 */ XCore::SP, XCore::R0, XCore::R1, XCore::R2, XCore::R3, XCore::R11, XCore::LR,
    /* 9 */ XCore::R11,
    /* 10 */ XCore::SP,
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
    /* 28 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 29 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 32 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 34 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 36 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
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
    /* 151 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 153 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 155 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 158 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 162 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 165 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 168 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 171 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 173 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(1) }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 178 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 182 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 187 */ { XCore::RRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 189 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 195 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(1) }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 201 */ { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 204 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 206 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { XCore::GRRegsRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
  }
};


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
extern const char XCoreInstrNameData[] = {
  /* 0 */ "G_FLOG10\000"
  /* 9 */ "G_FEXP10\000"
  /* 18 */ "LDAPB_u10\000"
  /* 28 */ "BLRB_u10\000"
  /* 37 */ "LDAPF_u10\000"
  /* 47 */ "BLRF_u10\000"
  /* 56 */ "BLACP_u10\000"
  /* 66 */ "LDWCP_u10\000"
  /* 76 */ "LDAPB_lu10\000"
  /* 87 */ "BLRB_lu10\000"
  /* 97 */ "LDAPF_lu10\000"
  /* 108 */ "BLRF_lu10\000"
  /* 118 */ "BLACP_lu10\000"
  /* 129 */ "LDWCP_lu10\000"
  /* 140 */ "BR_JT32\000"
  /* 148 */ "G_FLOG2\000"
  /* 156 */ "G_FATAN2\000"
  /* 165 */ "G_FEXP2\000"
  /* 173 */ "KCALL_u6\000"
  /* 182 */ "LDAWCP_u6\000"
  /* 192 */ "EXTDP_u6\000"
  /* 201 */ "RETSP_u6\000"
  /* 210 */ "KENTSP_u6\000"
  /* 220 */ "KRESTSP_u6\000"
  /* 231 */ "EXTSP_u6\000"
  /* 240 */ "CLRSR_u6\000"
  /* 249 */ "GETSR_u6\000"
  /* 258 */ "SETSR_u6\000"
  /* 267 */ "BLAT_u6\000"
  /* 275 */ "BRBU_u6\000"
  /* 283 */ "BRFU_u6\000"
  /* 291 */ "CLRSR_branch_u6\000"
  /* 307 */ "SETSR_branch_u6\000"
  /* 323 */ "KCALL_lu6\000"
  /* 333 */ "LDAWCP_lu6\000"
  /* 344 */ "EXTDP_lu6\000"
  /* 354 */ "RETSP_lu6\000"
  /* 364 */ "KENTSP_lu6\000"
  /* 375 */ "KRESTSP_lu6\000"
  /* 387 */ "EXTSP_lu6\000"
  /* 397 */ "CLRSR_lu6\000"
  /* 407 */ "GETSR_lu6\000"
  /* 417 */ "SETSR_lu6\000"
  /* 427 */ "BLAT_lu6\000"
  /* 436 */ "BRBU_lu6\000"
  /* 445 */ "BRFU_lu6\000"
  /* 454 */ "CLRSR_branch_lu6\000"
  /* 471 */ "SETSR_branch_lu6\000"
  /* 488 */ "LDC_ru6\000"
  /* 496 */ "SETC_ru6\000"
  /* 505 */ "BRBF_ru6\000"
  /* 514 */ "BRFF_ru6\000"
  /* 523 */ "LDWCP_ru6\000"
  /* 533 */ "LDAWDP_ru6\000"
  /* 544 */ "LDWDP_ru6\000"
  /* 554 */ "STWDP_ru6\000"
  /* 564 */ "LDAWSP_ru6\000"
  /* 575 */ "LDWSP_ru6\000"
  /* 585 */ "STWSP_ru6\000"
  /* 595 */ "BRBT_ru6\000"
  /* 604 */ "BRFT_ru6\000"
  /* 613 */ "LDC_lru6\000"
  /* 622 */ "SETC_lru6\000"
  /* 632 */ "BRBF_lru6\000"
  /* 642 */ "BRFF_lru6\000"
  /* 652 */ "LDWCP_lru6\000"
  /* 663 */ "LDAWDP_lru6\000"
  /* 675 */ "LDWDP_lru6\000"
  /* 686 */ "STWDP_lru6\000"
  /* 697 */ "LDAWSP_lru6\000"
  /* 709 */ "LDWSP_lru6\000"
  /* 720 */ "STWSP_lru6\000"
  /* 731 */ "BRBT_lru6\000"
  /* 741 */ "BRFT_lru6\000"
  /* 751 */ "G_FMA\000"
  /* 757 */ "G_STRICT_FMA\000"
  /* 770 */ "G_FSUB\000"
  /* 777 */ "G_STRICT_FSUB\000"
  /* 791 */ "G_ATOMICRMW_FSUB\000"
  /* 808 */ "G_SUB\000"
  /* 814 */ "G_ATOMICRMW_SUB\000"
  /* 830 */ "SELECT_CC\000"
  /* 840 */ "G_INTRINSIC\000"
  /* 852 */ "G_FPTRUNC\000"
  /* 862 */ "G_INTRINSIC_TRUNC\000"
  /* 880 */ "G_TRUNC\000"
  /* 888 */ "G_BUILD_VECTOR_TRUNC\000"
  /* 909 */ "G_DYN_STACKALLOC\000"
  /* 926 */ "G_FMAD\000"
  /* 933 */ "G_INDEXED_SEXTLOAD\000"
  /* 952 */ "G_SEXTLOAD\000"
  /* 963 */ "G_INDEXED_ZEXTLOAD\000"
  /* 982 */ "G_ZEXTLOAD\000"
  /* 993 */ "G_INDEXED_LOAD\000"
  /* 1008 */ "G_LOAD\000"
  /* 1015 */ "G_VECREDUCE_FADD\000"
  /* 1032 */ "G_FADD\000"
  /* 1039 */ "G_VECREDUCE_SEQ_FADD\000"
  /* 1060 */ "G_STRICT_FADD\000"
  /* 1074 */ "G_ATOMICRMW_FADD\000"
  /* 1091 */ "G_VECREDUCE_ADD\000"
  /* 1107 */ "G_ADD\000"
  /* 1113 */ "G_PTR_ADD\000"
  /* 1123 */ "G_ATOMICRMW_ADD\000"
  /* 1139 */ "G_ATOMICRMW_NAND\000"
  /* 1156 */ "G_VECREDUCE_AND\000"
  /* 1172 */ "G_AND\000"
  /* 1178 */ "G_ATOMICRMW_AND\000"
  /* 1194 */ "LIFETIME_END\000"
  /* 1207 */ "G_BRCOND\000"
  /* 1216 */ "G_ATOMICRMW_USUB_COND\000"
  /* 1238 */ "G_LLROUND\000"
  /* 1248 */ "G_LROUND\000"
  /* 1257 */ "G_INTRINSIC_ROUND\000"
  /* 1275 */ "G_INTRINSIC_FPTRUNC_ROUND\000"
  /* 1301 */ "LOAD_STACK_GUARD\000"
  /* 1318 */ "PSEUDO_PROBE\000"
  /* 1331 */ "G_SSUBE\000"
  /* 1339 */ "G_USUBE\000"
  /* 1347 */ "G_FENCE\000"
  /* 1355 */ "ARITH_FENCE\000"
  /* 1367 */ "REG_SEQUENCE\000"
  /* 1380 */ "G_SADDE\000"
  /* 1388 */ "G_UADDE\000"
  /* 1396 */ "G_GET_FPMODE\000"
  /* 1409 */ "G_RESET_FPMODE\000"
  /* 1424 */ "G_SET_FPMODE\000"
  /* 1437 */ "G_FMINNUM_IEEE\000"
  /* 1452 */ "G_FMAXNUM_IEEE\000"
  /* 1467 */ "G_VSCALE\000"
  /* 1476 */ "G_JUMP_TABLE\000"
  /* 1489 */ "BUNDLE\000"
  /* 1496 */ "G_MEMCPY_INLINE\000"
  /* 1512 */ "RELOC_NONE\000"
  /* 1523 */ "LOCAL_ESCAPE\000"
  /* 1536 */ "G_STACKRESTORE\000"
  /* 1551 */ "G_INDEXED_STORE\000"
  /* 1567 */ "G_STORE\000"
  /* 1575 */ "G_BITREVERSE\000"
  /* 1588 */ "FAKE_USE\000"
  /* 1597 */ "DBG_VALUE\000"
  /* 1607 */ "G_GLOBAL_VALUE\000"
  /* 1622 */ "G_PTRAUTH_GLOBAL_VALUE\000"
  /* 1645 */ "CONVERGENCECTRL_GLUE\000"
  /* 1666 */ "G_STACKSAVE\000"
  /* 1678 */ "G_MEMMOVE\000"
  /* 1688 */ "G_FREEZE\000"
  /* 1697 */ "G_FCANONICALIZE\000"
  /* 1713 */ "G_FMODF\000"
  /* 1721 */ "G_CTLZ_ZERO_UNDEF\000"
  /* 1739 */ "G_CTTZ_ZERO_UNDEF\000"
  /* 1757 */ "INIT_UNDEF\000"
  /* 1768 */ "G_IMPLICIT_DEF\000"
  /* 1783 */ "DBG_INSTR_REF\000"
  /* 1797 */ "G_FNEG\000"
  /* 1804 */ "EXTRACT_SUBREG\000"
  /* 1819 */ "INSERT_SUBREG\000"
  /* 1833 */ "G_SEXT_INREG\000"
  /* 1846 */ "SUBREG_TO_REG\000"
  /* 1860 */ "G_ATOMIC_CMPXCHG\000"
  /* 1877 */ "G_ATOMICRMW_XCHG\000"
  /* 1894 */ "G_GET_ROUNDING\000"
  /* 1909 */ "G_SET_ROUNDING\000"
  /* 1924 */ "G_FLOG\000"
  /* 1931 */ "G_VAARG\000"
  /* 1939 */ "PREALLOCATED_ARG\000"
  /* 1956 */ "G_PREFETCH\000"
  /* 1967 */ "G_SMULH\000"
  /* 1975 */ "G_UMULH\000"
  /* 1983 */ "G_FTANH\000"
  /* 1991 */ "G_FSINH\000"
  /* 1999 */ "G_FCOSH\000"
  /* 2007 */ "LDAWFI\000"
  /* 2014 */ "LDWFI\000"
  /* 2020 */ "STWFI\000"
  /* 2026 */ "DBG_PHI\000"
  /* 2034 */ "G_FPTOSI\000"
  /* 2043 */ "G_FPTOUI\000"
  /* 2052 */ "G_FPOWI\000"
  /* 2060 */ "COPY_LANEMASK\000"
  /* 2074 */ "G_PTRMASK\000"
  /* 2084 */ "GC_LABEL\000"
  /* 2093 */ "DBG_LABEL\000"
  /* 2103 */ "EH_LABEL\000"
  /* 2112 */ "ANNOTATION_LABEL\000"
  /* 2129 */ "ICALL_BRANCH_FUNNEL\000"
  /* 2149 */ "G_FSHL\000"
  /* 2156 */ "G_SHL\000"
  /* 2162 */ "G_FCEIL\000"
  /* 2170 */ "G_SAVGCEIL\000"
  /* 2181 */ "G_UAVGCEIL\000"
  /* 2192 */ "PATCHABLE_TAIL_CALL\000"
  /* 2212 */ "PATCHABLE_TYPED_EVENT_CALL\000"
  /* 2239 */ "PATCHABLE_EVENT_CALL\000"
  /* 2260 */ "FENTRY_CALL\000"
  /* 2272 */ "KILL\000"
  /* 2277 */ "G_CONSTANT_POOL\000"
  /* 2293 */ "G_ROTL\000"
  /* 2300 */ "G_VECREDUCE_FMUL\000"
  /* 2317 */ "G_FMUL\000"
  /* 2324 */ "G_VECREDUCE_SEQ_FMUL\000"
  /* 2345 */ "G_STRICT_FMUL\000"
  /* 2359 */ "G_VECREDUCE_MUL\000"
  /* 2375 */ "G_MUL\000"
  /* 2381 */ "G_FREM\000"
  /* 2388 */ "G_STRICT_FREM\000"
  /* 2402 */ "G_SREM\000"
  /* 2409 */ "G_UREM\000"
  /* 2416 */ "G_SDIVREM\000"
  /* 2426 */ "G_UDIVREM\000"
  /* 2436 */ "INLINEASM\000"
  /* 2446 */ "G_VECREDUCE_FMINIMUM\000"
  /* 2467 */ "G_FMINIMUM\000"
  /* 2478 */ "G_ATOMICRMW_FMINIMUM\000"
  /* 2499 */ "G_VECREDUCE_FMAXIMUM\000"
  /* 2520 */ "G_FMAXIMUM\000"
  /* 2531 */ "G_ATOMICRMW_FMAXIMUM\000"
  /* 2552 */ "G_FMINIMUMNUM\000"
  /* 2566 */ "G_ATOMICRMW_FMINIMUMNUM\000"
  /* 2590 */ "G_FMAXIMUMNUM\000"
  /* 2604 */ "G_ATOMICRMW_FMAXIMUMNUM\000"
  /* 2628 */ "G_FMINNUM\000"
  /* 2638 */ "G_FMAXNUM\000"
  /* 2648 */ "G_FATAN\000"
  /* 2656 */ "G_FTAN\000"
  /* 2663 */ "G_INTRINSIC_ROUNDEVEN\000"
  /* 2685 */ "G_ASSERT_ALIGN\000"
  /* 2700 */ "G_FCOPYSIGN\000"
  /* 2712 */ "G_VECREDUCE_FMIN\000"
  /* 2729 */ "G_ATOMICRMW_FMIN\000"
  /* 2746 */ "G_VECREDUCE_SMIN\000"
  /* 2763 */ "G_SMIN\000"
  /* 2770 */ "G_VECREDUCE_UMIN\000"
  /* 2787 */ "G_UMIN\000"
  /* 2794 */ "G_ATOMICRMW_UMIN\000"
  /* 2811 */ "G_ATOMICRMW_MIN\000"
  /* 2827 */ "G_FASIN\000"
  /* 2835 */ "G_FSIN\000"
  /* 2842 */ "CFI_INSTRUCTION\000"
  /* 2858 */ "EH_RETURN\000"
  /* 2868 */ "ADJCALLSTACKDOWN\000"
  /* 2885 */ "G_SSUBO\000"
  /* 2893 */ "G_USUBO\000"
  /* 2901 */ "G_SADDO\000"
  /* 2909 */ "G_UADDO\000"
  /* 2917 */ "JUMP_TABLE_DEBUG_INFO\000"
  /* 2939 */ "G_SMULO\000"
  /* 2947 */ "G_UMULO\000"
  /* 2955 */ "G_BZERO\000"
  /* 2963 */ "STACKMAP\000"
  /* 2972 */ "G_DEBUGTRAP\000"
  /* 2984 */ "G_UBSANTRAP\000"
  /* 2996 */ "G_TRAP\000"
  /* 3003 */ "G_ATOMICRMW_UDEC_WRAP\000"
  /* 3025 */ "G_ATOMICRMW_UINC_WRAP\000"
  /* 3047 */ "G_BSWAP\000"
  /* 3055 */ "G_SITOFP\000"
  /* 3064 */ "G_UITOFP\000"
  /* 3073 */ "G_FCMP\000"
  /* 3080 */ "G_ICMP\000"
  /* 3087 */ "G_SCMP\000"
  /* 3094 */ "G_UCMP\000"
  /* 3101 */ "CONVERGENCECTRL_LOOP\000"
  /* 3122 */ "G_CTPOP\000"
  /* 3130 */ "PATCHABLE_OP\000"
  /* 3143 */ "FAULTING_OP\000"
  /* 3155 */ "ADJCALLSTACKUP\000"
  /* 3170 */ "PREALLOCATED_SETUP\000"
  /* 3189 */ "G_FLDEXP\000"
  /* 3198 */ "G_STRICT_FLDEXP\000"
  /* 3214 */ "G_FEXP\000"
  /* 3221 */ "G_FFREXP\000"
  /* 3230 */ "LDSPC_0R\000"
  /* 3239 */ "STSPC_0R\000"
  /* 3248 */ "LDSED_0R\000"
  /* 3257 */ "STSED_0R\000"
  /* 3266 */ "GETED_0R\000"
  /* 3275 */ "GETID_0R\000"
  /* 3284 */ "CLRE_0R\000"
  /* 3292 */ "DCALL_0R\000"
  /* 3301 */ "GETKEP_0R\000"
  /* 3311 */ "SETKEP_0R\000"
  /* 3321 */ "GETKSP_0R\000"
  /* 3331 */ "DENTSP_0R\000"
  /* 3341 */ "DRESTSP_0R\000"
  /* 3352 */ "LDSSR_0R\000"
  /* 3361 */ "STSSR_0R\000"
  /* 3370 */ "LDET_0R\000"
  /* 3378 */ "FREET_0R\000"
  /* 3387 */ "DRET_0R\000"
  /* 3395 */ "KRET_0R\000"
  /* 3403 */ "GETET_0R\000"
  /* 3412 */ "STET_0R\000"
  /* 3420 */ "WAITEU_0R\000"
  /* 3430 */ "WAITEF_1R\000"
  /* 3440 */ "WAITET_1R\000"
  /* 3450 */ "CLRPT_1R\000"
  /* 3459 */ "TSTART_1R\000"
  /* 3469 */ "G_BR\000"
  /* 3474 */ "INLINEASM_BR\000"
  /* 3487 */ "G_BLOCK_ADDR\000"
  /* 3500 */ "MEMBARRIER\000"
  /* 3511 */ "G_CONSTANT_FOLD_BARRIER\000"
  /* 3535 */ "PATCHABLE_FUNCTION_ENTER\000"
  /* 3560 */ "G_READCYCLECOUNTER\000"
  /* 3579 */ "G_READSTEADYCOUNTER\000"
  /* 3599 */ "G_READ_REGISTER\000"
  /* 3615 */ "G_WRITE_REGISTER\000"
  /* 3632 */ "G_ASHR\000"
  /* 3639 */ "G_FSHR\000"
  /* 3646 */ "G_LSHR\000"
  /* 3653 */ "CONVERGENCECTRL_ANCHOR\000"
  /* 3676 */ "G_FFLOOR\000"
  /* 3685 */ "G_SAVGFLOOR\000"
  /* 3697 */ "G_UAVGFLOOR\000"
  /* 3709 */ "G_EXTRACT_SUBVECTOR\000"
  /* 3729 */ "G_INSERT_SUBVECTOR\000"
  /* 3748 */ "G_BUILD_VECTOR\000"
  /* 3763 */ "G_SHUFFLE_VECTOR\000"
  /* 3780 */ "G_STEP_VECTOR\000"
  /* 3794 */ "G_SPLAT_VECTOR\000"
  /* 3809 */ "G_VECREDUCE_XOR\000"
  /* 3825 */ "G_XOR\000"
  /* 3831 */ "G_ATOMICRMW_XOR\000"
  /* 3847 */ "G_VECREDUCE_OR\000"
  /* 3862 */ "G_OR\000"
  /* 3867 */ "G_ATOMICRMW_OR\000"
  /* 3882 */ "G_ROTR\000"
  /* 3889 */ "G_INTTOPTR\000"
  /* 3900 */ "G_FABS\000"
  /* 3907 */ "G_ABS\000"
  /* 3913 */ "G_ABDS\000"
  /* 3920 */ "G_UNMERGE_VALUES\000"
  /* 3937 */ "G_MERGE_VALUES\000"
  /* 3952 */ "G_CTLS\000"
  /* 3959 */ "G_FACOS\000"
  /* 3967 */ "G_FCOS\000"
  /* 3974 */ "G_FSINCOS\000"
  /* 3984 */ "G_CONCAT_VECTORS\000"
  /* 4001 */ "COPY_TO_REGCLASS\000"
  /* 4018 */ "G_IS_FPCLASS\000"
  /* 4031 */ "G_ATOMIC_CMPXCHG_WITH_SUCCESS\000"
  /* 4061 */ "G_VECTOR_COMPRESS\000"
  /* 4079 */ "G_INTRINSIC_W_SIDE_EFFECTS\000"
  /* 4106 */ "G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS\000"
  /* 4144 */ "G_TRUNC_SSAT_S\000"
  /* 4159 */ "G_SSUBSAT\000"
  /* 4169 */ "G_USUBSAT\000"
  /* 4179 */ "G_SADDSAT\000"
  /* 4189 */ "G_UADDSAT\000"
  /* 4199 */ "G_SSHLSAT\000"
  /* 4209 */ "G_USHLSAT\000"
  /* 4219 */ "G_SMULFIXSAT\000"
  /* 4232 */ "G_UMULFIXSAT\000"
  /* 4245 */ "G_SDIVFIXSAT\000"
  /* 4258 */ "G_UDIVFIXSAT\000"
  /* 4271 */ "G_ATOMICRMW_USUB_SAT\000"
  /* 4292 */ "G_FPTOSI_SAT\000"
  /* 4305 */ "G_FPTOUI_SAT\000"
  /* 4318 */ "G_EXTRACT\000"
  /* 4328 */ "G_SELECT\000"
  /* 4337 */ "G_BRINDIRECT\000"
  /* 4350 */ "PATCHABLE_RET\000"
  /* 4364 */ "FRAME_TO_ARGS_OFFSET\000"
  /* 4385 */ "G_MEMSET\000"
  /* 4394 */ "PATCHABLE_FUNCTION_EXIT\000"
  /* 4418 */ "G_BRJT\000"
  /* 4425 */ "BR_JT\000"
  /* 4431 */ "G_EXTRACT_VECTOR_ELT\000"
  /* 4452 */ "G_INSERT_VECTOR_ELT\000"
  /* 4472 */ "G_FCONSTANT\000"
  /* 4484 */ "G_CONSTANT\000"
  /* 4495 */ "G_INTRINSIC_CONVERGENT\000"
  /* 4518 */ "STATEPOINT\000"
  /* 4529 */ "PATCHPOINT\000"
  /* 4540 */ "G_PTRTOINT\000"
  /* 4551 */ "G_FRINT\000"
  /* 4559 */ "G_INTRINSIC_LLRINT\000"
  /* 4578 */ "G_INTRINSIC_LRINT\000"
  /* 4596 */ "G_FNEARBYINT\000"
  /* 4609 */ "NOT\000"
  /* 4613 */ "G_VASTART\000"
  /* 4623 */ "LIFETIME_START\000"
  /* 4638 */ "G_INVOKE_REGION_START\000"
  /* 4660 */ "G_INSERT\000"
  /* 4669 */ "G_FSQRT\000"
  /* 4677 */ "G_STRICT_FSQRT\000"
  /* 4692 */ "G_BITCAST\000"
  /* 4702 */ "G_ADDRSPACE_CAST\000"
  /* 4719 */ "DBG_VALUE_LIST\000"
  /* 4734 */ "G_FPEXT\000"
  /* 4742 */ "G_SEXT\000"
  /* 4749 */ "G_ASSERT_SEXT\000"
  /* 4763 */ "G_ANYEXT\000"
  /* 4772 */ "G_ZEXT\000"
  /* 4779 */ "G_ASSERT_ZEXT\000"
  /* 4793 */ "G_ABDU\000"
  /* 4800 */ "G_TRUNC_SSAT_U\000"
  /* 4815 */ "G_TRUNC_USAT_U\000"
  /* 4830 */ "G_FDIV\000"
  /* 4837 */ "G_STRICT_FDIV\000"
  /* 4851 */ "G_SDIV\000"
  /* 4858 */ "G_UDIV\000"
  /* 4865 */ "G_GET_FPENV\000"
  /* 4877 */ "G_RESET_FPENV\000"
  /* 4891 */ "G_SET_FPENV\000"
  /* 4903 */ "G_FPOW\000"
  /* 4910 */ "G_VECREDUCE_FMAX\000"
  /* 4927 */ "G_ATOMICRMW_FMAX\000"
  /* 4944 */ "G_VECREDUCE_SMAX\000"
  /* 4961 */ "G_SMAX\000"
  /* 4968 */ "G_VECREDUCE_UMAX\000"
  /* 4985 */ "G_UMAX\000"
  /* 4992 */ "G_ATOMICRMW_UMAX\000"
  /* 5009 */ "G_ATOMICRMW_MAX\000"
  /* 5025 */ "G_FRAME_INDEX\000"
  /* 5039 */ "G_SBFX\000"
  /* 5046 */ "G_UBFX\000"
  /* 5053 */ "G_SMULFIX\000"
  /* 5063 */ "G_UMULFIX\000"
  /* 5073 */ "G_SDIVFIX\000"
  /* 5083 */ "G_UDIVFIX\000"
  /* 5093 */ "G_MEMCPY\000"
  /* 5102 */ "COPY\000"
  /* 5107 */ "CONVERGENCECTRL_ENTRY\000"
  /* 5129 */ "G_CTLZ\000"
  /* 5136 */ "G_CTTZ\000"
  /* 5143 */ "LDAPF_lu10_ba\000"
  /* 5157 */ "SSYNC_0r\000"
  /* 5166 */ "BLA_1r\000"
  /* 5173 */ "MSYNC_1r\000"
  /* 5182 */ "ECALLF_1r\000"
  /* 5192 */ "DGETREG_1r\000"
  /* 5203 */ "KCALL_1r\000"
  /* 5212 */ "MJOIN_1r\000"
  /* 5221 */ "SETCP_1r\000"
  /* 5230 */ "SETDP_1r\000"
  /* 5239 */ "SETSP_1r\000"
  /* 5248 */ "SYNCR_1r\000"
  /* 5257 */ "FREER_1r\000"
  /* 5266 */ "ECALLT_1r\000"
  /* 5276 */ "BAU_1r\000"
  /* 5283 */ "EDU_1r\000"
  /* 5290 */ "EEU_1r\000"
  /* 5297 */ "BRU_1r\000"
  /* 5304 */ "SETEV_1r\000"
  /* 5313 */ "SETV_1r\000"
  /* 5321 */ "INITPC_2r\000"
  /* 5331 */ "SETPSC_2r\000"
  /* 5341 */ "SETD_2r\000"
  /* 5349 */ "EEF_2r\000"
  /* 5356 */ "PEEK_2r\000"
  /* 5364 */ "MKMSK_2r\000"
  /* 5373 */ "ENDIN_2r\000"
  /* 5382 */ "INITCP_2r\000"
  /* 5392 */ "INITDP_2r\000"
  /* 5402 */ "INITSP_2r\000"
  /* 5412 */ "INSHR_2r\000"
  /* 5421 */ "OUTSHR_2r\000"
  /* 5431 */ "TSETMR_2r\000"
  /* 5441 */ "GETTS_2r\000"
  /* 5450 */ "CHKCT_2r\000"
  /* 5459 */ "INCT_2r\000"
  /* 5467 */ "TESTCT_2r\000"
  /* 5477 */ "OUTCT_2r\000"
  /* 5486 */ "TESTWCT_2r\000"
  /* 5497 */ "EET_2r\000"
  /* 5504 */ "INT_2r\000"
  /* 5511 */ "ANDNOT_2r\000"
  /* 5521 */ "SETPT_2r\000"
  /* 5530 */ "GETST_2r\000"
  /* 5539 */ "OUTT_2r\000"
  /* 5547 */ "OUT_2r\000"
  /* 5554 */ "SEXT_2r\000"
  /* 5562 */ "ZEXT_2r\000"
  /* 5570 */ "SETC_l2r\000"
  /* 5579 */ "GETD_l2r\000"
  /* 5588 */ "SETCLK_l2r\000"
  /* 5599 */ "TESTLCL_l2r\000"
  /* 5611 */ "GETN_l2r\000"
  /* 5620 */ "SETN_l2r\000"
  /* 5629 */ "INITLR_l2r\000"
  /* 5640 */ "GETPS_l2r\000"
  /* 5650 */ "SETPS_l2r\000"
  /* 5660 */ "BYTEREV_l2r\000"
  /* 5672 */ "BITREV_l2r\000"
  /* 5683 */ "SETTW_l2r\000"
  /* 5693 */ "SETRDY_l2r\000"
  /* 5704 */ "CLZ_l2r\000"
  /* 5712 */ "SUB_3r\000"
  /* 5719 */ "ADD_3r\000"
  /* 5726 */ "AND_3r\000"
  /* 5733 */ "SHL_3r\000"
  /* 5740 */ "EQ_3r\000"
  /* 5746 */ "SHR_3r\000"
  /* 5753 */ "OR_3r\000"
  /* 5759 */ "TSETR_3r\000"
  /* 5768 */ "LD16S_3r\000"
  /* 5777 */ "LSS_3r\000"
  /* 5784 */ "LD8U_3r\000"
  /* 5792 */ "LSU_3r\000"
  /* 5799 */ "LDW_3r\000"
  /* 5806 */ "ST16_l3r\000"
  /* 5815 */ "ST8_l3r\000"
  /* 5823 */ "LDA16B_l3r\000"
  /* 5834 */ "LDAWB_l3r\000"
  /* 5844 */ "CRC_l3r\000"
  /* 5852 */ "LDA16F_l3r\000"
  /* 5863 */ "LDAWF_l3r\000"
  /* 5873 */ "MUL_l3r\000"
  /* 5881 */ "ASHR_l3r\000"
  /* 5890 */ "XOR_l3r\000"
  /* 5898 */ "REMS_l3r\000"
  /* 5907 */ "DIVS_l3r\000"
  /* 5916 */ "REMU_l3r\000"
  /* 5925 */ "DIVU_l3r\000"
  /* 5934 */ "STW_l3r\000"
  /* 5942 */ "CRC8_l4r\000"
  /* 5951 */ "MACCS_l4r\000"
  /* 5961 */ "MACCU_l4r\000"
  /* 5971 */ "LSUB_l5r\000"
  /* 5980 */ "LADD_l5r\000"
  /* 5989 */ "LDIVU_l5r\000"
  /* 5999 */ "LMUL_l6r\000"
  /* 6008 */ "SUB_2rus\000"
  /* 6017 */ "ADD_2rus\000"
  /* 6026 */ "SHL_2rus\000"
  /* 6035 */ "EQ_2rus\000"
  /* 6043 */ "SHR_2rus\000"
  /* 6052 */ "LDW_2rus\000"
  /* 6061 */ "STW_2rus\000"
  /* 6070 */ "LDAWB_l2rus\000"
  /* 6082 */ "LDAWF_l2rus\000"
  /* 6094 */ "ASHR_l2rus\000"
  /* 6105 */ "INPW_l2rus\000"
  /* 6116 */ "OUTPW_l2rus\000"
  /* 6128 */ "MKMSK_rus\000"
  /* 6138 */ "GETR_rus\000"
  /* 6147 */ "CHKCT_rus\000"
  /* 6157 */ "OUTCT_rus\000"
  /* 6167 */ "SEXT_rus\000"
  /* 6176 */ "ZEXT_rus\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

extern const unsigned XCoreInstrNameIndices[] = {
    2030U, 2436U, 3474U, 2842U, 2103U, 2084U, 2112U, 2272U, 
    1804U, 1819U, 1770U, 1757U, 1846U, 4001U, 1597U, 4719U, 
    1783U, 2026U, 2093U, 1367U, 5102U, 2060U, 1489U, 4623U, 
    1194U, 1318U, 1355U, 2963U, 2260U, 4529U, 1301U, 3170U, 
    1939U, 4518U, 1523U, 3143U, 3130U, 3535U, 4350U, 4394U, 
    2192U, 2239U, 2212U, 2129U, 1588U, 3500U, 2917U, 1512U, 
    5107U, 3653U, 3101U, 1645U, 4749U, 4779U, 2685U, 1107U, 
    808U, 2375U, 4851U, 4858U, 2402U, 2409U, 2416U, 2426U, 
    1172U, 3862U, 3825U, 3913U, 4793U, 3697U, 2181U, 3685U, 
    2170U, 1768U, 2028U, 5025U, 1607U, 1622U, 2277U, 4318U, 
    3920U, 4660U, 3937U, 3748U, 888U, 3984U, 4540U, 3889U, 
    4692U, 1688U, 3511U, 1275U, 862U, 1257U, 4578U, 4559U, 
    2663U, 3560U, 3579U, 1008U, 952U, 982U, 993U, 933U, 
    963U, 1567U, 1551U, 4031U, 1860U, 1877U, 1123U, 814U, 
    1178U, 1139U, 3867U, 3831U, 5009U, 2811U, 4992U, 2794U, 
    1074U, 791U, 4927U, 2729U, 2531U, 2478U, 2604U, 2566U, 
    3025U, 3003U, 1216U, 4271U, 1347U, 1956U, 1207U, 4337U, 
    4638U, 840U, 4079U, 4495U, 4106U, 4763U, 880U, 4144U, 
    4800U, 4815U, 4484U, 4472U, 4613U, 1931U, 4742U, 1833U, 
    4772U, 2156U, 3646U, 3632U, 2149U, 3639U, 3882U, 2293U, 
    3080U, 3073U, 3087U, 3094U, 4328U, 2909U, 1388U, 2893U, 
    1339U, 2901U, 1380U, 2885U, 1331U, 2947U, 2939U, 1975U, 
    1967U, 4189U, 4179U, 4169U, 4159U, 4209U, 4199U, 5053U, 
    5063U, 4219U, 4232U, 5073U, 5083U, 4245U, 4258U, 1032U, 
    770U, 2317U, 751U, 926U, 4830U, 2381U, 1713U, 4903U, 
    2052U, 3214U, 165U, 9U, 1924U, 148U, 0U, 3189U, 
    3221U, 1797U, 4734U, 852U, 2034U, 2043U, 3055U, 3064U, 
    4292U, 4305U, 3900U, 2700U, 4018U, 1697U, 2628U, 2638U, 
    1437U, 1452U, 2467U, 2520U, 2552U, 2590U, 4865U, 4891U, 
    4877U, 1396U, 1424U, 1409U, 1894U, 1909U, 1113U, 2074U, 
    2763U, 4961U, 2787U, 4985U, 3907U, 1248U, 1238U, 3469U, 
    4418U, 1467U, 3729U, 3709U, 4452U, 4431U, 3763U, 3794U, 
    3780U, 4061U, 5136U, 1739U, 5129U, 1721U, 3952U, 3122U, 
    3047U, 1575U, 2162U, 3967U, 2835U, 3974U, 2656U, 3959U, 
    2827U, 2648U, 156U, 1999U, 1991U, 1983U, 4669U, 3676U, 
    4551U, 4596U, 4702U, 3487U, 1476U, 909U, 1666U, 1536U, 
    1060U, 777U, 2345U, 4837U, 2388U, 757U, 4677U, 3198U, 
    3599U, 3615U, 5093U, 1496U, 1678U, 4385U, 2955U, 2996U, 
    2972U, 2984U, 1039U, 2324U, 1015U, 2300U, 4910U, 2712U, 
    2499U, 2446U, 1091U, 2359U, 1156U, 3847U, 3809U, 4944U, 
    2746U, 4968U, 2770U, 5039U, 5046U, 2868U, 3155U, 4425U, 
    140U, 2858U, 4364U, 2007U, 2014U, 830U, 2020U, 6017U, 
    5719U, 5511U, 5726U, 6094U, 5881U, 5276U, 5672U, 118U, 
    56U, 427U, 267U, 5166U, 87U, 28U, 108U, 47U, 
    632U, 505U, 731U, 595U, 436U, 275U, 642U, 514U, 
    741U, 604U, 445U, 283U, 5297U, 5660U, 5450U, 6147U, 
    3284U, 3450U, 454U, 291U, 397U, 240U, 5704U, 5942U, 
    5844U, 3292U, 3331U, 5192U, 5907U, 5925U, 3341U, 3387U, 
    5182U, 5266U, 5283U, 5349U, 5497U, 5290U, 5373U, 365U, 
    211U, 6035U, 5740U, 344U, 192U, 387U, 231U, 5257U, 
    3378U, 5579U, 3266U, 3403U, 3275U, 3301U, 3321U, 5611U, 
    5640U, 6138U, 407U, 249U, 5530U, 5441U, 5459U, 5382U, 
    5392U, 5629U, 5321U, 5402U, 6105U, 5412U, 5504U, 5376U, 
    5203U, 323U, 173U, 364U, 210U, 375U, 220U, 3395U, 
    5980U, 5768U, 5784U, 5823U, 5852U, 76U, 18U, 97U, 
    5143U, 37U, 6070U, 5834U, 333U, 182U, 663U, 533U, 
    6082U, 5863U, 697U, 564U, 613U, 488U, 3370U, 5989U, 
    3248U, 3230U, 3352U, 652U, 129U, 523U, 66U, 675U, 
    544U, 709U, 575U, 6052U, 5799U, 5999U, 5777U, 5971U, 
    5792U, 5951U, 5961U, 5212U, 5364U, 6128U, 5173U, 5873U, 
    1800U, 4609U, 5753U, 5477U, 6157U, 6116U, 5421U, 5539U, 
    5547U, 5356U, 5898U, 5916U, 354U, 201U, 5588U, 5221U, 
    5570U, 622U, 496U, 5230U, 5341U, 5304U, 3311U, 5620U, 
    5331U, 5650U, 5521U, 5693U, 5239U, 471U, 307U, 417U, 
    258U, 5683U, 5313U, 5554U, 6167U, 6026U, 5733U, 6043U, 
    5746U, 5157U, 5806U, 5815U, 3412U, 3257U, 3239U, 3361U, 
    686U, 554U, 720U, 585U, 6061U, 5934U, 6008U, 5712U, 
    5248U, 5467U, 5599U, 5486U, 5431U, 5759U, 3459U, 3430U, 
    3440U, 3420U, 5890U, 5562U, 6176U, 
};

static inline void InitXCoreMCInstrInfo(MCInstrInfo *II) {
  II->InitMCInstrInfo(XCoreDescs.Insts, XCoreInstrNameIndices, XCoreInstrNameData, nullptr, nullptr, 549, nullptr, 0);
}


} // namespace llvm

#endif // GET_INSTRINFO_MC_DESC

#ifdef GET_INSTRINFO_HEADER
#undef GET_INSTRINFO_HEADER

namespace llvm {

struct XCoreGenInstrInfo : public TargetInstrInfo {
  explicit XCoreGenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode = ~0u, unsigned CFDestroyOpcode = ~0u, unsigned CatchRetOpcode = ~0u, unsigned ReturnOpcode = ~0u);
  ~XCoreGenInstrInfo() override = default;
};

} // namespace llvm

namespace llvm::XCore {


} // namespace llvm::XCore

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

extern const XCoreInstrTable XCoreDescs;
extern const unsigned XCoreInstrNameIndices[];
extern const char XCoreInstrNameData[];
XCoreGenInstrInfo::XCoreGenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode, unsigned CFDestroyOpcode, unsigned CatchRetOpcode, unsigned ReturnOpcode)
  : TargetInstrInfo(TRI, CFSetupOpcode, CFDestroyOpcode, CatchRetOpcode, ReturnOpcode) {
  InitMCInstrInfo(XCoreDescs.Insts, XCoreInstrNameIndices, XCoreInstrNameData, nullptr, nullptr, 549);
}

} // namespace llvm

#endif // GET_INSTRINFO_CTOR_DTOR

#ifdef GET_INSTRINFO_MC_HELPER_DECLS
#undef GET_INSTRINFO_MC_HELPER_DECLS

namespace llvm {

class MCInst;
class FeatureBitset;

namespace XCore_MC {

void verifyInstructionPredicates(unsigned Opcode, const FeatureBitset &Features);

} // namespace XCore_MC

} // namespace llvm

#endif // GET_INSTRINFO_MC_HELPER_DECLS

#ifdef GET_INSTRINFO_MC_HELPERS
#undef GET_INSTRINFO_MC_HELPERS

namespace llvm::XCore_MC {


} // namespace llvm::XCore_MC

#endif // GET_INSTRINFO_MC_HELPERS

#if (defined(ENABLE_INSTR_PREDICATE_VERIFIER) && !defined(NDEBUG)) ||\
    defined(GET_AVAILABLE_OPCODE_CHECKER)
#define GET_COMPUTE_FEATURES
#endif
#ifdef GET_COMPUTE_FEATURES
#undef GET_COMPUTE_FEATURES

namespace llvm::XCore_MC {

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
    CEFBS_None, // BR_JT
    CEFBS_None, // BR_JT32
    CEFBS_None, // EH_RETURN
    CEFBS_None, // FRAME_TO_ARGS_OFFSET
    CEFBS_None, // LDAWFI
    CEFBS_None, // LDWFI
    CEFBS_None, // SELECT_CC
    CEFBS_None, // STWFI
    CEFBS_None, // ADD_2rus
    CEFBS_None, // ADD_3r
    CEFBS_None, // ANDNOT_2r
    CEFBS_None, // AND_3r
    CEFBS_None, // ASHR_l2rus
    CEFBS_None, // ASHR_l3r
    CEFBS_None, // BAU_1r
    CEFBS_None, // BITREV_l2r
    CEFBS_None, // BLACP_lu10
    CEFBS_None, // BLACP_u10
    CEFBS_None, // BLAT_lu6
    CEFBS_None, // BLAT_u6
    CEFBS_None, // BLA_1r
    CEFBS_None, // BLRB_lu10
    CEFBS_None, // BLRB_u10
    CEFBS_None, // BLRF_lu10
    CEFBS_None, // BLRF_u10
    CEFBS_None, // BRBF_lru6
    CEFBS_None, // BRBF_ru6
    CEFBS_None, // BRBT_lru6
    CEFBS_None, // BRBT_ru6
    CEFBS_None, // BRBU_lu6
    CEFBS_None, // BRBU_u6
    CEFBS_None, // BRFF_lru6
    CEFBS_None, // BRFF_ru6
    CEFBS_None, // BRFT_lru6
    CEFBS_None, // BRFT_ru6
    CEFBS_None, // BRFU_lu6
    CEFBS_None, // BRFU_u6
    CEFBS_None, // BRU_1r
    CEFBS_None, // BYTEREV_l2r
    CEFBS_None, // CHKCT_2r
    CEFBS_None, // CHKCT_rus
    CEFBS_None, // CLRE_0R
    CEFBS_None, // CLRPT_1R
    CEFBS_None, // CLRSR_branch_lu6
    CEFBS_None, // CLRSR_branch_u6
    CEFBS_None, // CLRSR_lu6
    CEFBS_None, // CLRSR_u6
    CEFBS_None, // CLZ_l2r
    CEFBS_None, // CRC8_l4r
    CEFBS_None, // CRC_l3r
    CEFBS_None, // DCALL_0R
    CEFBS_None, // DENTSP_0R
    CEFBS_None, // DGETREG_1r
    CEFBS_None, // DIVS_l3r
    CEFBS_None, // DIVU_l3r
    CEFBS_None, // DRESTSP_0R
    CEFBS_None, // DRET_0R
    CEFBS_None, // ECALLF_1r
    CEFBS_None, // ECALLT_1r
    CEFBS_None, // EDU_1r
    CEFBS_None, // EEF_2r
    CEFBS_None, // EET_2r
    CEFBS_None, // EEU_1r
    CEFBS_None, // ENDIN_2r
    CEFBS_None, // ENTSP_lu6
    CEFBS_None, // ENTSP_u6
    CEFBS_None, // EQ_2rus
    CEFBS_None, // EQ_3r
    CEFBS_None, // EXTDP_lu6
    CEFBS_None, // EXTDP_u6
    CEFBS_None, // EXTSP_lu6
    CEFBS_None, // EXTSP_u6
    CEFBS_None, // FREER_1r
    CEFBS_None, // FREET_0R
    CEFBS_None, // GETD_l2r
    CEFBS_None, // GETED_0R
    CEFBS_None, // GETET_0R
    CEFBS_None, // GETID_0R
    CEFBS_None, // GETKEP_0R
    CEFBS_None, // GETKSP_0R
    CEFBS_None, // GETN_l2r
    CEFBS_None, // GETPS_l2r
    CEFBS_None, // GETR_rus
    CEFBS_None, // GETSR_lu6
    CEFBS_None, // GETSR_u6
    CEFBS_None, // GETST_2r
    CEFBS_None, // GETTS_2r
    CEFBS_None, // INCT_2r
    CEFBS_None, // INITCP_2r
    CEFBS_None, // INITDP_2r
    CEFBS_None, // INITLR_l2r
    CEFBS_None, // INITPC_2r
    CEFBS_None, // INITSP_2r
    CEFBS_None, // INPW_l2rus
    CEFBS_None, // INSHR_2r
    CEFBS_None, // INT_2r
    CEFBS_None, // IN_2r
    CEFBS_None, // KCALL_1r
    CEFBS_None, // KCALL_lu6
    CEFBS_None, // KCALL_u6
    CEFBS_None, // KENTSP_lu6
    CEFBS_None, // KENTSP_u6
    CEFBS_None, // KRESTSP_lu6
    CEFBS_None, // KRESTSP_u6
    CEFBS_None, // KRET_0R
    CEFBS_None, // LADD_l5r
    CEFBS_None, // LD16S_3r
    CEFBS_None, // LD8U_3r
    CEFBS_None, // LDA16B_l3r
    CEFBS_None, // LDA16F_l3r
    CEFBS_None, // LDAPB_lu10
    CEFBS_None, // LDAPB_u10
    CEFBS_None, // LDAPF_lu10
    CEFBS_None, // LDAPF_lu10_ba
    CEFBS_None, // LDAPF_u10
    CEFBS_None, // LDAWB_l2rus
    CEFBS_None, // LDAWB_l3r
    CEFBS_None, // LDAWCP_lu6
    CEFBS_None, // LDAWCP_u6
    CEFBS_None, // LDAWDP_lru6
    CEFBS_None, // LDAWDP_ru6
    CEFBS_None, // LDAWF_l2rus
    CEFBS_None, // LDAWF_l3r
    CEFBS_None, // LDAWSP_lru6
    CEFBS_None, // LDAWSP_ru6
    CEFBS_None, // LDC_lru6
    CEFBS_None, // LDC_ru6
    CEFBS_None, // LDET_0R
    CEFBS_None, // LDIVU_l5r
    CEFBS_None, // LDSED_0R
    CEFBS_None, // LDSPC_0R
    CEFBS_None, // LDSSR_0R
    CEFBS_None, // LDWCP_lru6
    CEFBS_None, // LDWCP_lu10
    CEFBS_None, // LDWCP_ru6
    CEFBS_None, // LDWCP_u10
    CEFBS_None, // LDWDP_lru6
    CEFBS_None, // LDWDP_ru6
    CEFBS_None, // LDWSP_lru6
    CEFBS_None, // LDWSP_ru6
    CEFBS_None, // LDW_2rus
    CEFBS_None, // LDW_3r
    CEFBS_None, // LMUL_l6r
    CEFBS_None, // LSS_3r
    CEFBS_None, // LSUB_l5r
    CEFBS_None, // LSU_3r
    CEFBS_None, // MACCS_l4r
    CEFBS_None, // MACCU_l4r
    CEFBS_None, // MJOIN_1r
    CEFBS_None, // MKMSK_2r
    CEFBS_None, // MKMSK_rus
    CEFBS_None, // MSYNC_1r
    CEFBS_None, // MUL_l3r
    CEFBS_None, // NEG
    CEFBS_None, // NOT
    CEFBS_None, // OR_3r
    CEFBS_None, // OUTCT_2r
    CEFBS_None, // OUTCT_rus
    CEFBS_None, // OUTPW_l2rus
    CEFBS_None, // OUTSHR_2r
    CEFBS_None, // OUTT_2r
    CEFBS_None, // OUT_2r
    CEFBS_None, // PEEK_2r
    CEFBS_None, // REMS_l3r
    CEFBS_None, // REMU_l3r
    CEFBS_None, // RETSP_lu6
    CEFBS_None, // RETSP_u6
    CEFBS_None, // SETCLK_l2r
    CEFBS_None, // SETCP_1r
    CEFBS_None, // SETC_l2r
    CEFBS_None, // SETC_lru6
    CEFBS_None, // SETC_ru6
    CEFBS_None, // SETDP_1r
    CEFBS_None, // SETD_2r
    CEFBS_None, // SETEV_1r
    CEFBS_None, // SETKEP_0R
    CEFBS_None, // SETN_l2r
    CEFBS_None, // SETPSC_2r
    CEFBS_None, // SETPS_l2r
    CEFBS_None, // SETPT_2r
    CEFBS_None, // SETRDY_l2r
    CEFBS_None, // SETSP_1r
    CEFBS_None, // SETSR_branch_lu6
    CEFBS_None, // SETSR_branch_u6
    CEFBS_None, // SETSR_lu6
    CEFBS_None, // SETSR_u6
    CEFBS_None, // SETTW_l2r
    CEFBS_None, // SETV_1r
    CEFBS_None, // SEXT_2r
    CEFBS_None, // SEXT_rus
    CEFBS_None, // SHL_2rus
    CEFBS_None, // SHL_3r
    CEFBS_None, // SHR_2rus
    CEFBS_None, // SHR_3r
    CEFBS_None, // SSYNC_0r
    CEFBS_None, // ST16_l3r
    CEFBS_None, // ST8_l3r
    CEFBS_None, // STET_0R
    CEFBS_None, // STSED_0R
    CEFBS_None, // STSPC_0R
    CEFBS_None, // STSSR_0R
    CEFBS_None, // STWDP_lru6
    CEFBS_None, // STWDP_ru6
    CEFBS_None, // STWSP_lru6
    CEFBS_None, // STWSP_ru6
    CEFBS_None, // STW_2rus
    CEFBS_None, // STW_l3r
    CEFBS_None, // SUB_2rus
    CEFBS_None, // SUB_3r
    CEFBS_None, // SYNCR_1r
    CEFBS_None, // TESTCT_2r
    CEFBS_None, // TESTLCL_l2r
    CEFBS_None, // TESTWCT_2r
    CEFBS_None, // TSETMR_2r
    CEFBS_None, // TSETR_3r
    CEFBS_None, // TSTART_1R
    CEFBS_None, // WAITEF_1R
    CEFBS_None, // WAITET_1R
    CEFBS_None, // WAITEU_0R
    CEFBS_None, // XOR_l3r
    CEFBS_None, // ZEXT_2r
    CEFBS_None, // ZEXT_rus
  };

  assert(Opcode < 549);
  return FeatureBitsets[RequiredFeaturesRefs[Opcode]];
}


} // namespace llvm::XCore_MC

#endif // GET_COMPUTE_FEATURES

#ifdef GET_AVAILABLE_OPCODE_CHECKER
#undef GET_AVAILABLE_OPCODE_CHECKER

namespace llvm::XCore_MC {

bool isOpcodeAvailable(unsigned Opcode, const FeatureBitset &Features) {
  FeatureBitset AvailableFeatures = computeAvailableFeatures(Features);
  FeatureBitset RequiredFeatures = computeRequiredFeatures(Opcode);
  FeatureBitset MissingFeatures =
      (AvailableFeatures & RequiredFeatures) ^
      RequiredFeatures;
  return !MissingFeatures.any();
}

} // namespace llvm::XCore_MC

#endif // GET_AVAILABLE_OPCODE_CHECKER

#ifdef ENABLE_INSTR_PREDICATE_VERIFIER
#undef ENABLE_INSTR_PREDICATE_VERIFIER

#include <sstream>

namespace llvm::XCore_MC {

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
    Msg << "Attempting to emit " << &XCoreInstrNameData[XCoreInstrNameIndices[Opcode]]
        << " instruction but the ";
    for (unsigned i = 0, e = MissingFeatures.size(); i != e; ++i)
      if (MissingFeatures.test(i))
        Msg << SubtargetFeatureNames[i] << " ";
    Msg << "predicate(s) are not met";
    report_fatal_error(Msg.str().c_str());
  }
#endif // NDEBUG
}

} // namespace llvm::XCore_MC

#endif // ENABLE_INSTR_PREDICATE_VERIFIER

